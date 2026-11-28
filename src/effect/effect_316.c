#include "common.h"
#include "battle.h"

extern void *func_801A2D80();

void func_801A0000(void) {
    func_801A2D80();
}

__asm__(".globl func_801A0020\nfunc_801A0020:\n\t.word 0x27BDFFE8\n\t.word 0x00804021\n\t.word 0xAFB10004\n\t.word 0x00A08821\n\t.word 0xAFB20008\n\t.word 0x00C09021\n\t.word 0xAFB50014\n\t.word 0xAFB40010\n\t.word 0xAFB3000C\n\t.word 0xAFB00000\n\t.word 0x8D0F0000\n\t.word 0x8D0A005C\n\t.word 0x95020008\n\t.word 0x8D180004\n\t.word 0x10400114\n\t.word 0x00007021\n\t.word 0x3C100700\n\t.word 0x3C0C00FF\n\t.word 0x358CFFFF\n\t.word 0x3C0DFF00\n\t.word 0x3C190080\n\t.word 0x37398080\n\t.word 0x25EB0006\n\t.word 0x2547FFD8\n\t.L801A0080:\n\t.word 0x95E20000\n\t.word 0x00000000\n\t.word 0x30420FFF\n\t.word 0x000210C0\n\t.word 0x00581021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xA903001F\n\t.word 0xB903001C\n\t.word 0xA9040023\n\t.word 0xB9040020\n\t.word 0x9562FFFC\n\t.word 0x00000000\n\t.word 0x30420FFF\n\t.word 0x000210C0\n\t.word 0x00581021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xA9030027\n\t.word 0xB9030024\n\t.word 0xA904002B\n\t.word 0xB9040028\n\t.word 0x9562FFFE\n\t.word 0x00000000\n\t.word 0x30420FFF\n\t.word 0x000210C0\n\t.word 0x00581021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xA903002F\n\t.word 0xB903002C\n\t.word 0xA9040033\n\t.word 0xB9040030\n\t.word 0x95030020\n\t.word 0x95040028\n\t.word 0x95020030\n\t.word 0x00641825\n\t.word 0x00431025\n\t.word 0x00021400\n\t.word 0x184000D6\n\t.word 0x00000000\n\t.word 0x8D13001C\n\t.word 0x8D140024\n\t.word 0x8D15002C\n\t.word 0x48936000\n\t.word 0x48957000\n\t.word 0x48946800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x2502003C\n\t.word 0xE8580000\n\t.word 0x8D02003C\n\t.word 0x00000000\n\t.word 0x044000C7\n\t.word 0x00000000\n\t.word 0x85050020\n\t.word 0x85040028\n\t.word 0x85030030\n\t.word 0x48858800\n\t.word 0x48849000\n\t.word 0x48839800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B58002D\n\t.word 0x25020044\n\t.word 0xE8470000\n\t.word 0x8D020044\n\t.word 0x91050022\n\t.word 0x9103002A\n\t.word 0x91040032\n\t.word 0x02421007\n\t.word 0x00021080\n\t.word 0x02224821\n\t.word 0x00A31025\n\t.word 0x00821025\n\t.word 0x14400023\n\t.word 0x00A31024\n\t.word 0xAD500000\n\t.word 0x8D020014\n\t.word 0x3C032400\n\t.word 0x00431025\n\t.word 0xACE2002C\n\t.word 0x8D02001C\n\t.word 0x00000000\n\t.word 0xACE20030\n\t.word 0x8D020024\n\t.word 0x00000000\n\t.word 0xACE20038\n\t.word 0x8D02002C\n\t.word 0x00000000\n\t.word 0xACE20040\n\t.word 0x8D620002\n\t.word 0x00000000\n\t.word 0xACE20034\n\t.word 0x8D620006\n\t.word 0x00000000\n\t.word 0xACE2003C\n\t.word 0x95620000\n\t.word 0x00000000\n\t.word 0xA4E20044\n\t.word 0x24E70020\n\t.word 0x8D430000\n\t.word 0x8D220000\n\t.word 0x006D1824\n\t.word 0x004C1024\n\t.word 0x00621825\n\t.word 0xAD430000\n\t.word 0x014C1824\n\t.word 0x8D220000\n\t.word 0x08068121\n\t.word 0x254A0020\n\t.L801A0258:\n\t.word 0x00821024\n\t.word 0x24030080\n\t.word 0x1443002D\n\t.word 0x3C053680\n\t.word 0xAD500000\n\t.word 0x8D020014\n\t.word 0x3C032400\n\t.word 0x00431025\n\t.word 0xACE2002C\n\t.word 0x8D02001C\n\t.word 0x00000000\n\t.word 0xACE20030\n\t.word 0x8D020024\n\t.word 0x00000000\n\t.word 0xACE20038\n\t.word 0x8D02002C\n\t.word 0x00000000\n\t.word 0xACE20040\n\t.word 0x8D620002\n\t.word 0x00000000\n\t.word 0xACE20034\n\t.word 0x8D620006\n\t.word 0x00000000\n\t.word 0xACE2003C\n\t.word 0x95620000\n\t.word 0x00000000\n\t.word 0xA4E20044\n\t.word 0x94E2003E\n\t.word 0x9503004E\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA4E2003E\n\t.word 0x94E20036\n\t.word 0x95030050\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA4E20036\n\t.word 0x24E70020\n\t.word 0x8D430000\n\t.word 0x8D220000\n\t.word 0x006D1824\n\t.word 0x004C1024\n\t.word 0x00621825\n\t.word 0xAD430000\n\t.word 0x014C1824\n\t.word 0x8D220000\n\t.word 0x08068121\n\t.word 0x254A0020\n\t.L801A0318:\n\t.word 0x8D040060\n\t.word 0x24E70028\n\t.word 0x24820028\n\t.word 0xAD020060\n\t.word 0x3C020900\n\t.word 0xAC820000\n\t.word 0xACE20000\n\t.word 0x8D02001C\n\t.word 0x00000000\n\t.word 0xAC820008\n\t.word 0xACE20008\n\t.word 0x8D020024\n\t.word 0x00000000\n\t.word 0xAC820014\n\t.word 0xACE20014\n\t.word 0x8D02002C\n\t.word 0x00000000\n\t.word 0xAC820020\n\t.word 0xACE20020\n\t.word 0x8D620002\n\t.word 0x00000000\n\t.word 0xAC82000C\n\t.word 0xACE2000C\n\t.word 0x8D620006\n\t.word 0x00000000\n\t.word 0xAC820018\n\t.word 0xACE20018\n\t.word 0x95620000\n\t.word 0x00000000\n\t.word 0xA4820024\n\t.word 0xA4E20024\n\t.word 0x91060022\n\t.word 0x34A58080\n\t.word 0x00061400\n\t.word 0x00061A00\n\t.word 0x00431025\n\t.word 0x00C23025\n\t.word 0x3C023400\n\t.word 0x00C21025\n\t.word 0x00A62823\n\t.word 0xACE20004\n\t.word 0xAC850004\n\t.word 0x9106002A\n\t.word 0x00000000\n\t.word 0x00061400\n\t.word 0x00061A00\n\t.word 0x00431025\n\t.word 0x00C23025\n\t.word 0x03261023\n\t.word 0xACE60010\n\t.word 0xAC820010\n\t.word 0x91060032\n\t.word 0x00000000\n\t.word 0x00061400\n\t.word 0x00061A00\n\t.word 0x00431025\n\t.word 0x00C23025\n\t.word 0xACE6001C\n\t.word 0x8C830000\n\t.word 0x03261023\n\t.word 0xAC82001C\n\t.word 0x8D220000\n\t.word 0x006D1824\n\t.word 0x004C1024\n\t.word 0x00621825\n\t.word 0xAC830000\n\t.word 0x8D220000\n\t.word 0x008C2024\n\t.word 0x004D1024\n\t.word 0x00441025\n\t.word 0xAD220000\n\t.word 0x94E2001A\n\t.word 0x9503004E\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA4E2001A\n\t.word 0x94E2000E\n\t.word 0x95030050\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x8CE30000\n\t.word 0xA4E2000E\n\t.word 0x8D220000\n\t.word 0x006D1824\n\t.word 0x004C1024\n\t.word 0x00621825\n\t.word 0xACE30000\n\t.word 0x01401821\n\t.word 0x254A0028\n\t.word 0x8D220000\n\t.word 0x006C1824\n\t.L801A0484:\n\t.word 0x004D1024\n\t.word 0x00431025\n\t.word 0xAD220000\n\t.L801A0490:\n\t.word 0x25CE0001\n\t.word 0x256B0010\n\t.word 0x95020008\n\t.word 0x00000000\n\t.word 0x01C2102A\n\t.word 0x1440FEF6\n\t.word 0x25EF0010\n\t.L801A04AC:\n\t.word 0x01405821\n\t.word 0x9502000A\n\t.word 0x00000000\n\t.word 0x10400143\n\t.word 0x00007021\n\t.word 0x3C0C00FF\n\t.word 0x358CFFFF\n\t.word 0x3C0DFF00\n\t.word 0x3C190080\n\t.word 0x37398080\n\t.word 0x25EA0012\n\t.word 0x2567FFCC\n\t.L801A04DC:\n\t.word 0x95E20000\n\t.word 0x00000000\n\t.word 0x30420FFF\n\t.word 0x000210C0\n\t.word 0x00581021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xA903001F\n\t.word 0xB903001C\n\t.word 0xA9040023\n\t.word 0xB9040020\n\t.word 0x9542FFF0\n\t.word 0x00000000\n\t.word 0x30420FFF\n\t.word 0x000210C0\n\t.word 0x00581021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xA9030027\n\t.word 0xB9030024\n\t.word 0xA904002B\n\t.word 0xB9040028\n\t.word 0x9542FFF2\n\t.word 0x00000000\n\t.word 0x30420FFF\n\t.word 0x000210C0\n\t.word 0x00581021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xA903002F\n\t.word 0xB903002C\n\t.word 0xA9040033\n\t.word 0xB9040030\n\t.word 0x9542FFF4\n\t.word 0x00000000\n\t.word 0x30420FFF\n\t.word 0x000210C0\n\t.word 0x00581021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xA9030037\n\t.word 0xB9030034\n\t.word 0xA904003B\n\t.word 0xB9040038\n\t.word 0x95040020\n\t.word 0x95020028\n\t.word 0x95030030\n\t.word 0x00822025\n\t.word 0x95020038\n\t.word 0x00641825\n\t.word 0x00431025\n\t.word 0x00021400\n\t.word 0x184000F7\n\t.word 0x00000000\n\t.word 0x8D13001C\n\t.word 0x8D140024\n\t.word 0x8D15002C\n\t.word 0x48936000\n\t.word 0x48957000\n\t.word 0x48946800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x2502003C\n\t.word 0xE8580000\n\t.word 0x8D02003C\n\t.word 0x00000000\n\t.word 0x044000E8\n\t.word 0x00000000\n\t.word 0x85050020\n\t.word 0x85040028\n\t.word 0x85030030\n\t.word 0x85020038\n\t.word 0x48858000\n\t.word 0x48848800\n\t.word 0x48839000\n\t.word 0x48829800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B68002E\n\t.word 0x25020044\n\t.word 0xE8470000\n\t.word 0x8D020044\n\t.word 0x91050022\n\t.word 0x9103002A\n\t.word 0x91040032\n\t.word 0x02421007\n\t.word 0x00021080\n\t.word 0x02224821\n\t.word 0x00A31025\n\t.word 0x00821025\n\t.word 0x1440002A\n\t.word 0x00A31024\n\t.word 0x3C020900\n\t.word 0xAD620000\n\t.word 0x8D020014\n\t.word 0x3C032C00\n\t.word 0x00431025\n\t.word 0xACE20038\n\t.word 0x8D02001C\n\t.word 0x00000000\n\t.word 0xACE2003C\n\t.word 0x8D020024\n\t.word 0x00000000\n\t.word 0xACE20044\n\t.word 0x8D02002C\n\t.word 0x00000000\n\t.word 0xACE2004C\n\t.word 0x8D020034\n\t.word 0x00000000\n\t.word 0xACE20054\n\t.word 0x8D42FFF6\n\t.word 0x00000000\n\t.word 0xACE20040\n\t.word 0x8D42FFFA\n\t.word 0x00000000\n\t.word 0xACE20048\n\t.word 0x9542FFFE\n\t.word 0x00000000\n\t.word 0xA4E20050\n\t.word 0x95420000\n\t.word 0x00000000\n\t.word 0xA4E20058\n\t.word 0x24E70028\n\t.word 0x8D630000\n\t.word 0x8D220000\n\t.word 0x006D1824\n\t.word 0x004C1024\n\t.word 0x00621825\n\t.word 0xAD630000\n\t.word 0x016C1824\n\t.word 0x8D220000\n\t.word 0x08068268\n\t.word 0x256B0028\n\t.L801A0714:\n\t.word 0x00821024\n\t.word 0x24030080\n\t.word 0x14430034\n\t.word 0x3C053E80\n\t.word 0x3C020900\n\t.word 0xAD620000\n\t.word 0x8D020014\n\t.word 0x3C032C00\n\t.word 0x00431025\n\t.word 0xACE20038\n\t.word 0x8D02001C\n\t.word 0x00000000\n\t.word 0xACE2003C\n\t.word 0x8D020024\n\t.word 0x00000000\n\t.word 0xACE20044\n\t.word 0x8D02002C\n\t.word 0x00000000\n\t.word 0xACE2004C\n\t.word 0x8D020034\n\t.word 0x00000000\n\t.word 0xACE20054\n\t.word 0x8D42FFF6\n\t.word 0x00000000\n\t.word 0xACE20040\n\t.word 0x8D42FFFA\n\t.word 0x00000000\n\t.word 0xACE20048\n\t.word 0x9542FFFE\n\t.word 0x00000000\n\t.word 0xA4E20050\n\t.word 0x95420000\n\t.word 0x00000000\n\t.word 0xA4E20058\n\t.word 0x94E2004A\n\t.word 0x9503004E\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA4E2004A\n\t.word 0x94E20042\n\t.word 0x95030050\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA4E20042\n\t.word 0x24E70028\n\t.word 0x8D630000\n\t.word 0x8D220000\n\t.word 0x006D1824\n\t.word 0x004C1024\n\t.word 0x00621825\n\t.word 0xAD630000\n\t.word 0x016C1824\n\t.word 0x8D220000\n\t.word 0x08068268\n\t.word 0x256B0028\n\t.L801A07F0:\n\t.word 0x8D040060\n\t.word 0x24E70034\n\t.word 0x24820034\n\t.word 0xAD020060\n\t.word 0x3C020C00\n\t.word 0xAC820000\n\t.word 0xACE20000\n\t.word 0x8D02001C\n\t.word 0x00000000\n\t.word 0xAC820008\n\t.word 0xACE20008\n\t.word 0x8D020024\n\t.word 0x00000000\n\t.word 0xAC820014\n\t.word 0xACE20014\n\t.word 0x8D02002C\n\t.word 0x00000000\n\t.word 0xAC820020\n\t.word 0xACE20020\n\t.word 0x8D020034\n\t.word 0x00000000\n\t.word 0xAC82002C\n\t.word 0xACE2002C\n\t.word 0x8D42FFF6\n\t.word 0x00000000\n\t.word 0xAC82000C\n\t.word 0xACE2000C\n\t.word 0x8D42FFFA\n\t.word 0x00000000\n\t.word 0xAC820018\n\t.word 0xACE20018\n\t.word 0x9542FFFE\n\t.word 0x00000000\n\t.word 0xA4820024\n\t.word 0xA4E20024\n\t.word 0x95420000\n\t.word 0x00000000\n\t.word 0xA4820030\n\t.word 0xA4E20030\n\t.word 0x91060022\n\t.word 0x34A58080\n\t.word 0x00061400\n\t.word 0x00061A00\n\t.word 0x00431025\n\t.word 0x00C23025\n\t.word 0x3C023C00\n\t.word 0x00C21025\n\t.word 0x00A62823\n\t.word 0xACE20004\n\t.word 0xAC850004\n\t.word 0x9106002A\n\t.word 0x00000000\n\t.word 0x00061400\n\t.word 0x00061A00\n\t.word 0x00431025\n\t.word 0x00C23025\n\t.word 0x03261023\n\t.word 0xACE60010\n\t.word 0xAC820010\n\t.word 0x91060032\n\t.word 0x00000000\n\t.word 0x00061400\n\t.word 0x00061A00\n\t.word 0x00431025\n\t.word 0x00C23025\n\t.word 0x03261023\n\t.word 0xACE6001C\n\t.word 0xAC82001C\n\t.word 0x9106003A\n\t.word 0x00000000\n\t.word 0x00061400\n\t.word 0x00061A00\n\t.word 0x00431025\n\t.word 0x00C23025\n\t.word 0xACE60028\n\t.word 0x8C830000\n\t.word 0x03261023\n\t.word 0xAC820028\n\t.word 0x8D220000\n\t.word 0x006D1824\n\t.word 0x004C1024\n\t.word 0x00621825\n\t.word 0xAC830000\n\t.word 0x8D220000\n\t.word 0x008C2024\n\t.word 0x004D1024\n\t.word 0x00441025\n\t.word 0xAD220000\n\t.word 0x94E2001A\n\t.word 0x9503004E\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA4E2001A\n\t.word 0x94E2000E\n\t.word 0x95030050\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x8CE30000\n\t.word 0xA4E2000E\n\t.word 0x8D220000\n\t.word 0x006D1824\n\t.word 0x004C1024\n\t.word 0x00621825\n\t.word 0xACE30000\n\t.word 0x01601821\n\t.word 0x256B0034\n\t.word 0x8D220000\n\t.word 0x006C1824\n\t.L801A09A0:\n\t.word 0x004D1024\n\t.word 0x00431025\n\t.word 0xAD220000\n\t.L801A09AC:\n\t.word 0x25CE0001\n\t.word 0x254A0014\n\t.word 0x9502000A\n\t.word 0x00000000\n\t.word 0x01C2102A\n\t.word 0x1440FEC6\n\t.word 0x25EF0014\n\t.L801A09C8:\n\t.word 0xAD0B005C\n\t.word 0x8FB50014\n\t.word 0x8FB40010\n\t.word 0x8FB3000C\n\t.word 0x8FB20008\n\t.word 0x8FB10004\n\t.word 0x8FB00000\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x9D0 */

__asm__(".globl func_801A09F0\nfunc_801A09F0:\n\t.word 0x27BDFFC8\n\t.word 0xAFB7002C\n\t.word 0x0080B821\n\t.word 0xAFB10014\n\t.word 0x00A08821\n\t.word 0xAFBE0030\n\t.word 0x00C0F021\n\t.word 0xAFB40020\n\t.word 0x0000A021\n\t.word 0xAFBF0034\n\t.word 0xAFB60028\n\t.word 0xAFB50024\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB00010\n\t.word 0xAFA70044\n\t.word 0x8EF30004\n\t.word 0x8EE20000\n\t.word 0x8E760000\n\t.word 0x26730004\n\t.word 0x1AC0004A\n\t.word 0x24550010\n\t.L801A0A48:\n\t.word 0x8EE20004\n\t.word 0x8E630000\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAE220054\n\t.word 0x24020001\n\t.word 0x8E230018\n\t.word 0x02821004\n\t.word 0x00621824\n\t.word 0x1060003B\n\t.word 0x26730004\n\t.word 0x8E220054\n\t.word 0x8E230004\n\t.word 0x00008021\n\t.word 0xAE230058\n\t.word 0x84520000\n\t.word 0x24420002\n\t.word 0x1A400021\n\t.word 0xAE220054\n\t.L801A0A94:\n\t.word 0x8E220054\n\t.word 0x00000000\n\t.word 0x84430000\n\t.word 0x24420002\n\t.word 0xAE220054\n\t.word 0x00031040\n\t.word 0x00431021\n\t.word 0x00021100\n\t.word 0x02A21021\n\t.word 0x24420010\n\t.word 0x8C4C0000\n\t.word 0x8C4D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8C4C0008\n\t.word 0x8C4D000C\n\t.word 0x8C4E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x8C4C0014\n\t.word 0x8C4D0018\n\t.word 0x48CC2800\n\t.word 0x8C4E001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x0C0682E8\n\t.word 0x02202021\n\t.word 0x26100001\n\t.word 0x0212102A\n\t.word 0x1440FFE1\n\t.word 0x00000000\n\t.L801A0B14:\n\t.word 0x02202021\n\t.word 0x8E230054\n\t.word 0x2402FFFC\n\t.word 0x24630003\n\t.word 0x00621824\n\t.word 0xAE230054\n\t.word 0x94650000\n\t.word 0x24620002\n\t.word 0xAE220054\n\t.word 0xA6250008\n\t.word 0x94630002\n\t.word 0x2442000A\n\t.word 0xAE220054\n\t.word 0xAE220000\n\t.word 0xA623000A\n\t.word 0x8FA60044\n\t.word 0x0C068008\n\t.word 0x03C02821\n\t.L801A0B5C:\n\t.word 0x26940001\n\t.word 0x0296102A\n\t.word 0x1440FFB8\n\t.word 0x00000000\n\t.L801A0B6C:\n\t.word 0x8FBF0034\n\t.word 0x8FBE0030\n\t.word 0x8FB7002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0038\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1B0 */

__asm__(".globl func_801A0BA0\nfunc_801A0BA0:\n\t.word 0x00805021\n\t.word 0x8D490054\n\t.word 0x8D470058\n\t.word 0x85230000\n\t.word 0x25290002\n\t.word 0x10600018\n\t.word 0x2466FFFF\n\t.word 0x2402FFFF\n\t.L801A0BC0:\n\t.word 0x952C0000\n\t.word 0x952D0002\n\t.word 0x00000000\n\t.word 0x000D6C00\n\t.word 0x018D6025\n\t.word 0x952D0004\n\t.word 0x488C0000\n\t.word 0x488D0800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0x25290006\n\t.word 0x24E70008\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA4ECFFF8\n\t.word 0xA4EDFFFA\n\t.word 0xA4EEFFFC\n\t.word 0x24C6FFFF\n\t.word 0x14C2FFEB\n\t.word 0x00000000\n\t.L801A0C18:\n\t.word 0x3C05800F\n\t.word 0x24A502C8\n\t.word 0x8CAC0000\n\t.word 0x8CAD0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8CAC0008\n\t.word 0x8CAD000C\n\t.word 0x8CAE0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x3C05800F\n\t.word 0x24A502C8\n\t.word 0x8CAC0014\n\t.word 0x8CAD0018\n\t.word 0x48CC2800\n\t.word 0x8CAE001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x8D470058\n\t.word 0x10600031\n\t.word 0x2466FFFF\n\t.word 0x254D001C\n\t.word 0x254B0020\n\t.word 0x240EFFFF\n\t.word 0x24E80004\n\t.L801A0C84:\n\t.word 0xC8E00000\n\t.word 0xC8E10004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x8502FFFE\n\t.word 0x8543004C\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0x00021083\n\t.word 0x24420040\n\t.word 0x04410003\n\t.word 0x00401821\n\t.word 0x08068334\n\t.word 0x00001821\n\t.L801A0CC0:\n\t.word 0x28420081\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x24030080\n\t.L801A0CD0:\n\t.word 0xE9AE0000\n\t.word 0x480C9800\n\t.word 0x00000000\n\t.word 0x000C6083\n\t.word 0xAD6C0000\n\t.word 0x85420020\n\t.word 0x00000000\n\t.word 0x1840000C\n\t.word 0x00000000\n\t.word 0xA1430022\n\t.word 0x8942001F\n\t.word 0x9942001C\n\t.word 0x89430023\n\t.word 0x99430020\n\t.word 0xA8E20003\n\t.word 0xB8E20000\n\t.word 0xA8E30007\n\t.word 0xB8E30004\n\t.word 0x0806834A\n\t.word 0x25080008\n\t.L801A0D20:\n\t.word 0xA5000000\n\t.word 0x25080008\n\t.L801A0D28:\n\t.word 0x24C6FFFF\n\t.word 0x14CEFFD5\n\t.word 0x24E70008\n\t.L801A0D34:\n\t.word 0xAD490054\n\t.word 0x03E00008\n\t.word 0xAD470058"); /* 0x1A0 */

typedef struct {
    u8 pad00[0x24];
    s32 unk24;
    u8 pad28[4];
    s16 unk2C;
    s16 unk2E;
    s16 unk30;
    s16 unk32;
    s32 unk34;
    s32 unk38;
    s32 unk3C;
    s32 unk40;
    u8 pad44[0x28];
    s16 unk6C;
    s16 unk6E;
    s16 unk70;
    u8 pad72[0xA];
    s32 unk7C;
    s32 unk80;
} func_801A0D40_Prim;

extern s32 D_800F085C;
extern s32 D_801A3478;
extern void *func_800B3698_e316b(s32) __asm__("func_800B3698");
extern void func_800B36B8_e316b(s32) __asm__("func_800B36B8");
extern s32 func_800BC060(void *, u8 *, s32, s32);
extern void func_800BC420(u8 *);
extern void func_801A09F0(s32, void *, void *, s32);

void func_801A0D40(s32 *arg0, s16 arg1, s16 arg2, s16 arg3) {
    func_801A0D40_Prim *prim;
    s32 *slot;

    D_800FA5F0 = func_800BC060(arg0, (u8 *)D_800FA5E8 + 0x4040, 0x10, D_800FA5F0);
    prim = func_800B3698_e316b(0x84);
    slot = arg0 + 0x18;

    prim->unk6C = arg1;
    prim->unk6E = arg2;
    prim->unk70 = arg3;
    func_800BD1B4(slot, (MATRIX *)((u8 *)arg0 + 0x40));
    prim->unk30 = 0x140;
    prim->unk2C = 0;
    prim->unk2E = 0;
    prim->unk32 = 0xD8;
    prim->unk24 = D_800F085C;
    prim->unk34 = arg0[10];
    prim->unk38 = arg0[31];
    prim->unk7C = D_800FA5F0;
    prim->unk80 = D_801A3478;
    func_801A09F0(slot[1], (u8 *)prim + 0x20, (u8 *)D_800FA5E8 + 0x44, 0);
    D_800FA5F0 = prim->unk7C;
    D_801A3478 = prim->unk80;
    func_800BC420((u8 *)slot);
    func_800B36B8_e316b(0x84);
}

extern s32 D_801A347C;
void func_801A0E70(void) {
    s32 v = D_801A347C;
    D_801A347C = ((v << 7) - v - v - v + 14) & 0x7FFF;
}

typedef struct { u32 a, b; } __attribute__((packed)) func_801A0E9C_unaligned8;
extern s32 func_801A0E70__e316b(void) __asm__("func_801A0E70");

void func_801A0E9C(u8 *arg0) {
    u8 *p = *(u8 **)(arg0 + 0x84);
    u8 *q = *(u8 **)(p + 0x818);
    s32 count = 0x80;

    if (*(s16 *)(q + 0x06) != 0) goto loop;
select:
    if ((u32)q >= (u32)(p + 0x808)) {
        *(u8 **)(p + 0x818) = p + 0x18;
    } else {
        *(u8 **)(p + 0x818) = q + 0x10;
    }
    goto copy;
loop:
    q = p + 0x18;
loopbody:
    if (*(s16 *)(q + 0x06) == 0) goto select;
    count--;
    q += 0x10;
    if (count != 0) goto loopbody;
    return;
copy:
    *(func_801A0E9C_unaligned8 *)q = *(func_801A0E9C_unaligned8 *)(arg0 + 0x7C);
    *(s16 *)(q + 0x06) = 0xB;
    *(s16 *)(q + 0x08) = (func_801A0E70__e316b() >> 0xC) + 0x400;
    *(s8 *)(q + 0x0C) = (func_801A0E70__e316b() >> 0xD) - 2;
    *(s8 *)(q + 0x0D) = -(func_801A0E70__e316b() >> 0xB) - 3;
    *(s8 *)(q + 0x0E) = (func_801A0E70__e316b() >> 0xD) - 2;
}

__asm__(".globl func_801A0F94\nfunc_801A0F94:\n\t.word 0x27BDFFC0\n\t.word 0xAFB1001C\n\t.word 0x00808821\n\t.word 0xAFB60030\n\t.word 0xAFBF003C\n\t.word 0xAFBE0038\n\t.word 0xAFB70034\n\t.word 0xAFB5002C\n\t.word 0xAFB40028\n\t.word 0xAFB30024\n\t.word 0xAFB20020\n\t.word 0xAFB00018\n\t.word 0xAFA50044\n\t.word 0xAFA60048\n\t.word 0x8E370000\n\t.word 0x8E340088\n\t.word 0x96220008\n\t.word 0x8E3E0004\n\t.word 0x10400147\n\t.word 0x0000B021\n\t.word 0x3C1200FF\n\t.word 0x3652FFFF\n\t.word 0x3C15FF00\n\t.word 0x3C095555\n\t.word 0x35295556\n\t.word 0xAFA90010\n\t.word 0x26F30006\n\t.word 0x2690FFD8\n\t.L801A1004:\n\t.word 0x96E20000\n\t.word 0x00000000\n\t.word 0x30420FFF\n\t.word 0x00021100\n\t.word 0x005E1021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0x8845000B\n\t.word 0x98450008\n\t.word 0x8846000F\n\t.word 0x9846000C\n\t.word 0xAA23001F\n\t.word 0xBA23001C\n\t.word 0xAA240023\n\t.word 0xBA240020\n\t.word 0xAA250027\n\t.word 0xBA250024\n\t.word 0xAA26002B\n\t.word 0xBA260028\n\t.word 0x9662FFFC\n\t.word 0x00000000\n\t.word 0x30420FFF\n\t.word 0x00021100\n\t.word 0x005E1021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0x8845000B\n\t.word 0x98450008\n\t.word 0x8846000F\n\t.word 0x9846000C\n\t.word 0xAA23002F\n\t.word 0xBA23002C\n\t.word 0xAA240033\n\t.word 0xBA240030\n\t.word 0xAA250037\n\t.word 0xBA250034\n\t.word 0xAA26003B\n\t.word 0xBA260038\n\t.word 0x9662FFFE\n\t.word 0x00000000\n\t.word 0x30420FFF\n\t.word 0x00021100\n\t.word 0x005E1021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0x8845000B\n\t.word 0x98450008\n\t.word 0x8846000F\n\t.word 0x9846000C\n\t.word 0xAA23003F\n\t.word 0xBA23003C\n\t.word 0xAA240043\n\t.word 0xBA240040\n\t.word 0xAA250047\n\t.word 0xBA250044\n\t.word 0xAA26004B\n\t.word 0xBA260048\n\t.word 0x96230020\n\t.word 0x96240030\n\t.word 0x96220040\n\t.word 0x00641825\n\t.word 0x00431025\n\t.word 0x00021400\n\t.word 0x184000F1\n\t.word 0x00000000\n\t.word 0x92220022\n\t.word 0x92240032\n\t.word 0x92230042\n\t.word 0x00441025\n\t.word 0x00621825\n\t.word 0x106000EA\n\t.word 0x00000000\n\t.word 0x8E2A001C\n\t.word 0x8E2B002C\n\t.word 0x8E29003C\n\t.word 0x488A6000\n\t.word 0x48897000\n\t.word 0x488B6800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x2622005C\n\t.word 0xE8580000\n\t.word 0x8E22005C\n\t.word 0x00000000\n\t.word 0x044000DB\n\t.word 0x00000000\n\t.word 0x86250020\n\t.word 0x86240030\n\t.word 0x86230040\n\t.word 0x48858800\n\t.word 0x48849000\n\t.word 0x48839800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B58002D\n\t.word 0x26220064\n\t.word 0xE8470000\n\t.word 0x8E220064\n\t.word 0x8FAA0048\n\t.word 0x8FAB0044\n\t.word 0x92240032\n\t.word 0x01421007\n\t.word 0x00021080\n\t.word 0x01623021\n\t.word 0x92220022\n\t.word 0x92230042\n\t.word 0x00441024\n\t.word 0x00621824\n\t.word 0x24020080\n\t.word 0x14620030\n\t.word 0x3C020700\n\t.word 0xAE820000\n\t.word 0x8E220014\n\t.word 0x3C032400\n\t.word 0x00431025\n\t.word 0xAE02002C\n\t.word 0x8E22001C\n\t.word 0x00000000\n\t.word 0xAE020030\n\t.word 0x8E22002C\n\t.word 0x00000000\n\t.word 0xAE020038\n\t.word 0x8E22003C\n\t.word 0x00000000\n\t.word 0xAE020040\n\t.word 0x8E620002\n\t.word 0x00000000\n\t.word 0xAE020034\n\t.word 0x8E620006\n\t.word 0x00000000\n\t.word 0xAE02003C\n\t.word 0x96620000\n\t.word 0x00000000\n\t.word 0xA6020044\n\t.word 0x9602003E\n\t.word 0x9623006E\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA602003E\n\t.word 0x96020036\n\t.word 0x96230070\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA6020036\n\t.word 0x26100020\n\t.word 0x8E830000\n\t.word 0x8CC20000\n\t.word 0x00751824\n\t.word 0x00521024\n\t.word 0x00621825\n\t.word 0xAE830000\n\t.word 0x02921824\n\t.word 0x8CC20000\n\t.word 0x26940020\n\t.word 0x00551024\n\t.word 0x00431025\n\t.word 0x08068538\n\t.word 0xACC20000\n\t.L801A1298:\n\t.word 0x8E24008C\n\t.word 0x26100028\n\t.word 0x2482001C\n\t.word 0xAE22008C\n\t.word 0x3C020900\n\t.word 0xAE020000\n\t.word 0x3C020600\n\t.word 0xAC820000\n\t.word 0x8E22001C\n\t.word 0x00000000\n\t.word 0xAC820008\n\t.word 0xAE020008\n\t.word 0x8E22002C\n\t.word 0x00000000\n\t.word 0xAC820010\n\t.word 0xAE020014\n\t.word 0x8E22003C\n\t.word 0x00000000\n\t.word 0xAC820018\n\t.word 0xAE020020\n\t.word 0x8E620002\n\t.word 0x00000000\n\t.word 0xAE02000C\n\t.word 0x8E620006\n\t.word 0x00000000\n\t.word 0xAE020018\n\t.word 0x96620000\n\t.word 0x00000000\n\t.word 0xA6020024\n\t.word 0x92250022\n\t.word 0x00000000\n\t.word 0x00051400\n\t.word 0x00051A00\n\t.word 0x00431025\n\t.word 0x00A22825\n\t.word 0x3C023600\n\t.word 0x00A21025\n\t.word 0xAE020004\n\t.word 0x3C023200\n\t.word 0x00A21025\n\t.word 0xAC820004\n\t.word 0x92250032\n\t.word 0x00000000\n\t.word 0x00051400\n\t.word 0x00051A00\n\t.word 0x00431025\n\t.word 0x00A22825\n\t.word 0xAC85000C\n\t.word 0xAE050010\n\t.word 0x92250042\n\t.word 0x00000000\n\t.word 0x00051400\n\t.word 0x00051A00\n\t.word 0x00431025\n\t.word 0x00A22825\n\t.word 0xAC850014\n\t.word 0x9602001A\n\t.word 0xAE05001C\n\t.word 0x9623006E\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA602001A\n\t.word 0x9602000E\n\t.word 0x96230070\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA602000E\n\t.word 0x8E030000\n\t.word 0x8CC20000\n\t.word 0x00751824\n\t.word 0x00521024\n\t.word 0x00621825\n\t.word 0x02801021\n\t.word 0x00521024\n\t.word 0xAE030000\n\t.word 0x8CC30000\n\t.word 0x26940028\n\t.word 0x00751824\n\t.word 0x00621825\n\t.word 0xACC30000\n\t.word 0x8C820000\n\t.word 0x00721824\n\t.word 0x00551024\n\t.word 0x00431025\n\t.word 0x3C03E100\n\t.word 0xAC820000\n\t.word 0x8CC20000\n\t.word 0x00922024\n\t.word 0x00551024\n\t.word 0x00441025\n\t.word 0xACC20000\n\t.word 0x8E24008C\n\t.word 0x346302C0\n\t.word 0x24820008\n\t.word 0xAE22008C\n\t.word 0x24020001\n\t.word 0xA0820003\n\t.word 0xAC830004\n\t.word 0x8C830000\n\t.word 0x8CC20000\n\t.word 0x00751824\n\t.word 0x00521024\n\t.word 0x00621825\n\t.word 0xAC830000\n\t.word 0x8CC30000\n\t.word 0x00921024\n\t.word 0x00751824\n\t.word 0x00621825\n\t.word 0x0C06839C\n\t.word 0xACC30000\n\t.word 0x28420800\n\t.word 0x10400022\n\t.word 0x00000000\n\t.word 0x86250024\n\t.word 0x86220034\n\t.word 0x86230044\n\t.word 0x8FA90010\n\t.word 0x00A22821\n\t.word 0x00A32821\n\t.word 0x00A90018\n\t.word 0x86240046\n\t.word 0x86230026\n\t.word 0x86220036\n\t.word 0x00004010\n\t.word 0x00621821\n\t.word 0x00641821\n\t.word 0x00690018\n\t.word 0x86260048\n\t.word 0x86220028\n\t.word 0x86240038\n\t.word 0x00003810\n\t.word 0x00441021\n\t.word 0x00461021\n\t.word 0x00490018\n\t.word 0x00052FC3\n\t.word 0x02202021\n\t.word 0x01052823\n\t.word 0x00031FC3\n\t.word 0xA625007C\n\t.word 0x00E31823\n\t.word 0x000217C3\n\t.word 0xA623007E\n\t.word 0x00006010\n\t.word 0x01821023\n\t.word 0x0C0683A7\n\t.word 0xA6220080\n\t.L801A14E0:\n\t.word 0x26D60001\n\t.word 0x26730010\n\t.word 0x96220008\n\t.word 0x00000000\n\t.word 0x02C2102A\n\t.word 0x1440FEC3\n\t.word 0x26F70010\n\t.L801A14FC:\n\t.word 0x9622000A\n\t.word 0x00000000\n\t.word 0x1040017D\n\t.word 0x0000B021\n\t.word 0x3C1300FF\n\t.word 0x3673FFFF\n\t.word 0x3C15FF00\n\t.word 0x26F20012\n\t.word 0x2690FFCC\n\t.L801A1520:\n\t.word 0x96E20000\n\t.word 0x00000000\n\t.word 0x30420FFF\n\t.word 0x00021100\n\t.word 0x005E1021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0x8845000B\n\t.word 0x98450008\n\t.word 0x8846000F\n\t.word 0x9846000C\n\t.word 0xAA23001F\n\t.word 0xBA23001C\n\t.word 0xAA240023\n\t.word 0xBA240020\n\t.word 0xAA250027\n\t.word 0xBA250024\n\t.word 0xAA26002B\n\t.word 0xBA260028\n\t.word 0x9642FFF0\n\t.word 0x00000000\n\t.word 0x30420FFF\n\t.word 0x00021100\n\t.word 0x005E1021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0x8845000B\n\t.word 0x98450008\n\t.word 0x8846000F\n\t.word 0x9846000C\n\t.word 0xAA23002F\n\t.word 0xBA23002C\n\t.word 0xAA240033\n\t.word 0xBA240030\n\t.word 0xAA250037\n\t.word 0xBA250034\n\t.word 0xAA26003B\n\t.word 0xBA260038\n\t.word 0x9642FFF2\n\t.word 0x00000000\n\t.word 0x30420FFF\n\t.word 0x00021100\n\t.word 0x005E1021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0x8845000B\n\t.word 0x98450008\n\t.word 0x8846000F\n\t.word 0x9846000C\n\t.word 0xAA23003F\n\t.word 0xBA23003C\n\t.word 0xAA240043\n\t.word 0xBA240040\n\t.word 0xAA250047\n\t.word 0xBA250044\n\t.word 0xAA26004B\n\t.word 0xBA260048\n\t.word 0x9642FFF4\n\t.word 0x00000000\n\t.word 0x30420FFF\n\t.word 0x00021100\n\t.word 0x005E1021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0x8845000B\n\t.word 0x98450008\n\t.word 0x8846000F\n\t.word 0x9846000C\n\t.word 0xAA23004F\n\t.word 0xBA23004C\n\t.word 0xAA240053\n\t.word 0xBA240050\n\t.word 0xAA250057\n\t.word 0xBA250054\n\t.word 0xAA26005B\n\t.word 0xBA260058\n\t.word 0x96240020\n\t.word 0x96220030\n\t.word 0x96230040\n\t.word 0x00822025\n\t.word 0x96220050\n\t.word 0x00641825\n\t.word 0x00431025\n\t.word 0x00021400\n\t.word 0x18400113\n\t.word 0x00000000\n\t.word 0x92240022\n\t.word 0x92220032\n\t.word 0x00000000\n\t.word 0x00822025\n\t.word 0x92220042\n\t.word 0x92230052\n\t.word 0x00441025\n\t.word 0x00621825\n\t.word 0x10600109\n\t.word 0x00000000\n\t.word 0x8E29001C\n\t.word 0x8E2A002C\n\t.word 0x8E2B003C\n\t.word 0x48896000\n\t.word 0x488B7000\n\t.word 0x488A6800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x2622005C\n\t.word 0xE8580000\n\t.word 0x8E22005C\n\t.word 0x00000000\n\t.word 0x044000FA\n\t.word 0x00000000\n\t.word 0x86250020\n\t.word 0x86240030\n\t.word 0x86230040\n\t.word 0x86220050\n\t.word 0x48858000\n\t.word 0x48848800\n\t.word 0x48839000\n\t.word 0x48829800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B68002E\n\t.word 0x26220064\n\t.word 0xE8470000\n\t.word 0x8E220064\n\t.word 0x8FA90048\n\t.word 0x92240022\n\t.word 0x92230032\n\t.word 0x8FAA0044\n\t.word 0x01221007\n\t.word 0x00021080\n\t.word 0x01423021\n\t.word 0x00832024\n\t.word 0x92220042\n\t.word 0x92230052\n\t.word 0x00441024\n\t.word 0x00621824\n\t.word 0x24020080\n\t.word 0x14620036\n\t.word 0x3C020900\n\t.word 0xAE820000\n\t.word 0x8E220014\n\t.word 0x3C032C00\n\t.word 0x00431025\n\t.word 0xAE020038\n\t.word 0x8E22001C\n\t.word 0x00000000\n\t.word 0xAE02003C\n\t.word 0x8E22002C\n\t.word 0x00000000\n\t.word 0xAE020044\n\t.word 0x8E22003C\n\t.word 0x00000000\n\t.word 0xAE02004C\n\t.word 0x8E22004C\n\t.word 0x00000000\n\t.word 0xAE020054\n\t.word 0x8E42FFF6\n\t.word 0x00000000\n\t.word 0xAE020040\n\t.word 0x8E42FFFA\n\t.word 0x00000000\n\t.word 0xAE020048\n\t.word 0x9642FFFE\n\t.word 0x00000000\n\t.word 0xA6020050\n\t.word 0x96420000\n\t.word 0x00000000\n\t.word 0xA6020058\n\t.word 0x9602004A\n\t.word 0x9623006E\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA602004A\n\t.word 0x96020042\n\t.word 0x96230070\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA6020042\n\t.word 0x26100028\n\t.word 0x8E830000\n\t.word 0x8CC20000\n\t.word 0x00751824\n\t.word 0x00531024\n\t.word 0x00621825\n\t.word 0xAE830000\n\t.word 0x02931824\n\t.word 0x8CC20000\n\t.word 0x26940028\n\t.word 0x00551024\n\t.word 0x00431025\n\t.word 0x080686B8\n\t.word 0xACC20000\n\t.L801A1844:\n\t.word 0x8E24008C\n\t.word 0x26100034\n\t.word 0x24820024\n\t.word 0xAE22008C\n\t.word 0x3C020C00\n\t.word 0xAE020000\n\t.word 0x3C020800\n\t.word 0xAC820000\n\t.word 0x8E22001C\n\t.word 0x00000000\n\t.word 0xAC820008\n\t.word 0xAE020008\n\t.word 0x8E22002C\n\t.word 0x00000000\n\t.word 0xAC820010\n\t.word 0xAE020014\n\t.word 0x8E22003C\n\t.word 0x00000000\n\t.word 0xAC820018\n\t.word 0xAE020020\n\t.word 0x8E22004C\n\t.word 0x00000000\n\t.word 0xAC820020\n\t.word 0xAE02002C\n\t.word 0x8E42FFF6\n\t.word 0x00000000\n\t.word 0xAE02000C\n\t.word 0x8E42FFFA\n\t.word 0x00000000\n\t.word 0xAE020018\n\t.word 0x9642FFFE\n\t.word 0x00000000\n\t.word 0xA6020024\n\t.word 0x96420000\n\t.word 0x00000000\n\t.word 0xA6020030\n\t.word 0x92250022\n\t.word 0x00000000\n\t.word 0x00051400\n\t.word 0x00051A00\n\t.word 0x00431025\n\t.word 0x00A22825\n\t.word 0x3C023E00\n\t.word 0x00A21025\n\t.word 0xAE020004\n\t.word 0x3C023A00\n\t.word 0x00A21025\n\t.word 0xAC820004\n\t.word 0x92250032\n\t.word 0x00000000\n\t.word 0x00051400\n\t.word 0x00051A00\n\t.word 0x00431025\n\t.word 0x00A22825\n\t.word 0xAC85000C\n\t.word 0xAE050010\n\t.word 0x92250042\n\t.word 0x00000000\n\t.word 0x00051400\n\t.word 0x00051A00\n\t.word 0x00431025\n\t.word 0x00A22825\n\t.word 0xAC850014\n\t.word 0xAE05001C\n\t.word 0x92250052\n\t.word 0x00000000\n\t.word 0x00051400\n\t.word 0x00051A00\n\t.word 0x00431025\n\t.word 0x00A22825\n\t.word 0xAC85001C\n\t.word 0x9602001A\n\t.word 0xAE050028\n\t.word 0x9623006E\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA602001A\n\t.word 0x9602000E\n\t.word 0x96230070\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x8E030000\n\t.word 0xA602000E\n\t.word 0x8CC20000\n\t.word 0x00751824\n\t.word 0x00531024\n\t.word 0x00621825\n\t.word 0x02801021\n\t.word 0x00531024\n\t.word 0xAE030000\n\t.word 0x8CC30000\n\t.word 0x26940034\n\t.word 0x00751824\n\t.word 0x00621825\n\t.word 0xACC30000\n\t.word 0x8C820000\n\t.word 0x00731824\n\t.word 0x00551024\n\t.word 0x00431025\n\t.word 0x3C03E100\n\t.word 0xAC820000\n\t.word 0x8CC20000\n\t.word 0x00932024\n\t.word 0x00551024\n\t.word 0x00441025\n\t.word 0xACC20000\n\t.word 0x8E24008C\n\t.word 0x346302C0\n\t.word 0x24820008\n\t.word 0xAE22008C\n\t.word 0x24020001\n\t.word 0xA0820003\n\t.word 0xAC830004\n\t.word 0x8C830000\n\t.word 0x8CC20000\n\t.word 0x00751824\n\t.word 0x00531024\n\t.word 0x00621825\n\t.word 0xAC830000\n\t.word 0x8CC30000\n\t.word 0x00931024\n\t.word 0x00751824\n\t.word 0x00621825\n\t.word 0x0C06839C\n\t.word 0xACC30000\n\t.word 0x28420800\n\t.word 0x10400028\n\t.word 0x00000000\n\t.word 0x86230024\n\t.word 0x86220034\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0x86220044\n\t.word 0x86240054\n\t.word 0x00621821\n\t.word 0x00641021\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x24420003\n\t.L801A1A70:\n\t.word 0x86230026\n\t.word 0x86240036\n\t.word 0x00021083\n\t.word 0xA622007C\n\t.word 0x86220046\n\t.word 0x00641821\n\t.word 0x86240056\n\t.word 0x00621821\n\t.word 0x00641021\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x24420003\n\t.L801A1AA0:\n\t.word 0x86230028\n\t.word 0x86240038\n\t.word 0x00021083\n\t.word 0xA622007E\n\t.word 0x86220048\n\t.word 0x00641821\n\t.word 0x86240058\n\t.word 0x00621821\n\t.word 0x00641021\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x24420003\n\t.L801A1AD0:\n\t.word 0x00021083\n\t.word 0xA6220080\n\t.word 0x0C0683A7\n\t.word 0x02202021\n\t.L801A1AE0:\n\t.word 0x26D60001\n\t.word 0x26520014\n\t.word 0x9622000A\n\t.word 0x00000000\n\t.word 0x02C2102A\n\t.word 0x1440FE8A\n\t.word 0x26F70014\n\t.L801A1AFC:\n\t.word 0xAE340088\n\t.word 0x8FBF003C\n\t.word 0x8FBE0038\n\t.word 0x8FB70034\n\t.word 0x8FB60030\n\t.word 0x8FB5002C\n\t.word 0x8FB40028\n\t.word 0x8FB30024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0040\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xBA0 */

__asm__(".globl func_801A1B34\nfunc_801A1B34:\n\t.word 0x27BDFFC8\n\t.word 0xAFB7002C\n\t.word 0x0080B821\n\t.word 0xAFB10014\n\t.word 0x00A08821\n\t.word 0xAFBE0030\n\t.word 0x00C0F021\n\t.word 0xAFB40020\n\t.word 0x0000A021\n\t.word 0xAFBF0034\n\t.word 0xAFB60028\n\t.word 0xAFB50024\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB00010\n\t.word 0xAFA70044\n\t.word 0x8EF30004\n\t.word 0x8EE20000\n\t.word 0x8E760000\n\t.word 0x26730004\n\t.word 0x1AC0004A\n\t.word 0x24550010\n\t.L801A1B8C:\n\t.word 0x8EE20004\n\t.word 0x8E630000\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAE220074\n\t.word 0x24020001\n\t.word 0x8E230018\n\t.word 0x02821004\n\t.word 0x00621824\n\t.word 0x1060003B\n\t.word 0x26730004\n\t.word 0x8E220074\n\t.word 0x8E230004\n\t.word 0x00008021\n\t.word 0xAE230078\n\t.word 0x84520000\n\t.word 0x24420002\n\t.word 0x1A400021\n\t.word 0xAE220074\n\t.L801A1BD8:\n\t.word 0x8E220074\n\t.word 0x00000000\n\t.word 0x84430000\n\t.word 0x24420002\n\t.word 0xAE220074\n\t.word 0x00031040\n\t.word 0x00431021\n\t.word 0x00021100\n\t.word 0x02A21021\n\t.word 0x24420010\n\t.word 0x8C4C0000\n\t.word 0x8C4D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8C4C0008\n\t.word 0x8C4D000C\n\t.word 0x8C4E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x8C4C0014\n\t.word 0x8C4D0018\n\t.word 0x48CC2800\n\t.word 0x8C4E001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x0C068739\n\t.word 0x02202021\n\t.word 0x26100001\n\t.word 0x0212102A\n\t.word 0x1440FFE1\n\t.word 0x00000000\n\t.L801A1C58:\n\t.word 0x02202021\n\t.word 0x8E230074\n\t.word 0x2402FFFC\n\t.word 0x24630003\n\t.word 0x00621824\n\t.word 0xAE230074\n\t.word 0x94650000\n\t.word 0x24620002\n\t.word 0xAE220074\n\t.word 0xA6250008\n\t.word 0x94630002\n\t.word 0x2442000A\n\t.word 0xAE220074\n\t.word 0xAE220000\n\t.word 0xA623000A\n\t.word 0x8FA60044\n\t.word 0x0C0683E5\n\t.word 0x03C02821\n\t.L801A1CA0:\n\t.word 0x26940001\n\t.word 0x0296102A\n\t.word 0x1440FFB8\n\t.word 0x00000000\n\t.L801A1CB0:\n\t.word 0x8FBF0034\n\t.word 0x8FBE0030\n\t.word 0x8FB7002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0038\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1B0 */

__asm__(".globl func_801A1CE4\nfunc_801A1CE4:\n\t.word 0x8C880074\n\t.word 0x8C860078\n\t.word 0x85030000\n\t.word 0x25080002\n\t.word 0x10600018\n\t.word 0x2465FFFF\n\t.word 0x2402FFFF\n\t.L801A1D00:\n\t.word 0x950C0000\n\t.word 0x950D0002\n\t.word 0x00000000\n\t.word 0x000D6C00\n\t.word 0x018D6025\n\t.word 0x950D0004\n\t.word 0x488C0000\n\t.word 0x488D0800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0x25080006\n\t.word 0x24C60010\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA4CCFFF8\n\t.word 0xA4CDFFFA\n\t.word 0xA4CEFFFC\n\t.word 0x24A5FFFF\n\t.word 0x14A2FFEB\n\t.word 0x00000000\n\t.L801A1D58:\n\t.word 0x3C0F800F\n\t.word 0x25EF02C8\n\t.word 0x8DEC0000\n\t.word 0x8DED0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8DEC0008\n\t.word 0x8DED000C\n\t.word 0x8DEE0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x3C0F800F\n\t.word 0x25EF02C8\n\t.word 0x8DEC0014\n\t.word 0x8DED0018\n\t.word 0x48CC2800\n\t.word 0x8DEE001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x8C860078\n\t.word 0x1060002E\n\t.word 0x2465FFFF\n\t.word 0x248A001C\n\t.word 0x24890020\n\t.word 0x240BFFFF\n\t.word 0x24C70004\n\t.L801A1DC4:\n\t.word 0x24C20008\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x84E20006\n\t.word 0x8483006C\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0x00021083\n\t.word 0x24420040\n\t.word 0x04410003\n\t.word 0x00401821\n\t.word 0x08068785\n\t.word 0x00001821\n\t.L801A1E04:\n\t.word 0x28420081\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x24030080\n\t.L801A1E14:\n\t.word 0xE94E0000\n\t.word 0x480C9800\n\t.word 0x00000000\n\t.word 0x000C6083\n\t.word 0xAD2C0000\n\t.word 0x84820020\n\t.word 0x00000000\n\t.word 0x18400008\n\t.word 0x00000000\n\t.word 0xA0E30002\n\t.word 0x8C82001C\n\t.word 0x00000000\n\t.word 0xACC20000\n\t.word 0x94820020\n\t.word 0x08068796\n\t.word 0xA4E20000\n\t.L801A1E54:\n\t.word 0xA4E00000\n\t.L801A1E58:\n\t.word 0x24E70010\n\t.word 0x24A5FFFF\n\t.word 0x14ABFFD8\n\t.word 0x24C60010\n\t.L801A1E68:\n\t.word 0xAC880074\n\t.word 0x03E00008\n\t.word 0xAC860078"); /* 0x190 */

__asm__(".globl func_801A1E74\nfunc_801A1E74:\n\t.word 0x27BDFFC8\n\t.word 0xAFB10014\n\t.word 0x00A08821\n\t.word 0xAFB60028\n\t.word 0x00E0B021\n\t.word 0xAFB3001C\n\t.word 0x3C138010\n\t.word 0x3C088010\n\t.word 0x8D05A5E8\n\t.word 0x8E67A5F0\n\t.word 0xAFB7002C\n\t.word 0x0080B821\n\t.word 0xAFBE0030\n\t.word 0x00C0F021\n\t.word 0xAFB40020\n\t.word 0x8FB40048\n\t.word 0x02202021\n\t.word 0xAFB50024\n\t.word 0x8FB5004C\n\t.word 0x24060010\n\t.word 0xAFBF0034\n\t.word 0xAFB20018\n\t.word 0xAFB00010\n\t.word 0x0C02F018\n\t.word 0x24A54040\n\t.word 0x240400B0\n\t.word 0x0C02CDA6\n\t.word 0xAE62A5F0\n\t.word 0x26320060\n\t.word 0x02402021\n\t.word 0x26250040\n\t.word 0x00408021\n\t.word 0xA616008C\n\t.word 0xA614008E\n\t.word 0xA6150090\n\t.word 0x0C02F46D\n\t.word 0xAE1700A4\n\t.word 0x24020140\n\t.word 0xA6020030\n\t.word 0x240200D8\n\t.word 0x3C14801A\n\t.word 0x3C088010\n\t.word 0xAE1E0024\n\t.word 0xA600002C\n\t.word 0xA600002E\n\t.word 0xA6020032\n\t.word 0x8E220028\n\t.word 0x8E833478\n\t.word 0x8D06A5E8\n\t.word 0x26050020\n\t.word 0xAE020034\n\t.word 0x8E24007C\n\t.word 0x8E62A5F0\n\t.word 0x00003821\n\t.word 0xAE0300AC\n\t.word 0xAE0200A8\n\t.word 0xAE040038\n\t.word 0x8E440004\n\t.word 0x0C0686CD\n\t.word 0x24C60044\n\t.word 0x8E0200A8\n\t.word 0x8E0300AC\n\t.word 0x02402021\n\t.word 0xAE62A5F0\n\t.word 0x0C02F108\n\t.word 0xAE833478\n\t.word 0x0C02CDAE\n\t.word 0x240400B0\n\t.word 0x8FBF0034\n\t.word 0x8FBE0030\n\t.word 0x8FB7002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0038\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x144 */

void func_801A1FB8(s32 *arg0, s32 arg1, s32 arg2) {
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

u8 *func_801A1FDC(s32 x, s32 y, s32 z, s32 scale, u8 *prim) {
    typedef struct {
        u8 pad[0x20];
        u8 *unk20;
    } GfxStub;
    GfxStub *gfx;
    s8 x8 = (s8)((x * scale) >> 12);
    s8 y8 = (s8)((y * scale) >> 12);
    s8 z8 = (s8)((z * scale) >> 12);

    *(u16 *)(prim + 0x14) = 0x140;
    *(u16 *)(prim + 0x0C) = 0x140;
    *(u16 *)(prim + 0x16) = 0xD8;
    *(u16 *)(prim + 0x12) = 0xD8;
    prim[3] = 5;
    prim[7] = 0x2A;
    *(u16 *)(prim + 0x08) = 0;
    *(u16 *)(prim + 0x10) = 0;
    *(u16 *)(prim + 0x0E) = 0;
    *(u16 *)(prim + 0x0A) = 0;
    prim[4] = x8;
    prim[5] = y8;
    prim[6] = z8;
    gfx = (GfxStub *)D_800FA5E8;
    *(u32 *)prim = (*(u32 *)prim & 0xFF000000) | ((u32)gfx->unk20 & 0xFFFFFF);
    gfx->unk20 = (u8 *)(((u32)gfx->unk20 & 0xFF000000) | ((u32)prim & 0xFFFFFF));
    return prim + 0x18;
}

u8 *func_801A2098(s32 a0, s32 a1, s32 a2, s32 a3, s32 s0, s32 s1, u8 *prim) {
    int new_var;
    if (a0 >= s0) {
        new_var = s0 - 1;
        return func_801A1FDC(a1, a2, a3, 0x1000 - ((((a0 - new_var) << 11) << 1) / s1), prim);
    }
    return func_801A1FDC(a1, a2, a3, ((a0 + 1) << 12) / s0, prim);
}

__asm__(".globl func_801A2120\nfunc_801A2120:\n\t.word 0x27BDFFE0\n\t.word 0x00804021\n\t.word 0xAFB7001C\n\t.word 0xAFB60018\n\t.word 0xAFB50014\n\t.word 0xAFB40010\n\t.word 0xAFB3000C\n\t.word 0xAFB20008\n\t.word 0xAFB10004\n\t.word 0xAFB00000\n\t.word 0x8D160030\n\t.word 0x8D0B002C\n\t.word 0x1AC000EB\n\t.word 0x00007821\n\t.word 0x25150084\n\t.word 0x250A0064\n\t.word 0x25140066\n\t.word 0x25130068\n\t.word 0x25120078\n\t.word 0x00061080\n\t.word 0x00458021\n\t.word 0x3C1900FF\n\t.word 0x3739FFFF\n\t.word 0x3C17FF00\n\t.word 0x25660005\n\t.word 0x24E90020\n\t.L801A2188:\n\t.word 0x24021000\n\t.word 0xA5000072\n\t.word 0xA5000070\n\t.word 0xA500006E\n\t.word 0xA500006A\n\t.word 0xA5000068\n\t.word 0xA5000066\n\t.word 0xA5020074\n\t.word 0x84D10009\n\t.word 0x94C2000B\n\t.word 0xA500006A\n\t.word 0xA5000066\n\t.word 0xA5020064\n\t.word 0x94C2000D\n\t.word 0x00000000\n\t.word 0xA502006C\n\t.word 0x91650000\n\t.word 0x90D8FFFD\n\t.word 0x000520C0\n\t.word 0x00041023\n\t.word 0x001818C0\n\t.word 0xA5020054\n\t.word 0xA5020044\n\t.word 0x00031023\n\t.word 0xA504005C\n\t.word 0xA504004C\n\t.word 0xA502004E\n\t.word 0xA5020046\n\t.word 0xA503005E\n\t.word 0xA5030056\n\t.word 0x84C20003\n\t.word 0x00000000\n\t.word 0x00021100\n\t.word 0x00441021\n\t.word 0xAD020078\n\t.word 0x84C20005\n\t.word 0xAD000080\n\t.word 0x00021100\n\t.word 0x00431021\n\t.word 0xAD02007C\n\t.word 0x8EAC0000\n\t.word 0x8EAD0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8EAC0008\n\t.word 0x8EAD000C\n\t.word 0x8EAE0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x954C0000\n\t.word 0x954D0006\n\t.word 0x954E000C\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A49E012\n\t.word 0x24020009\n\t.word 0xA122FFE3\n\t.word 0x90C2FFFC\n\t.word 0x00000000\n\t.word 0xA122FFE4\n\t.word 0x90C2FFFC\n\t.word 0x00000000\n\t.word 0xA122FFE5\n\t.word 0x90C2FFFC\n\t.word 0x00000000\n\t.word 0xA122FFE6\n\t.word 0x90C2FFFE\n\t.word 0x00000000\n\t.word 0xA122FFE7\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA54C0000\n\t.word 0xA54D0006\n\t.word 0xA54E000C\n\t.word 0x968C0000\n\t.word 0x968D0006\n\t.word 0x968E000C\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A49E012\n\t.word 0x8CC2FFFF\n\t.word 0x00000000\n\t.word 0xAD22FFEC\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA68C0000\n\t.word 0xA68D0006\n\t.word 0xA68E000C\n\t.word 0x966C0000\n\t.word 0x966D0006\n\t.word 0x966E000C\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A49E012\n\t.word 0x90C2FFFF\n\t.word 0x00000000\n\t.word 0xA122FFFC\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA66C0000\n\t.word 0xA66D0006\n\t.word 0xA66E000C\n\t.word 0x8EAC0014\n\t.word 0x8EAD0018\n\t.word 0x48CC2800\n\t.word 0x8EAE001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x964D0004\n\t.word 0x964C0000\n\t.word 0x000D6C00\n\t.word 0x018D6025\n\t.word 0x488C0000\n\t.word 0xCA410008\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0x90C20000\n\t.word 0x00000000\n\t.word 0xA122FFF5\n\t.word 0xEA590000\n\t.word 0xEA5A0004\n\t.word 0xEA5B0008\n\t.word 0x8D4C0000\n\t.word 0x8D4D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8D4C0008\n\t.word 0x8D4D000C\n\t.word 0x8D4E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x8D4C0014\n\t.word 0x8D4D0018\n\t.word 0x48CC2800\n\t.word 0x8D4E001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x25040044\n\t.word 0x2503004C\n\t.word 0x25020054\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x90C2FFFF\n\t.word 0x00000000\n\t.word 0x00451821\n\t.word 0x28620100\n\t.word 0x14400002\n\t.word 0x25020040\n\t.word 0x240300FF\n\t.L801A2434:\n\t.word 0xA1230004\n\t.word 0xA123FFF4\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8D020040\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x14400025\n\t.word 0x322201FF\n\t.word 0x24E40008\n\t.word 0x24E30010\n\t.word 0xA522FFF6\n\t.word 0x24E20018\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x2502005C\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x90C20000\n\t.word 0x00000000\n\t.word 0x00581821\n\t.word 0x28620100\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x240300FF\n\t.L801A24AC:\n\t.word 0xA1230005\n\t.word 0xA123FFFD\n\t.word 0xE92E0000\n\t.word 0x25290028\n\t.word 0x8CE30000\n\t.word 0x8E020000\n\t.word 0x00771824\n\t.word 0x00591024\n\t.word 0x00621825\n\t.word 0xACE30000\n\t.word 0x00F91824\n\t.word 0x8E020000\n\t.word 0x24E70028\n\t.word 0x00571024\n\t.word 0x00431025\n\t.word 0xAE020000\n\t.L801A24EC:\n\t.word 0x25EF0001\n\t.word 0x24C60014\n\t.word 0x01F6102A\n\t.word 0x1440FF23\n\t.word 0x256B0014\n\t.L801A2500:\n\t.word 0x00E01021\n\t.word 0x8FB7001C\n\t.word 0x8FB60018\n\t.word 0x8FB50014\n\t.word 0x8FB40010\n\t.word 0x8FB3000C\n\t.word 0x8FB20008\n\t.word 0x8FB10004\n\t.word 0x8FB00000\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x410 */

__asm__(".globl func_801A2530\nfunc_801A2530:\n\t.word 0x27BDFFD8\n\t.word 0xAFB00018\n\t.word 0x00A08021\n\t.word 0x3C08800F\n\t.word 0x250802C8\n\t.word 0xAFBF0020\n\t.word 0xAFB1001C\n\t.word 0x8D0C0000\n\t.word 0x8D0D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8D0C0008\n\t.word 0x8D0D000C\n\t.word 0x8D0E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x3C08800F\n\t.word 0x250802C8\n\t.word 0x8D0C0014\n\t.word 0x8D0D0018\n\t.word 0x48CC2800\n\t.word 0x8D0E001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0xCA000000\n\t.word 0xCA010004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0x24820098\n\t.word 0xE8590000\n\t.word 0xE85A0004\n\t.word 0xE85B0008\n\t.word 0x3C05801A\n\t.word 0x24A52E8C\n\t.word 0x96020008\n\t.word 0x3C11801A\n\t.word 0xAC850000\n\t.word 0xA4820094\n\t.word 0xA482008C\n\t.word 0xA4820084\n\t.word 0x86030006\n\t.word 0x94A20008\n\t.word 0x24630001\n\t.word 0x00431023\n\t.word 0x00021040\n\t.word 0x00A21021\n\t.word 0x9442000A\n\t.word 0x24060002\n\t.word 0x00451021\n\t.word 0xAC82002C\n\t.word 0x8C430000\n\t.word 0x24420004\n\t.word 0xAC82002C\n\t.word 0x3C028010\n\t.word 0x8C45A5E8\n\t.word 0x8E273478\n\t.word 0x24A50044\n\t.word 0x0C068848\n\t.word 0xAC830030\n\t.word 0xAE223478\n\t.word 0x96020006\n\t.word 0x9203000C\n\t.word 0x9204000D\n\t.word 0x2442FFFF\n\t.word 0x00031E00\n\t.word 0x00031D83\n\t.word 0x00042600\n\t.word 0xA6020006\n\t.word 0x96020000\n\t.word 0x00042583\n\t.word 0x00431021\n\t.word 0xA6020000\n\t.word 0x96020002\n\t.word 0x9203000E\n\t.word 0x00441021\n\t.word 0x00031E00\n\t.word 0xA6020002\n\t.word 0x96020004\n\t.word 0x00031D83\n\t.word 0x00431021\n\t.word 0xA6020004\n\t.word 0x8FBF0020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x164 */

void func_801A2694(u8 *arg0) {
    u8 *p = func_800B3698_e316b(180);
    u8 *e = arg0 + 0x18;
    s32 i;

    *(s16 *)(p + 0x92) = 0;
    *(s16 *)(p + 0x90) = 0;
    *(s16 *)(p + 0x8E) = 0;
    *(s16 *)(p + 0x8A) = 0;
    *(s16 *)(p + 0x88) = 0;
    *(s16 *)(p + 0x86) = 0;
    *(s16 *)(p + 0x60) = 0;
    *(s16 *)(p + 0x58) = 0;
    *(s16 *)(p + 0x50) = 0;
    *(s16 *)(p + 0x48) = 0;
    i = 128;
    do {
        if (*(s16 *)(e + 6) != 0) {
            func_801A2530(p, e);
        }
        i--; // The count must run down for the loop to match.
        e += 16;
    } while (i != 0);
    func_800B36B8_e316b(180);
}

typedef struct {
    /* 0x0 */ u8 *unk0;
    /* 0x4 */ u16 unk4;
    /* 0x6 */ u16 unk6;
} Unk;

void func_801A2730(Unk *arg0) {
    u8 *p;

    p = arg0->unk0;
    if (--arg0->unk4 != 0xFFFF) {
        do {
            *(u16 *)(p + 0xE) &= 0x7FFF;
            p += 0x10;
        } while (--arg0->unk4 != 0xFFFF);
    }
    if (--arg0->unk6 != 0xFFFF) {
        do {
            *(u16 *)(p + 0xE) &= 0x7FFF;
            p += 0x14;
        } while (--arg0->unk6 != 0xFFFF);
    }
}

void func_801A27DC(s32 *arg0, Unk *arg1) {
    s32 *p = *(s32 **)((u8 *)arg0 + 4);
    s32 count = *p++;
    s32 i;
    s32 j;

    for (i = 0; i < count; i++) {
        u16 *src = (u16 *)((u8 *)*(s32 **)((u8 *)arg0 + 4) + *p++);
        s32 n = *(s16 *)src++;
        s32 v;

        for (j = 0; j < n; j++) {
            s32 val;
            src++;
            val = *(s16 *)src++;
            src += val * 3;
        }

        src = (u16 *)(((u32)src + 3) & ~3);
        arg1->unk4 = *src++;
        v = *src;
        src += 5;
        arg1->unk6 = v;
        arg1->unk0 = (u8 *)src;
        func_801A2730(arg1);
    }
}

void func_801A28C8(u8 *arg0) {
    extern s32 func_800B3698(s32);
    extern void func_800B36B8(s32);
    extern void func_801A27DC(s32 *, Unk *);
    u8 *p = arg0 + 0x60;
    s32 v = func_800B3698(8);
    func_801A27DC(*(u32 *)(p + 4), v);
    func_800B36B8(8);
}

__asm__(".globl func_801A2908\nfunc_801A2908:\n\t.word 0x27BDFFD8\n\t.word 0xAFB1001C\n\t.word 0x00808821\n\t.word 0xAFBF0020\n\t.word 0xAFB00018\n\t.word 0x8625000C\n\t.word 0x00000000\n\t.word 0x28A20138\n\t.word 0x1440001A\n\t.word 0x28A20008\n\t.word 0x3C02801A\n\t.word 0x8C433440\n\t.word 0x00000000\n\t.word 0x94620000\n\t.word 0x00000000\n\t.word 0x3042FFF7\n\t.word 0xA4620000\n\t.word 0x8A220017\n\t.word 0x9A220014\n\t.word 0x00000000\n\t.word 0xA862002F\n\t.word 0xB862002C\n\t.word 0x3C04800F\n\t.word 0x9483F2D0\n\t.word 0x24020002\n\t.word 0x3063FFFB\n\t.word 0xA483F2D0\n\t.word 0x2484F2D0\n\t.word 0x9483009C\n\t.word 0x94850138\n\t.word 0x3063FFFB\n\t.word 0x30A5FFFB\n\t.word 0xA483009C\n\t.word 0x08068AF4\n\t.word 0xA4850138\n\t.L801A2994:\n\t.word 0x10400006\n\t.word 0x3C03801A\n\t.word 0x00051140\n\t.word 0x00451023\n\t.word 0x00021080\n\t.word 0x08068A78\n\t.word 0x00451021\n\t.L801A29B0:\n\t.word 0x28A20131\n\t.word 0x1440000A\n\t.word 0x240203E8\n\t.word 0x3C04801A\n\t.word 0x24030138\n\t.word 0x00651823\n\t.word 0x00031140\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x08068A79\n\t.word 0xAC823480\n\t.L801A29E0:\n\t.word 0xAC623480\n\t.L801A29E4:\n\t.word 0x8622000C\n\t.word 0x00000000\n\t.word 0x2446FFEC\n\t.word 0x2CC20064\n\t.word 0x10400008\n\t.word 0x00062880\n\t.word 0x00A62821\n\t.word 0x000528C0\n\t.word 0x00052823\n\t.word 0x24A50200\n\t.word 0x00052C00\n\t.word 0x08068A89\n\t.word 0x00052C03\n\t.L801A2A18:\n\t.word 0x2CC20082\n\t.word 0x1040000C\n\t.word 0x2405F260\n\t.L801A2A24:\n\t.word 0x2406000B\n\t.word 0x3C10801A\n\t.word 0x8E043440\n\t.word 0x0C068350\n\t.word 0x24070414\n\t.word 0x8E033440\n\t.word 0x00000000\n\t.word 0x94620000\n\t.word 0x00000000\n\t.word 0x34420004\n\t.word 0xA4620000\n\t.L801A2A50:\n\t.word 0x8622000C\n\t.word 0x00000000\n\t.word 0x2446FF6A\n\t.word 0x2CC20096\n\t.word 0x10400021\n\t.word 0x3C041B4E\n\t.word 0x348481B5\n\t.word 0x24030096\n\t.word 0x00661823\n\t.word 0x00031140\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x00021140\n\t.word 0x00440019\n\t.word 0x02202021\n\t.word 0x3C10801A\n\t.word 0x2402000B\n\t.word 0xAFA20010\n\t.word 0x3C02801A\n\t.word 0x8E053440\n\t.word 0x8C463488\n\t.word 0x24020414\n\t.word 0xAFA20014\n\t.word 0x24C6081C\n\t.word 0x00004010\n\t.word 0x00083902\n\t.word 0x00073823\n\t.word 0x24E70200\n\t.word 0x00073C00\n\t.word 0x0C06879D\n\t.word 0x00073C03\n\t.word 0x8E033440\n\t.word 0x00000000\n\t.word 0x94620000\n\t.word 0x00000000\n\t.word 0x34420004\n\t.word 0xA4620000\n\t.L801A2AE8:\n\t.word 0x8622000C\n\t.word 0x00000000\n\t.word 0x2446FF6A\n\t.word 0x2CC2008C\n\t.word 0x10400014\n\t.word 0x3C033A83\n\t.word 0x3463A83B\n\t.word 0x00061300\n\t.word 0x00021082\n\t.word 0x00430019\n\t.word 0x26240014\n\t.word 0x3C05801A\n\t.word 0x3C10801A\n\t.word 0x24A53484\n\t.word 0x8E023440\n\t.word 0x24061000\n\t.word 0x2442002C\n\t.word 0xAFA20010\n\t.word 0x00004010\n\t.word 0x000838C2\n\t.word 0x0C00FE7D\n\t.word 0x00C73023\n\t.word 0x8E033440\n\t.word 0x24020032\n\t.word 0xA062002F\n\t.L801A2B4C:\n\t.word 0x8622000C\n\t.word 0x00000000\n\t.word 0x2842003C\n\t.word 0x14400007\n\t.word 0x3C02801A\n\t.word 0x8C433440\n\t.word 0x00000000\n\t.word 0x94620000\n\t.word 0x00000000\n\t.word 0x34420008\n\t.word 0xA4620000\n\t.L801A2B78:\n\t.word 0x0C0689A5\n\t.word 0x02202021\n\t.word 0x8623000C\n\t.word 0x2402002D\n\t.word 0x14620008\n\t.word 0x24020134\n\t.word 0x3C04801A\n\t.word 0x248430F8\n\t.word 0x00002821\n\t.word 0x0C0311D9\n\t.word 0x24060080\n\t.word 0x08068AF0\n\t.word 0x00000000\n\t.L801A2BAC:\n\t.word 0x14620004\n\t.word 0x00000000\n\t.word 0x8E240010\n\t.word 0x0C00C22C\n\t.word 0x00000000\n\t.L801A2BC0:\n\t.word 0x9623000C\n\t.word 0x00001021\n\t.word 0x24630001\n\t.word 0xA623000C\n\t.L801A2BD0:\n\t.word 0x8FBF0020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x2E0 */

__asm__(".globl func_801A2BE8\nfunc_801A2BE8:\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x00808821\n\t.word 0xAFBF001C\n\t.word 0xAFB20018\n\t.word 0xAFB00010\n\t.word 0x8E220010\n\t.word 0x00000000\n\t.word 0x10400008\n\t.word 0x3C04801A\n\t.word 0x3C02801A\n\t.word 0x8C423488\n\t.word 0x3403881C\n\t.word 0xAE200010\n\t.word 0x00431021\n\t.word 0x08068B14\n\t.word 0xAC823478\n\t.L801A2C2C:\n\t.word 0x3C040001\n\t.word 0x3484881C\n\t.word 0x24020001\n\t.word 0xAE220010\n\t.word 0x3C02801A\n\t.word 0x8C423488\n\t.word 0x3C03801A\n\t.word 0x00441021\n\t.word 0xAC623478\n\t.L801A2C50:\n\t.word 0x8623000C\n\t.word 0x3C02801A\n\t.word 0xAC403480\n\t.word 0x24020002\n\t.word 0x1462002B\n\t.word 0x00000000\n\t.word 0x9222000F\n\t.word 0x00000000\n\t.word 0x1440002B\n\t.word 0x3C04801A\n\t.word 0x240400F0\n\t.word 0x24020001\n\t.word 0x0C026C3E\n\t.word 0xA222000F\n\t.word 0x3C10801A\n\t.word 0x26103444\n\t.word 0x02002021\n\t.word 0x2406081C\n\t.word 0x3C02801A\n\t.word 0x8C453488\n\t.word 0x0C02CA80\n\t.word 0x24070001\n\t.word 0x02002021\n\t.word 0x3C05801A\n\t.word 0x0C02CAA1\n\t.word 0x24A52908\n\t.word 0x00408021\n\t.word 0x2604000C\n\t.word 0x00002821\n\t.word 0x0C0687EE\n\t.word 0x24060204\n\t.word 0x3C04801A\n\t.word 0x2484332C\n\t.word 0x24050001\n\t.word 0x0C00C24F\n\t.word 0x24060080\n\t.word 0x3C03801A\n\t.word 0x8C643440\n\t.word 0xAE020010\n\t.word 0x00801821\n\t.word 0x8862002F\n\t.word 0x9862002C\n\t.word 0x00000000\n\t.word 0xAA020017\n\t.word 0xBA020014\n\t.word 0x26020018\n\t.word 0x0C068A32\n\t.word 0xAE020818\n\t.L801A2D10:\n\t.word 0x9222000F\n\t.word 0x00000000\n\t.word 0x10400004\n\t.word 0x3C04801A\n\t.L801A2D20:\n\t.word 0x0C02CADA\n\t.word 0x24843444\n\t.word 0x00409021\n\t.L801A2D2C:\n\t.word 0x3C02801A\n\t.word 0x8C443480\n\t.word 0x0C031B6D\n\t.word 0x00002821\n\t.word 0x9222000F\n\t.word 0x00000000\n\t.word 0x10400003\n\t.word 0x00000000\n\t.word 0x12400005\n\t.word 0x24020002\n\t.L801A2D54:\n\t.word 0x9623000C\n\t.word 0x00001021\n\t.word 0x24630001\n\t.word 0xA623000C\n\t.L801A2D64:\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x198 */

void func_800B2A00(void *a, void *b, s32 c, s32 d);
u8 *func_800B2A84(void *a, void *b);
void func_800C3BE0(void *a);
void func_800BB084(void *a);
void func_801A1FB8(s32 *arg0, s32 arg1, s32 arg2);

extern u8 D_801A348C[];
extern u8 D_801B3CAC[];
extern void *D_801A3488;
extern u8 *D_801A343C;
extern void *D_801A3440;
extern u8 D_801A3454[];
extern u8 D_801A3464[];
extern void func_801A2BE8(void);
extern u8 D_801A2FF8[];

void *func_801A2D80(u8 *arg0) {
    u8 *pool;
    BattleEffectSlot *slot;

    func_800BB084(D_801A348C);
    func_800BB084(D_801B3CAC);
    D_801A3488 = D_801A348C;
    pool = D_801A3454;
    D_801A343C = arg0;
    slot = &D_800EF2D0[arg0[0]];
    D_801A3440 = slot;
    slot->flags &= 0xFFF3;
    func_800B2A00(D_801A3454, D_801A3464, 0x14, 1);
    func_801A1FB8((s32 *)(func_800B2A84(pool, func_801A2BE8) + 0xC), 0, 2);
    D_800EF2D0[0].flags |= 4;
    D_800EF2D0[1].flags |= 4;
    D_800EF2D0[2].flags |= 4;
    func_800C3BE0(D_801A2FF8);
    return D_801A3454;
}
