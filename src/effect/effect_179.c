#include "common.h"
#include "battle.h"
#include "psxsdk/libgte.h"
#include "psxsdk/inline_c.h"

typedef struct {
    u8 pad0[4];
    struct func_801A0000_inner *unk4;
} func_801A0000_arg0;

typedef struct func_801A0000_inner {
    u8 pad0[8];
    u8 *unk8;
} func_801A0000_inner;

typedef struct {
    u8 pad2C[0x2C];
    s32 unk2C;
    s32 unk30;
    u16 unk34;
    u16 unk36;
    u16 unk38;
    u16 unk3A;
    u8 pad3C[0x6C - 0x3C];
    u32 rgb;
} func_801A11B4_Prim;

extern u8 *D_801C6480;
extern s32 D_801C6484;
extern s32 D_801C6488;
extern u8 D_801C6490[];
extern u8 D_801C64A0[];
extern u8 D_801C64B0[];
extern u8 D_801C72C0[];
extern u8 D_801A19B4[];
extern u8 D_801A1AEC[];
extern u8 D_801D72E0[];
extern void func_801A1948(void);
extern void func_801A17DC(void);
extern void *func_800B2A00(void *, void *, s32, s32);
extern u16 *func_800B2A84(void *, void *);
extern void func_800C3BE0(void *);
extern void func_800BB084(void *);

extern u32 D_801C6460[];
extern void *func_800B3698(s32);
extern void func_800B36B8(s32);
extern void func_801A0F60(func_801A11B4_Prim *, u16 *);

u8 *func_801A0000(u8 *arg0) {
    s32 i;
    u8 *q;

    D_801C6480 = arg0;
    D_801C6484 = *(u8 *)((func_801A0000_arg0 *)arg0)->unk4->unk8;
    D_801C6488 = *arg0;
    func_800B2A00(D_801C64A0, D_801C6490, 16, 1);
    func_800B2A84(D_801C64A0, func_801A1948)[6] = 0;
    func_800B2A00(D_801C72C0, D_801C64B0, 36, 100);
    func_800B2A84(D_801C72C0, func_801A17DC)[6] = 0;
    i = 99;
    q = (u8 *)&D_801D72E0;
    q += 2376;
    do {
        *(u32 *)q = 0;
        i--;
        q -= 24;
    } while (i >= 0);
    func_800C3BE0(D_801A19B4);
    func_800BB084(D_801A1AEC);
    return D_801C64A0;
}

__asm__(".globl func_801A00F4\nfunc_801A00F4:\n\t.word 0x27BDFFD8\n\t.word 0x00804021\n\t.word 0xAFB5001C\n\t.word 0x00A0A821\n\t.word 0xAFB60020\n\t.word 0x00C0B021\n\t.word 0xAFB70024\n\t.word 0xAFB40018\n\t.word 0xAFB30014\n\t.word 0xAFB20010\n\t.word 0xAFB1000C\n\t.word 0xAFB00008\n\t.word 0x8D180000\n\t.word 0x8D0F0004\n\t.word 0x95020008\n\t.word 0x8512003A\n\t.word 0x104000F3\n\t.word 0x0000C821\n\t.word 0x3C0E00FF\n\t.word 0x35CEFFFF\n\t.word 0x3C11FF00\n\t.word 0x3C105555\n\t.word 0x36105556\n\t.word 0x2413FF00\n\t.word 0x270B0004\n\t.word 0x24E90020\n\t.L801A015C:\n\t.word 0x97040000\n\t.word 0x9563FFFE\n\t.word 0x95620000\n\t.word 0x30840FFF\n\t.word 0x000420C0\n\t.word 0x01E42021\n\t.word 0x30630FFF\n\t.word 0x000318C0\n\t.word 0x01E31821\n\t.word 0x30420FFF\n\t.word 0x000210C0\n\t.word 0x01E21021\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x3C020700\n\t.word 0xACE20000\n\t.word 0x8D02001C\n\t.word 0x3C032400\n\t.word 0x00431025\n\t.word 0xAD22FFE4\n\t.word 0x8D620004\n\t.word 0x00000000\n\t.word 0xAD22FFEC\n\t.word 0x8D620008\n\t.word 0x00000000\n\t.word 0xAD22FFF4\n\t.word 0x25020048\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8D020048\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x144000BA\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x2502003C\n\t.word 0xE8580000\n\t.word 0x8D02003C\n\t.word 0x00000000\n\t.word 0x184000B1\n\t.word 0x24E40008\n\t.word 0x24E30010\n\t.word 0x24E20018\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B58002D\n\t.word 0x85620002\n\t.word 0x00000000\n\t.word 0xAD22FFFC\n\t.word 0x25020044\n\t.word 0xE8470000\n\t.word 0x8D020044\n\t.word 0x8CE30000\n\t.word 0x02C26807\n\t.word 0x000D2080\n\t.word 0x00952021\n\t.word 0x8C820000\n\t.word 0x00711824\n\t.word 0x004E1024\n\t.word 0x00621825\n\t.word 0xACE30000\n\t.word 0x8C820000\n\t.word 0x00EE1824\n\t.word 0x00511024\n\t.word 0x00431025\n\t.word 0xAC820000\n\t.word 0x97020000\n\t.word 0x00000000\n\t.word 0x30420FFF\n\t.word 0x000210C0\n\t.word 0x004F1021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xA903004F\n\t.word 0xB903004C\n\t.word 0xA9040053\n\t.word 0xB9040050\n\t.word 0x9562FFFE\n\t.word 0x00000000\n\t.word 0x30420FFF\n\t.word 0x000210C0\n\t.word 0x004F1021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xA9030057\n\t.word 0xB9030054\n\t.word 0xA904005B\n\t.word 0xB9040058\n\t.word 0x95620000\n\t.word 0x00000000\n\t.word 0x30420FFF\n\t.word 0x000210C0\n\t.word 0x004F1021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xA903005F\n\t.word 0xB903005C\n\t.word 0xA9040063\n\t.word 0xB9040060\n\t.word 0x8505004E\n\t.word 0x8D020030\n\t.word 0x00000000\n\t.word 0x00A22821\n\t.word 0x00B00018\n\t.word 0x85040056\n\t.word 0x00005010\n\t.word 0x00822021\n\t.word 0x00000000\n\t.word 0x00900018\n\t.word 0x8503005E\n\t.word 0x00003010\n\t.word 0x00621821\n\t.word 0x00000000\n\t.word 0x00700018\n\t.word 0x00052FC3\n\t.word 0x01452823\n\t.word 0xAD050070\n\t.word 0x95020070\n\t.word 0x000427C3\n\t.word 0x00531024\n\t.word 0xA5020050\n\t.word 0x00C42023\n\t.word 0x00031FC3\n\t.word 0xAD040074\n\t.word 0x85040050\n\t.word 0x0000A010\n\t.word 0x02831823\n\t.word 0xAD030078\n\t.word 0x95030074\n\t.word 0x95020078\n\t.word 0x00731824\n\t.word 0xA5030058\n\t.word 0x85030058\n\t.word 0x00531024\n\t.word 0x14830005\n\t.word 0xA5020060\n\t.word 0x00021400\n\t.word 0x00021403\n\t.word 0x10820019\n\t.word 0x00000000\n\t.L801A03D8:\n\t.word 0x91040052\n\t.word 0x95020070\n\t.word 0x9105005A\n\t.word 0x95030074\n\t.word 0x00521023\n\t.word 0x304200FF\n\t.word 0x00021200\n\t.word 0xA5040052\n\t.word 0x00822025\n\t.word 0x00721823\n\t.word 0x306300FF\n\t.word 0xA5040052\n\t.word 0x91040062\n\t.word 0x95020078\n\t.word 0x00031A00\n\t.word 0xA505005A\n\t.word 0x00A32825\n\t.word 0xA505005A\n\t.word 0x00521023\n\t.word 0x304200FF\n\t.word 0x00021200\n\t.word 0xA5040062\n\t.word 0x00822025\n\t.word 0xA5040062\n\t.L801A0438:\n\t.word 0x19A00002\n\t.word 0x3C020900\n\t.word 0x25ADFFFF\n\t.L801A0444:\n\t.word 0x3C032600\n\t.word 0xAD220000\n\t.word 0x8D02006C\n\t.word 0x8D24FFE8\n\t.word 0x00431025\n\t.word 0xAD220008\n\t.word 0x95020052\n\t.word 0x8D23FFF8\n\t.word 0xA5220010\n\t.word 0x9502005A\n\t.word 0x00000000\n\t.word 0xA5220018\n\t.word 0x95050062\n\t.word 0x8D22FFF0\n\t.word 0xAD23001C\n\t.word 0x8D230000\n\t.word 0x24E70048\n\t.word 0xAD24000C\n\t.word 0xAD220014\n\t.word 0x24023F54\n\t.word 0xA5220012\n\t.word 0x240200BA\n\t.word 0xA522001A\n\t.word 0xA5250020\n\t.word 0x8D020088\n\t.word 0x000D2080\n\t.word 0xAD220004\n\t.word 0x8D02008C\n\t.word 0x00952021\n\t.word 0xAD220024\n\t.word 0x8C820000\n\t.word 0x00711824\n\t.word 0x004E1024\n\t.word 0x00621825\n\t.word 0xAD230000\n\t.word 0x012E1824\n\t.word 0x8C820000\n\t.word 0x25290048\n\t.word 0x00511024\n\t.word 0x00431025\n\t.word 0xAC820000\n\t.L801A04E8:\n\t.word 0x27390001\n\t.word 0x256B0010\n\t.word 0x95020008\n\t.word 0x00000000\n\t.word 0x0322102A\n\t.word 0x1440FF17\n\t.word 0x27180010\n\t.L801A0504:\n\t.word 0x03008021\n\t.word 0x9502000A\n\t.word 0x00000000\n\t.word 0x1040012B\n\t.word 0x0000C821\n\t.word 0x3C1800FF\n\t.word 0x3718FFFF\n\t.word 0x3C14FF00\n\t.word 0x3C115555\n\t.word 0x36315556\n\t.word 0x2413FF00\n\t.word 0x260E0006\n\t.word 0x24E90028\n\t.L801A0538:\n\t.word 0x96040000\n\t.word 0x95C3FFFC\n\t.word 0x95C2FFFE\n\t.word 0x30840FFF\n\t.word 0x000420C0\n\t.word 0x01E42021\n\t.word 0x30630FFF\n\t.word 0x000318C0\n\t.word 0x01E31821\n\t.word 0x30420FFF\n\t.word 0x000210C0\n\t.word 0x01E21021\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x3C020900\n\t.word 0xACE20000\n\t.word 0x8D02001C\n\t.word 0x3C032C00\n\t.word 0x00431025\n\t.word 0xAD22FFDC\n\t.word 0x8DC20002\n\t.word 0x00000000\n\t.word 0xAD22FFE4\n\t.word 0x8DC20006\n\t.word 0x00000000\n\t.word 0xAD22FFEC\n\t.word 0x25020048\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8D020048\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x144000F2\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x2502003C\n\t.word 0xE8580000\n\t.word 0x8D02003C\n\t.word 0x00000000\n\t.word 0x184000E9\n\t.word 0x24E40008\n\t.word 0x24E30010\n\t.word 0x24E20018\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x95C20000\n\t.word 0x00000000\n\t.word 0x30420FFF\n\t.word 0x000210C0\n\t.word 0x01E21021\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x8DCD000A\n\t.word 0x00000000\n\t.word 0x000D1403\n\t.word 0xAD22FFFC\n\t.word 0x24E20020\n\t.word 0xAD2DFFF4\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B68002E\n\t.word 0x25020044\n\t.word 0xE8470000\n\t.word 0x8D020044\n\t.word 0x8CE30000\n\t.word 0x02C26807\n\t.word 0x000D2080\n\t.word 0x00952021\n\t.word 0x8C820000\n\t.word 0x00741824\n\t.word 0x00581024\n\t.word 0x00621825\n\t.word 0xACE30000\n\t.word 0x8C820000\n\t.word 0x00F81824\n\t.word 0x00541024\n\t.word 0x00431025\n\t.word 0xAC820000\n\t.word 0x96020000\n\t.word 0x00000000\n\t.word 0x30420FFF\n\t.word 0x000210C0\n\t.word 0x004F1021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xA903004F\n\t.word 0xB903004C\n\t.word 0xA9040053\n\t.word 0xB9040050\n\t.word 0x95C2FFFC\n\t.word 0x00000000\n\t.word 0x30420FFF\n\t.word 0x000210C0\n\t.word 0x004F1021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xA9030057\n\t.word 0xB9030054\n\t.word 0xA904005B\n\t.word 0xB9040058\n\t.word 0x95C2FFFE\n\t.word 0x00000000\n\t.word 0x30420FFF\n\t.word 0x000210C0\n\t.word 0x004F1021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xA903005F\n\t.word 0xB903005C\n\t.word 0xA9040063\n\t.word 0xB9040060\n\t.word 0x95C20000\n\t.word 0x00000000\n\t.word 0x30420FFF\n\t.word 0x000210C0\n\t.word 0x004F1021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xA9030067\n\t.word 0xB9030064\n\t.word 0xA904006B\n\t.word 0xB9040068\n\t.word 0x8506004E\n\t.word 0x8D020030\n\t.word 0x00000000\n\t.word 0x00C23021\n\t.word 0x00D10018\n\t.word 0x85050056\n\t.word 0x00006010\n\t.word 0x00A22821\n\t.word 0x00000000\n\t.word 0x00B10018\n\t.word 0x8504005E\n\t.word 0x00005810\n\t.word 0x00822021\n\t.word 0x00000000\n\t.word 0x00910018\n\t.word 0x85030066\n\t.word 0x00005010\n\t.word 0x00621821\n\t.word 0x00000000\n\t.word 0x00710018\n\t.word 0x000637C3\n\t.word 0x01863023\n\t.word 0x00052FC3\n\t.word 0x01652823\n\t.word 0x000427C3\n\t.word 0x01442023\n\t.word 0x00031FC3\n\t.word 0x0000B810\n\t.word 0xAFB70000\n\t.word 0xAD060070\n\t.word 0xAD050074\n\t.word 0xAD040078\n\t.word 0x8FB70000\n\t.word 0x95020070\n\t.word 0x02E31823\n\t.word 0xAD03007C\n\t.word 0x95030074\n\t.word 0x00531024\n\t.word 0xA5020050\n\t.word 0x00731824\n\t.word 0xA5030058\n\t.word 0x95020078\n\t.word 0x85040050\n\t.word 0x00531024\n\t.word 0xA5020060\n\t.word 0x9502007C\n\t.word 0x85030058\n\t.word 0x00532824\n\t.word 0x14830008\n\t.word 0xA5050068\n\t.word 0x85020060\n\t.word 0x00000000\n\t.word 0x14820004\n\t.word 0x00051400\n\t.word 0x00021403\n\t.word 0x10820021\n\t.word 0x00000000\n\t.L801A0860:\n\t.word 0x91040052\n\t.word 0x95020070\n\t.word 0x9105005A\n\t.word 0x95030074\n\t.word 0x91060062\n\t.word 0x00521023\n\t.word 0x304200FF\n\t.word 0x00021200\n\t.word 0xA5040052\n\t.word 0x00822025\n\t.word 0x00721823\n\t.word 0x306300FF\n\t.word 0x00031A00\n\t.word 0xA505005A\n\t.word 0x00A32825\n\t.word 0xA5040052\n\t.word 0x95040078\n\t.word 0x9103006A\n\t.word 0x9502007C\n\t.word 0xA505005A\n\t.word 0xA5060062\n\t.word 0x00922023\n\t.word 0x308400FF\n\t.word 0x00042200\n\t.word 0x00C43025\n\t.word 0x00521023\n\t.word 0x304200FF\n\t.word 0x00021200\n\t.word 0xA503006A\n\t.word 0x00621825\n\t.word 0xA5060062\n\t.word 0xA503006A\n\t.L801A08E0:\n\t.word 0x19A00002\n\t.word 0x3C020B00\n\t.word 0x25ADFFFF\n\t.L801A08EC:\n\t.word 0x3C032E00\n\t.word 0xAD220000\n\t.word 0x8D02006C\n\t.word 0x8D25FFE0\n\t.word 0x8D24FFF8\n\t.word 0x00431025\n\t.word 0xAD220008\n\t.word 0x95020052\n\t.word 0x8D23FFF0\n\t.word 0xA5220010\n\t.word 0x9502005A\n\t.word 0x00000000\n\t.word 0xA5220018\n\t.word 0x95020062\n\t.word 0x00000000\n\t.word 0xA5220020\n\t.word 0x9506006A\n\t.word 0x8D22FFE8\n\t.word 0xAD23001C\n\t.word 0x8D230000\n\t.word 0x24E70058\n\t.word 0xAD25000C\n\t.word 0xAD240024\n\t.word 0xAD220014\n\t.word 0x24023F54\n\t.word 0xA5220012\n\t.word 0x240200BA\n\t.word 0xA522001A\n\t.word 0xA5260028\n\t.word 0x8D020088\n\t.word 0x000D2080\n\t.word 0xAD220004\n\t.word 0x8D02008C\n\t.word 0x00952021\n\t.word 0xAD22002C\n\t.word 0x8C820000\n\t.word 0x00741824\n\t.word 0x00581024\n\t.word 0x00621825\n\t.word 0xAD230000\n\t.word 0x01381824\n\t.word 0x8C820000\n\t.word 0x25290058\n\t.word 0x00541024\n\t.word 0x00431025\n\t.word 0xAC820000\n\t.L801A09A4:\n\t.word 0x27390001\n\t.word 0x25CE0014\n\t.word 0x9502000A\n\t.word 0x00000000\n\t.word 0x0322102A\n\t.word 0x1440FEDF\n\t.word 0x26100014\n\t.L801A09C0:\n\t.word 0x00E01021\n\t.word 0x8FB70024\n\t.word 0x8FB60020\n\t.word 0x8FB5001C\n\t.word 0x8FB40018\n\t.word 0x8FB30014\n\t.word 0x8FB20010\n\t.word 0x8FB1000C\n\t.word 0x8FB00008\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x8FC */


#define gte_ldv3(a, b, c) __asm__ volatile ( \
    "lwc2 $0,0(%0); lwc2 $1,4(%0);"          \
    "lwc2 $2,0(%1); lwc2 $3,4(%1);"          \
    "lwc2 $4,0(%2); lwc2 $5,4(%2)"           \
    : : "r"(a), "r"(b), "r"(c))

#define gte_ldv0(a) __asm__ volatile ( \
    "lwc2 $0,0(%0); lwc2 $1,4(%0)" : : "r"(a))

#define gte_stsxy3(a, b, c) __asm__ volatile ( \
    "swc2 $12,0(%0); swc2 $13,0(%1); swc2 $14,0(%2)" \
    : : "r"(a), "r"(b), "r"(c) : "memory")

#define gte_stotz(a) __asm__ volatile ( \
    "swc2 $7,0(%0)" : : "r"(a) : "memory")

#define gte_rtpt() __asm__ volatile ("nop; nop; .word 0x4A280030")
#define gte_rtps() __asm__ volatile ("nop; nop; .word 0x4A180001")
#define gte_stsxy2(r0) __asm__ volatile ("swc2 $14,0(%0)" : : "r"(r0) : "memory")
#define gte_avsz3() __asm__ volatile ("nop; nop; .word 0x4B58002D")
#define gte_avsz4() __asm__ volatile ("nop; nop; .word 0x4B68002E")

typedef struct {
    /* 0x0 */ u8 *idx;
    /* 0x4 */ u8 *vtx;
    /* 0x8 */ u16 n1;
    /* 0xA */ u16 n2;
    /* 0xC */ u8 pad[0x38];
    /* 0x44 */ s32 otz;
} Ctx;

s32 *func_801A09F0__impl(Ctx *arg0, u32 *arg1, s32 arg2, s32 *arg3) __asm__("func_801A09F0");

s32 *func_801A09F0__impl(Ctx *arg0, u32 *arg1, s32 arg2, s32 *arg3) {
    register Ctx *ctx asm("$13") = arg0;
    register u8 *idx asm("$11");
    register u8 *vtx asm("$12");
    register s32 *out asm("$7") = arg3;
    register s32 i asm("$10");
    register u32 m24 asm("$14");
    register u32 m8 asm("$15");
    register u8 *vp0 asm("$4");
    register u8 *vp1 asm("$3");
    register u8 *vp2 asm("$2");
    register u8 *vp3 asm("$2");
    register u8 *p4 asm("$8");
    register s32 *q asm("$9");
    s32 n1;
    s32 depth;
    register u32 *ot asm("$2");
    register s32 prim asm("$3");
    register s32 depth2 asm("$3");
    register u32 tab2 asm("$4");
    register u32 *ot2 asm("$3");

    __asm__ volatile ("" : "=r"(ctx) : "0"(ctx));
    idx = ctx->idx;
    n1 = ctx->n1;
    vtx = ctx->vtx;
    i = 0;
    if (n1 != 0) {
        m24 = 0xFFFFFF;
        m8 = 0xFF000000;
        p4 = idx + 4;
        q = (s32 *)((u8 *)out + 0x1C);
        do {
            vp0 = vtx + ((*(u16 *)(idx + 0)) & 0xFFF) * 8;
            vp1 = vtx + ((*(u16 *)(p4 - 2)) & 0xFFF) * 8;
            vp2 = vtx + ((*(u16 *)(p4 + 0)) & 0xFFF) * 8;
            gte_ldv3(vp0, vp1, vp2);
            gte_rtpt();
            *out = 0x07000000;
            *(u32 *)((u8 *)q - 0x18) = 0x24808080;
            *(u32 *)((u8 *)q - 0x10) = *(u32 *)(p4 + 4);
            *(u32 *)((u8 *)q - 0x8) = *(u32 *)(p4 + 8);
            gte_stsxy3((u8 *)out + 8, (u8 *)out + 0x10, (u8 *)out + 0x18);
            gte_avsz3();
            *(s32 *)q = *(s16 *)(p4 + 2);
            gte_stotz(&ctx->otz);
            q += 8;
            p4 += 0x10;
            idx += 0x10;
            prim = *out;
            depth = ctx->otz;
            depth = (depth >> arg2) << 2;
            __asm__ volatile ("addu %0,%0,%2" : "=r"(ot) : "0"(depth), "r"(arg1));
            *out = (prim & m8) | (*ot & m24);
            i++;
            depth2 = ctx->otz;
            depth2 = (depth2 >> arg2) << 2;
            __asm__ volatile ("addu %0,%0,%2" : "=r"(ot2) : "0"(depth2), "r"(arg1));
            tab2 = *ot2;
            *ot2 = (tab2 & m8) | ((u32)out & m24);
            out += 8;
        } while (i < ctx->n1);
    }
    i = 0;
    if (ctx->n2 != 0) {
        m24 = 0xFFFFFF;
        m8 = 0xFF000000;
        q = (s32 *)(idx + 0x10);
        p4 = (u8 *)out + 0x20;
        do {
            vp0 = vtx + ((*(u16 *)(idx + 0)) & 0xFFF) * 8;
            vp1 = vtx + ((*(u16 *)((u8 *)q - 0xE)) & 0xFFF) * 8;
            vp2 = vtx + ((*(u16 *)((u8 *)q - 0xC)) & 0xFFF) * 8;
            gte_ldv3(vp0, vp1, vp2);
            gte_rtpt();
            *out = 0x09000000;
            *(u32 *)((u8 *)p4 - 0x1C) = 0x2C808080;
            *(u32 *)((u8 *)p4 - 0x14) = *(u32 *)((u8 *)q - 8);
            *(u32 *)((u8 *)p4 - 0xC) = *(u32 *)((u8 *)q - 4);
            gte_stsxy3((u8 *)out + 8, (u8 *)out + 0x10, (u8 *)out + 0x18);
            vp3 = vtx + ((*(u16 *)((u8 *)q - 0xA)) & 0xFFF) * 8;
            gte_ldv0(vp3);
            gte_rtps();
            {
                s32 tmp = *(s32 *)q;
                __asm__ volatile ("" : "=r"(tmp) : "0"(tmp));
                *(s32 *)((u8 *)p4 - 4) = tmp;
                *(s32 *)((u8 *)p4 + 4) = tmp >> 16;
            }
            gte_stsxy2(p4);
            gte_avsz4();
            gte_stotz(&ctx->otz);
            p4 += 0x28;
            q = (s32 *)((u8 *)q + 0x14);
            idx += 0x14;
            prim = *out;
            depth = ctx->otz;
            depth = (depth >> arg2) << 2;
            __asm__ volatile ("addu %0,%0,%2" : "=r"(ot) : "0"(depth), "r"(arg1));
            *out = (prim & m8) | (*ot & m24);
            i++;
            depth2 = ctx->otz;
            depth2 = (depth2 >> arg2) << 2;
            __asm__ volatile ("addu %0,%0,%2" : "=r"(ot2) : "0"(depth2), "r"(arg1));
            tab2 = *ot2;
            *ot2 = (tab2 & m8) | ((u32)out & m24);
            out += 0xA;
        } while (i < ctx->n2);
    }
    return out;
}

__asm__(".globl func_801A0CBC\nfunc_801A0CBC:\n\t.word 0x27BDFFC8\n\t.word 0xAFBE0030\n\t.word 0x00E0F021\n\t.word 0x8FA70048\n\t.word 0xAFB60028\n\t.word 0x0080B021\n\t.word 0xAFB00010\n\t.word 0x00A08021\n\t.word 0xAFB7002C\n\t.word 0x00C0B821\n\t.word 0xAFB20018\n\t.word 0x00009021\n\t.word 0xAFBF0034\n\t.word 0xAFB50024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB10014\n\t.word 0x8ED10004\n\t.word 0x8EC20000\n\t.word 0x8E350000\n\t.word 0x26310004\n\t.word 0x1AA00085\n\t.word 0x24540010\n\t.word 0x3C135555\n\t.word 0x36735556\n\t.L801A0D20:\n\t.word 0x8EC30004\n\t.word 0x8E220000\n\t.word 0x00000000\n\t.word 0x00622021\n\t.word 0x24020001\n\t.word 0x8E030020\n\t.word 0x02421004\n\t.word 0x00621824\n\t.word 0x10600075\n\t.word 0x26310004\n\t.word 0x848A0000\n\t.word 0x24840002\n\t.word 0x8E080004\n\t.word 0x19400047\n\t.word 0x00004821\n\t.L801A0D5C:\n\t.word 0x84830000\n\t.word 0x24840002\n\t.word 0x00031040\n\t.word 0x00431021\n\t.word 0x00021100\n\t.word 0x02821021\n\t.word 0x24420010\n\t.word 0x8C4C0000\n\t.word 0x8C4D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8C4C0008\n\t.word 0x8C4D000C\n\t.word 0x8C4E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x8C4C0014\n\t.word 0x8C4D0018\n\t.word 0x48CC2800\n\t.word 0x8C4E001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x84860000\n\t.word 0x00000000\n\t.word 0x18C00028\n\t.word 0x24840002\n\t.word 0x25050006\n\t.L801A0DCC:\n\t.word 0x948C0000\n\t.word 0x948D0002\n\t.word 0x948E0004\n\t.word 0x000D6C00\n\t.word 0x018D6025\n\t.word 0x488C0000\n\t.word 0x488E0800\n\t.word 0x24840006\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0x24C6FFFF\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA50C0000\n\t.word 0xA50D0002\n\t.word 0x31CEFFFF\n\t.word 0xAD0E0004\n\t.word 0x91020000\n\t.word 0x00000000\n\t.word 0xA4A20000\n\t.word 0x84A2FFFC\n\t.word 0x8E030030\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x00530018\n\t.word 0x25080008\n\t.word 0x000217C3\n\t.word 0x94A30000\n\t.word 0x00005810\n\t.word 0x01621023\n\t.word 0x304200FF\n\t.word 0x00021200\n\t.word 0x00621825\n\t.word 0xA4A30000\n\t.word 0x1CC0FFDB\n\t.word 0x24A50008\n\t.L801A0E64:\n\t.word 0x25290001\n\t.word 0x012A102A\n\t.word 0x1440FFBB\n\t.word 0x00000000\n\t.L801A0E74:\n\t.word 0x24830003\n\t.word 0x2402FFFC\n\t.word 0x00622024\n\t.word 0x94820000\n\t.word 0x24840002\n\t.word 0x3C0B800F\n\t.word 0x256B02C8\n\t.word 0xA6020008\n\t.word 0x94820000\n\t.word 0x24840002\n\t.word 0xA602000A\n\t.word 0x94820000\n\t.word 0x24840002\n\t.word 0xA602000C\n\t.word 0x94820000\n\t.word 0x24840006\n\t.word 0xAE040000\n\t.word 0xA602000E\n\t.word 0x8D6C0000\n\t.word 0x8D6D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8D6C0008\n\t.word 0x8D6D000C\n\t.word 0x8D6E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x3C0B800F\n\t.word 0x256B02C8\n\t.word 0x8D6C0014\n\t.word 0x8D6D0018\n\t.word 0x48CC2800\n\t.word 0x8D6E001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x02002021\n\t.word 0x02E02821\n\t.word 0x0C06803D\n\t.word 0x03C03021\n\t.word 0x00403821\n\t.L801A0F18:\n\t.word 0x26520001\n\t.word 0x0255102A\n\t.word 0x1440FF7F\n\t.word 0x00000000\n\t.L801A0F28:\n\t.word 0x00E01021\n\t.word 0x8FBF0034\n\t.word 0x8FBE0030\n\t.word 0x8FB7002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0038\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x2A4 */

__asm__(".globl func_801A0F60\nfunc_801A0F60:\n\t.word 0x27BDFFC0\n\t.word 0xAFB10024\n\t.word 0x00808821\n\t.word 0xAFB3002C\n\t.word 0x00A09821\n\t.word 0x26220034\n\t.word 0xAFBF0038\n\t.word 0xAFB50034\n\t.word 0xAFB40030\n\t.word 0xAFB20028\n\t.word 0xAFB00020\n\t.word 0xA7A0001A\n\t.word 0xA7A00018\n\t.word 0xA7A0001E\n\t.word 0x10400016\n\t.word 0xA7A0001C\n\t.word 0x3C03E200\n\t.word 0x92240036\n\t.word 0x92220034\n\t.word 0x000420C2\n\t.word 0x000423C0\n\t.word 0x000210C2\n\t.word 0x00021280\n\t.word 0x00431025\n\t.word 0x00822025\n\t.word 0x8623003A\n\t.word 0x86220038\n\t.word 0x00031823\n\t.word 0x00031880\n\t.word 0x306303E0\n\t.word 0x00832025\n\t.word 0x00021023\n\t.word 0x304200FF\n\t.word 0x000210C3\n\t.word 0x00822025\n\t.word 0x080683FE\n\t.word 0xAE240088\n\t.L801A0FF4:\n\t.word 0xAE200088\n\t.L801A0FF8:\n\t.word 0x3C03E200\n\t.word 0x93A4001A\n\t.word 0x93A20018\n\t.word 0x000420C2\n\t.word 0x000423C0\n\t.word 0x000210C2\n\t.word 0x00021280\n\t.word 0x00431025\n\t.word 0x00822025\n\t.word 0x87A3001E\n\t.word 0x87A2001C\n\t.word 0x00031823\n\t.word 0x00031880\n\t.word 0x306303E0\n\t.word 0x00832025\n\t.word 0x00021023\n\t.word 0x304200FF\n\t.word 0x000210C3\n\t.word 0x00822025\n\t.word 0xAE24008C\n\t.word 0x96620000\n\t.word 0x00000000\n\t.word 0x30420020\n\t.word 0x1440000A\n\t.word 0x26720060\n\t.word 0x02602021\n\t.word 0x24060010\n\t.word 0x3C028010\n\t.word 0x3C108010\n\t.word 0x8C45A5E8\n\t.word 0x8E07A5F0\n\t.word 0x0C02F018\n\t.word 0x24A54064\n\t.word 0xAE02A5F0\n\t.L801A1080:\n\t.word 0x3C04800F\n\t.word 0x248402C8\n\t.word 0x26700040\n\t.word 0x02002821\n\t.word 0x26340090\n\t.word 0x0C00FF09\n\t.word 0x02803021\n\t.word 0x02402021\n\t.word 0x0C02F46D\n\t.word 0x02002821\n\t.word 0x24020140\n\t.word 0xA6220018\n\t.word 0x3C02800F\n\t.word 0x8C43085C\n\t.word 0x240200D8\n\t.word 0xA6200014\n\t.word 0xA6200016\n\t.word 0xA622001A\n\t.word 0xAE230004\n\t.word 0x8E620028\n\t.word 0x02202821\n\t.word 0xAE22001C\n\t.word 0x8E62007C\n\t.word 0x3C108010\n\t.word 0xAE220020\n\t.word 0x92620007\n\t.word 0x3C158010\n\t.word 0xA222002A\n\t.word 0xA2220029\n\t.word 0xA2220028\n\t.word 0x3C028010\n\t.word 0x8C42A4FC\n\t.word 0x8E03A5F0\n\t.word 0x8EA6A5E8\n\t.word 0x24070002\n\t.word 0xAE220010\n\t.word 0xAFA30010\n\t.word 0x8E440004\n\t.word 0x0C06832F\n\t.word 0x24C60044\n\t.word 0x02402021\n\t.word 0x0C02F108\n\t.word 0xAE02A5F0\n\t.word 0x8E640078\n\t.word 0x00000000\n\t.word 0x10800015\n\t.word 0x00000000\n\t.word 0x96620000\n\t.word 0x00000000\n\t.word 0x30420200\n\t.word 0x14400010\n\t.word 0x00809021\n\t.word 0x02802821\n\t.word 0x2402FFFF\n\t.word 0x0C02F46D\n\t.word 0xAE220020\n\t.word 0x02202821\n\t.word 0x8E02A5F0\n\t.word 0x8EA6A5E8\n\t.word 0x24070004\n\t.word 0xAFA20010\n\t.word 0x8E440004\n\t.word 0x0C02EC6D\n\t.word 0x24C60044\n\t.word 0x02402021\n\t.word 0x0C02F108\n\t.word 0xAE02A5F0\n\t.L801A118C:\n\t.word 0x8FBF0038\n\t.word 0x8FB50034\n\t.word 0x8FB40030\n\t.word 0x8FB3002C\n\t.word 0x8FB20028\n\t.word 0x8FB10024\n\t.word 0x8FB00020\n\t.word 0x27BD0040\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x254 */

s32 func_801A11B4(ParticleEntry *p) {
    func_801A11B4_Prim *prim;
    s32 intensity;
    s16 newFrame;

    if ((s16)p->frame < 0x1E) {
        intensity = (s16)p->frame < 4 ? 0x1000 - ((s16)p->frame << 10)
                  : (s16)p->frame >= 0x16 ? (((s16)p->frame - 0x16) << 9) : 0;
        prim = func_800B3698(0xB0);
        gte_SetFarColor(0, 0, 0);
        gte_ldrgb(&D_801C6460[(s16)p->frame % 8]);
        gte_lddp(intensity);
        gte_dpcs();
        gte_strgb(&prim->rgb);
        prim->unk34 = 0;
        prim->unk36 = 0x80;
        prim->unk38 = 0x40;
        prim->unk3A = 0x80;
        prim->unk2C = 0;
        prim->unk30 = (s16)p->frame * 0x48;
        D_800EF2D0[D_801C6488].flags |= BATTLE_SLOT_FLAG_UNK04;
        func_801A0F60(prim, &D_800EF2D0[D_801C6488].flags);
        func_800B36B8(0xB0);
    }

    if (D_800EEC5C & (BATTLE_STATE_UNK001 | BATTLE_STATE_UNK200)) {
        return 0;
    }

    newFrame = p->frame + 1;
    p->frame = newFrame;
    if ((s16)newFrame < 0x1F) {
        return 0;
    }

    D_800EF2D0[D_801C6488].flags &= ~BATTLE_SLOT_FLAG_UNK04;
    D_800EF2D0[D_801C6488].flags |= p->angVel;
    return 2;
}

__asm__(".globl func_801A1398\nfunc_801A1398:\n\t.word 0x27BDFFC8\n\t.word 0xAFBE0030\n\t.word 0x0080F021\n\t.word 0x240400B4\n\t.word 0xAFBF0034\n\t.word 0xAFB7002C\n\t.word 0xAFB60028\n\t.word 0xAFB50024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0x0C02CDA6\n\t.word 0xAFB00010\n\t.word 0x0000B021\n\t.word 0x02C09821\n\t.word 0x3C14801D\n\t.word 0x3C03801D\n\t.word 0x246372E0\n\t.word 0x00608021\n\t.word 0x26120008\n\t.word 0x00408821\n\t.word 0x3C02801C\n\t.word 0x2442610C\n\t.word 0xAE220000\n\t.word 0x24020002\n\t.word 0xA6220024\n\t.word 0x24021000\n\t.word 0xAE220014\n\t.L801A140C:\n\t.word 0x8E020000\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x10400029\n\t.word 0x02402021\n\t.word 0x96020004\n\t.word 0x00000000\n\t.word 0xA6220004\n\t.word 0x86020010\n\t.word 0x00000000\n\t.word 0xAE22000C\n\t.word 0x86020012\n\t.word 0x00000000\n\t.word 0xAE220010\n\t.word 0x96060006\n\t.word 0x00000000\n\t.word 0x00063400\n\t.word 0x00062C03\n\t.word 0x00063503\n\t.word 0x0C0325B9\n\t.word 0x00063023\n\t.word 0x02202021\n\t.word 0x24060002\n\t.word 0x3C028010\n\t.word 0x8C45A5E8\n\t.word 0x8E8772D0\n\t.word 0x0C032784\n\t.word 0x24A50044\n\t.word 0x3C03800F\n\t.word 0x8C63EC5C\n\t.word 0x00000000\n\t.word 0x30630201\n\t.word 0x1460000C\n\t.word 0xAE8272D0\n\t.word 0x96020004\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA6020004\n\t.word 0x86220028\n\t.word 0x00000000\n\t.word 0x04410003\n\t.word 0x00000000\n\t.word 0x08068530\n\t.word 0xAE000000\n\t.L801A14BC:\n\t.word 0x26D60001\n\t.L801A14C0:\n\t.word 0x26100018\n\t.word 0x26730001\n\t.word 0x2A620064\n\t.word 0x1440FFCF\n\t.word 0x26520018\n\t.word 0x0C02CDAE\n\t.word 0x240400B4\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x144000AE\n\t.word 0x00001021\n\t.word 0x97C2000C\n\t.word 0x00000000\n\t.word 0x2C420017\n\t.word 0x1040009D\n\t.word 0x3C02801D\n\t.word 0x00009821\n\t.word 0x245772E0\n\t.word 0x3C04800F\n\t.word 0x3C02801C\n\t.word 0x8C436488\n\t.word 0x2484F2D0\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x00441021\n\t.word 0x8C420064\n\t.word 0x3C14094F\n\t.word 0x8C420000\n\t.word 0x36942095\n\t.word 0x90550000\n\t.L801A154C:\n\t.word 0x00001821\n\t.word 0x02E02021\n\t.L801A1554:\n\t.word 0x8C820000\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x28620064\n\t.word 0x24630001\n\t.word 0x28620064\n\t.word 0x1440FFF9\n\t.word 0x24840018\n\t.word 0x28620064\n\t.L801A1578:\n\t.word 0x1040007F\n\t.word 0x00031040\n\t.word 0x00431021\n\t.word 0x000290C0\n\t.word 0x02578821\n\t.word 0x24020001\n\t.word 0xAE220000\n\t.word 0x0C011F3D\n\t.word 0xA6200004\n\t.word 0x3C034D48\n\t.word 0x346373ED\n\t.word 0x00430018\n\t.word 0x00021FC3\n\t.word 0x00004010\n\t.word 0x00082243\n\t.word 0x00832023\n\t.word 0x00041840\n\t.word 0x00641821\n\t.word 0x00031880\n\t.word 0x00641821\n\t.word 0x00031880\n\t.word 0x00641821\n\t.word 0x00031940\n\t.word 0x97C4000C\n\t.word 0x00431023\n\t.word 0x000420C0\n\t.word 0x24840200\n\t.word 0x00441021\n\t.word 0x0C011F3D\n\t.word 0xA6220006\n\t.word 0x0055001A\n\t.word 0x16A00002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801A1600:\n\t.word 0x2401FFFF\n\t.word 0x16A10004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801A1618:\n\t.word 0x00008010\n\t.word 0x0C011F3D\n\t.word 0x00000000\n\t.word 0x04410002\n\t.word 0x00403021\n\t.word 0x24460FFF\n\t.L801A1630:\n\t.word 0x02002821\n\t.word 0x00063303\n\t.word 0x00063300\n\t.word 0x00463023\n\t.word 0x3C02801C\n\t.word 0x3C08801D\n\t.word 0x250872E8\n\t.word 0x02483821\n\t.word 0x3C04800F\n\t.word 0x8C436488\n\t.word 0x2484F2D0\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x0C02CE58\n\t.word 0x00442021\n\t.word 0x0C011F3D\n\t.word 0x00000000\n\t.word 0x00540018\n\t.word 0x96250008\n\t.word 0x00021FC3\n\t.word 0x24A5FF24\n\t.word 0x00004010\n\t.word 0x00082103\n\t.word 0x00832023\n\t.word 0x000418C0\n\t.word 0x00641823\n\t.word 0x000318C0\n\t.word 0x00641823\n\t.word 0x000318C0\n\t.word 0x00431023\n\t.word 0x00A22821\n\t.word 0x0C011F3D\n\t.word 0xA6250008\n\t.word 0x00540018\n\t.word 0x9625000A\n\t.word 0x00021FC3\n\t.word 0x24A5FF24\n\t.word 0x00004010\n\t.word 0x00082103\n\t.word 0x00832023\n\t.word 0x000418C0\n\t.word 0x00641823\n\t.word 0x000318C0\n\t.word 0x00641823\n\t.word 0x000318C0\n\t.word 0x00431023\n\t.word 0x00A22821\n\t.word 0x0C011F3D\n\t.word 0xA625000A\n\t.word 0x00540018\n\t.word 0x2406F000\n\t.word 0x9625000C\n\t.word 0x00021FC3\n\t.word 0x24A5FF24\n\t.word 0x00004010\n\t.word 0x00082103\n\t.word 0x00832023\n\t.word 0x000418C0\n\t.word 0x00641823\n\t.word 0x000318C0\n\t.word 0x00641823\n\t.word 0x000318C0\n\t.word 0x00431023\n\t.word 0x96230008\n\t.word 0x00A22821\n\t.word 0x30630001\n\t.word 0x10600002\n\t.word 0xA625000C\n\t.word 0x24061000\n\t.L801A1750:\n\t.word 0x9622000A\n\t.word 0x2403F000\n\t.word 0x30420001\n\t.word 0x10400002\n\t.word 0xA6260010\n\t.word 0x24031000\n\t.L801A1768:\n\t.word 0x26730001\n\t.word 0x2A620003\n\t.word 0x1440FF76\n\t.word 0xA6230012\n\t.L801A1778:\n\t.word 0x97C2000C\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA7C2000C\n\t.word 0x00021400\n\t.word 0x00021403\n\t.word 0x28420004\n\t.word 0x14400004\n\t.word 0x00001021\n\t.word 0x16C00002\n\t.word 0x00000000\n\t.word 0x24020002\n\t.L801A17A8:\n\t.word 0x8FBF0034\n\t.word 0x8FBE0030\n\t.word 0x8FB7002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0038\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x444 */

__asm__(".globl func_801A17DC\nfunc_801A17DC:\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x27BDFFD8\n\t.word 0xAFB1001C\n\t.word 0x00808821\n\t.word 0xAFBF0024\n\t.word 0xAFB20020\n\t.word 0x30420201\n\t.word 0x10400003\n\t.word 0xAFB00018\n\t.word 0x0806864B\n\t.word 0x00001021\n\t.L801A180C:\n\t.word 0x8630000C\n\t.word 0x24020001\n\t.word 0x1602001E\n\t.word 0x3C02801C\n\t.word 0x245272C0\n\t.word 0x02402021\n\t.word 0x3C05801A\n\t.word 0x0C02CAA1\n\t.word 0x24A511B4\n\t.word 0x00402821\n\t.word 0x3C04800F\n\t.word 0x3C02801C\n\t.word 0x8C436488\n\t.word 0x2484F2D0\n\t.word 0xA4A0000C\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x00441021\n\t.word 0x94420000\n\t.word 0x00000000\n\t.word 0x30420004\n\t.word 0xA4A2001A\n\t.word 0x8622000C\n\t.word 0x00000000\n\t.word 0x14500005\n\t.word 0x02402021\n\t.word 0x3C05801A\n\t.word 0x0C02CAA1\n\t.word 0x24A51398\n\t.word 0xA440000C\n\t.L801A1890:\n\t.word 0x8623000C\n\t.word 0x24020023\n\t.word 0x1462000B\n\t.word 0x24020001\n\t.word 0x3C02801C\n\t.word 0x8C426480\n\t.word 0x00000000\n\t.word 0x8C420004\n\t.word 0x00000000\n\t.word 0x8C440008\n\t.word 0x0C02FF87\n\t.word 0x00000000\n\t.word 0x8623000C\n\t.word 0x24020001\n\t.L801A18C8:\n\t.word 0x14620011\n\t.word 0x3C02801C\n\t.word 0x8C426488\n\t.word 0x27A50010\n\t.word 0x00022080\n\t.word 0x00822021\n\t.word 0x000420C0\n\t.word 0x00822023\n\t.word 0x00042080\n\t.word 0x3C02800F\n\t.word 0x2442F2D0\n\t.word 0x0C031B7B\n\t.word 0x00822021\n\t.word 0x3C04801C\n\t.word 0x24846374\n\t.word 0x00002821\n\t.word 0x0C0311E1\n\t.word 0x27A60010\n\t.L801A1910:\n\t.word 0x9623000C\n\t.word 0x3C040028\n\t.word 0x24630001\n\t.word 0x00031400\n\t.word 0x0082102A\n\t.word 0x00021040\n\t.word 0xA623000C\n\t.L801A192C:\n\t.word 0x8FBF0024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x16C */

typedef struct { u8 pad000[0xC]; u16 frame; } func_801A1948_Task__f1810;
extern u8 D_801C72D0__f1810[] __asm__("D_801C72D0");
extern u8 *D_801D72D0__f1810 __asm__("D_801D72D0");
extern s32 D_801C72C0__f1810 __asm__("D_801C72C0");
extern s32 func_800B2B68__f1810(void *) __asm__("func_800B2B68");
s32 func_801A1948__impl(func_801A1948_Task__f1810 *task) __asm__("func_801A1948");
s32 func_801A1948__impl(func_801A1948_Task__f1810 *task) {
    s32 done;

    D_801D72D0__f1810 = (task->frame & 1) ? D_801C72D0__f1810 + 0x8000 : D_801C72D0__f1810;
    done = (func_800B2B68__f1810(&D_801C72C0__f1810) == 0) * 2;
    task->frame++;
    return done;
}
