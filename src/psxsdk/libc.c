#include "common.h"

__asm__(".globl strtol\nstrtol:\n\t.word 0x240A00A0\n\t.word 0x01400008\n\t.word 0x2409000D\n\t.word 0x00000000"); /* 0x10 */

__asm__(".globl setjmp\nsetjmp:\n\t.word 0x240A00A0\n\t.word 0x01400008\n\t.word 0x24090013\n\t.word 0x00000000"); /* 0x10 */

__asm__(".globl strcat\nstrcat:\n\t.word 0x240A00A0\n\t.word 0x01400008\n\t.word 0x24090015\n\t.word 0x00000000"); /* 0x10 */

__asm__(".globl strcmp\nstrcmp:\n\t.word 0x240A00A0\n\t.word 0x01400008\n\t.word 0x24090017\n\t.word 0x00000000"); /* 0x10 */

__asm__(".globl strncmp\nstrncmp:\n\t.word 0x240A00A0\n\t.word 0x01400008\n\t.word 0x24090018\n\t.word 0x00000000"); /* 0x10 */

__asm__(".globl strcpy\nstrcpy:\n\t.word 0x240A00A0\n\t.word 0x01400008\n\t.word 0x24090019\n\t.word 0x00000000"); /* 0x10 */

__asm__(".globl strlen\nstrlen:\n\t.word 0x240A00A0\n\t.word 0x01400008\n\t.word 0x2409001B\n\t.word 0x00000000"); /* 0x10 */

__asm__(".globl bzero\nbzero:\n\t.word 0x240A00A0\n\t.word 0x01400008\n\t.word 0x24090028\n\t.word 0x00000000"); /* 0x10 */

__asm__(".globl memcpy\nmemcpy:\n\t.word 0x240A00A0\n\t.word 0x01400008\n\t.word 0x2409002A\n\t.word 0x00000000"); /* 0x10 */

__asm__(".globl memset\nmemset:\n\t.word 0x240A00A0\n\t.word 0x01400008\n\t.word 0x2409002B\n\t.word 0x00000000"); /* 0x10 */

__asm__(".globl rand\nrand:\n\t.word 0x240A00A0\n\t.word 0x01400008\n\t.word 0x2409002F\n\t.word 0x00000000"); /* 0x10 */

__asm__(".globl srand\nsrand:\n\t.word 0x240A00A0\n\t.word 0x01400008\n\t.word 0x24090030\n\t.word 0x00000000"); /* 0x10 */

__asm__(".globl printf\nprintf:\n\t.word 0x240A00A0\n\t.word 0x01400008\n\t.word 0x2409003F\n\t.word 0x00000000"); /* 0x10 */

__asm__(".globl sprintf\nsprintf:\n\t.word 0xAFA50004\n\t.word 0xAFA60008\n\t.word 0xAFA7000C\n\t.word 0x27BDFDB0\n\t.word 0xAFB40238\n\t.word 0x0080A021\n\t.word 0x27A20258\n\t.word 0xAFBF0248\n\t.word 0xAFB70244\n\t.word 0xAFB60240\n\t.word 0xAFB5023C\n\t.word 0xAFB30234\n\t.word 0xAFB20230\n\t.word 0xAFB1022C\n\t.word 0xAFB00228\n\t.word 0xAFA50254\n\t.word 0xAFA20220\n\t.word 0x80A50000\n\t.word 0x00000000\n\t.word 0x10A001FF\n\t.word 0x00009021\n\t.word 0x2417002D\n\t.word 0x2416002B\n\t.word 0x24150020\n\t.word 0x24130030\n\t.word 0x24020025\n\t.L80047D8C:\n\t.word 0x14A201CA\n\t.word 0x02921021\n\t.word 0x3C058006\n\t.word 0x24A5E98C\n\t.word 0x8CA20000\n\t.word 0x8CA30004\n\t.word 0x8CA40008\n\t.word 0xAFA20210\n\t.word 0xAFA30214\n\t.word 0xAFA40218\n\t.word 0x24030023"); /* 0x94 */

__asm__(".globl SPRINTF_OBJ_94\nSPRINTF_OBJ_94:\n\t.word 0x8FA60254\n\t.word 0x00000000\n\t.word 0x24C20001\n\t.word 0xAFA20254\n\t.word 0x80C50001\n\t.word 0x00000000\n\t.word 0x14B70006\n\t.word 0x00000000\n\t.word 0x8FA20210\n\t.word 0x00000000\n\t.word 0x34420001\n\t.word 0x08011F6E\n\t.word 0xAFA20210\n\t.L80047DEC:\n\t.word 0x14B60006\n\t.word 0x00000000\n\t.word 0x8FA20210\n\t.word 0x00000000\n\t.word 0x34420002\n\t.word 0x08011F6E\n\t.word 0xAFA20210\n\t.L80047E08:\n\t.word 0x14B50003\n\t.word 0x00000000\n\t.word 0x08011F6E\n\t.word 0xA3A50211\n\t.L80047E18:\n\t.word 0x14A30006\n\t.word 0x00000000\n\t.word 0x8FA20210\n\t.word 0x00000000\n\t.word 0x34420004\n\t.word 0x08011F6E\n\t.word 0xAFA20210\n\t.L80047E34:\n\t.word 0x14B30006\n\t.word 0x2402002A\n\t.word 0x8FA20210\n\t.word 0x00000000\n\t.word 0x34420008\n\t.word 0x08011F6E\n\t.word 0xAFA20210\n\t.L80047E50:\n\t.word 0x14A20021\n\t.word 0x24A2FFD0\n\t.word 0x8FA20220\n\t.word 0x00000000\n\t.word 0x8C440000\n\t.word 0x24420004\n\t.word 0xAFA20220\n\t.word 0x04810006\n\t.word 0xAFA40214\n\t.word 0x8FA30210\n\t.word 0x00041023\n\t.word 0xAFA20214\n\t.word 0x34630001\n\t.word 0xAFA30210\n\t.L80047E88:\n\t.word 0x24C20002\n\t.word 0xAFA20254\n\t.word 0x80C50002\n\t.word 0x08011FB9\n\t.word 0x2402002E\n\t.L80047E9C:\n\t.word 0x8FA30214\n\t.word 0x00000000\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x00021040\n\t.word 0x2442FFD0\n\t.word 0x00451021\n\t.word 0xAFA20214\n\t.word 0x8FA30254\n\t.word 0x00000000\n\t.word 0x24620001\n\t.word 0xAFA20254\n\t.word 0x80650001\n\t.word 0x00000000\n\t.word 0x24A2FFD0\n\t.L80047ED8:\n\t.word 0x2C42000A\n\t.word 0x1440FFEF\n\t.word 0x2402002E"); /* 0x12C */

__asm__(".globl SPRINTF_OBJ_1C0\nSPRINTF_OBJ_1C0:\n\t.word 0x14A2002E\n\t.word 0x00000000\n\t.word 0x8FA40254\n\t.word 0x00000000\n\t.word 0x24820001\n\t.word 0xAFA20254\n\t.word 0x80850001\n\t.word 0x2402002A\n\t.word 0x14A2001B\n\t.word 0x24A2FFD0\n\t.word 0x8FA20220\n\t.word 0x00000000\n\t.word 0x8C430000\n\t.word 0x24420004\n\t.word 0xAFA20220\n\t.word 0x24820002\n\t.word 0xAFA30218\n\t.word 0xAFA20254\n\t.word 0x80850002\n\t.word 0x08011FE0\n\t.word 0x00000000\n\t.L80047F38:\n\t.word 0x8FA30218\n\t.word 0x00000000\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x00021040\n\t.word 0x2442FFD0\n\t.word 0x00451021\n\t.word 0xAFA20218\n\t.word 0x8FA30254\n\t.word 0x00000000\n\t.word 0x24620001\n\t.word 0xAFA20254\n\t.word 0x80650001\n\t.word 0x00000000\n\t.word 0x24A2FFD0\n\t.L80047F74:\n\t.word 0x2C42000A\n\t.word 0x1440FFEF\n\t.word 0x00000000"); /* 0x9C */

__asm__(".globl SPRINTF_OBJ_25C\nSPRINTF_OBJ_25C:\n\t.word 0x8FA20218\n\t.word 0x00000000\n\t.word 0x04400005\n\t.word 0x00000000\n\t.word 0x8FA20210\n\t.word 0x00000000\n\t.word 0x34420010\n\t.word 0xAFA20210\n\t.L80047FA0:\n\t.word 0x8FA30210\n\t.word 0x00000000\n\t.word 0x30620001\n\t.word 0x10400004\n\t.word 0x27B10210\n\t.word 0x2402FFF7\n\t.word 0x00621024\n\t.word 0xAFA20210\n\t.L80047FC0:\n\t.word 0x24A3FFB4"); /* 0x44 */

extern char SPRINTF_OBJ_2DC__libc[] __asm__("SPRINTF_OBJ_2DC");
extern char SPRINTF_OBJ_788__libc[] __asm__("SPRINTF_OBJ_788");
extern char SPRINTF_OBJ_594__libc[] __asm__("SPRINTF_OBJ_594");
extern char SPRINTF_OBJ_6A8__libc[] __asm__("SPRINTF_OBJ_6A8");
extern char SPRINTF_OBJ_308__libc[] __asm__("SPRINTF_OBJ_308");
extern char SPRINTF_OBJ_2C4__libc[] __asm__("SPRINTF_OBJ_2C4");
extern char SPRINTF_OBJ_2D0__libc[] __asm__("SPRINTF_OBJ_2D0");
extern char SPRINTF_OBJ_754__libc[] __asm__("SPRINTF_OBJ_754");
extern char SPRINTF_OBJ_480__libc[] __asm__("SPRINTF_OBJ_480");
extern char SPRINTF_OBJ_580__libc[] __asm__("SPRINTF_OBJ_580");
extern char SPRINTF_OBJ_6C8__libc[] __asm__("SPRINTF_OBJ_6C8");
extern char SPRINTF_OBJ_360__libc[] __asm__("SPRINTF_OBJ_360");
extern char SPRINTF_OBJ_5A0__libc[] __asm__("SPRINTF_OBJ_5A0");
void *const jtbl_80011014__tbl[] __asm__("jtbl_80011014") = {
    &SPRINTF_OBJ_2DC__libc, &SPRINTF_OBJ_788__libc, &SPRINTF_OBJ_788__libc, &SPRINTF_OBJ_788__libc, &SPRINTF_OBJ_788__libc, &SPRINTF_OBJ_788__libc, &SPRINTF_OBJ_788__libc, &SPRINTF_OBJ_788__libc, &SPRINTF_OBJ_788__libc, &SPRINTF_OBJ_788__libc, &SPRINTF_OBJ_788__libc, &SPRINTF_OBJ_788__libc, &SPRINTF_OBJ_594__libc, &SPRINTF_OBJ_788__libc, &SPRINTF_OBJ_788__libc, &SPRINTF_OBJ_788__libc, &SPRINTF_OBJ_788__libc, &SPRINTF_OBJ_788__libc, &SPRINTF_OBJ_788__libc, &SPRINTF_OBJ_788__libc, &SPRINTF_OBJ_788__libc, &SPRINTF_OBJ_788__libc, &SPRINTF_OBJ_788__libc, &SPRINTF_OBJ_6A8__libc, &SPRINTF_OBJ_308__libc, &SPRINTF_OBJ_788__libc, &SPRINTF_OBJ_788__libc, &SPRINTF_OBJ_788__libc, &SPRINTF_OBJ_2C4__libc, &SPRINTF_OBJ_308__libc, &SPRINTF_OBJ_788__libc, &SPRINTF_OBJ_788__libc, &SPRINTF_OBJ_2D0__libc, &SPRINTF_OBJ_788__libc, &SPRINTF_OBJ_754__libc, &SPRINTF_OBJ_480__libc, &SPRINTF_OBJ_580__libc, &SPRINTF_OBJ_788__libc, &SPRINTF_OBJ_788__libc, &SPRINTF_OBJ_6C8__libc, &SPRINTF_OBJ_788__libc, &SPRINTF_OBJ_360__libc, &SPRINTF_OBJ_788__libc, &SPRINTF_OBJ_788__libc, &SPRINTF_OBJ_5A0__libc, 0,
};
__asm__(".section .text\n\t.globl SPRINTF_OBJ_2A0\n\tSPRINTF_OBJ_2A0:\n\t.word 0x2C62002D\n\t.word 0x10400138\n\t.word 0x00031080\n\t.word 0x3C018001\n\t.word 0x00220821\n\t.word 0x8C221014\n\t.word 0x00000000\n\t.word 0x00400008\n\t.word 0x00000000"); /* 0x24 */

__asm__(".globl SPRINTF_OBJ_2C4\nSPRINTF_OBJ_2C4:\n\t.word 0x8FA20210\n\t.word 0x08012003\n\t.word 0x34420020"); /* 0xC */

__asm__(".globl SPRINTF_OBJ_2D0\nSPRINTF_OBJ_2D0:\n\t.word 0x8FA20210\n\t.word 0x08012003\n\t.word 0x34420040"); /* 0xC */

__asm__(".globl SPRINTF_OBJ_2DC\nSPRINTF_OBJ_2DC:\n\t.word 0x8FA20210\n\t.word 0x00000000\n\t.word 0x34420080"); /* 0xC */

__asm__(".globl SPRINTF_OBJ_2E8\nSPRINTF_OBJ_2E8:\n\t.word 0xAFA20210\n\t.word 0x8FA30254\n\t.word 0x00000000\n\t.word 0x24620001\n\t.word 0xAFA20254\n\t.word 0x80650001\n\t.word 0x08011FF1\n\t.word 0x24A3FFB4"); /* 0x20 */

__asm__(".globl SPRINTF_OBJ_308\nSPRINTF_OBJ_308:\n\t.word 0x8FA20220\n\t.word 0x00000000\n\t.word 0x8C440000\n\t.word 0x24420004\n\t.word 0xAFA20220\n\t.word 0x8FA30210\n\t.word 0x00000000\n\t.word 0x00031142\n\t.word 0x30420001\n\t.word 0x10400002\n\t.word 0x00041400\n\t.word 0x00022403\n\t.L8004805C:\n\t.word 0x04810004\n\t.word 0x00031042\n\t.word 0x00042023\n\t.word 0x0801202E\n\t.word 0xA3B70211\n\t.L80048070:\n\t.word 0x30420001\n\t.word 0x10400010\n\t.word 0x00000000\n\t.word 0x0801202E\n\t.word 0xA3B60211"); /* 0x58 */

__asm__(".globl SPRINTF_OBJ_360\nSPRINTF_OBJ_360:\n\t.word 0x8FA20220\n\t.word 0x00000000\n\t.word 0x8C440000\n\t.word 0x24420004\n\t.word 0xAFA20220\n\t.word 0x8FA20210\n\t.word 0x00000000\n\t.word 0x00021142\n\t.word 0x30420001\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0x3084FFFF\n\t.L800480B4:\n\t.word 0xA3A00211"); /* 0x34 */

__asm__(".globl SPRINTF_OBJ_394\nSPRINTF_OBJ_394:\n\t.word 0x8FA30210\n\t.word 0x00000000\n\t.word 0x00031102\n\t.word 0x30420001\n\t.word 0x14400010\n\t.word 0x000310C2\n\t.word 0x30420001\n\t.word 0x10400008\n\t.word 0x00000000\n\t.word 0x8FA30214\n\t.word 0x83A20211\n\t.word 0x00000000\n\t.word 0x10400003\n\t.word 0xAFA30218\n\t.word 0x2462FFFF\n\t.word 0xAFA20218\n\t.L800480F8:\n\t.word 0x8FA20218\n\t.word 0x00000000\n\t.word 0x1C400002\n\t.word 0x24020001\n\t.word 0xAFA20218\n\t.L8004810C:\n\t.word 0x10800010\n\t.word 0x00008021\n\t.word 0x3C05CCCC\n\t.word 0x34A5CCCD\n\t.L8004811C:\n\t.word 0x00850019\n\t.word 0x2631FFFF\n\t.word 0x26100001\n\t.word 0x00004010\n\t.word 0x000818C2\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x00021040\n\t.word 0x00821023\n\t.word 0x24420030\n\t.word 0x00602021\n\t.word 0x1480FFF4\n\t.word 0xA2220000\n\t.L80048150:\n\t.word 0x8FA20218\n\t.word 0x00000000\n\t.word 0x0202102A\n\t.word 0x10400009\n\t.word 0x00000000\n\t.word 0x2631FFFF\n\t.L80048168:\n\t.word 0xA2330000\n\t.word 0x8FA20218\n\t.word 0x26100001\n\t.word 0x0202102A\n\t.word 0x1440FFFB\n\t.word 0x2631FFFF\n\t.word 0x26310001\n\t.L80048184:\n\t.word 0x83A20211\n\t.word 0x93A30211\n\t.word 0x104000CD\n\t.word 0x00000000\n\t.word 0x2631FFFF\n\t.word 0xA2230000\n\t.word 0x08012131\n\t.word 0x26100001"); /* 0xEC */

__asm__(".globl SPRINTF_OBJ_480\nSPRINTF_OBJ_480:\n\t.word 0x8FA20220\n\t.word 0x00000000\n\t.word 0x8C440000\n\t.word 0x24420004\n\t.word 0xAFA20220\n\t.word 0x8FA30210\n\t.word 0x00000000\n\t.word 0x00031142\n\t.word 0x30420001\n\t.word 0x10400002\n\t.word 0x00031102\n\t.word 0x3084FFFF\n\t.L800481D4:\n\t.word 0x30420001\n\t.word 0x1440000C\n\t.word 0x000310C2\n\t.word 0x30420001\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x8FA20214\n\t.word 0x00000000\n\t.word 0xAFA20218\n\t.L800481F8:\n\t.word 0x8FA20218\n\t.word 0x00000000\n\t.word 0x1C400002\n\t.word 0x24020001\n\t.word 0xAFA20218\n\t.L8004820C:\n\t.word 0x10800008\n\t.word 0x00008021\n\t.L80048214:\n\t.word 0x2631FFFF\n\t.word 0x30820007\n\t.word 0x24420030\n\t.word 0xA2220000\n\t.word 0x000420C2\n\t.word 0x1480FFFA\n\t.word 0x26100001\n\t.L80048230:\n\t.word 0x8FA20210\n\t.word 0x00000000\n\t.word 0x00021082\n\t.word 0x30420001\n\t.word 0x1040000A\n\t.word 0x00000000\n\t.word 0x12000008\n\t.word 0x00000000\n\t.word 0x82220000\n\t.word 0x00000000\n\t.word 0x10530004\n\t.word 0x00000000\n\t.word 0x2631FFFF\n\t.word 0xA2330000\n\t.word 0x26100001\n\t.L8004826C:\n\t.word 0x8FA20218\n\t.word 0x00000000\n\t.word 0x0202102A\n\t.word 0x10400092\n\t.word 0x00000000\n\t.word 0x2631FFFF\n\t.L80048284:\n\t.word 0xA2330000\n\t.word 0x8FA20218\n\t.word 0x26100001\n\t.word 0x0202102A\n\t.word 0x1440FFFB\n\t.word 0x2631FFFF\n\t.word 0x08012131\n\t.word 0x26310001"); /* 0x100 */

__asm__(".globl SPRINTF_OBJ_580\nSPRINTF_OBJ_580:\n\t.word 0x8FA30210\n\t.word 0x24020008\n\t.word 0xAFA20218\n\t.word 0x34630050\n\t.word 0xAFA30210"); /* 0x14 */

__asm__(".globl SPRINTF_OBJ_594\nSPRINTF_OBJ_594:\n\t.word 0x3C078001\n\t.word 0x080120B3\n\t.word 0x24E70FEC"); /* 0xC */

__asm__(".globl SPRINTF_OBJ_5A0\nSPRINTF_OBJ_5A0:\n\t.word 0x3C078001\n\t.word 0x24E71000"); /* 0x8 */

__asm__(".globl SPRINTF_OBJ_5A8\nSPRINTF_OBJ_5A8:\n\t.word 0x8FA20220\n\t.word 0x00000000\n\t.word 0x8C440000\n\t.word 0x24420004\n\t.word 0xAFA20220\n\t.word 0x8FA30210\n\t.word 0x00000000\n\t.word 0x00031142\n\t.word 0x30420001\n\t.word 0x10400002\n\t.word 0x00031102\n\t.word 0x3084FFFF\n\t.L800482FC:\n\t.word 0x30420001\n\t.word 0x1440000F\n\t.word 0x000310C2\n\t.word 0x30420001\n\t.word 0x10400007\n\t.word 0x00031082\n\t.word 0x8FA60214\n\t.word 0x30420001\n\t.word 0x10400003\n\t.word 0xAFA60218\n\t.word 0x24C2FFFE\n\t.word 0xAFA20218\n\t.L8004832C:\n\t.word 0x8FA20218\n\t.word 0x00000000\n\t.word 0x1C400002\n\t.word 0x24020001\n\t.word 0xAFA20218\n\t.L80048340:\n\t.word 0x10800009\n\t.word 0x00008021\n\t.L80048348:\n\t.word 0x2631FFFF\n\t.word 0x3082000F\n\t.word 0x00042102\n\t.word 0x00E21021\n\t.word 0x90420000\n\t.word 0x26100001\n\t.word 0x1480FFF9\n\t.word 0xA2220000\n\t.L80048368:\n\t.word 0x8FA20218\n\t.word 0x00000000\n\t.word 0x0202102A\n\t.word 0x10400009\n\t.word 0x00000000\n\t.word 0x2631FFFF\n\t.L80048380:\n\t.word 0xA2330000\n\t.word 0x8FA20218\n\t.word 0x26100001\n\t.word 0x0202102A\n\t.word 0x1440FFFB\n\t.word 0x2631FFFF\n\t.word 0x26310001\n\t.L8004839C:\n\t.word 0x8FA20210\n\t.word 0x00000000\n\t.word 0x00021082\n\t.word 0x30420001\n\t.word 0x10400045\n\t.word 0x00000000\n\t.word 0x2631FFFF\n\t.word 0xA2250000\n\t.word 0x2631FFFF\n\t.word 0x26100002\n\t.word 0x08012131\n\t.word 0xA2330000"); /* 0x100 */

__asm__(".globl SPRINTF_OBJ_6A8\nSPRINTF_OBJ_6A8:\n\t.word 0x2631FFFF\n\t.word 0x8FA20220\n\t.word 0x24100001\n\t.word 0x90430000\n\t.word 0x24420004\n\t.word 0xA2230000\n\t.word 0x08012131\n\t.word 0xAFA20220"); /* 0x20 */

__asm__(".globl SPRINTF_OBJ_6C8\nSPRINTF_OBJ_6C8:\n\t.word 0x8FA20220\n\t.word 0x8FA30210\n\t.word 0x8C510000\n\t.word 0x24420004\n\t.word 0xAFA20220\n\t.word 0x00031082\n\t.word 0x30420001\n\t.word 0x1040000C\n\t.word 0x00031102\n\t.word 0x92300000\n\t.word 0x30420001\n\t.word 0x1040002A\n\t.word 0x26310001\n\t.word 0x8FA30218\n\t.word 0x00000000\n\t.word 0x0070102A\n\t.word 0x10400025\n\t.word 0x00000000\n\t.word 0x08012131\n\t.word 0x00608021\n\t.L8004843C:\n\t.word 0x30420001\n\t.word 0x14400005\n\t.word 0x02202021\n\t.word 0x0C011F2D\n\t.word 0x02202021\n\t.word 0x08012131\n\t.word 0x00408021\n\t.L80048458:\n\t.word 0x8FA60218\n\t.word 0x0C01216D\n\t.word 0x00002821\n\t.word 0x14400017\n\t.word 0x00518023\n\t.word 0x8FB00218\n\t.word 0x08012131\n\t.word 0x00000000"); /* 0x8C */

__asm__(".globl SPRINTF_OBJ_754\nSPRINTF_OBJ_754:\n\t.word 0x8FA20220\n\t.word 0x8FA30210\n\t.word 0x8C510000\n\t.word 0x24420004\n\t.word 0xAFA20220\n\t.word 0x00031142\n\t.word 0x30420001\n\t.word 0x10400003\n\t.word 0x00000000\n\t.word 0x08012154\n\t.word 0xA6320000\n\t.L800484A4:\n\t.word 0x08012154\n\t.word 0xAE320000"); /* 0x34 */

__asm__(".globl SPRINTF_OBJ_788\nSPRINTF_OBJ_788:\n\t.word 0x24020025\n\t.word 0x14A2002F\n\t.word 0x02921021\n\t.L800484B8:\n\t.word 0xA0450000\n\t.word 0x08012154\n\t.word 0x26520001"); /* 0x18 */

__asm__(".globl SPRINTF_OBJ_7A0\nSPRINTF_OBJ_7A0:\n\t.word 0x8FA20214\n\t.word 0x00000000\n\t.word 0x0202102A\n\t.word 0x10400010\n\t.word 0x02922021\n\t.word 0x8FA20210\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x1440000C\n\t.word 0x02202821\n\t.L800484EC:\n\t.word 0x02921021\n\t.word 0xA0550000\n\t.word 0x8FA20214\n\t.word 0x00000000\n\t.word 0x2442FFFF\n\t.word 0xAFA20214\n\t.word 0x0202102A\n\t.word 0x1440FFF8\n\t.word 0x26520001\n\t.word 0x02922021\n\t.L80048514:\n\t.word 0x02202821\n\t.L80048518:\n\t.word 0x0C012171\n\t.word 0x02003021\n\t.word 0x8FA20214\n\t.word 0x00000000\n\t.word 0x0202102A\n\t.word 0x10400008\n\t.word 0x02509021\n\t.L80048534:\n\t.word 0x02921021\n\t.word 0xA0550000\n\t.word 0x8FA20214\n\t.word 0x26100001\n\t.word 0x0202102A\n\t.word 0x1440FFFA\n\t.word 0x26520001"); /* 0x8C */

__asm__(".globl SPRINTF_OBJ_82C\nSPRINTF_OBJ_82C:\n\t.word 0x8FA30254\n\t.word 0x00000000\n\t.word 0x24620001\n\t.word 0xAFA20254\n\t.word 0x80650001\n\t.word 0x00000000\n\t.word 0x14A0FE08\n\t.word 0x24020025\n\t.L80048570:\n\t.word 0x02921021\n\t.word 0xA0400000\n\t.word 0x02401021\n\t.word 0x8FBF0248\n\t.word 0x8FB70244\n\t.word 0x8FB60240\n\t.word 0x8FB5023C\n\t.word 0x8FB40238\n\t.word 0x8FB30234\n\t.word 0x8FB20230\n\t.word 0x8FB1022C\n\t.word 0x8FB00228\n\t.word 0x03E00008\n\t.word 0x27BD0250\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00000000"); /* 0x64 */

__asm__(".globl memchr\nmemchr:\n\t.word 0x240A00A0\n\t.word 0x01400008\n\t.word 0x2409002E\n\t.word 0x00000000"); /* 0x10 */

__asm__(".globl memmove\nmemmove:\n\t.word 0x00803821\n\t.word 0x00E5102B\n\t.word 0x1440000C\n\t.word 0x00C01021\n\t.word 0x18400013\n\t.word 0x24C6FFFF\n\t.L800485DC:\n\t.word 0x00E62021\n\t.word 0x00A61021\n\t.word 0x00C01821\n\t.word 0x90420000\n\t.word 0x24C6FFFF\n\t.word 0x1C60FFFA\n\t.word 0xA0820000\n\t.word 0x0801218A\n\t.word 0x00E01021\n\t.L80048600:\n\t.word 0x18400008\n\t.word 0x24C6FFFF\n\t.L80048608:\n\t.word 0x90A20000\n\t.word 0x24A50001\n\t.word 0x00C01821\n\t.word 0x24C6FFFF\n\t.word 0xA0E20000\n\t.word 0x1C60FFFA\n\t.word 0x24E70001\n\t.L80048624:\n\t.word 0x00E01021"); /* 0x64 */

void MEMMOVE_OBJ_64(void) {
}

__attribute__((section(".text"))) u8 MEMMOVE_OBJ_64_pad[4] = {0};
