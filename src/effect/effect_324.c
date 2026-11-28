/**
 * @file effect_324.c
 * @brief Tonberry King Death
 */
#include "common.h"

typedef struct {
    u8 pad0[4];
    struct func_801A0000_inner *unk4;
} func_801A0000_arg0;

typedef struct func_801A0000_inner {
    u8 pad0[8];
    u8 *unk8;
} func_801A0000_inner;

extern u8 *D_801B26C8;
extern s32 D_801B26CC;
extern s32 D_801B26D0;
extern u8 D_801B26D8[];
extern u8 D_801B26E8[];
extern u8 D_801B26F8[];
extern u8 D_801B3508[];
extern u8 D_801A18B4[];
extern u8 D_801A19F0[];
extern u8 D_801C3528[];
s32 func_801A1848(u8 *arg0);
extern void func_801A15D0(void);
extern void *func_800B2A00(void *, void *, s32, s32);
extern u16 *func_800B2A84(void *, void *);
extern void func_800C3BE0(void *);
extern void func_800BB084(void *);

u8 *func_801A0000(u8 *arg0) {
    s32 i;
    u8 *q;

    D_801B26C8 = arg0;
    D_801B26CC = *(u8 *)((func_801A0000_arg0 *)arg0)->unk4->unk8;
    D_801B26D0 = *arg0;
    func_800B2A00(D_801B26E8, D_801B26D8, 16, 1);
    func_800B2A84(D_801B26E8, func_801A1848)[6] = 0;
    func_800B2A00(D_801B3508, D_801B26F8, 36, 100);
    func_800B2A84(D_801B3508, func_801A15D0)[6] = 0;
    i = 99;
    q = (u8 *)&D_801C3528;
    q += 2376;
    do {
        *(u32 *)q = 0;
        i--;
        q -= 24;
    } while (i >= 0);
    func_800C3BE0(D_801A18B4);
    func_800BB084(D_801A19F0);
    return D_801B26E8;
}

__asm__(".globl func_801A00F4\nfunc_801A00F4:\n\t.word 0x27BDFFC8\n\t.word 0xAFA40038\n\t.word 0x24040048\n\t.word 0x3C02801C\n\t.word 0xAFB7002C\n\t.word 0x24573528\n\t.word 0xAFBF0034\n\t.word 0xAFBE0030\n\t.word 0xAFB60028\n\t.word 0xAFB50024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0x0C02CDA6\n\t.word 0xAFB00010\n\t.word 0x3C03800F\n\t.word 0x8C63EC5C\n\t.word 0x00000000\n\t.word 0x30630201\n\t.word 0x146000B4\n\t.word 0x0040A021\n\t.word 0x8FA80038\n\t.word 0x00000000\n\t.word 0x8502000C\n\t.word 0x00000000\n\t.word 0x2842002F\n\t.word 0x104000AD\n\t.word 0x3C04800F\n\t.word 0x3C02801B\n\t.word 0x8C4326D0\n\t.word 0x2484F2D0\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x00441021\n\t.word 0x8C420064\n\t.word 0x00000000\n\t.word 0x8C420000\n\t.word 0x0000A821\n\t.word 0x90560000\n\t.word 0x00009821\n\t.L801A01A4:\n\t.word 0x02E01821\n\t.L801A01A8:\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x2A620064\n\t.word 0x26730001\n\t.word 0x2A620064\n\t.word 0x1440FFF9\n\t.word 0x24630018\n\t.word 0x2A620064\n\t.L801A01CC:\n\t.word 0x10400092\n\t.word 0x00138040\n\t.word 0x02138021\n\t.word 0x001080C0\n\t.word 0x02178021\n\t.word 0x24020001\n\t.word 0xAE020000\n\t.word 0x0C011F3D\n\t.word 0xA6000004\n\t.word 0x3C032AAA\n\t.word 0x3463AAAB\n\t.word 0x00430018\n\t.word 0x00021FC3\n\t.word 0x00004010\n\t.word 0x00082203\n\t.word 0x00832023\n\t.word 0x00041840\n\t.word 0x00641821\n\t.word 0x8FA80038\n\t.word 0x00031A40\n\t.word 0x8504000C\n\t.word 0x00431023\n\t.word 0x00041880\n\t.word 0x00641821\n\t.word 0x000318C0\n\t.word 0x2463F800\n\t.word 0x00431023\n\t.word 0x12C00010\n\t.word 0xA6020006\n\t.word 0x0C011F3D\n\t.word 0x00000000\n\t.word 0x0056001A\n\t.word 0x16C00002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801A0258:\n\t.word 0x2401FFFF\n\t.word 0x16C10004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801A0270:\n\t.word 0x00009010\n\t.word 0x080680A0\n\t.word 0x00000000\n\t.L801A027C:\n\t.word 0x00009021\n\t.L801A0280:\n\t.word 0x0C011F3D\n\t.word 0x00000000\n\t.word 0x04410002\n\t.word 0x00403021\n\t.word 0x24460FFF\n\t.L801A0294:\n\t.word 0x02402821\n\t.word 0x00063303\n\t.word 0x00063300\n\t.word 0x00463023\n\t.word 0x3C02801B\n\t.word 0x00138840\n\t.word 0x02338821\n\t.word 0x001188C0\n\t.word 0x02F18821\n\t.word 0x26270008\n\t.word 0x3C04800F\n\t.word 0x8C4326D0\n\t.word 0x2484F2D0\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x0C02CE58\n\t.word 0x00442021\n\t.word 0x8FA80038\n\t.word 0x00000000\n\t.word 0x8503000C\n\t.word 0x00000000\n\t.word 0x00031040\n\t.word 0x00431021\n\t.word 0x240300FA\n\t.word 0x0C011F3D\n\t.word 0x00629023\n\t.word 0x00128040\n\t.word 0x0050001A\n\t.word 0x16000002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801A031C:\n\t.word 0x2401FFFF\n\t.word 0x16010004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801A0334:\n\t.word 0x00001810\n\t.word 0x96220008\n\t.word 0x00721823\n\t.word 0x00431021\n\t.word 0x0C011F3D\n\t.word 0xA6220008\n\t.word 0x0050001A\n\t.word 0x16000002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801A035C:\n\t.word 0x2401FFFF\n\t.word 0x16010004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801A0374:\n\t.word 0x00001810\n\t.word 0x9622000A\n\t.word 0x00721823\n\t.word 0x00431021\n\t.word 0x0C011F3D\n\t.word 0xA622000A\n\t.word 0x0050001A\n\t.word 0x16000002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801A039C:\n\t.word 0x2401FFFF\n\t.word 0x16010004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801A03B4:\n\t.word 0x00001810\n\t.word 0x9622000C\n\t.word 0x00721823\n\t.word 0x00431021\n\t.word 0x0C011F3D\n\t.word 0xA622000C\n\t.word 0x3C0351EB\n\t.word 0x3463851F\n\t.word 0x00430018\n\t.word 0x26B50001\n\t.word 0x00021FC3\n\t.word 0x00004010\n\t.word 0x000820C3\n\t.word 0x00832023\n\t.word 0x00041840\n\t.word 0x00641821\n\t.word 0x000318C0\n\t.word 0x00641821\n\t.word 0x00431023\n\t.word 0x24420005\n\t.word 0x00021023\n\t.word 0xA6220012\n\t.word 0x2AA20002\n\t.word 0x1440FF64\n\t.word 0x00009821\n\t.L801A0418:\n\t.word 0x0C02CDA6\n\t.word 0x240400B4\n\t.word 0x0000B021\n\t.word 0x00408021\n\t.word 0x3C02801B\n\t.word 0x24421EAC\n\t.word 0xAE020000\n\t.word 0x3C02800F\n\t.word 0xA6000024\n\t.word 0x244602C8\n\t.word 0x8CC30000\n\t.word 0x8CC40004\n\t.word 0x8CC50008\n\t.word 0xAE830008\n\t.word 0xAE84000C\n\t.word 0xAE850010\n\t.word 0x8CC3000C\n\t.word 0x8CC40010\n\t.word 0x8CC50014\n\t.word 0xAE830014\n\t.word 0xAE840018\n\t.word 0xAE85001C\n\t.word 0x8CC30018\n\t.word 0x8CC4001C\n\t.word 0xAE830020\n\t.word 0xAE840024\n\t.word 0x26820008\n\t.word 0x8C4C0000\n\t.word 0x8C4D0004\n\t.word 0x48CC4000\n\t.word 0x48CD4800\n\t.word 0x8C4C0008\n\t.word 0x8C4D000C\n\t.word 0x8C4E0010\n\t.word 0x48CC5000\n\t.word 0x48CD5800\n\t.word 0x48CE6000\n\t.word 0x8C4C0014\n\t.word 0x8C4D0018\n\t.word 0x48CC6800\n\t.word 0x8C4E001C\n\t.word 0x48CD7000\n\t.word 0x48CE7800\n\t.word 0x02C09821\n\t.word 0x26920038\n\t.word 0x3C1E801C\n\t.word 0x02E08821\n\t.L801A04D4:\n\t.word 0x8E220000\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x10400053\n\t.word 0x26220008\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A4A2012\n\t.word 0x96280006\n\t.word 0x00000000\n\t.word 0x310CFFFF\n\t.word 0x48CC0000\n\t.word 0x48CC1000\n\t.word 0x48CC2000\n\t.word 0x48C00800\n\t.word 0x48C01800\n\t.word 0x96220004\n\t.word 0x00000000\n\t.word 0xA6020004\n\t.word 0xEA590000\n\t.word 0xEA5A0004\n\t.word 0xEA5B0008\n\t.word 0x02402021\n\t.word 0x0C00FD75\n\t.word 0x26850028\n\t.word 0x96220006\n\t.word 0x8E830028\n\t.word 0x00021400\n\t.word 0x000214C3\n\t.word 0x0002A823\n\t.word 0x00750018\n\t.word 0x00001812\n\t.word 0x8E82002C\n\t.word 0x00000000\n\t.word 0x00550018\n\t.word 0x00002012\n\t.word 0x8E820030\n\t.word 0x00000000\n\t.word 0x00550018\n\t.word 0x8E820038\n\t.word 0x00031B03\n\t.word 0x00431021\n\t.word 0xAE820038\n\t.word 0x8E82003C\n\t.word 0x00041B03\n\t.word 0x00431021\n\t.word 0xAE82003C\n\t.word 0x8E820040\n\t.word 0x00002812\n\t.word 0x00051B03\n\t.word 0x00431021\n\t.word 0xAE820040\n\t.word 0x8E4C0000\n\t.word 0x8E4D0004\n\t.word 0x8E4E0008\n\t.word 0x48CC2800\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x02002021\n\t.word 0x24060002\n\t.word 0x3C028010\n\t.word 0x8C45A5E8\n\t.word 0x8FC73518\n\t.word 0x0C032784\n\t.word 0x24A50044\n\t.word 0x3C03800F\n\t.word 0x8C63EC5C\n\t.word 0x00000000\n\t.word 0x30630201\n\t.word 0x1460000F\n\t.word 0xAFC23518\n\t.word 0x86020028\n\t.word 0x00000000\n\t.word 0x04410003\n\t.word 0x00000000\n\t.word 0x0806818C\n\t.word 0xAE200000\n\t.L801A0610:\n\t.word 0x26D60001\n\t.word 0x96220004\n\t.word 0x9623000A\n\t.word 0x96240012\n\t.word 0x24420001\n\t.word 0x00641821\n\t.word 0xA6220004\n\t.word 0xA623000A\n\t.L801A0630:\n\t.word 0x26730001\n\t.word 0x2A620064\n\t.word 0x1440FFA6\n\t.word 0x26310018\n\t.word 0x0C02CDAE\n\t.word 0x240400B4\n\t.word 0x0C02CDAE\n\t.word 0x24040048\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x14400007\n\t.word 0x00001021\n\t.word 0x8FA80038\n\t.word 0x2EC20001\n\t.word 0x9503000C\n\t.word 0x00021040\n\t.word 0x24630001\n\t.word 0xA503000C\n\t.L801A0680:\n\t.word 0x8FBF0034\n\t.word 0x8FBE0030\n\t.word 0x8FB7002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0038\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x5C0 */

__asm__(".globl func_801A06B4\nfunc_801A06B4:\n\t.word 0x27BDFFC8\n\t.word 0xAFA40038\n\t.word 0x24040048\n\t.word 0x3C02801C\n\t.word 0xAFB7002C\n\t.word 0x24573528\n\t.word 0xAFBF0034\n\t.word 0xAFBE0030\n\t.word 0xAFB60028\n\t.word 0xAFB50024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0x0C02CDA6\n\t.word 0xAFB00010\n\t.word 0x3C03800F\n\t.word 0x8C63EC5C\n\t.word 0x00000000\n\t.word 0x30630201\n\t.word 0x146000A0\n\t.word 0x0040A021\n\t.word 0x8FA80038\n\t.word 0x00000000\n\t.word 0x8502000C\n\t.word 0x00000000\n\t.word 0x2842002F\n\t.word 0x10400099\n\t.word 0x3C04800F\n\t.word 0x3C02801B\n\t.word 0x8C4326D0\n\t.word 0x2484F2D0\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x00441021\n\t.word 0x8C420064\n\t.word 0x0000A821\n\t.word 0x8C420000\n\t.word 0x0080F021\n\t.word 0x90560000\n\t.word 0x00009821\n\t.L801A0764:\n\t.word 0x02E01821\n\t.L801A0768:\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x2A620064\n\t.word 0x26730001\n\t.word 0x2A620064\n\t.word 0x1440FFF9\n\t.word 0x24630018\n\t.word 0x2A620064\n\t.L801A078C:\n\t.word 0x1040007E\n\t.word 0x00138040\n\t.word 0x02138021\n\t.word 0x001080C0\n\t.word 0x02178021\n\t.word 0x24020002\n\t.word 0xAE020000\n\t.word 0x0C011F3D\n\t.word 0xA6000004\n\t.word 0x3C032AAA\n\t.word 0x3463AAAB\n\t.word 0x00430018\n\t.word 0x00021FC3\n\t.word 0x00004010\n\t.word 0x00082203\n\t.word 0x00832023\n\t.word 0x00041840\n\t.word 0x00641821\n\t.word 0x8FA80038\n\t.word 0x00031A40\n\t.word 0x8504000C\n\t.word 0x00431023\n\t.word 0x00042140\n\t.word 0x2484FD00\n\t.word 0x00441023\n\t.word 0x12C00010\n\t.word 0xA6020006\n\t.word 0x0C011F3D\n\t.word 0x00000000\n\t.word 0x0056001A\n\t.word 0x16C00002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801A0810:\n\t.word 0x2401FFFF\n\t.word 0x16C10004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801A0828:\n\t.word 0x00009010\n\t.word 0x0806820E\n\t.word 0x00000000\n\t.L801A0834:\n\t.word 0x00009021\n\t.L801A0838:\n\t.word 0x0C011F3D\n\t.word 0x00000000\n\t.word 0x04410002\n\t.word 0x00403021\n\t.word 0x24460FFF\n\t.L801A084C:\n\t.word 0x02402821\n\t.word 0x00063303\n\t.word 0x00063300\n\t.word 0x00463023\n\t.word 0x3C02801B\n\t.word 0x00138840\n\t.word 0x02338821\n\t.word 0x001188C0\n\t.word 0x02F18821\n\t.word 0x8C4226D0\n\t.word 0x26270008\n\t.word 0x00022080\n\t.word 0x00822021\n\t.word 0x000420C0\n\t.word 0x00822023\n\t.word 0x00042080\n\t.word 0x0C02CE58\n\t.word 0x009E2021\n\t.word 0x8FA80038\n\t.word 0x00000000\n\t.word 0x8503000C\n\t.word 0x00000000\n\t.word 0x00031040\n\t.word 0x00431021\n\t.word 0x2403012C\n\t.word 0x0C011F3D\n\t.word 0x00629023\n\t.word 0x00128040\n\t.word 0x0050001A\n\t.word 0x16000002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801A08CC:\n\t.word 0x2401FFFF\n\t.word 0x16010004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801A08E4:\n\t.word 0x00001810\n\t.word 0x96220008\n\t.word 0x00721823\n\t.word 0x00431021\n\t.word 0x0C011F3D\n\t.word 0xA6220008\n\t.word 0x0050001A\n\t.word 0x16000002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801A090C:\n\t.word 0x2401FFFF\n\t.word 0x16010004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801A0924:\n\t.word 0x00001810\n\t.word 0x9622000A\n\t.word 0x00721823\n\t.word 0x00431021\n\t.word 0x0C011F3D\n\t.word 0xA622000A\n\t.word 0x0050001A\n\t.word 0x16000002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801A094C:\n\t.word 0x2401FFFF\n\t.word 0x16010004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801A0964:\n\t.word 0x00001810\n\t.word 0x26B50001\n\t.word 0x9622000C\n\t.word 0x00721823\n\t.word 0x00431021\n\t.word 0xA622000C\n\t.word 0x2AA20002\n\t.word 0x1440FF78\n\t.word 0x00009821\n\t.L801A0988:\n\t.word 0x0C02CDA6\n\t.word 0x240400B4\n\t.word 0x0000B021\n\t.word 0x00408021\n\t.word 0x3C02801B\n\t.word 0x24422024\n\t.word 0xAE020000\n\t.word 0x3C02800F\n\t.word 0xA6000024\n\t.word 0x244602C8\n\t.word 0x8CC30000\n\t.word 0x8CC40004\n\t.word 0x8CC50008\n\t.word 0xAE830008\n\t.word 0xAE84000C\n\t.word 0xAE850010\n\t.word 0x8CC3000C\n\t.word 0x8CC40010\n\t.word 0x8CC50014\n\t.word 0xAE830014\n\t.word 0xAE840018\n\t.word 0xAE85001C\n\t.word 0x8CC30018\n\t.word 0x8CC4001C\n\t.word 0xAE830020\n\t.word 0xAE840024\n\t.word 0x26820008\n\t.word 0x8C4C0000\n\t.word 0x8C4D0004\n\t.word 0x48CC4000\n\t.word 0x48CD4800\n\t.word 0x8C4C0008\n\t.word 0x8C4D000C\n\t.word 0x8C4E0010\n\t.word 0x48CC5000\n\t.word 0x48CD5800\n\t.word 0x48CE6000\n\t.word 0x8C4C0014\n\t.word 0x8C4D0018\n\t.word 0x48CC6800\n\t.word 0x8C4E001C\n\t.word 0x48CD7000\n\t.word 0x48CE7800\n\t.word 0x02C09821\n\t.word 0x26920038\n\t.word 0x3C1E801C\n\t.word 0x02E08821\n\t.L801A0A44:\n\t.word 0x8E220000\n\t.word 0x00000000\n\t.word 0x30420002\n\t.word 0x1040004F\n\t.word 0x26220008\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A4A2012\n\t.word 0x96280006\n\t.word 0x00000000\n\t.word 0x310CFFFF\n\t.word 0x48CC0000\n\t.word 0x48CC1000\n\t.word 0x48CC2000\n\t.word 0x48C00800\n\t.word 0x48C01800\n\t.word 0x96220004\n\t.word 0x00000000\n\t.word 0xA6020004\n\t.word 0xEA590000\n\t.word 0xEA5A0004\n\t.word 0xEA5B0008\n\t.word 0x02402021\n\t.word 0x0C00FD75\n\t.word 0x26850028\n\t.word 0x96220006\n\t.word 0x8E830028\n\t.word 0x00021400\n\t.word 0x000214C3\n\t.word 0x0002A823\n\t.word 0x00750018\n\t.word 0x00001812\n\t.word 0x8E82002C\n\t.word 0x00000000\n\t.word 0x00550018\n\t.word 0x00002012\n\t.word 0x8E820030\n\t.word 0x00000000\n\t.word 0x00550018\n\t.word 0x8E820038\n\t.word 0x00031B03\n\t.word 0x00431021\n\t.word 0xAE820038\n\t.word 0x8E82003C\n\t.word 0x00041B03\n\t.word 0x00431021\n\t.word 0xAE82003C\n\t.word 0x8E820040\n\t.word 0x00002812\n\t.word 0x00051B03\n\t.word 0x00431021\n\t.word 0xAE820040\n\t.word 0x8E4C0000\n\t.word 0x8E4D0004\n\t.word 0x8E4E0008\n\t.word 0x48CC2800\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x02002021\n\t.word 0x24060002\n\t.word 0x3C028010\n\t.word 0x8C45A5E8\n\t.word 0x8FC73518\n\t.word 0x0C032784\n\t.word 0x24A50044\n\t.word 0x3C03800F\n\t.word 0x8C63EC5C\n\t.word 0x00000000\n\t.word 0x30630201\n\t.word 0x1460000B\n\t.word 0xAFC23518\n\t.word 0x86020028\n\t.word 0x00000000\n\t.word 0x04410003\n\t.word 0x00000000\n\t.word 0x080682E4\n\t.word 0xAE200000\n\t.L801A0B80:\n\t.word 0x96220004\n\t.word 0x26D60001\n\t.word 0x24420001\n\t.word 0xA6220004\n\t.L801A0B90:\n\t.word 0x26730001\n\t.word 0x2A620064\n\t.word 0x1440FFAA\n\t.word 0x26310018\n\t.word 0x0C02CDAE\n\t.word 0x240400B4\n\t.word 0x0C02CDAE\n\t.word 0x24040048\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x14400007\n\t.word 0x00001021\n\t.word 0x8FA80038\n\t.word 0x2EC20001\n\t.word 0x9503000C\n\t.word 0x00021040\n\t.word 0x24630001\n\t.word 0xA503000C\n\t.L801A0BE0:\n\t.word 0x8FBF0034\n\t.word 0x8FBE0030\n\t.word 0x8FB7002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0038\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x560 */

__asm__(".globl func_801A0C14\nfunc_801A0C14:\n\t.word 0x00804021\n\t.word 0x8503000C\n\t.word 0x8507000E\n\t.word 0x28620004\n\t.word 0x10400020\n\t.word 0x24021000\n\t.word 0x00031A80\n\t.word 0x00433023\n\t.word 0x3C02800E\n\t.word 0x24423D10\n\t.word 0x90490000\n\t.word 0x904A0001\n\t.word 0x904B0002\n\t.word 0x00096100\n\t.word 0x000A6900\n\t.word 0x000B7100\n\t.word 0x48CCA800\n\t.word 0x48CDB000\n\t.word 0x48CEB800\n\t.word 0x3C09801B\n\t.word 0x25292664\n\t.word 0xC9260000\n\t.word 0x48864000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A780010\n\t.word 0x00071080\n\t.word 0x00471021\n\t.word 0x000210C0\n\t.word 0x00471023\n\t.word 0x00021080\n\t.word 0x3C03800F\n\t.word 0x2463F2F8\n\t.word 0x00431021\n\t.word 0xE8560000\n\t.word 0x08068368\n\t.word 0x3C03800F\n\t.L801A0CA8:\n\t.word 0x2862002A\n\t.word 0x14400021\n\t.word 0x3C022AAA\n\t.word 0x2462FFD6\n\t.word 0x00023240\n\t.word 0x00005021\n\t.word 0x01405821\n\t.word 0x01404821\n\t.word 0x000A6100\n\t.word 0x000B6900\n\t.word 0x00097100\n\t.word 0x48CCA800\n\t.word 0x48CDB000\n\t.word 0x48CEB800\n\t.word 0x8503001C\n\t.word 0x3C02801B\n\t.word 0x24422664\n\t.word 0x00031880\n\t.word 0x00621821\n\t.word 0xC8660000\n\t.word 0x48864000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A780010\n\t.word 0x00071080\n\t.word 0x00471021\n\t.word 0x000210C0\n\t.word 0x00471023\n\t.word 0x00021080\n\t.word 0x3C03800F\n\t.word 0x2463F2F8\n\t.word 0x00431021\n\t.word 0xE8560000\n\t.word 0x08068368\n\t.word 0x3C03800F\n\t.L801A0D34:\n\t.word 0x3442AAAB\n\t.word 0x2463FFFC\n\t.word 0x00620018\n\t.word 0x000317C3\n\t.word 0x3C05800F\n\t.word 0x24A5F2F8\n\t.word 0x00005010\n\t.word 0x000A2083\n\t.word 0x00823023\n\t.word 0x00061040\n\t.word 0x00461021\n\t.word 0x000210C0\n\t.word 0x00623023\n\t.word 0x00071880\n\t.word 0x00671821\n\t.word 0x000318C0\n\t.word 0x00671823\n\t.word 0x00031880\n\t.word 0x3C04801B\n\t.word 0x24842664\n\t.word 0x00061080\n\t.word 0x00441021\n\t.word 0x8C420000\n\t.word 0x00651821\n\t.word 0xAC620000\n\t.word 0xA506001C\n\t.word 0x3C03800F\n\t.L801A0DA0:\n\t.word 0x2463F2D0\n\t.word 0x00071080\n\t.word 0x00471021\n\t.word 0x000210C0\n\t.word 0x00471023\n\t.word 0x00021080\n\t.word 0x00432021\n\t.word 0x3C03800F\n\t.word 0x94820000\n\t.word 0x8C63EC5C\n\t.word 0x34420800\n\t.word 0x30630201\n\t.word 0x1460000F\n\t.word 0xA4820000\n\t.word 0x9502000C\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA502000C\n\t.word 0x00021400\n\t.word 0x00021403\n\t.word 0x28420032\n\t.word 0x14400007\n\t.word 0x00001021\n\t.word 0x94830000\n\t.word 0x24020002\n\t.word 0x3063F7FF\n\t.word 0x08068385\n\t.word 0xA4830000\n\t.L801A0E10:\n\t.word 0x00001021\n\t.L801A0E14:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x208 */

typedef struct { s32 a, b, c, d; } Copy4;
typedef struct { Copy4 x, y; } Copy8;

typedef struct {
    u8 pad0[4];
    u8 **list;
} Head;

void func_801A0E1C(Head *arg0, Copy8 *arg1) {
    u8 *base = *arg0->list;
    u8 *src = base + 0x10;
    s32 i;

    for (i = 0; i < (s32)*(u8 *)base; i++) {
        arg1[i] = *(Copy8 *)(src + i * 0x30 + 0x10);
    }
}

void func_801A0EA4(Head *arg0, Copy8 *arg1) {
    u8 *base = *arg0->list;
    u8 *src = base + 0x10;
    s32 i;

    for (i = 0; i < (s32)*(u8 *)base; i++) {
        *(Copy8 *)(src + i * 0x30 + 0x10) = arg1[i];
    }
}

extern u8 D_800F02C8;
extern void *D_800F085C;
extern void *D_800FA4FC;
extern void *D_800FA5E8;
extern s32 D_800FA5F0;

extern u8 *func_800B3698(s32);
extern void CompMatrix(u8 *, u8 *, u8 *);
extern void func_800BD1B4(u8 *, u8 *);
extern s32 func_800BB1B4(s32, u8 *, u8 *, s32, s32);
extern void func_800B36B8(s32);

void func_801A0F2C(u8 *arg0) {
    u8 *s2;
    u8 *s0 = func_800B3698(0x4C);
    void *v1, *v2;
    s32 arg5;
    u8 *a2val;
    u8 *pa2;
    u8 v;
    a2val = s0;
    s2 = arg0 + 0x60;
    CompMatrix(&D_800F02C8, arg0 + 0x40, a2val);
    func_800BD1B4(s2, s0);
    *(u16 *)(s0 + 0x38) = 0x140;
    v1 = D_800F085C;
    v2 = D_800FA4FC;
    *(u16 *)(s0 + 0x34) = 0;
    *(u16 *)(s0 + 0x36) = 0;
    *(u16 *)(s0 + 0x3A) = 0xD8;
    *(void **)(s0 + 0x24) = v1;
    *(void **)(s0 + 0x30) = v2;
    *(s32 *)(s0 + 0x3C) = *(s32 *)(arg0 + 0x28);
    *(s32 *)(s0 + 0x40) = *(s32 *)(arg0 + 0x7C);
    v = arg0[7];
    s0[0x4A] = v;
    s0[0x49] = v;
    s0[0x48] = v;
    arg5 = D_800FA5F0;
    pa2 = *(u8 **)&D_800FA5E8 + 0x44;
    D_800FA5F0 = func_800BB1B4(*(s32 *)(s2 + 4), s0 + 0x20, pa2, 4, arg5);
    func_800B36B8(0x4C);
}

__asm__(".globl func_801A101C\nfunc_801A101C:\n\t.word 0x27BDFFA8\n\t.word 0xAFB50044\n\t.word 0x0080A821\n\t.word 0xAFBF0054\n\t.word 0xAFBE0050\n\t.word 0xAFB7004C\n\t.word 0xAFB60048\n\t.word 0xAFB40040\n\t.word 0xAFB3003C\n\t.word 0xAFB20038\n\t.word 0xAFB10034\n\t.word 0xAFB00030\n\t.word 0x86A2000C\n\t.word 0x00000000\n\t.word 0x1440002D\n\t.word 0x3C10801B\n\t.word 0x3C11801B\n\t.word 0x3C05801C\n\t.word 0x24A53E88\n\t.word 0x3C10800F\n\t.word 0x8E2226D0\n\t.word 0x2610F330\n\t.word 0x00022080\n\t.word 0x00822021\n\t.word 0x000420C0\n\t.word 0x00822023\n\t.word 0x00042080\n\t.word 0x0C068387\n\t.word 0x00902021\n\t.word 0x8E2326D0\n\t.word 0x2610FFA0\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x00501021\n\t.word 0x8C43007C\n\t.word 0x2404FFFD\n\t.word 0x00641824\n\t.word 0xAC43007C\n\t.word 0x3C03801C\n\t.word 0x24675288\n\t.word 0x8C440040\n\t.word 0x8C450044\n\t.word 0x8C460048\n\t.word 0xACE40000\n\t.word 0xACE50004\n\t.word 0xACE60008\n\t.word 0x8C44004C\n\t.word 0x8C450050\n\t.word 0x8C460054\n\t.word 0xACE4000C\n\t.word 0xACE50010\n\t.word 0xACE60014\n\t.word 0x8C440058\n\t.word 0x8C45005C\n\t.word 0xACE40018\n\t.word 0xACE5001C\n\t.word 0x3C10801B\n\t.L801A110C:\n\t.word 0x3C02801C\n\t.word 0x245E4888\n\t.word 0x8E0226D0\n\t.word 0x03C02821\n\t.word 0x00022080\n\t.word 0x00822021\n\t.word 0x000420C0\n\t.word 0x00822023\n\t.word 0x00042080\n\t.word 0x3C02800F\n\t.word 0x2452F330\n\t.word 0x0C068387\n\t.word 0x00922021\n\t.word 0x2651FFA0\n\t.word 0x8E0326D0\n\t.word 0x2654FFC8\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x00513821\n\t.word 0x00541021\n\t.word 0x86A3000C\n\t.word 0x8CF6007C\n\t.word 0x8C570000\n\t.word 0x28630007\n\t.word 0x1460002B\n\t.word 0x3C05801C\n\t.word 0x8E0326D0\n\t.word 0x8CE20040\n\t.word 0x8CE40044\n\t.word 0x8CE50048\n\t.word 0x8CE6004C\n\t.word 0xAFA20010\n\t.word 0xAFA40014\n\t.word 0xAFA50018\n\t.word 0xAFA6001C\n\t.word 0x8CE20050\n\t.word 0x8CE40054\n\t.word 0x8CE50058\n\t.word 0x8CE6005C\n\t.word 0xAFA20020\n\t.word 0xAFA40024\n\t.word 0xAFA50028\n\t.word 0xAFA6002C\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x00511021\n\t.word 0x3C03801C\n\t.word 0x24675288\n\t.word 0x8CE40000\n\t.word 0x8CE50004\n\t.word 0x8CE60008\n\t.word 0xAC440040\n\t.word 0xAC450044\n\t.word 0xAC460048\n\t.word 0x8CE4000C\n\t.word 0x8CE50010\n\t.word 0x8CE60014\n\t.word 0xAC44004C\n\t.word 0xAC450050\n\t.word 0xAC460054\n\t.word 0x8CE40018\n\t.word 0x8CE5001C\n\t.word 0xAC440058\n\t.word 0xAC45005C\n\t.word 0x3C05801C\n\t.L801A1228:\n\t.word 0x24A53E88\n\t.word 0x8E0326D0\n\t.word 0x24130002\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x00522021\n\t.word 0x00511021\n\t.word 0x0C0683A9\n\t.word 0xAC53007C\n\t.word 0x86A4000C\n\t.word 0x00000000\n\t.word 0x28820010\n\t.word 0x1440002B\n\t.word 0x00003021\n\t.word 0x2484FFF0\n\t.word 0x00042200\n\t.word 0x00C04021\n\t.word 0x00C04821\n\t.word 0x00066100\n\t.word 0x00086900\n\t.word 0x00097100\n\t.word 0x48CCA800\n\t.word 0x48CDB000\n\t.word 0x48CEB800\n\t.word 0x8E0326D0\n\t.word 0x00000000\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x00541021\n\t.word 0xC8460000\n\t.word 0x48844000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A780010\n\t.word 0xE8560000\n\t.word 0x8E0326D0\n\t.word 0x00000000\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x00511021\n\t.word 0xA053002B\n\t.word 0x8E0326D0\n\t.word 0x00000000\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x00511021\n\t.word 0xA0400007\n\t.L801A1314:\n\t.word 0x8E0226D0\n\t.word 0x00000000\n\t.word 0x00022080\n\t.word 0x00822021\n\t.word 0x000420C0\n\t.word 0x00822023\n\t.word 0x00042080\n\t.word 0x0C0683CB\n\t.word 0x00912021\n\t.word 0x8E0226D0\n\t.word 0x03C02821\n\t.word 0x00022080\n\t.word 0x00822021\n\t.word 0x000420C0\n\t.word 0x00822023\n\t.word 0x00042080\n\t.word 0x0C0683A9\n\t.word 0x00922021\n\t.word 0x8E0326D0\n\t.word 0x00000000\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x00511821\n\t.word 0x00541021\n\t.word 0xAC76007C\n\t.word 0xAC570000\n\t.word 0x86A2000C\n\t.word 0x00000000\n\t.word 0x28420007\n\t.word 0x1440001A\n\t.word 0x3C02800F\n\t.word 0x8E0326D0\n\t.word 0x00000000\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x00511021\n\t.word 0x8FA30010\n\t.word 0x8FA40014\n\t.word 0x8FA50018\n\t.word 0x8FA6001C\n\t.word 0xAC430040\n\t.word 0xAC440044\n\t.word 0xAC450048\n\t.word 0xAC46004C\n\t.word 0x8FA30020\n\t.word 0x8FA40024\n\t.word 0x8FA50028\n\t.word 0x8FA6002C\n\t.word 0xAC430050\n\t.word 0xAC440054\n\t.word 0xAC450058\n\t.word 0xAC46005C\n\t.word 0x3C02800F\n\t.L801A1400:\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x14400008\n\t.word 0x00001021\n\t.word 0x96A3000C\n\t.word 0x3C040020\n\t.word 0x24630001\n\t.word 0x00031400\n\t.word 0x0082102A\n\t.word 0x00021040\n\t.word 0xA6A3000C\n\t.L801A1430:\n\t.word 0x8FBF0054\n\t.word 0x8FBE0050\n\t.word 0x8FB7004C\n\t.word 0x8FB60048\n\t.word 0x8FB50044\n\t.word 0x8FB40040\n\t.word 0x8FB3003C\n\t.word 0x8FB20038\n\t.word 0x8FB10034\n\t.word 0x8FB00030\n\t.word 0x27BD0058\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x448 */

__asm__(".globl func_801A1464\nfunc_801A1464:\n\t.word 0x27BDFFA8\n\t.word 0xAFB20050\n\t.word 0x00809021\n\t.word 0x27A40010\n\t.word 0xAFB00048\n\t.word 0x27B00018\n\t.word 0xAFBF0054\n\t.word 0xAFB1004C\n\t.word 0xA7A00010\n\t.word 0x8642000E\n\t.word 0x02002821\n\t.word 0xA7A00014\n\t.word 0x000212C0\n\t.word 0x0C01049D\n\t.word 0xA7A20012\n\t.word 0x02002021\n\t.word 0x8642001C\n\t.word 0x27A50038\n\t.word 0xAFA20040\n\t.word 0xAFA2003C\n\t.word 0x0C010159\n\t.word 0xAFA20038\n\t.word 0x3C04801C\n\t.word 0x9646001C\n\t.word 0x248452A8\n\t.word 0x00063400\n\t.word 0x00062C03\n\t.word 0x00063503\n\t.word 0x0C0325B9\n\t.word 0x00063023\n\t.word 0x00402021\n\t.word 0x8642000E\n\t.word 0x8C830014\n\t.word 0x14400002\n\t.word 0x246200C8\n\t.word 0x2462FF38\n\t.L801A14F4:\n\t.word 0xAFA2002C\n\t.word 0x8C820018\n\t.word 0x27B00018\n\t.word 0x2442FFC4\n\t.word 0xAFA20030\n\t.word 0x8C82001C\n\t.word 0x02002021\n\t.word 0x0C0101A9\n\t.word 0xAFA20034\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x0C02CDA6\n\t.word 0x240400B4\n\t.word 0x00408821\n\t.word 0x02202021\n\t.word 0x24060002\n\t.word 0x3C02801B\n\t.word 0x24421E50\n\t.word 0xAE220000\n\t.word 0x24020008\n\t.word 0x9643000C\n\t.word 0x3C10801C\n\t.word 0xA6220024\n\t.word 0x3C028010\n\t.word 0x8C45A5E8\n\t.word 0x8E073518\n\t.word 0x24A50044\n\t.word 0x0C032784\n\t.word 0xA6230004\n\t.word 0x240400B4\n\t.word 0x0C02CDAE\n\t.word 0xAE023518\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x1440000A\n\t.word 0x00000000\n\t.word 0x9642000C\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA642000C\n\t.word 0x96220028\n\t.word 0x00000000\n\t.word 0x00021382\n\t.word 0x0806856D\n\t.word 0x30420002\n\t.L801A15B0:\n\t.word 0x00001021\n\t.L801A15B4:\n\t.word 0x8FBF0054\n\t.word 0x8FB20050\n\t.word 0x8FB1004C\n\t.word 0x8FB00048\n\t.word 0x27BD0058\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x16C */

__asm__(".globl func_801A15D0\nfunc_801A15D0:\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x00808821\n\t.word 0x240500F0\n\t.word 0x3C02801B\n\t.word 0x24061000\n\t.word 0x3C07801C\n\t.word 0x8C4226D0\n\t.word 0x24E752A8\n\t.word 0xAFBF001C\n\t.word 0xAFB20018\n\t.word 0xAFB00010\n\t.word 0x00022080\n\t.word 0x00822021\n\t.word 0x000420C0\n\t.word 0x00822023\n\t.word 0x00042080\n\t.word 0x3C02800F\n\t.word 0x2442F2D0\n\t.word 0x0C02CE58\n\t.word 0x00822021\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x1440007D\n\t.word 0x00001021\n\t.word 0x8622000C\n\t.word 0x00000000\n\t.word 0x14400007\n\t.word 0x3C04801B\n\t.word 0x24842428\n\t.word 0x24050001\n\t.word 0x0C00C24F\n\t.word 0x24060080\n\t.word 0x3C03801C\n\t.word 0xAC6252B0\n\t.L801A1664:\n\t.word 0x8630000C\n\t.word 0x2402000C\n\t.word 0x16020010\n\t.word 0x3C02801B\n\t.word 0x24523508\n\t.word 0x02402021\n\t.word 0x3C05801A\n\t.word 0x0C02CAA1\n\t.word 0x24A500F4\n\t.word 0xA440000C\n\t.word 0x8622000C\n\t.word 0x00000000\n\t.word 0x14500006\n\t.word 0xA620000E\n\t.word 0x02402021\n\t.word 0x3C05801A\n\t.word 0x0C02CAA1\n\t.word 0x24A506B4\n\t.word 0xA440000C\n\t.L801A16B0:\n\t.word 0x8623000C\n\t.word 0x24020008\n\t.word 0x1462000D\n\t.word 0x24020012\n\t.word 0x3C04801B\n\t.word 0x24843508\n\t.word 0x3C05801A\n\t.word 0x0C02CAA1\n\t.word 0x24A50C14\n\t.word 0x3C03801B\n\t.word 0x946326D0\n\t.word 0x00402021\n\t.word 0xA480000C\n\t.word 0xA483000E\n\t.word 0x8623000C\n\t.word 0x24020012\n\t.L801A16F0:\n\t.word 0x14620006\n\t.word 0x3C04801B\n\t.word 0x24843508\n\t.word 0x3C05801A\n\t.word 0x0C02CAA1\n\t.word 0x24A5101C\n\t.word 0xA440000C\n\t.L801A170C:\n\t.word 0x9623000C\n\t.word 0x00000000\n\t.word 0x2462FF83\n\t.word 0x2C42000B\n\t.word 0x1040001B\n\t.word 0x00031400\n\t.word 0x00021C03\n\t.word 0x000217C2\n\t.word 0x00621021\n\t.word 0x00021043\n\t.word 0x00021040\n\t.word 0x00621823\n\t.word 0x00031C00\n\t.word 0x00031C03\n\t.word 0x24020001\n\t.word 0x14620010\n\t.word 0x3C04801B\n\t.word 0x24843508\n\t.word 0x3C05801A\n\t.word 0x0C02CAA1\n\t.word 0x24A51464\n\t.word 0x00402021\n\t.word 0xA480000C\n\t.word 0x9622000E\n\t.word 0x24030800\n\t.word 0xA483001C\n\t.word 0x30420001\n\t.word 0xA482000E\n\t.word 0x9622000E\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA622000E\n\t.L801A178C:\n\t.word 0x8623000C\n\t.word 0x24020082\n\t.word 0x1462000B\n\t.word 0x24020001\n\t.word 0x3C02801B\n\t.word 0x8C4226C8\n\t.word 0x00000000\n\t.word 0x8C420004\n\t.word 0x00000000\n\t.word 0x8C440008\n\t.word 0x0C02FF87\n\t.word 0x00000000\n\t.word 0x8623000C\n\t.word 0x24020001\n\t.L801A17C4:\n\t.word 0x14620006\n\t.word 0x3C04801B\n\t.word 0x24842534\n\t.word 0x00002821\n\t.word 0x3C06801C\n\t.word 0x0C0311E1\n\t.word 0x24C652A8\n\t.L801A17E0:\n\t.word 0x8623000C\n\t.word 0x240200C5\n\t.word 0x14620009\n\t.word 0x3C10801C\n\t.word 0x8E0452B0\n\t.word 0x0C00C212\n\t.word 0x00000000\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x8E0452B0\n\t.word 0x0C00C22C\n\t.word 0x00000000\n\t.L801A1810:\n\t.word 0x9623000C\n\t.word 0x3C0400C8\n\t.word 0x24630001\n\t.word 0x00031400\n\t.word 0x0082102A\n\t.word 0x00021040\n\t.word 0xA623000C\n\t.L801A182C:\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x278 */

extern u8 D_801B3518__a1848[] __asm__("D_801B3518");
extern u8 *D_801C3518__a1848 __asm__("D_801C3518");
extern s32 func_800B2B68__a1848(u8 *) __asm__("func_800B2B68");

s32 func_801A1848(u8 *arg0) {
    register u8 *self asm("$16") = arg0;
    register u8 *p asm("$3");
    register u8 *callarg asm("$4");
    register s32 ret asm("$2");
    volatile u8 pad[16];

    __asm__ volatile("" : "+m"(pad));
    __asm__ volatile("lui $2,%%hi(D_801B3518)\n\t"
                     "addiu $3,$2,%%lo(D_801B3518)\n\t"
                     "sw $31,20($29)"
                     : "=r"(p) : : "$2", "memory");
    if (*(u16 *)(self + 0xC) & 1) {
        p = (u8 *)((u32)p + 0x8000);
    }
    __asm__ volatile("lui $2,%%hi(D_801C3518)" : : : "memory");
    callarg = D_801B3508;
    __asm__ volatile("" : "+r"(callarg));
    __asm__ volatile(".set\tnoreorder\n\t"
                     "jal func_800B2B68\n\t"
                     "sw $3,%%lo(D_801C3518)($2)\n\t"
                     ".set\treorder"
                     : "=r"(ret) : "r"(p) : "$2", "$3", "$4", "memory");
    ret = (ret == 0) * 2;
    *(u16 *)(self + 0xC) = *(u16 *)(self + 0xC) + 1;
    __asm__ volatile("lw $31,20($29)" : : : "memory");
    return ret;
}
