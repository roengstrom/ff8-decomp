#include "common.h"
#include "battle.h"
#include "battle/bc_object21.h"
#include "psxsdk/libapi.h"

extern u8 D_80103180[];
extern u8 D_80103182[];
extern u8 D_80103184[];
extern u8 D_80103188[];
extern u8 D_80103230[];
extern u8 D_80103340[];
extern u8 D_801031A0[];
extern u8 D_80103198[];
extern u8 D_80103191[];
extern u8 D_80103420[];
void func_800D5C28(s32, s32, s32, s32);
void func_800D5D08(s32, s32);
void func_800DF4E4(void);
void func_800DF718(void);
void func_800DE0C0(void);
void func_800DE6FC(void);

typedef struct {
    /* 0x00 */ u8 pad0[0x64];
    /* 0x64 */ u8 unk64[8];
} D_80103420_Type; /* 0x6C */

s32 func_800DA62C(s32);

/**
 * @brief Store a0 into indexed array and increment the index, inside a critical section.
 *
 * Stores the parameter as a byte into D_80103184 at the index given by
 * D_80103188, then increments the index.
 *
 * @param a0 Byte value to store in the array.
 */
void func_800DD1B0(s32 a0) {
    EnterCriticalSection();
    *(u8 *)(D_80103184 + *(volatile u8 *)D_80103188) = (u8)a0;
    *(volatile u8 *)D_80103188 = *(volatile u8 *)D_80103188 + 1;
    ExitCriticalSection();
}

/** @brief Clear D_80103188 inside a critical section. */
void func_800DD208(void) {
    EnterCriticalSection();
    *(volatile u8 *)D_80103188 = 0;
    ExitCriticalSection();
}

/**
 * @brief Check if D_80103182 is nonzero, but only if D_80103180 is nonzero.
 *
 * @return 1 if both D_80103180 and D_80103182 are nonzero, 0 otherwise.
 */
s32 func_800DD238(void) {
    s32 result = 0;
    if (*(u8 *)D_80103180 != 0) {
        result = *(u8 *)D_80103182 != 0;
    }
    return result;
}

/**
 * @brief Return the byte value at D_80103182.
 *
 * @return Current value of D_80103182 (unsigned byte).
 */
s32 func_800DD264(void) {
    return *(u8 *)D_80103182;
}

/**
 * @brief Store a byte value to D_80103180.
 *
 * @param a0 Value to store (low byte).
 */
void func_800DD274(s32 a0) {
    *(u8 *)D_80103180 = (u8)a0;
}

/**
 * @brief Store a byte value to D_80103182.
 *
 * @param a0 Value to store (low byte).
 */
void func_800DD280(s32 a0) {
    *(u8 *)D_80103182 = (u8)a0;
}

__asm__(".section .rodata\n\t.align 3\n\tjtbl_80099C4C:\n\t.word .L800DD364\n\t.word .L800DD370\n\t.word .L800DD38C\n\t.word .L800DD38C\n\t.word .L800DD398\n\t.word .L800DD3E4\n\t.word .L800DD3EC\n\t.word .L800DD568\n\t.word .L800DD5D0\n\t.word .L800DD5DC\n\t.word .L800DD5EC\n\t.word .L800DD610\n\t.word .L800DD640\n\t.word .L800DD6B4\n\t.section .text\n\t.globl func_800DD28C\n\tfunc_800DD28C:\n\t.word 0x27BDFFD0\n\t.word 0x00002021\n\t.word 0x3C028010\n\t.word 0xA0403181\n\t.word 0x3C028010\n\t.word 0xAFB00010\n\t.word 0x24503340\n\t.word 0xAFBF0028\n\t.word 0xAFB50024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0x92020055\n\t.word 0x86050048\n\t.word 0x8603004A\n\t.word 0x24420001\n\t.word 0x00A3A821\n\t.word 0x0C033FDF\n\t.word 0xA2020055\n\t.word 0x92030056\n\t.word 0x00000000\n\t.word 0x10600003\n\t.word 0x0040A021\n\t.word 0x2462FFFF\n\t.word 0xA2020056\n\t.L800DD2F4:\n\t.word 0x86030044\n\t.word 0x86020042\n\t.word 0x00000000\n\t.word 0x1462000B\n\t.word 0x02009821\n\t.word 0x86020058\n\t.word 0x96030058\n\t.word 0x18400002\n\t.word 0x2462FD56\n\t.word 0xA6020058\n\t.L800DD31C:\n\t.word 0x86020058\n\t.word 0x00000000\n\t.word 0x04410002\n\t.word 0x02009821\n\t.word 0xA6000058\n\t.L800DD330:\n\t.word 0x96620000\n\t.L800DD334:\n\t.word 0x00000000\n\t.word 0x3043FFFF\n\t.word 0x2C62000E\n\t.word 0x104000DC\n\t.word 0x3C02800A\n\t.word 0x24429C4C\n\t.word 0x00031880\n\t.word 0x00621821\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x00400008\n\t.word 0x00000000\n\t.L800DD364:\n\t.word 0x24020001\n\t.word 0x080375AD\n\t.word 0xA6620000\n\t.L800DD370:\n\t.word 0x93820021\n\t.word 0x00000000\n\t.word 0x104000CE\n\t.word 0x24020001\n\t.word 0xA2020054\n\t.word 0x080374CD\n\t.word 0x24020002\n\t.L800DD38C:\n\t.word 0x24020004\n\t.word 0xA600004C\n\t.word 0xA6620000\n\t.L800DD398:\n\t.word 0x86020044\n\t.word 0x00000000\n\t.word 0x00021040\n\t.word 0x00501021\n\t.word 0x84420002\n\t.word 0x00000000\n\t.word 0x0055102A\n\t.word 0x1440FFDF\n\t.word 0x24020005\n\t.word 0x32820008\n\t.word 0x1040FFDC\n\t.word 0x24020007\n\t.word 0x8602004C\n\t.word 0x00000000\n\t.word 0x1440FFD8\n\t.word 0x24020007\n\t.word 0x24020001\n\t.word 0x08037558\n\t.word 0xA602004C\n\t.L800DD3E4:\n\t.word 0x24020006\n\t.word 0xA6620000\n\t.L800DD3EC:\n\t.word 0x3C038010\n\t.word 0x86020044\n\t.word 0x24110001\n\t.word 0xA0713181\n\t.word 0x3C038008\n\t.word 0x00021040\n\t.word 0x00501021\n\t.word 0x84440002\n\t.word 0x94628098\n\t.word 0x02A49023\n\t.word 0x30420001\n\t.word 0x10400019\n\t.word 0xA612004E\n\t.word 0x24020019\n\t.word 0x16420031\n\t.word 0x2A42001B\n\t.word 0x0C033AFE\n\t.word 0x00000000\n\t.word 0x3C03800E\n\t.word 0x28422001\n\t.word 0x1440000A\n\t.word 0xA0713F52\n\t.word 0x24040003\n\t.word 0x0C03746C\n\t.word 0xA612004C\n\t.word 0x86020044\n\t.word 0x24030001\n\t.word 0x00021040\n\t.word 0x00501021\n\t.word 0x0803753A\n\t.word 0xA4430022\n\t.L800DD468:\n\t.word 0x24020001\n\t.word 0xA602004C\n\t.word 0x0C03746C\n\t.word 0x24040002\n\t.word 0x0803753B\n\t.word 0x2A42001B\n\t.L800DD480:\n\t.word 0x32820008\n\t.word 0x10400019\n\t.word 0x2A42001B\n\t.word 0x8602004C\n\t.word 0x00000000\n\t.word 0x14400015\n\t.word 0x2A42001B\n\t.word 0x26510005\n\t.word 0x0C027F75\n\t.word 0x02202021\n\t.word 0x1040000D\n\t.word 0x24040003\n\t.word 0x0C03746C\n\t.word 0xA611004C\n\t.word 0x2402001F\n\t.word 0x24040001\n\t.word 0xA2020056\n\t.word 0x86020044\n\t.word 0x3C03800E\n\t.word 0xA0643F52\n\t.word 0x00021040\n\t.word 0x00501021\n\t.word 0x0803753A\n\t.word 0xA4440022\n\t.L800DD4E0:\n\t.word 0x24020001\n\t.word 0xA602004C\n\t.L800DD4E8:\n\t.word 0x2A42001B\n\t.L800DD4EC:\n\t.word 0x1440FF91\n\t.word 0x24020007\n\t.word 0x8604004C\n\t.word 0x0C027F75\n\t.word 0x00000000\n\t.word 0x10400005\n\t.word 0x24070020\n\t.word 0x92020057\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA2020057\n\t.L800DD518:\n\t.word 0x86050042\n\t.word 0x96020044\n\t.word 0x8606004C\n\t.word 0x24420001\n\t.word 0x00022400\n\t.word 0x00042403\n\t.word 0x0C0298F0\n\t.word 0xA6020044\n\t.word 0x86020044\n\t.word 0x86030042\n\t.word 0x00000000\n\t.word 0x0043102A\n\t.word 0x14400003\n\t.word 0xA600004C\n\t.word 0x08037557\n\t.word 0x24020008\n\t.L800DD558:\n\t.word 0x24020003\n\t.L800DD55C:\n\t.word 0xA6620000\n\t.L800DD560:\n\t.word 0x080374CD\n\t.word 0x24020007\n\t.L800DD568:\n\t.word 0x9602004A\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA602004A\n\t.word 0x00021400\n\t.word 0x00021403\n\t.word 0x28420004\n\t.word 0x14400002\n\t.word 0x24020003\n\t.word 0xA602004A\n\t.L800DD590:\n\t.word 0x93820021\n\t.word 0x00000000\n\t.word 0x10400005\n\t.word 0x00000000\n\t.word 0x96020048\n\t.word 0xA600004A\n\t.word 0x24420004\n\t.word 0xA6020048\n\t.L800DD5B0:\n\t.word 0x86020046\n\t.word 0x86030048\n\t.word 0x00021080\n\t.word 0x0062182A\n\t.word 0x1460003D\n\t.word 0x3C028010\n\t.word 0x080374CD\n\t.word 0x24020009\n\t.L800DD5D0:\n\t.word 0x24020007\n\t.word 0x080374CD\n\t.word 0xA6620000\n\t.L800DD5DC:\n\t.word 0x24020018\n\t.word 0xA6020050\n\t.word 0x2402000A\n\t.word 0xA6620000\n\t.L800DD5EC:\n\t.word 0x96020050\n\t.word 0x00000000\n\t.word 0x2442FFFF\n\t.word 0xA6020050\n\t.word 0x00021400\n\t.word 0x1C40002D\n\t.word 0x3C028010\n\t.word 0x080374CD\n\t.word 0x2402000B\n\t.L800DD610:\n\t.word 0x3C028010\n\t.word 0x90423180\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x2402000C\n\t.word 0x0C035776\n\t.word 0x24040007\n\t.word 0x0C035761\n\t.word 0x24040006\n\t.word 0x2402000C\n\t.L800DD638:\n\t.word 0x080375AD\n\t.word 0xA6620000\n\t.L800DD640:\n\t.word 0x93820021\n\t.word 0x00000000\n\t.word 0x10400018\n\t.word 0x3C028010\n\t.word 0x90423180\n\t.word 0x00000000\n\t.word 0x1040000B\n\t.word 0x24040006\n\t.word 0x9782001E\n\t.word 0x00000000\n\t.word 0x3042E7FF\n\t.word 0xA782001E\n\t.word 0x92020052\n\t.word 0x00000000\n\t.word 0xA382002D\n\t.word 0x92020053\n\t.word 0x00000000\n\t.word 0xA382002B\n\t.L800DD688:\n\t.word 0x00002821\n\t.word 0x00A03021\n\t.word 0x0C03570A\n\t.word 0x00A03821\n\t.word 0x0C0374A0\n\t.word 0x00002021\n\t.word 0x2402000D\n\t.word 0x080374CD\n\t.word 0xA6620000\n\t.L800DD6AC:\n\t.word 0x0C035776\n\t.word 0x24040007\n\t.L800DD6B4:\n\t.word 0x3C028010\n\t.L800DD6B8:\n\t.word 0x90423180\n\t.word 0x00000000\n\t.word 0x10400005\n\t.word 0x00002021\n\t.word 0x00802821\n\t.word 0x00803021\n\t.word 0x0C0341D8\n\t.word 0x2407FFFF\n\t.L800DD6D8:\n\t.word 0x8FBF0028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x4F8 + table */

__asm__(".globl func_800DD700\nfunc_800DD700:\n\t.word 0x24090003\n\t.word 0x24080060\n\t.word 0xA0A90003\n\t.word 0xA0A80007\n\t.word 0xACA70004\n\t.word 0x94C20000\n\t.word 0x240A0126\n\t.word 0xA4A20008\n\t.word 0x94C20002\n\t.word 0x24030002\n\t.word 0xA4AA000C\n\t.word 0xA4A3000E\n\t.word 0xA4A2000A\n\t.word 0x00050A00\n\t.word 0x888B0002\n\t.word 0xA8810002\n\t.word 0xA8AB0002\n\t.word 0x24A50010\n\t.word 0xA0A90003\n\t.word 0xA0A80007\n\t.word 0xACA70004\n\t.word 0x94C20000\n\t.word 0x00000000\n\t.word 0xA4A20008\n\t.word 0x94C20006\n\t.word 0xA4AA000C\n\t.word 0xA4A3000E\n\t.word 0xA4A2000A\n\t.word 0x00050A00\n\t.word 0x888C0002\n\t.word 0xA8810002\n\t.word 0xA8AC0002\n\t.word 0x24A50010\n\t.word 0xA0A90003\n\t.word 0xA0A80007\n\t.word 0xACA70004\n\t.word 0x94C20000\n\t.word 0x00000000\n\t.word 0xA4A20008\n\t.word 0x94C20002\n\t.word 0x240A0018\n\t.word 0xA4A3000C\n\t.word 0xA4AA000E\n\t.word 0x24420002\n\t.word 0xA4A2000A\n\t.word 0x00050A00\n\t.word 0x888D0002\n\t.word 0xA8810002\n\t.word 0xA8AD0002\n\t.word 0x24A50010\n\t.word 0xA0A90003\n\t.word 0xA0A80007\n\t.word 0xACA70004\n\t.word 0x94C20004\n\t.word 0x00000000\n\t.word 0xA4A20008\n\t.word 0x94C20002\n\t.word 0xA4A3000C\n\t.word 0xA4AA000E\n\t.word 0x24420002\n\t.word 0xA4A2000A\n\t.word 0x00050A00\n\t.word 0x888E0002\n\t.word 0xA8810002\n\t.word 0xA8AE0002\n\t.word 0x03E00008\n\t.word 0x24A20010"); /* 0x10C */

__asm__(".globl func_800DD80C\nfunc_800DD80C:\n\t.word 0x24020003\n\t.word 0xA0A20003\n\t.word 0x24020060\n\t.word 0xA0A20007\n\t.word 0x3C026000\n\t.word 0xACA20004\n\t.word 0x94C20000\n\t.word 0x00000000\n\t.word 0xA4A20008\n\t.word 0x94C20002\n\t.word 0x00000000\n\t.word 0xA4A2000A\n\t.word 0x94C20004\n\t.word 0x00000000\n\t.word 0xA4A2000C\n\t.word 0x94C20006\n\t.word 0x00000000\n\t.word 0xA4A2000E\n\t.word 0x00050A00\n\t.word 0x88830002\n\t.word 0xA8810002\n\t.word 0xA8A30002\n\t.word 0x03E00008\n\t.word 0x24A20010"); /* 0x60 */

__asm__(".globl func_800DD86C\nfunc_800DD86C:\n\t.word 0x27BDFFC0\n\t.word 0xAFB20020\n\t.word 0x00809021\n\t.word 0xAFB30024\n\t.word 0x3C13E100\n\t.word 0x36730620\n\t.word 0xAFBE0038\n\t.word 0x3C1E6090\n\t.word 0x3C028010\n\t.word 0xAFB1001C\n\t.word 0x24513340\n\t.word 0xAFBF003C\n\t.word 0xAFB70034\n\t.word 0xAFB60030\n\t.word 0xAFB5002C\n\t.word 0xAFB40028\n\t.word 0xAFB00018\n\t.word 0x92220054\n\t.word 0x00000000\n\t.word 0x14400003\n\t.word 0x37DE9090\n\t.word 0x08037725\n\t.word 0x00A01021\n\t.L800DD8C8:\n\t.word 0x3C038010\n\t.word 0x8622004E\n\t.word 0x90633181\n\t.word 0x2652000C\n\t.word 0xA7800046\n\t.word 0x1060000E\n\t.word 0x24420005\n\t.word 0x2842000C\n\t.word 0x1440000B\n\t.word 0x02402021\n\t.word 0x3C1E6000\n\t.word 0x37DEEBD9\n\t.word 0x240600A0\n\t.word 0x240700B6\n\t.word 0x240200A5\n\t.word 0x0C033B7E\n\t.word 0xA7820044\n\t.word 0x00402821\n\t.word 0x24020100\n\t.word 0xA7820046\n\t.L800DD918:\n\t.word 0x92220056\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x00008021\n\t.word 0x3C13E100\n\t.word 0x36730620\n\t.word 0x00021080\n\t.word 0x00511021\n\t.word 0x8C50005C\n\t.L800DD93C:\n\t.word 0x24020025\n\t.word 0xA7820044\n\t.word 0x02402021\n\t.word 0x2406002C\n\t.word 0x0C033B7E\n\t.word 0x240700B5\n\t.word 0x02402021\n\t.word 0x00402821\n\t.word 0x24060058\n\t.word 0x0C033B7E\n\t.word 0x240700B5\n\t.word 0x12000014\n\t.word 0x00402821\n\t.word 0x24020004\n\t.word 0xA0A20003\n\t.word 0x24020060\n\t.word 0xA0A2000B\n\t.word 0x2402002D\n\t.word 0xA4A2000C\n\t.word 0x240200B5\n\t.word 0xA4A2000E\n\t.word 0x2402002B\n\t.word 0xA4A20010\n\t.word 0x24020018\n\t.word 0xACB30004\n\t.word 0xACB00008\n\t.word 0xA4A20012\n\t.word 0x00050A00\n\t.word 0x8A540002\n\t.word 0xAA410002\n\t.word 0xA8B40002\n\t.word 0x24A50014\n\t.L800DD9BC:\n\t.word 0x0C033CB4\n\t.word 0x02402021\n\t.word 0x00402821\n\t.word 0xA7800046\n\t.word 0x86230058\n\t.word 0x00000000\n\t.word 0x28621000\n\t.word 0x10400022\n\t.word 0x241400B6\n\t.word 0x92220057\n\t.word 0x00000000\n\t.word 0x1040001E\n\t.word 0x00601021\n\t.word 0x04410003\n\t.word 0x00023183\n\t.word 0x2442003F\n\t.word 0x00023183\n\t.L800DDA00:\n\t.word 0x3C028008\n\t.word 0x244237B0\n\t.word 0x00C21021\n\t.word 0x92240057\n\t.word 0x86230042\n\t.word 0x90460000\n\t.word 0x10830004\n\t.word 0x240200A4\n\t.word 0x92220057\n\t.word 0x00000000\n\t.word 0x244200A6\n\t.L800DDA2C:\n\t.word 0xA7820044\n\t.word 0x00061080\n\t.word 0x00461021\n\t.word 0x00021080\n\t.word 0x00461023\n\t.word 0x000210C0\n\t.word 0x04410002\n\t.word 0x02402021\n\t.word 0x2442003F\n\t.L800DDA50:\n\t.word 0x00023183\n\t.word 0x24C600A0\n\t.word 0x0C033B7E\n\t.word 0x02803821\n\t.word 0x00402821\n\t.L800DDA64:\n\t.word 0x3C02E100\n\t.word 0x34420400\n\t.word 0x24030001\n\t.word 0xA0A30003\n\t.word 0xACA20004\n\t.word 0x00050A00\n\t.word 0x8A570002\n\t.word 0xAA410002\n\t.word 0xA8B70002\n\t.word 0x24A50008\n\t.word 0x86220042\n\t.word 0x00000000\n\t.word 0x1840004F\n\t.word 0x00005821\n\t.word 0x3C13E100\n\t.word 0x36730620\n\t.word 0x240C0009\n\t.word 0x268A0016\n\t.word 0x02204821\n\t.word 0x24A60026\n\t.L800DDAB4:\n\t.word 0x86230048\n\t.word 0x8622004A\n\t.word 0x85240002\n\t.word 0x85280022\n\t.word 0x00621821\n\t.word 0x2463FFF0\n\t.word 0x00832023\n\t.word 0x00041080\n\t.word 0x28840008\n\t.word 0x14800006\n\t.word 0x24470058\n\t.word 0x3C1038BF\n\t.word 0x36103C4E\n\t.word 0x3C033A3F\n\t.word 0x080376C1\n\t.word 0x3463141A\n\t.L800DDAF4:\n\t.word 0x3C103800\n\t.word 0x3610B0A2\n\t.word 0x3C033A00\n\t.word 0x34633A36\n\t.L800DDB04:\n\t.word 0x24E2007F\n\t.word 0x2C4201BF\n\t.word 0x1040002C\n\t.word 0x00000000\n\t.word 0x1500002A\n\t.word 0x24E20004\n\t.word 0xA0CCFFDD\n\t.word 0xACD3FFDE\n\t.word 0xACC3FFE2\n\t.word 0xACC3FFF2\n\t.word 0xACC0FFEA\n\t.word 0xACC0FFFA\n\t.word 0xA4C7FFE6\n\t.word 0xA4C7FFF6\n\t.word 0xA4C2FFEE\n\t.word 0xA4C2FFFE\n\t.word 0xA4D4FFE8\n\t.word 0xA4D4FFF0\n\t.word 0xA4CAFFF8\n\t.word 0xA4CA0000\n\t.word 0x00050A00\n\t.word 0x8A550002\n\t.word 0xAA410002\n\t.word 0xA8B50002\n\t.word 0x24C60028\n\t.word 0x24A50028\n\t.word 0x24E20040\n\t.word 0xA0CCFFDD\n\t.word 0xACD3FFDE\n\t.word 0xACD0FFE2\n\t.word 0xACD0FFF2\n\t.word 0xACC0FFEA\n\t.word 0xACC0FFFA\n\t.word 0xA4C7FFE6\n\t.word 0xA4C7FFF6\n\t.word 0xA4C2FFEE\n\t.word 0xA4C2FFFE\n\t.word 0xA4D4FFE8\n\t.word 0xA4D4FFF0\n\t.word 0xA4CAFFF8\n\t.word 0xA4CA0000\n\t.word 0x00050A00\n\t.word 0x8A560002\n\t.word 0xAA410002\n\t.word 0xA8B60002\n\t.word 0x24C60028\n\t.word 0x24A50028\n\t.L800DDBC0:\n\t.word 0x86220042\n\t.word 0x256B0001\n\t.word 0x0162102A\n\t.word 0x1440FFB9\n\t.word 0x25290002\n\t.L800DDBD4:\n\t.word 0x02402021\n\t.word 0x27A60010\n\t.word 0x24020010\n\t.word 0x241100B5\n\t.word 0xA7A20010\n\t.word 0x24020120\n\t.word 0x24100018\n\t.word 0xA7B10012\n\t.word 0xA7A20014\n\t.word 0x0C033BE8\n\t.word 0xA7B00016\n\t.word 0x02402021\n\t.word 0x00402821\n\t.word 0x27A60010\n\t.word 0x03C03821\n\t.word 0x2402000D\n\t.word 0xA7A20010\n\t.word 0x240200B3\n\t.word 0xA7A20012\n\t.word 0x24020131\n\t.word 0xA7A20014\n\t.word 0x240200CD\n\t.word 0x0C0375C0\n\t.word 0xA7A20016\n\t.word 0x02402021\n\t.word 0x00402821\n\t.word 0x27A60010\n\t.word 0x2402000F\n\t.word 0xA7A20010\n\t.word 0x24020122\n\t.word 0xA7B10012\n\t.word 0xA7A20014\n\t.word 0x0C037603\n\t.word 0xA7B00016\n\t.word 0x02402021\n\t.word 0x00402821\n\t.word 0x24061000\n\t.word 0x2407004E\n\t.word 0x24020008\n\t.word 0xA7820034\n\t.word 0x240200AB\n\t.word 0xA7820036\n\t.word 0x24020130\n\t.word 0xA7820038\n\t.word 0x24020029\n\t.word 0xA3800023\n\t.word 0x0C033C70\n\t.word 0xA782003A\n\t.L800DDC94:\n\t.word 0x8FBF003C\n\t.word 0x8FBE0038\n\t.word 0x8FB70034\n\t.word 0x8FB60030\n\t.word 0x8FB5002C\n\t.word 0x8FB40028\n\t.word 0x8FB30024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0040\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x45C */

__asm__(".globl func_800DDCC8\nfunc_800DDCC8:\n\t.word 0x3C028010\n\t.word 0x244A3340\n\t.word 0x25460002\n\t.word 0x00003821\n\t.word 0x00E04821\n\t.word 0xA5400044\n\t.word 0x90820000\n\t.word 0x24840001\n\t.word 0x24080001\n\t.word 0x00402821\n\t.word 0x04A00013\n\t.word 0xA5420042\n\t.L800DDCF8:\n\t.word 0x90830000\n\t.word 0x11000003\n\t.word 0x24840001\n\t.word 0x24630002\n\t.word 0x00004021\n\t.L800DDD0C:\n\t.word 0x14A00004\n\t.word 0x2862000B\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x2403000A\n\t.L800DDD20:\n\t.word 0x00E33821\n\t.word 0x00071080\n\t.word 0x2442FFE5\n\t.word 0xA4C20000\n\t.word 0x24C60002\n\t.word 0x24A5FFFF\n\t.word 0x04A1FFEF\n\t.word 0x01234821\n\t.L800DDD40:\n\t.word 0xA5490046\n\t.word 0x25460022\n\t.word 0x2405000F\n\t.L800DDD4C:\n\t.word 0xA4C00000\n\t.word 0x24A5FFFF\n\t.word 0x04A1FFFD\n\t.word 0x24C60002\n\t.word 0x24021000\n\t.word 0xA1400056\n\t.word 0xA1400057\n\t.word 0x03E00008\n\t.word 0xA5420058"); /* 0xA8 */

__asm__(".globl func_800DDD70\nfunc_800DDD70:\n\t.word 0x27BDFFE0\n\t.word 0xAFB00010\n\t.word 0xAFB20018\n\t.word 0x3C128010\n\t.word 0xAFB10014\n\t.word 0x26513340\n\t.word 0x3C028008\n\t.word 0xAFBF001C\n\t.word 0xA6200048\n\t.word 0xA620004A\n\t.word 0x94428098\n\t.word 0x3C038010\n\t.word 0xA0603188\n\t.word 0x30428001\n\t.word 0x10400002\n\t.word 0x00808021\n\t.word 0x00008021\n\t.L800DDDB4:\n\t.word 0x0C03749D\n\t.word 0x02002021\n\t.word 0xA6403340\n\t.word 0x0C0374A0\n\t.word 0x24040001\n\t.word 0x0C011CB9\n\t.word 0x00000000\n\t.word 0x03809025\n\t.word 0x3C1C1F80\n\t.word 0x379C0390\n\t.word 0x12000029\n\t.word 0x00002821\n\t.word 0x3C076200\n\t.word 0x02203021\n\t.L800DDDEC:\n\t.word 0x000518C0\n\t.word 0x00651823\n\t.word 0x00032400\n\t.word 0x00031200\n\t.word 0x00471025\n\t.word 0x00822025\n\t.word 0x00641825\n\t.word 0xACC3005C\n\t.word 0x24A50001\n\t.word 0x28A20020\n\t.word 0x1440FFF5\n\t.word 0x24C60004\n\t.word 0x3C081F80\n\t.word 0x35080390\n\t.word 0x24040006\n\t.word 0x3C05800E\n\t.word 0x24A5D28C\n\t.word 0x3C06800E\n\t.word 0x24C6D86C\n\t.word 0x00003821\n\t.word 0x910A002D\n\t.word 0x9109002B\n\t.word 0x9503001E\n\t.word 0x00801021\n\t.word 0xA102002D\n\t.word 0x2402FFFE\n\t.word 0xA102002B\n\t.word 0xA2200054\n\t.word 0x34631800\n\t.word 0xA22A0052\n\t.word 0xA2290053\n\t.word 0x0C03570A\n\t.word 0xA503001E\n\t.word 0x24040006\n\t.word 0x0C035742\n\t.word 0x24050003\n\t.word 0x080377AC\n\t.word 0x00000000\n\t.L800DDE84:\n\t.word 0x3C031F80\n\t.word 0x34630390\n\t.word 0x24040006\n\t.word 0x3C05800E\n\t.word 0x24A5D28C\n\t.word 0x00003021\n\t.word 0x9462001E\n\t.word 0x00C03821\n\t.word 0x3042E7FF\n\t.word 0x0C03570A\n\t.word 0xA462001E\n\t.L800DDEB0:\n\t.word 0x0C011CBD\n\t.word 0x00000000\n\t.word 0x0C0374A3\n\t.word 0x00000000\n\t.word 0x0240E025\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x170 */

__asm__(".globl func_800DDEE0\nfunc_800DDEE0:\n\t.word 0x27BDFFE0\n\t.word 0xAFBF001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0x0C011CB9\n\t.word 0xAFB00010\n\t.word 0x3C028010\n\t.word 0x90423188\n\t.word 0x00000000\n\t.word 0x305000FF\n\t.word 0x1200000F\n\t.word 0x00000000\n\t.word 0x1A00000D\n\t.word 0x3C028010\n\t.word 0x24523183\n\t.word 0x3C11800F\n\t.word 0x02121021\n\t.L800DDF24:\n\t.word 0x2610FFFF\n\t.word 0x90450000\n\t.word 0x2624CA8C\n\t.word 0x0C00C24F\n\t.word 0x240600FF\n\t.word 0x0C037482\n\t.word 0x00000000\n\t.word 0x1E00FFF8\n\t.word 0x02121021\n\t.L800DDF48:\n\t.word 0x0C011CBD\n\t.word 0x00000000\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x8C */

/**
 * @brief Reset status: clear D_80103182 and D_80103180.
 *
 * Calls func_800DD280(0) to clear D_80103182, then directly clears D_80103180.
 */
void func_800DDF6C(void) {
    func_800DD280(0);
    *(u8 *)D_80103180 = 0;
}

/**
 * @brief Return constant 0x20 (32).
 *
 * @return Always 0x20.
 */
s32 func_800DDF90(void) {
    return 0x20;
}

__asm__(".globl func_800DDF98\nfunc_800DDF98:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0x00002021\n\t.word 0xAFBF0014\n\t.word 0x0C009E96\n\t.word 0x00802821\n\t.word 0x97830014\n\t.word 0x304200FF\n\t.word 0x3063F000\n\t.word 0x00622825\n\t.word 0x10A0000A\n\t.word 0x24040002\n\t.word 0x92030018\n\t.word 0x00000000\n\t.word 0x24630001\n\t.word 0x30630007\n\t.word 0x00031040\n\t.word 0x00501021\n\t.word 0xA4450004\n\t.word 0x0C00C352\n\t.word 0xA2030018\n\t.L800DDFF0:\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x6C */

__asm__(".globl func_800DE004\nfunc_800DE004:\n\t.word 0x3C028008\n\t.word 0x244DD6B8\n\t.word 0x24890004\n\t.word 0x240AFFFF\n\t.word 0x00004021\n\t.word 0x240CFF3F\n\t.word 0x340BFFFF\n\t.L800DE020:\n\t.word 0x00881021\n\t.word 0x9042001A\n\t.word 0x24060005\n\t.word 0x004C1024\n\t.word 0x00021140\n\t.word 0x01A21021\n\t.word 0x94430018\n\t.word 0x00000000\n\t.word 0x146B0007\n\t.word 0x24450018\n\t.word 0x3403FFFF\n\t.L800DE04C:\n\t.word 0x24A5FFFE\n\t.word 0x94A20000\n\t.word 0x00000000\n\t.word 0x1043FFFC\n\t.word 0x24C6FFFF\n\t.L800DE060:\n\t.word 0x90870018\n\t.word 0x18C0000C\n\t.word 0x00000000\n\t.L800DE06C:\n\t.word 0x00071840\n\t.word 0x00691821\n\t.word 0x94A20000\n\t.word 0x94630000\n\t.word 0x3042F0FF\n\t.word 0x14620005\n\t.word 0x24E2FFFF\n\t.word 0x30470007\n\t.word 0x24C6FFFF\n\t.word 0x1CC0FFF6\n\t.word 0x24A5FFFE\n\t.L800DE098:\n\t.word 0x14C00003\n\t.word 0x00000000\n\t.word 0x0803782E\n\t.word 0x01005021\n\t.L800DE0A8:\n\t.word 0x25080001\n\t.word 0x29020003\n\t.word 0x1440FFDB\n\t.word 0x00000000\n\t.L800DE0B8:\n\t.word 0x03E00008\n\t.word 0x01401021"); /* 0xBC */

__asm__(".section .rodata\n\t.align 3\n\tjtbl_80099C84:\n\t.word .L800DE14C\n\t.word .L800DE164\n\t.word .L800DE178\n\t.word .L800DE1A8\n\t.word .L800DE1B8\n\t.word .L800DE258\n\t.word .L800DE2E8\n\t.word .L800DE32C\n\t.word .L800DE344\n\t.word .L800DE3F0\n\t.word .L800DE354\n\t.word .L800DE374\n\t.word .L800DE398\n\t.section .text\n\t.globl func_800DE0C0\n\tfunc_800DE0C0:\n\t.word 0x27BDFFD0\n\t.word 0xAFB20020\n\t.word 0x2412FFFF\n\t.word 0x3C028010\n\t.word 0xAFBF0028\n\t.word 0xAFB30024\n\t.word 0xAFB1001C\n\t.word 0xAFB00018\n\t.word 0x93830021\n\t.word 0x00000000\n\t.word 0x10600003\n\t.word 0x24513340\n\t.word 0x08037842\n\t.word 0x24020004\n\t.L800DE0F8:\n\t.word 0x9222002F\n\t.word 0x00000000\n\t.word 0x10400002\n\t.word 0x2442FFFF\n\t.L800DE108:\n\t.word 0xA222002F\n\t.L800DE10C:\n\t.word 0x3C028010\n\t.word 0x24513340\n\t.word 0x26330019\n\t.word 0x92220019\n\t.L800DE11C:\n\t.word 0x00000000\n\t.word 0x304300FF\n\t.L800DE124:\n\t.word 0x2C62000D\n\t.word 0x104000B1\n\t.word 0x3C02800A\n\t.word 0x24429C84\n\t.word 0x00031880\n\t.word 0x00621821\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x00400008\n\t.word 0x00000000\n\t.L800DE14C:\n\t.word 0x93820021\n\t.word 0x00000000\n\t.word 0x104000A6\n\t.word 0x24020001\n\t.word 0x080378FC\n\t.word 0xA2620000\n\t.L800DE164:\n\t.word 0x24020400\n\t.word 0xA6220002\n\t.word 0x24020002\n\t.word 0x080378FC\n\t.word 0xA2620000\n\t.L800DE178:\n\t.word 0x96220002\n\t.word 0x00000000\n\t.word 0x24420400\n\t.word 0xA6220002\n\t.word 0x3042FFFF\n\t.word 0x2C421000\n\t.word 0x14400097\n\t.word 0x24021000\n\t.word 0xA6220002\n\t.word 0x24020003\n\t.word 0x080378FC\n\t.word 0xA2620000\n\t.L800DE1A8:\n\t.word 0x24020078\n\t.word 0xA6220014\n\t.word 0x24020004\n\t.word 0xA2620000\n\t.L800DE1B8:\n\t.word 0x9222002F\n\t.word 0x00000000\n\t.word 0x1040000C\n\t.word 0x00000000\n\t.word 0x96220000\n\t.word 0x00000000\n\t.word 0x2442FFFF\n\t.word 0xA6220000\n\t.word 0x00021400\n\t.word 0x1840FFCF\n\t.word 0x24020007\n\t.word 0x96220014\n\t.word 0x00000000\n\t.word 0x2442FFFF\n\t.word 0xA6220014\n\t.L800DE1F4:\n\t.word 0x86230014\n\t.word 0x2402001E\n\t.word 0x14620008\n\t.word 0x3C028008\n\t.word 0x94428098\n\t.word 0x00000000\n\t.word 0x30420002\n\t.word 0x10400008\n\t.word 0x24020005\n\t.word 0x08037849\n\t.word 0x304300FF\n\t.L800DE220:\n\t.word 0x94428098\n\t.word 0x00000000\n\t.word 0x30420002\n\t.word 0x14400006\n\t.word 0x2412FFFF\n\t.L800DE234:\n\t.word 0x0C0377E6\n\t.word 0x02202021\n\t.word 0x0C037801\n\t.word 0x02202021\n\t.word 0x00409021\n\t.L800DE248:\n\t.word 0x06400069\n\t.word 0x24020006\n\t.word 0x08037849\n\t.word 0x304300FF\n\t.L800DE258:\n\t.word 0x00008021\n\t.word 0x02001821\n\t.word 0x27A40010\n\t.L800DE264:\n\t.word 0x02231021\n\t.word 0x9042001A\n\t.word 0x00000000\n\t.word 0x30420080\n\t.word 0x14400003\n\t.word 0x00901021\n\t.word 0xA0430000\n\t.word 0x26100001\n\t.L800DE284:\n\t.word 0x24630001\n\t.word 0x28620003\n\t.word 0x1440FFF5\n\t.word 0x00000000\n\t.word 0x1200000D\n\t.word 0x00009021\n\t.word 0x0C033AFE\n\t.word 0x00000000\n\t.word 0x34038000\n\t.word 0x0070001A\n\t.word 0x00001812\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x0043001A\n\t.word 0x00009012\n\t.word 0x00000000\n\t.word 0x03B21021\n\t.word 0x90520010\n\t.L800DE2CC:\n\t.word 0x0C00C352\n\t.word 0x24040004\n\t.word 0x02321021\n\t.word 0x9050001A\n\t.word 0x9044001D\n\t.word 0x080378C5\n\t.word 0x32100040\n\t.L800DE2E8:\n\t.word 0x0C00C352\n\t.word 0x24040004\n\t.word 0x240200FF\n\t.word 0x16420003\n\t.word 0x00402021\n\t.word 0x080378C5\n\t.word 0x24100001\n\t.L800DE304:\n\t.word 0x02321021\n\t.word 0x9043001A\n\t.word 0x9044001D\n\t.word 0x30700040\n\t.L800DE314:\n\t.word 0x0C02995D\n\t.word 0x00000000\n\t.word 0x1200FF7F\n\t.word 0x24020008\n\t.word 0x08037847\n\t.word 0x2402000A\n\t.L800DE32C:\n\t.word 0x0C00C352\n\t.word 0x24040005\n\t.word 0x0C02995D\n\t.word 0x240400FF\n\t.word 0x08037847\n\t.word 0x2402000A\n\t.L800DE344:\n\t.word 0x24020009\n\t.word 0xA6200002\n\t.word 0x080378FC\n\t.word 0xA2620000\n\t.L800DE354:\n\t.word 0x2402000B\n\t.word 0xA2620000\n\t.word 0x0C035776\n\t.word 0x24040007\n\t.word 0x0C035761\n\t.word 0x24040006\n\t.word 0x080378FC\n\t.word 0x00000000\n\t.L800DE374:\n\t.word 0xA6200002\n\t.word 0x93820021\n\t.word 0x00000000\n\t.word 0x1040001B\n\t.word 0x24020018\n\t.word 0xA6220014\n\t.word 0x2402000C\n\t.word 0x080378FC\n\t.word 0xA2620000\n\t.L800DE398:\n\t.word 0x96220014\n\t.word 0x00000000\n\t.word 0x2442FFFF\n\t.word 0xA6220014\n\t.word 0x00021400\n\t.word 0x04410010\n\t.word 0x00000000\n\t.word 0x93820021\n\t.word 0x00000000\n\t.word 0x1040000C\n\t.word 0x24040006\n\t.word 0x00002821\n\t.word 0x00A03021\n\t.word 0x9782001E\n\t.word 0x00A03821\n\t.word 0x3042F7FF\n\t.word 0x0C03570A\n\t.word 0xA782001E\n\t.word 0x0C03749D\n\t.word 0x00002021\n\t.word 0x0C0374A0\n\t.word 0x00002021\n\t.L800DE3F0:\n\t.word 0x8FBF0028\n\t.word 0x8FB30024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x3BC + table */

__asm__(".globl func_800DE410\nfunc_800DE410:\n\t.word 0x00807821\n\t.word 0x00C0C021\n\t.word 0x00E0C821\n\t.word 0x00A06021\n\t.word 0x3C028005\n\t.word 0x244A2A68\n\t.word 0x3C0300FF\n\t.word 0x3463FFFF\n\t.word 0x97820044\n\t.word 0x8F8D0000\n\t.word 0x00021080\n\t.word 0x004A1021\n\t.word 0x8C440004\n\t.word 0x01A36824\n\t.word 0x00045C02\n\t.word 0x3084FFFF\n\t.word 0x1960003D\n\t.word 0x008A5021\n\t.word 0x24A90025\n\t.L800DE45C:\n\t.word 0x3C0207CF\n\t.word 0x8D440000\n\t.word 0x3442FFFF\n\t.word 0x00821824\n\t.word 0x3C023810\n\t.word 0x00621821\n\t.word 0x306800FF\n\t.word 0x00032A02\n\t.word 0x30A500FF\n\t.word 0xAD23FFE7\n\t.word 0x00041F82\n\t.word 0x00031940\n\t.word 0x3C032C00\n\t.word 0x01A31825\n\t.word 0x24020009\n\t.word 0xA122FFDE\n\t.word 0x2402001E\n\t.word 0xA522FFF1\n\t.word 0xAD23FFDF\n\t.word 0x8D440004\n\t.word 0x00000000\n\t.word 0x00041C02\n\t.word 0x308600FF\n\t.word 0x306700FF\n\t.word 0x00041E03\n\t.word 0x00042400\n\t.word 0x00042603\n\t.word 0x03041021\n\t.word 0x03232021\n\t.word 0x00061840\n\t.word 0x00431821\n\t.word 0x2463FFFF\n\t.word 0xA522FFE3\n\t.word 0xA522FFF3\n\t.word 0x00071040\n\t.word 0xA524FFE5\n\t.word 0xA524FFED\n\t.word 0x00822021\n\t.word 0x01063021\n\t.word 0xA125FFF0\n\t.word 0x00A72821\n\t.word 0xA523FFEB\n\t.word 0xA524FFF5\n\t.word 0xA523FFFB\n\t.word 0xA524FFFD\n\t.word 0xA126FFEF\n\t.word 0xA128FFF7\n\t.word 0xA125FFF8\n\t.word 0xA126FFFF\n\t.word 0xA1250000\n\t.word 0x000C0A00\n\t.word 0x89EE0002\n\t.word 0xA9E10002\n\t.word 0xA98E0002\n\t.word 0x25290028\n\t.word 0x258C0028\n\t.word 0x256BFFFF\n\t.word 0x1D60FFC6\n\t.word 0x254A0008\n\t.L800DE548:\n\t.word 0x03E00008\n\t.word 0x01801021"); /* 0x140 */

__asm__(".globl func_800DE550\nfunc_800DE550:\n\t.word 0x27BDFFC8\n\t.word 0xAFB20028\n\t.word 0x00809021\n\t.word 0xAFB40030\n\t.word 0x00A0A021\n\t.word 0x00C02821\n\t.word 0x240600FF\n\t.word 0xAFB00020\n\t.word 0x00E08021\n\t.word 0x240700AF\n\t.word 0x2402006F\n\t.word 0xAFBF0034\n\t.word 0xAFB3002C\n\t.word 0xAFB10024\n\t.word 0xA7800046\n\t.word 0x0C033B7E\n\t.word 0xA7820044\n\t.word 0x3C058888\n\t.word 0x34A58889\n\t.word 0x02050018\n\t.word 0x001027C3\n\t.word 0x00004010\n\t.word 0x01101821\n\t.word 0x00031943\n\t.word 0x00642023\n\t.word 0x00041900\n\t.word 0x00641823\n\t.word 0x00031880\n\t.word 0x02038023\n\t.word 0x00101840\n\t.word 0x00701821\n\t.word 0x000318C0\n\t.word 0x00701821\n\t.word 0x00031880\n\t.word 0x00650018\n\t.word 0x00408821\n\t.word 0x00004010\n\t.word 0x01031021\n\t.word 0x00021143\n\t.word 0x00031FC3\n\t.word 0x00439823\n\t.word 0x28820003\n\t.word 0x10400009\n\t.word 0x27A50010\n\t.word 0x9382002C\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x10400004\n\t.word 0x3C026440\n\t.word 0x34424040\n\t.word 0xAF820000\n\t.word 0x27A50010\n\t.L800DE620:\n\t.word 0x0C00BCA5\n\t.word 0x24060038\n\t.word 0x02402021\n\t.word 0x02202821\n\t.word 0x24060103\n\t.word 0x93A20013\n\t.word 0x240700BA\n\t.word 0xA7800046\n\t.word 0x0C037904\n\t.word 0xA7820044\n\t.word 0x02402021\n\t.word 0x00402821\n\t.word 0x24060113\n\t.word 0x27B00013\n\t.word 0x92020001\n\t.word 0x240700BA\n\t.word 0x0C037904\n\t.word 0xA7820044\n\t.word 0x00408821\n\t.word 0x02602021\n\t.word 0x27A50010\n\t.word 0x0C00BCA5\n\t.word 0x24060038\n\t.word 0x02402021\n\t.word 0x02202821\n\t.word 0x24060124\n\t.word 0x93A20013\n\t.word 0x240700C4\n\t.word 0x0C033B7E\n\t.word 0xA7820044\n\t.word 0x02402021\n\t.word 0x00402821\n\t.word 0x2406012C\n\t.word 0x92020001\n\t.word 0x240700C4\n\t.word 0x0C033B7E\n\t.word 0xA7820044\n\t.word 0x02802021\n\t.word 0x00402821\n\t.word 0x24060024\n\t.word 0x2407003C\n\t.word 0x0C033D3D\n\t.word 0xA7800046\n\t.word 0x3C036480\n\t.word 0x34638080\n\t.word 0xAF830000\n\t.word 0x8FBF0034\n\t.word 0x8FB40030\n\t.word 0x8FB3002C\n\t.word 0x8FB20028\n\t.word 0x8FB10024\n\t.word 0x8FB00020\n\t.word 0x27BD0038\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1AC */

__asm__(".globl func_800DE6FC\nfunc_800DE6FC:\n\t.word 0x27BDFFB8\n\t.word 0xAFB50034\n\t.word 0xAFA4001C\n\t.word 0x2495000C\n\t.word 0x02A02021\n\t.word 0xAFBF0044\n\t.word 0xAFBE0040\n\t.word 0xAFB7003C\n\t.word 0xAFB60038\n\t.word 0xAFB40030\n\t.word 0xAFB3002C\n\t.word 0xAFB20028\n\t.word 0xAFB10024\n\t.word 0x0C033CB4\n\t.word 0xAFB00020\n\t.word 0x00409821\n\t.word 0x3C088010\n\t.word 0x25083340\n\t.word 0x95020002\n\t.word 0x00000000\n\t.word 0x10400053\n\t.word 0x3C088010\n\t.word 0x25083340\n\t.word 0x2508001A\n\t.word 0xAFA80018\n\t.word 0x241400AB\n\t.word 0x0000F021\n\t.word 0x3C178010\n\t.word 0x26F73340\n\t.L800DE770:\n\t.word 0x8FA80018\n\t.word 0x24110007\n\t.word 0x91100000\n\t.word 0x25080001\n\t.word 0x32020080\n\t.word 0x14400030\n\t.word 0xAFA80018\n\t.word 0x0C0081D0\n\t.word 0x3204003F\n\t.word 0x00401821\n\t.word 0x32020040\n\t.word 0x10400002\n\t.word 0x02A02021\n\t.word 0x2411000F\n\t.L800DE7A8:\n\t.word 0x02602821\n\t.word 0x2408000C\n\t.word 0x25060005\n\t.word 0x02803821\n\t.word 0xAFA30010\n\t.word 0x0C00BA37\n\t.word 0xAFB10014\n\t.word 0x00409821\n\t.word 0x2408000C\n\t.word 0x25110077\n\t.word 0x00009021\n\t.word 0x26F60020\n\t.word 0xA7800046\n\t.L800DE7DC:\n\t.word 0x02A02021\n\t.word 0x02602821\n\t.word 0x02203021\n\t.word 0x02D28021\n\t.word 0x92020000\n\t.word 0x02803821\n\t.word 0x0C033B7E\n\t.word 0xA7820044\n\t.word 0x00409821\n\t.word 0x92030000\n\t.word 0x24020007\n\t.word 0x1062000A\n\t.word 0x00000000\n\t.word 0x1A400008\n\t.word 0x24020037\n\t.word 0xA7820044\n\t.word 0x02A02021\n\t.word 0x02602821\n\t.word 0x2626FFF8\n\t.word 0x0C033B7E\n\t.word 0x02803821\n\t.word 0x00409821\n\t.L800DE834:\n\t.word 0x26520001\n\t.word 0x2A420005\n\t.word 0x1440FFE7\n\t.word 0x26310018\n\t.word 0x2694000D\n\t.L800DE848:\n\t.word 0x27DE0001\n\t.word 0x2BC20003\n\t.word 0x1440FFC7\n\t.word 0x26F70005\n\t.word 0x02A02021\n\t.word 0x02602821\n\t.word 0x2402000C\n\t.word 0xA7820034\n\t.word 0x240200A4\n\t.word 0xA7820036\n\t.word 0x240200F2\n\t.word 0xA7820038\n\t.word 0x24020034\n\t.word 0x3C088010\n\t.word 0x25083340\n\t.word 0xA782003A\n\t.word 0xA3800023\n\t.word 0x95060002\n\t.word 0x0C033C70\n\t.word 0x2407004E\n\t.word 0x00409821\n\t.L800DE89C:\n\t.word 0x02A02021\n\t.word 0x3C088010\n\t.word 0x25083340\n\t.word 0x8FA5001C\n\t.word 0x85070000\n\t.word 0x0C037954\n\t.word 0x02603021\n\t.word 0x8FBF0044\n\t.word 0x8FBE0040\n\t.word 0x8FB7003C\n\t.word 0x8FB60038\n\t.word 0x8FB50034\n\t.word 0x8FB40030\n\t.word 0x8FB3002C\n\t.word 0x8FB20028\n\t.word 0x8FB10024\n\t.word 0x8FB00020\n\t.word 0x27BD0048\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1F0 */

__asm__(".globl func_800DE8EC\nfunc_800DE8EC:\n\t.word 0x27BDFFF0\n\t.word 0xAFB3000C\n\t.word 0x00A09821\n\t.word 0x3C028007\n\t.word 0xAFB20008\n\t.word 0x94527E8E\n\t.word 0x3C028008\n\t.word 0xAFB10004\n\t.word 0x2451D6B8\n\t.word 0xAFB00000\n\t.word 0x26300140\n\t.word 0x00131080\n\t.word 0x00501021\n\t.word 0x24580001\n\t.word 0x00005821\n\t.word 0x3405FFFF\n\t.word 0x24190001\n\t.word 0x00807021\n\t.word 0x00806821\n\t.L800DE938:\n\t.word 0x93030000\n\t.word 0x27180001\n\t.word 0x25A80020\n\t.word 0x00031080\n\t.word 0x00501021\n\t.word 0x904C0000\n\t.word 0x25AF0025\n\t.word 0xA1C3001D\n\t.word 0x000C1140\n\t.word 0x02221021\n\t.word 0x94430010\n\t.word 0x244A0010\n\t.word 0x30630100\n\t.L800DE96C:\n\t.word 0x95420000\n\t.word 0x00000000\n\t.word 0x10450012\n\t.word 0x254A0002\n\t.word 0x3049F0FF\n\t.word 0x00003821\n\t.word 0x00E03021\n\t.L800DE988:\n\t.word 0x00D91004\n\t.word 0x01221024\n\t.word 0x10400003\n\t.word 0x00000000\n\t.word 0x10E00007\n\t.word 0x24E7FFFF\n\t.L800DE9A0:\n\t.word 0x24C60001\n\t.word 0x28C20020\n\t.word 0x1440FFF7\n\t.word 0x00001021\n\t.L800DE9B0:\n\t.word 0x08037A71\n\t.word 0x2442FF80\n\t.L800DE9B8:\n\t.word 0x08037A6C\n\t.word 0x00C01021\n\t.L800DE9C0:\n\t.word 0x24020007\n\t.L800DE9C4:\n\t.word 0xA1020000\n\t.word 0x25080001\n\t.word 0x010F102A\n\t.word 0x1440FFE6\n\t.word 0x00000000\n\t.word 0x10600002\n\t.word 0x01803021\n\t.word 0x34C60040\n\t.L800DE9E4:\n\t.word 0x01921007\n\t.word 0x30420001\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34C60080\n\t.L800DE9F8:\n\t.word 0xA1C6001A\n\t.word 0x25CE0001\n\t.word 0x256B0001\n\t.word 0x29620003\n\t.word 0x1440FFCB\n\t.word 0x25AD0005\n\t.word 0xA0800018\n\t.word 0x240B0007\n\t.word 0x2482000E\n\t.L800DEA1C:\n\t.word 0xA4400004\n\t.word 0x256BFFFF\n\t.word 0x0561FFFD\n\t.word 0x2442FFFE\n\t.word 0x24020001\n\t.word 0xA0800019\n\t.word 0xA0930016\n\t.word 0xA0820030\n\t.word 0x8FB3000C\n\t.word 0x8FB20008\n\t.word 0x8FB10004\n\t.word 0x8FB00000\n\t.word 0x27BD0010\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x16C */

/**
 * @brief Process entity data inside a critical section.
 *
 * Calls func_800DE8EC with D_80103340 and the entity parameter.
 *
 * @param a0 Entity parameter passed to func_800DE8EC.
 */
void func_800DEA58(s32 a0) {
    u8 *base = D_80103340;
    EnterCriticalSection();
    func_800DE8EC(base, a0);
    ExitCriticalSection();
}

/**
 * @brief Process entity data, mark scratchpad state, and install handlers.
 *
 * @param a0 Entity parameter forwarded to func_800DE8EC.
 * @param a1 Value shifted left two and stored in D_80103340.
 */
void func_800DEAA4(s32 a0, s32 a1) {
    u8 *base = D_80103340;
    s32 scratch;

    func_800DE8EC(base, a0);
    *(s16 *)base = (s16)(a1 << 2);
    scratch = 0x1F800390;
    *(u16 *)(scratch + 0x1E) |= 0x800;
    func_800DD274(1);
    func_800DD280(1);
    base[0x17] = 0;
    *(s16 *)(base + 2) = 0;
    func_800D5C28(6, (s32)func_800DE0C0, (s32)func_800DE6FC, 0);
    func_800D5D08(6, 3);
}

__asm__(".globl func_800DEB4C\nfunc_800DEB4C:\n\t.word 0x27BDFFD0\n\t.word 0xAFB40020\n\t.word 0x0080A021\n\t.word 0xAFBF0028\n\t.word 0xAFB50024\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x9382002A\n\t.word 0x00000000\n\t.word 0x2C420002\n\t.word 0x10400003\n\t.word 0x00C0A821\n\t.word 0x08037B11\n\t.word 0x00A01021\n.L800DEB8C:\n\t.word 0x9382002C\n\t.word 0x00000000\n\t.word 0x00021042\n\t.word 0x30420001\n\t.word 0x10400003\n\t.word 0x24020140\n\t.word 0x08037AEC\n\t.word 0xA7800046\n.L800DEBAC:\n\t.word 0xA7820046\n.L800DEBB0:\n\t.word 0x02802021\n\t.word 0x87910036\n\t.word 0x2402005C\n\t.word 0xA7820044\n\t.word 0x8782003A\n\t.word 0x87920034\n\t.word 0x93930028\n\t.word 0x87900038\n\t.word 0x02228821\n\t.word 0x26460002\n\t.word 0x2631FFF6\n\t.word 0x0C033B7E\n\t.word 0x02203821\n\t.word 0x02802021\n\t.word 0x00402821\n\t.word 0x02508021\n\t.word 0x2606FFF7\n\t.word 0x02203821\n\t.word 0x2402005D\n\t.word 0x0C033B7E\n\t.word 0xA7820044\n\t.word 0x02802021\n\t.word 0x00402821\n\t.word 0x02559021\n\t.word 0x26460008\n\t.word 0x87870036\n\t.word 0x24020032\n\t.word 0xA7800046\n\t.word 0x0C033B7E\n\t.word 0xA7820044\n\t.word 0x02802021\n\t.word 0x00402821\n\t.word 0x26460010\n\t.word 0x87870036\n\t.word 0x26730029\n\t.word 0x0C033B7E\n\t.word 0xA7930044\n.L800DEC44:\n\t.word 0x8FBF0028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x120 */

__asm__(".globl func_800DEC6C\nfunc_800DEC6C:\n\t.word 0x27BDFFD0\n\t.word 0xAFB20028\n\t.word 0x00809021\n\t.word 0xAFB00020\n\t.word 0x00A08021\n\t.word 0xAFB10024\n\t.word 0x00C08821\n\t.word 0x24020008\n\t.word 0xAFBF002C\n\t.word 0xA3820023\n\t.word 0x3C051F80\n\t.word 0x34A503C4\n\t.word 0x88A20003\n\t.word 0x98A20000\n\t.word 0x88A30007\n\t.word 0x98A30004\n\t.word 0xABA2001B\n\t.word 0xBBA20018\n\t.word 0xABA3001F\n\t.word 0xBBA3001C\n\t.word 0x24040014\n\t.word 0x2402005D\n\t.word 0xA7820036\n\t.word 0x2402001E\n\t.word 0xA7910034\n\t.word 0xA7870038\n\t.word 0x0C0083E1\n\t.word 0xA782003A\n\t.word 0x02402021\n\t.word 0x02002821\n\t.word 0x2626000A\n\t.word 0x24070067\n\t.word 0xAFA20010\n\t.word 0x24020007\n\t.word 0x0C033B8D\n\t.word 0xAFA20014\n\t.word 0x02402021\n\t.word 0x00402821\n\t.word 0x24061000\n\t.word 0x0C033C70\n\t.word 0x24070056\n\t.word 0x8BA3001B\n\t.word 0x9BA30018\n\t.word 0x8BA4001F\n\t.word 0x9BA4001C\n\t.word 0xAB830037\n\t.word 0xBB830034\n\t.word 0xAB84003B\n\t.word 0xBB840038\n\t.word 0x8FBF002C\n\t.word 0x8FB20028\n\t.word 0x8FB10024\n\t.word 0x8FB00020\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xE0 */

__asm__(".globl func_800DED4C\nfunc_800DED4C:\n\t.word 0x27BDFFA0\n\t.word 0xAFB70054\n\t.word 0x0080B821\n\t.word 0xAFB20040\n\t.word 0x00A09021\n\t.word 0xAFB30044\n\t.word 0x00E09821\n\t.word 0xAFBF005C\n\t.word 0xAFBE0058\n\t.word 0xAFB60050\n\t.word 0xAFB5004C\n\t.word 0xAFB40048\n\t.word 0xAFB1003C\n\t.word 0xAFB00038\n\t.word 0xAFA60068\n\t.word 0x97820032\n\t.word 0x0000B021\n\t.word 0xAFA00028\n\t.word 0x97880030\n\t.word 0x00028400\n\t.word 0xAFA80024\n\t.word 0x87950034\n\t.word 0x15000003\n\t.word 0x0010A403\n\t.word 0x08037C4E\n\t.word 0x02401021\n.L800DEDB4:\n\t.word 0x8FA80024\n\t.word 0x00000000\n\t.word 0x29021000\n\t.word 0x10400004\n\t.word 0x02E02021\n\t.word 0x0C033CB4\n\t.word 0x02402821\n\t.word 0x00409021\n.L800DEDD4:\n\t.word 0x8FA80070\n\t.word 0x0260F021\n\t.word 0x1280009C\n\t.word 0xAFA80020\n\t.word 0x8F830008\n\t.word 0x8F84000C\n\t.word 0x24020002\n\t.word 0xA2420003\n\t.word 0xAE430004\n\t.word 0xAE440008\n\t.word 0x00120A00\n\t.word 0x8AF10002\n\t.word 0xAAE10002\n\t.word 0xAA510002\n\t.word 0x87820038\n\t.word 0x2652000C\n\t.word 0x06810013\n\t.word 0x2456FFF8\n\t.word 0x00141023\n\t.word 0x04410003\n\t.word 0x00021983\n\t.word 0x2442003F\n\t.word 0x00021983\n.L800DEE30:\n\t.word 0x3C028008\n\t.word 0x244237F8\n\t.word 0x00621021\n\t.word 0x90430000\n\t.word 0x00000000\n\t.word 0x02C30018\n\t.word 0x00001012\n\t.word 0x04410003\n\t.word 0x0002B183\n\t.word 0x2442003F\n\t.word 0x0002B183\n.L800DEE5C:\n\t.word 0x08037BA7\n\t.word 0x24080001\n.L800DEE64:\n\t.word 0x00101D83\n\t.word 0x3C028008\n\t.word 0x244237F8\n\t.word 0x00621021\n\t.word 0x90430000\n\t.word 0x24020040\n\t.word 0x00431023\n\t.word 0x02C20018\n\t.word 0x00001012\n\t.word 0x04410003\n\t.word 0x0002B183\n\t.word 0x2442003F\n\t.word 0x0002B183\n.L800DEE98:\n\t.word 0x24080002\n.L800DEE9C:\n\t.word 0xAFA80028\n\t.word 0x87930034\n\t.word 0x26A20008\n\t.word 0x02769821\n\t.word 0x26680008\n\t.word 0x0053102A\n\t.word 0x10400032\n\t.word 0xAFA8002C\n\t.word 0x1A800008\n\t.word 0x00000000\n\t.word 0x97820038\n\t.word 0x93910028\n\t.word 0x02A21023\n\t.word 0x00561021\n\t.word 0x24420008\n\t.word 0x08037BB9\n\t.word 0xA7820034\n.L800DEEE0:\n\t.word 0x93910029\n.L800DEEE4:\n\t.word 0x00000000\n\t.word 0x00118880\n\t.word 0x9382002F\n\t.word 0x00000000\n\t.word 0x1040000D\n\t.word 0x00008021\n.L800DEEFC:\n\t.word 0x02E02021\n\t.word 0x02402821\n\t.word 0x8FA60068\n\t.word 0x03C0F809\n\t.word 0x02203821\n\t.word 0x00409021\n\t.word 0x26100001\n\t.word 0x9382002F\n\t.word 0x00000000\n\t.word 0x0202102A\n\t.word 0x1440FFF5\n\t.word 0x26310001\n.L800DEF2C:\n\t.word 0x02402021\n\t.word 0x97820004\n\t.word 0x27A50018\n\t.word 0xA7950034\n\t.word 0x00551021\n\t.word 0x24420008\n\t.word 0xA7A20018\n\t.word 0x02751023\n\t.word 0x97830006\n\t.word 0x2442FFF8\n\t.word 0xA7A2001C\n\t.word 0x240200D8\n\t.word 0xA7A2001E\n\t.word 0x0C012685\n\t.word 0xA7A3001A\n\t.word 0x8FA80030\n\t.word 0x00120A00\n\t.word 0x8AE80002\n\t.word 0xAAE10002\n\t.word 0xAA480002\n\t.word 0x2652000C\n.L800DEF80:\n\t.word 0x87820038\n\t.word 0x8FA8002C\n\t.word 0x02A21021\n\t.word 0x2453FFF8\n\t.word 0x0113102A\n\t.word 0x10400043\n\t.word 0x02E02021\n\t.word 0x1A800004\n\t.word 0x02B61021\n\t.word 0x93910029\n\t.word 0x08037BEF\n\t.word 0x00118880\n.L800DEFB0:\n\t.word 0x93910028\n\t.word 0xA7820034\n\t.word 0x00118880\n.L800DEFBC:\n\t.word 0x9382002F\n\t.word 0x00000000\n\t.word 0x1040000D\n\t.word 0x00008021\n.L800DEFCC:\n\t.word 0x02E02021\n\t.word 0x02402821\n\t.word 0x8FA60068\n\t.word 0x03C0F809\n\t.word 0x02203821\n\t.word 0x00409021\n\t.word 0x26100001\n\t.word 0x9382002F\n\t.word 0x00000000\n\t.word 0x0202102A\n\t.word 0x1440FFF5\n\t.word 0x26310001\n.L800DEFFC:\n\t.word 0x97820004\n\t.word 0x02402021\n\t.word 0xA7950034\n\t.word 0x8FA8002C\n\t.word 0x27A50018\n\t.word 0x00481021\n\t.word 0xA7A20018\n\t.word 0x97830006\n\t.word 0x02681023\n\t.word 0xA7A2001C\n\t.word 0x240200D8\n\t.word 0xA7A2001E\n\t.word 0x0C012685\n\t.word 0xA7A3001A\n\t.word 0x8FA80034\n\t.word 0x00120A00\n\t.word 0x8AE80002\n\t.word 0xAAE10002\n\t.word 0xAA480002\n\t.word 0x08037C28\n\t.word 0x2652000C\n.L800DF050:\n\t.word 0x00008021\n\t.word 0x93830028\n\t.word 0x9382002F\n\t.word 0x8FA80028\n\t.word 0x00000000\n\t.word 0x0102102A\n\t.word 0x1040000D\n\t.word 0x00038880\n.L800DF070:\n\t.word 0x02E02021\n\t.word 0x02402821\n\t.word 0x8FA60068\n\t.word 0x03C0F809\n\t.word 0x02203821\n\t.word 0x00409021\n\t.word 0x26100001\n\t.word 0x9382002F\n\t.word 0x00000000\n\t.word 0x0202102A\n\t.word 0x1440FFF5\n\t.word 0x26310001\n.L800DF0A0:\n\t.word 0x02E02021\n.L800DF0A4:\n\t.word 0x8FA60068\n\t.word 0x8FA80020\n\t.word 0x00000000\n\t.word 0x0100F809\n\t.word 0x02402821\n\t.word 0x87940032\n\t.word 0x00000000\n\t.word 0x12800016\n\t.word 0x00409021\n\t.word 0x8B820037\n\t.word 0x9B820034\n\t.word 0x8B83003B\n\t.word 0x9B830038\n\t.word 0xAB82003F\n\t.word 0xBB82003C\n\t.word 0xAB830043\n\t.word 0xBB830040\n\t.word 0x02E02021\n\t.word 0x9782003C\n\t.word 0x24030008\n\t.word 0xA7830040\n\t.word 0x00561021\n\t.word 0xA782003C\n\t.word 0x8FA80028\n\t.word 0x02402821\n\t.word 0xAFA80010\n\t.word 0x8F870000\n\t.word 0x0C00ACE8\n\t.word 0x2786003C\n\t.word 0x00409021\n.L800DF11C:\n\t.word 0x24020008\n\t.word 0x02E02021\n\t.word 0x02402821\n\t.word 0xA3820023\n\t.word 0x8FA60024\n\t.word 0x0C033C70\n\t.word 0x00003821\n.L800DF138:\n\t.word 0x8FBF005C\n\t.word 0x8FBE0058\n\t.word 0x8FB70054\n\t.word 0x8FB60050\n\t.word 0x8FB5004C\n\t.word 0x8FB40048\n\t.word 0x8FB30044\n\t.word 0x8FB20040\n\t.word 0x8FB1003C\n\t.word 0x8FB00038\n\t.word 0x27BD0060\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x420 */

__asm__(".globl func_800DF16C\nfunc_800DF16C:\n\t.word 0x27BDFFE0\n\t.word 0xAFBF001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0x0C0268B8\n\t.word 0xAFB00010\n\t.word 0x14400006\n\t.word 0x00002021\n\t.word 0x3C028010\n\t.word 0xA0403190\n\t.word 0x3C028010\n\t.word 0x08037CBD\n\t.word 0xA0403191\n\t.L800DF1A0:\n\t.word 0x00802821\n\t.word 0x0C009FCE\n\t.word 0x00803021\n\t.word 0x3C108010\n\t.word 0x92023191\n\t.word 0x00000000\n\t.word 0x1440001C\n\t.word 0x3C038010\n\t.word 0x0C033B19\n\t.word 0x24040007\n\t.word 0x3C028010\n\t.word 0x8C443338\n\t.word 0x00000000\n\t.word 0x10800010\n\t.word 0x3C038010\n\t.word 0x9782001E\n\t.word 0x00000000"); /* 0x78 */

__asm__(".globl func_800DF1E4\nfunc_800DF1E4:\n\t.word 0x30420004\n\t.word 0x1440000C\n\t.word 0x24020002\n\t.word 0x0C00B9D9\n\t.word 0x00000000\n\t.word 0x3042FFFF\n\t.word 0x10400003\n\t.word 0x24020001\n\t.word 0x08037C88\n\t.word 0xA2023191\n.L800DF20C:\n\t.word 0x24020002\n\t.word 0x08037C88\n\t.word 0xA2023191\n.L800DF218:\n\t.word 0x24020002\n.L800DF21C:\n\t.word 0xA0623191\n.L800DF220:\n\t.word 0x0C009CF6\n\t.word 0x00002021\n\t.word 0x3C038010\n.L800DF22C:\n\t.word 0x90623190\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0x0C03748E\n\t.word 0xA0623190\n\t.word 0x1440000F\n\t.word 0x3C038010\n\t.word 0x9783001E\n\t.word 0x00000000\n\t.word 0x30620004\n\t.word 0x14400009\n\t.word 0x30620001\n\t.word 0x14400008\n\t.word 0x3C038010\n\t.word 0x8F82001C\n\t.word 0x3C030840\n\t.word 0x00431024\n\t.word 0x3C030040\n\t.word 0x10430004\n\t.word 0x00000000\n.L800DF27C:\n\t.word 0x3C038010\n.L800DF280:\n\t.word 0x24020002\n\t.word 0xA0623191\n.L800DF288:\n\t.word 0x97920014\n\t.word 0x0C009FB2\n\t.word 0x00002021\n\t.word 0x00408021\n\t.word 0x0C00A026\n\t.word 0x24110001\n\t.word 0x10400006\n\t.word 0x00002021\n\t.word 0x0C009D6A\n\t.word 0x00002021\n\t.word 0x14400006\n\t.word 0x3242F050\n\t.word 0x00002021\n.L800DF2BC:\n\t.word 0x0C009FBE\n\t.word 0x00802821\n\t.word 0x00008821\n\t.word 0x3242F050\n.L800DF2CC:\n\t.word 0x10400009\n\t.word 0x00000000\n\t.word 0x12200007\n\t.word 0x240200FF\n\t.word 0x16020002\n\t.word 0x241000FF\n\t.word 0x00008021\n.L800DF2E8:\n\t.word 0x00002021\n\t.word 0x0C009FBE\n\t.word 0x02002821\n.L800DF2F4:\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x12C */



__asm__(".globl func_800DF310\nfunc_800DF310:\n\t.word 0x27BDFFC8\n\t.word 0xAFB40028\n\t.word 0x0080A021\n\t.word 0xAFB00018\n\t.word 0x00A08021\n\t.word 0xAFB30024\n\t.word 0x00009821\n\t.word 0x3C028010\n\t.word 0x90433191\n\t.word 0x24020002\n\t.word 0xAFBF0030\n\t.word 0xAFB5002C\n\t.word 0xAFB20020\n\t.word 0x14620002\n\t.word 0xAFB1001C\n\t.word 0x2413004B\n\t.L800DF350:\n\t.word 0x3C028010\n\t.word 0x90423190\n\t.word 0x00000000\n\t.word 0x00021102\n\t.word 0x30420001\n\t.word 0x10400002\n\t.word 0x3C028010\n\t.word 0x00009821\n\t.L800DF370:\n\t.word 0x24433198\n\t.word 0x8C423198\n\t.word 0x8C630004\n\t.word 0xAF820034\n\t.word 0x87910034\n\t.word 0x87920036\n\t.word 0x00002021\n\t.word 0x0C009D6A\n\t.word 0xAF830038\n\t.word 0x10400003\n\t.word 0x24020140\n\t.word 0x08037CEA\n\t.word 0xA7800046\n\t.L800DF3A4:\n\t.word 0xA7820046\n\t.L800DF3A8:\n\t.word 0x26310006\n\t.word 0x3C028010\n\t.word 0x90423191\n\t.word 0x24150002\n\t.word 0x14550008\n\t.word 0x26520003\n\t.word 0x26520003\n\t.word 0x97820036\n\t.word 0x9783003A\n\t.word 0x2442FFFE\n\t.word 0x24630006\n\t.word 0xA7820036\n\t.word 0xA783003A\n\t.L800DF3DC:\n\t.word 0x240300A0\n\t.word 0xA7830044\n\t.word 0x02802021\n\t.word 0x02002821\n\t.word 0x02203021\n\t.word 0x0C033B7E\n\t.word 0x02403821\n\t.word 0x00408021\n\t.word 0x0C009FB2\n\t.word 0x00002021\n\t.word 0x10400002\n\t.word 0x240300A2\n\t.word 0x240300A1\n\t.L800DF410:\n\t.word 0x02802021\n\t.word 0x02002821\n\t.word 0x87860034\n\t.word 0x02403821\n\t.word 0xA7830044\n\t.word 0x0C033B7E\n\t.word 0x24C60065\n\t.word 0x8B830037\n\t.word 0x9B830034\n\t.word 0x8B84003B\n\t.word 0x9B840038\n\t.word 0xAB83003F\n\t.word 0xBB83003C\n\t.word 0xAB840043\n\t.word 0xBB840040\n\t.word 0x02802021\n\t.word 0x00402821\n\t.word 0x97820034\n\t.word 0x24100008\n\t.word 0xA7900040\n\t.word 0x24420058\n\t.word 0xA782003C\n\t.word 0xAFB50010\n\t.word 0x8F870000\n\t.word 0x0C00ACE8\n\t.word 0x2786003C\n\t.word 0x02802021\n\t.word 0x00402821\n\t.word 0x97830034\n\t.word 0x24020001\n\t.word 0xA7900040\n\t.word 0x2463005F\n\t.word 0xA783003C\n\t.word 0xAFA20010\n\t.word 0x8F870000\n\t.word 0x0C00ACE8\n\t.word 0x2786003C\n\t.word 0x02802021\n\t.word 0x00402821\n\t.word 0x24061000\n\t.word 0x02603821\n\t.word 0x0C033C70\n\t.word 0xA3900023\n\t.word 0x8FBF0030\n\t.word 0x8FB5002C\n\t.word 0x8FB40028\n\t.word 0x8FB30024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0038\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1D4 */

__asm__(".globl func_800DF4E4\nfunc_800DF4E4:\n\t.word 0x27BDFCC8\n\t.word 0xAFB40328\n\t.word 0x0080A021\n\t.word 0xAFB1031C\n\t.word 0x00A08821\n\t.word 0xAFBF0334\n\t.word 0xAFB60330\n\t.word 0xAFB5032C\n\t.word 0xAFB30324\n\t.word 0xAFB20320\n\t.word 0x0C037C5B\n\t.word 0xAFB00318\n\t.word 0x0C0268B8\n\t.word 0x26940008\n\t.word 0x14400003\n\t.word 0x27A20018\n\t.word 0x08037DA0\n\t.word 0x02201021\n\t.L800DF52C:\n\t.word 0x03808021\n\t.word 0x0040E021\n\t.word 0x3C028010\n\t.word 0x245531B0\n\t.word 0x02A02821\n\t.word 0x3C028010\n\t.word 0x8C443338\n\t.word 0x0C00BDA2\n\t.word 0x2406FFFF\n\t.word 0x03801021\n\t.word 0x0200E021\n\t.word 0x3C028010\n\t.word 0x90433191\n\t.word 0x24020002\n\t.word 0x14620005\n\t.word 0x3C038010\n\t.word 0x24020064\n\t.word 0xA462319A\n\t.word 0x08037D9D\n\t.word 0x02201021\n\t.L800DF57C:\n\t.word 0x0C00B9D9\n\t.word 0x02A02021\n\t.word 0x00409021\n\t.word 0x00129C03\n\t.word 0x3252FFFF\n\t.word 0x3C028010\n\t.word 0x90423190\n\t.word 0x00000000\n\t.word 0x00021102\n\t.word 0x30420001\n\t.word 0x10400002\n\t.word 0x24160055\n\t.word 0x0000B021\n\t.L800DF5B0:\n\t.word 0x26420001\n\t.word 0x00021FC2\n\t.word 0x00431021\n\t.word 0x00021043\n\t.word 0x00029040\n\t.word 0x2A420024\n\t.word 0x10400002\n\t.word 0x02401821\n\t.word 0x24120024\n\t.L800DF5D4:\n\t.word 0x02802021\n\t.word 0x02202821\n\t.word 0x24060140\n\t.word 0x00C33023\n\t.word 0x000617C2\n\t.word 0x00C23021\n\t.word 0x00063043\n\t.word 0x24C6FFFF\n\t.word 0x241100B2\n\t.word 0x02338823\n\t.word 0x001117C2\n\t.word 0x02228821\n\t.word 0x00118843\n\t.word 0x26270008\n\t.word 0x24020007\n\t.word 0x2410012C\n\t.word 0x02128023\n\t.word 0xAFA20014\n\t.word 0x001017C2\n\t.word 0x02028021\n\t.word 0x00108043\n\t.word 0x0C033B8D\n\t.word 0xAFB50010\n\t.word 0x02802021\n\t.word 0x00402821\n\t.word 0x24061000\n\t.word 0x02C03821\n\t.word 0x26420010\n\t.word 0xA7820038\n\t.word 0x2662000E\n\t.word 0xA782003A\n\t.word 0x3C028010\n\t.word 0xA7910036\n\t.word 0x02338821\n\t.word 0x26310016\n\t.word 0xA7900034\n\t.word 0xA451319A\n\t.word 0x24020008\n\t.word 0x0C033C70\n\t.word 0xA3820023\n\t.L800DF674:\n\t.word 0x02802021\n\t.word 0x0C037CC4\n\t.word 0x00402821\n\t.L800DF680:\n\t.word 0x8FBF0334\n\t.word 0x8FB60330\n\t.word 0x8FB5032C\n\t.word 0x8FB40328\n\t.word 0x8FB30324\n\t.word 0x8FB20320\n\t.word 0x8FB1031C\n\t.word 0x8FB00318\n\t.word 0x27BD0338\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1C8 */

/**
 * @brief Initialize display list handler and set screen parameters.
 *
 * Registers func_800DF4E4 as a handler via func_800D5C28 with size 8,
 * configures display dimensions via func_800D5D08, and sets screen
 * parameters: D_801031A0=0xC5, D_80103198=0x5F, D_8010319C=0x80,
 * D_8010319E=0x10, D_80103191=0.
 */
void func_800DF6AC(void) {
    u16 value = 0x80;

    func_800D5C28(8, 0, func_800DF4E4, 0);
    func_800D5D08(8, 3);
    *(u16 *)D_801031A0 = 0xC5;
    *(u16 *)D_80103198 = 0x5F;
    *(u16 *)(D_80103198 + 4) = value;
    *(u16 *)(D_80103198 + 6) = 0x10;
    D_80103191[0] = 0;
}

/**
 * @brief Clear command entries whose command type changed.
 *
 * Compares the command word func_800DA62C returns against the previous one in
 * D_80103230, stores the new word, and for each of the four command slots whose
 * type bits differ, zeroes byte 0x64 plus the slot index in all three
 * D_80103420 entries.
 */
void func_800DF718(void) {
    D_80103420_Type *row;
    s32 newValue = func_800DA62C(0);
    u32 oldValue = *(u16 *)D_80103230;
    s32 bits;
    s32 i;
    s32 j;

    *(u16 *)D_80103230 = newValue;
    bits = ((newValue ^ oldValue) & 0x78) >> 3;
    for (i = 0; i < 4; i++) {
        if ((bits >> i) & 1) {
            row = (D_80103420_Type *)D_80103420;
            for (j = 0; j < 3; j++) {
                row->unk64[i] = 0;
                row++;
            }
        }
    }
}

/**
 * @brief Register callback func_800DF718 and clear D_80103230.
 *
 * Calls func_800D5C28 with mode=1, callback=func_800DF718, and two zero args.
 * Then clears the halfword at D_80103230.
 */
void func_800DF794(void) {
    func_800D5C28(1, func_800DF718, 0, 0);
    *(u16 *)D_80103230 = 0;
}

/**
 * @brief Call three animation functions in sequence.
 *
 * Calls storeGpuPacket with a1, addPrimitive with a0, then getDisplayListHead.
 *
 * @param a0 Second animation parameter.
 * @param a1 First animation parameter.
 */
void func_800DF7C8(s32 a0, s32 a1) {
    storeGpuPacket(a1);
    addPrimitive(a0);
    getDisplayListHead();
}

/** @brief Wrapper for setDialogTextOrigin. */
void func_800DF804(s32 arg0, s32 arg1, s32 arg2) {
    setDialogTextOrigin(arg0, arg1, arg2);
}

/** @brief Wrapper for setDialogMessage. */
void func_800DF824(s32 arg0, u8* arg1) {
    setDialogMessage(arg0, arg1);
}

/** @brief Wrapper for closeDialogInstant. */
void func_800DF844(s32 arg0) {
    closeDialogInstant(arg0);
}

/** @brief Wrapper for openDialogInstant. */
void func_800DF864(s32 arg0) {
    openDialogInstant(arg0);
}

/** @brief Wrapper for setDialogRect. */
void func_800DF884(s32 arg0, RECT* arg1) {
    setDialogRect(arg0, arg1);
}

/** @brief Wrapper for setDialogTextSpeed. */
void func_800DF8A4(s32 arg0, s32 arg1) {
    setDialogTextSpeed(arg0, arg1);
}

/** @brief Wrapper for setDialogAnimSpeed. */
void func_800DF8C4(s32 arg0, s32 arg1) {
    setDialogAnimSpeed(arg0, arg1);
}

/** @brief Wrapper for setDialogCornerIcon. */
void func_800DF8E4(s32 arg0, s32 arg1) {
    setDialogCornerIcon(arg0, arg1);
}

/** @brief Wrapper for resetAllDialogs. */
void func_800DF904(void) {
    resetAllDialogs();
}

s32 func_800CEBF8(void);

/**
 * @brief Draw a pseudo-random value in 1..3 from the battle RNG.
 *
 * Runs the linear-congruence step in func_800CEBF8 and reduces the state it
 * leaves in $v0 modulo 10922 and 3, then clamps the result into 1..3.
 *
 * @return Drawn value, 1, 2 or 3.
 */
s32 func_800DF924(void) {
    s32 state = func_800CEBF8();
    s32 value;
    s32 result;

    value = state / 10922;
    value %= 3;
    value += 1;
    if (value <= 0) {
        result = 1;
    } else if (value < 4) {
        result = value;
    } else {
        result = 3;
    }
    return result;
}

__asm__(".section .rodata\n\tjtbl_80099CB8:\n\t.word .L800DFA5C\n\t.word .L800DFA64\n\t.word .L800DFA6C\n\t.word .L800DFAA4\n\t.word .L800DFAD8\n\t.word .L800DFC0C\n\t.word .L800DFC34\n\t.section .text\n\t.globl func_800DF9A4\n\tfunc_800DF9A4:\n\t.word 0x27BDFFD0\n\t.word 0x3C028010\n\t.word 0xAFB1001C\n\t.word 0x24513568\n\t.word 0xAFBF0028\n\t.word 0xAFB30024\n\t.word 0xAFB20020\n\t.word 0xAFB00018\n\t.word 0x9222000A\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA222000A\n\t.word 0x93900021\n\t.word 0x0C033FDF\n\t.word 0x00002021\n\t.word 0x00409821\n\t.word 0x0C033FCB\n\t.word 0x00002021\n\t.word 0x9783001E\n\t.word 0x00000000\n\t.word 0x30630001\n\t.word 0x14600003\n\t.word 0x00402021\n\t.word 0x00002021\n\t.word 0x00809821\n\t.L800DFA08:\n\t.word 0x9222000D\n\t.word 0x00000000\n\t.word 0x2442FFFF\n\t.word 0xA222000D\n\t.word 0x00021600\n\t.word 0x04410002\n\t.word 0x2632000B\n\t.word 0xA220000D\n\t.L800DFA28:\n\t.word 0x9222000B\n\t.L800DFA2C:\n\t.word 0x00000000\n\t.word 0x304300FF\n\t.word 0x2C620007\n\t.word 0x10400083\n\t.word 0x3C02800A\n\t.word 0x24429CB8\n\t.word 0x00031880\n\t.word 0x00621821\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x00400008\n\t.word 0x00000000\n\t.L800DFA5C:\n\t.word 0x24020001\n\t.word 0xA2420000\n\t.L800DFA64:\n\t.word 0x24020002\n\t.word 0xA2420000\n\t.L800DFA6C:\n\t.word 0x12000076\n\t.word 0x00000000\n\t.word 0x96220006\n\t.word 0x00000000\n\t.word 0x2442FFFF\n\t.word 0xA6220006\n\t.word 0x00021400\n\t.word 0x1C400004\n\t.word 0x24020004\n\t.word 0x24020003\n\t.word 0xA2420000\n\t.word 0x24020004\n\t.L800DFA9C:\n\t.word 0x08037F12\n\t.word 0xA222000D\n\t.L800DFAA4:\n\t.word 0x0C037E49\n\t.word 0x00000000\n\t.word 0x0C037E49\n\t.word 0x00408021\n\t.word 0x02028021\n\t.word 0x00101100\n\t.word 0x00501023\n\t.word 0xA6220006\n\t.word 0x24020001\n\t.word 0xA2220009\n\t.word 0x24020004\n\t.word 0x08037F12\n\t.word 0xA2420000\n\t.L800DFAD8:\n\t.word 0x12000008\n\t.word 0x24020004\n\t.word 0xA222000D\n\t.word 0x96220004\n\t.word 0x96230006\n\t.word 0x2442FFFF\n\t.word 0x2463FFFF\n\t.word 0xA6220004\n\t.word 0xA6230006\n\t.L800DFAFC:\n\t.word 0x86220004\n\t.word 0x00000000\n\t.word 0x1C400003\n\t.word 0x24020005\n\t.word 0x08037E8B\n\t.word 0xA2200009\n\t.L800DFB14:\n\t.word 0x92220008\n\t.word 0x00000000\n\t.word 0x1040004A\n\t.word 0x00000000\n\t.word 0x8222000D\n\t.word 0x00000000\n\t.word 0x10400046\n\t.word 0x30820080\n\t.word 0x10400003\n\t.word 0x24020001\n\t.word 0x08037ED2\n\t.word 0xA222000C\n\t.L800DFB44:\n\t.word 0xA220000C\n\t.L800DFB48:\n\t.word 0x32620080\n\t.word 0x10400017\n\t.word 0x00000000\n\t.word 0x96220000\n\t.word 0x00000000\n\t.word 0x14400002\n\t.word 0x2402004B\n\t.word 0xA6220000\n\t.L800DFB68:\n\t.word 0x82220009\n\t.word 0x00000000\n\t.word 0x1040000D\n\t.word 0x2402004B\n\t.word 0x96220000\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA6220000\n\t.word 0x3042FFFF\n\t.word 0x2C4200FB\n\t.word 0x14400002\n\t.word 0x240200FA\n\t.word 0xA6220000\n\t.L800DFB9C:\n\t.word 0x96220000\n\t.word 0x08037EEB\n\t.word 0xA6220002\n\t.L800DFBA8:\n\t.word 0xA6220000\n\t.L800DFBAC:\n\t.word 0x86220006\n\t.word 0x00000000\n\t.word 0x1C400024\n\t.word 0x24030001\n\t.word 0x82220009\n\t.word 0x00000000\n\t.word 0x2C420001\n\t.word 0x1443000A\n\t.word 0xA2220009\n\t.word 0x0C037E49\n\t.word 0x00000000\n\t.word 0x0C037E49\n\t.word 0x00408021\n\t.word 0x02028021\n\t.word 0x00101100\n\t.word 0x00501023\n\t.word 0x08037F12\n\t.word 0xA6220006\n\t.L800DFBF4:\n\t.word 0x0C037E49\n\t.word 0x00000000\n\t.word 0x00021900\n\t.word 0x00621823\n\t.word 0x08037F12\n\t.word 0xA6230006\n\t.L800DFC0C:\n\t.word 0x96240000\n\t.word 0xA2200009\n\t.word 0x14800002\n\t.word 0xA2200008\n\t.word 0x24040064\n\t.L800DFC20:\n\t.word 0x0C0298C4\n\t.word 0x00000000\n\t.word 0x24020006\n\t.word 0x08037F12\n\t.word 0xA2420000\n\t.L800DFC34:\n\t.word 0x24040006\n\t.word 0x00002821\n\t.word 0x00A03021\n\t.word 0x0C03570A\n\t.word 0x00A03821\n\t.L800DFC48:\n\t.word 0x96230002\n\t.word 0x96220000\n\t.word 0x00000000\n\t.word 0x0043102B\n\t.word 0x10400008\n\t.word 0x2462FFFD\n\t.word 0x96230000\n\t.word 0xA6220002\n\t.word 0x3042FFFF\n\t.word 0x0043102B\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0xA6230002\n\t.L800DFC7C:\n\t.word 0x96240002\n\t.word 0x27A50010\n\t.word 0x0C00BCA5\n\t.word 0x24060060\n\t.word 0x2630000E\n\t.word 0x02002021\n\t.word 0x0C00A8AA\n\t.word 0x27A50012\n\t.word 0x02002021\n\t.word 0x24050002\n\t.word 0x24060060\n\t.word 0x0C00BCBB\n\t.word 0x24070007\n\t.word 0x8FBF0028\n\t.word 0x8FB30024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x388 + table */

__asm__(".globl func_800DFCD0\nfunc_800DFCD0:\n\t.word 0x27BDFFD0\n\t.word 0xAFB50024\n\t.word 0x0080A821\n\t.word 0xAFBF002C\n\t.word 0xAFB60028\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014"); /* 0x24 */

__asm__(".globl func_800DFCF4\nfunc_800DFCF4:\n\t.word 0xAFB00010\n\t.word 0x9782001E\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x1040000B\n\t.word 0x00A08821\n\t.word 0x3C028010\n\t.word 0x24503568\n\t.word 0x92020008\n\t.word 0x00000000\n\t.word 0x10400065\n\t.word 0x02201021\n\t.word 0x82020009\n\t.word 0x00000000\n\t.word 0x04410003\n\t.word 0x241300F8\n.L800DFD34:\n\t.word 0x08037FAD\n\t.word 0x02201021\n.L800DFD3C:\n\t.word 0xA7800046\n\t.word 0x82020009\n\t.word 0x00000000\n\t.word 0x10400018\n\t.word 0x241400B4\n\t.word 0x86020006\n\t.word 0x00000000\n\t.word 0x28420006\n\t.word 0x1040000D\n\t.word 0x00000000\n\t.word 0x9202000A\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x10400008\n\t.word 0x240200BA\n\t.word 0xA7820044\n\t.word 0x02A02021\n\t.word 0x02202821\n\t.word 0x02603021\n\t.word 0x0C033B7E\n\t.word 0x02803821\n\t.word 0x00408821\n.L800DFD94:\n\t.word 0x9202000C\n\t.word 0x00000000\n\t.word 0x1040000C\n\t.word 0x240300B9\n\t.word 0x08037F74\n\t.word 0x240300B8\n.L800DFDAC:\n\t.word 0x240200BA\n\t.word 0xA7820044\n\t.word 0x02A02021\n\t.word 0x02202821\n\t.word 0x240600F8\n\t.word 0x0C033B7E\n\t.word 0x240700B4\n\t.word 0x00408821\n\t.word 0x240300B9\n.L800DFDD0:\n\t.word 0x86020004\n\t.word 0x00000000\n\t.word 0x28420008\n\t.word 0x10400006\n\t.word 0x02A02021\n\t.word 0x9202000A\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x10400011\n\t.word 0x00000000\n.L800DFDF8:\n\t.word 0x02202821\n\t.word 0x02603021\n\t.word 0x02803821\n\t.word 0x0C033B7E\n\t.word 0xA7830044\n\t.word 0x00408821\n\t.word 0x0C00C3F7\n\t.word 0x24040007\n\t.word 0x02A02021\n\t.word 0x02202821\n\t.word 0x2666000C\n\t.word 0x26870009\n\t.word 0x24420080\n\t.word 0x0C033B7E\n\t.word 0xA7820044\n\t.word 0x00408821\n.L800DFE38:\n\t.word 0x26730018\n\t.word 0x96020002\n\t.word 0x00000000\n\t.word 0x10400013\n\t.word 0x26940008\n\t.word 0x2612000E\n\t.word 0x00008021\n\t.word 0x24160007\n.L800DFE58:\n\t.word 0x92420000\n\t.word 0x00000000\n\t.word 0x10560008\n\t.word 0x26520001\n\t.word 0xA7820044\n\t.word 0x02A02021\n\t.word 0x02202821\n\t.word 0x02603021\n\t.word 0x0C033B7E\n\t.word 0x02803821\n\t.word 0x00408821\n.L800DFE84:\n\t.word 0x26100001\n\t.word 0x2A020003\n\t.word 0x1440FFF2\n\t.word 0x26730008\n.L800DFE94:\n\t.word 0x02A02021\n\t.word 0x0C033CB4\n\t.word 0x02202821\n\t.word 0x02A02021\n\t.word 0x00402821\n\t.word 0x2406001E\n\t.word 0x0C033D3D\n\t.word 0x24070042\n.L800DFEB4:\n\t.word 0x8FBF002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1EC */

__asm__(".globl func_800DFEE0\nfunc_800DFEE0:\n\t.word 0x27BDFFE8\n\t.word 0x3C068008\n\t.word 0x24C69D78\n\t.word 0x24A5FFC0\n\t.word 0x00051140\n\t.word 0x00451021\n\t.word 0x00021080\n\t.word 0x00463021\n\t.word 0x3C078010\n\t.word 0xAFBF0010\n\t.word 0x90C50081\n\t.word 0x24E33568\n\t.word 0x00051100\n\t.word 0x00451023\n\t.word 0x3C05800E\n\t.word 0xA4620004\n\t.word 0x90C60080\n\t.word 0x24A5F9A4\n\t.word 0xA0640008\n\t.word 0x24040006\n\t.word 0x2402FFFF\n\t.word 0xA4E03568\n\t.word 0x00003821\n\t.word 0xA4600002\n\t.word 0xA0620009\n\t.word 0xA060000B\n\t.word 0xA060000D\n\t.word 0x00061100\n\t.word 0x00461023\n\t.word 0x3C06800E\n\t.word 0x24C6FCD0\n\t.word 0x0C03570A\n\t.word 0xA4620006\n\t.word 0x24040006\n\t.word 0x0C035742\n\t.word 0x24050003\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xA0 */

__asm__(".globl func_800DFF80\nfunc_800DFF80:\n\t.word 0x27BDFFC8\n\t.word 0xAFB5002C\n\t.word 0x0080A821\n\t.word 0xAFB20020\n\t.word 0x00A09021\n\t.word 0xAFB30024\n\t.word 0x00C09821\n\t.word 0xAFB00018\n\t.word 0x00E08021\n\t.word 0x02002821\n\t.word 0xAFBF0030\n\t.word 0xAFB40028\n\t.word 0xAFB1001C\n\t.word 0x87820036\n\t.word 0x87830034\n\t.word 0x24510007\n\t.word 0x06010002\n\t.word 0x2474000A\n\t.word 0x26050003\n.L800DFFCC:\n\t.word 0x00051083\n\t.word 0x00021080\n\t.word 0x02021023\n\t.word 0x00021840\n\t.word 0x00621821\n\t.word 0x00031880\n\t.word 0x00621821\n\t.word 0x8264001B\n\t.word 0x8E620000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x02238821\n\t.word 0x00101880\n\t.word 0x00701821\n\t.word 0x00431821\n\t.word 0x90640004\n\t.word 0x00000000\n\t.word 0x30820002\n\t.word 0x10400002\n\t.word 0x24100007\n\t.word 0x24100001\n.L800E0020:\n\t.word 0x30820010\n\t.word 0x1440000D\n\t.word 0x02401021\n\t.word 0x90640000\n\t.word 0x8E620004\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x02A02021\n\t.word 0x02402821\n\t.word 0x02803021\n\t.word 0x02203821\n\t.word 0xAFA20010\n\t.word 0x0C033B8D\n\t.word 0xAFB00014\n.L800E005C:\n\t.word 0x8FBF0030\n\t.word 0x8FB5002C\n\t.word 0x8FB40028\n\t.word 0x8FB30024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0038\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x104 */

__asm__(".globl func_800E0084\nfunc_800E0084:\n\t.word 0x27BDFFC0\n\t.word 0xAFB70034\n\t.word 0x0080B821\n\t.word 0xAFB40028\n\t.word 0x00A0A021\n\t.word 0xAFB5002C\n\t.word 0x00C0A821\n\t.word 0xAFB00018\n\t.word 0x00E08021\n\t.word 0x02001821\n\t.word 0xAFBF0038\n\t.word 0xAFB60030\n\t.word 0xAFB30024\n\t.word 0xAFB20020\n\t.word 0xAFB1001C\n\t.word 0x87960034\n\t.word 0x87820036\n\t.word 0x26D3000A\n\t.word 0x06010002\n\t.word 0x24520007\n\t.word 0x26030003\n.L800E00D8:\n\t.word 0x00031083\n\t.word 0x00021080\n\t.word 0x02021023\n\t.word 0x00021840\n\t.word 0x00621821\n\t.word 0x00031880\n\t.word 0x00621821\n\t.word 0x82A4001B\n\t.word 0x8EA20000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x02439021\n\t.word 0x00101880\n\t.word 0x00701821\n\t.word 0x00438021\n\t.word 0x92030004\n\t.word 0x00000000\n\t.word 0x30620002\n\t.word 0x10400002\n\t.word 0x24110007\n\t.word 0x24110001\n.L800E012C:\n\t.word 0x30620010\n\t.word 0x14400019\n\t.word 0x02801021\n\t.word 0x92040000\n\t.word 0x8EA20004\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x02E02021\n\t.word 0x02802821\n\t.word 0x02603021\n\t.word 0x02403821\n\t.word 0xAFA20010\n\t.word 0x0C033B8D\n\t.word 0xAFB10014\n\t.word 0x26D3008E\n\t.word 0x3C036480\n\t.word 0x34638080\n\t.word 0x02E02021\n\t.word 0x00402821\n\t.word 0x00121400\n\t.word 0x3266FFFF\n\t.word 0x82070001\n\t.word 0x00463025\n\t.word 0xAFA30010\n\t.word 0x0C00CC3D\n\t.word 0xAFB10014\n.L800E0198:\n\t.word 0x8FBF0038\n\t.word 0x8FB70034\n\t.word 0x8FB60030\n\t.word 0x8FB5002C\n\t.word 0x8FB40028\n\t.word 0x8FB30024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0040\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x144 */

__asm__(".globl func_800E01C8\nfunc_800E01C8:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFBF0014\n\t.word 0x87860034\n\t.word 0x87870036\n\t.word 0x2402004E\n\t.word 0xA7800046\n\t.word 0x0C033B7E\n\t.word 0xA7820044\n\t.word 0x02002021\n\t.word 0x00402821\n\t.word 0x0C037AD3\n\t.word 0x24060024\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x4C */

__asm__(".globl func_800E0214\nfunc_800E0214:\n\t.word 0x27BDFFD8\n\t.word 0xAFB1001C\n\t.word 0x00808821\n\t.word 0x3C028010\n\t.word 0xAFBF0020\n\t.word 0xAFB00018\n\t.word 0x93830021\n\t.word 0x00000000\n\t.word 0x10600006\n\t.word 0x245032A0\n\t.word 0x86020018\n\t.word 0x00000000\n\t.word 0x04410003\n\t.word 0x00000000\n\t.word 0xA6000018\n.L800E0250:\n\t.word 0x86020018\n.L800E0254:\n\t.word 0x00000000\n\t.word 0x10400036\n\t.word 0x00A01021\n\t.word 0x0C036F2F\n\t.word 0x02202021\n\t.word 0x2403001A\n\t.word 0xA7830034\n\t.word 0x24030098\n\t.word 0xA7830036\n\t.word 0x92030023\n\t.word 0x00000000\n\t.word 0xA7830038\n\t.word 0x9203002F\n\t.word 0x00000000\n\t.word 0xA783003A\n\t.word 0x86030018\n\t.word 0x00000000\n\t.word 0x04610002\n\t.word 0x00000000\n\t.word 0x00031823\n.L800E02A4:\n\t.word 0xA7830030\n\t.word 0x96030028\n\t.word 0x00000000\n\t.word 0xA7830032\n\t.word 0x92030021\n\t.word 0x00000000\n\t.word 0xA383002A\n\t.word 0x92030015\n\t.word 0x00000000\n\t.word 0xA383002F\n\t.word 0x86030030\n\t.word 0x00000000\n\t.word 0x10600008\n\t.word 0x00402821\n\t.word 0x3C028010\n\t.word 0x24423308\n\t.word 0x84460028\n\t.word 0x84470026\n\t.word 0x0C037B1B\n\t.word 0x02202021\n\t.word 0x00402821\n.L800E02F8:\n\t.word 0x92020016\n\t.word 0x00000000\n\t.word 0x2C420003\n\t.word 0x10400003\n\t.word 0x3C02800E\n\t.word 0x080380C7\n\t.word 0x2447FF80\n.L800E0314:\n\t.word 0x3C02800E\n\t.word 0x24470084\n.L800E031C:\n\t.word 0x3C02800E\n\t.word 0x244201C8\n\t.word 0xAFA20010\n\t.word 0x02202021\n\t.word 0x0C037B53\n\t.word 0x02003021\n.L800E0334:\n\t.word 0x8FBF0020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x138 */

/**
 * @brief Get pointer to entity data at given index.
 *
 * returns a pointer to g_battleChars.chars[index].limitBreakArgs.
 *
 * @param index Entity index.
 * @return Pointer to entity data.
 */
BattleCommandArgument* func_800E034C(s32 index) {
    return g_battleChars.chars[index].limitBreakArgs;
}

__asm__(".globl func_800E0370\nfunc_800E0370:\n\t.word 0x27BDFFD0\n\t.word 0xAFB50024\n\t.word 0x0080A821\n\t.word 0xAFB3001C\n\t.word 0x00C09821\n\t.word 0x000510C0\n\t.word 0x00451023\n\t.word 0x00021080\n\t.word 0x00451021\n\t.word 0x00021100\n\t.word 0x3C038008\n\t.word 0x24638752\n\t.word 0xAFB20018\n\t.word 0x00439021\n\t.word 0xAFB10014\n\t.word 0x00008821\n\t.word 0xAFB00010\n\t.word 0x02208021\n\t.word 0x3C028010\n\t.word 0xAFB40020\n\t.word 0x24543308\n\t.word 0x1A600011\n\t.word 0xAFBF0028\n.L800E03CC:\n\t.word 0x92440000\n\t.word 0x8EA20004\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x0C00B9E9\n\t.word 0x00402021\n\t.word 0x00401821\n\t.word 0x0203102B\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0x00608021\n.L800E03FC:\n\t.word 0x26310001\n\t.word 0x0233102A\n\t.word 0x1440FFF1\n\t.word 0x26520005\n.L800E040C:\n\t.word 0x92830021\n\t.word 0x00000000\n\t.word 0x0203102B\n\t.word 0x10400003\n\t.word 0x26020015\n\t.word 0x00608021\n\t.word 0x26020015\n.L800E0428:\n\t.word 0x00021042\n\t.word 0x00021040\n\t.word 0x8FBF0028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xE8 */

/** @brief Wrapper for func_800D90B4. */
void func_800E0458(void) {
    func_800D90B4();
}

__asm__(".globl func_800E0478\nfunc_800E0478:\n\t.word 0x27BDFFD0\n\t.word 0xAFB1001C\n\t.word 0x00808821\n\t.word 0xAFB20020\n\t.word 0x00A09021\n\t.word 0x02402021\n\t.word 0xAFB40028\n\t.word 0x8FB40040\n\t.word 0x8FA20044\n\t.word 0x00E02821\n\t.word 0xAFB30024\n\t.word 0x24130001\n\t.word 0xAFBF002C\n\t.word 0xAFB00018\n\t.word 0xAFB30010\n\t.word 0x02803821\n\t.word 0xAFA20014\n\t.word 0x3C028010\n\t.word 0x0C0368FC\n\t.word 0x245032A0\n\t.word 0x1620000D\n\t.word 0xA2110016\n\t.word 0x02002021\n\t.word 0x02402821\n\t.word 0x02803021\n\t.word 0x3C028002\n\t.word 0x24420920\n\t.word 0xAE020004\n\t.word 0x3C028002\n\t.word 0x24420960\n\t.word 0x0C0380DC\n\t.word 0xAE020008\n\t.word 0x08038163\n\t.word 0xA2020023\n.L800E0500:\n\t.word 0x1633000D\n\t.word 0x24020002\n\t.word 0x02002021\n\t.word 0x02402821\n\t.word 0x02803021\n\t.word 0x3C028002\n\t.word 0x244208B0\n\t.word 0xAE020004\n\t.word 0x3C028002\n\t.word 0x244208E8\n\t.word 0x0C0380DC\n\t.word 0xAE020008\n\t.word 0x08038163\n\t.word 0xA2020023\n.L800E0538:\n\t.word 0x1622000D\n\t.word 0x3C028002\n\t.word 0x02002021\n\t.word 0x02402821\n\t.word 0x02803021\n\t.word 0x3C028002\n\t.word 0x244206F4\n\t.word 0xAE020004\n\t.word 0x3C02800B\n\t.word 0x24420360\n\t.word 0x0C0380DC\n\t.word 0xAE020008\n\t.word 0x08038163\n\t.word 0xA2020023\n.L800E0570:\n\t.word 0x24420CE0\n\t.word 0xAE020004\n\t.word 0x3C028002\n\t.word 0x24420D4C\n\t.word 0xAE020008\n\t.word 0x24020098\n\t.word 0xA2020023\n.L800E058C:\n\t.word 0x02801821\n\t.word 0x28620005\n\t.word 0x14400002\n\t.word 0x24040002\n\t.word 0x24030004\n.L800E05A0:\n\t.word 0x3C05800E\n\t.word 0x24A50458\n\t.word 0x3C06800E\n\t.word 0x24C60214\n\t.word 0x3C07800E\n\t.word 0x24E7C0CC\n\t.word 0x00031040\n\t.word 0x00431021\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x2442000C\n\t.word 0x0C03570A\n\t.word 0xA202002F\n\t.word 0x2402001A\n\t.word 0xA602002C\n\t.word 0x24020098\n\t.word 0x0C038116\n\t.word 0xA202002E\n\t.word 0x8FBF002C\n\t.word 0x8FB40028\n\t.word 0x8FB30024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x194 */
