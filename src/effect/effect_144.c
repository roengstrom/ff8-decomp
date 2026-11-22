/**
 * @file effect_144.c
 * @brief Blizzard
 */
#include "common.h"

extern void func_800B2A00(void *, void *, s32, s32);
extern void *func_800B2A84(void *, void *);
extern void func_800C3BE0(u8 *);
extern void func_800BB084(void *);
extern u8 D_801A1FEC[];
extern u8 D_801A29C4[];
extern void func_801A1F80(void);
extern void func_801A1698(void);
extern u32 D_801CDFFC;
extern u8 *D_801CCA9C;
extern u32 D_801CCAA0;
extern u32 D_801CCAA4;
extern u8 D_801CCABC[];
extern u8 D_801CCAAC[];
extern u8 D_801CDFEC[];
extern u8 D_801CCACC[];

typedef struct {
    u8 pad[8];
    u8 *unk8;
} Mid801A0000;

typedef struct {
    u8 unk0;
    u8 unk1;
    u8 pad2[2];
    Mid801A0000 *unk4;
} Arg801A0000;

typedef struct {
    u8 padC[0xC];
    u16 unkC;
    u16 unkE;
    u8 pad10[0x10];
    u16 unk20;
} Obj801A0000;

u8 *func_801A0000(Arg801A0000 *arg0) {
    Obj801A0000 *o;
    Arg801A0000 *p;

    D_801CDFFC = (u32)D_801A29C4;
    D_801CCA9C = (u8 *)arg0;
    D_801CCAA0 = *arg0->unk4->unk8;
    D_801CCAA4 = arg0->unk0;
    func_800B2A00(D_801CCABC, D_801CCAAC, 0x10, 1);
    ((Obj801A0000 *)func_800B2A84(D_801CCABC, func_801A1F80))->unkC = 0;
    func_800B2A00(D_801CDFEC, D_801CCACC, 0x24, 0x96);
    o = func_800B2A84(D_801CDFEC, func_801A1698);
    o->unkC = 0;
    o->unkE = 0;
    p = (Arg801A0000 *)D_801CCA9C;
    o->unk20 = *p->unk4->unk8;
    if (!(p->unk1 & 1)) {
        func_800C3BE0(D_801A1FEC);
        func_800BB084(D_801A29C4);
    }
    return D_801CCABC;
}

__asm__(".globl func_801A012C\nfunc_801A012C:\n\t.word 0x27BDFFB0\n\t.word 0xAFB1002C\n\t.word 0x00808821\n\t.word 0xAFBF004C\n\t.word 0xAFBE0048\n\t.word 0xAFB70044\n\t.word 0xAFB60040\n\t.word 0xAFB5003C\n\t.word 0xAFB40038\n\t.word 0xAFB30034\n\t.word 0xAFB20030\n\t.word 0xAFB00028\n\t.word 0xAFA50054\n\t.word 0xAFA60058\n\t.word 0xAFA00014\n\t.word 0x8E220020\n\t.word 0x8E280028\n\t.word 0x00000000\n\t.word 0xAFA80020\n\t.word 0x8C490000\n\t.word 0x24420004\n\t.word 0xAFA90010\n\t.word 0xAE220020\n\t.word 0x8E220024\n\t.word 0x8E2A0020\n\t.word 0x24420004\n\t.word 0xAFAA001C\n\t.word 0x8E280010\n\t.word 0x0040F021\n\t.word 0xAE3E0024\n\t.word 0xAFA80018\n\t.word 0x8E35001C\n\t.word 0x863700B6\n\t.word 0x19200224\n\t.word 0x00E09021\n\t.word 0x3C1600FF\n\t.word 0x36D6FFFF\n\t.word 0x8FA90020\n\t.word 0x25540008\n\t.word 0x25330016\n\t.L801A01CC:\n\t.word 0x8662FFF0\n\t.word 0x8FAA0018\n\t.word 0x00000000\n\t.word 0x0142102A\n\t.word 0x1440020A\n\t.word 0x00000000\n\t.word 0x8662FFF8\n\t.word 0x86630000\n\t.word 0x00000000\n\t.word 0x0043102A\n\t.word 0x104000D1\n\t.word 0x00000000\n\t.word 0x8FA80020\n\t.word 0x00000000\n\t.word 0x89020003\n\t.word 0x99020000\n\t.word 0x89030007\n\t.word 0x99030004\n\t.word 0xAA22005B\n\t.word 0xBA220058\n\t.word 0xAA23005F\n\t.word 0xBA23005C\n\t.word 0x9682FFFC\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x00551021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xAA23003F\n\t.word 0xBA23003C\n\t.word 0xAA240043\n\t.word 0xBA240040\n\t.word 0x9622003C\n\t.word 0x96230058\n\t.word 0x9624005A\n\t.word 0x9625005C\n\t.word 0x00431023\n\t.word 0xA622003C\n\t.word 0x9622003E\n\t.word 0x96230040\n\t.word 0x00441023\n\t.word 0x00651823\n\t.word 0xA622003E\n\t.word 0xA6230040\n\t.word 0x9682FFFE\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x00551021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xAA230047\n\t.word 0xBA230044\n\t.word 0xAA24004B\n\t.word 0xBA240048\n\t.word 0x96220044\n\t.word 0x96230058\n\t.word 0x9624005A\n\t.word 0x9625005C\n\t.word 0x00431023\n\t.word 0xA6220044\n\t.word 0x96220046\n\t.word 0x96230048\n\t.word 0x00441023\n\t.word 0x00651823\n\t.word 0xA6220046\n\t.word 0xA6230048\n\t.word 0x96820000\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x00551021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xAA23004F\n\t.word 0xBA23004C\n\t.word 0xAA240053\n\t.word 0xBA240050\n\t.word 0x9622004C\n\t.word 0x96240058\n\t.word 0x9623004E\n\t.word 0x9625005A\n\t.word 0x00441023\n\t.word 0x00651823\n\t.word 0xA622004C\n\t.word 0xA623004E\n\t.word 0x96220050\n\t.word 0x9623005C\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0xA6220050\n\t.word 0x8664FFF4\n\t.word 0x0C00FB8D\n\t.word 0x00000000\n\t.word 0xAE22002C\n\t.word 0x8664FFF4\n\t.word 0x0C00FB59\n\t.word 0x00000000\n\t.word 0xAE220034\n\t.word 0x86640002\n\t.word 0x8E23002C\n\t.word 0x00000000\n\t.word 0x00830018\n\t.word 0x00002012\n\t.word 0x86630006\n\t.word 0x00021023\n\t.word 0x00620018\n\t.word 0x00041303\n\t.word 0x00001812\n\t.word 0x00031B03\n\t.word 0x00431021\n\t.word 0xA6220060\n\t.word 0x86630002\n\t.word 0x8E220034\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x86630006\n\t.word 0x00002012\n\t.word 0x8E22002C\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x00041303\n\t.word 0x00001812\n\t.word 0x00031B03\n\t.word 0x00431021\n\t.word 0xA6220064\n\t.word 0x86670008\n\t.word 0x86220060\n\t.word 0x00000000\n\t.word 0x00E20018\n\t.word 0x00001812\n\t.word 0x86220064\n\t.word 0x00000000\n\t.word 0x00E20018\n\t.word 0x8622005A\n\t.word 0x00000000\n\t.word 0xAE2200A0\n\t.word 0x00031303\n\t.word 0xAE22009C\n\t.word 0x3C02800F\n\t.word 0x8C43EC5C\n\t.word 0x00000000\n\t.word 0x30630201\n\t.word 0x00002012\n\t.word 0x00041303\n\t.word 0x14600014\n\t.word 0xAE2200A4\n\t.word 0x9662FFF2\n\t.word 0x9663FFFA\n\t.word 0x9664FFFC\n\t.word 0x9665FFFE\n\t.word 0x00431023\n\t.word 0xA662FFF2\n\t.word 0x9662FFF4\n\t.word 0x9663FFF6\n\t.word 0x00441023\n\t.word 0xA662FFF4\n\t.word 0x9662FFF8\n\t.word 0x00651823\n\t.word 0xA663FFF6\n\t.word 0x96630008\n\t.word 0x96640004\n\t.word 0x24420001\n\t.word 0x00641823\n\t.word 0xA662FFF8\n\t.word 0xA6630008\n\t.L801A0474:\n\t.word 0x26300088\n\t.word 0x8FA80020\n\t.word 0x02002821\n\t.word 0x0C0103F9\n\t.word 0x25040008\n\t.word 0x26240068\n\t.word 0x02002821\n\t.word 0x0C00FF09\n\t.word 0x02003021\n\t.word 0x8E0C0000\n\t.word 0x8E0D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8E0C0008\n\t.word 0x8E0D000C\n\t.word 0x8E0E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x8E0C0014\n\t.word 0x8E0D0018\n\t.word 0x48CC2800\n\t.word 0x8E0E001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x86630000\n\t.word 0x24020080\n\t.word 0x0043001A\n\t.word 0x14600002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801A04F0:\n\t.word 0x2401FFFF\n\t.word 0x14610004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801A0508:\n\t.word 0x00001012\n\t.word 0x8663FFF8\n\t.word 0x00000000\n\t.word 0x00430018\n\t.word 0x00003812\n\t.word 0x00071A00\n\t.word 0x00E31825\n\t.word 0x00071400\n\t.word 0x00621825\n\t.word 0x3C022600\n\t.word 0x00623825\n\t.word 0x08068187\n\t.word 0xAE470004\n\t.L801A053C:\n\t.word 0x9682FFFC\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x00551021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xAA23003F\n\t.word 0xBA23003C\n\t.word 0xAA240043\n\t.word 0xBA240040\n\t.word 0x9682FFFE\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x00551021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xAA230047\n\t.word 0xBA230044\n\t.word 0xAA24004B\n\t.word 0xBA240048\n\t.word 0x96820000\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x00551021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xAA23004F\n\t.word 0xBA23004C\n\t.word 0xAA240053\n\t.word 0xBA240050\n\t.word 0x26220068\n\t.word 0x8C4C0000\n\t.word 0x8C4D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8C4C0008\n\t.word 0x8C4D000C\n\t.word 0x8C4E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x8C4C0014\n\t.word 0x8C4D0018\n\t.word 0x48CC2800\n\t.word 0x8C4E001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x3C022480\n\t.word 0x34428080\n\t.word 0xAE420004\n\t.L801A061C:\n\t.word 0x2624003C\n\t.word 0x26230044\n\t.word 0x2622004C\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x24020007\n\t.word 0xA2420003\n\t.word 0x8E220018\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x10400005\n\t.word 0x3C030200\n\t.word 0x8E420004\n\t.word 0x00000000\n\t.word 0x00431025\n\t.word 0xAE420004\n\t.L801A0678:\n\t.word 0x8E820004\n\t.word 0x00000000\n\t.word 0xAE42000C\n\t.word 0x8E820008\n\t.word 0x00000000\n\t.word 0xAE420014\n\t.word 0x96820002\n\t.word 0x00000000\n\t.word 0xAE42001C\n\t.word 0x26220038\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8E220038\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x144000D3\n\t.word 0x26440008\n\t.word 0x26430010\n\t.word 0x26420018\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B58002D\n\t.word 0x26220034\n\t.word 0xE8470000\n\t.word 0x8E220018\n\t.word 0x00000000\n\t.word 0x30420040\n\t.word 0x10400014\n\t.word 0x3C08FF00\n\t.word 0x92280008\n\t.word 0x92290009\n\t.word 0x922A000A\n\t.word 0x00086100\n\t.word 0x00096900\n\t.word 0x000A7100\n\t.word 0x48CCA800\n\t.word 0x48CDB000\n\t.word 0x48CEB800\n\t.word 0x26420004\n\t.word 0xC8460000\n\t.word 0x8E28000C\n\t.word 0x00000000\n\t.word 0x48884000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A780010\n\t.word 0xE8560000\n\t.word 0x3C08FF00\n\t.L801A0748:\n\t.word 0x8E220034\n\t.word 0x8FA90058\n\t.word 0x8FAA0054\n\t.word 0x8E430000\n\t.word 0x01223807\n\t.word 0x00072080\n\t.word 0x008A2021\n\t.word 0x8C820000\n\t.word 0x00681824\n\t.word 0x00561024\n\t.word 0x00621825\n\t.word 0xAE430000\n\t.word 0x8C820000\n\t.word 0x02561824\n\t.word 0x00481024\n\t.word 0x00431025\n\t.word 0xAC820000\n\t.word 0x8662FFF8\n\t.word 0x86630000\n\t.word 0x00000000\n\t.word 0x0043102A\n\t.word 0x10400003\n\t.word 0x00000000\n\t.word 0x08068282\n\t.word 0x26520020\n\t.L801A07AC:\n\t.word 0x18E00002\n\t.word 0x26450020\n\t.word 0x24E7FFFF\n\t.L801A07B8:\n\t.word 0x24020009\n\t.word 0xA0A20003\n\t.word 0x8E420008\n\t.word 0x00000000\n\t.word 0xACA2000C\n\t.word 0x8E420010\n\t.word 0x00000000\n\t.word 0xACA20014\n\t.word 0x8E420018\n\t.word 0x00000000\n\t.word 0xACA2001C\n\t.word 0x8E420004\n\t.word 0x3C030200\n\t.word 0x00431025\n\t.word 0xACA20008\n\t.word 0x8FC2000C\n\t.word 0x00000000\n\t.word 0xACA20010\n\t.word 0x8FC20010\n\t.word 0x00000000\n\t.word 0xACA20018\n\t.word 0x97C2000A\n\t.word 0x00000000\n\t.word 0xACA20020\n\t.word 0x8E2300CC\n\t.word 0x00000000\n\t.word 0x1060003A\n\t.word 0x262200B0\n\t.word 0x90A20011\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAE2200B8\n\t.word 0x90A20019\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAE2200BC\n\t.word 0x90A30021\n\t.word 0x8E2200CC\n\t.word 0x8E2600B8\n\t.word 0x00621821\n\t.word 0x28C20100\n\t.word 0x10400009\n\t.word 0xAE2300C0\n\t.word 0x8E2400BC\n\t.word 0x00000000\n\t.word 0x28820100\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x28620100\n\t.word 0x1440000A\n\t.word 0x00000000\n\t.L801A0884:\n\t.word 0x8E2200B8\n\t.word 0x8E2300C0\n\t.word 0x00571023\n\t.word 0xAE2200B8\n\t.word 0x8E2200BC\n\t.word 0x00771823\n\t.word 0xAE2300C0\n\t.word 0x08068238\n\t.word 0x00571023\n\t.L801A08A8:\n\t.word 0x04C00005\n\t.word 0x00000000\n\t.word 0x04800003\n\t.word 0x00000000\n\t.word 0x0461000A\n\t.word 0x00000000\n\t.L801A08C0:\n\t.word 0x8E2200B8\n\t.word 0x8E2300C0\n\t.word 0x00571021\n\t.word 0xAE2200B8\n\t.word 0x8E2200BC\n\t.word 0x00771821\n\t.word 0xAE2300C0\n\t.word 0x00571021\n\t.L801A08E0:\n\t.word 0xAE2200BC\n\t.L801A08E4:\n\t.word 0x922200B8\n\t.word 0x00000000\n\t.word 0xA0A20011\n\t.word 0x922200BC\n\t.word 0x00000000\n\t.word 0xA0A20019\n\t.word 0x922200C0\n\t.word 0x00000000\n\t.word 0xA0A20021\n\t.word 0x262200B0\n\t.L801A090C:\n\t.word 0x10400015\n\t.word 0x3C03E200\n\t.word 0x922400B2\n\t.word 0x922200B0\n\t.word 0x000420C2\n\t.word 0x000423C0\n\t.word 0x000210C2\n\t.word 0x00021280\n\t.word 0x00431025\n\t.word 0x00822025\n\t.word 0x862300B6\n\t.word 0x862200B4\n\t.word 0x00031823\n\t.word 0x00031880\n\t.word 0x306303E0\n\t.word 0x00832025\n\t.word 0x00021023\n\t.word 0x304200FF\n\t.word 0x000210C3\n\t.word 0x00822025\n\t.word 0x0806825A\n\t.word 0xACA40004\n\t.L801A0964:\n\t.word 0xACA00004\n\t.L801A0968:\n\t.word 0x262200A8\n\t.word 0x10400015\n\t.word 0x3C03E200\n\t.word 0x922400AA\n\t.word 0x922200A8\n\t.word 0x000420C2\n\t.word 0x000423C0\n\t.word 0x000210C2\n\t.word 0x00021280\n\t.word 0x00431025\n\t.word 0x00822025\n\t.word 0x862300AE\n\t.word 0x862200AC\n\t.word 0x00031823\n\t.word 0x00031880\n\t.word 0x306303E0\n\t.word 0x00832025\n\t.word 0x00021023\n\t.word 0x304200FF\n\t.word 0x000210C3\n\t.word 0x00822025\n\t.word 0x08068272\n\t.word 0xACA40024\n\t.L801A09C4:\n\t.word 0xACA00024\n\t.L801A09C8:\n\t.word 0x00072080\n\t.word 0x3C0AFF00\n\t.word 0x24B20028\n\t.word 0x8FA90054\n\t.word 0x8CA30000\n\t.word 0x00892021\n\t.word 0x8C820000\n\t.word 0x006A1824\n\t.word 0x00561024\n\t.word 0x00621825\n\t.word 0xACA30000\n\t.word 0x8C830000\n\t.word 0x00B61024\n\t.word 0x006A1824\n\t.word 0x00621825\n\t.word 0xAC830000\n\t.L801A0A08:\n\t.word 0x26940014\n\t.word 0x27DE0014\n\t.word 0x26730020\n\t.word 0x8FA80014\n\t.word 0x8FA9001C\n\t.word 0x8FAA0020\n\t.word 0x25080001\n\t.word 0x25290014\n\t.word 0xAFA9001C\n\t.word 0x8FA90010\n\t.word 0x254A0020\n\t.word 0xAFA80014\n\t.word 0x0109102A\n\t.word 0x1440FDE3\n\t.word 0xAFAA0020\n\t.L801A0A44:\n\t.word 0x8FAA001C\n\t.word 0x00000000\n\t.word 0xAE2A0020\n\t.word 0x8FA80020\n\t.word 0x02401021\n\t.word 0xAE280028\n\t.word 0x8FBF004C\n\t.word 0x8FBE0048\n\t.word 0x8FB70044\n\t.word 0x8FB60040\n\t.word 0x8FB5003C\n\t.word 0x8FB40038\n\t.word 0x8FB30034\n\t.word 0x8FB20030\n\t.word 0x8FB1002C\n\t.word 0x8FB00028\n\t.word 0x27BD0050\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x964 */

typedef struct {
    /* 0x00 */ u8 *unk0;
    /* 0x04 */ u8 *unk4;
    /* 0x08 */ u8 pad08[0x1C - 0x08];
    /* 0x1C */ u8 *unk1C;
    /* 0x20 */ u8 *unk20;
    /* 0x24 */ u8 *unk24;
    /* 0x28 */ u8 pad28[0xA8 - 0x28];
    /* 0xA8 */ u16 unkA8;
    /* 0xAA */ u16 unkAA;
    /* 0xAC */ u16 unkAC;
    /* 0xAE */ u16 unkAE;
    /* 0xB0 */ u16 unkB0;
    /* 0xB2 */ u16 unkB2;
    /* 0xB4 */ u16 unkB4;
    /* 0xB6 */ u16 unkB6;
    /* 0xB8 */ u8 padB8[0xCC - 0xB8];
    /* 0xCC */ s32 unkCC;
} func_801A0A90_arg0;

extern void func_801A012C(func_801A0A90_arg0 *, u32, u32, u32);

void func_801A0A90(func_801A0A90_arg0 *arg0, u32 arg1, u32 arg2, u32 arg3) {
    u8 *p;
    u8 *q;
    u8 *head; // keep the original head in its own variable for the matching schedule
    u16 fill;

    p = arg0->unk0;
    head = p;
    q = head;
    p += 8;
    arg0->unk1C = p;
    arg0->unk20 = q + *(s32 *)q;
    q = arg0->unk4;
    arg0->unk24 = q + *(s32 *)q;
    fill = 0x80;
    arg0->unkAA = 0;
    arg0->unkA8 = 0;
    arg0->unkAE = 0;
    arg0->unkAC = 0;
    arg0->unkB0 = 0;
    arg0->unkB2 = fill;
    arg0->unkB4 = fill;
    arg0->unkB6 = fill;
    arg0->unkCC = arg0->unkCC % 0x80;
    arg0->unk20 += 8;
    arg0->unk24 += 8;
    func_801A012C(arg0, arg1, arg2, arg3);
}

__asm__(".globl func_801A0B40\nfunc_801A0B40:\n\t.word 0x27BDFFB8\n\t.word 0xAFBF0044\n\t.word 0xAFBE0040\n\t.word 0xAFB7003C\n\t.word 0xAFB60038\n\t.word 0xAFB50034\n\t.word 0xAFB40030\n\t.word 0xAFB3002C\n\t.word 0xAFB20028\n\t.word 0xAFB10024\n\t.word 0xAFB00020\n\t.word 0xAFA40048\n\t.word 0xAFA5004C\n\t.word 0xAFA00014\n\t.word 0x8C830020\n\t.word 0x8C9E0028\n\t.word 0x8C690000\n\t.word 0x24620004\n\t.word 0xAFA20018\n\t.word 0xAFA90010\n\t.word 0x192000C0\n\t.word 0xAC820020\n\t.word 0x3C0A5555\n\t.word 0x354A5556\n\t.word 0xAFAA001C\n\t.word 0x27D1001A\n\t.word 0x2477000C\n\t.L801A0BAC:\n\t.word 0x96E2FFFC\n\t.word 0x8FA9004C\n\t.word 0x96E30000\n\t.word 0x00021080\n\t.word 0x01223021\n\t.word 0x00031880\n\t.word 0x84D50000\n\t.word 0x84D00002\n\t.word 0x96E2FFFE\n\t.word 0x84D40004\n\t.word 0x00021080\n\t.word 0x01223021\n\t.word 0x84C20000\n\t.word 0x84C40002\n\t.word 0x84C50004\n\t.word 0x01233021\n\t.word 0x84C30004\n\t.word 0x02A2A821\n\t.word 0x02048021\n\t.word 0x84C20000\n\t.word 0x0285A021\n\t.word 0x02A2A821\n\t.word 0x84C20002\n\t.word 0x0283A021\n\t.word 0x0C011F3D\n\t.word 0x02028021\n\t.word 0x3C048476\n\t.word 0x34847DFF\n\t.word 0x260308F0\n\t.word 0x000318C0\n\t.word 0x00640018\n\t.word 0x00003010\n\t.word 0x8FA9001C\n\t.word 0x00409821\n\t.word 0x02690018\n\t.word 0x00002810\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x02A90018\n\t.word 0x00003810\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x02090018\n\t.word 0x3C041062\n\t.word 0x34844DD3\n\t.word 0x0013B7C3\n\t.word 0x00C31021\n\t.word 0x00004010\n\t.word 0x000212C3\n\t.word 0x00031FC3\n\t.word 0x02890018\n\t.word 0x00431023\n\t.word 0x24030008\n\t.word 0x00629023\n\t.word 0x00B61823\n\t.word 0x00031040\n\t.word 0x00431021\n\t.word 0x02621023\n\t.word 0x02429021\n\t.word 0x001517C3\n\t.word 0x00E21023\n\t.word 0x0040A821\n\t.word 0x00003010\n\t.word 0x001417C3\n\t.word 0x001087C3\n\t.word 0x02640018\n\t.word 0xA7D50000\n\t.word 0xA632FFEC\n\t.word 0xA620FFF4\n\t.word 0x01108023\n\t.word 0xA630FFE8\n\t.word 0x00C21023\n\t.word 0x0040A021\n\t.word 0x32620007\n\t.word 0x00021140\n\t.word 0xA634FFEA\n\t.word 0xA622FFF6\n\t.word 0x00001810\n\t.word 0x00031983\n\t.word 0x00761823\n\t.word 0x00031140\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x02621023\n\t.word 0x244203E8\n\t.word 0xA622FFF0\n\t.word 0x00131040\n\t.word 0x30420070\n\t.word 0xA622FFFA\n\t.word 0x32620800\n\t.word 0x10400006\n\t.word 0x32624080\n\t.word 0x9622FFF6\n\t.word 0x00000000\n\t.word 0x00021023\n\t.word 0xA622FFF6\n\t.word 0x32624080\n\t.L801A0D38:\n\t.word 0x10400005\n\t.word 0x00000000\n\t.word 0x9622FFFA\n\t.word 0x00000000\n\t.word 0x00021023\n\t.word 0xA622FFFA\n\t.L801A0D50:\n\t.word 0x06610002\n\t.word 0x02601021\n\t.word 0x26620007\n\t.L801A0D5C:\n\t.word 0x000210C3\n\t.word 0x000210C0\n\t.word 0x02621023\n\t.word 0x8623FFF0\n\t.word 0x2452000C\n\t.word 0x0072001A\n\t.word 0x16400002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801A0D80:\n\t.word 0x2401FFFF\n\t.word 0x16410004\n\t.word 0x3C018000\n\t.word 0x14610002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801A0D98:\n\t.word 0x00001812\n\t.word 0x8622FFF6\n\t.word 0x00000000\n\t.word 0x00520018\n\t.word 0x00002812\n\t.word 0x8622FFFA\n\t.word 0x00000000\n\t.word 0x00520018\n\t.word 0x27C40018\n\t.word 0xA632FFFC\n\t.word 0xA635FFFE\n\t.word 0xA6200000\n\t.word 0xA6340002\n\t.word 0xA625FFEE\n\t.word 0x00802821\n\t.word 0x00003012\n\t.word 0xA626FFF2\n\t.word 0x0C00FD81\n\t.word 0xA623FFF8\n\t.word 0x0C00FD29\n\t.word 0x00402021\n\t.word 0x3C0368DB\n\t.word 0x34638BAD\n\t.word 0x02630018\n\t.word 0x00004810\n\t.word 0x000922C3\n\t.word 0x00962023\n\t.word 0x00041880\n\t.word 0x00641821\n\t.word 0x000318C0\n\t.word 0x00641823\n\t.word 0x00031900\n\t.word 0x00641821\n\t.word 0x000318C0\n\t.word 0x02631823\n\t.word 0x24630DAC\n\t.word 0x0072001A\n\t.word 0x16400002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801A0E38:\n\t.word 0x2401FFFF\n\t.word 0x16410004\n\t.word 0x3C018000\n\t.word 0x14610002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801A0E50:\n\t.word 0x00002812\n\t.word 0x26F70014\n\t.word 0x8FAA0018\n\t.word 0x27DE0020\n\t.word 0x254A0014\n\t.word 0xAFAA0018\n\t.word 0x8FA90014\n\t.word 0x00431021\n\t.word 0x25290001\n\t.word 0xAFA90014\n\t.word 0xA6220004\n\t.word 0xA6250000\n\t.word 0x8FAA0010\n\t.word 0x00000000\n\t.word 0x012A102A\n\t.word 0x1440FF47\n\t.word 0x26310020\n\t.L801A0E94:\n\t.word 0x8FAA0018\n\t.word 0x8FA90048\n\t.word 0x00000000\n\t.word 0xAD2A0020\n\t.word 0xAD3E0028\n\t.word 0x8FBF0044\n\t.word 0x8FBE0040\n\t.word 0x8FB7003C\n\t.word 0x8FB60038\n\t.word 0x8FB50034\n\t.word 0x8FB40030\n\t.word 0x8FB3002C\n\t.word 0x8FB20028\n\t.word 0x8FB10024\n\t.word 0x8FB00020\n\t.word 0x27BD0048\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x39C */

extern void func_801A0B40(u8*, u32);
void func_801A0EDC(u8 *a) {
    u8 *p=*(u8**)a; u8 *q=p; p+=8;
    *(u8**)(a+0x1C)=p;
    *(u32*)(a+0x20)=(u32)(q+*(u32*)q+0x8);
    func_801A0B40(a, *(u32*)(a+0x1C));
}

__asm__(".globl func_801A0F20\nfunc_801A0F20:\n\t.word 0x27BDFFA8\n\t.word 0xAFB1004C\n\t.word 0x00808821\n\t.word 0x27A40010\n\t.word 0xAFB00048\n\t.word 0x27B00018\n\t.word 0x02002821\n\t.word 0xAFBF0050\n\t.word 0xA7A00010\n\t.word 0xA7A00012\n\t.word 0x0C0103F9\n\t.word 0xA7A00014\n\t.word 0x86220010\n\t.word 0x00000000\n\t.word 0xAFA2002C\n\t.word 0x86220012\n\t.word 0x02002021\n\t.word 0xAFA20030\n\t.word 0x86220014\n\t.word 0x27A50038\n\t.word 0xAFA20034\n\t.word 0x8623001C\n\t.word 0x24021000\n\t.word 0xAFA2003C\n\t.word 0xAFA30040\n\t.word 0x0C010159\n\t.word 0xAFA30038\n\t.word 0x3C04800F\n\t.word 0x248402C8\n\t.word 0x02002821\n\t.word 0x0C00FF09\n\t.word 0x02003021\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x0C02CDA6\n\t.word 0x24040058\n\t.word 0x00402821\n\t.word 0x3C02801D\n\t.word 0x2442BC3C\n\t.word 0xACA20000\n\t.word 0x24020003\n\t.word 0xACA2001C\n\t.word 0x8622000C\n\t.word 0x00000000\n\t.word 0x28420008\n\t.word 0x14400013\n\t.word 0x00A02021\n\t.word 0xA0A0000A\n\t.word 0xA0A00009\n\t.word 0xA0A00008\n\t.word 0x8624000C\n\t.word 0x00000000\n\t.word 0x2484FFF8\n\t.word 0x00041080\n\t.word 0x00441021\n\t.word 0x00021900\n\t.word 0x00431021\n\t.word 0x00021080\n\t.word 0x00441021\n\t.word 0x8CA3001C\n\t.word 0x00021040\n\t.word 0xACA2000C\n\t.word 0x346300C0\n\t.word 0xACA3001C\n\t.word 0x00A02021\n\t.L801A102C:\n\t.word 0x24060002\n\t.word 0x3C10801D\n\t.word 0x3C028010\n\t.word 0x8C45A5E8\n\t.word 0x8E07E000\n\t.word 0x0C032F1A\n\t.word 0x24A50044\n\t.word 0x24040058\n\t.word 0x0C02CDAE\n\t.word 0xAE02E000\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x14400011\n\t.word 0x00001021\n\t.word 0x3C03000D\n\t.word 0x9626000C\n\t.word 0x9625001E\n\t.word 0x24C60001\n\t.word 0x00061400\n\t.word 0x0062102A\n\t.word 0x00021040\n\t.word 0x9623001C\n\t.word 0x00A02021\n\t.word 0xA626000C\n\t.word 0x00651821\n\t.word 0xA623001C\n\t.word 0x00041C00\n\t.word 0x00031CC3\n\t.word 0x00832023\n\t.word 0xA624001E\n\t.L801A10AC:\n\t.word 0x8FBF0050\n\t.word 0x8FB1004C\n\t.word 0x8FB00048\n\t.word 0x27BD0058\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1A4 */

typedef struct {
    u8 pad0[0xC];
    u16 unkC;
    u8 padE[2];
    u16 unk10;
    u8 pad12[2];
    u16 unk14;
    u8 pad16[2];
    u16 unk18;
    u8 pad1A[2];
    u16 unk1C;
    u8 pad1E[2];
    u16 unk20;
    u8 pad22[0x22];
} func_801A10C4_State;

typedef struct {
    u32 unk0;
    u16 unk4;
    u8 pad6[0x1E];
    u16 unk24;
} func_801A10C4_Prim;

extern void func_801A10C4_96E4(void *, s16, s32) __asm__("func_800C96E4");
extern func_801A10C4_Prim *func_801A10C4_3698(s32) __asm__("func_800B3698");
extern void func_801A10C4_36B8(s32) __asm__("func_800B36B8");
extern void *func_801A10C4_9E10(void *, void *, s32, void *) __asm__("func_800C9E10");
extern s32 D_800EEC5C__a10c4 __asm__("D_800EEC5C");
extern u8 *D_800FA5E8__a10c4 __asm__("D_800FA5E8");
extern s32 D_801CB2D8__a10c4 __asm__("D_801CB2D8");
extern s32 D_801CE000__a10c4 __asm__("D_801CE000");

s32 func_801A10C4(func_801A10C4_State *arg0) {
    u16 v;
    // Pinned because the original register allocation depends on them.
    register s32 limit asm("v1");
    register u16 n asm("a2");
    u16 b;
    s32 flag;
    func_801A10C4_Prim *prim;

    v = arg0->unk20;
    func_801A10C4_96E4(&arg0->unk10, (s16)(v << 16 >> 16), -((v << 16) >> 19));
    prim = func_801A10C4_3698(180);
    prim->unk0 = (u32)&D_801CB2D8__a10c4;
    prim->unk4 = arg0->unkC;
    prim->unk24 = 0;
    D_801CE000__a10c4 = (s32)func_801A10C4_9E10(prim, D_800FA5E8__a10c4 + 0x44, 2, (void *)D_801CE000__a10c4);
    func_801A10C4_36B8(180);
    if (D_800EEC5C__a10c4 & 0x201) {
        return 0;
    }
    n = arg0->unkC + 1;
    limit = 0xF0000;
    flag = limit < (n << 16);
    flag = flag * 2;
    arg0->unk10 = arg0->unk10 + arg0->unk18;
    arg0->unkC = n;
    arg0->unk14 = arg0->unk14 + arg0->unk1C;
    b = arg0->unk1C;
    arg0->unk18 = arg0->unk18 - ((s32)(arg0->unk18 << 16) >> 20);
    arg0->unk1C = b - ((s32)(b << 16) >> 20);
    return flag;
}

typedef struct {
    /* 0x00 */ u8 *unk0;
    /* 0x04 */ u16 unk4;
    /* 0x06 */ u8 pad06[0x1E];
    /* 0x24 */ u16 unk24;
} func_801A11D0_prim;

typedef struct {
    /* 0x00 */ u8 pad00[0xC];
    /* 0x0C */ u16 unkC;
    /* 0x0E */ u8 pad0E[4];
    /* 0x12 */ u16 unk12;
    /* 0x14 */ u8 pad14[4];
    /* 0x18 */ u16 unk18;
    /* 0x1A */ u8 pad1A[2];
    /* 0x1C */ u16 unk1C;
} func_801A11D0_ent;

extern void *func_800B3698(s32);
extern void func_800B36B8(s32);
extern void func_800C96E4(void *, s16, s32);
extern void *func_800C9E10(void *, void *, s32, void *);
extern s32 D_800EEC5C;
extern void *D_800FA5E8;
extern u8 D_801CB2D8[];
extern s32 D_801CE000;

s32 func_801A11D0(func_801A11D0_ent *arg0) {
    func_801A11D0_prim *prim;
    s32 head;
    s32 limit = 0xF0000;
    u16 angle;
    s32 angleShift;
    u16 frame;
    // Pin next to a2: the original schedule uses it across the shift and store.
    register u16 next asm("a2");
    u16 vel;

    angle = arg0->unk1C;
    angleShift = angle << 0x10;
    func_800C96E4((void *)((u8 *)arg0 + 0x10), (s16)(angleShift >> 0x10), -(angleShift >> 0x13));
    prim = func_800B3698(0xB4);
    prim->unk0 = D_801CB2D8;
    frame = arg0->unkC;
    head = D_801CE000;
    prim->unk24 = 0;
    prim->unk4 = frame;
    D_801CE000 = (s32)func_800C9E10((void *)prim, (u8 *)D_800FA5E8 + 0x44, 2, (void *)head);
    func_800B36B8(0xB4);
    if (D_800EEC5C & 0x201) {
        return 0;
    }
    next = arg0->unkC + 1;
    vel = *(u16 *)((u8 *)arg0 + 0x16);
    frame = (u16)((next << 0x10) >= limit + 1) * 2;
    arg0->unkC = next;
    *(u16 *)((u8 *)arg0 + 0x12) = (u16)(*(u16 *)((u8 *)arg0 + 0x12) + *(u16 *)((u8 *)arg0 + 0x16));
    *(u16 *)((u8 *)arg0 + 0x16) = (u16)(vel + ((s32)(vel << 0x10) >> 0x16));
    return frame;
}

__asm__(".globl func_801A12BC\nfunc_801A12BC:\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x00808821\n\t.word 0xAFBF0018\n\t.word 0xAFB00010\n\t.word 0x8622000E\n\t.word 0x9623000E\n\t.word 0x18400009\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x14400042\n\t.word 0x00001021\n\t.word 0x2462FFFF\n\t.word 0x080684FD\n\t.word 0xA622000E\n\t.L801A1300:\n\t.word 0x9626001C\n\t.word 0x26240010\n\t.word 0x00063400\n\t.word 0x00062C03\n\t.word 0x00063543\n\t.word 0x0C0325B9\n\t.word 0x00063023\n\t.word 0x0C02CDA6\n\t.word 0x240400B4\n\t.word 0x00402821\n\t.word 0x3C02801D\n\t.word 0x2442B1E4\n\t.word 0xACA20000\n\t.word 0x8622000C\n\t.word 0x9623000C\n\t.word 0x28420005\n\t.word 0x14400002\n\t.word 0x24020008\n\t.word 0x24030004\n\t.L801A134C:\n\t.word 0xA4A30004\n\t.word 0xA4A20024\n\t.word 0x8623000C\n\t.word 0x00000000\n\t.word 0x28620004\n\t.word 0x1440000C\n\t.word 0x00A02021\n\t.word 0x2462FFFC\n\t.word 0x00021140\n\t.word 0x2403FF80\n\t.word 0x94A40024\n\t.word 0x00621823\n\t.word 0xA0A3001E\n\t.word 0xA0A3001D\n\t.word 0xA0A3001C\n\t.word 0x34840004\n\t.word 0xA4A40024\n\t.word 0x00A02021\n\t.L801A1394:\n\t.word 0x24060002\n\t.word 0x3C10801D\n\t.word 0x3C028010\n\t.word 0x8C45A5E8\n\t.word 0x8E07E000\n\t.word 0x0C032784\n\t.word 0x24A50044\n\t.word 0x240400B4\n\t.word 0x0C02CDAE\n\t.word 0xAE02E000\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x1440000A\n\t.word 0x00001021\n\t.word 0x9623000C\n\t.word 0x3C040007\n\t.word 0x24630001\n\t.word 0x00031400\n\t.word 0x0082102A\n\t.word 0x00021040\n\t.word 0x080684FE\n\t.word 0xA623000C\n\t.L801A13F4:\n\t.word 0x00001021\n\t.L801A13F8:\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x154 */

__asm__(".globl func_801A1410\nfunc_801A1410:\n\t.word 0x27BDFFA8\n\t.word 0xAFB20050\n\t.word 0x00809021\n\t.word 0x27A40010\n\t.word 0xAFB00048\n\t.word 0x27B00018\n\t.word 0xAFBF0054\n\t.word 0xAFB1004C\n\t.word 0xA7A00010\n\t.word 0x96420018\n\t.word 0x02002821\n\t.word 0xA7A00014\n\t.word 0x0C0103F9\n\t.word 0xA7A20012\n\t.word 0x86420010\n\t.word 0x00000000\n\t.word 0xAFA2002C\n\t.word 0x86420012\n\t.word 0x00000000\n\t.word 0xAFA20030\n\t.word 0x86420014\n\t.word 0x02002021\n\t.word 0xAFA20034\n\t.word 0x8642001C\n\t.word 0x27A50038\n\t.word 0xAFA20040\n\t.word 0xAFA2003C\n\t.word 0x0C010159\n\t.word 0xAFA20038\n\t.word 0x0C02CDA6\n\t.word 0x240400D0\n\t.word 0x3C04800F\n\t.word 0x248402C8\n\t.word 0x00408821\n\t.word 0x3C02801D\n\t.word 0x2442B484\n\t.word 0xAE220000\n\t.word 0x3C02801D\n\t.word 0x2442C174\n\t.word 0xAE220004\n\t.word 0x8642000C\n\t.word 0x02002821\n\t.word 0xAE200018\n\t.word 0xAE220010\n\t.word 0x8643000E\n\t.word 0x26260068\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x00021240\n\t.word 0x3C03801D\n\t.word 0x2463E00C\n\t.word 0x00431021\n\t.word 0x0C00FF09\n\t.word 0xAE220028\n\t.word 0x8642000C\n\t.word 0x00000000\n\t.word 0x000210C0\n\t.word 0xAE2200CC\n\t.word 0x8642000C\n\t.word 0x00000000\n\t.word 0x28420028\n\t.word 0x1440000B\n\t.word 0x02202021\n\t.word 0xA220000A\n\t.word 0xA2200009\n\t.word 0xA2200008\n\t.word 0x8642000C\n\t.word 0x8E230018\n\t.word 0x2442FFD8\n\t.word 0x00021240\n\t.word 0x346300C3\n\t.word 0xAE22000C\n\t.word 0xAE230018\n\t.L801A1534:\n\t.word 0x24060002\n\t.word 0x3C10801D\n\t.word 0x3C028010\n\t.word 0x8C45A5E8\n\t.word 0x8E07E000\n\t.word 0x0C0682A4\n\t.word 0x24A50044\n\t.word 0x240400D0\n\t.word 0x0C02CDAE\n\t.word 0xAE02E000\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x14400043\n\t.word 0x00001021\n\t.word 0x8642000C\n\t.word 0x9643000C\n\t.word 0x2842001C\n\t.word 0x10400012\n\t.word 0x2462FFE4\n\t.word 0x3C036666\n\t.word 0x9645001A\n\t.word 0x34636667\n\t.word 0x00052400\n\t.word 0x00041403\n\t.word 0x00430018\n\t.word 0x00A01821\n\t.word 0x96420018\n\t.word 0x000427C3\n\t.word 0x00431021\n\t.word 0xA6420018\n\t.word 0x00004010\n\t.word 0x00081083\n\t.word 0x00441023\n\t.word 0x00A22823\n\t.word 0x0806858F\n\t.word 0xA645001A\n\t.L801A15CC:\n\t.word 0x2C420005\n\t.word 0x10400012\n\t.word 0x2462FFDD\n\t.word 0x3C036666\n\t.word 0x96450020\n\t.word 0x34636667\n\t.word 0x00052400\n\t.word 0x00041403\n\t.word 0x00430018\n\t.word 0x00A01821\n\t.word 0x96420012\n\t.word 0x000427C3\n\t.word 0x00431023\n\t.word 0xA6420012\n\t.word 0x00004010\n\t.word 0x00081083\n\t.word 0x00441023\n\t.word 0x00A22823\n\t.word 0x0806858F\n\t.word 0xA6450020\n\t.L801A161C:\n\t.word 0x2C420002\n\t.word 0x10400006\n\t.word 0x00000000\n\t.word 0x96420012\n\t.word 0x96430016\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0xA6420012\n\t.L801A163C:\n\t.word 0x8643000C\n\t.word 0x24020025\n\t.word 0x14620006\n\t.word 0x3C03800F\n\t.word 0x246302C0\n\t.word 0x94620002\n\t.word 0x00000000\n\t.word 0x24420020\n\t.word 0xA4620002\n\t.L801A1660:\n\t.word 0x9643000C\n\t.word 0x3C04002F\n\t.word 0x24630001\n\t.word 0x00031400\n\t.word 0x0082102A\n\t.word 0x00021040\n\t.word 0xA643000C\n\t.L801A167C:\n\t.word 0x8FBF0054\n\t.word 0x8FB20050\n\t.word 0x8FB1004C\n\t.word 0x8FB00048\n\t.word 0x27BD0058\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x288 */

__asm__(".globl func_801A1698\nfunc_801A1698:\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x27BDFFC0\n\t.word 0xAFB30034\n\t.word 0x00809821\n\t.word 0xAFBF003C\n\t.word 0xAFB40038\n\t.word 0xAFB20030\n\t.word 0xAFB1002C\n\t.word 0x30420201\n\t.word 0x10400003\n\t.word 0xAFB00028\n\t.word 0x080687D7\n\t.word 0x00001021\n\t.L801A16D0:\n\t.word 0x8662000C\n\t.word 0x00000000\n\t.word 0x14400029\n\t.word 0x240500F0\n\t.word 0x24061000\n\t.word 0x3C10800F\n\t.word 0x2610F2D0\n\t.word 0x86620020\n\t.word 0x26670010\n\t.word 0x00022080\n\t.word 0x00822021\n\t.word 0x000420C0\n\t.word 0x00822023\n\t.word 0x00042080\n\t.word 0x0C02CE58\n\t.word 0x00902021\n\t.word 0x86630020\n\t.word 0x00000000\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x00501021\n\t.word 0x94420024\n\t.word 0x240400D0\n\t.word 0x0C02CDA6\n\t.word 0xA6620016\n\t.word 0x3C03801D\n\t.word 0x2463B484\n\t.word 0xAC430000\n\t.word 0xAC400018\n\t.word 0x8663000E\n\t.word 0x00402021\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x00021240\n\t.word 0x3C03801D\n\t.word 0x2463E00C\n\t.word 0x00431021\n\t.word 0x0C0683B7\n\t.word 0xAC820028\n\t.word 0x0C02CDAE\n\t.word 0x240400D0\n\t.L801A1780:\n\t.word 0x8663000C\n\t.word 0x24020001\n\t.word 0x14620049\n\t.word 0x3C04801D\n\t.word 0x2484DFEC\n\t.word 0x3C05801A\n\t.word 0x0C02CAA1\n\t.word 0x24A51410\n\t.word 0x00408021\n\t.word 0xA600000C\n\t.word 0x9662000E\n\t.word 0x00000000\n\t.word 0xA602000E\n\t.word 0x8A620013\n\t.word 0x9A620010\n\t.word 0x8A630017\n\t.word 0x9A630014\n\t.word 0xAA020013\n\t.word 0xBA020010\n\t.word 0xAA030017\n\t.word 0xBA030014\n\t.word 0x96020012\n\t.word 0x00000000\n\t.word 0x2442FC7C\n\t.word 0x0C011F3D\n\t.word 0xA6020012\n\t.word 0x00401821\n\t.word 0x04610003\n\t.word 0x00021303\n\t.word 0x24620FFF\n\t.word 0x00021303\n\t.L801A17FC:\n\t.word 0x00021300\n\t.word 0x00621023\n\t.word 0x0C011F3D\n\t.word 0xA6020018\n\t.word 0x3C031B4E\n\t.word 0x346381B5\n\t.word 0x00430018\n\t.word 0x240305B6\n\t.word 0xA603001C\n\t.word 0x24030050\n\t.word 0x000227C3\n\t.word 0xA6030020\n\t.word 0x00004010\n\t.word 0x00081943\n\t.word 0x00641823\n\t.word 0x00032080\n\t.word 0x00832021\n\t.word 0x00041900\n\t.word 0x00641823\n\t.word 0x00031880\n\t.word 0x00431023\n\t.word 0x96030012\n\t.word 0x24420258\n\t.word 0xA602001A\n\t.word 0x96620016\n\t.word 0x8604001C\n\t.word 0x00621823\n\t.word 0x2463FE70\n\t.word 0x00041040\n\t.word 0x00441021\n\t.word 0x00021080\n\t.word 0x00441021\n\t.word 0x00021100\n\t.word 0x00441021\n\t.word 0x00021080\n\t.word 0x00441023\n\t.word 0x000212C3\n\t.word 0xA6030016\n\t.word 0x00621821\n\t.word 0x00031C00\n\t.word 0x00031403\n\t.word 0x00031FC2\n\t.word 0x00431021\n\t.word 0x00021043\n\t.word 0xA6020016\n\t.L801A18B0:\n\t.word 0x9663000C\n\t.word 0x00000000\n\t.word 0x2462FFFE\n\t.word 0x2C42001A\n\t.word 0x1040005F\n\t.word 0x30620001\n\t.word 0x1040005F\n\t.word 0x2462FFEE\n\t.word 0x00009021\n\t.word 0x3C111062\n\t.word 0x36314DD3\n\t.L801A18DC:\n\t.word 0x3C04801D\n\t.word 0x2484DFEC\n\t.word 0x3C05801A\n\t.word 0x0C02CAA1\n\t.word 0x24A512BC\n\t.word 0x00408021\n\t.word 0x0C011F3D\n\t.word 0xA600000C\n\t.word 0x00401821\n\t.word 0x04610003\n\t.word 0x00021083\n\t.word 0x24620003\n\t.word 0x00021083\n\t.L801A1910:\n\t.word 0x00021080\n\t.word 0x00621023\n\t.word 0xA602000E\n\t.word 0x8A620013\n\t.word 0x9A620010\n\t.word 0x8A630017\n\t.word 0x9A630014\n\t.word 0xAA020013\n\t.word 0xBA020010\n\t.word 0xAA030017\n\t.word 0xBA030014\n\t.word 0x96020012\n\t.word 0x00000000\n\t.word 0x2442FC18\n\t.word 0x0C011F3D\n\t.word 0xA6020012\n\t.word 0x00510018\n\t.word 0x96050010\n\t.word 0x00021FC3\n\t.word 0x24A5FE0C\n\t.word 0x00004010\n\t.word 0x00082183\n\t.word 0x00832023\n\t.word 0x00041940\n\t.word 0x00641823\n\t.word 0x00031880\n\t.word 0x00641821\n\t.word 0x000318C0\n\t.word 0x00431023\n\t.word 0x00A22821\n\t.word 0x0C011F3D\n\t.word 0xA6050010\n\t.word 0x00510018\n\t.word 0x96050012\n\t.word 0x00021FC3\n\t.word 0x24A5FE0C\n\t.word 0x00004010\n\t.word 0x00082183\n\t.word 0x00832023\n\t.word 0x00041940\n\t.word 0x00641823\n\t.word 0x00031880\n\t.word 0x00641821\n\t.word 0x000318C0\n\t.word 0x00431023\n\t.word 0x00A22821\n\t.word 0x0C011F3D\n\t.word 0xA6050012\n\t.word 0x00510018\n\t.word 0x96050014\n\t.word 0x00021FC3\n\t.word 0x24A5FE0C\n\t.word 0x00004010\n\t.word 0x00082183\n\t.word 0x00832023\n\t.word 0x00041940\n\t.word 0x00641823\n\t.word 0x00031880\n\t.word 0x00641821\n\t.word 0x000318C0\n\t.word 0x00431023\n\t.word 0x00A22821\n\t.word 0x0C011F3D\n\t.word 0xA6050014\n\t.word 0x00401821\n\t.word 0x04610003\n\t.word 0x00021283\n\t.word 0x246203FF\n\t.word 0x00021283\n\t.L801A1A24:\n\t.word 0x00021280\n\t.word 0x00621023\n\t.word 0x24420400\n\t.word 0x26520001\n\t.word 0x1A40FFA9\n\t.word 0xA602001C\n\t.word 0x9663000C\n\t.L801A1A40:\n\t.word 0x00000000\n\t.word 0x2462FFEE\n\t.L801A1A48:\n\t.word 0x2C42000F\n\t.word 0x1040006F\n\t.word 0x00031400\n\t.word 0x00021403\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x2442000F\n\t.L801A1A64:\n\t.word 0x00021103\n\t.word 0x24510001\n\t.word 0x1A200067\n\t.word 0x00009021\n\t.word 0x3C141062\n\t.word 0x36944DD3\n\t.word 0x3C04801D\n\t.L801A1A80:\n\t.word 0x2484DFEC\n\t.word 0x3C05801A\n\t.word 0x0C02CAA1\n\t.word 0x24A511D0\n\t.word 0x00408021\n\t.word 0xA600000C\n\t.word 0x8A620013\n\t.word 0x9A620010\n\t.word 0x8A630017\n\t.word 0x9A630014\n\t.word 0xAA020013\n\t.word 0xBA020010\n\t.word 0xAA030017\n\t.word 0xBA030014\n\t.word 0x96020012\n\t.word 0x00000000\n\t.word 0x2442FDA8\n\t.word 0x0C011F3D\n\t.word 0xA6020012\n\t.word 0x00540018\n\t.word 0x96050010\n\t.word 0x00021FC3\n\t.word 0x24A5FE0C\n\t.word 0x00004010\n\t.word 0x00082183\n\t.word 0x00832023\n\t.word 0x00041940\n\t.word 0x00641823\n\t.word 0x00031880\n\t.word 0x00641821\n\t.word 0x000318C0\n\t.word 0x00431023\n\t.word 0x00A22821\n\t.word 0x0C011F3D\n\t.word 0xA6050010\n\t.word 0x00540018\n\t.word 0x96050012\n\t.word 0x00021FC3\n\t.word 0x24A5FE0C\n\t.word 0x00004010\n\t.word 0x00082183\n\t.word 0x00832023\n\t.word 0x00041940\n\t.word 0x00641823\n\t.word 0x00031880\n\t.word 0x00641821\n\t.word 0x000318C0\n\t.word 0x00431023\n\t.word 0x00A22821\n\t.word 0x0C011F3D\n\t.word 0xA6050012\n\t.word 0x00540018\n\t.word 0x96050014\n\t.word 0x00021FC3\n\t.word 0x24A5FE0C\n\t.word 0x00004010\n\t.word 0x00082183\n\t.word 0x00832023\n\t.word 0x00041940\n\t.word 0x00641823\n\t.word 0x00031880\n\t.word 0x00641821\n\t.word 0x000318C0\n\t.word 0x00431023\n\t.word 0x00A22821\n\t.word 0x0C011F3D\n\t.word 0xA6050014\n\t.word 0x3C038888\n\t.word 0x34638889\n\t.word 0x00430018\n\t.word 0x00021FC3\n\t.word 0x00004010\n\t.word 0x01022021\n\t.word 0x00042103\n\t.word 0x00832023\n\t.word 0x00041900\n\t.word 0x00641823\n\t.word 0x00031840\n\t.word 0x00431023\n\t.word 0x24420019\n\t.word 0x0C011F3D\n\t.word 0xA6020016\n\t.word 0x3C0338E3\n\t.word 0x34638E39\n\t.word 0x00430018\n\t.word 0x26520001\n\t.word 0x00021FC3\n\t.word 0x00004010\n\t.word 0x00082243\n\t.word 0x00832023\n\t.word 0x000418C0\n\t.word 0x00641821\n\t.word 0x00031A00\n\t.word 0x00431023\n\t.word 0x24420600\n\t.word 0xA602001C\n\t.word 0x0251102A\n\t.word 0x1440FF9E\n\t.word 0x3C04801D\n\t.L801A1C0C:\n\t.word 0x9662000C\n\t.word 0x00000000\n\t.word 0x2442FFDB\n\t.word 0x2C420003\n\t.word 0x10400071\n\t.word 0x3C04801D\n\t.word 0x00009021\n\t.L801A1C28:\n\t.word 0x2484DFEC\n\t.word 0x3C05801A\n\t.word 0x0C02CAA1\n\t.word 0x24A510C4\n\t.word 0x00408021\n\t.word 0xA600000C\n\t.word 0x96620010\n\t.word 0x00000000\n\t.word 0xA6020010\n\t.word 0x96620016\n\t.word 0x00000000\n\t.word 0xA6020012\n\t.word 0x96620014\n\t.word 0x0C011F3D\n\t.word 0xA6020014\n\t.word 0x00401821\n\t.word 0x04610003\n\t.word 0x00021303\n\t.word 0x24620FFF\n\t.word 0x00021303\n\t.L801A1C78:\n\t.word 0x00021300\n\t.word 0x00621023\n\t.word 0x2442F800\n\t.word 0xAFA20010\n\t.word 0x0C011F3D\n\t.word 0xAFA00014\n\t.word 0x00401821\n\t.word 0x04610002\n\t.word 0x27A40010\n\t.word 0x24620FFF\n\t.L801A1CA0:\n\t.word 0x00802821\n\t.word 0x00021303\n\t.word 0x00021300\n\t.word 0x00621023\n\t.word 0x2442F800\n\t.word 0x0C00FD75\n\t.word 0xAFA20018\n\t.word 0x0C011F3D\n\t.word 0x26520001\n\t.word 0x3C035D9F\n\t.word 0x34637391\n\t.word 0x00430018\n\t.word 0x00021FC3\n\t.word 0x00004010\n\t.word 0x000821C3\n\t.word 0x00832023\n\t.word 0x00041840\n\t.word 0x00641821\n\t.word 0x00031880\n\t.word 0x00641823\n\t.word 0x00031900\n\t.word 0x00641823\n\t.word 0x00031840\n\t.word 0x00431023\n\t.word 0x8FA30010\n\t.word 0x24510190\n\t.word 0x02230018\n\t.word 0x96020010\n\t.word 0x00004012\n\t.word 0x00081B03\n\t.word 0x00431021\n\t.word 0xA6020010\n\t.word 0x8FA20018\n\t.word 0x00000000\n\t.word 0x02220018\n\t.word 0x96020014\n\t.word 0x00004012\n\t.word 0x00081B03\n\t.word 0x00431021\n\t.word 0x0C011F3D\n\t.word 0xA6020014\n\t.word 0x3C036666\n\t.word 0x34636667\n\t.word 0x00430018\n\t.word 0x00021FC3\n\t.word 0x00004010\n\t.word 0x00082103\n\t.word 0x00832023\n\t.word 0x00041880\n\t.word 0x00641821\n\t.word 0x000318C0\n\t.word 0x00431023\n\t.word 0x8FA30010\n\t.word 0x2451001E\n\t.word 0x02230018\n\t.word 0x00004012\n\t.word 0x00081303\n\t.word 0xA6020018\n\t.word 0x8FA20018\n\t.word 0x00000000\n\t.word 0x02220018\n\t.word 0x00004012\n\t.word 0x00081303\n\t.word 0x0C011F3D\n\t.word 0xA602001C\n\t.word 0x3C032AAA\n\t.word 0x3463AAAB\n\t.word 0x00430018\n\t.word 0x00021FC3\n\t.word 0x00004010\n\t.word 0x00082203\n\t.word 0x00832023\n\t.word 0x00041840\n\t.word 0x00641821\n\t.word 0x00031A40\n\t.word 0x00431023\n\t.word 0x24420900\n\t.word 0xA6020020\n\t.word 0x2A420014\n\t.word 0x1440FF92\n\t.word 0x3C04801D\n\t.L801A1DE4:\n\t.word 0x8671000C\n\t.word 0x24020025\n\t.word 0x16220020\n\t.word 0x3C04801D\n\t.word 0x2484DFEC\n\t.word 0x3C05801A\n\t.word 0x0C02CAA1\n\t.word 0x24A50F20\n\t.word 0x00408021\n\t.word 0xA600000C\n\t.word 0x96620010\n\t.word 0x00000000\n\t.word 0xA6020010\n\t.word 0x96620016\n\t.word 0x00000000\n\t.word 0xA6020012\n\t.word 0x96630014\n\t.word 0x2402027D\n\t.word 0xA602001C\n\t.word 0xA602001E\n\t.word 0xA6030014\n\t.word 0x8662000C\n\t.word 0x00000000\n\t.word 0x1451000B\n\t.word 0x3C03801D\n\t.word 0x8664000E\n\t.word 0x8C63CA9C\n\t.word 0x00041080\n\t.word 0x00441021\n\t.word 0x8C630004\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C440008\n\t.word 0x0C02FF87\n\t.word 0x00000000\n\t.L801A1E70:\n\t.word 0x8663000C\n\t.word 0x2402001C\n\t.word 0x1462001E\n\t.word 0x24020001\n\t.word 0x3C10801D\n\t.word 0x8E02CA9C\n\t.word 0x00000000\n\t.word 0x8C420004\n\t.word 0x8663000E\n\t.word 0x90420011\n\t.word 0x24710001\n\t.word 0x0051102A\n\t.word 0x14400012\n\t.word 0x3C04801D\n\t.word 0x2484DFEC\n\t.word 0x3C05801A\n\t.word 0x0C02CAA1\n\t.word 0x24A51698\n\t.word 0x00111880\n\t.word 0x8E04CA9C\n\t.word 0x00711821\n\t.word 0xA440000C\n\t.word 0xA451000E\n\t.word 0x8C840004\n\t.word 0x00031880\n\t.word 0x00641821\n\t.word 0x8C630008\n\t.word 0x00000000\n\t.word 0x90630000\n\t.word 0x00000000\n\t.word 0xA4430020\n\t.L801A1EEC:\n\t.word 0x8663000C\n\t.word 0x24020001\n\t.L801A1EF4:\n\t.word 0x14620012\n\t.word 0x00000000\n\t.word 0x86620020\n\t.word 0x27B00020\n\t.word 0x02002821\n\t.word 0x00022080\n\t.word 0x00822021\n\t.word 0x000420C0\n\t.word 0x00822023\n\t.word 0x00042080\n\t.word 0x3C02800F\n\t.word 0x2442F2D0\n\t.word 0x0C031B7B\n\t.word 0x00822021\n\t.word 0x3C04801D\n\t.word 0x2484C92C\n\t.word 0x24050100\n\t.word 0x0C0311E1\n\t.word 0x02003021\n\t.L801A1F40:\n\t.word 0x9663000C\n\t.word 0x3C04002C\n\t.word 0x24630001\n\t.word 0x00031400\n\t.word 0x0082102A\n\t.word 0x00021040\n\t.word 0xA663000C\n\t.L801A1F5C:\n\t.word 0x8FBF003C\n\t.word 0x8FB40038\n\t.word 0x8FB30034\n\t.word 0x8FB20030\n\t.word 0x8FB1002C\n\t.word 0x8FB00028\n\t.word 0x27BD0040\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x8E8 */

__asm__(".globl func_801A1F80\nfunc_801A1F80:\n\t.word 0x3C02801D\n\t.word 0x8C43DFFC\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFBF0014\n\t.word 0x9602000C\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x10400002\n\t.word 0x3402C000\n\t.word 0x00621821\n\t.L801A1FB0:\n\t.word 0x3C02801D\n\t.word 0x3C04801D\n\t.word 0x2484DFEC\n\t.word 0x0C02CADA\n\t.word 0xAC43E000\n\t.word 0x2C420001\n\t.word 0x9603000C\n\t.word 0x00021040\n\t.word 0x24630001\n\t.word 0xA603000C\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x6C */
