/**
 * @file effect_035.c
 * @brief Life
 */
#include "common.h"
#include "effect.h"
#include "battle.h"
#include "psxsdk/libc.h"

__asm__(".globl func_801A0000\nfunc_801A0000:\n\t.word 0x27BDFFE0\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0x3C02801C\n\t.word 0xAFB20018\n\t.word 0x24524504\n\t.word 0x02402021\n\t.word 0x3C05801C\n\t.word 0x24A54434\n\t.word 0xAFBF001C\n\t.word 0xAFB10014\n\t.word 0x8E020004\n\t.word 0x24060064\n\t.word 0x8C420008\n\t.word 0x00000000\n\t.word 0x90510000\n\t.word 0x0C02CA80\n\t.word 0x24070002\n\t.word 0x02402021\n\t.word 0x3C05801A\n\t.word 0x24A528BC\n\t.word 0x24060064\n\t.word 0x0C06816B\n\t.word 0x00003821\n\t.word 0xAC50000C\n\t.word 0xA0400029\n\t.word 0xA051002D\n\t.word 0x8E030004\n\t.word 0x00000000\n\t.word 0x90630010\n\t.word 0x00000000\n\t.word 0xA443005A\n\t.word 0x8E030004\n\t.word 0x00000000\n\t.word 0x90630011\n\t.word 0x00000000\n\t.word 0xA4430058\n\t.word 0x92020001\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x14400006\n\t.word 0x3C04801A\n\t.word 0x0C030EF8\n\t.word 0x248431C4\n\t.word 0x3C04801A\n\t.word 0x0C02EC21\n\t.word 0x248437F4\n\t.L801A00BC:\n\t.word 0x3C04801C\n\t.word 0x248446A4\n\t.word 0x3C05801C\n\t.word 0x24A54514\n\t.word 0x24060064\n\t.word 0x24070004\n\t.word 0x3C03801C\n\t.word 0x3C02801A\n\t.word 0x244237F4\n\t.word 0xAC62442C\n\t.word 0x3C03801C\n\t.word 0x24422000\n\t.word 0x0C02CA80\n\t.word 0xAC624430\n\t.word 0x3C04801C\n\t.word 0x24847EF4\n\t.word 0x3C05801C\n\t.word 0x24A546B4\n\t.word 0x24060030\n\t.word 0x0C02CA80\n\t.word 0x2407012C\n\t.word 0x3C04801D\n\t.word 0x24840244\n\t.word 0x3C05801C\n\t.word 0x24A57F04\n\t.word 0x24060070\n\t.word 0x0C02CA80\n\t.word 0x2407012C\n\t.word 0x3C04801D\n\t.word 0x24842644\n\t.word 0x3C05801D\n\t.word 0x24A50254\n\t.word 0x2406005C\n\t.word 0x0C02CA80\n\t.word 0x24070064\n\t.word 0x02401021\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x168 */

__asm__(".globl func_801A0168\nfunc_801A0168:\n\t.word 0x27BDFFE8\n\t.word 0x2404000B\n\t.word 0xAFBF0014\n\t.word 0x0C0083E1\n\t.word 0xAFB00010\n\t.word 0x2404000B\n\t.word 0x90420001\n\t.word 0x3C10801D\n\t.word 0xA2022654\n\t.word 0x0C0083E1\n\t.word 0x26102654\n\t.word 0x90420002\n\t.word 0x2404000B\n\t.word 0x0C0083E1\n\t.word 0xA2020001\n\t.word 0x90420003\n\t.word 0x2404000B\n\t.word 0x0C0083E1\n\t.word 0xA2020002\n\t.word 0x90420004\n\t.word 0x2404000B\n\t.word 0x0C0083E1\n\t.word 0xA2020003\n\t.word 0x90420005\n\t.word 0x2404000B\n\t.word 0x0C0083E1\n\t.word 0xA2020004\n\t.word 0x90420006\n\t.word 0x2404000B\n\t.word 0x0C0083E1\n\t.word 0xA2020005\n\t.word 0x90420007\n\t.word 0x2404000B\n\t.word 0x0C0083E1\n\t.word 0xA2020006\n\t.word 0x90420008\n\t.word 0x2404000B\n\t.word 0x0C0083E1\n\t.word 0xA2020007\n\t.word 0x90420009\n\t.word 0x2404000B\n\t.word 0x0C0083E1\n\t.word 0xA2020008\n\t.word 0x9042000A\n\t.word 0x2404000B\n\t.word 0x0C0083E1\n\t.word 0xA2020009\n\t.word 0x9042000B\n\t.word 0x2404000B\n\t.word 0x0C0083E1\n\t.word 0xA202000A\n\t.word 0x9042000C\n\t.word 0x2404000B\n\t.word 0x0C0083E1\n\t.word 0xA202000B\n\t.word 0x9042000D\n\t.word 0x2404000B\n\t.word 0x0C0083E1\n\t.word 0xA202000C\n\t.word 0x9042000E\n\t.word 0x2404000B\n\t.word 0x0C0083E1\n\t.word 0xA202000D\n\t.word 0x9042000F\n\t.word 0x2404000B\n\t.word 0x0C0083E1\n\t.word 0xA202000E\n\t.word 0x3C03801D\n\t.word 0x90440010\n\t.word 0x2402000A\n\t.word 0xA2000010\n\t.word 0xAC622668\n\t.word 0x3C03801D\n\t.word 0x24020014\n\t.word 0xAC62266C\n\t.word 0x3C03801D\n\t.word 0x24020003\n\t.word 0xAC622670\n\t.word 0xA204000F\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x150 */

__asm__(".globl func_801A02B8\nfunc_801A02B8:\n\t.word 0x27BDFFC8\n\t.word 0x24050007\n\t.word 0x27A60018\n\t.word 0x3C028010\n\t.word 0x8C43A5E8\n\t.word 0x3C02801D\n\t.word 0x24472654\n\t.word 0xAFBF0030\n\t.word 0xAFB1002C\n\t.word 0xAFB00028\n\t.word 0x24680014\n\t.L801A02E4:\n\t.word 0x3082000F\n\t.word 0x00042102\n\t.word 0x00C51821\n\t.word 0x00471021\n\t.word 0x90420000\n\t.word 0x24A5FFFF\n\t.word 0x04A1FFF9\n\t.word 0xA0620000\n\t.word 0x3C02801D\n\t.word 0x8C432670\n\t.word 0x27A20018\n\t.word 0x3C11801C\n\t.word 0x3C10801D\n\t.word 0xA3A00020\n\t.word 0xAFA20010\n\t.word 0x3C02801D\n\t.word 0x8E254428\n\t.word 0x8E062668\n\t.word 0x8C47266C\n\t.word 0x01002021\n\t.word 0x0C00B15B\n\t.word 0xAFA30014\n\t.word 0x8E032668\n\t.word 0xAE224428\n\t.word 0x24630048\n\t.word 0xAE032668\n\t.word 0x8FBF0030\n\t.word 0x8FB1002C\n\t.word 0x8FB00028\n\t.word 0x27BD0038\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xAC */

extern s32 D_801D2668;
extern s32 D_801D266C;

void func_801A0364(void) {
    D_801D2668 = 0xA;
    D_801D266C += 0xA;
}

void func_801A0384(void) {
}

__asm__(".globl func_801A038C\nfunc_801A038C:\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x3C11801C\n\t.word 0x24020009\n\t.word 0x30C603FF\n\t.word 0xAFB00010\n\t.word 0x8E304428\n\t.word 0x8FA80030\n\t.word 0x8FA90034\n\t.word 0x8FA30038\n\t.word 0x00063182\n\t.word 0xAFBF0018\n\t.word 0xA2020003\n\t.word 0x2402002F\n\t.word 0x30630003\n\t.word 0x00031940\n\t.word 0xA2020007\n\t.word 0x30E20100\n\t.word 0x00021400\n\t.word 0x00021503\n\t.word 0x34420080\n\t.word 0x00621825\n\t.word 0x00661825\n\t.word 0x30E70200\n\t.word 0x00073880\n\t.word 0x00671825\n\t.word 0x00094980\n\t.word 0x00084102\n\t.word 0x3108003F\n\t.word 0x240200FF\n\t.word 0xA6040018\n\t.word 0xA6040008\n\t.word 0x2484007F\n\t.word 0xA2020024\n\t.word 0xA2020014\n\t.word 0xA2020025\n\t.word 0xA202001D\n\t.word 0x3C028010\n\t.word 0xA200001C\n\t.word 0xA200000C\n\t.word 0xA2000015\n\t.word 0xA200000D\n\t.word 0xA6040020\n\t.word 0xA6040010\n\t.word 0x8C44A5E8\n\t.word 0x01284825\n\t.word 0xA6050012\n\t.word 0xA605000A\n\t.word 0x24A5007F\n\t.word 0xA6050022\n\t.word 0xA605001A\n\t.word 0x02002821\n\t.word 0xA6030016\n\t.word 0xA609000E\n\t.word 0x0C013561\n\t.word 0x26100028\n\t.word 0xAE304428\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xFC */

__asm__(".globl func_801A0488\nfunc_801A0488:\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x3C11801C\n\t.word 0x24020009\n\t.word 0x30C603FF\n\t.word 0xAFB00010\n\t.word 0x8E304428\n\t.word 0x8FA80030\n\t.word 0x8FA90034\n\t.word 0x8FA30038\n\t.word 0x00063182\n\t.word 0xAFBF0018\n\t.word 0xA2020003\n\t.word 0x2402002F\n\t.word 0x30630003\n\t.word 0x00031940\n\t.word 0xA2020007\n\t.word 0x30E20100\n\t.word 0x00021400\n\t.word 0x00021503\n\t.word 0x34420080\n\t.word 0x00621825\n\t.word 0x00661825\n\t.word 0x30E70200\n\t.word 0x00073880\n\t.word 0x00671825\n\t.word 0x00094980\n\t.word 0x00084102\n\t.word 0x3108003F\n\t.word 0x240200FF\n\t.word 0xA6040018\n\t.word 0xA6040008\n\t.word 0x248400FF\n\t.word 0xA2020024\n\t.word 0xA2020014\n\t.word 0xA2020025\n\t.word 0xA202001D\n\t.word 0x3C028010\n\t.word 0xA200001C\n\t.word 0xA200000C\n\t.word 0xA2000015\n\t.word 0xA200000D\n\t.word 0xA6040020\n\t.word 0xA6040010\n\t.word 0x8C44A5E8\n\t.word 0x01284825\n\t.word 0xA6050012\n\t.word 0xA605000A\n\t.word 0x24A500FF\n\t.word 0xA6050022\n\t.word 0xA605001A\n\t.word 0x02002821\n\t.word 0xA6030016\n\t.word 0xA609000E\n\t.word 0x0C013561\n\t.word 0x26100028\n\t.word 0xAE304428\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xFC */

void func_801A0584(u8 *arg0) {
    u8 *p = *(u8 **)(arg0 + 0x18);

    if (p != NULL) {
        p[0x28]--;
    }
}

__asm__(".globl func_801A05AC\nfunc_801A05AC:\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x00C08821\n\t.word 0xAFB00010\n\t.word 0xAFBF0018\n\t.word 0x0C02CAA1\n\t.word 0x00E08021\n\t.word 0x00403821\n\t.word 0x14E00003\n\t.word 0x2626FFF4\n\t.word 0x080681C8\n\t.word 0x00001021\n\t.L801A05DC:\n\t.word 0x04C10002\n\t.word 0x24E4000C\n\t.word 0x24C60003\n\t.L801A05E8:\n\t.word 0x00063083\n\t.word 0x18C00006\n\t.word 0x00001821\n\t.L801A05F4:\n\t.word 0xAC800000\n\t.word 0x24630001\n\t.word 0x0066102A\n\t.word 0x1440FFFC\n\t.word 0x24840004\n\t.L801A0608:\n\t.word 0x16000005\n\t.word 0x00000000\n\t.word 0xACE00018\n\t.word 0xACE00014\n\t.word 0x080681C7\n\t.word 0xACE70010\n\t.L801A0620:\n\t.word 0x8E020014\n\t.word 0x00000000\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x0806818F\n\t.word 0xACE70014\n\t.L801A0638:\n\t.word 0xACE20014\n\t.L801A063C:\n\t.word 0xACF00018\n\t.word 0x8E020010\n\t.word 0x00000000\n\t.word 0xACE20010\n\t.word 0x8E02000C\n\t.word 0x00000000\n\t.word 0xACE2000C\n\t.word 0x8A02001F\n\t.word 0x9A02001C\n\t.word 0x8A030023\n\t.word 0x9A030020\n\t.word 0xA8E2001F\n\t.word 0xB8E2001C\n\t.word 0xA8E30023\n\t.word 0xB8E30020\n\t.word 0x9202002A\n\t.word 0x00000000\n\t.word 0xA0E2002A\n\t.word 0x9202002B\n\t.word 0x00000000\n\t.word 0xA0E2002B\n\t.word 0x9202002E\n\t.word 0x00000000\n\t.word 0xA0E2002E\n\t.word 0x9202002F\n\t.word 0x00000000\n\t.word 0xA0E2002F\n\t.word 0x92020028\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA2020028\n\t.word 0x90E3002A\n\t.word 0x8CE4000C\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x00021080\n\t.word 0x8C830004\n\t.word 0x90E4002A\n\t.word 0x00431021\n\t.word 0x00041880\n\t.word 0x90420000\n\t.word 0x00641821\n\t.word 0xA0E2002C\n\t.word 0x8CE2000C\n\t.word 0x00031880\n\t.word 0x8C420004\n\t.word 0x90E4002B\n\t.word 0x00621821\n\t.word 0x00041040\n\t.word 0x00441021\n\t.word 0x8C630008\n\t.word 0x000210C0\n\t.word 0x00431021\n\t.word 0x90420000\n\t.word 0x00000000\n\t.word 0xA0E2002D\n\t.L801A071C:\n\t.word 0x00E01021\n\t.L801A0720:\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x18C */

void func_801A0738(EffectEntity *entity) {
    BattleEffectSlot *slot = &D_800EF2D0[entity->unk02D];
    SVECTOR top;
    SVECTOR bottom;

    if (!(slot->flags & BATTLE_SLOT_FLAG_UNK02)) {
        return;
    }
    func_800B3960(slot, 0xF0, 0, &top);
    func_800B3960(slot, 0xF1, 0, &bottom);
    entity->unk040.vx = top.vx;
    entity->unk040.vy = top.vy;
    entity->unk040.vz = top.vz;
    entity->unk038.vx = (top.vx + bottom.vx) / 2;
    entity->unk038.vy = (top.vy + bottom.vy) / 2;
    entity->unk038.vz = (top.vz + bottom.vz) / 2;
    entity->unk030.vx = bottom.vx;
    entity->unk030.vy = slot->unk024;
    entity->unk030.vz = bottom.vz;
}

void func_801A086C(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x14);

    memcpy(arg1, p + 0x30, 8);
}

void func_801A089C(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x14);

    memcpy(arg1, p + 0x38, 8);
}

void func_801A08CC(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x14);

    memcpy(arg1, p + 0x40, 8);
}

void func_801A08FC(EffectEntity *entity) {
    BattleEffectSlot *slot = &D_800EF2D0[entity->animSet->slot];
    SVECTOR top;
    SVECTOR bottom;

    if (!(slot->flags & BATTLE_SLOT_FLAG_UNK02)) {
        return;
    }
    func_800B3960(slot, 0xF0, 0, &top);
    func_800B3960(slot, 0xF1, 0, &bottom);
    entity->unk040.vx = top.vx;
    entity->unk040.vy = top.vy;
    entity->unk040.vz = top.vz;
    entity->unk038.vx = (top.vx + bottom.vx) / 2;
    entity->unk038.vy = (top.vy + bottom.vy) / 2;
    entity->unk038.vz = (top.vz + bottom.vz) / 2;
    entity->unk030.vx = bottom.vx;
    entity->unk030.vy = slot->unk024;
    entity->unk030.vz = bottom.vz;
}

void func_801A0A38(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x10);

    memcpy(arg1, p + 0x30, 8);
}

void func_801A0A68(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x10);

    memcpy(arg1, p + 0x38, 8);
}

void func_801A0A98(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x10);

    memcpy(arg1, p + 0x40, 8);
}

__asm__(".globl func_801A0AC8\nfunc_801A0AC8:\n\t.word 0x27BDFFD8\n\t.word 0xAFB40020\n\t.word 0x0080A021\n\t.word 0xAFBF0024\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x9283002D\n\t.word 0x00000000\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x3C03800F\n\t.word 0x2463F2D0\n\t.word 0x00431021\n\t.word 0x8C420064\n\t.word 0x00000000\n\t.word 0x8C530000\n\t.word 0x0C02CDA6\n\t.word 0x2404002C\n\t.word 0x26700010\n\t.word 0x96030024\n\t.word 0x00408821\n\t.word 0xA6230020\n\t.word 0xA6230018\n\t.word 0x96020028\n\t.word 0x00000000\n\t.word 0xA6220022\n\t.word 0xA622001A\n\t.word 0x9602002C\n\t.word 0xA6200000\n\t.word 0xA6200002\n\t.word 0xA6220024\n\t.word 0xA622001C\n\t.word 0x92620000\n\t.word 0x24120001\n\t.word 0x0242102A\n\t.word 0x1040004F\n\t.word 0x00000000\n\t.word 0x26700050\n\t.L801A0B74:\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x9602FFF2\n\t.word 0x00000000\n\t.word 0x00021023\n\t.word 0xA6220004\n\t.word 0xCA200000\n\t.word 0xCA210004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0x26220008\n\t.word 0xE8590000\n\t.word 0xE85A0004\n\t.word 0xE85B0008\n\t.word 0x26220028\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x86220018\n\t.word 0x8E230008\n\t.word 0x00000000\n\t.word 0x0062102A\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x96220008\n\t.word 0x08068303\n\t.word 0xA6220018\n\t.L801A0BEC:\n\t.word 0x86220020\n\t.word 0x00000000\n\t.word 0x0043102A\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x96220008\n\t.word 0x00000000\n\t.word 0xA6220020\n\t.L801A0C0C:\n\t.word 0x8622001A\n\t.word 0x8E23000C\n\t.word 0x00000000\n\t.word 0x0062102A\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x9622000C\n\t.word 0x08068314\n\t.word 0xA622001A\n\t.L801A0C30:\n\t.word 0x86220022\n\t.word 0x00000000\n\t.word 0x0043102A\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x9622000C\n\t.word 0x00000000\n\t.word 0xA6220022\n\t.L801A0C50:\n\t.word 0x8622001C\n\t.word 0x8E230010\n\t.word 0x00000000\n\t.word 0x0062102A\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x96220010\n\t.word 0x08068325\n\t.word 0xA622001C\n\t.L801A0C74:\n\t.word 0x86220024\n\t.word 0x00000000\n\t.word 0x0043102A\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x96220010\n\t.word 0x00000000\n\t.word 0xA6220024\n\t.L801A0C94:\n\t.word 0x92620000\n\t.word 0x26520001\n\t.word 0x0242102A\n\t.word 0x1440FFB4\n\t.word 0x26100030\n\t.L801A0CA8:\n\t.word 0x8A22001B\n\t.word 0x9A220018\n\t.word 0x8A23001F\n\t.word 0x9A23001C\n\t.word 0xAA82004B\n\t.word 0xBA820048\n\t.word 0xAA83004F\n\t.word 0xBA83004C\n\t.word 0x8A220023\n\t.word 0x9A220020\n\t.word 0x8A230027\n\t.word 0x9A230024\n\t.word 0xAA820053\n\t.word 0xBA820050\n\t.word 0xAA830057\n\t.word 0xBA830054\n\t.word 0x0C02CDAE\n\t.word 0x2404002C\n\t.word 0x8FBF0024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x24C */

void func_801A0D14(u8 *arg0, u8 *arg1, u8 *arg2) {
    u8 *p = *(u8 **)(arg0 + 0x14);

    memcpy(arg1, p + 0x48, 8);
    memcpy(arg2, p + 0x50, 8);
}

__asm__(".globl func_801A0D64\nfunc_801A0D64:\n\t.word 0x8C820014\n\t.word 0x00000000\n\t.word 0x94440050\n\t.word 0x94430048\n\t.word 0x9445004A\n\t.word 0x94460054\n\t.word 0x00832023\n\t.word 0x00042400\n\t.word 0x00043C03\n\t.word 0x94430052\n\t.word 0x9442004C\n\t.word 0x00651823\n\t.word 0x00C23023\n\t.word 0x00031C00\n\t.word 0x00032C03\n\t.word 0x00A7102A\n\t.word 0x1040000C\n\t.word 0x00000000\n\t.word 0x00063400\n\t.word 0x00061C03\n\t.word 0x0067102A\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x000417C2\n\t.word 0x08068380\n\t.word 0x00E21021\n\t.L801A0DCC:\n\t.word 0x000617C2\n\t.word 0x08068380\n\t.word 0x00621021\n\t.L801A0DD8:\n\t.word 0x00063400\n\t.word 0x00062403\n\t.word 0x0085102A\n\t.word 0x14400004\n\t.word 0x00000000\n\t.word 0x000617C2\n\t.word 0x08068380\n\t.word 0x00821021\n\t.L801A0DF8:\n\t.word 0x000317C2\n\t.word 0x00A21021\n\t.L801A0E00:\n\t.word 0x03E00008\n\t.word 0x00021043"); /* 0xA4 */

s16 func_801A0E08(u8 *arg0) {
    u8 *p = *(u8 **)(arg0 + 0x14);
    s16 diff = *(u16 *)(p + 0x52) - *(u16 *)(p + 0x4A);

    return diff / 2;
}

__asm__(".globl func_801A0E38\nfunc_801A0E38:\n\t.word 0x8C820014\n\t.word 0x00000000\n\t.word 0x94430050\n\t.word 0x94450048\n\t.word 0x94440054\n\t.word 0x9442004C\n\t.word 0x00651823\n\t.word 0x00822023\n\t.word 0x00031C00\n\t.word 0x00033403\n\t.word 0x00042400\n\t.word 0x00042C03\n\t.word 0x00A6102A\n\t.word 0x14400004\n\t.word 0x00000000\n\t.word 0x000417C2\n\t.word 0x080683A2\n\t.word 0x00A21021\n\t.L801A0E80:\n\t.word 0x000317C2\n\t.word 0x00C21021\n\t.L801A0E88:\n\t.word 0x03E00008\n\t.word 0x00021043"); /* 0x58 */

s16 func_801A0E90(u8 *arg0) {
    u8 *p = *(u8 **)(arg0 + 0x14);

    return (s16)(*(u16 *)(p + 0x52) - *(u16 *)(p + 0x4A));
}

s16 func_801A0EB4(EffectEntity *entity) {
    BattleEffectSlot *slot = &D_800EF2D0[entity->unk02D];

    return slot->pos.vy + entity->unk014->boundsMax.vy;
}

s16 func_801A0EFC(EffectEntity *entity) {
    BattleEffectSlot *slot = &D_800EF2D0[entity->unk02D];

    return slot->pos.vy + entity->unk014->boundsMin.vy;
}

s16 func_801A0F44(EffectEntity *entity) {
    BattleEffectSlot *slot = &D_800EF2D0[entity->unk02D];
    EffectModel *model = entity->unk014;
    s16 height = model->boundsMax.vy - model->boundsMin.vy;
    s16 offset = (rand() & 0xFFF) * height / 4096;

    return slot->pos.vy + model->boundsMax.vy - offset / 2;
}

s16 func_801A0FFC(EffectEntity *arg0) {
    EffectModel *model = arg0->unk014;

    return D_800EF2D0[arg0->unk02D].pos.vy +
           (model->boundsMax.vy + model->boundsMin.vy) / 2;
}

void func_801A1050(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x14);

    *(s16 *)(arg1 + 0x00) = (*(s16 *)(p + 0x50) + *(s16 *)(p + 0x48)) / 2;
    *(s16 *)(arg1 + 0x02) = (*(s16 *)(p + 0x52) + *(s16 *)(p + 0x4A)) / 2;
    *(s16 *)(arg1 + 0x04) = (*(s16 *)(p + 0x54) + *(s16 *)(p + 0x4C)) / 2;
}

__asm__(".globl func_801A10BC\nfunc_801A10BC:\n\t.word 0x00001821\n\t.L801A10C0:\n\t.word 0x00A01021\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x24420003\n\t.L801A10D0:\n\t.word 0x00021083\n\t.word 0x0062102A\n\t.word 0x10400004\n\t.word 0x24630001\n\t.word 0xAC800000\n\t.word 0x08068430\n\t.word 0x24840004\n\t.L801A10EC:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x38 */

__asm__(".globl func_801A10F4\nfunc_801A10F4:\n\t.word 0x27BDFF38\n\t.word 0xAFB100AC\n\t.word 0x00808821\n\t.word 0x3C028010\n\t.word 0x8C42A5E8\n\t.word 0xAFBF00C0\n\t.word 0xAFB500BC\n\t.word 0xAFB400B8\n\t.word 0xAFB300B4\n\t.word 0xAFB200B0\n\t.word 0xAFB000A8\n\t.word 0x24550044\n\t.word 0x3C02801C\n\t.word 0x8C544428\n\t.word 0x0C068227\n\t.word 0x2625001C\n\t.word 0x0C0683FF\n\t.word 0x02202021\n\t.word 0x92230029\n\t.word 0xA622001E\n\t.word 0x24020001\n\t.word 0x10620021\n\t.word 0x28620002\n\t.word 0x10400005\n\t.word 0x24020002\n\t.word 0x10600007\n\t.word 0x00000000\n\t.word 0x080684CA\n\t.word 0x00000000\n\t.L801A1168:\n\t.word 0x10620044\n\t.word 0x00000000\n\t.word 0x080684CA\n\t.word 0x00000000\n\t.L801A1178:\n\t.word 0x96220056\n\t.word 0xA6200038\n\t.word 0xA620003A\n\t.word 0x0C011F3D\n\t.word 0xA6220054\n\t.word 0x30420FFF\n\t.word 0x0C011F3D\n\t.word 0xA6220032\n\t.word 0x30420FFF\n\t.word 0x0C011F3D\n\t.word 0xA6220030\n\t.word 0x92230029\n\t.word 0x30420FFF\n\t.word 0xA6220034\n\t.word 0xA220004A\n\t.word 0xA2200049\n\t.word 0xA2200048\n\t.word 0xA2200046\n\t.word 0xA2200045\n\t.word 0xA2200044\n\t.word 0x080684C9\n\t.word 0x24630001\n\t.L801A11D0:\n\t.word 0x96220038\n\t.word 0x9623003C\n\t.word 0x9624003E\n\t.word 0x9225004C\n\t.word 0x00431021\n\t.word 0xA6220038\n\t.word 0x9622003A\n\t.word 0x92230044\n\t.word 0x00441021\n\t.word 0xA622003A\n\t.word 0x92220045\n\t.word 0x9224004D\n\t.word 0x00651821\n\t.word 0xA2230044\n\t.word 0x92230046\n\t.word 0x9225004E\n\t.word 0x00441021\n\t.word 0xA2220045\n\t.word 0x92220048\n\t.word 0x92240050\n\t.word 0x00651821\n\t.word 0xA2230046\n\t.word 0x92230049\n\t.word 0x92250051\n\t.word 0x00441021\n\t.word 0x00651821\n\t.word 0xA2230049\n\t.word 0x9223004A\n\t.word 0x92240052\n\t.word 0xA2220048\n\t.word 0x96220054\n\t.word 0x00641821\n\t.word 0x2442FFFF\n\t.word 0xA6220054\n\t.word 0x00021400\n\t.word 0x1C400032\n\t.word 0xA223004A\n\t.word 0x92220029\n\t.word 0x96230056\n\t.word 0x24420001\n\t.word 0xA6230054\n\t.word 0x080684CA\n\t.word 0xA2220029\n\t.L801A127C:\n\t.word 0x96220038\n\t.word 0x96230040\n\t.word 0x96240042\n\t.word 0x9225004C\n\t.word 0x00431023\n\t.word 0xA6220038\n\t.word 0x9622003A\n\t.word 0x92230044\n\t.word 0x00441023\n\t.word 0xA622003A\n\t.word 0x92220045\n\t.word 0x9224004D\n\t.word 0x00651823\n\t.word 0xA2230044\n\t.word 0x92230046\n\t.word 0x9225004E\n\t.word 0x00441023\n\t.word 0xA2220045\n\t.word 0x92220048\n\t.word 0x92240050\n\t.word 0x00651823\n\t.word 0xA2230046\n\t.word 0x92230049\n\t.word 0x92250051\n\t.word 0x00441023\n\t.word 0x00651823\n\t.word 0xA2230049\n\t.word 0x9223004A\n\t.word 0x92240052\n\t.word 0xA2220048\n\t.word 0x96220054\n\t.word 0x00641823\n\t.word 0x2442FFFF\n\t.word 0xA6220054\n\t.word 0x00021400\n\t.word 0x1C400007\n\t.word 0xA223004A\n\t.word 0x96220026\n\t.word 0x92230029\n\t.word 0x34420005\n\t.word 0x24630001\n\t.word 0xA6220026\n\t.L801A1324:\n\t.word 0xA2230029\n\t.L801A1328:\n\t.word 0x96220032\n\t.word 0x96230058\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x96230026\n\t.word 0x30420FFF\n\t.word 0x30630004\n\t.word 0x14600107\n\t.word 0xA6220032\n\t.word 0x26240030\n\t.word 0x0C01049D\n\t.word 0x27A50018\n\t.word 0xA7A00038\n\t.word 0xA7A0003A\n\t.word 0xA7A0003C\n\t.word 0x96220038\n\t.word 0x00000000\n\t.word 0x00021400\n\t.word 0x00021C03\n\t.word 0x000217C2\n\t.word 0x00621821\n\t.word 0x00031843\n\t.word 0xA7A30040\n\t.word 0x9623003A\n\t.word 0xA7A00044\n\t.word 0x00031C00\n\t.word 0x00031403\n\t.word 0x00031FC2\n\t.word 0x00431021\n\t.word 0x00021043\n\t.word 0xA7A20042\n\t.word 0x96220038\n\t.word 0x00000000\n\t.word 0x00021400\n\t.word 0x00021C03\n\t.word 0x000217C2\n\t.word 0x00621821\n\t.word 0x00031843\n\t.word 0xA7A30048\n\t.word 0x8622003A\n\t.word 0xA7A0004C\n\t.word 0x00021023\n\t.word 0x00021FC2\n\t.word 0x00431021\n\t.word 0x00021043\n\t.word 0xA7A2004A\n\t.word 0x96220038\n\t.word 0x00000000\n\t.word 0xA7A20050\n\t.word 0x9622003A\n\t.word 0x00009821\n\t.word 0xA7A00054\n\t.word 0xA7A20052\n\t.word 0x96220038\n\t.word 0x27B00060\n\t.word 0xA7A20058\n\t.word 0x9622003A\n\t.word 0x27B20038\n\t.word 0xA7A0005C\n\t.word 0x00021023\n\t.word 0xA7A2005A\n\t.L801A141C:\n\t.word 0x27A40018\n\t.word 0x02402821\n\t.word 0x0C010135\n\t.word 0x02003021\n\t.word 0x96020000\n\t.word 0x9623001C\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA6020000\n\t.word 0x96020002\n\t.word 0x9623001E\n\t.word 0x26520008\n\t.word 0x00431021\n\t.word 0xA6020002\n\t.word 0x96020004\n\t.word 0x96230020\n\t.word 0x26730001\n\t.word 0x00431021\n\t.word 0xA6020004\n\t.word 0x2A620005\n\t.word 0x1440FFEB\n\t.word 0x26100008\n\t.word 0x3C08800F\n\t.word 0x250802C8\n\t.word 0x8D0C0014\n\t.word 0x8D0D0018\n\t.word 0x48CC2800\n\t.word 0x8D0E001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x3C08800F\n\t.word 0x250802C8\n\t.word 0x8D0C0000\n\t.word 0x8D0D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8D0C0008\n\t.word 0x8D0D000C\n\t.word 0x8D0E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x27A30060\n\t.word 0x27A20068\n\t.word 0x27A50070\n\t.word 0xC8600000\n\t.word 0xC8610004\n\t.word 0xC8420000\n\t.word 0xC8430004\n\t.word 0xC8A40000\n\t.word 0xC8A50004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x27A30088\n\t.word 0x27A2008C\n\t.word 0x27A40090\n\t.word 0xE86C0000\n\t.word 0xE84D0000\n\t.word 0xE88E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B58002D\n\t.word 0x27A200A0\n\t.word 0xE8470000\n\t.word 0x8FA200A0\n\t.word 0x27A30078\n\t.word 0x00021083\n\t.word 0xAFA200A0\n\t.word 0x27A20080\n\t.word 0xC8A00000\n\t.word 0xC8A10004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x27A30094\n\t.word 0x27A20098\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x24020006\n\t.word 0xA2820003\n\t.word 0x24020032\n\t.word 0xA2820007\n\t.word 0x92220044\n\t.word 0x00000000\n\t.word 0xA2820004\n\t.word 0x92220045\n\t.word 0x00000000\n\t.word 0xA2820005\n\t.word 0x92220046\n\t.word 0x00000000\n\t.word 0xA2820006\n\t.word 0x92220048\n\t.word 0x00000000\n\t.word 0xA282000C\n\t.word 0x92220049\n\t.word 0x00000000\n\t.word 0xA282000D\n\t.word 0x9222004A\n\t.word 0x00000000\n\t.word 0xA282000E\n\t.word 0x92220048\n\t.word 0x00000000\n\t.word 0xA2820014\n\t.word 0x92220049\n\t.word 0x00000000\n\t.word 0xA2820015\n\t.word 0x9222004A\n\t.word 0x00000000\n\t.word 0xA2820016\n\t.word 0x97A20088\n\t.word 0x00000000\n\t.word 0xA6820008\n\t.word 0x97A2008A\n\t.word 0x00000000\n\t.word 0xA682000A\n\t.word 0x97A2008C\n\t.word 0x00000000\n\t.word 0xA6820010\n\t.word 0x97A2008E\n\t.word 0x02802821\n\t.word 0xA6820012\n\t.word 0x8FA400A0\n\t.word 0x97A20090\n\t.word 0x00042080\n\t.word 0xA6820018\n\t.word 0x97A20092\n\t.word 0x02A42021\n\t.word 0x0C013561\n\t.word 0xA682001A\n\t.word 0x2685001C\n\t.word 0x24020008\n\t.word 0xA0A20003\n\t.word 0x2402003A\n\t.word 0xA0A20007\n\t.word 0x92220048\n\t.word 0x00000000\n\t.word 0xA0A20004\n\t.word 0x92220049\n\t.word 0x00000000\n\t.word 0xA0A20005\n\t.word 0x9222004A\n\t.word 0x00000000\n\t.word 0xA0A20006\n\t.word 0x92220048\n\t.word 0x00000000\n\t.word 0xA0A2000C\n\t.word 0x92220049\n\t.word 0x00000000\n\t.word 0xA0A2000D\n\t.word 0x9222004A\n\t.word 0xA0A0001E\n\t.word 0xA0A0001D\n\t.word 0xA0A0001C\n\t.word 0xA0A00016\n\t.word 0xA0A00015\n\t.word 0xA0A00014\n\t.word 0xA0A2000E\n\t.word 0x97A2008C\n\t.word 0x00000000\n\t.word 0xA4A20008\n\t.word 0x97A2008E\n\t.word 0x00000000\n\t.word 0xA4A2000A\n\t.word 0x97A20090\n\t.word 0x00000000\n\t.word 0xA4A20010\n\t.word 0x97A20092\n\t.word 0x00000000\n\t.word 0xA4A20012\n\t.word 0x97A20094\n\t.word 0x00000000\n\t.word 0xA4A20018\n\t.word 0x97A20096\n\t.word 0x00000000\n\t.word 0xA4A2001A\n\t.word 0x97A20098\n\t.word 0x00000000\n\t.word 0xA4A20020\n\t.word 0x8FA400A0\n\t.word 0x97A2009A\n\t.word 0x00042080\n\t.word 0x02A42021\n\t.word 0x0C013561\n\t.word 0xA4A20022\n\t.word 0x00002021\n\t.word 0x24050001\n\t.word 0x24060280\n\t.word 0x0C013549\n\t.word 0x00803821\n\t.word 0x26900040\n\t.word 0x02002021\n\t.word 0x00002821\n\t.word 0x00A03021\n\t.word 0x3047FFFF\n\t.word 0x0C0126C9\n\t.word 0xAFA00010\n\t.word 0x8FA400A0\n\t.word 0x02002821\n\t.word 0x00042080\n\t.word 0x0C013561\n\t.word 0x02A42021\n\t.word 0x2683004C\n\t.word 0x3C02801C\n\t.word 0xAC434428\n\t.L801A1764:\n\t.word 0x96220024\n\t.word 0x96230026\n\t.word 0x24420001\n\t.word 0x30630001\n\t.word 0x10600009\n\t.word 0xA6220024\n\t.word 0x92220028\n\t.word 0x00000000\n\t.word 0x14400006\n\t.word 0x00001021\n\t.word 0x0C068161\n\t.word 0x02202021\n\t.word 0x080685E8\n\t.word 0x24020002\n\t.L801A179C:\n\t.word 0x00001021\n\t.L801A17A0:\n\t.word 0x8FBF00C0\n\t.word 0x8FB500BC\n\t.word 0x8FB400B8\n\t.word 0x8FB300B4\n\t.word 0x8FB200B0\n\t.word 0x8FB100AC\n\t.word 0x8FB000A8\n\t.word 0x27BD00C8\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x6D4 */

__asm__(".globl func_801A17C8\nfunc_801A17C8:\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x00808821\n\t.word 0xAFBF0018\n\t.word 0xAFB00010\n\t.word 0x96220026\n\t.word 0x00000000\n\t.word 0x30420004\n\t.word 0x14400018\n\t.word 0x00000000\n\t.word 0x0C02CDA6\n\t.word 0x240400B4\n\t.word 0x2624001C\n\t.word 0x24051000\n\t.word 0x86260054\n\t.word 0x0C0325B9\n\t.word 0x00408021\n\t.word 0x02002021\n\t.word 0x3C10801C\n\t.word 0x8E22004C\n\t.word 0x8E074428\n\t.word 0xAC820000\n\t.word 0x3C028010\n\t.word 0x96230050\n\t.word 0x8C45A5E8\n\t.word 0x24060002\n\t.word 0xA4800024\n\t.word 0x24A50044\n\t.word 0x0C032784\n\t.word 0xA4830004\n\t.word 0x240400B4\n\t.word 0x0C02CDAE\n\t.word 0xAE024428\n\t.L801A184C:\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x9C */

__asm__(".globl func_801A1864\nfunc_801A1864:\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x00808821\n\t.word 0xAFBF0018\n\t.word 0xAFB00010\n\t.word 0x96220026\n\t.word 0x00000000\n\t.word 0x30420004\n\t.word 0x14400017\n\t.word 0x2624001C\n\t.word 0x00052C00\n\t.word 0x86260054\n\t.word 0x0C0325B9\n\t.word 0x00052C03\n\t.word 0x0C02CDA6\n\t.word 0x240400B4\n\t.word 0x00402021\n\t.word 0x3C10801C\n\t.word 0x8E22004C\n\t.word 0x8E074428\n\t.word 0xAC820000\n\t.word 0x3C028010\n\t.word 0x96230050\n\t.word 0x8C45A5E8\n\t.word 0x24060002\n\t.word 0xA4800024\n\t.word 0x24A50044\n\t.word 0x0C032784\n\t.word 0xA4830004\n\t.word 0x240400B4\n\t.word 0x0C02CDAE\n\t.word 0xAE024428\n\t.L801A18E4:\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x98 */

__asm__(".globl func_801A18FC\nfunc_801A18FC:\n\t.word 0x94820050\n\t.word 0x84830052\n\t.word 0x94850052\n\t.word 0x24420001\n\t.word 0xA4820050\n\t.word 0x00021400\n\t.word 0x00021403\n\t.word 0x0062182A\n\t.word 0x14600003\n\t.word 0x24020001\n\t.word 0x0806864F\n\t.word 0x00001021\n\t.L801A192C:\n\t.word 0x94830026\n\t.word 0xA4850050\n\t.word 0x34630004\n\t.word 0xA4830026\n\t.L801A193C:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x48 */

__asm__(".globl func_801A1944\nfunc_801A1944:\n\t.word 0x27BDFFD8\n\t.word 0x00801021\n\t.word 0xAFB20018\n\t.word 0x00A09021\n\t.word 0xAFB3001C\n\t.word 0x00C09821\n\t.word 0xAFB10014\n\t.word 0x00E08821\n\t.word 0x3C04801D\n\t.word 0x24840244\n\t.word 0x3C05801A\n\t.word 0x24A52488\n\t.word 0x24060070\n\t.word 0x00403821\n\t.word 0xAFBF0020\n\t.word 0x0C06816B\n\t.word 0xAFB00010\n\t.word 0x00408021\n\t.word 0x02002021\n\t.word 0x0C06821B\n\t.word 0x2605001C\n\t.word 0x02001021\n\t.word 0x24031000\n\t.word 0xAC52004C\n\t.word 0xA4510054\n\t.word 0xA4530052\n\t.word 0xA4430068\n\t.word 0x8FBF0020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x8C */

__asm__(".globl func_801A19D0\nfunc_801A19D0:\n\t.word 0x27BDFFD8\n\t.word 0xAFB00018\n\t.word 0x00808021\n\t.word 0xAFBF0020\n\t.word 0xAFB1001C\n\t.word 0x86020024\n\t.word 0x00000000\n\t.word 0x14400005\n\t.word 0x3C05801A\n\t.word 0x24A53058\n\t.word 0x24060002\n\t.word 0x0C068651\n\t.word 0x2407FC00\n\t.L801A1A04:\n\t.word 0x96030024\n\t.word 0x00000000\n\t.word 0x2462FFF5\n\t.word 0x2C42000B\n\t.word 0x10400063\n\t.word 0x30620001\n\t.word 0x14400061\n\t.word 0x02002021\n\t.word 0x3C05801A\n\t.word 0x24A53058\n\t.word 0x24060002\n\t.word 0x0C068651\n\t.word 0x2407FC00\n\t.word 0x0C011F3D\n\t.word 0x00408821\n\t.word 0x96040058\n\t.word 0x30427FFF\n\t.word 0x00042400\n\t.word 0x00041C03\n\t.word 0x000427C2\n\t.word 0x00641821\n\t.word 0x00031843\n\t.word 0x24630001\n\t.word 0x0043001A\n\t.word 0x14600002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801A1A70:\n\t.word 0x2401FFFF\n\t.word 0x14610004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801A1A88:\n\t.word 0x00001810\n\t.word 0x0C011F3D\n\t.word 0xA7A30010\n\t.word 0x8603005A\n\t.word 0x30427FFF\n\t.word 0x24630001\n\t.word 0x0043001A\n\t.word 0x14600002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801A1AB0:\n\t.word 0x2401FFFF\n\t.word 0x14610004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801A1AC8:\n\t.word 0x00001810\n\t.word 0x0C011F3D\n\t.word 0xA7A30012\n\t.word 0x96040058\n\t.word 0x30427FFF\n\t.word 0x00042400\n\t.word 0x00041C03\n\t.word 0x000427C2\n\t.word 0x00641821\n\t.word 0x00031843\n\t.word 0x24630001\n\t.word 0x0043001A\n\t.word 0x14600002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801A1B04:\n\t.word 0x2401FFFF\n\t.word 0x14610004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801A1B1C:\n\t.word 0x00001810\n\t.word 0x0C011F3D\n\t.word 0xA7A30014\n\t.word 0x30420001\n\t.word 0x10400005\n\t.word 0x00000000\n\t.word 0x87A20010\n\t.word 0x00000000\n\t.word 0x00021023\n\t.word 0xA7A20010\n\t.L801A1B44:\n\t.word 0x0C011F3D\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x10400005\n\t.word 0x00000000\n\t.word 0x87A20014\n\t.word 0x00000000\n\t.word 0x00021023\n\t.word 0xA7A20014\n\t.L801A1B68:\n\t.word 0x9622001C\n\t.word 0x97A30010\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA622001C\n\t.word 0x9622001E\n\t.word 0x97A30012\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0xA622001E\n\t.word 0x96220020\n\t.word 0x97A30014\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA6220020\n\t.L801A1BA4:\n\t.word 0x8FBF0020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1EC */

__asm__(".globl func_801A1BBC\nfunc_801A1BBC:\n\t.word 0x27BDFFD0\n\t.word 0xAFB40020\n\t.word 0x0080A021\n\t.word 0xAFBF002C\n\t.word 0xAFB60028\n\t.word 0xAFB50024\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x86820024\n\t.word 0x00000000\n\t.word 0x2842001F\n\t.word 0x10400077\n\t.word 0x00000000\n\t.word 0x8682005A\n\t.word 0x9683005A\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x24030001\n\t.L801A1C0C:\n\t.word 0x8682005C\n\t.word 0x00000000\n\t.word 0x1840006E\n\t.word 0x0000A821\n\t.word 0x00031400\n\t.word 0x0002B403\n\t.L801A1C24:\n\t.word 0x0C011F3D\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x10400009\n\t.word 0x00000000\n\t.word 0x96820058\n\t.word 0x00000000\n\t.word 0x00021400\n\t.word 0x00021C03\n\t.word 0x000217C2\n\t.word 0x00621821\n\t.word 0x08068717\n\t.word 0x00038842\n\t.L801A1C58:\n\t.word 0x96910058\n\t.L801A1C5C:\n\t.word 0x00000000\n\t.word 0x00111400\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x24110001\n\t.L801A1C70:\n\t.word 0x0C011F3D\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x10400004\n\t.word 0x02802021\n\t.word 0x3C05801A\n\t.word 0x08068726\n\t.word 0x24A52B54\n\t.L801A1C90:\n\t.word 0x3C05801A\n\t.word 0x24A52D00\n\t.L801A1C98:\n\t.word 0x2406000F\n\t.word 0x0C068651\n\t.word 0x2407FE00\n\t.word 0x0C011F3D\n\t.word 0x00408021\n\t.word 0x0C011F3D\n\t.word 0x30530FFF\n\t.word 0x9683005E\n\t.word 0x00000000\n\t.word 0xA6030068\n\t.word 0x86840060\n\t.word 0x8683005E\n\t.word 0x00000000\n\t.word 0x00832023\n\t.word 0x00111C00\n\t.word 0x00031C03\n\t.word 0x0043001A\n\t.word 0x14600002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801A1CE8:\n\t.word 0x2401FFFF\n\t.word 0x14610004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801A1D00:\n\t.word 0x00009010\n\t.word 0x04810003\n\t.word 0x00041103\n\t.word 0x2484000F\n\t.word 0x00041103\n\t.L801A1D14:\n\t.word 0xA602006A\n\t.word 0x02608821\n\t.word 0x0C00FB59\n\t.word 0x02202021\n\t.word 0x00121C00\n\t.word 0x00039403\n\t.word 0x00520018\n\t.word 0x00001812\n\t.word 0x04610002\n\t.word 0x02202021\n\t.word 0x24630FFF\n\t.L801A1D40:\n\t.word 0x9602001C\n\t.word 0x00031B03\n\t.word 0x00431021\n\t.word 0x0C00FB8D\n\t.word 0xA602001C\n\t.word 0x00520018\n\t.word 0x00001812\n\t.word 0x04610002\n\t.word 0x00000000\n\t.word 0x24630FFF\n\t.L801A1D68:\n\t.word 0x96020020\n\t.word 0x00031B03\n\t.word 0x00431021\n\t.word 0x0C011F3D\n\t.word 0xA6020020\n\t.word 0x0056001A\n\t.word 0x16C00002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801A1D8C:\n\t.word 0x2401FFFF\n\t.word 0x16C10004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801A1DA4:\n\t.word 0x00001810\n\t.word 0x9602001E\n\t.word 0x00000000\n\t.word 0x2442FF00\n\t.word 0x00431023\n\t.word 0xA602001E\n\t.word 0x8682005C\n\t.word 0x26B50001\n\t.word 0x02A2102A\n\t.word 0x1440FF96\n\t.word 0x00000000\n\t.L801A1DD0:\n\t.word 0x8FBF002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x240 */

__asm__(".globl func_801A1DFC\nfunc_801A1DFC:\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x00808821\n\t.word 0xAFBF0018\n\t.word 0xAFB00010\n\t.word 0x96220024\n\t.word 0x00000000\n\t.word 0x2442FFF5\n\t.word 0x2C420013\n\t.word 0x1040002C\n\t.word 0x3C04801D\n\t.word 0x24840244\n\t.word 0x3C05801A\n\t.word 0x24A52364\n\t.word 0x24060070\n\t.word 0x0C06816B\n\t.word 0x02203821\n\t.word 0x00408021\n\t.word 0x02002021\n\t.word 0x0C06821B\n\t.word 0x2605001C\n\t.word 0x9602001E\n\t.word 0x96230062\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA602001E\n\t.word 0x8A02001F\n\t.word 0x9A02001C\n\t.word 0x8A030023\n\t.word 0x9A030020\n\t.word 0xAA020063\n\t.word 0xBA020060\n\t.word 0xAA030067\n\t.word 0xBA030064\n\t.word 0x3C02801A\n\t.word 0x24422EAC\n\t.word 0xAE02004C\n\t.word 0x2402000F\n\t.word 0xA6020052\n\t.word 0x24021000\n\t.word 0x0C011F3D\n\t.word 0xA6020068\n\t.word 0x3C035555\n\t.word 0x30420FFF\n\t.word 0xA6020042\n\t.word 0x86220024\n\t.word 0x34635556\n\t.word 0x2442FFF6\n\t.word 0x00430018\n\t.word 0x000217C3\n\t.word 0x00004010\n\t.word 0x01021023\n\t.word 0x24420008\n\t.word 0xA602006C\n\t.L801A1ED4:\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xF0 */

__asm__(".globl func_801A1EEC\nfunc_801A1EEC:\n\t.word 0x27BDFFE8\n\t.word 0x00803821\n\t.word 0xAFBF0014\n\t.word 0xAFB00010\n\t.word 0x94E20024\n\t.word 0x00000000\n\t.word 0x2442FFEB\n\t.word 0x2C420010\n\t.word 0x10400033\n\t.word 0x3C04801D\n\t.word 0x24840244\n\t.word 0x3C05801A\n\t.word 0x24A52198\n\t.word 0x0C06816B\n\t.word 0x24060070\n\t.word 0x00408021\n\t.word 0x3C02801A\n\t.word 0x244230B4\n\t.word 0xAE02004C\n\t.word 0x24020009\n\t.word 0xA6020052\n\t.word 0x24021000\n\t.word 0x0C011F3D\n\t.word 0xA6020068\n\t.word 0x02002021\n\t.word 0x2605001C\n\t.word 0x30420FFF\n\t.word 0x0C06821B\n\t.word 0xA6020042\n\t.word 0x86040042\n\t.word 0x0C00FB59\n\t.word 0x00000000\n\t.word 0x00401821\n\t.word 0x04610002\n\t.word 0x00000000\n\t.word 0x24630007\n\t.L801A1F7C:\n\t.word 0x000318C3\n\t.word 0x9602001C\n\t.word 0x86040042\n\t.word 0x00431021\n\t.word 0x0C00FB8D\n\t.word 0xA602001C\n\t.word 0x00401821\n\t.word 0x04610002\n\t.word 0x00000000\n\t.word 0x24630007\n\t.L801A1FA4:\n\t.word 0x96020020\n\t.word 0x000318C3\n\t.word 0x00431021\n\t.word 0x0C011F3D\n\t.word 0xA6020020\n\t.word 0x9603001E\n\t.word 0x304201FF\n\t.word 0x2463FF80\n\t.word 0x00621823\n\t.word 0x0C011F3D\n\t.word 0xA603001E\n\t.word 0x3042000F\n\t.word 0x24420010\n\t.word 0xA602005A\n\t.L801A1FDC:\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x104 */

__asm__(".globl func_801A1FF0\nfunc_801A1FF0:\n\t.word 0x27BDFFD0\n\t.word 0xAFB60028\n\t.word 0x0080B021\n\t.word 0xAFBF002C\n\t.word 0xAFB50024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x96C30024\n\t.word 0x00000000\n\t.word 0x2462FFFC\n\t.word 0x2C42000C\n\t.word 0x10400032\n\t.word 0x00031400\n\t.word 0x00021C03\n\t.word 0x2862000F\n\t.word 0x14400003\n\t.word 0x2862000B\n\t.word 0x08068818\n\t.word 0x24130001\n\t.L801A2048:\n\t.word 0x10400005\n\t.word 0x24130003\n\t.word 0x28620006\n\t.word 0x14400002\n\t.word 0x24130001\n\t.word 0x24130002\n\t.L801A2060:\n\t.word 0x12600024\n\t.word 0x00008821\n\t.word 0x24150008\n\t.word 0x24120010\n\t.word 0x24140040\n\t.word 0x3C04801D\n\t.L801A2078:\n\t.word 0x3C05801A\n\t.word 0x24842644\n\t.word 0x24A510F4\n\t.word 0x2406005C\n\t.word 0x0C06816B\n\t.word 0x02C03821\n\t.word 0x00408021\n\t.word 0x24020005\n\t.word 0xA2020051\n\t.word 0x24020100\n\t.word 0xA6150056\n\t.word 0xA212004C\n\t.word 0xA212004D\n\t.word 0xA212004E\n\t.word 0xA2120050\n\t.word 0xA2150052\n\t.word 0xA602003C\n\t.word 0xA612003E\n\t.word 0xA6140040\n\t.word 0x0C011F3D\n\t.word 0xA6120042\n\t.word 0x30420001\n\t.word 0x10400003\n\t.word 0x2402FFC0\n\t.word 0x08068839\n\t.word 0xA6140058\n\t.L801A20E0:\n\t.word 0xA6020058\n\t.L801A20E4:\n\t.word 0x26310001\n\t.word 0x0233102A\n\t.word 0x1440FFE2\n\t.word 0x3C04801D\n\t.L801A20F4:\n\t.word 0x8FBF002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x130 */

typedef struct {
    u8 pad[0x29];
    u8 unk29;
} UnkStruct29;

void func_801A2120(UnkStruct29 *arg0) {
    arg0->unk29 = arg0->unk29 + 1;
}

__asm__(".globl func_801A2134\nfunc_801A2134:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFBF0014\n\t.word 0x9602001E\n\t.word 0x9603005A\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x0C06863F\n\t.word 0xA602001E\n\t.word 0x10400007\n\t.word 0x00000000\n\t.word 0x96020026\n\t.word 0x92030029\n\t.word 0x34420001\n\t.word 0x24630001\n\t.word 0xA6020026\n\t.word 0xA2030029\n\t.L801A217C:\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x5C */

void func_801A2190(void) {
}

__asm__(".section .rodata\n\tD_801A2A08:\n\t.word func_801A2120\n\t.word func_801A2134\n\t.word func_801A2190\n\t.section .text\n\t.globl func_801A2198\n\tfunc_801A2198:\n\t.word 0x27BDFFD8\n\t.word 0xAFB00020\n\t.word 0x00808021\n\t.word 0x3C02801A\n\t.word 0xAFBF0024\n\t.word 0x24462A08\n\t.word 0x8CC30000\n\t.word 0x8CC40004\n\t.word 0x8CC50008\n\t.word 0xAFA30010\n\t.word 0xAFA40014\n\t.word 0xAFA50018\n\t.word 0x92020029\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x03A21021\n\t.word 0x8C420010\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x02002021\n\t.word 0x0C0685F2\n\t.word 0x02002021\n\t.word 0x96020024\n\t.word 0x96030026\n\t.word 0x24420001\n\t.word 0x30630001\n\t.word 0x10600009\n\t.word 0xA6020024\n\t.word 0x92020028\n\t.word 0x00000000\n\t.word 0x14400006\n\t.word 0x00001021\n\t.word 0x0C068161\n\t.word 0x02002021\n\t.word 0x0806888B\n\t.word 0x24020002\n\t.L801A2228:\n\t.word 0x00001021\n\t.L801A222C:\n\t.word 0x8FBF0024\n\t.word 0x8FB00020\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xB0 + table */

void func_801A2240(UnkStruct29 *arg0) {
    arg0->unk29 = arg0->unk29 + 1;
}

__asm__(".globl func_801A2254\nfunc_801A2254:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFBF0014\n\t.word 0x96020042\n\t.word 0x96030064\n\t.word 0x24420080\n\t.word 0x30420FFF\n\t.word 0xA6020042\n\t.word 0x86040042\n\t.word 0x96020060\n\t.word 0xA6030020\n\t.word 0x0C00FB59\n\t.word 0xA602001C\n\t.word 0x8603006C\n\t.word 0x00000000\n\t.word 0x0043001A\n\t.word 0x14600002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801A22A4:\n\t.word 0x2401FFFF\n\t.word 0x14610004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801A22BC:\n\t.word 0x00001012\n\t.word 0x9603001C\n\t.word 0x86040042\n\t.word 0x00621821\n\t.word 0x0C00FB8D\n\t.word 0xA603001C\n\t.word 0x8603006C\n\t.word 0x00000000\n\t.word 0x0043001A\n\t.word 0x14600002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801A22EC:\n\t.word 0x2401FFFF\n\t.word 0x14610004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801A2304:\n\t.word 0x00001012\n\t.word 0x02002021\n\t.word 0x9603001E\n\t.word 0x96050020\n\t.word 0x2463FFC0\n\t.word 0xA603001E\n\t.word 0x00A22821\n\t.word 0x0C06863F\n\t.word 0xA6050020\n\t.word 0x10400007\n\t.word 0x00000000\n\t.word 0x96020026\n\t.word 0x92030029\n\t.word 0x34420001\n\t.word 0x24630001\n\t.word 0xA6020026\n\t.word 0xA2030029\n\t.L801A2348:\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x108 */

void func_801A235C(void) {
}

__asm__(".section .rodata\n\tD_801A2A14:\n\t.word func_801A2240\n\t.word func_801A2254\n\t.word func_801A235C\n\t.section .text\n\t.globl func_801A2364\n\tfunc_801A2364:\n\t.word 0x27BDFFD8\n\t.word 0xAFB00020\n\t.word 0x00808021\n\t.word 0x3C02801A\n\t.word 0xAFBF0024\n\t.word 0x24462A14\n\t.word 0x8CC30000\n\t.word 0x8CC40004\n\t.word 0x8CC50008\n\t.word 0xAFA30010\n\t.word 0xAFA40014\n\t.word 0xAFA50018\n\t.word 0x92020029\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x03A21021\n\t.word 0x8C420010\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x02002021\n\t.word 0x96050068\n\t.word 0x9602006A\n\t.word 0x02002021\n\t.word 0x00A22821\n\t.word 0xA6050068\n\t.word 0x00052C00\n\t.word 0x0C068619\n\t.word 0x00052C03\n\t.word 0x96020024\n\t.word 0x96030026\n\t.word 0x24420001\n\t.word 0x30630001\n\t.word 0x10600009\n\t.word 0xA6020024\n\t.word 0x92020028\n\t.word 0x00000000\n\t.word 0x14400006\n\t.word 0x00001021\n\t.word 0x0C068161\n\t.word 0x02002021\n\t.word 0x08068904\n\t.word 0x24020002\n\t.L801A240C:\n\t.word 0x00001021\n\t.L801A2410:\n\t.word 0x8FBF0024\n\t.word 0x8FB00020\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xC8 + table */

void func_801A2424(UnkStruct29 *arg0) {
    arg0->unk29 = arg0->unk29 + 1;
}

__asm__(".globl func_801A2438\nfunc_801A2438:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0xAFBF0014\n\t.word 0x0C06863F\n\t.word 0x00808021\n\t.word 0x10400007\n\t.word 0x00000000\n\t.word 0x96020026\n\t.word 0x92030029\n\t.word 0x34420001\n\t.word 0x24630001\n\t.word 0xA6020026\n\t.word 0xA2030029\n\t.L801A246C:\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x48 */

void func_801A2480(void) {
}

__asm__(".section .rodata\n\tD_801A2A20:\n\t.word func_801A2424\n\t.word func_801A2438\n\t.word func_801A2480\n\t.section .text\n\t.globl func_801A2488\n\tfunc_801A2488:\n\t.word 0x27BDFFD8\n\t.word 0xAFB00020\n\t.word 0x00808021\n\t.word 0x3C02801A\n\t.word 0xAFBF0024\n\t.word 0x24462A20\n\t.word 0x8CC30000\n\t.word 0x8CC40004\n\t.word 0x8CC50008\n\t.word 0xAFA30010\n\t.word 0xAFA40014\n\t.word 0xAFA50018\n\t.word 0x92020029\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x03A21021\n\t.word 0x8C420010\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x02002021\n\t.word 0x96050068\n\t.word 0x9602006A\n\t.word 0x02002021\n\t.word 0x00A22821\n\t.word 0xA6050068\n\t.word 0x00052C00\n\t.word 0x0C068619\n\t.word 0x00052C03\n\t.word 0x96020024\n\t.word 0x96030026\n\t.word 0x24420001\n\t.word 0x30630001\n\t.word 0x10600009\n\t.word 0xA6020024\n\t.word 0x92020028\n\t.word 0x00000000\n\t.word 0x14400006\n\t.word 0x00001021\n\t.word 0x0C068161\n\t.word 0x02002021\n\t.word 0x0806894D\n\t.word 0x24020002\n\t.L801A2530:\n\t.word 0x00001021\n\t.L801A2534:\n\t.word 0x8FBF0024\n\t.word 0x8FB00020\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xC8 + table */

__asm__(".globl func_801A2548\nfunc_801A2548:\n\t.word 0x24020001\n\t.word 0xA482005C\n\t.word 0x24020100\n\t.word 0xA482005E\n\t.word 0x24021000\n\t.word 0xA4820060\n\t.word 0x94820026\n\t.word 0x90830029\n\t.word 0xA4800058\n\t.word 0xA480005A\n\t.word 0xA4800062\n\t.word 0x34420002\n\t.word 0x24630001\n\t.word 0xA4820026\n\t.word 0x03E00008\n\t.word 0xA0830029"); /* 0x40 */

__asm__(".globl func_801A2588\nfunc_801A2588:\n\t.word 0x9482005E\n\t.word 0x84830024\n\t.word 0x24420180\n\t.word 0xA482005E\n\t.word 0x94820058\n\t.word 0x2863000B\n\t.word 0x24420066\n\t.word 0x14600005\n\t.word 0xA4820058\n\t.word 0x90820029\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA0820029\n\t.L801A25BC:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x3C */

__asm__(".globl func_801A25C4\nfunc_801A25C4:\n\t.word 0x94820058\n\t.word 0x9483005A\n\t.word 0x2442FFB4\n\t.word 0xA4820058\n\t.word 0x94820062\n\t.word 0x24630040\n\t.word 0xA483005A\n\t.word 0x84830024\n\t.word 0x2442FFDA\n\t.word 0x28630015\n\t.word 0x14600008\n\t.word 0xA4820062\n\t.word 0x24020001\n\t.word 0xA482005C\n\t.word 0x90820029\n\t.word 0x24030010\n\t.word 0xA4830060\n\t.word 0x24420001\n\t.word 0xA0820029\n\t.L801A2610:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x54 */

__asm__(".globl func_801A2618\nfunc_801A2618:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFBF0014\n\t.word 0x9602005E\n\t.word 0x86030024\n\t.word 0x2442FF01\n\t.word 0x2863001F\n\t.word 0x14600015\n\t.word 0xA602005E\n\t.word 0x8E020010\n\t.word 0x00000000\n\t.word 0xA0400063\n\t.word 0x9203002A\n\t.word 0x8E04000C\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x8C830004\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C440008\n\t.word 0x0C02FF87\n\t.word 0x00000000\n\t.word 0x96020026\n\t.word 0x92030029\n\t.word 0x3042FFFD\n\t.word 0x34420001\n\t.word 0x24630001\n\t.word 0xA6020026\n\t.word 0xA2030029\n\t.L801A2690:\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x8C */

void func_801A26A4(void) {
}

__asm__(".section .rodata\n\tD_801A2A2C:\n\t.word func_801A2548\n\t.word func_801A2588\n\t.word func_801A25C4\n\t.word func_801A2618\n\t.word func_801A26A4\n\t.section .text\n\t.globl func_801A26AC\n\tfunc_801A26AC:\n\t.word 0x27BDFFD0\n\t.word 0xAFB00028\n\t.word 0x00808021\n\t.word 0x3C02801A\n\t.word 0xAFBF002C\n\t.word 0x24462A2C\n\t.word 0x8CC30000\n\t.word 0x8CC40004\n\t.word 0x8CC50008\n\t.word 0xAFA30010\n\t.word 0xAFA40014\n\t.word 0xAFA50018\n\t.word 0x8CC3000C\n\t.word 0x8CC40010\n\t.word 0xAFA3001C\n\t.word 0xAFA40020\n\t.word 0x0C0681CE\n\t.word 0x02002021\n\t.word 0x0C0682B2\n\t.word 0x02002021\n\t.word 0x92020029\n\t.word 0x27A30010\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x02002021\n\t.word 0x96020026\n\t.word 0x00000000\n\t.word 0x30420002\n\t.word 0x1040000B\n\t.word 0x00000000\n\t.word 0x0C0686EF\n\t.word 0x02002021\n\t.word 0x0C068674\n\t.word 0x02002021\n\t.word 0x0C06877F\n\t.word 0x02002021\n\t.word 0x0C0687BB\n\t.word 0x02002021\n\t.word 0x0C0687FC\n\t.word 0x02002021\n\t.L801A2758:\n\t.word 0x86020024\n\t.word 0x00000000\n\t.word 0x14400005\n\t.word 0x3C04801A\n\t.word 0x24842A54\n\t.word 0x00002821\n\t.word 0x0C0311D9\n\t.word 0x24060080\n\t.L801A2778:\n\t.word 0x96020024\n\t.word 0x96030026\n\t.word 0x24420001\n\t.word 0x30630001\n\t.word 0x10600009\n\t.word 0xA6020024\n\t.word 0x92020028\n\t.word 0x00000000\n\t.word 0x14400006\n\t.word 0x00001021\n\t.word 0x0C068161\n\t.word 0x02002021\n\t.word 0x080689ED\n\t.word 0x24020002\n\t.L801A27B0:\n\t.word 0x00001021\n\t.L801A27B4:\n\t.word 0x8FBF002C\n\t.word 0x8FB00028\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x12C + table */

void func_801A27C8(UnkStruct29 *arg0) {
    arg0->unk29 = arg0->unk29 + 1;
}

__asm__(".globl func_801A27DC\nfunc_801A27DC:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0x24020001\n\t.word 0x3C04801C\n\t.word 0x3C05801A\n\t.word 0x248446A4\n\t.word 0x24A526AC\n\t.word 0x24060064\n\t.word 0x02003821\n\t.word 0xAFBF0014\n\t.word 0x0C06816B\n\t.word 0xA2020063\n\t.word 0x92020029\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA2020029\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x58 */

__asm__(".globl func_801A2834\nfunc_801A2834:\n\t.word 0x90820063\n\t.word 0x00000000\n\t.word 0x1440000F\n\t.word 0x00000000\n\t.word 0x9083002A\n\t.word 0x84820058\n\t.word 0x00000000\n\t.word 0x0062102A\n\t.word 0x10400005\n\t.word 0x24630001\n\t.word 0x90820029\n\t.word 0xA083002A\n\t.word 0x08068A1E\n\t.word 0x2442FFFF\n\t.L801A286C:\n\t.word 0x90820029\n\t.word 0x00000000\n\t.word 0x24420001\n\t.L801A2878:\n\t.word 0xA0820029\n\t.L801A287C:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x50 */

void func_801A2884(u8 *arg0) {
    if (*(s16 *)(arg0 + 0x5E) == 0) {
        *(u16 *)(arg0 + 0x26) |= 1;
        (*(u8 *)(arg0 + 0x29))++;
    }
}

void func_801A28B4(void) {
}

__asm__(".section .rodata\n\tD_801A2A40:\n\t.word func_801A27C8\n\t.word func_801A27DC\n\t.word func_801A2834\n\t.word func_801A2884\n\t.word func_801A28B4\n\t.section .text\n\t.globl func_801A28BC\n\tfunc_801A28BC:\n\t.word 0x27BDFFD0\n\t.word 0xAFB00028\n\t.word 0x00808021\n\t.word 0x3C02801A\n\t.word 0xAFBF002C\n\t.word 0x24462A40\n\t.word 0x8CC30000\n\t.word 0x8CC40004\n\t.word 0x8CC50008\n\t.word 0xAFA30010\n\t.word 0xAFA40014\n\t.word 0xAFA50018\n\t.word 0x8CC3000C\n\t.word 0x8CC40010\n\t.word 0xAFA3001C\n\t.word 0xAFA40020\n\t.word 0x9602005C\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x10400004\n\t.word 0x3C02801C\n\t.word 0x8C43442C\n\t.word 0x08068A4A\n\t.word 0x3C02801C\n\t.L801A291C:\n\t.word 0x3C02801C\n\t.word 0x8C434430\n\t.word 0x3C02801C\n\t.L801A2928:\n\t.word 0xAC434428\n\t.word 0x0C06823F\n\t.word 0x02002021\n\t.word 0x92020029\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x03A21021\n\t.word 0x8C420010\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x02002021\n\t.word 0x3C04801C\n\t.word 0x0C02CADA\n\t.word 0x248446A4\n\t.word 0x3C04801C\n\t.word 0x24847EF4\n\t.word 0x0C02CADA\n\t.word 0xA602005E\n\t.word 0x3C04801D\n\t.word 0x9603005E\n\t.word 0x24840244\n\t.word 0x00621821\n\t.word 0x0C02CADA\n\t.word 0xA603005E\n\t.word 0x3C04801D\n\t.word 0x9603005E\n\t.word 0x24842644\n\t.word 0x00621821\n\t.word 0x0C02CADA\n\t.word 0xA603005E\n\t.word 0x9603005E\n\t.word 0x9604005C\n\t.word 0x00621821\n\t.word 0x96020024\n\t.word 0xA603005E\n\t.word 0x96030026\n\t.word 0x24840001\n\t.word 0xA604005C\n\t.word 0x24420001\n\t.word 0x30630001\n\t.word 0x10600009\n\t.word 0xA6020024\n\t.word 0x92020028\n\t.word 0x00000000\n\t.word 0x14400006\n\t.word 0x00001021\n\t.word 0x0C068161\n\t.word 0x02002021\n\t.word 0x08068A7D\n\t.word 0x24020002\n\t.L801A29F0:\n\t.word 0x00001021\n\t.L801A29F4:\n\t.word 0x8FBF002C\n\t.word 0x8FB00028\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x15C + table */
