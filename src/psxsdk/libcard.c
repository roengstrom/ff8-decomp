#include "common.h"

__asm__(".globl _card_info\n_card_info:\n\t.word 0x240A00A0\n\t.word 0x01400008\n\t.word 0x240900AB\n\t.word 0x00000000"); /* 0x10 */

__asm__(".globl _card_load\n_card_load:\n\t.word 0x240A00A0\n\t.word 0x01400008\n\t.word 0x240900AC\n\t.word 0x00000000"); /* 0x10 */

__asm__(".globl _card_auto\n_card_auto:\n\t.word 0x240A00A0\n\t.word 0x01400008\n\t.word 0x240900AD\n\t.word 0x00000000"); /* 0x10 */

__asm__(".globl _card_write\n_card_write:\n\t.word 0x240A00B0\n\t.word 0x01400008\n\t.word 0x2409004E\n\t.word 0x00000000"); /* 0x10 */

__asm__(".globl _card_wait\n_card_wait:\n\t.word 0x240A00B0\n\t.word 0x01400008\n\t.word 0x2409005D\n\t.word 0x00000000"); /* 0x10 */

extern void _new_card(void);
extern void _card_write(void *, s32, s32);
void _card_clear(void *arg0) {
    _new_card();
    _card_write(arg0, 0x3F, 0);
}
__attribute__((section(".text"))) u8 _card_clear_pad[12] = {0};

__asm__(".globl _new_card\n_new_card:\n\t.word 0x240A00B0\n\t.word 0x01400008\n\t.word 0x24090050\n\t.word 0x00000000\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFBF0014\n\t.word 0x0C011CDD\n\t.word 0x00002021\n\t.word 0x0C011CB9\n\t.word 0x00000000\n\t.word 0x0C011DFC\n\t.word 0x00000000\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x00008021\n\t.L8004D8F8:\n\t.word 0x0C013665\n\t.word 0x02002021\n\t.word 0x0C0136D8\n\t.word 0x00000000\n\t.word 0x0C013697\n\t.word 0x00000000\n\t.word 0x0C0136BC\n\t.word 0x00000000\n\t.word 0x0C011CBD\n\t.word 0x00000000\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x03E00008\n\t.word 0x27BD0018"); /* 0x7C */

s32 EnterCriticalSection(void);
void ExitCriticalSection(void);
void ChangeClearPAD(s32);
void StartCARD2(void);
void StopCARD2(void);
void func_8004DB94(void);
void PATCH_OBJ_70(void);

__asm__(".globl func_8004D930\nfunc_8004D930:\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x0C011CB9\n\t.word 0x00000000\n\t.word 0x0C013669\n\t.word 0x00000000\n\t.word 0x0C011CDD\n\t.word 0x00002021\n\t.word 0x0C011CBD\n\t.word 0x00000000\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x38 */

__asm__(".globl func_8004D968\nfunc_8004D968:\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x0C01366D\n\t.word 0x00000000\n\t.word 0x0C0136E5\n\t.word 0x00000000\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x28 */

__attribute__((section(".text"))) u8 func_8004D968_pad[4] = {0};

__asm__(".globl InitCARD2\nInitCARD2:\n\t.word 0x240A00B0\n\t.word 0x01400008\n\t.word 0x2409004A\n\t.word 0x00000000"); /* 0x10 */

__asm__(".globl StartCARD2\nStartCARD2:\n\t.word 0x240A00B0\n\t.word 0x01400008\n\t.word 0x2409004B\n\t.word 0x00000000"); /* 0x10 */

__asm__(".globl StopCARD2\nStopCARD2:\n\t.word 0x240A00B0\n\t.word 0x01400008\n\t.word 0x2409004C\n\t.word 0x00000000\n\t.word 0x946F000A\n\t.word 0x3C080000\n\t.word 0x01E2C025\n\t.word 0x37190012\n\t.word 0xA479000A\n\t.word 0x24080028\n\t.L8004D9DC:\n\t.word 0x2508FFFF\n\t.word 0x1500FFFE\n\t.word 0x00000000\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x3C */

__asm__(".globl func_8004D9F0\nfunc_8004D9F0:\n\t.word 0x8C621074\n\t.word 0x00000000\n\t.word 0x30420080\n\t.word 0x1040000B\n\t.word 0x00000000\n\t.L8004DA04:\n\t.word 0x8C621044\n\t.word 0x00000000\n\t.word 0x30420080\n\t.word 0x1440FFFC\n\t.word 0x00000000\n\t.word 0x3C020001\n\t.word 0x8C42DFFC\n\t.word 0x00000000\n\t.word 0x00400008\n\t.word 0x00000000\n\t.L8004DA2C:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x44 */

__asm__(".globl PATCH_OBJ_70\nPATCH_OBJ_70:\n\t.word 0x3C02A001\n\t.word 0x2442DFAC\n\t.word 0x00400008\n\t.word 0x00000000\n\t.word 0x00000000"); /* 0x14 */

__asm__(".globl PATCH_OBJ_84\nPATCH_OBJ_84:\n\t.word 0x3C08A001\n\t.word 0x2508DF80\n\t.word 0x0100F809\n\t.word 0x00000000\n\t.word 0x00000000"); /* 0x14 */

__asm__(".globl _patch_card\n_patch_card:\n\t.word 0x3C018009\n\t.word 0xAC3FE500\n\t.word 0x0C011CB9\n\t.word 0x00000000\n\t.word 0x24090056\n\t.word 0x240A00B0\n\t.word 0x0140F809\n\t.word 0x00000000\n\t.word 0x8C420018\n\t.word 0x00000000\n\t.word 0x8C430070\n\t.word 0x00000000\n\t.word 0x3069FFFF\n\t.word 0x00094C00\n\t.word 0x8C430074\n\t.word 0x00000000\n\t.word 0x306AFFFF\n\t.word 0x012A1821\n\t.word 0x24620028\n\t.word 0x3C0A8005\n\t.word 0x254ADA34\n\t.word 0x3C098005\n\t.word 0x2529DA48\n\t.L8004DAB8:\n\t.word 0x8D430000\n\t.word 0x00000000\n\t.word 0xAC430000\n\t.word 0x254A0004\n\t.word 0x1549FFFB\n\t.word 0x24420004\n\t.word 0x3C010001\n\t.word 0x0C011C65\n\t.word 0xAC22DFFC\n\t.word 0x3C1F8009\n\t.word 0x8FFFE500\n\t.word 0x00000000\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x94 */

__asm__(".globl _patch_card2\n_patch_card2:\n\t.word 0x3C018009\n\t.word 0xAC3FE500\n\t.word 0x0C011CB9\n\t.word 0x00000000\n\t.word 0x24090057\n\t.word 0x240A00B0\n\t.word 0x0140F809\n\t.word 0x00000000\n\t.word 0x8C42016C\n\t.word 0x00000000\n\t.word 0x8C4309C8\n\t.word 0x3C0A8005\n\t.word 0x254ADA48\n\t.word 0x3C098005\n\t.word 0x2529DA5C\n\t.L8004DB2C:\n\t.word 0x8D480000\n\t.word 0x00000000\n\t.word 0xAC4809C8\n\t.word 0x254A0004\n\t.word 0x1549FFFB\n\t.word 0x24420004\n\t.word 0x0C011C65\n\t.word 0x00000000\n\t.word 0x3C1F8009\n\t.word 0x8FFFE500\n\t.word 0x00000000\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x70 */

void _copy_memcard_patch(void) {
    register u32 *dst asm("$2");
    register u32 *end asm("$9");
    register u32 *src asm("$10");

    dst = (u32 *)0xDF80;
    src = (u32 *)((u8 *)StopCARD2 + 0x10);
    end = (u32 *)PATCH_OBJ_70;
    do {
        u32 v = *src;

        __asm__ __volatile__("nop");
        *dst = v;
        __asm__ __volatile__("" : "+r"(src));
        src++;
        dst++;
    } while (src != end);
}

__asm__(".globl func_8004DB94\nfunc_8004DB94:\n\t.word 0x3C018009\n\t.word 0xAC3FE510\n\t.word 0x0C011CB9\n\t.word 0x00000000\n\t.word 0x24090056\n\t.word 0x240A00B0\n\t.word 0x0140F809\n\t.word 0x00000000\n\t.word 0x8C420018\n\t.word 0x3C0A8005\n\t.word 0x254ADC04\n\t.word 0x3C098005\n\t.word 0x2529DC10\n\t.L8004DBC8:\n\t.word 0x8D430000\n\t.word 0x00000000\n\t.word 0xAC430070\n\t.word 0x254A0004\n\t.word 0x1549FFFB\n\t.word 0x24420004\n\t.word 0x0C011C65\n\t.word 0x00000000\n\t.word 0x0C011CBD\n\t.word 0x00000000\n\t.word 0x3C1F8009\n\t.word 0x8FFFE510\n\t.word 0x00000000\n\t.word 0x03E00008\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00000000"); /* 0x80 */

__asm__(".rdata");
const char D_8001142C[32] __asm__("D_8001142C") = "card read error\n\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000";
__asm__(".section .text\n\t.globl FORMAT_OBJ_0\n\tFORMAT_OBJ_0:\n\t.word 0x27BDFF50\n\t.word 0xAFB00090\n\t.word 0x00808021\n\t.word 0xAFB400A0\n\t.word 0x00A0A021\n\t.word 0xAFB3009C\n\t.word 0x00C09821\n\t.word 0xAFB10094\n\t.word 0x00008821\n\t.word 0x02601821\n\t.word 0x00002821\n\t.word 0x2404007E\n\t.word 0xAFBF00A8\n\t.word 0xAFB500A4\n\t.word 0xAFB20098\n\t.L8004DC50:\n\t.word 0x90620000\n\t.word 0x24630001\n\t.word 0x2484FFFF\n\t.word 0x00A21026\n\t.word 0x0481FFFB\n\t.word 0x00402821\n\t.word 0xA0620000\n\t.word 0x24150001\n\t.word 0x27B20010\n\t.L8004DC74:\n\t.word 0x2A220008\n\t.word 0x1040002E\n\t.word 0x00001021\n\t.word 0x0C01362D\n\t.word 0x00000000\n\t.word 0x02002021\n\t.word 0x02802821\n\t.word 0x0C013615\n\t.word 0x02603021\n\t.word 0x14550026\n\t.word 0x00001021\n\t.L8004DCA0:\n\t.word 0x0C0137DD\n\t.word 0x00102103\n\t.word 0x30420001\n\t.word 0x1040FFFC\n\t.word 0x02402021\n\t.word 0x0C011F31\n\t.word 0x24050080\n\t.word 0x0C01362D\n\t.word 0x00000000\n\t.word 0x02002021\n\t.word 0x02802821\n\t.word 0x0C0137D9\n\t.word 0x02403021\n\t.word 0x10550006\n\t.word 0x00000000\n\t.word 0x3C048001\n\t.word 0x0C011F45\n\t.word 0x2484142C\n\t.word 0x08013741\n\t.word 0x27A40010\n\t.L8004DCF0:\n\t.word 0x0C0137DD\n\t.word 0x00102103\n\t.word 0x30420001\n\t.word 0x1040FFFC\n\t.word 0x27A40010"); /* 0x100 */

__asm__(".globl FORMAT_OBJ_F0\nFORMAT_OBJ_F0:\n\t.word 0x00002821\n\t.word 0x2403007E\n\t.L8004DD0C:\n\t.word 0x90820000\n\t.word 0x24840001\n\t.word 0x2463FFFF\n\t.word 0x0461FFFC\n\t.word 0x00A22826\n\t.word 0x9263007F\n\t.word 0x30A200FF\n\t.word 0x1462FFD2\n\t.word 0x26310001\n\t.word 0x24020001\n\t.L8004DD34:\n\t.word 0x8FBF00A8\n\t.word 0x8FB500A4\n\t.word 0x8FB400A0\n\t.word 0x8FB3009C\n\t.word 0x8FB20098\n\t.word 0x8FB10094\n\t.word 0x8FB00090\n\t.word 0x03E00008\n\t.word 0x27BD00B0"); /* 0x54 */

__asm__(".globl _card_format\n_card_format:\n\t.word 0x27BDFFC8\n\t.word 0xAFB40020\n\t.word 0x0080A021\n\t.word 0xAFB20018\n\t.word 0x00009021\n\t.word 0xAFB3001C\n\t.word 0x3C138009\n\t.word 0x2673E750\n\t.word 0xAFBE0030\n\t.word 0x3C1E8009\n\t.word 0x27DEE520\n\t.word 0xAFB7002C\n\t.word 0x241700A0\n\t.word 0xAFB60028\n\t.word 0x3416FFFF\n\t.word 0xAFB50024\n\t.word 0x24150001\n\t.word 0xAFBF0034\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x02602021\n\t.L8004DDAC:\n\t.word 0x0C011F31\n\t.word 0x24050080\n\t.word 0x00128140\n\t.word 0x021E8821\n\t.word 0x02202021\n\t.word 0x0C011F31\n\t.word 0x24050020\n\t.word 0x3C018009\n\t.word 0x00300821\n\t.word 0xAC37E520\n\t.word 0x3C018009\n\t.word 0x00300821\n\t.word 0xAC20E524\n\t.word 0x3C018009\n\t.word 0x00300821\n\t.word 0xA436E528\n\t.word 0x8A220003\n\t.word 0x9A220000\n\t.word 0x8A230007\n\t.word 0x9A230004\n\t.word 0x8A24000B\n\t.word 0x9A240008\n\t.word 0x8A25000F\n\t.word 0x9A25000C\n\t.word 0xAA620003\n\t.word 0xBA620000\n\t.word 0xAA630007\n\t.word 0xBA630004\n\t.word 0xAA64000B\n\t.word 0xBA640008\n\t.word 0xAA65000F\n\t.word 0xBA65000C\n\t.word 0x8A220013\n\t.word 0x9A220010\n\t.word 0x8A230017\n\t.word 0x9A230014\n\t.word 0x8A24001B\n\t.word 0x9A240018\n\t.word 0x8A25001F\n\t.word 0x9A25001C\n\t.word 0xAA620013\n\t.word 0xBA620010\n\t.word 0xAA630017\n\t.word 0xBA630014\n\t.word 0xAA64001B\n\t.word 0xBA640018\n\t.word 0xAA65001F\n\t.word 0xBA65001C\n\t.word 0x02802021\n\t.word 0x26500001\n\t.word 0x02002821\n\t.word 0x0C013705\n\t.word 0x02603021\n\t.word 0x1455002C\n\t.word 0x00001021\n\t.word 0x02009021\n\t.word 0x2A42000F\n\t.word 0x1440FFC6\n\t.word 0x02602021\n\t.word 0x00009021\n\t.word 0x2415FFFF\n\t.word 0x02608821\n\t.word 0x24130001\n\t.word 0x3C108009\n\t.word 0x2610E700\n\t.L8004DEB0:\n\t.word 0xAE150000\n\t.word 0x02202021\n\t.word 0x0C011F31\n\t.word 0x24050080\n\t.word 0x8A020003\n\t.word 0x9A020000\n\t.word 0x00000000\n\t.word 0xAA220003\n\t.word 0xBA220000\n\t.word 0x02802021\n\t.word 0x26450010\n\t.word 0x0C013705\n\t.word 0x02203021\n\t.word 0x10530003\n\t.word 0x26520001\n\t.word 0x080137CD\n\t.word 0x00001021\n\t.L8004DEF4:\n\t.word 0x2A420014\n\t.word 0x1440FFED\n\t.word 0x26100004\n\t.word 0x02202021\n\t.word 0x0C011F31\n\t.word 0x24050080\n\t.word 0x02802021\n\t.word 0x00002821\n\t.word 0x02203021\n\t.word 0x2402004D\n\t.word 0xA0C20000\n\t.word 0x24020043\n\t.word 0x0C013705\n\t.word 0xA0C20001\n\t.word 0x38420001\n\t.word 0x2C420001"); /* 0x1DC */

__asm__(".globl FORMAT_OBJ_320\nFORMAT_OBJ_320:\n\t.word 0x8FBF0034\n\t.word 0x8FBE0030\n\t.word 0x8FB7002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x03E00008\n\t.word 0x27BD0038"); /* 0x30 */

__asm__(".globl _card_read\n_card_read:\n\t.word 0x240A00B0\n\t.word 0x01400008\n\t.word 0x2409004F\n\t.word 0x00000000"); /* 0x10 */

__asm__(".globl _card_status\n_card_status:\n\t.word 0x240A00B0\n\t.word 0x01400008\n\t.word 0x2409005C\n\t.word 0x00000000\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0014\n\t.word 0x0C011CB9\n\t.word 0xAFB00010\n\t.word 0x24040002\n\t.word 0x3C108006\n\t.word 0x2610EB98\n\t.word 0x0C011CE9\n\t.word 0x02002821\n\t.word 0x24040002\n\t.word 0x0C01380D\n\t.word 0x02002821\n\t.word 0x24040003\n\t.word 0x3C038006\n\t.word 0x8C63EB90\n\t.word 0x2402FFFE\n\t.word 0xAC620000\n\t.word 0x8C620004\n\t.word 0x00002821\n\t.word 0x34420001\n\t.word 0x0C011CED\n\t.word 0xAC620004\n\t.word 0x0C011CBD\n\t.word 0x00000000\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x03E00008\n\t.word 0x27BD0018"); /* 0x80 */
