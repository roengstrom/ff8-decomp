#include "common.h"
#include "memcard.h"
#include "battle.h"
#include "menu.h"
#include "menumain.h"
#include "menumain2.h"
#include "menusts.h"
#include "numstr.h"
#include "gamestate.h"
#include "ui/icon.h"
#include "ui/font.h"
#include "game.h"

/** @brief Look up value from D_801FA3C8 table by dividing input by 64. */
u16 func_801E5800(s32 a0) {
    return D_801FA3C8[a0 / 64];
}

/**
 * @brief Look up status display type byte.
 *
 * @param index Status entry index.
 * @return Type byte.
 */
u8 func_801E582C(s32 index) {
    MenustsStatusEntry *entry = D_801E9964;
    entry += index;
    return entry->type;
}

/**
 * @brief Compute status display x-position.
 *
 * @param index Status entry index.
 * @return Computed address.
 */
s32 func_801E5848(s32 index) {
    MenustsStatusEntry *entry = D_801E9964;
    u8 *coordBase = D_801E99AC;
    entry += index;
    return (s32)coordBase + entry->xOff;
}

/**
 * @brief Compute status display y-position.
 *
 * @param index Status entry index.
 * @return Computed address.
 */
s32 func_801E586C(s32 index) {
    MenustsStatusEntry *entry = D_801E9964;
    u8 *coordBase = D_801E99AC;
    entry += index;
    return (s32)coordBase + entry->yOff;
}

/**
 * @brief Wrapper that calls getMagicNamePtr with @p a0 offset by 0x33.
 */
void func_801E5890(s32 a0) {
    getMagicNamePtr(a0 + 0x33);
}

/**
 * @brief Wrapper that calls getSpellDesc with @p a0 offset by 0x33.
 */
void func_801E58B0(s32 a0) {
    getSpellDesc(a0 + 0x33);
}

/** @brief Look up string @p a0 in menu text category 7. */
u8 *func_801E58D0(s32 a0) {
    return func_801F08D4(1, 7, a0, 0);
}

/** @brief Look up string @p a0 in menu text category 7, with the last flag set. */
u8 *func_801E58FC(s32 a0) {
    return func_801F08D4(1, 7, a0, 1);
}

__asm__(".section .rodata\n.align 3\n.globl jtbl_801E94C8\njtbl_801E94C8:\n.word .L801E59B4\n.word .L801E5A34\n.word .L801E5A8C\n.word .L801E5AAC\n.word .L801E5AD0\n.word .L801E5B58\n.word .L801E5B7C\n.word .L801E5BC8\n.word .L801E5BC8\n.word .L801E5BC8\n.word .L801E5BC8\n.word 0x00000000\n.section .text\n.globl func_801E5928\n.type func_801E5928, @function\nfunc_801E5928:\n.ent func_801E5928\n.word 0x27BDFFB0\n.word 0xAFB70044\n.word 0x0080B821\n.word 0x3C038007\n.word 0x24637378\n.word 0x00171080\n.word 0x00571021\n.word 0x00021080\n.word 0x00571023\n.word 0x000210C0\n.word 0x00431021\n.word 0xAFBF004C\n.word 0xAFBE0048\n.word 0xAFB60040\n.word 0xAFB5003C\n.word 0xAFB40038\n.word 0xAFB30034\n.word 0xAFB20030\n.word 0xAFB1002C\n.word 0xAFB00028\n.word 0xAFA00020\n.word 0xAFA00024\n.word 0x90570498\n.word 0x00000000\n.word 0x2EE2000B\n.word 0x104000A6\n.word 0x0000F021\n.word 0x3C02801F\n.word 0x244294C8\n.word 0x00171880\n.word 0x00621821\n.word 0x8C620000\n.word 0x00000000\n.word 0x00400008\n.word 0x00000000\n.globl .L801E59B4\n.L801E59B4:\n.word 0x3C028002\n.word 0x24550870\n.word 0x0000A021\n.word 0x24130030\n.word 0x241200A4\n.word 0x241600A0\n.word 0x24110010\n.word 0x02603821\n.word 0x2408007D\n.word 0x241E0004\n.word 0xAFA70010\n.word 0x24070002\n.word 0xAFA80014\n.word 0x24080011\n.word 0x3C028007\n.word 0x3C038008\n.word 0x90457811\n.word 0x24638E00\n.word 0xAFA70018\n.word 0xAFA8001C\n.word 0x00051040\n.word 0x00451021\n.word 0x00021080\n.word 0x00431021\n.word 0x905035BA\n.word 0x0C07963F\n.word 0x24040008\n.word 0x2404000F\n.word 0x0C07963F\n.word 0xAFA20020\n.word 0x0807970A\n.word 0xAFA20024\n.globl .L801E5A34\n.L801E5A34:\n.word 0x3C028007\n.word 0x94507E8E\n.word 0x3C028002\n.word 0x24550778\n.word 0x24140001\n.word 0x24130031\n.word 0x24120052\n.word 0x0000B021\n.word 0x2411000D\n.word 0x24070030\n.word 0x2408003C\n.word 0x0280F021\n.word 0xAFA70010\n.word 0x02803821\n.word 0x24040009\n.word 0xAFA80014\n.word 0xAFA70018\n.word 0x0C07963F\n.word 0xAFA0001C\n.word 0xAFA20020\n.word 0x0807970A\n.word 0xAFA00024\n.globl .L801E5A8C\n.L801E5A8C:\n.word 0x3C028007\n.word 0x90507E90\n.word 0x3C028002\n.word 0x245507F0\n.word 0x24140002\n.word 0x24130031\n.word 0x08079708\n.word 0x24120068\n.globl .L801E5AAC\n.L801E5AAC:\n.word 0x3C028007\n.word 0x94507E8C\n.word 0x3C028002\n.word 0x245508E8\n.word 0x24140003\n.word 0x24130032\n.word 0x24120069\n.word 0x08079709\n.word 0x241600B4\n.globl .L801E5AD0\n.L801E5AD0:\n.word 0x0C079612\n.word 0x24040008\n.word 0x0C00B9E9\n.word 0x00402021\n.word 0x3C038007\n.word 0x24637378\n.word 0x3C05801E\n.word 0x24B5586C\n.word 0x90660B1A\n.word 0x90640B1B\n.word 0x94630786\n.word 0x00868025\n.word 0x30630080\n.word 0x10600006\n.word 0x00402021\n.word 0x24140002\n.word 0x24100100\n.word 0x24130032\n.word 0x08079709\n.word 0x241200C4\n.globl .L801E5B20\n.L801E5B20:\n.word 0x24140002\n.word 0x24130084\n.word 0x2412006A\n.word 0x24020068\n.word 0x00441023\n.word 0x00021FC2\n.word 0x00431021\n.word 0x00021043\n.word 0x24420028\n.word 0x240800BB\n.word 0x2411000D\n.word 0xAFA20010\n.word 0x0807970A\n.word 0xAFA80014\n.globl .L801E5B58\n.L801E5B58:\n.word 0x3C028007\n.word 0x90507E91\n.word 0x3C02801E\n.word 0x245558B0\n.word 0x24140003\n.word 0x24130031\n.word 0x241200A9\n.word 0x08079709\n.word 0x241600A0\n.globl .L801E5B7C\n.L801E5B7C:\n.word 0x3C02801F\n.word 0x24429604\n.word 0x00171840\n.word 0x00621821\n.word 0x90640000\n.word 0x90630001\n.word 0x00000000\n.word 0x0064102A\n.word 0x1440001B\n.word 0x00008021\n.word 0x24050001\n.word 0x00851004\n.globl .L801E5BAC\n.L801E5BAC:\n.word 0x02028025\n.word 0x24840001\n.word 0x0064102A\n.word 0x1040FFFC\n.word 0x00851004\n.word 0x08079704\n.word 0x3C028002\n.globl .L801E5BC8\n.L801E5BC8:\n.word 0x3C02801F\n.word 0x24429604\n.word 0x00171840\n.word 0x00621821\n.word 0x90640000\n.word 0x90630001\n.word 0x00000000\n.word 0x0064102A\n.word 0x14400008\n.word 0x00008021\n.word 0x24050001\n.word 0x00851004\n.globl .L801E5BF8\n.L801E5BF8:\n.word 0x02028025\n.word 0x24840001\n.word 0x0064102A\n.word 0x1040FFFC\n.word 0x00851004\n.globl .L801E5C0C\n.L801E5C0C:\n.word 0x3C028002\n.globl .L801E5C10\n.L801E5C10:\n.word 0x24550960\n.word 0x24140002\n.word 0x24130032\n.word 0x241200C4\n.globl .L801E5C20\n.L801E5C20:\n.word 0x0000B021\n.globl .L801E5C24\n.L801E5C24:\n.word 0x2411000D\n.globl .L801E5C28\n.L801E5C28:\n.word 0x3C02801F\n.word 0x2444A2B4\n.word 0x00001821\n.word 0x24050001\n.word 0x00651004\n.globl .L801E5C3C\n.L801E5C3C:\n.word 0x02021024\n.word 0x10400004\n.word 0x00000000\n.word 0xA0830000\n.word 0x24840001\n.word 0x27DE0001\n.globl .L801E5C54\n.L801E5C54:\n.word 0x24630001\n.word 0x28620020\n.word 0x1440FFF7\n.word 0x00651004\n.word 0x28620040\n.word 0x10400008\n.word 0x3C07801F\n.word 0x240500FF\n.globl .L801E5C74\n.L801E5C74:\n.word 0xA0850000\n.word 0x24630001\n.word 0x28620040\n.word 0x1440FFFC\n.word 0x24840001\n.word 0x3C07801F\n.globl .L801E5C8C\n.L801E5C8C:\n.word 0x24E7A294\n.word 0xA0F70008\n.word 0xA0F4000C\n.word 0xA0FE000D\n.word 0x97A80010\n.word 0x00000000\n.word 0xA4E8000E\n.word 0x97A80014\n.word 0x00000000\n.word 0xA4E80010\n.word 0x93A8001C\n.word 0x00000000\n.word 0xA0E80009\n.word 0x97A80018\n.word 0xA4F30014\n.word 0xA4F20016\n.word 0xA4F60018\n.word 0xA4F1001A\n.word 0xACF5001C\n.word 0xA4E80012\n.word 0x8FA80020\n.word 0x00000000\n.word 0xACE80000\n.word 0x8FA80024\n.word 0x00000000\n.word 0xACE80004\n.word 0x8FBF004C\n.word 0x8FBE0048\n.word 0x8FB70044\n.word 0x8FB60040\n.word 0x8FB5003C\n.word 0x8FB40038\n.word 0x8FB30034\n.word 0x8FB20030\n.word 0x8FB1002C\n.word 0x8FB00028\n.word 0x27BD0050\n.word 0x03E00008\n.word 0x00000000\n.size func_801E5928, . - func_801E5928\n.end func_801E5928");

__asm__(".globl func_801E5D28\nfunc_801E5D28:\n\t.word 0x27BDFFC0\n\t.word 0xAFBE0038\n\t.word 0x0080F021\n\t.word 0x3C048007\n\t.word 0xAFBF003C\n\t.word 0xAFB70034\n\t.word 0xAFB60030\n\t.word 0xAFB5002C\n\t.word 0xAFB40028\n\t.word 0xAFB30024\n\t.word 0xAFB20020\n\t.word 0xAFB1001C\n\t.word 0xAFB00018\n\t.word 0xAFA50044\n\t.word 0xAFA60048\n\t.word 0xAFA7004C\n\t.word 0x93C30036\n\t.word 0x24847378\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x00021080\n\t.word 0x00431023\n\t.word 0x000210C0\n\t.word 0x00441021\n\t.word 0x3C03801F\n\t.word 0x2474A294\n\t.word 0x90420498\n\t.word 0x9283000D\n\t.word 0x00000000\n\t.word 0x106000F7\n\t.word 0xAFA20010\n\t.word 0x00008821\n\t.word 0x0220B821\n\t.word 0x0220B021\n\t.word 0x03C21021\n\t.word 0x90550041\n\t.word 0x9283000C\n\t.word 0x24020001\n\t.word 0x1062001A\n\t.word 0x02209021\n\t.word 0x28620002\n\t.word 0x10400005\n\t.word 0x24020002\n\t.word 0x10600009\n\t.word 0x001517C2\n\t.word 0x08079790\n\t.word 0x00000000\n\t.word 0x10620013\n\t.word 0x24020003\n\t.word 0x10620004\n\t.word 0x001517C2\n\t.word 0x08079790\n\t.word 0x00000000\n\t.word 0x24160001\n\t.word 0x02A21021\n\t.word 0x00029843\n\t.word 0x02601821\n\t.word 0x00031040\n\t.word 0x02A29823\n\t.word 0x00608021\n\t.word 0x9282000D\n\t.word 0x24110001\n\t.word 0x24420001\n\t.word 0x08079790\n\t.word 0x00024043\n\t.word 0x24120002\n\t.word 0x24160001\n\t.word 0x00009821\n\t.word 0x02A08021\n\t.word 0x9288000D\n\t.word 0x8FA90044\n\t.word 0x00000000\n\t.word 0x31221000\n\t.word 0x10400009\n\t.word 0x02001021\n\t.word 0x2610FFFF\n\t.word 0x06010002\n\t.word 0x00000000\n\t.word 0x2510FFFF\n\t.word 0x10500010\n\t.word 0x2A020002\n\t.word 0x080797A7\n\t.word 0x00000000\n\t.word 0x31224000\n\t.word 0x1040000A\n\t.word 0x02001821\n\t.word 0x26100001\n\t.word 0x0208102A\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x00008021\n\t.word 0x10700004\n\t.word 0x2A020002\n\t.word 0x0C00C352\n\t.word 0x24040001\n\t.word 0x2A020002\n\t.word 0x1040000F\n\t.word 0x00000000\n\t.word 0x9282000C\n\t.word 0x00000000\n\t.word 0x1440000B\n\t.word 0x00000000\n\t.word 0x12000007\n\t.word 0x24110001\n\t.word 0x3C028008\n\t.word 0x94428098\n\t.word 0x34128000\n\t.word 0x30420001\n\t.word 0x080797B9\n\t.word 0x2C510001\n\t.word 0x24120001\n\t.word 0x24170001\n\t.word 0x16000007\n\t.word 0x24020001\n\t.word 0x9283000C\n\t.word 0x00000000\n\t.word 0x14620003\n\t.word 0x00000000\n\t.word 0x0040B821\n\t.word 0x00408821\n\t.word 0x8FA90044\n\t.word 0x00000000\n\t.word 0x31228000\n\t.word 0x10400018\n\t.word 0x24020001\n\t.word 0x1622002F\n\t.word 0x00000000\n\t.word 0x12E0000E\n\t.word 0x3C028007\n\t.word 0x24517378\n\t.word 0x96220D20\n\t.word 0x00000000\n\t.word 0x00521024\n\t.word 0x14400027\n\t.word 0x00000000\n\t.word 0x0C00C352\n\t.word 0x24040001\n\t.word 0x96220D20\n\t.word 0x00000000\n\t.word 0x00521025\n\t.word 0x080797F7\n\t.word 0xA6220D20\n\t.word 0x1260001E\n\t.word 0x00000000\n\t.word 0x0C00C352\n\t.word 0x24040001\n\t.word 0x080797F7\n\t.word 0x00009821\n\t.word 0x31222000\n\t.word 0x10400017\n\t.word 0x24020001\n\t.word 0x16220015\n\t.word 0x00000000\n\t.word 0x12E0000E\n\t.word 0x3C028007\n\t.word 0x24517378\n\t.word 0x96220D20\n\t.word 0x00000000\n\t.word 0x00521024\n\t.word 0x1040000D\n\t.word 0x00000000\n\t.word 0x0C00C352\n\t.word 0x24040001\n\t.word 0x96220D20\n\t.word 0x00121827\n\t.word 0x00431024\n\t.word 0x080797F7\n\t.word 0xA6220D20\n\t.word 0x16600004\n\t.word 0x00000000\n\t.word 0x0C00C352\n\t.word 0x24040001\n\t.word 0x24130001\n\t.word 0x12E0000E\n\t.word 0x00000000\n\t.word 0x92820009\n\t.word 0x00000000\n\t.word 0x02020018\n\t.word 0x9692000E\n\t.word 0x96830010\n\t.word 0x00101080\n\t.word 0x00541021\n\t.word 0x8C420000\n\t.word 0x00009821\n\t.word 0xAFC20024\n\t.word 0x00004812\n\t.word 0x08079818\n\t.word 0x00698821\n\t.word 0x86820018\n\t.word 0x00000000\n\t.word 0x02620018\n\t.word 0x00002012\n\t.word 0x8685001A\n\t.word 0x00000000\n\t.word 0x02050018\n\t.word 0x96820014\n\t.word 0x96830016\n\t.word 0x00449021\n\t.word 0x00004012\n\t.word 0x12C00006\n\t.word 0x00688821\n\t.word 0x96820012\n\t.word 0x00000000\n\t.word 0x00A20018\n\t.word 0x00004812\n\t.word 0x02298823\n\t.word 0x9283000C\n\t.word 0x24020001\n\t.word 0x10620011\n\t.word 0x0000B021\n\t.word 0x28620002\n\t.word 0x10400005\n\t.word 0x24020002\n\t.word 0x10600009\n\t.word 0x00101040\n\t.word 0x0807982E\n\t.word 0x00000000\n\t.word 0x10620009\n\t.word 0x24020003\n\t.word 0x10620004\n\t.word 0x00101040\n\t.word 0x0807982E\n\t.word 0x00000000\n\t.word 0x2416FFFC\n\t.word 0x0807982E\n\t.word 0x0262A821\n\t.word 0x2416FFFF\n\t.word 0x0200A821\n\t.word 0x8FA90010\n\t.word 0x00000000\n\t.word 0x03C91021\n\t.word 0x16E00013\n\t.word 0xA0550041\n\t.word 0x8E83001C\n\t.word 0x02B62021\n\t.word 0x04800006\n\t.word 0x3C02801F\n\t.word 0x2442A2B4\n\t.word 0x00821021\n\t.word 0x90440000\n\t.word 0x0807983E\n\t.word 0x240200FF\n\t.word 0x02002021\n\t.word 0x240200FF\n\t.word 0x10820005\n\t.word 0x00000000\n\t.word 0x0060F809\n\t.word 0x00000000\n\t.word 0x08079845\n\t.word 0xAFC20024\n\t.word 0xAFC00024\n\t.word 0x00002021\n\t.word 0x8FA9004C\n\t.word 0x02203021\n\t.word 0x0C07C265\n\t.word 0x02492821\n\t.word 0x93C30036\n\t.word 0x24020004\n\t.word 0x14620012\n\t.word 0x00000000\n\t.word 0x8FA90048\n\t.word 0x00000000\n\t.word 0x31220040\n\t.word 0x1040000D\n\t.word 0x00000000\n\t.word 0x0C00C352\n\t.word 0x24040002\n\t.word 0x3C028007\n\t.word 0x24427378\n\t.word 0x90430B1A\n\t.word 0x90440B1B\n\t.word 0x02002821\n\t.word 0x0C00D6A9\n\t.word 0x00832025\n\t.word 0xA3C2003A\n\t.word 0x24020001\n\t.word 0xA3C2003C\n\t.word 0x8FBF003C\n\t.word 0x8FBE0038\n\t.word 0x8FB70034\n\t.word 0x8FB60030\n\t.word 0x8FB5002C\n\t.word 0x8FB40028\n\t.word 0x8FB30024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0040\n\t.word 0x03E00008\n\t.word 0x00000000\n");

__asm__(".globl func_801E61B0\nfunc_801E61B0:\n\t.word 0x27BDFFD8\n\t.word 0xAFB10014\n\t.word 0x00808821\n\t.word 0xAFB20018\n\t.word 0x00A09021\n\t.word 0xAFB3001C\n\t.word 0x00C09821\n\t.word 0xAFBF0020\n\t.word 0xAFB00010\n\t.word 0x96220034\n\t.word 0x24041000\n\t.word 0x0C079600\n\t.word 0x00822023\n\t.word 0x00021840\n\t.word 0x00621821\n\t.word 0x000319C0\n\t.word 0x04610002\n\t.word 0x3C108007\n\t.word 0x24630FFF\n\t.word 0x26107378\n\t.word 0x02202021\n\t.word 0x00033B03\n\t.word 0x02402821\n\t.word 0x02603021\n\t.word 0x96020D20\n\t.word 0x00073823\n\t.word 0x38428000\n\t.word 0x0C07974A\n\t.word 0xA6020D20\n\t.word 0x96020D20\n\t.word 0x00000000\n\t.word 0x38428000\n\t.word 0xA6020D20\n\t.word 0x8FBF0020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000\n");

void func_801E6254(void *arg0) {
    __asm__ __volatile__(".word 0x00003821\n\t.word 0x00803021\n\t.word 0x90820039\n\t.word 0x94C3002E\n\t.word 0x10470002\n\t.word 0x246300AA\n\t.word 0x00001821\n\t.word 0x04600005\n\t.word 0x28621001\n\t.word 0x10400004\n\t.word 0x24051000\n\t.word 0x080798A3\n\t.word 0x00602821\n\t.word 0x00002821\n\t.word 0xA4C5002E\n\t.word 0x24E70001\n\t.word 0x28E20004\n\t.word 0x1440FFF0\n\t.word 0x24C60002");
}

__asm__(".section .rodata\n.align 3\n.globl jtbl_801E94F8\njtbl_801E94F8:\n.word .L801E6340\n.word .L801E6358\n.word .L801E6380\n.word .L801E6388\n.word .L801E6574\n.word .L801E65FC\n.word .L801E6644\n.word .L801E66CC\n.word .L801E6718\n.word .L801E673C\n.word .L801E67E0\n.word .L801E67E8\n.section .text\n.globl func_801E62A8\n.type func_801E62A8, @function\nfunc_801E62A8:\n.ent func_801E62A8\n.word 0x27BDFFD8\n.word 0xAFB00010\n.word 0x3C028020\n.word 0x2442AB00\n.word 0x3C03801F\n.word 0xAFBF0024\n.word 0xAFB40020\n.word 0xAFB3001C\n.word 0xAFB20018\n.word 0xAFB10014\n.word 0x9454001A\n.word 0x9063A28D\n.word 0x9452001C\n.word 0x1060000A\n.word 0x00808021\n.word 0x0C07C480\n.word 0x00000000\n.word 0x10400006\n.word 0x2403000B\n.word 0x96020010\n.word 0x00000000\n.word 0x10430003\n.word 0x26110010\n.word 0xA6030010\n.globl .L801E6308\n.L801E6308:\n.word 0x26110010\n.globl .L801E630C\n.L801E630C:\n.word 0x96020010\n.globl .L801E6310\n.L801E6310:\n.word 0x00000000\n.word 0x3043FFFF\n.word 0x2C62000C\n.word 0x1040013F\n.word 0x3C02801F\n.word 0x244294F8\n.word 0x00031880\n.word 0x00621821\n.word 0x8C620000\n.word 0x00000000\n.word 0x00400008\n.word 0x00000000\n.globl .L801E6340\n.L801E6340:\n.word 0x3C05801F\n.word 0x92040036\n.word 0x0C07D4DF\n.word 0x24A59EE4\n.word 0x08079A06\n.word 0x24020001\n.globl .L801E6358\n.L801E6358:\n.word 0x9602002A\n.word 0x00000000\n.word 0x24420100\n.word 0xA602002A\n.word 0x3042FFFF\n.word 0x2C421000\n.word 0x1440012A\n.word 0x24021000\n.word 0x08079A05\n.word 0xA602002A\n.globl .L801E6380\n.L801E6380:\n.word 0x08079A06\n.word 0x24020003\n.globl .L801E6388\n.L801E6388:\n.word 0x0C079895\n.word 0x02002021\n.word 0x32420010\n.word 0x10400024\n.word 0x24020003\n.word 0x92030039\n.word 0x00000000\n.word 0x14620017\n.word 0x24020004\n.word 0x92030036\n.word 0x00000000\n.word 0x14620013\n.word 0x3C028007\n.word 0x90427E92\n.word 0x8203003A\n.word 0x00000000\n.word 0x00621007\n.word 0x30420001\n.word 0x10400009\n.word 0x00000000\n.word 0x8202003C\n.word 0x00000000\n.word 0x10400005\n.word 0x00000000\n.word 0x0C00C352\n.word 0x24040003\n.word 0x080798C4\n.word 0x24020008\n.globl .L801E63F8\n.L801E63F8:\n.word 0x9203003A\n.word 0x3C028007\n.word 0xA0437E83\n.globl .L801E6404\n.L801E6404:\n.word 0x0C00C352\n.word 0x24040003\n.word 0x92020039\n.word 0x00000000\n.word 0x10400003\n.word 0x2402000A\n.word 0x0807990A\n.word 0xA2000039\n.globl .L801E6424\n.L801E6424:\n.word 0xA6220000\n.globl .L801E6428\n.L801E6428:\n.word 0x32820040\n.word 0x1040001B\n.word 0x32420080\n.word 0x8602002C\n.word 0x00000000\n.word 0x14400017\n.word 0x32420080\n.word 0x92020039\n.word 0x24130003\n.word 0x10530013\n.word 0x32420080\n.word 0x0C00C352\n.word 0x24040002\n.word 0x92020039\n.word 0x00000000\n.word 0x24420001\n.word 0xA2020039\n.word 0x304200FF\n.word 0x14530004\n.word 0x00000000\n.word 0x92040036\n.word 0x0C07964A\n.word 0x00000000\n.globl .L801E6484\n.L801E6484:\n.word 0x92020039\n.word 0x00000000\n.word 0x2C420004\n.word 0x14400002\n.word 0x32420080\n.word 0xA2000039\n.globl .L801E649C\n.L801E649C:\n.word 0x1040000F\n.word 0x00000000\n.word 0x8602002C\n.word 0x00000000\n.word 0x1440000B\n.word 0x24130003\n.word 0x92020039\n.word 0x00000000\n.word 0x1053000B\n.word 0x00000000\n.word 0x0C00C352\n.word 0x24040002\n.word 0x92040036\n.word 0x0C07964A\n.word 0x00000000\n.word 0xA2130039\n.globl .L801E64DC\n.L801E64DC:\n.word 0x92030039\n.word 0x24020003\n.word 0x14620008\n.word 0x00000000\n.globl .L801E64EC\n.L801E64EC:\n.word 0x8202003B\n.word 0x00000000\n.word 0x04410004\n.word 0x02002021\n.word 0x02802821\n.word 0x0C07986C\n.word 0x02403021\n.globl .L801E6508\n.L801E6508:\n.word 0x92020039\n.word 0x00000000\n.word 0x144000C2\n.word 0x32420004\n.word 0x1040000B\n.word 0x32420008\n.word 0x8E020020\n.word 0x00000000\n.word 0x90420023\n.word 0x00000000\n.word 0x2C420002\n.word 0x14400004\n.word 0x32420008\n.word 0x24020004\n.word 0xA6220000\n.word 0x32420008\n.globl .L801E6548\n.L801E6548:\n.word 0x104000B4\n.word 0x00000000\n.word 0x8E020020\n.word 0x00000000\n.word 0x90420023\n.word 0x00000000\n.word 0x2C420002\n.word 0x144000AD\n.word 0x24020006\n.word 0x08079A07\n.word 0xA6220000\n.globl .L801E6574\n.L801E6574:\n.word 0x0C00C352\n.word 0x24040001\n.word 0x92020036\n.word 0x92040036\n.word 0x8E030020\n.word 0xA2020037\n.word 0x94650020\n.word 0x0C07D597\n.word 0x00000000\n.word 0x3C03801F\n.word 0x2467A0B4\n.word 0x3C03801F\n.word 0x24669EE4\n.word 0x24C801D0\n.word 0xA2020036\n.globl .L801E65B0\n.L801E65B0:\n.word 0x8CC20000\n.word 0x8CC30004\n.word 0x8CC40008\n.word 0x8CC5000C\n.word 0xACE20000\n.word 0xACE30004\n.word 0xACE40008\n.word 0xACE5000C\n.word 0x24C60010\n.word 0x14C8FFF6\n.word 0x24E70010\n.word 0x3C05801F\n.word 0x92040036\n.word 0x0C07D4DF\n.word 0x24A59EE4\n.word 0x2402F080\n.word 0xA602002C\n.word 0x08079A06\n.word 0x24020005\n.globl .L801E65FC\n.L801E65FC:\n.word 0x9602002C\n.word 0x00000000\n.word 0x24420080\n.word 0xA602002C\n.word 0x00021400\n.word 0x04400003\n.word 0x24020003\n.word 0xA600002C\n.word 0xA6220000\n.globl .L801E6620\n.L801E6620:\n.word 0x32420004\n.word 0x10400002\n.word 0x24020004\n.word 0xA6220000\n.globl .L801E6630\n.L801E6630:\n.word 0x32420008\n.word 0x10400079\n.word 0x24020006\n.word 0x08079A07\n.word 0xA6220000\n.globl .L801E6644\n.L801E6644:\n.word 0x0C00C352\n.word 0x24040001\n.word 0x92020036\n.word 0x92040036\n.word 0x8E030020\n.word 0xA2020037\n.word 0x94650020\n.word 0x0C07D5B9\n.word 0x00000000\n.word 0x3C03801F\n.word 0x2467A0B4\n.word 0x3C03801F\n.word 0x24669EE4\n.word 0x24C801D0\n.word 0xA2020036\n.globl .L801E6680\n.L801E6680:\n.word 0x8CC20000\n.word 0x8CC30004\n.word 0x8CC40008\n.word 0x8CC5000C\n.word 0xACE20000\n.word 0xACE30004\n.word 0xACE40008\n.word 0xACE5000C\n.word 0x24C60010\n.word 0x14C8FFF6\n.word 0x24E70010\n.word 0x3C05801F\n.word 0x92040036\n.word 0x0C07D4DF\n.word 0x24A59EE4\n.word 0x24020F80\n.word 0xA602002C\n.word 0x08079A06\n.word 0x24020007\n.globl .L801E66CC\n.L801E66CC:\n.word 0x9602002C\n.word 0x00000000\n.word 0x2442FF80\n.word 0xA602002C\n.word 0x00021400\n.word 0x1C400005\n.word 0x32420004\n.word 0x24020003\n.word 0xA600002C\n.word 0xA6220000\n.word 0x32420004\n.globl .L801E66F8\n.L801E66F8:\n.word 0x10400002\n.word 0x24020004\n.word 0xA6220000\n.globl .L801E6704\n.L801E6704:\n.word 0x32420008\n.word 0x10400044\n.word 0x24020006\n.word 0x08079A07\n.word 0xA6220000\n.globl .L801E6718\n.L801E6718:\n.word 0x0C079634\n.word 0x24040010\n.word 0x00402021\n.word 0x0C07DCA3\n.word 0x24050068\n.word 0x24020001\n.word 0xA202003B\n.word 0x08079A06\n.word 0x24020009\n.globl .L801E673C\n.L801E673C:\n.word 0x02802021\n.word 0x8206003B\n.word 0x0C07D9DA\n.word 0x24050002\n.word 0xA202003B\n.word 0x32420040\n.word 0x10400012\n.word 0x32420010\n.word 0x0C00C352\n.word 0x24040002\n.word 0x8202003B\n.word 0x00000000\n.word 0x10400003\n.word 0x2402FFFF\n.word 0x080799E5\n.word 0xA202003B\n.globl .L801E677C\n.L801E677C:\n.word 0x9203003A\n.word 0xA202003B\n.word 0x3C028007\n.word 0xA0437E83\n.word 0xA2000039\n.word 0xA200003C\n.globl .L801E6794\n.L801E6794:\n.word 0x24020003\n.word 0xA6220000\n.word 0x32420010\n.globl .L801E67A0\n.L801E67A0:\n.word 0x10400007\n.word 0x00000000\n.word 0x0C00C352\n.word 0x24040003\n.word 0x2402FFFF\n.word 0xA202003B\n.word 0x24020003\n.word 0xA6220000\n.globl .L801E67C0\n.L801E67C0:\n.word 0x8204003B\n.word 0x00000000\n.word 0x04800014\n.word 0x00000000\n.word 0x0C07DBE2\n.word 0x00000000\n.word 0x08079A07\n.word 0x00000000\n.globl .L801E67E0\n.L801E67E0:\n.word 0x08079A06\n.word 0x2402000B\n.globl .L801E67E8\n.L801E67E8:\n.word 0x9602002A\n.word 0x00000000\n.word 0x2442FF00\n.word 0xA602002A\n.word 0x3042FFFF\n.word 0x14400007\n.word 0x02002021\n.word 0x0C07C63F\n.word 0xA600002A\n.word 0x0C07C2EC\n.word 0x00000000\n.globl .L801E6814\n.L801E6814:\n.word 0x24020002\n.globl .L801E6818\n.L801E6818:\n.word 0xA6220000\n.globl .L801E681C\n.L801E681C:\n.word 0x92030039\n.word 0x24020001\n.word 0x10620009\n.word 0x28620002\n.word 0x10400005\n.word 0x24020002\n.word 0x10600005\n.word 0x3C02801F\n.word 0x08079A15\n.word 0x00000000\n.globl .L801E6844\n.L801E6844:\n.word 0x14620003\n.word 0x3C02801F\n.globl .L801E684C\n.L801E684C:\n.word 0xAE000024\n.word 0x3C02801F\n.globl .L801E6854\n.L801E6854:\n.word 0x9042A28D\n.word 0x00000000\n.word 0x10400008\n.word 0x24020001\n.word 0x9604002A\n.word 0x0C07C252\n.word 0x00000000\n.word 0x9604002A\n.word 0x0C07C76C\n.word 0x00000000\n.word 0x24020001\n.globl .L801E6880\n.L801E6880:\n.word 0x8FBF0024\n.word 0x8FB40020\n.word 0x8FB3001C\n.word 0x8FB20018\n.word 0x8FB10014\n.word 0x8FB00010\n.word 0x27BD0028\n.word 0x03E00008\n.word 0x00000000\n.size func_801E62A8, . - func_801E62A8\n.end func_801E62A8");

__asm__(".globl func_801E68A4\nfunc_801E68A4:\n\t.word 0x27BDFF40\n\t.word 0xAFB400A8\n\t.word 0x0080A021\n\t.word 0x8FA400D0\n\t.word 0xAFB200A0\n\t.word 0x00A09021\n\t.word 0xAFB600B0\n\t.word 0x00C0B021\n\t.word 0xAFB700B4\n\t.word 0x00E0B821\n\t.word 0xAFB500AC\n\t.word 0x3C158020\n\t.word 0xAFB300A4\n\t.word 0x26B3AB00\n\t.word 0xAFBF00B8\n\t.word 0xAFB1009C\n\t.word 0x10800010\n\t.word 0xAFB00098\n\t.word 0x27A50018\n\t.word 0x2406FFFF\n\t.word 0x26D0000A\n\t.word 0x0C00BDA2\n\t.word 0x26F10009\n\t.word 0x02802021\n\t.word 0x02402821\n\t.word 0x02003021\n\t.word 0x02203821\n\t.word 0x27A20018\n\t.word 0xAFA20010\n\t.word 0x24020007\n\t.word 0x0C07C3FB\n\t.word 0xAFA20014\n\t.word 0x00409021\n\t.word 0x02802021\n\t.word 0x02402821\n\t.word 0x24061000\n\t.word 0x3C028008\n\t.word 0x8C473848\n\t.word 0x24020055\n\t.word 0xA2620010\n\t.word 0x24020144\n\t.word 0xA2600011\n\t.word 0xA6B6AB00\n\t.word 0xA6620004\n\t.word 0x2402001A\n\t.word 0xA6770002\n\t.word 0x0C07BE6B\n\t.word 0xA6620006\n\t.word 0x8FBF00B8\n\t.word 0x8FB700B4\n\t.word 0x8FB600B0\n\t.word 0x8FB500AC\n\t.word 0x8FB400A8\n\t.word 0x8FB300A4\n\t.word 0x8FB200A0\n\t.word 0x8FB1009C\n\t.word 0x8FB00098\n\t.word 0x27BD00C0\n\t.word 0x03E00008\n\t.word 0x00000000\n");

/**
 * @brief Configure and draw a status menu panel border.
 *
 * Sets up g_menuDisplayCfg with no icon, position from a2/a3,
 * fixed size (0xF4 x 0x12), then draws via DrawMenuWindow.
 *
 * @param a0 Display list pointer
 * @param a1 OT pointer
 * @param a2 X position
 * @param a3 Y position
 */
void func_801E6994(s32 a0, s32 a1, s16 a2, s16 a3) {

    s32 cfg = (s32)&g_menuDisplayCfg;

    *(u8 *)(cfg + 0x10) = 0;
    *(u8 *)(cfg + 0x11) = 0;
    *(s16 *)cfg = a2;
    *(s16 *)(cfg + 0x4) = 0xF4;
    *(s16 *)(cfg + 0x6) = 0x12;
    *(s16 *)(cfg + 0x2) = a3;
    DrawMenuWindow(a0, a1, ONE, g_menuTint[MENU_TINT_NORMAL]);
}

__asm__(".globl func_801E69E4\nfunc_801E69E4:\n\t.word 0x27BDFFC0\n\t.word 0xAFB70034\n\t.word 0x00A0B821\n\t.word 0xAFB20020\n\t.word 0x00C09021\n\t.word 0xAFB5002C\n\t.word 0x3C038007\n\t.word 0xAFB30024\n\t.word 0x8FB30054\n\t.word 0x246573C8\n\t.word 0xAFBF003C\n\t.word 0xAFBE0038\n\t.word 0xAFB60030\n\t.word 0xAFB40028\n\t.word 0xAFB1001C\n\t.word 0xAFB00018\n\t.word 0x00131100\n\t.word 0x00531021\n\t.word 0x00021080\n\t.word 0x00451021\n\t.word 0x90420011\n\t.word 0x8FB40050\n\t.word 0x30420001\n\t.word 0x14400003\n\t.word 0x00E0A821\n\t.word 0x08079AD4\n\t.word 0x02401021\n\t.word 0x90820036\n\t.word 0x02602021\n\t.word 0x00021880\n\t.word 0x00621821\n\t.word 0x00031880\n\t.word 0x00621823\n\t.word 0x000318C0\n\t.word 0x24A20440\n\t.word 0x0C07C890\n\t.word 0x0062F021\n\t.word 0x0C07CFED\n\t.word 0x00402021\n\t.word 0x02601821\n\t.word 0x06610002\n\t.word 0x0040B021\n\t.word 0x26630007\n\t.word 0x000318C3\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x00021140\n\t.word 0x02A2A821\n\t.word 0x000318C0\n\t.word 0x02631823\n\t.word 0x00031040\n\t.word 0x00431021\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x0282A021\n\t.word 0x0C008302\n\t.word 0x26640040\n\t.word 0x02A08021\n\t.word 0x02E02021\n\t.word 0x02402821\n\t.word 0x02003021\n\t.word 0x02808821\n\t.word 0x02203821\n\t.word 0xAFA20010\n\t.word 0x0C07C3FB\n\t.word 0xAFB60014\n\t.word 0x97C30058\n\t.word 0x00000000\n\t.word 0x02631807\n\t.word 0x30630001\n\t.word 0x1060000B\n\t.word 0x00409021\n\t.word 0x02E02021\n\t.word 0x02402821\n\t.word 0x240600C0\n\t.word 0x3C028008\n\t.word 0x8C423848\n\t.word 0x2607FFF6\n\t.word 0xAFB10010\n\t.word 0x0C00BFCD\n\t.word 0xAFA20014\n\t.word 0x00409021\n\t.word 0x02E02021\n\t.word 0x02402821\n\t.word 0x26A60065\n\t.word 0x00131040\n\t.word 0x005E1021\n\t.word 0x94420070\n\t.word 0x26870003\n\t.word 0x0C07D3AA\n\t.word 0xAFA20010\n\t.word 0x8FBF003C\n\t.word 0x8FBE0038\n\t.word 0x8FB70034\n\t.word 0x8FB60030\n\t.word 0x8FB5002C\n\t.word 0x8FB40028\n\t.word 0x8FB30024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0040\n\t.word 0x03E00008\n\t.word 0x00000000\n");

__asm__(".globl func_801E6B84\nfunc_801E6B84:\n\t.word 0x27BDFFC0\n\t.word 0xAFB5002C\n\t.word 0x0080A821\n\t.word 0xAFB30024\n\t.word 0x00A09821\n\t.word 0xAFB70034\n\t.word 0x00E0B821\n\t.word 0xAFB60030\n\t.word 0x8FB60050\n\t.word 0x3C028020\n\t.word 0xAFB20020\n\t.word 0x2452AB00\n\t.word 0xAFB40028\n\t.word 0x26F4001A\n\t.word 0xAFB00018\n\t.word 0x00008021\n\t.word 0xAFBF0038\n\t.word 0xAFB1001C\n\t.word 0x26D10009\n\t.word 0x02A02021\n\t.word 0x02602821\n\t.word 0x02803821\n\t.word 0xAFB10010\n\t.word 0x0C079A79\n\t.word 0xAFB00014\n\t.word 0x00403021\n\t.word 0x26100001\n\t.word 0x2A020010\n\t.word 0x1440FFF7\n\t.word 0x02A02021\n\t.word 0x02602021\n\t.word 0x00C02821\n\t.word 0x3C028008\n\t.word 0x8FA60054\n\t.word 0x8C473848\n\t.word 0x24020050\n\t.word 0xA2420010\n\t.word 0x24020150\n\t.word 0xA6420004\n\t.word 0x24020077\n\t.word 0xA2400011\n\t.word 0xA6570000\n\t.word 0xA6560002\n\t.word 0x0C07BE6B\n\t.word 0xA6420006\n\t.word 0x8FBF0038\n\t.word 0x8FB70034\n\t.word 0x8FB60030\n\t.word 0x8FB5002C\n\t.word 0x8FB40028\n\t.word 0x8FB30024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0040\n\t.word 0x03E00008\n\t.word 0x00000000\n");

__asm__(".globl func_801E6C68\nfunc_801E6C68:\n\t.word 0x27BDFFA8\n\t.word 0xAFBE0050\n\t.word 0x0080F021\n\t.word 0xAFB3003C\n\t.word 0x00A09821\n\t.word 0x3C02801F\n\t.word 0xAFB60048\n\t.word 0x245695A8\n\t.word 0xAFB7004C\n\t.word 0x0000B821\n\t.word 0x3C038008\n\t.word 0x90633858\n\t.word 0x24040014\n\t.word 0xAFBF0054\n\t.word 0xAFB50044\n\t.word 0xAFB40040\n\t.word 0xAFB20038\n\t.word 0xAFB10034\n\t.word 0xAFB00030\n\t.word 0xAFA60060\n\t.word 0xAFA70064\n\t.word 0x0C07DABF\n\t.word 0xAFA30028\n\t.word 0x26D50003\n\t.word 0xAFA2002C\n\t.word 0x96C30000\n\t.word 0x240200FF\n\t.word 0x10620047\n\t.word 0x03C02021\n\t.word 0x02602821\n\t.word 0x00603021\n\t.word 0x92A2FFFF\n\t.word 0x8FA80060\n\t.word 0x8FA90064\n\t.word 0x01029021\n\t.word 0x92A20000\n\t.word 0x3C088008\n\t.word 0x01228821\n\t.word 0x8D023848\n\t.word 0x02403821\n\t.word 0xAFB10010\n\t.word 0x0C00BFCD\n\t.word 0xAFA20014\n\t.word 0x00171840\n\t.word 0x3C09801F\n\t.word 0x25299EE4\n\t.word 0x00691821\n\t.word 0x94700194\n\t.word 0x00409821\n\t.word 0x0C07D443\n\t.word 0x02002021\n\t.word 0x00402021\n\t.word 0x8FA60028\n\t.word 0x0C00BCA5\n\t.word 0x27A50018\n\t.word 0x0C0083E1\n\t.word 0x2404000B\n\t.word 0x27B4001A\n\t.word 0x02802021\n\t.word 0x90470000\n\t.word 0x8FA60028\n\t.word 0x0C00BCBB\n\t.word 0x24050002\n\t.word 0x02002021\n\t.word 0x0C07D451\n\t.word 0x24100007\n\t.word 0x1040000A\n\t.word 0x03C02021\n\t.word 0x02602821\n\t.word 0x240600AF\n\t.word 0x3C088008\n\t.word 0x8D023848\n\t.word 0x26470012\n\t.word 0xAFB10010\n\t.word 0x0C00BFCD\n\t.word 0xAFA20014\n\t.word 0x00409821\n\t.word 0x26520036\n\t.word 0x26310004\n\t.word 0x03C02021\n\t.word 0x02602821\n\t.word 0x02403021\n\t.word 0x02203821\n\t.word 0xAFB40010\n\t.word 0x0C00B15B\n\t.word 0xAFB00014\n\t.word 0x03C02021\n\t.word 0x00402821\n\t.word 0x26460018\n\t.word 0x8FA9002C\n\t.word 0x26270001\n\t.word 0xAFB00014\n\t.word 0x0C00B15B\n\t.word 0xAFA90010\n\t.word 0x00409821\n\t.word 0x26F70001\n\t.word 0x26B50004\n\t.word 0x08079B33\n\t.word 0x26D60004\n\t.word 0x0C00DEB7\n\t.word 0x00000000\n\t.word 0x24030004\n\t.word 0x14430006\n\t.word 0x240200D3\n\t.word 0x240200FF\n\t.word 0x3C088020\n\t.word 0x2508AB00\n\t.word 0x08079B8A\n\t.word 0xA1020010\n\t.word 0x3C098020\n\t.word 0x2529AB00\n\t.word 0xA1220010\n\t.word 0x03C02021\n\t.word 0x02602821\n\t.word 0x3C028008\n\t.word 0x3C088020\n\t.word 0x8C473848\n\t.word 0x8FA60068\n\t.word 0x2508AB00\n\t.word 0xA1000011\n\t.word 0x97A90060\n\t.word 0x240200C2\n\t.word 0xA5090000\n\t.word 0x97A90064\n\t.word 0xA5020004\n\t.word 0x2402003D\n\t.word 0xA5020006\n\t.word 0x0C07BE6B\n\t.word 0xA5090002\n\t.word 0x8FBF0054\n\t.word 0x8FBE0050\n\t.word 0x8FB7004C\n\t.word 0x8FB60048\n\t.word 0x8FB50044\n\t.word 0x8FB40040\n\t.word 0x8FB3003C\n\t.word 0x8FB20038\n\t.word 0x8FB10034\n\t.word 0x8FB00030\n\t.word 0x27BD0058\n\t.word 0x03E00008\n\t.word 0x00000000\n");

__asm__(".globl func_801E6EA0\nfunc_801E6EA0:\n\t.word 0x27BDFFA8\n\t.word 0xAFBE0050\n\t.word 0x0080F021\n\t.word 0xAFB20038\n\t.word 0x00A09021\n\t.word 0x3C02801F\n\t.word 0xAFB40040\n\t.word 0x245495CC\n\t.word 0xAFB50044\n\t.word 0x0000A821\n\t.word 0x3C038008\n\t.word 0xAFB7004C\n\t.word 0x90773858\n\t.word 0x24040014\n\t.word 0xAFBF0054\n\t.word 0xAFB60048\n\t.word 0xAFB3003C\n\t.word 0xAFB10034\n\t.word 0xAFB00030\n\t.word 0xAFA60060\n\t.word 0x0C07DABF\n\t.word 0xAFA70064\n\t.word 0x27B6001A\n\t.word 0x26930003\n\t.word 0xAFA20028\n\t.word 0x96830000\n\t.word 0x240200FF\n\t.word 0x10620038\n\t.word 0x03C02021\n\t.word 0x02402821\n\t.word 0x9270FFFF\n\t.word 0x92710000\n\t.word 0x26730004\n\t.word 0x00603021\n\t.word 0x26940004\n\t.word 0x3C028008\n\t.word 0x8FA80060\n\t.word 0x8FA90064\n\t.word 0x8C423848\n\t.word 0x01108021\n\t.word 0x01318821\n\t.word 0x02003821\n\t.word 0xAFB10010\n\t.word 0x0C00BFCD\n\t.word 0xAFA20014\n\t.word 0x00409021\n\t.word 0x26100036\n\t.word 0x26310004\n\t.word 0x3C08801F\n\t.word 0x25089EE4\n\t.word 0x02A81021\n\t.word 0x904401A4\n\t.word 0x0C07D441\n\t.word 0x26B50001\n\t.word 0x00402021\n\t.word 0x27A50018\n\t.word 0x0C00BCA5\n\t.word 0x02E03021\n\t.word 0x0C0083E1\n\t.word 0x2404000B\n\t.word 0x02C02021\n\t.word 0x24050002\n\t.word 0x90470000\n\t.word 0x0C00BCBB\n\t.word 0x02E03021\n\t.word 0x03C02021\n\t.word 0x02402821\n\t.word 0x02003021\n\t.word 0x02203821\n\t.word 0x24090007\n\t.word 0xAFB60010\n\t.word 0x0C00B15B\n\t.word 0xAFA90014\n\t.word 0x03C02021\n\t.word 0x00402821\n\t.word 0x26060018\n\t.word 0x26270001\n\t.word 0x8FA80028\n\t.word 0x24090007\n\t.word 0xAFA90014\n\t.word 0x0C00B15B\n\t.word 0xAFA80010\n\t.word 0x08079BC1\n\t.word 0x00409021\n\t.word 0x0C00DEB7\n\t.word 0x00000000\n\t.word 0x24030004\n\t.word 0x14430006\n\t.word 0x240200D1\n\t.word 0x240200FD\n\t.word 0x3C088020\n\t.word 0x2508AB00\n\t.word 0x08079C09\n\t.word 0xA1020010\n\t.word 0x3C098020\n\t.word 0x2529AB00\n\t.word 0xA1220010\n\t.word 0x03C02021\n\t.word 0x02402821\n\t.word 0x3C028008\n\t.word 0x3C088020\n\t.word 0x8C473848\n\t.word 0x8FA60068\n\t.word 0x2508AB00\n\t.word 0xA1000011\n\t.word 0x97A90060\n\t.word 0x240200C2\n\t.word 0xA5090000\n\t.word 0x97A90064\n\t.word 0xA5020004\n\t.word 0x24020064\n\t.word 0xA5020006\n\t.word 0x0C07BE6B\n\t.word 0xA5090002\n\t.word 0x8FBF0054\n\t.word 0x8FBE0050\n\t.word 0x8FB7004C\n\t.word 0x8FB60048\n\t.word 0x8FB50044\n\t.word 0x8FB40040\n\t.word 0x8FB3003C\n\t.word 0x8FB20038\n\t.word 0x8FB10034\n\t.word 0x8FB00030\n\t.word 0x27BD0058\n\t.word 0x03E00008\n\t.word 0x00000000\n");

__asm__(".globl func_801E709C\nfunc_801E709C:\n\t.word 0x27BDFFB0\n\t.word 0xAFB5003C\n\t.word 0x0080A821\n\t.word 0xAFB20030\n\t.word 0x00A09021\n\t.word 0xAFB60040\n\t.word 0x00C0B021\n\t.word 0xAFB70044\n\t.word 0x00E0B821\n\t.word 0x3C02801F\n\t.word 0xAFB00028\n\t.word 0x245095A8\n\t.word 0xAFB1002C\n\t.word 0x00008821\n\t.word 0x24040014\n\t.word 0x3C038008\n\t.word 0xAFB40038\n\t.word 0x90743858\n\t.word 0x3C028020\n\t.word 0xAFB30034\n\t.word 0x2453AB00\n\t.word 0xAFBF004C\n\t.word 0x0C07DABF\n\t.word 0xAFBE0048\n\t.word 0x0040F021\n\t.word 0x02201821\n\t.word 0x240500FF\n\t.word 0x3C02801F\n\t.word 0x24449EE4\n\t.word 0x96020000\n\t.word 0x00000000\n\t.word 0x10450032\n\t.word 0x00000000\n\t.word 0x908201C4\n\t.word 0x00000000\n\t.word 0x02221007\n\t.word 0x30420001\n\t.word 0x14400004\n\t.word 0x26E2000E\n\t.word 0x26310001\n\t.word 0x08079C44\n\t.word 0x26100004\n\t.word 0x02A02021\n\t.word 0x02402821\n\t.word 0x96060000\n\t.word 0xAFA20010\n\t.word 0x3C028008\n\t.word 0x8C423848\n\t.word 0x26C7000A\n\t.word 0x0C00BFCD\n\t.word 0xAFA20014\n\t.word 0x00409021\n\t.word 0x27A50018\n\t.word 0x3C02801F\n\t.word 0x9044A0A9\n\t.word 0x0C00BCA5\n\t.word 0x02803021\n\t.word 0x0C0083E1\n\t.word 0x2404000B\n\t.word 0x27B0001A\n\t.word 0x02002021\n\t.word 0x24050002\n\t.word 0x90470000\n\t.word 0x0C00BCBB\n\t.word 0x02803021\n\t.word 0x02A02021\n\t.word 0x02402821\n\t.word 0x26C6005A\n\t.word 0x26E70012\n\t.word 0xAFB00010\n\t.word 0x24100007\n\t.word 0x0C00B15B\n\t.word 0xAFB00014\n\t.word 0x02A02021\n\t.word 0x00402821\n\t.word 0x26C60072\n\t.word 0x26E70013\n\t.word 0xAFBE0010\n\t.word 0x0C00B15B\n\t.word 0xAFB00014\n\t.word 0x00409021\n\t.word 0x24030001\n\t.word 0x10600017\n\t.word 0x02401021\n\t.word 0x0C00DEB7\n\t.word 0x00000000\n\t.word 0x24030004\n\t.word 0x14430002\n\t.word 0x240200D2\n\t.word 0x240200FE\n\t.word 0xA2620010\n\t.word 0x02A02021\n\t.word 0x02402821\n\t.word 0x3C028008\n\t.word 0x8C473848\n\t.word 0x8FA60060\n\t.word 0x24020082\n\t.word 0xA6620004\n\t.word 0x24020028\n\t.word 0xA2600011\n\t.word 0xA6760000\n\t.word 0xA6770002\n\t.word 0x0C07BE6B\n\t.word 0xA6620006\n\t.word 0x00409021\n\t.word 0x02401021\n\t.word 0x8FBF004C\n\t.word 0x8FBE0048\n\t.word 0x8FB70044\n\t.word 0x8FB60040\n\t.word 0x8FB5003C\n\t.word 0x8FB40038\n\t.word 0x8FB30034\n\t.word 0x8FB20030\n\t.word 0x8FB1002C\n\t.word 0x8FB00028\n\t.word 0x27BD0050\n\t.word 0x03E00008\n\t.word 0x00000000\n");

/** @brief Build status bitfield from character data flags. */
s32 func_801E7278(BattleCharData *cd) {
    s32 result = cd->atkPersistentStatus & 0x7F;
    s32 flags = cd->atkBattleStatus;

    if (flags & 0x1) result |= 0x80;
    if (flags & 0x4) result |= 0x100;
    if (flags & 0x8) result |= 0x200;
    if (flags & 0x200) result |= 0x400;
    if (flags & 0x4000) result |= 0x800;
    if (flags & 0x8000) result |= 0x1000;
    return result;
}

/**
 * @brief Render character status icons + atkStatusHit values.
 *
 * Walks D_801E95CC (status entry table, sentinel 0xFF) and for each
 * status flag set in the character's bitfield, draws the status text
 * icon and the (atkStatusHit - 100) numeric value, up to 3 entries.
 * Then draws the surrounding panel via DrawMenuWindow if any entries
 * were drawn.
 *
 * @param displayList GPU display list pointer.
 * @param ot          Ordering table pointer (returned chained).
 * @param x           Panel base X position.
 * @param y           Panel base Y position.
 * @param mode        Render mode passed to DrawMenuWindow.
 * @return Updated OT pointer.
 */
s32 func_801E72D8(s32 displayList, s32 ot, s32 x, s32 y, s32 mode) {
    u8 strBuf[16];
    StatusEntry *entry = D_801E95CC;
    s32 i = 0;
    s32 digitBase = g_numberFormat.digits[0];
    s32 drawn;
    s32 yStep;
    MenuDisplayConfig *cfgPtr;
    u8 *strBuf2;
    void *bgBuf;
    s32 statusFlags;
    s32 yPos;

    cfgPtr = &g_menuDisplayCfg;
    bgBuf = func_801F6AFC(0x14);
    drawn = i;
    statusFlags = func_801E7278(&D_801E9EE4);
    strBuf2 = &strBuf[2];
    yStep = 0xA;

    while (1) {
        s32 mask;
        if (entry->statusId == 0xFF) break;
        mask = 1 << i;
        if (statusFlags & mask) {
            if (drawn >= 3) break;
            yPos = y + yStep;
            ot = drawIcon(displayList, ot, entry->statusId, x + 0xA, yPos, g_menuTint[MENU_TINT_NORMAL]);
            drawn++;
            yPos += 4;
            intToDecStringShort(D_801E9EE4.atkStatusHitChance - 100, strBuf, digitBase);
            replaceLeadingZeros(strBuf2, 2, digitBase, *getMenuString(0xB));
            ot = func_8002C56C(displayList, ot, x + 0x5A, yPos, strBuf2, 7);
            ot = func_8002C56C(displayList, ot, x + 0x72, yPos + 1, bgBuf, 7);
            yStep += 0xE;
        }
        i++;
        entry++;
    }

    if (drawn != 0) {
        if (GetGameVersion() == VERSION_SPAIN) {
            *(u8 *)((s32)cfgPtr + 0x10) = 0xFC;
        } else {
            *(u8 *)((s32)cfgPtr + 0x10) = 0xD0;
        }
        cfgPtr->iconSubType = 0;
        cfgPtr->x = x;
        cfgPtr->y = y;
        cfgPtr->w = 0x82;
        cfgPtr->h = 0x38;
        ot = DrawMenuWindow(displayList, ot, mode, g_menuTint[MENU_TINT_NORMAL]);
    }

    return ot;
}

__asm__(".globl func_801E750C\nfunc_801E750C:\n\t.word 0x27BDFFC0\n\t.word 0x3C02801F\n\t.word 0xAFB1001C\n\t.word 0x24519604\n\t.word 0x8FA20054\n\t.word 0xAFB30024\n\t.word 0x00A09821\n\t.word 0xAFB60030\n\t.word 0x24F600BB\n\t.word 0xAFB20020\n\t.word 0x26D20009\n\t.word 0xAFB5002C\n\t.word 0x24D50018\n\t.word 0xAFBE0038\n\t.word 0xAFBF003C\n\t.word 0xAFB70034\n\t.word 0xAFB40028\n\t.word 0xAFB00018\n\t.word 0xAFA40040\n\t.word 0x00021040\n\t.word 0x00518821\n\t.word 0x3C028020\n\t.word 0x2457AB00\n\t.word 0x92230000\n\t.word 0x240200FF\n\t.word 0x14620003\n\t.word 0x26BE001A\n\t.word 0x08079D84\n\t.word 0x02601021\n\t.word 0x24140007\n\t.word 0x0C07DE7E\n\t.word 0x24040020\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0x24140001\n\t.word 0x92300000\n\t.word 0x92310001\n\t.word 0x00000000\n\t.word 0x0230102A\n\t.word 0x14400010\n\t.word 0x02601021\n\t.word 0x0C008248\n\t.word 0x02002021\n\t.word 0x02602821\n\t.word 0x03C03021\n\t.word 0x8FA40040\n\t.word 0x02403821\n\t.word 0xAFA20010\n\t.word 0x0C07C3FB\n\t.word 0xAFB40014\n\t.word 0x00409821\n\t.word 0x26100001\n\t.word 0x0230102A\n\t.word 0x1040FFF3\n\t.word 0x2652000D\n\t.word 0x02601021\n\t.word 0x2403004E\n\t.word 0xA2E30010\n\t.word 0x2403009E\n\t.word 0xA6E30004\n\t.word 0x2403001C\n\t.word 0xA2E00011\n\t.word 0xA6F50000\n\t.word 0xA6F60002\n\t.word 0xA6E30006\n\t.word 0x8FBF003C\n\t.word 0x8FBE0038\n\t.word 0x8FB70034\n\t.word 0x8FB60030\n\t.word 0x8FB5002C\n\t.word 0x8FB40028\n\t.word 0x8FB30024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0040\n\t.word 0x03E00008\n\t.word 0x00000000\n");

/**
 * @brief Compute centered X position after subtracting rendered width.
 * @param a0 Base X position
 * @param a1 Total available width
 * @param a2 Text or item to measure via getFirstLineWidth
 * @return Base X + (available width - rendered width) / 2
 */
s32 func_801E7644(s32 a0, s32 a1, u8 *a2) {
    s32 rendered = getFirstLineWidth(a2);
    return a0 + (a1 - rendered) / 2;
}

__asm__(".globl func_801E7690\nfunc_801E7690:\n\t.word 0x27BDFFA8\n\t.word 0xAFBE0050\n\t.word 0x00A0F021\n\t.word 0xAFB10034\n\t.word 0x00C08821\n\t.word 0xAFB40040\n\t.word 0x24140007\n\t.word 0xAFBF0054\n\t.word 0xAFB7004C\n\t.word 0xAFB60048\n\t.word 0xAFB50044\n\t.word 0xAFB3003C\n\t.word 0xAFB20038\n\t.word 0xAFB00030\n\t.word 0x90850036\n\t.word 0x24040020\n\t.word 0x3C038007\n\t.word 0x24637378\n\t.word 0x24F60018\n\t.word 0x8FB70068\n\t.word 0x00051080\n\t.word 0x00451021\n\t.word 0x00021080\n\t.word 0x00451023\n\t.word 0x000210C0\n\t.word 0x00431021\n\t.word 0x26F70079\n\t.word 0x3C058008\n\t.word 0x90530499\n\t.word 0x3C028008\n\t.word 0x24428E00\n\t.word 0x8CA53848\n\t.word 0x00131840\n\t.word 0x00731821\n\t.word 0x00031880\n\t.word 0x00621821\n\t.word 0xAFA50024\n\t.word 0x906335BA\n\t.word 0x00009821\n\t.word 0x0C07DE7E\n\t.word 0xAFA30020\n\t.word 0x10400002\n\t.word 0x00008021\n\t.word 0x24140001\n\t.word 0x8FA80020\n\t.word 0x00000000\n\t.word 0x02081007\n\t.word 0x30420001\n\t.word 0x10400018\n\t.word 0x001327C2\n\t.word 0x02642021\n\t.word 0x00042043\n\t.word 0x00041840\n\t.word 0x02631823\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x00021140\n\t.word 0x24420018\n\t.word 0x02C29021\n\t.word 0x00042100\n\t.word 0x2484002B\n\t.word 0x02E4A821\n\t.word 0x0C00820C\n\t.word 0x02002021\n\t.word 0x03C02021\n\t.word 0x02202821\n\t.word 0x02403021\n\t.word 0x02A03821\n\t.word 0xAFA20010\n\t.word 0x0C07C3FB\n\t.word 0xAFB40014\n\t.word 0x00408821\n\t.word 0x26730001\n\t.word 0x26100001\n\t.word 0x2A020004\n\t.word 0x1440FFE0\n\t.word 0x03C02021\n\t.word 0x24140007\n\t.word 0x02202821\n\t.word 0x2406004E\n\t.word 0x02C03821\n\t.word 0x8FA80024\n\t.word 0x26E20022\n\t.word 0xAFA20010\n\t.word 0x0C00BFCD\n\t.word 0xAFA80014\n\t.word 0x00408821\n\t.word 0x26D20018\n\t.word 0x26F50004\n\t.word 0x0C079634\n\t.word 0x24040008\n\t.word 0x03C02021\n\t.word 0x02202821\n\t.word 0x02403021\n\t.word 0x02A03821\n\t.word 0xAFA20010\n\t.word 0x0C07C3FB\n\t.word 0xAFB40014\n\t.word 0x00408821\n\t.word 0x0C079634\n\t.word 0x2404000A\n\t.word 0x00408021\n\t.word 0x26C800C0\n\t.word 0x01002021\n\t.word 0x24050048\n\t.word 0x02003021\n\t.word 0x0C079D91\n\t.word 0xAFA80028\n\t.word 0x00409021\n\t.word 0x3C028007\n\t.word 0x24537378\n\t.word 0x96620D20\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x10400002\n\t.word 0x24140001\n\t.word 0x24140007\n\t.word 0x03C02021\n\t.word 0x02202821\n\t.word 0x02403021\n\t.word 0x02A03821\n\t.word 0xAFB00010\n\t.word 0x0C07C3FB\n\t.word 0xAFB40014\n\t.word 0x00408821\n\t.word 0x26C40108\n\t.word 0x24050048\n\t.word 0x0C079D91\n\t.word 0x02003021\n\t.word 0x00409021\n\t.word 0x24020007\n\t.word 0x16820002\n\t.word 0x00000000\n\t.word 0x24020001\n\t.word 0x0040A021\n\t.word 0x0C079634\n\t.word 0x2404000B\n\t.word 0x03C02021\n\t.word 0x02202821\n\t.word 0x02403021\n\t.word 0x02A03821\n\t.word 0xAFA20010\n\t.word 0x0C07C3FB\n\t.word 0xAFB40014\n\t.word 0x00408821\n\t.word 0x96620D20\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x10400002\n\t.word 0x24140007\n\t.word 0x0000A021\n\t.word 0x26D20018\n\t.word 0x26F50015\n\t.word 0x0C079634\n\t.word 0x2404000F\n\t.word 0x03C02021\n\t.word 0x02202821\n\t.word 0x02403021\n\t.word 0x02A03821\n\t.word 0xAFA20010\n\t.word 0x0C07C3FB\n\t.word 0xAFB40014\n\t.word 0x00408821\n\t.word 0x0C079634\n\t.word 0x2404000A\n\t.word 0x00408021\n\t.word 0x24050048\n\t.word 0x8FA40028\n\t.word 0x0C079D91\n\t.word 0x02003021\n\t.word 0x12800007\n\t.word 0x00409021\n\t.word 0x96620D20\n\t.word 0x00000000\n\t.word 0x30428000\n\t.word 0x14400002\n\t.word 0x24140001\n\t.word 0x24140007\n\t.word 0x03C02021\n\t.word 0x02202821\n\t.word 0x02403021\n\t.word 0x02A03821\n\t.word 0xAFB00010\n\t.word 0x0C07C3FB\n\t.word 0xAFB40014\n\t.word 0x00408821\n\t.word 0x26C40108\n\t.word 0x24050048\n\t.word 0x0C079D91\n\t.word 0x02003021\n\t.word 0x12800006\n\t.word 0x00409021\n\t.word 0x24020007\n\t.word 0x16820003\n\t.word 0x0040A021\n\t.word 0x24020001\n\t.word 0x0040A021\n\t.word 0x0C079634\n\t.word 0x2404000B\n\t.word 0x03C02021\n\t.word 0x02202821\n\t.word 0x02403021\n\t.word 0x02A03821\n\t.word 0xAFA20010\n\t.word 0x0C07C3FB\n\t.word 0xAFB40014\n\t.word 0x03C02021\n\t.word 0x00402821\n\t.word 0x27A60018\n\t.word 0x241400C0\n\t.word 0x8FA70024\n\t.word 0x24130012\n\t.word 0xA7B60018\n\t.word 0xA7B7001A\n\t.word 0xA7B4001C\n\t.word 0x0C00AE26\n\t.word 0xA7B3001E\n\t.word 0x03C02021\n\t.word 0x00402821\n\t.word 0x27A60018\n\t.word 0x26D200C0\n\t.word 0x8FA70024\n\t.word 0x24100048\n\t.word 0xA7B20018\n\t.word 0x0C00AE26\n\t.word 0xA7B0001C\n\t.word 0x03C02021\n\t.word 0x00402821\n\t.word 0x27A60018\n\t.word 0x8FA70024\n\t.word 0x26D10108\n\t.word 0xA7B10018\n\t.word 0x0C00AE26\n\t.word 0xA7B0001C\n\t.word 0x03C02021\n\t.word 0x00402821\n\t.word 0x27A60018\n\t.word 0x8FA70024\n\t.word 0x26E20011\n\t.word 0xA7B60018\n\t.word 0xA7A2001A\n\t.word 0xA7B4001C\n\t.word 0x0C00AE26\n\t.word 0xA7B3001E\n\t.word 0x03C02021\n\t.word 0x00402821\n\t.word 0x8FA70024\n\t.word 0x27A60018\n\t.word 0xA7B20018\n\t.word 0x0C00AE26\n\t.word 0xA7B0001C\n\t.word 0x03C02021\n\t.word 0x00402821\n\t.word 0x8FA70024\n\t.word 0x27A60018\n\t.word 0xA7B10018\n\t.word 0x0C00AE26\n\t.word 0xA7B0001C\n\t.word 0x03C02021\n\t.word 0x00402821\n\t.word 0x27A60018\n\t.word 0x26E20022\n\t.word 0x8FA70024\n\t.word 0x24100150\n\t.word 0xA7A2001A\n\t.word 0x2402004E\n\t.word 0xA7B60018\n\t.word 0xA7B0001C\n\t.word 0x0C00AE26\n\t.word 0xA7A2001E\n\t.word 0x3C088020\n\t.word 0x2508AB00\n\t.word 0x2403005F\n\t.word 0xA1000010\n\t.word 0xA1000011\n\t.word 0xA5160000\n\t.word 0xA5170002\n\t.word 0xA5100004\n\t.word 0xA5030006\n\t.word 0x8FBF0054\n\t.word 0x8FBE0050\n\t.word 0x8FB7004C\n\t.word 0x8FB60048\n\t.word 0x8FB50044\n\t.word 0x8FB40040\n\t.word 0x8FB3003C\n\t.word 0x8FB20038\n\t.word 0x8FB10034\n\t.word 0x8FB00030\n\t.word 0x27BD0058\n\t.word 0x03E00008\n\t.word 0x00000000\n");

__asm__(".globl func_801E7B20\nfunc_801E7B20:\n\t.word 0x27BDFFB8\n\t.word 0xAFB7003C\n\t.word 0x00A0B821\n\t.word 0xAFB20028\n\t.word 0x00C09021\n\t.word 0xAFB50034\n\t.word 0x24150007\n\t.word 0x3C028007\n\t.word 0xAFBE0040\n\t.word 0x8FBE0058\n\t.word 0x90427E90\n\t.word 0x24040020\n\t.word 0xAFB40030\n\t.word 0x24F40018\n\t.word 0xAFBF0044\n\t.word 0xAFB60038\n\t.word 0xAFB3002C\n\t.word 0xAFB10024\n\t.word 0xAFB00020\n\t.word 0x27DE0060\n\t.word 0x0C07DE7E\n\t.word 0xAFA20018\n\t.word 0x10400002\n\t.word 0x00009821\n\t.word 0x24150001\n\t.word 0x0260B021\n\t.word 0x24020001\n\t.word 0x8FA80018\n\t.word 0x02621004\n\t.word 0x01021024\n\t.word 0x1040003D\n\t.word 0x26910019\n\t.word 0x27D00008\n\t.word 0x02168021\n\t.word 0x0C0081EC\n\t.word 0x02602021\n\t.word 0x02E02021\n\t.word 0x02402821\n\t.word 0x02203021\n\t.word 0x02003821\n\t.word 0xAFA20010\n\t.word 0x0C07C3FB\n\t.word 0xAFB50014\n\t.word 0x02E02021\n\t.word 0x00402821\n\t.word 0x268700AC\n\t.word 0x269100BA\n\t.word 0x3C08801F\n\t.word 0x26D6000D\n\t.word 0x9102A28C\n\t.word 0x3C08801F\n\t.word 0x25089648\n\t.word 0x02621021\n\t.word 0x00021080\n\t.word 0x00481021\n\t.word 0x90460000\n\t.word 0x3C02801F\n\t.word 0x24427F98\n\t.word 0x00C21021\n\t.word 0x90460000\n\t.word 0x3C028008\n\t.word 0x8C433848\n\t.word 0x2602FFFE\n\t.word 0xAFA20010\n\t.word 0x24C600DF\n\t.word 0x0C00BFCD\n\t.word 0xAFA30014\n\t.word 0x3C08801F\n\t.word 0x9104A28C\n\t.word 0x00409021\n\t.word 0x0C008338\n\t.word 0x02642021\n\t.word 0x02E02021\n\t.word 0x02402821\n\t.word 0x02203021\n\t.word 0x02003821\n\t.word 0xAFA20010\n\t.word 0x0C07C3FB\n\t.word 0xAFB50014\n\t.word 0x26910141\n\t.word 0x02E02021\n\t.word 0x00402821\n\t.word 0x00108400\n\t.word 0x3226FFFF\n\t.word 0x3C02801F\n\t.word 0x2442A284\n\t.word 0x02621021\n\t.word 0x90470000\n\t.word 0x02063025\n\t.word 0x0C00CCB1\n\t.word 0xAFB50010\n\t.word 0x00409021\n\t.word 0x26730001\n\t.word 0x2A620008\n\t.word 0x1440FFBC\n\t.word 0x24020001\n\t.word 0x02401021\n\t.word 0x2403004E\n\t.word 0x3C088020\n\t.word 0x2508AB00\n\t.word 0xA1030010\n\t.word 0x24030150\n\t.word 0xA5030004\n\t.word 0x24030078\n\t.word 0xA1000011\n\t.word 0xA5140000\n\t.word 0xA51E0002\n\t.word 0xA5030006\n\t.word 0x8FBF0044\n\t.word 0x8FBE0040\n\t.word 0x8FB7003C\n\t.word 0x8FB60038\n\t.word 0x8FB50034\n\t.word 0x8FB40030\n\t.word 0x8FB3002C\n\t.word 0x8FB20028\n\t.word 0x8FB10024\n\t.word 0x8FB00020\n\t.word 0x27BD0048\n\t.word 0x03E00008\n\t.word 0x00000000\n");

__asm__(".globl func_801E7D04\nfunc_801E7D04:\n\t.word 0x27BDFFA8\n\t.word 0xAFBE0050\n\t.word 0x00A0F021\n\t.word 0xAFB20038\n\t.word 0x00C09021\n\t.word 0x24080007\n\t.word 0x24040020\n\t.word 0x3C028008\n\t.word 0x8FA90068\n\t.word 0x3C038007\n\t.word 0xAFB60048\n\t.word 0x8C563848\n\t.word 0x94637E8E\n\t.word 0x24E70018\n\t.word 0xAFBF0054\n\t.word 0xAFB7004C\n\t.word 0xAFB50044\n\t.word 0xAFB40040\n\t.word 0xAFB3003C\n\t.word 0xAFB10034\n\t.word 0xAFB00030\n\t.word 0xAFA80024\n\t.word 0xAFA70020\n\t.word 0x25290038\n\t.word 0xAFA90068\n\t.word 0x0C07DE7E\n\t.word 0xAFA30028\n\t.word 0x10400002\n\t.word 0x24080001\n\t.word 0xAFA80024\n\t.word 0x0000B821\n\t.word 0x2409001A\n\t.word 0xAFA9002C\n\t.word 0x24020001\n\t.word 0x8FA80028\n\t.word 0x02E21004\n\t.word 0x01021024\n\t.word 0x1040004E\n\t.word 0x02E02021\n\t.word 0x8FA90020\n\t.word 0x8FA80068\n\t.word 0x25330019\n\t.word 0x8FA9002C\n\t.word 0x0C0081D0\n\t.word 0x0109A021\n\t.word 0x03C02021\n\t.word 0x02402821\n\t.word 0x02603021\n\t.word 0x8FA80024\n\t.word 0x02803821\n\t.word 0xAFA20010\n\t.word 0x0C07C3FB\n\t.word 0xAFA80014\n\t.word 0x00409021\n\t.word 0x00171140\n\t.word 0x3C098008\n\t.word 0x2529D6C8\n\t.word 0x0049A821\n\t.word 0x8FA80020\n\t.word 0x00008821\n\t.word 0x25130094\n\t.word 0x96A40000\n\t.word 0x3402FFFF\n\t.word 0x10820030\n\t.word 0x26B50002\n\t.word 0x30820800\n\t.word 0x10400015\n\t.word 0x3090F0FF\n\t.word 0x02002021\n\t.word 0x0C00D6A9\n\t.word 0x00002821\n\t.word 0x02002021\n\t.word 0x24050001\n\t.word 0x0C00D6A9\n\t.word 0x00408021\n\t.word 0x03C02021\n\t.word 0x02402821\n\t.word 0x26060080\n\t.word 0x2667FFF8\n\t.word 0x00408021\n\t.word 0xAFB40010\n\t.word 0x0C00BFCD\n\t.word 0xAFB60014\n\t.word 0x03C02021\n\t.word 0x00402821\n\t.word 0x26060080\n\t.word 0x08079FA0\n\t.word 0x26670008\n\t.word 0x3084F0FF\n\t.word 0x0C00D6A9\n\t.word 0x00002821\n\t.word 0x03C02021\n\t.word 0x02402821\n\t.word 0x24460080\n\t.word 0x02603821\n\t.word 0xAFB40010\n\t.word 0x0C00BFCD\n\t.word 0xAFB60014\n\t.word 0x1A200009\n\t.word 0x00409021\n\t.word 0x03C02021\n\t.word 0x02402821\n\t.word 0x24060037\n\t.word 0x2667FFF0\n\t.word 0xAFB40010\n\t.word 0x0C00BFCD\n\t.word 0xAFB60014\n\t.word 0x00409021\n\t.word 0x26310001\n\t.word 0x2A220005\n\t.word 0x1440FFCE\n\t.word 0x26730028\n\t.word 0x8FA9002C\n\t.word 0x00000000\n\t.word 0x2529000D\n\t.word 0xAFA9002C\n\t.word 0x26F70001\n\t.word 0x2AE2000A\n\t.word 0x1440FFAB\n\t.word 0x24020001\n\t.word 0x24080007\n\t.word 0x03C02021\n\t.word 0x02402821\n\t.word 0x8FA70020\n\t.word 0x8FA90068\n\t.word 0x2406004E\n\t.word 0xAFA80024\n\t.word 0xAFB60014\n\t.word 0x25300011\n\t.word 0x0C00BFCD\n\t.word 0xAFB00010\n\t.word 0x03C02021\n\t.word 0x00402821\n\t.word 0x27A60018\n\t.word 0x02C03821\n\t.word 0x97A80020\n\t.word 0x97A90068\n\t.word 0x240200C0\n\t.word 0xA7A2001C\n\t.word 0x24020012\n\t.word 0xA7A2001E\n\t.word 0xA7A80018\n\t.word 0x0C00AE26\n\t.word 0xA7A9001A\n\t.word 0x03C02021\n\t.word 0x00402821\n\t.word 0x27A60018\n\t.word 0x02C03821\n\t.word 0x8FA80020\n\t.word 0x24020046\n\t.word 0xA7A2001C\n\t.word 0x251100C0\n\t.word 0x0C00AE26\n\t.word 0xA7B10018\n\t.word 0x03C02021\n\t.word 0x00402821\n\t.word 0x27A60018\n\t.word 0x02C03821\n\t.word 0x8FA90020\n\t.word 0x2402004A\n\t.word 0xA7A2001C\n\t.word 0x25350106\n\t.word 0x0C00AE26\n\t.word 0xA7B50018\n\t.word 0x03C02021\n\t.word 0x00402821\n\t.word 0x27A60018\n\t.word 0x02C03821\n\t.word 0x24160150\n\t.word 0x97A80020\n\t.word 0x2402008F\n\t.word 0xA7B0001A\n\t.word 0xA7B6001C\n\t.word 0xA7A2001E\n\t.word 0x0C00AE26\n\t.word 0xA7A80018\n\t.word 0x00409021\n\t.word 0x24040009\n\t.word 0x8FA90020\n\t.word 0x8FA80068\n\t.word 0x25330018\n\t.word 0x0C079634\n\t.word 0x25140004\n\t.word 0x03C02021\n\t.word 0x02402821\n\t.word 0x02603021\n\t.word 0x8FA90024\n\t.word 0x02803821\n\t.word 0xAFA20010\n\t.word 0x0C07C3FB\n\t.word 0xAFA90014\n\t.word 0x00409021\n\t.word 0x0C079634\n\t.word 0x2404000A\n\t.word 0x02202021\n\t.word 0x24050046\n\t.word 0x00408021\n\t.word 0x0C079D91\n\t.word 0x02003021\n\t.word 0x00409821\n\t.word 0x3C028008\n\t.word 0x94428098\n\t.word 0x24080001\n\t.word 0x30420002\n\t.word 0x10400003\n\t.word 0xAFA80024\n\t.word 0x24090007\n\t.word 0xAFA90024\n\t.word 0x03C02021\n\t.word 0x02402821\n\t.word 0x02603021\n\t.word 0x8FA80024\n\t.word 0x02803821\n\t.word 0xAFB00010\n\t.word 0x0C07C3FB\n\t.word 0xAFA80014\n\t.word 0x00409021\n\t.word 0x8FA90024\n\t.word 0x24020007\n\t.word 0x15220002\n\t.word 0x00000000\n\t.word 0x24020001\n\t.word 0x02A02021\n\t.word 0x2405004A\n\t.word 0x02003021\n\t.word 0x0C079D91\n\t.word 0xAFA20024\n\t.word 0x00409821\n\t.word 0x0C079634\n\t.word 0x2404000B\n\t.word 0x03C02021\n\t.word 0x02402821\n\t.word 0x02603021\n\t.word 0x8FA80024\n\t.word 0x02803821\n\t.word 0xAFA20010\n\t.word 0x0C07C3FB\n\t.word 0xAFA80014\n\t.word 0x3C098020\n\t.word 0x2529AB00\n\t.word 0xA1200010\n\t.word 0xA1200011\n\t.word 0x97A80020\n\t.word 0x240300A0\n\t.word 0xA5280000\n\t.word 0x97A80068\n\t.word 0xA5360004\n\t.word 0xA5230006\n\t.word 0xA5280002\n\t.word 0x8FBF0054\n\t.word 0x8FBE0050\n\t.word 0x8FB7004C\n\t.word 0x8FB60048\n\t.word 0x8FB50044\n\t.word 0x8FB40040\n\t.word 0x8FB3003C\n\t.word 0x8FB20038\n\t.word 0x8FB10034\n\t.word 0x8FB00030\n\t.word 0x27BD0058\n\t.word 0x03E00008\n\t.word 0x00000000\n");

__asm__(".globl func_801E811C\nfunc_801E811C:\n\t.word 0x27BDFFD0\n\t.word 0xAFB20020\n\t.word 0x00809021\n\t.word 0xAFB30024\n\t.word 0x00A09821\n\t.word 0x24040008\n\t.word 0xAFB00018\n\t.word 0x24D00018\n\t.word 0xAFB1001C\n\t.word 0xAFBF0028\n\t.word 0x0C079612\n\t.word 0x24F100BB\n\t.word 0x02402021\n\t.word 0xAFA20010\n\t.word 0x24020007\n\t.word 0x2606001A\n\t.word 0x26270009\n\t.word 0x02602821\n\t.word 0x0C07C3FB\n\t.word 0xAFA20014\n\t.word 0x3C058020\n\t.word 0x24A4AB00\n\t.word 0x2403004E\n\t.word 0xA0830010\n\t.word 0x2403009E\n\t.word 0xA0800011\n\t.word 0xA4B0AB00\n\t.word 0xA4830004\n\t.word 0x2403001C\n\t.word 0xA4910002\n\t.word 0xA4830006\n\t.word 0x8FBF0028\n\t.word 0x8FB30024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000\n");

INCLUDE_ASM("asm/ovl/menusts/nonmatchings/menusts", func_801E81B8);

__asm__(".globl func_801E8598\nfunc_801E8598:\n\t.word 0x27BDFFB8\n\t.word 0xAFB40030\n\t.word 0x00C0A021\n\t.word 0xAFB7003C\n\t.word 0x24170007\n\t.word 0xAFB3002C\n\t.word 0x00009821\n\t.word 0x3C028020\n\t.word 0xAFBE0040\n\t.word 0x245EAB00\n\t.word 0x3C028007\n\t.word 0xAFB60038\n\t.word 0x8FB60058\n\t.word 0x90427E91\n\t.word 0x24040020\n\t.word 0xAFB50034\n\t.word 0x24F50018\n\t.word 0xAFBF0044\n\t.word 0xAFB20028\n\t.word 0xAFB10024\n\t.word 0xAFB00020\n\t.word 0xAFA5004C\n\t.word 0x26D600A1\n\t.word 0x0C07DE7E\n\t.word 0xAFA20018\n\t.word 0x10400002\n\t.word 0x00009021\n\t.word 0x24170001\n\t.word 0x24020001\n\t.word 0x8FA80018\n\t.word 0x02421004\n\t.word 0x01021024\n\t.word 0x1040001A\n\t.word 0x26B00019\n\t.word 0x26D10008\n\t.word 0x00132FC2\n\t.word 0x02652821\n\t.word 0x00052843\n\t.word 0x00051840\n\t.word 0x02632023\n\t.word 0x00041080\n\t.word 0x00441021\n\t.word 0x00021140\n\t.word 0x02028021\n\t.word 0x00651821\n\t.word 0x00031880\n\t.word 0x00651821\n\t.word 0x02238821\n\t.word 0x0C079624\n\t.word 0x02402021\n\t.word 0x02802821\n\t.word 0x02003021\n\t.word 0x8FA4004C\n\t.word 0x02203821\n\t.word 0xAFA20010\n\t.word 0x0C07C3FB\n\t.word 0xAFB70014\n\t.word 0x0040A021\n\t.word 0x26730001\n\t.word 0x26520001\n\t.word 0x2A420006\n\t.word 0x1440FFDF\n\t.word 0x24020001\n\t.word 0x02801021\n\t.word 0x2403004E\n\t.word 0xA3C30010\n\t.word 0x24030150\n\t.word 0xA7C30004\n\t.word 0x24030037\n\t.word 0xA3C00011\n\t.word 0xA7D50000\n\t.word 0xA7D60002\n\t.word 0xA7C30006\n\t.word 0x8FBF0044\n\t.word 0x8FBE0040\n\t.word 0x8FB7003C\n\t.word 0x8FB60038\n\t.word 0x8FB50034\n\t.word 0x8FB40030\n\t.word 0x8FB3002C\n\t.word 0x8FB20028\n\t.word 0x8FB10024\n\t.word 0x8FB00020\n\t.word 0x27BD0048\n\t.word 0x03E00008\n\t.word 0x00000000\n");

__asm__(".globl func_801E86F0\nfunc_801E86F0:\n\t.word 0x27BDFFB8\n\t.word 0xAFB40030\n\t.word 0x00C0A021\n\t.word 0xAFB3002C\n\t.word 0x00009821\n\t.word 0xAFB7003C\n\t.word 0x24170007\n\t.word 0x24040020\n\t.word 0x3C038007\n\t.word 0xAFB50034\n\t.word 0x24F50018\n\t.word 0xAFB60038\n\t.word 0x8FB60058\n\t.word 0x94637E8C\n\t.word 0x3C028020\n\t.word 0xAFBE0040\n\t.word 0x245EAB00\n\t.word 0xAFBF0044\n\t.word 0xAFB20028\n\t.word 0xAFB10024\n\t.word 0xAFB00020\n\t.word 0xAFA5004C\n\t.word 0x26D60060\n\t.word 0x0C07DE7E\n\t.word 0xAFA30018\n\t.word 0x10400002\n\t.word 0x00009021\n\t.word 0x24170001\n\t.word 0x24020001\n\t.word 0x8FA80018\n\t.word 0x02421004\n\t.word 0x01021024\n\t.word 0x1040001C\n\t.word 0x02402021\n\t.word 0x00132FC2\n\t.word 0x02652821\n\t.word 0x00052843\n\t.word 0x00058840\n\t.word 0x02711823\n\t.word 0x00031040\n\t.word 0x00431021\n\t.word 0x00028100\n\t.word 0x02028023\n\t.word 0x00108080\n\t.word 0x2610001A\n\t.word 0x02B08021\n\t.word 0x02258821\n\t.word 0x00118880\n\t.word 0x02258821\n\t.word 0x26310009\n\t.word 0x0C00822C\n\t.word 0x02D18821\n\t.word 0x02802821\n\t.word 0x02003021\n\t.word 0x8FA4004C\n\t.word 0x02203821\n\t.word 0xAFA20010\n\t.word 0x0C07C3FB\n\t.word 0xAFB70014\n\t.word 0x0040A021\n\t.word 0x26730001\n\t.word 0x26520001\n\t.word 0x2A420010\n\t.word 0x1440FFDD\n\t.word 0x24020001\n\t.word 0x02801021\n\t.word 0x2403004E\n\t.word 0xA3C30010\n\t.word 0x24030150\n\t.word 0xA7C30004\n\t.word 0x24030077\n\t.word 0xA3C00011\n\t.word 0xA7D50000\n\t.word 0xA7D60002\n\t.word 0xA7C30006\n\t.word 0x8FBF0044\n\t.word 0x8FBE0040\n\t.word 0x8FB7003C\n\t.word 0x8FB60038\n\t.word 0x8FB50034\n\t.word 0x8FB40030\n\t.word 0x8FB3002C\n\t.word 0x8FB20028\n\t.word 0x8FB10024\n\t.word 0x8FB00020\n\t.word 0x27BD0048\n\t.word 0x03E00008\n\t.word 0x00000000\n");

/**
 * @brief Status menu render wrapper with stat type 6.
 * @param a0 Unused parameter
 * @param a1 First render parameter
 * @param a2 Second render parameter
 * @param a3 Third render parameter
 * @param arg5 Fourth render parameter
 * @param arg6 Fifth render parameter
 */
void func_801E8850(s32 a0, s32 a1, s32 a2, s32 a3, s32 arg5, s32 arg6) {
    func_801E750C(a1, a2, a3, arg5, arg6, 6);
}

/**
 * @brief Status menu render wrapper with stat type 7.
 * @param a0 Unused parameter
 * @param a1 First render parameter
 * @param a2 Second render parameter
 * @param a3 Third render parameter
 * @param arg5 Fourth render parameter
 * @param arg6 Fifth render parameter
 */
void func_801E8890(s32 a0, s32 a1, s32 a2, s32 a3, s32 arg5, s32 arg6) {
    func_801E750C(a1, a2, a3, arg5, arg6, 7);
}

/**
 * @brief Status menu render wrapper with stat type 8.
 * @param a0 Unused parameter
 * @param a1 First render parameter
 * @param a2 Second render parameter
 * @param a3 Third render parameter
 * @param arg5 Fourth render parameter
 * @param arg6 Fifth render parameter
 */
void func_801E88D0(s32 a0, s32 a1, s32 a2, s32 a3, s32 arg5, s32 arg6) {
    func_801E750C(a1, a2, a3, arg5, arg6, 8);
}

/**
 * @brief Status menu render wrapper with stat type 9.
 * @param a0 Unused parameter
 * @param a1 First render parameter
 * @param a2 Second render parameter
 * @param a3 Third render parameter
 * @param arg5 Fourth render parameter
 * @param arg6 Fifth render parameter
 */
void func_801E8910(s32 a0, s32 a1, s32 a2, s32 a3, s32 arg5, s32 arg6) {
    func_801E750C(a1, a2, a3, arg5, arg6, 9);
}

/**
 * @brief Status menu render wrapper with stat type 0xA.
 * @param a0 Unused parameter
 * @param a1 First render parameter
 * @param a2 Second render parameter
 * @param a3 Third render parameter
 * @param arg5 Fourth render parameter
 * @param arg6 Fifth render parameter
 */
void func_801E8950(s32 a0, s32 a1, s32 a2, s32 a3, s32 arg5, s32 arg6) {
    func_801E750C(a1, a2, a3, arg5, arg6, 0xA);
}

/**
 * @brief Dispatch a status rendering operation through a function table.
 *
 * Looks up a function pointer from D_801E961C[a1], calls it with
 * (a0, a2, a3, stackArg1, stackArg2), then passes the result and
 * other parameters to DrawMenuWindow for GPU display.
 *
 * @param a0 Status entry data pointer
 * @param a1 Function table index
 * @param a2 Parameter passed as a1 to table function, then as a0 to DrawMenuWindow
 * @param a3 Parameter passed as a2 to table function
 * @param stackArg1 Passed as a3 to table function, then as stack arg to DrawMenuWindow
 * @param stackArg2 Passed as stack arg to table function, then as a2 to DrawMenuWindow
 */
void func_801E8990(s32 a0, s32 a1, s32 a2, s32 a3, s32 arg5, s32 arg6, s32 arg7) {
    s32 (*fn)(s32, s32, s32, s32, s32, s32) = (void *)D_801E961C[a1];
    s32 result = fn(a0, a2, a3, arg5, arg6, arg7);
    DrawMenuWindow(a2, result, arg7, g_menuTint[MENU_TINT_NORMAL]);
}

__asm__(".globl func_801E8A08\nfunc_801E8A08:\n\t.word 0x27BDFFB8\n\t.word 0xAFB7003C\n\t.word 0x0080B821\n\t.word 0xAFB10024\n\t.word 0x00A08821\n\t.word 0x3C02801F\n\t.word 0xAFB50034\n\t.word 0x2455954C\n\t.word 0xAFB60038\n\t.word 0x24160007\n\t.word 0xAFBE0040\n\t.word 0x3C1E8008\n\t.word 0xAFB00020\n\t.word 0x26B00002\n\t.word 0xAFBF0044\n\t.word 0xAFB40030\n\t.word 0xAFB3002C\n\t.word 0xAFB20028\n\t.word 0xAFA60050\n\t.word 0xAFA70054\n\t.word 0x96030002\n\t.word 0x3402FFFF\n\t.word 0x10620045\n\t.word 0x02201021\n\t.word 0x96020004\n\t.word 0x8FA80050\n\t.word 0x8FC33848\n\t.word 0x96A60000\n\t.word 0x01029021\n\t.word 0x96020006\n\t.word 0x8FA80054\n\t.word 0xAFA30014\n\t.word 0x0102A021\n\t.word 0x16C00003\n\t.word 0xAFB40010\n\t.word 0x0807A2A8\n\t.word 0x240201C0\n\t.word 0x24020080\n\t.word 0xAFA20018\n\t.word 0x02E02021\n\t.word 0x02202821\n\t.word 0x0C00C03E\n\t.word 0x02403821\n\t.word 0x00408821\n\t.word 0x26520038\n\t.word 0x00142400\n\t.word 0x96020002\n\t.word 0x8FA80058\n\t.word 0x3243FFFF\n\t.word 0x01021021\n\t.word 0x90470000\n\t.word 0x96020000\n\t.word 0x00000000\n\t.word 0x30420010\n\t.word 0x10400004\n\t.word 0x00839825\n\t.word 0x0C07DEEB\n\t.word 0x00E02021\n\t.word 0x00403821\n\t.word 0x96020000\n\t.word 0x00000000\n\t.word 0x30420020\n\t.word 0x10400005\n\t.word 0x02E02021\n\t.word 0x0C07DEF9\n\t.word 0x00E02021\n\t.word 0x00403821\n\t.word 0x02E02021\n\t.word 0x02202821\n\t.word 0x8FC23848\n\t.word 0x02603021\n\t.word 0xAFB60014\n\t.word 0x0C00CC3D\n\t.word 0xAFA20010\n\t.word 0x96030000\n\t.word 0x00000000\n\t.word 0x30630001\n\t.word 0x1060000B\n\t.word 0x00408821\n\t.word 0x0C07DABF\n\t.word 0x24040014\n\t.word 0x02E02021\n\t.word 0x02202821\n\t.word 0x02403021\n\t.word 0x26870002\n\t.word 0xAFA20010\n\t.word 0x0C00B15B\n\t.word 0xAFB60014\n\t.word 0x00408821\n\t.word 0x2610000A\n\t.word 0x0807A296\n\t.word 0x26B5000A\n\t.word 0x8FBF0044\n\t.word 0x8FBE0040\n\t.word 0x8FB7003C\n\t.word 0x8FB60038\n\t.word 0x8FB50034\n\t.word 0x8FB40030\n\t.word 0x8FB3002C\n\t.word 0x8FB20028\n\t.word 0x8FB10024\n\t.word 0x8FB00020\n\t.word 0x27BD0048\n\t.word 0x03E00008\n\t.word 0x00000000\n");

INCLUDE_ASM("asm/ovl/menusts/nonmatchings/menusts", func_801E8BAC);

INCLUDE_ASM("asm/ovl/menusts/nonmatchings/menusts", func_801E8CE4);

/**
 * @brief Conditionally transform a value before passing to the status renderer.
 *
 * If the signed byte at a0+0x3B is non-negative, calls func_801F6FE4
 * with (a1, a2, 1, 0x1000) and uses the result as a2. Then calls
 * func_801E8CE4 with the original a0, a1, and the (possibly modified) a2.
 *
 * @param a0 Pointer to status entry structure.
 * @param a1 First render parameter.
 * @param a2 Second render parameter (may be replaced by func_801F6FE4 result).
 */
void func_801E9118(u8 *a0, s32 a1, s32 a2) {
    s8 val = *(s8 *)(a0 + 0x3B);
    if (val >= 0) {
        a2 = func_801F6FE4(a1, a2, 1, 0x1000);
    }
    func_801E8CE4(a0, a1, a2);
}

__asm__(".globl func_801E9178\nfunc_801E9178:\n\t.word 0x240700FF\n\t.word 0x00004021\n\t.word 0x3C028008\n\t.word 0x2445D5F8\n\t.word 0x24040007\n\t.word 0x3C02801F\n\t.word 0x2442A284\n\t.word 0x24420007\n\t.word 0xA0400000\n\t.word 0x2484FFFF\n\t.word 0x0481FFFD\n\t.word 0x2442FFFF\n\t.word 0x24040007\n\t.word 0x90A30012\n\t.word 0x00000000\n\t.word 0x0067102A\n\t.word 0x10400002\n\t.word 0x0103102A\n\t.word 0x00603821\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0x00604021\n\t.word 0x2484FFFF\n\t.word 0x0481FFF5\n\t.word 0x24A50018\n\t.word 0x3C028007\n\t.word 0x24457EBC\n\t.word 0x00002021\n\t.word 0x3C02801F\n\t.word 0x2449A284\n\t.word 0x90A30000\n\t.word 0x24A50001\n\t.word 0x90A60000\n\t.word 0x00000000\n\t.word 0x10C00008\n\t.word 0x24A50001\n\t.word 0x0067102A\n\t.word 0x14400005\n\t.word 0x0103102A\n\t.word 0x14400003\n\t.word 0x00671823\n\t.word 0x00691021\n\t.word 0xA0460000\n\t.word 0x24840001\n\t.word 0x288200C6\n\t.word 0x1440FFF0\n\t.word 0x3C02801F\n\t.word 0x03E00008\n\t.word 0xA047A28C\n");

__asm__(".globl func_801E923C\nfunc_801E923C:\n\t.word 0x27BDFFE0\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0x3C04801E\n\t.word 0x248462A8\n\t.word 0x3C05801F\n\t.word 0x24A59118\n\t.word 0xAFBF0018\n\t.word 0x0C07C5E7\n\t.word 0xAFB10014\n\t.word 0x0C07A45E\n\t.word 0x00408821\n\t.word 0x3C02801F\n\t.word 0x00002021\n\t.word 0x3C05801F\n\t.word 0x24A59528\n\t.word 0x3C06801F\n\t.word 0x24C69648\n\t.word 0x0C07C74B\n\t.word 0xA040A28D\n\t.word 0x00002021\n\t.word 0x3C05801F\n\t.word 0x24A59534\n\t.word 0x3C06801F\n\t.word 0x0C07C74B\n\t.word 0x24C69964\n\t.word 0x00002021\n\t.word 0x3C05801F\n\t.word 0x24A59540\n\t.word 0x3C06801F\n\t.word 0x0C07C74B\n\t.word 0x24C699AC\n\t.word 0x0C07C252\n\t.word 0x24041000\n\t.word 0x0C008E22\n\t.word 0x00000000\n\t.word 0x12200021\n\t.word 0x24030003\n\t.word 0xAE300020\n\t.word 0x92020022\n\t.word 0x26240006\n\t.word 0xAE200024\n\t.word 0xA620002C\n\t.word 0xA620002A\n\t.word 0xA2220036\n\t.word 0xA480002E\n\t.word 0x2463FFFF\n\t.word 0x0461FFFD\n\t.word 0x2484FFFE\n\t.word 0x24030007\n\t.word 0x26220007\n\t.word 0xA0400041\n\t.word 0x2463FFFF\n\t.word 0x0461FFFD\n\t.word 0x2442FFFF\n\t.word 0x3C108007\n\t.word 0x26107378\n\t.word 0x92020B1A\n\t.word 0x92040B1B\n\t.word 0x92050B0B\n\t.word 0x0C00D6B9\n\t.word 0x00822025\n\t.word 0x02202021\n\t.word 0xA0820045\n\t.word 0x92030B0B\n\t.word 0x2402FFFF\n\t.word 0xA082003B\n\t.word 0xA080003C\n\t.word 0x0C0798AA\n\t.word 0xA083003A\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000\n");

__asm__(".globl func_801E936C\nfunc_801E936C:\n\t.word 0x27BDFFE0\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0x24040005\n\t.word 0xAFBF0018\n\t.word 0x0C07C76F\n\t.word 0xAFB10014\n\t.word 0x3C04801E\n\t.word 0x248462A8\n\t.word 0x3C05801F\n\t.word 0x0C07C5E7\n\t.word 0x24A59118\n\t.word 0x0C07A45E\n\t.word 0x00408821\n\t.word 0x00002021\n\t.word 0x3C05801F\n\t.word 0x24A59528\n\t.word 0x3C06801F\n\t.word 0x0C07C74B\n\t.word 0x24C69648\n\t.word 0x00002021\n\t.word 0x3C05801F\n\t.word 0x24A59534\n\t.word 0x3C06801F\n\t.word 0x0C07C74B\n\t.word 0x24C69964\n\t.word 0x00002021\n\t.word 0x3C05801F\n\t.word 0x24A59540\n\t.word 0x3C06801F\n\t.word 0x0C07C74B\n\t.word 0x24C699AC\n\t.word 0x0C07C252\n\t.word 0x24041000\n\t.word 0x0C008E22\n\t.word 0x00000000\n\t.word 0x1220002C\n\t.word 0x00000000\n\t.word 0x0C078AAF\n\t.word 0x02002021\n\t.word 0x24030003\n\t.word 0xAE300020\n\t.word 0x92020022\n\t.word 0x26240006\n\t.word 0xAE200024\n\t.word 0xA620002C\n\t.word 0xA620002A\n\t.word 0xA2220036\n\t.word 0xA480002E\n\t.word 0x2463FFFF\n\t.word 0x0461FFFD\n\t.word 0x2484FFFE\n\t.word 0x24030007\n\t.word 0x26220007\n\t.word 0xA0400041\n\t.word 0x2463FFFF\n\t.word 0x0461FFFD\n\t.word 0x2442FFFF\n\t.word 0x3C108007\n\t.word 0x26107378\n\t.word 0x92020B1A\n\t.word 0x92040B1B\n\t.word 0x92050B0B\n\t.word 0x0C00D6B9\n\t.word 0x00822025\n\t.word 0x3C04801D\n\t.word 0x34841000\n\t.word 0x3C05801C\n\t.word 0x34A5D000\n\t.word 0xA2220045\n\t.word 0x92030B0B\n\t.word 0x2402FFFF\n\t.word 0xA222003B\n\t.word 0xA220003C\n\t.word 0x0C07C484\n\t.word 0xA223003A\n\t.word 0x02202021\n\t.word 0x3C03801F\n\t.word 0x24020001\n\t.word 0x0C0798AA\n\t.word 0xA062A28D\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000\n");
