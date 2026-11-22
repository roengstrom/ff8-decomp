/**
 * @file effect_186.c
 * @brief Blaster
 */
#include "common.h"
#include "psxsdk/libgte.h"

typedef struct {
    u8 unk000;
    u8 pad[7];
} func_801A0000_Part;

typedef struct {
    u8 unk000;
    u8 pad[7];
    func_801A0000_Part *parts;
} func_801A0000_Anim;

typedef struct {
    u8 slot;
    u8 flags;
    u8 pad[2];
    func_801A0000_Anim *anims;
} func_801A0000_arg0;

typedef struct {
    u8 pad[0xC];
    u16 unkC;
    u16 unkE;
} func_801A0000_Alloc;

extern void func_800B2A00(void *, void *, s32, s32);
extern void *func_800B2A84(void *, s32);
extern void func_800BB084(u8 *);
extern void func_800C3BE0(u8 *);
extern void func_801A1A10(void);
extern void func_801A20D4(void);
extern u8 D_801A2170[];
extern u8 D_801A246C[];
extern void *D_801DD970;
extern s32 D_801DD974;
extern s32 D_801DD978;
extern u8 D_801DD980[];
extern u8 D_801DD9A0[];
extern u8 D_801DD9B0[];
extern u8 D_801DE7C0[];
extern u8 *D_801DE7D0;
extern u8 D_801E1B40[];

void *func_801A0000(func_801A0000_arg0 *arg0) {
    func_801A0000_Alloc *alloc;
    s32 *p;
    s32 i;

    D_801DE7D0 = D_801A246C;
    D_801DD970 = arg0;
    D_801DD974 = arg0->anims->parts->unk000;
    D_801DD978 = arg0->slot;
    func_800B2A00(D_801DD9A0, D_801DD980, 0x10, 2);
    ((func_801A0000_Alloc *)func_800B2A84(D_801DD9A0, (s32)func_801A20D4))->unkC = 0;
    func_800B2A00(D_801DE7C0, D_801DD9B0, 0x24, 100);
    alloc = func_800B2A84(D_801DE7C0, (s32)func_801A1A10);
    i = 0x63;
    p = (s32 *)D_801E1B40;
    p = (s32 *)((u8 *)p + 0x948);
    alloc->unkC = 0;
    do {
        *p = 0;
        i--;
        p -= 6;
    } while (i >= 0);
    func_800C3BE0(D_801A2170);
    func_800BB084(D_801A246C);
    return D_801DD9A0;
}

extern s32 func_800C6B38__e186b(s32, s32, s32, u8 *) __asm__("func_800C6B38");
extern s32 D_800EEC5C__e186b __asm__("D_800EEC5C");

s32 func_801A0104(u8 *arg0) {
    u16 temp_a2 = *(u16 *)(arg0 + 0x0E);
    s32 temp_a0 = *(s16 *)(arg0 + 0x0C);
    s32 temp_a1 = *(s16 *)(arg0 + 0x1C);
    u16 temp_v1 = temp_a2 & 0xF;
    s32 temp_a2_2;
    s32 var_a0;
    s32 temp_v1_2;
    s32 temp_v1_3;
    s32 temp_a1_2;

    if (temp_a0 < temp_v1) {
        var_a0 = (temp_a1 / temp_v1) * temp_a0;
    } else {
        temp_a2_2 = temp_a2 << 0x10;
        temp_a0 = temp_a0 - temp_v1;
        temp_v1_2 = (temp_a2_2 >> 0x14) & 0xF;
        if (temp_a0 < temp_v1_2) {
            var_a0 = temp_a1;
        } else {
            temp_a0 = temp_a0 - temp_v1_2;
            temp_v1_3 = (temp_a2_2 >> 0x18) & 0xF;
            if (temp_a0 < temp_v1_3) {
                var_a0 = temp_a1 - (temp_a1 / temp_v1_3) * temp_a0;
            } else {
                var_a0 = -1;
            }
        }
    }
    if (!(D_800EEC5C__e186b & 0x201)) {
        *(u16 *)(arg0 + 0x0C) = *(u16 *)(arg0 + 0x0C) + 1;
        if (var_a0 < 0) {
            return 2;
        }
        temp_a1_2 = var_a0 >> 2;
        func_800C6B38__e186b(var_a0, temp_a1_2, temp_a1_2, arg0);
    }
    return 0;
}

__asm__(".globl func_801A0240\nfunc_801A0240:\n\t.word 0x27BDFF50\n\t.word 0xAFB300A4\n\t.word 0x00809821\n\t.word 0x27A40010\n\t.word 0xAFB1009C\n\t.word 0x27B10018\n\t.word 0x02202821\n\t.word 0xAFBF00A8\n\t.word 0xAFB200A0\n\t.word 0xAFB00098\n\t.word 0xA7A00010\n\t.word 0xA7A00012\n\t.word 0x0C01049D\n\t.word 0xA7A00014\n\t.word 0x3C02801E\n\t.word 0x2444E7E8\n\t.word 0x8442E7E8\n\t.word 0x84830002\n\t.word 0x84850004\n\t.word 0xAFA2002C\n\t.word 0xAFA30030\n\t.word 0xAFA50034\n\t.word 0x8663001C\n\t.word 0x84820006\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x00001812\n\t.word 0x3C024FEC\n\t.word 0x344204FF\n\t.word 0x00620018\n\t.word 0x02202021\n\t.word 0x00031FC3\n\t.word 0x00004010\n\t.word 0x00081203\n\t.word 0x00431023\n\t.word 0xAFA20058\n\t.word 0x86620020\n\t.word 0x27A50058\n\t.word 0xAFA00060\n\t.word 0x0C010159\n\t.word 0xAFA2005C\n\t.word 0x27A40068\n\t.word 0x3C05801E\n\t.word 0x24A5E810\n\t.word 0x27B20088\n\t.word 0x02403021\n\t.word 0x2402F000\n\t.word 0xAFA20068\n\t.word 0xAFA0006C\n\t.word 0x0C031BAB\n\t.word 0xAFA00070\n\t.word 0x00402021\n\t.word 0x27B00038\n\t.word 0x02002821\n\t.word 0x0C031BE2\n\t.word 0x02403021\n\t.word 0x02002021\n\t.word 0x0C0100DD\n\t.word 0x02202821\n\t.word 0x3C04800F\n\t.word 0x248402C8\n\t.word 0x02202821\n\t.word 0x0C00FF09\n\t.word 0x02203021\n\t.word 0x0C0101A9\n\t.word 0x02202021\n\t.word 0x0C0101CD\n\t.word 0x02202021\n\t.word 0x0C02CDA6\n\t.word 0x240400B4\n\t.word 0x00402021\n\t.word 0x24060002\n\t.word 0x3C02801E\n\t.word 0x2442AD0C\n\t.word 0xAC820000\n\t.word 0x3C028010\n\t.word 0x3C10801E\n\t.word 0x9663000C\n\t.word 0x8C45A5E8\n\t.word 0x8E07E7D4\n\t.word 0x24020008\n\t.word 0xA4820024\n\t.word 0x24A50044\n\t.word 0x30630003\n\t.word 0x0C032784\n\t.word 0xA4830004\n\t.word 0x240400B4\n\t.word 0x0C02CDAE\n\t.word 0xAE02E7D4\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x1440000A\n\t.word 0x00001021\n\t.word 0x9663000C\n\t.word 0x8664000E\n\t.word 0x24630001\n\t.word 0x00031400\n\t.word 0x00021403\n\t.word 0x0044102A\n\t.word 0x38420001\n\t.word 0x00021040\n\t.word 0xA663000C\n\t.L801A03E0:\n\t.word 0x8FBF00A8\n\t.word 0x8FB300A4\n\t.word 0x8FB200A0\n\t.word 0x8FB1009C\n\t.word 0x8FB00098\n\t.word 0x27BD00B0\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1C0 */

__asm__(".globl func_801A0400\nfunc_801A0400:\n\t.word 0x27BDFFA8\n\t.word 0xAFB1004C\n\t.word 0x00808821\n\t.word 0x3C04801E\n\t.word 0xAFBF0050\n\t.word 0xAFB00048\n\t.word 0x9626001C\n\t.word 0x2484E7E8\n\t.word 0x00063400\n\t.word 0x00062C03\n\t.word 0x000634C3\n\t.word 0x0C0325B9\n\t.word 0x00063023\n\t.word 0x0C02CDA6\n\t.word 0x24040058\n\t.word 0x00402021\n\t.word 0x3C02801E\n\t.word 0x2442D1B4\n\t.word 0xAC820000\n\t.word 0x24020033\n\t.word 0xAC800008\n\t.word 0xAC82001C\n\t.word 0x8626000C\n\t.word 0x86250020\n\t.word 0x00000000\n\t.word 0x00C5102A\n\t.word 0x14400017\n\t.word 0x24021000\n\t.word 0x86230022\n\t.word 0x00000000\n\t.word 0x0043001A\n\t.word 0x14600002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801A0488:\n\t.word 0x2401FFFF\n\t.word 0x14610004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801A04A0:\n\t.word 0x00001012\n\t.word 0x00C51823\n\t.word 0x00000000\n\t.word 0x00430018\n\t.word 0x8C82001C\n\t.word 0x00000000\n\t.word 0x344200C0\n\t.word 0xAC82001C\n\t.word 0x00004012\n\t.word 0xAC88000C\n\t.L801A04C8:\n\t.word 0x24060002\n\t.word 0x3C10801E\n\t.word 0x3C028010\n\t.word 0x8C45A5E8\n\t.word 0x8E07E7D4\n\t.word 0x0C032F1A\n\t.word 0x24A50044\n\t.word 0x24040058\n\t.word 0x0C02CDAE\n\t.word 0xAE02E7D4\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x1440000A\n\t.word 0x00001021\n\t.word 0x9623000C\n\t.word 0x8624000E\n\t.word 0x24630001\n\t.word 0x00031400\n\t.word 0x00021403\n\t.word 0x0044102A\n\t.word 0x38420001\n\t.word 0x00021040\n\t.word 0xA623000C\n\t.L801A052C:\n\t.word 0x8FBF0050\n\t.word 0x8FB1004C\n\t.word 0x8FB00048\n\t.word 0x27BD0058\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x144 */

__asm__(".globl func_801A0544\nfunc_801A0544:\n\t.word 0x27BDFFD0\n\t.word 0xAFB40028\n\t.word 0x0080A021\n\t.word 0x24050031\n\t.word 0x24061000\n\t.word 0xAFB30024\n\t.word 0x3C13801E\n\t.word 0x27A70010\n\t.word 0xAFB00018\n\t.word 0x3C10800F\n\t.word 0x8E62D978\n\t.word 0x2610F2D0\n\t.word 0xAFBF002C\n\t.word 0xAFB20020\n\t.word 0xAFB1001C\n\t.word 0x00022080\n\t.word 0x00822021\n\t.word 0x000420C0\n\t.word 0x00822023\n\t.word 0x00042080\n\t.word 0x0C02CE58\n\t.word 0x00902021\n\t.word 0x24050032\n\t.word 0x24061000\n\t.word 0x3C12801E\n\t.word 0x2651E7E8\n\t.word 0x8E62D978\n\t.word 0x02203821\n\t.word 0x00022080\n\t.word 0x00822021\n\t.word 0x000420C0\n\t.word 0x00822023\n\t.word 0x00042080\n\t.word 0x0C02CE58\n\t.word 0x00902021\n\t.word 0x3C06801E\n\t.word 0x24C4E810\n\t.word 0x87A20010\n\t.word 0x8643E7E8\n\t.word 0x00802821\n\t.word 0x00431023\n\t.word 0xACC2E810\n\t.word 0x87A20012\n\t.word 0x86260002\n\t.word 0x87A30014\n\t.word 0x86270004\n\t.word 0x00461023\n\t.word 0x00671823\n\t.word 0xAC820004\n\t.word 0x0C00FD75\n\t.word 0xAC830008\n\t.word 0x0C00FD29\n\t.word 0x00402021\n\t.word 0x8643E7E8\n\t.word 0x87A40010\n\t.word 0xA6220006\n\t.word 0x00641821\n\t.word 0x000317C2\n\t.word 0x00621821\n\t.word 0x86220002\n\t.word 0x87A40012\n\t.word 0x00031843\n\t.word 0xA643E7E8\n\t.word 0x00441021\n\t.word 0x00021FC2\n\t.word 0x00431021\n\t.word 0x86230004\n\t.word 0x87A40014\n\t.word 0x00021043\n\t.word 0xA6220002\n\t.word 0x00641821\n\t.word 0x000317C2\n\t.word 0x00621821\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00031843\n\t.word 0x30420201\n\t.word 0x10400003\n\t.word 0xA6230004\n\t.word 0x080681EB\n\t.word 0x00001021\n\t.L801A0688:\n\t.word 0x3C04801E\n\t.word 0x2484D94C\n\t.word 0x8683000E\n\t.word 0x8692000C\n\t.word 0x9685000E\n\t.word 0x00031880\n\t.word 0x00641021\n\t.word 0x00832021\n\t.word 0x8C530000\n\t.word 0x8C83FFFC\n\t.word 0x0253102A\n\t.word 0x10400036\n\t.word 0x0243102A\n\t.word 0x14400034\n\t.word 0x00000000\n\t.word 0x16430032\n\t.word 0x30A20001\n\t.word 0x1040002C\n\t.word 0x3C05801A\n\t.word 0x3C10801E\n\t.word 0x2610E7C0\n\t.word 0x02002021\n\t.word 0x0C02CAA1\n\t.word 0x24A50240\n\t.word 0x00408821\n\t.word 0x02002021\n\t.word 0x3C05801A\n\t.word 0x24A50400\n\t.word 0x02728023\n\t.word 0x24020680\n\t.word 0xA622001C\n\t.word 0x24020400\n\t.word 0xA620000C\n\t.word 0xA630000E\n\t.word 0x0C02CAA1\n\t.word 0xA6220020\n\t.word 0x00408821\n\t.word 0xA620000C\n\t.word 0x0C011F3D\n\t.word 0xA630000E\n\t.word 0x3C032AAA\n\t.word 0x3463AAAB\n\t.word 0x00430018\n\t.word 0x9623000E\n\t.word 0x00000000\n\t.word 0x00031C00\n\t.word 0x00032403\n\t.word 0x00031FC2\n\t.word 0x00832021\n\t.word 0x00042043\n\t.word 0x00021FC3\n\t.word 0xA6240022\n\t.word 0xA6240020\n\t.word 0x00004010\n\t.word 0x000821C3\n\t.word 0x00832023\n\t.word 0x00041840\n\t.word 0x00641821\n\t.word 0x00031A00\n\t.word 0x00431023\n\t.word 0x24420900\n\t.word 0xA622001C\n\t.L801A0780:\n\t.word 0x9682000E\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA682000E\n\t.L801A0790:\n\t.word 0x9683000C\n\t.word 0x3C040027\n\t.word 0x24630001\n\t.word 0x00031400\n\t.word 0x0082102A\n\t.word 0x00021040\n\t.word 0xA683000C\n\t.L801A07AC:\n\t.word 0x8FBF002C\n\t.word 0x8FB40028\n\t.word 0x8FB30024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x28C */

void func_801A07D0(SVECTOR *arg0, SVECTOR *arg1, SVECTOR *arg2, s32 scale) {
    s32 i;

    for (i = 0; i < 102; i++) {
        arg2->vx = arg0->vx + (((arg1->vx - arg0->vx) * scale) >> 12);
        arg2->vy = arg0->vy + (((arg1->vy - arg0->vy) * scale) >> 12);
        arg2->vz = arg0->vz + (((arg1->vz - arg0->vz) * scale) >> 12);
        arg0++;
        arg1++;
        arg2++;
    }
}

__asm__(".globl func_801A0884\nfunc_801A0884:\n\t.word 0x27BDFFA8\n\t.word 0xAFB1004C\n\t.word 0x00808821\n\t.word 0x27A40010\n\t.word 0xAFB00048\n\t.word 0x27B00018\n\t.word 0xAFBF0050\n\t.word 0xA7A00010\n\t.word 0xA7A00012\n\t.word 0x96220018\n\t.word 0x02002821\n\t.word 0x0C01049D\n\t.word 0xA7A20014\n\t.word 0x3C0568DB\n\t.word 0x3C04801E\n\t.word 0x2482E7D8\n\t.word 0x34A58BAD\n\t.word 0x84430006\n\t.word 0x84460002\n\t.word 0x00031B00\n\t.word 0x00650018\n\t.word 0x84420004\n\t.word 0x8485E7D8\n\t.word 0x02002021\n\t.word 0x00031FC3\n\t.word 0xAFA60030\n\t.word 0xAFA20034\n\t.word 0xAFA5002C\n\t.word 0x8622001C\n\t.word 0x27A50038\n\t.word 0xAFA2003C\n\t.word 0xAFA20038\n\t.word 0x00004010\n\t.word 0x000812C3\n\t.word 0x00431023\n\t.word 0x0C010159\n\t.word 0xAFA20040\n\t.word 0x3C04801E\n\t.word 0x2484E820\n\t.word 0x0C0100DD\n\t.word 0x02002821\n\t.word 0x3C04800F\n\t.word 0x248402C8\n\t.word 0x02002821\n\t.word 0x0C00FF09\n\t.word 0x02003021\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x0C02CDA6\n\t.word 0x24040058\n\t.word 0x3C036666\n\t.word 0x00402821\n\t.word 0x3C02801E\n\t.word 0x2442BEFC\n\t.word 0xACA20000\n\t.word 0x9622001A\n\t.word 0x34636667\n\t.word 0x00021400\n\t.word 0x00022403\n\t.word 0x00830018\n\t.word 0x000217C3\n\t.word 0x00004010\n\t.word 0x000818C3\n\t.word 0x00621823\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x00021080\n\t.word 0x00822023\n\t.word 0x00042400\n\t.word 0x3C02801E\n\t.word 0x2442D8DC\n\t.word 0x00042383\n\t.word 0x00822021\n\t.word 0x8C830000\n\t.word 0x24022033\n\t.word 0xACA00008\n\t.word 0xACA2001C\n\t.word 0xACA30004\n\t.word 0x8626000C\n\t.word 0x86240020\n\t.word 0x00000000\n\t.word 0x00C4102A\n\t.word 0x14400017\n\t.word 0x24021000\n\t.word 0x86230022\n\t.word 0x00000000\n\t.word 0x0043001A\n\t.word 0x14600002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801A09F4:\n\t.word 0x2401FFFF\n\t.word 0x14610004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801A0A0C:\n\t.word 0x00001012\n\t.word 0x00C41823\n\t.word 0x00000000\n\t.word 0x00430018\n\t.word 0x8CA2001C\n\t.word 0x00000000\n\t.word 0x344200C0\n\t.word 0xACA2001C\n\t.word 0x00004012\n\t.word 0xACA8000C\n\t.L801A0A34:\n\t.word 0x00A02021\n\t.word 0x24060002\n\t.word 0x3C10801E\n\t.word 0x3C028010\n\t.word 0x8C45A5E8\n\t.word 0x8E07E7D4\n\t.word 0x0C032F1A\n\t.word 0x24A50044\n\t.word 0x24040058\n\t.word 0x0C02CDAE\n\t.word 0xAE02E7D4\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x1440000D\n\t.word 0x00001021\n\t.word 0x9624000C\n\t.word 0x8623000E\n\t.word 0x24840001\n\t.word 0x00041400\n\t.word 0x00021403\n\t.word 0x0043102A\n\t.word 0x38420001\n\t.word 0x9623001A\n\t.word 0x00021040\n\t.word 0xA624000C\n\t.word 0x24630001\n\t.word 0xA623001A\n\t.L801A0AA8:\n\t.word 0x8FBF0050\n\t.word 0x8FB1004C\n\t.word 0x8FB00048\n\t.word 0x27BD0058\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x23C */

__asm__(".globl func_801A0AC0\nfunc_801A0AC0:\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x27BDFFE0\n\t.word 0xAFB20018\n\t.word 0x00809021\n\t.word 0xAFBF001C\n\t.word 0xAFB10014\n\t.word 0x30420201\n\t.word 0x10400003\n\t.word 0xAFB00010\n\t.word 0x0806830A\n\t.word 0x00001021\n\t.L801A0AF0:\n\t.word 0x9643000C\n\t.word 0x00000000\n\t.word 0x2C62000D\n\t.word 0x10400044\n\t.word 0x30620001\n\t.word 0x10400042\n\t.word 0x3C04801E\n\t.word 0x3C05801A\n\t.word 0x2484E7C0\n\t.word 0x0C02CAA1\n\t.word 0x24A50884\n\t.word 0x00408021\n\t.word 0x0C011F3D\n\t.word 0xA600000C\n\t.word 0x3C116666\n\t.word 0x36316667\n\t.word 0x00510018\n\t.word 0x00021FC3\n\t.word 0x00003010\n\t.word 0x00062083\n\t.word 0x00832023\n\t.word 0x00041880\n\t.word 0x00641821\n\t.word 0x00031840\n\t.word 0x00431023\n\t.word 0x2442000A\n\t.word 0xA602000E\n\t.word 0x9642000E\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x10400002\n\t.word 0x24030200\n\t.word 0x2403FE00\n\t.L801A0B74:\n\t.word 0x0C011F3D\n\t.word 0xA6030018\n\t.word 0x00510018\n\t.word 0x00021FC3\n\t.word 0x00003010\n\t.word 0x00062043\n\t.word 0x00832023\n\t.word 0x00041880\n\t.word 0x00641821\n\t.word 0x00431023\n\t.word 0x0C011F3D\n\t.word 0xA602001A\n\t.word 0x00510018\n\t.word 0x00021FC3\n\t.word 0x00003010\n\t.word 0x00062283\n\t.word 0x00832023\n\t.word 0x00041880\n\t.word 0x00641821\n\t.word 0x00031A40\n\t.word 0x00431023\n\t.word 0x24420B00\n\t.word 0x00021C00\n\t.word 0x00031C03\n\t.word 0x04610002\n\t.word 0xA602001C\n\t.word 0x24630003\n\t.L801A0BE0:\n\t.word 0x00031083\n\t.word 0xA602001E\n\t.word 0x9602000E\n\t.word 0x24030004\n\t.word 0xA6030022\n\t.word 0x2442FFFC\n\t.word 0xA6020020\n\t.word 0x9642000E\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA642000E\n\t.word 0x9643000C\n\t.L801A0C10:\n\t.word 0x3C04001D\n\t.word 0x24630001\n\t.word 0x00031400\n\t.word 0x0082102A\n\t.word 0x00021040\n\t.word 0xA643000C\n\t.L801A0C28:\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x184 */

__asm__(".globl func_801A0C44\nfunc_801A0C44:\n\t.word 0x27BDFFD0\n\t.word 0xAFB60028\n\t.word 0x0080B021\n\t.word 0x240400B4\n\t.word 0xAFBF002C\n\t.word 0xAFB50024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0x0C02CDA6\n\t.word 0xAFB00010\n\t.word 0x0000A821\n\t.word 0x02A09821\n\t.word 0x3C14801E\n\t.word 0x3C03801E\n\t.word 0x24631B40\n\t.word 0x00608021\n\t.word 0x26120008\n\t.word 0x00408821\n\t.word 0x3C02801E\n\t.word 0x2442AF2C\n\t.word 0xAE220000\n\t.word 0xA6200024\n\t.L801A0CA4:\n\t.word 0x8E020000\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x10400023\n\t.word 0x02402021\n\t.word 0x96020004\n\t.word 0x00000000\n\t.word 0xA6220004\n\t.word 0x96060006\n\t.word 0x00000000\n\t.word 0x00063400\n\t.word 0x00062C03\n\t.word 0x00063503\n\t.word 0x0C0325B9\n\t.word 0x00063023\n\t.word 0x02202021\n\t.word 0x24060002\n\t.word 0x3C028010\n\t.word 0x8C45A5E8\n\t.word 0x8E87E7D4\n\t.word 0x0C032784\n\t.word 0x24A50044\n\t.word 0x3C03800F\n\t.word 0x8C63EC5C\n\t.word 0x00000000\n\t.word 0x30630201\n\t.word 0x1460000C\n\t.word 0xAE82E7D4\n\t.word 0x96020004\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA6020004\n\t.word 0x86220028\n\t.word 0x00000000\n\t.word 0x04410003\n\t.word 0x00000000\n\t.word 0x08068350\n\t.word 0xAE000000\n\t.L801A0D3C:\n\t.word 0x26B50001\n\t.L801A0D40:\n\t.word 0x26100018\n\t.word 0x26730001\n\t.word 0x2A620064\n\t.word 0x1440FFD5\n\t.word 0x26520018\n\t.word 0x0C02CDAE\n\t.word 0x240400B4\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x144000BF\n\t.word 0x00001021\n\t.word 0x96C2000C\n\t.word 0x00000000\n\t.word 0x2C420011\n\t.word 0x104000AE\n\t.word 0x3C02801E\n\t.word 0x00009821\n\t.word 0x24541B40\n\t.word 0x3C126666\n\t.word 0x36526667\n\t.L801A0D98:\n\t.word 0x00003021\n\t.word 0x02801821\n\t.L801A0DA0:\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x28C20064\n\t.word 0x24C60001\n\t.word 0x28C20064\n\t.word 0x1440FFF9\n\t.word 0x24630018\n\t.word 0x28C20064\n\t.L801A0DC4:\n\t.word 0x1040009D\n\t.word 0x00061040\n\t.word 0x00461021\n\t.word 0x000210C0\n\t.word 0x00548021\n\t.word 0x24020001\n\t.word 0xAE020000\n\t.word 0x0C011F3D\n\t.word 0xA6000004\n\t.word 0x00401821\n\t.word 0x04610003\n\t.word 0x00021243\n\t.word 0x246201FF\n\t.word 0x00021243\n\t.L801A0DFC:\n\t.word 0x00021240\n\t.word 0x00621023\n\t.word 0x24420500\n\t.word 0xA6020006\n\t.word 0x3C02801E\n\t.word 0x2446E7D8\n\t.word 0x88C30003\n\t.word 0x98C30000\n\t.word 0x88C40007\n\t.word 0x98C40004\n\t.word 0xAA03000B\n\t.word 0xBA030008\n\t.word 0xAA04000F\n\t.word 0xBA04000C\n\t.word 0x0C011F3D\n\t.word 0x00000000\n\t.word 0x00520018\n\t.word 0x96050008\n\t.word 0x00021FC3\n\t.word 0x24A5FF60\n\t.word 0x00004010\n\t.word 0x000821C3\n\t.word 0x00832023\n\t.word 0x00041880\n\t.word 0x00641821\n\t.word 0x00031980\n\t.word 0x00431023\n\t.word 0x00A22821\n\t.word 0x0C011F3D\n\t.word 0xA6050008\n\t.word 0x00520018\n\t.word 0x9605000A\n\t.word 0x00021FC3\n\t.word 0x24A5FF60\n\t.word 0x00004010\n\t.word 0x000821C3\n\t.word 0x00832023\n\t.word 0x00041880\n\t.word 0x00641821\n\t.word 0x00031980\n\t.word 0x00431023\n\t.word 0x00A22821\n\t.word 0x0C011F3D\n\t.word 0xA605000A\n\t.word 0x00520018\n\t.word 0x00003021\n\t.word 0x02803821\n\t.word 0x9605000C\n\t.word 0x00021FC3\n\t.word 0x24A5FF60\n\t.word 0x00004010\n\t.word 0x000821C3\n\t.word 0x00832023\n\t.word 0x00041880\n\t.word 0x00641821\n\t.word 0x00031980\n\t.word 0x00431023\n\t.word 0x00A22821\n\t.word 0xA605000C\n\t.L801A0EE8:\n\t.word 0x8CE20000\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x28C20064\n\t.word 0x24C60001\n\t.word 0x28C20064\n\t.word 0x1440FFF9\n\t.word 0x24E70018\n\t.word 0x28C20064\n\t.L801A0F0C:\n\t.word 0x1040004B\n\t.word 0x24020001\n\t.word 0x00068040\n\t.word 0x02068021\n\t.word 0x001080C0\n\t.word 0x02148021\n\t.word 0xAE020000\n\t.word 0x0C011F3D\n\t.word 0xA6000004\n\t.word 0x00520018\n\t.word 0x3C117E07\n\t.word 0x00021FC3\n\t.word 0x00004010\n\t.word 0x00082243\n\t.word 0x00832023\n\t.word 0x00041880\n\t.word 0x00641821\n\t.word 0x00031A00\n\t.word 0x00431023\n\t.word 0x24420700\n\t.word 0xA6020006\n\t.word 0x3C02801E\n\t.word 0x2446E7E0\n\t.word 0x88C30003\n\t.word 0x98C30000\n\t.word 0x88C40007\n\t.word 0x98C40004\n\t.word 0xAA03000B\n\t.word 0xBA030008\n\t.word 0xAA04000F\n\t.word 0xBA04000C\n\t.word 0x0C011F3D\n\t.word 0x3631E07F\n\t.word 0x00510018\n\t.word 0x96050008\n\t.word 0x00021FC3\n\t.word 0x24A5FEFC\n\t.word 0x00004010\n\t.word 0x00082203\n\t.word 0x00832023\n\t.word 0x00041980\n\t.word 0x00641821\n\t.word 0x000318C0\n\t.word 0x00431023\n\t.word 0x00A22821\n\t.word 0x0C011F3D\n\t.word 0xA6050008\n\t.word 0x00510018\n\t.word 0x9605000A\n\t.word 0x00021FC3\n\t.word 0x24A5FEFC\n\t.word 0x00004010\n\t.word 0x00082203\n\t.word 0x00832023\n\t.word 0x00041980\n\t.word 0x00641821\n\t.word 0x000318C0\n\t.word 0x00431023\n\t.word 0x00A22821\n\t.word 0x0C011F3D\n\t.word 0xA605000A\n\t.word 0x00510018\n\t.word 0x26730001\n\t.word 0x9605000C\n\t.word 0x00021FC3\n\t.word 0x24A5FEFC\n\t.word 0x00004010\n\t.word 0x00082203\n\t.word 0x00832023\n\t.word 0x00041980\n\t.word 0x00641821\n\t.word 0x000318C0\n\t.word 0x00431023\n\t.word 0x00A22821\n\t.word 0x1A60FF58\n\t.word 0xA605000C\n\t.L801A103C:\n\t.word 0x96C2000C\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA6C2000C\n\t.word 0x00021400\n\t.word 0x00021403\n\t.word 0x28420004\n\t.word 0x14400004\n\t.word 0x00001021\n\t.word 0x16A00002\n\t.word 0x00000000\n\t.word 0x24020002\n\t.L801A106C:\n\t.word 0x8FBF002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x454 */

typedef struct {
    u8 pad00[0xC];
    u16 unkC;
    u8 pad0E[0xE];
    u16 unk1C;
} func_801A1098_ent;

typedef struct {
    void *unk0;
    u16 unk4;
    u8 pad06[0x16];
    u8 unk1C;
    u8 unk1D;
    u8 unk1E;
    u8 pad1F[5];
    u16 unk24;
} func_801A1098_prim;

typedef struct { u8 pad00[0x44]; u32 ot[1]; } func_801A1098_gfx;

extern void func_800C96E4(s32 *, s16, s32);
extern func_801A1098_prim *func_800B3698(s32);
extern void func_800B36B8(s32);
extern void *func_800C9E10(func_801A1098_prim *, u32 *, s32, void *);
extern func_801A1098_gfx *D_800FA5E8;
extern s32 D_800EEC5C;
extern u8 D_801DAD80[];
extern s32 D_801DE7D4;
extern s32 D_801DE7D8;

s32 func_801A1098(func_801A1098_ent *arg0) {
    func_801A1098_prim *prim;
    void *head;
    s16 frame;
    s32 shade;
    u16 angle;
    s32 angleShift;
    u16 next;
    // The comparison bound must stay in a0 for the final return value.
    register s32 limit asm("a0");

    angle = arg0->unk1C;
    angleShift = angle << 0x10;
    func_800C96E4(&D_801DE7D8, (s16)(angleShift >> 0x10), -(angleShift >> 0x14));
    prim = func_800B3698(0xB4);
    prim->unk0 = D_801DAD80;
    frame = arg0->unkC & 0xF;
    prim->unk24 = 0;
    prim->unk4 = frame;
    frame = arg0->unkC;
    if (frame >= 14) {
        shade = 0x80 - ((frame - 14) * 0x10);
        prim->unk1E = (u8)shade;
        prim->unk1D = (u8)shade;
        prim->unk1C = (u8)shade;
        prim->unk24 |= 4;
    }
    head = (void *)D_801DE7D4;
    D_801DE7D4 = (s32)func_800C9E10(prim, D_800FA5E8->ot, 2, head);
    func_800B36B8(0xB4);
    if (D_800EEC5C & 0x201) {
        return 0;
    }
    next = arg0->unkC + 1;
    arg0->unkC = next;
    limit = 0x150000;
    return ((next << 0x10) > limit) * 2;
}

__asm__(".globl func_801A11A8\nfunc_801A11A8:\n\t.word 0x27BDFFA8\n\t.word 0xAFB1004C\n\t.word 0x00808821\n\t.word 0x27A40010\n\t.word 0xAFB00048\n\t.word 0x27B00018\n\t.word 0xAFBF0050\n\t.word 0xA7A00010\n\t.word 0x96220018\n\t.word 0x02002821\n\t.word 0xA7A00014\n\t.word 0x0C01049D\n\t.word 0xA7A20012\n\t.word 0x3C02801E\n\t.word 0x2443E7E0\n\t.word 0x8442E7E0\n\t.word 0x84650002\n\t.word 0x84630004\n\t.word 0x02002021\n\t.word 0xAFA2002C\n\t.word 0xAFA50030\n\t.word 0xAFA30034\n\t.word 0x8622001C\n\t.word 0x27A50038\n\t.word 0xAFA20040\n\t.word 0xAFA2003C\n\t.word 0x0C010159\n\t.word 0xAFA20038\n\t.word 0x3C04800F\n\t.word 0x248402C8\n\t.word 0x02002821\n\t.word 0x0C00FF09\n\t.word 0x02003021\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x0C02CDA6\n\t.word 0x24040058\n\t.word 0x00402021\n\t.word 0x3C02801E\n\t.word 0x2442C704\n\t.word 0xAC820000\n\t.word 0x8623000C\n\t.word 0x00000000\n\t.word 0x04610002\n\t.word 0x00601021\n\t.word 0x24620007\n\t.L801A1268:\n\t.word 0x000210C3\n\t.word 0x000210C0\n\t.word 0x00621023\n\t.word 0x00021027\n\t.word 0x30420001\n\t.word 0x3C03801E\n\t.word 0xAC820010\n\t.word 0x9622000C\n\t.word 0x2463D92C\n\t.word 0x30420007\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C430000\n\t.word 0x24021433\n\t.word 0xAC800008\n\t.word 0xAC82001C\n\t.word 0xAC830018\n\t.word 0x8623000C\n\t.word 0x00000000\n\t.word 0x28620010\n\t.word 0x14400007\n\t.word 0x24060002\n\t.word 0x2462FFF0\n\t.word 0x8C83001C\n\t.word 0x00021240\n\t.word 0xAC82000C\n\t.word 0x346300C0\n\t.word 0xAC83001C\n\t.L801A12D8:\n\t.word 0x3C10801E\n\t.word 0x3C028010\n\t.word 0x8C45A5E8\n\t.word 0x8E07E7D4\n\t.word 0x0C032F1A\n\t.word 0x24A50044\n\t.word 0x24040058\n\t.word 0x0C02CDAE\n\t.word 0xAE02E7D4\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x1440003B\n\t.word 0x00001021\n\t.word 0x3C022AAA\n\t.word 0x8624000C\n\t.word 0x3442AAAB\n\t.word 0x000422C0\n\t.word 0x00820018\n\t.word 0x000427C3\n\t.word 0x00004010\n\t.word 0x00081083\n\t.word 0x0C00FB59\n\t.word 0x00442023\n\t.word 0x3C06800F\n\t.word 0x3C03801E\n\t.word 0x24C6F2D0\n\t.word 0x8C63D974\n\t.word 0x96250014\n\t.word 0x00032080\n\t.word 0x00832021\n\t.word 0x000420C0\n\t.word 0x00832023\n\t.word 0x00042080\n\t.word 0x00862021\n\t.word 0x00021880\n\t.word 0x00621821\n\t.word 0x000318C0\n\t.word 0x00031B03\n\t.word 0xA4850020\n\t.word 0x00052C00\n\t.word 0x9622000C\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x14400003\n\t.word 0x00052C03\n\t.word 0x080684E8\n\t.word 0x00A31023\n\t.L801A139C:\n\t.word 0x00A31021\n\t.L801A13A0:\n\t.word 0xA4820020\n\t.word 0x9622000C\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA622000C\n\t.word 0x00021400\n\t.word 0x00021403\n\t.word 0x28420018\n\t.word 0x1440000E\n\t.word 0x00001021\n\t.word 0x24020002\n\t.word 0x3C05800F\n\t.word 0x3C03801E\n\t.word 0x8C64D974\n\t.word 0x24A5F2D0\n\t.word 0x00041880\n\t.word 0x00641821\n\t.word 0x000318C0\n\t.word 0x00641823\n\t.word 0x00031880\n\t.word 0x96240014\n\t.word 0x00651821\n\t.word 0xA4640020\n\t.L801A13FC:\n\t.word 0x8FBF0050\n\t.word 0x8FB1004C\n\t.word 0x8FB00048\n\t.word 0x27BD0058\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x26C */

__asm__(".globl func_801A1414\nfunc_801A1414:\n\t.word 0x27BDFFC8\n\t.word 0xAFBE0030\n\t.word 0x0080F021\n\t.word 0x240400B4\n\t.word 0xAFBF0034\n\t.word 0xAFB7002C\n\t.word 0xAFB60028\n\t.word 0xAFB50024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0x0C02CDA6\n\t.word 0xAFB00010\n\t.word 0x24040048\n\t.word 0x0C02CDA6\n\t.word 0x00409021\n\t.word 0x00408821\n\t.word 0x0000B821\n\t.word 0x3C02801E\n\t.word 0x2442B0D8\n\t.word 0xAE420000\n\t.word 0x3C02801E\n\t.word 0xA6400024\n\t.word 0x2446E820\n\t.word 0x8CC30000\n\t.word 0x8CC40004\n\t.word 0x8CC50008\n\t.word 0xAE230008\n\t.word 0xAE24000C\n\t.word 0xAE250010\n\t.word 0x8CC3000C\n\t.word 0x8CC40010\n\t.word 0x8CC50014\n\t.word 0xAE230014\n\t.word 0xAE240018\n\t.word 0xAE25001C\n\t.word 0x8CC30018\n\t.word 0x8CC4001C\n\t.word 0xAE230020\n\t.word 0xAE240024\n\t.word 0x3C02801E\n\t.word 0x3C04800F\n\t.word 0x248402C8\n\t.word 0x26300008\n\t.word 0x8443E7E0\n\t.word 0x2442E7E0\n\t.word 0xAE23001C\n\t.word 0x84430002\n\t.word 0x02002821\n\t.word 0xAE230020\n\t.word 0x84420004\n\t.word 0x02003021\n\t.word 0x0C00FF09\n\t.word 0xAE220024\n\t.word 0x8E0C0000\n\t.word 0x8E0D0004\n\t.word 0x48CC4000\n\t.word 0x48CD4800\n\t.word 0x8E0C0008\n\t.word 0x8E0D000C\n\t.word 0x8E0E0010\n\t.word 0x48CC5000\n\t.word 0x48CD5800\n\t.word 0x48CE6000\n\t.word 0x8E0C0014\n\t.word 0x8E0D0018\n\t.word 0x48CC6800\n\t.word 0x8E0E001C\n\t.word 0x48CD7000\n\t.word 0x48CE7800\n\t.word 0x02E09821\n\t.word 0x26350038\n\t.word 0x3C168010\n\t.word 0x3C02801E\n\t.word 0x24421B40\n\t.word 0x00408021\n\t.word 0x26140008\n\t.L801A154C:\n\t.word 0x8E020000\n\t.word 0x00000000\n\t.word 0x30420002\n\t.word 0x1040006B\n\t.word 0x00000000\n\t.word 0xCA800000\n\t.word 0xCA810004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A4A2012\n\t.word 0x96080006\n\t.word 0x00000000\n\t.word 0x310CFFFF\n\t.word 0x48CC0000\n\t.word 0x48CC1000\n\t.word 0x48CC2000\n\t.word 0x48C00800\n\t.word 0x48C01800\n\t.word 0x96020004\n\t.word 0x00000000\n\t.word 0xA6420004\n\t.word 0xEAB90000\n\t.word 0xEABA0004\n\t.word 0xEABB0008\n\t.word 0x02A02021\n\t.word 0x0C00FD75\n\t.word 0x26250028\n\t.word 0x96020006\n\t.word 0x8E230028\n\t.word 0x00021400\n\t.word 0x000214C3\n\t.word 0x00022023\n\t.word 0x00640018\n\t.word 0x00001812\n\t.word 0x8E22002C\n\t.word 0x00000000\n\t.word 0x00440018\n\t.word 0x00002812\n\t.word 0x8E220030\n\t.word 0x00000000\n\t.word 0x00440018\n\t.word 0x8E220038\n\t.word 0x00031B03\n\t.word 0x00431021\n\t.word 0xAE220038\n\t.word 0x8E22003C\n\t.word 0x00051B03\n\t.word 0x00431021\n\t.word 0xAE22003C\n\t.word 0x8E220040\n\t.word 0x00002012\n\t.word 0x00041B03\n\t.word 0x00431021\n\t.word 0xAE220040\n\t.word 0x8EAC0000\n\t.word 0x8EAD0004\n\t.word 0x8EAE0008\n\t.word 0x48CC2800\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x02402021\n\t.word 0x24060002\n\t.word 0x3C028010\n\t.word 0x8C45A5E8\n\t.word 0x8EC7A5F0\n\t.word 0x0C032784\n\t.word 0x24A50044\n\t.word 0x3C03800F\n\t.word 0x8C63EC5C\n\t.word 0x00000000\n\t.word 0x30630201\n\t.word 0x14600027\n\t.word 0xAEC2A5F0\n\t.word 0x96020004\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA6020004\n\t.word 0x86420028\n\t.word 0x00000000\n\t.word 0x04410003\n\t.word 0x00000000\n\t.word 0x080685C2\n\t.word 0xAE000000\n\t.L801A1698:\n\t.word 0x26F70001\n\t.word 0x96020008\n\t.word 0x96040010\n\t.word 0x9603000A\n\t.word 0x96050012\n\t.word 0x00441021\n\t.word 0xA6020008\n\t.word 0x9602000C\n\t.word 0x96040014\n\t.word 0x00651821\n\t.word 0xA603000A\n\t.word 0x96030010\n\t.word 0x00441021\n\t.word 0xA602000C\n\t.word 0x00031400\n\t.word 0x00021483\n\t.word 0x00A02021\n\t.word 0x00621823\n\t.word 0x00041400\n\t.word 0x00021483\n\t.word 0xA6030010\n\t.word 0x96030014\n\t.word 0x00822023\n\t.word 0xA6040012\n\t.word 0x00031400\n\t.word 0x00021483\n\t.word 0x00621823\n\t.word 0xA6030014\n\t.L801A1708:\n\t.word 0x26100018\n\t.word 0x26730001\n\t.word 0x2A620064\n\t.word 0x1440FF8D\n\t.word 0x26940018\n\t.word 0x0C02CDAE\n\t.word 0x24040048\n\t.word 0x0C02CDAE\n\t.word 0x240400B4\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x144000A7\n\t.word 0x00001021\n\t.word 0x0C02CDA6\n\t.word 0x24040048\n\t.word 0x97C3000C\n\t.word 0x00000000\n\t.word 0x2C63000F\n\t.word 0x10600092\n\t.word 0x00408821\n\t.word 0x00009821\n\t.word 0x3C02801E\n\t.word 0x24541B40\n\t.word 0x3C1251EB\n\t.word 0x3652851F\n\t.word 0x00002021\n\t.L801A1778:\n\t.word 0x02801821\n\t.L801A177C:\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x28820064\n\t.word 0x24840001\n\t.word 0x28820064\n\t.word 0x1440FFF9\n\t.word 0x24630018\n\t.word 0x28820064\n\t.L801A17A0:\n\t.word 0x10400080\n\t.word 0x00041040\n\t.word 0x00441021\n\t.word 0x000210C0\n\t.word 0x00548021\n\t.word 0x24020002\n\t.word 0xAE020000\n\t.word 0x0C011F3D\n\t.word 0xA6000004\n\t.word 0x00401821\n\t.word 0x04610003\n\t.word 0x000212C3\n\t.word 0x246207FF\n\t.word 0x000212C3\n\t.L801A17D8:\n\t.word 0x000212C0\n\t.word 0x00621023\n\t.word 0x24420900\n\t.word 0x0C011F3D\n\t.word 0xA6020006\n\t.word 0x00520018\n\t.word 0x00021FC3\n\t.word 0x00004010\n\t.word 0x000821C3\n\t.word 0x00832023\n\t.word 0x00041840\n\t.word 0x00641821\n\t.word 0x000318C0\n\t.word 0x00641821\n\t.word 0x00031900\n\t.word 0x00431023\n\t.word 0x2442FF38\n\t.word 0x0C011F3D\n\t.word 0xA6020008\n\t.word 0x00520018\n\t.word 0x00021FC3\n\t.word 0x00004010\n\t.word 0x000821C3\n\t.word 0x00832023\n\t.word 0x00041840\n\t.word 0x00641821\n\t.word 0x000318C0\n\t.word 0x00641821\n\t.word 0x00031900\n\t.word 0x00431023\n\t.word 0x2442FF38\n\t.word 0x0C011F3D\n\t.word 0xA602000A\n\t.word 0x00520018\n\t.word 0x00021FC3\n\t.word 0x00004010\n\t.word 0x00082143\n\t.word 0x00832023\n\t.word 0x00041840\n\t.word 0x00641821\n\t.word 0x000318C0\n\t.word 0x00641821\n\t.word 0x00031880\n\t.word 0x00621823\n\t.word 0x0C011F3D\n\t.word 0xA603000C\n\t.word 0x00401821\n\t.word 0x04610003\n\t.word 0x00021303\n\t.word 0x24620FFF\n\t.word 0x00021303\n\t.L801A18A4:\n\t.word 0x00021300\n\t.word 0x00621023\n\t.word 0x2442F800\n\t.word 0x0C011F3D\n\t.word 0xAE220028\n\t.word 0x00401821\n\t.word 0x04610003\n\t.word 0x00021303\n\t.word 0x24620FFF\n\t.word 0x00021303\n\t.L801A18CC:\n\t.word 0x00021300\n\t.word 0x00621023\n\t.word 0x2442F800\n\t.word 0x0C011F3D\n\t.word 0xAE22002C\n\t.word 0x3C036666\n\t.word 0x34636667\n\t.word 0x00430018\n\t.word 0x26240028\n\t.word 0x00802821\n\t.word 0x00021FC3\n\t.word 0x00004010\n\t.word 0x00083243\n\t.word 0x00C33023\n\t.word 0x00061880\n\t.word 0x00661821\n\t.word 0x00031A00\n\t.word 0x00621823\n\t.word 0x0C00FD75\n\t.word 0xAE230030\n\t.word 0x0C011F3D\n\t.word 0x26730001\n\t.word 0x3C037E07\n\t.word 0x3463E07F\n\t.word 0x00430018\n\t.word 0x00021FC3\n\t.word 0x00004010\n\t.word 0x000821C3\n\t.word 0x00832023\n\t.word 0x00041980\n\t.word 0x00641821\n\t.word 0x00031880\n\t.word 0x00431023\n\t.word 0x8E230028\n\t.word 0x244200C8\n\t.word 0x00430018\n\t.word 0x00004012\n\t.word 0x00081B03\n\t.word 0xA6030010\n\t.word 0x8E23002C\n\t.word 0x00000000\n\t.word 0x00430018\n\t.word 0x00004012\n\t.word 0x00081B03\n\t.word 0xA6030012\n\t.word 0x8E230030\n\t.word 0x00000000\n\t.word 0x00430018\n\t.word 0x00004012\n\t.word 0x00081303\n\t.word 0xA6020014\n\t.word 0x2A620004\n\t.word 0x1440FF76\n\t.word 0x00002021\n\t.L801A19A4:\n\t.word 0x0C02CDAE\n\t.word 0x24040048\n\t.word 0x97C2000C\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA7C2000C\n\t.word 0x00021400\n\t.word 0x00021403\n\t.word 0x28420004\n\t.word 0x14400004\n\t.word 0x00001021\n\t.word 0x16E00002\n\t.word 0x00000000\n\t.word 0x24020002\n\t.L801A19DC:\n\t.word 0x8FBF0034\n\t.word 0x8FBE0030\n\t.word 0x8FB7002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0038\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x5FC */

__asm__(".globl func_801A1A10\nfunc_801A1A10:\n\t.word 0x27BDFF88\n\t.word 0xAFB60068\n\t.word 0x0080B021\n\t.word 0x24050015\n\t.word 0x24061000\n\t.word 0x3C02801E\n\t.word 0xAFBE0070\n\t.word 0x3C1E801E\n\t.word 0xAFB50064\n\t.word 0x27D5E7D8\n\t.word 0x8C42D978\n\t.word 0x02A03821\n\t.word 0xAFBF0074\n\t.word 0xAFB7006C\n\t.word 0xAFB40060\n\t.word 0xAFB3005C\n\t.word 0xAFB20058\n\t.word 0xAFB10054\n\t.word 0xAFB00050\n\t.word 0x00022080\n\t.word 0x00822021\n\t.word 0x000420C0\n\t.word 0x00822023\n\t.word 0x00042080\n\t.word 0x3C02800F\n\t.word 0x2450F2D0\n\t.word 0x0C02CE58\n\t.word 0x00902021\n\t.word 0x86C2000C\n\t.word 0x00000000\n\t.word 0x1440000D\n\t.word 0x3C14801E\n\t.word 0x3C02801E\n\t.word 0x8C42D974\n\t.word 0x3C05801E\n\t.word 0x24A5E7E0\n\t.word 0x00022080\n\t.word 0x00822021\n\t.word 0x000420C0\n\t.word 0x00822023\n\t.word 0x00042080\n\t.word 0x0C031B7B\n\t.word 0x00902021\n\t.word 0x3C14801E\n\t.L801A1AC0:\n\t.word 0x2691E800\n\t.word 0x02202021\n\t.word 0x27A50010\n\t.word 0x3C08801E\n\t.word 0x2517E7E0\n\t.word 0xAE200004\n\t.word 0x8502E7E0\n\t.word 0x87C6E7D8\n\t.word 0x86E30004\n\t.word 0x86A70004\n\t.word 0x00461023\n\t.word 0x00671823\n\t.word 0xAE82E800\n\t.word 0x0C00FD75\n\t.word 0xAE230008\n\t.word 0x3C04801E\n\t.word 0x2484D8CC\n\t.word 0x27A50010\n\t.word 0x27B30020\n\t.word 0x0C031BAB\n\t.word 0x02603021\n\t.word 0x00402021\n\t.word 0x3C12801E\n\t.word 0x2652E820\n\t.word 0x02402821\n\t.word 0x0C031BE2\n\t.word 0x02603021\n\t.word 0x02202021\n\t.word 0x86E20002\n\t.word 0x86A30002\n\t.word 0x02202821\n\t.word 0x00431023\n\t.word 0x0C00FD75\n\t.word 0xAE220004\n\t.word 0x0C00FD29\n\t.word 0x00402021\n\t.word 0x27A40010\n\t.word 0x02202821\n\t.word 0x02603021\n\t.word 0x0C031BAB\n\t.word 0xA6A20006\n\t.word 0x00402021\n\t.word 0x27B00030\n\t.word 0x02002821\n\t.word 0x0C031BE2\n\t.word 0x02603021\n\t.word 0x02002021\n\t.word 0x0C0100DD\n\t.word 0x02402821\n\t.word 0x8E85E800\n\t.word 0x8E260004\n\t.word 0x00051880\n\t.word 0x00651821\n\t.word 0x00031100\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x97C3E7D8\n\t.word 0x00021303\n\t.word 0x00621821\n\t.word 0xA7C3E7D8\n\t.word 0x00061880\n\t.word 0x00661821\n\t.word 0x00031100\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x00021303\n\t.word 0x96A30002\n\t.word 0x8E270008\n\t.word 0x96A40006\n\t.word 0x00621821\n\t.word 0xA6A30002\n\t.word 0x00071880\n\t.word 0x00671821\n\t.word 0x00031100\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x00021303\n\t.word 0x96A30004\n\t.word 0x2484FED4\n\t.word 0xA6A40006\n\t.word 0x00621821\n\t.word 0xA6A30004\n\t.word 0x86C2000C\n\t.word 0x00000000\n\t.word 0x14400021\n\t.word 0x3C02800F\n\t.word 0x00051040\n\t.word 0x00451021\n\t.word 0x000210C0\n\t.word 0x00451021\n\t.word 0x00021100\n\t.word 0x00021023\n\t.word 0x3C08801E\n\t.word 0x9503E7E0\n\t.word 0x00021303\n\t.word 0x00621821\n\t.word 0x00061040\n\t.word 0x00461021\n\t.word 0x000210C0\n\t.word 0x00461021\n\t.word 0x00021100\n\t.word 0x00021023\n\t.word 0xA503E7E0\n\t.word 0x96E30002\n\t.word 0x00021303\n\t.word 0x00621821\n\t.word 0x00071040\n\t.word 0x00471021\n\t.word 0x000210C0\n\t.word 0x00471021\n\t.word 0x00021100\n\t.word 0x00021023\n\t.word 0xA6E30002\n\t.word 0x96E30004\n\t.word 0x00021303\n\t.word 0x00621821\n\t.word 0xA6E30004\n\t.word 0x3C02800F\n\t.L801A1C98:\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x144000E8\n\t.word 0x00001021\n\t.word 0x86C2000C\n\t.word 0x00000000\n\t.word 0x14400048\n\t.word 0x3C02801E\n\t.word 0x24100001\n\t.word 0x3C14801E\n\t.word 0x3C13801E\n\t.word 0x2442D8DC\n\t.word 0x24520004\n\t.word 0x24110333\n\t.word 0x2684B224\n\t.L801A1CD8:\n\t.word 0x2665B55C\n\t.word 0x8E460000\n\t.word 0x02203821\n\t.word 0x26520004\n\t.word 0x26310333\n\t.word 0x0C0681F4\n\t.word 0x26100001\n\t.word 0x2A020005\n\t.word 0x1440FFF7\n\t.word 0x2684B224\n\t.word 0x24100001\n\t.word 0x3C14801E\n\t.word 0x3C13801E\n\t.word 0x3C02801E\n\t.word 0x2442D8F0\n\t.word 0x24520004\n\t.word 0x24110333\n\t.word 0x2684B55C\n\t.L801A1D20:\n\t.word 0x2665B894\n\t.word 0x8E460000\n\t.word 0x02203821\n\t.word 0x26520004\n\t.word 0x26310333\n\t.word 0x0C0681F4\n\t.word 0x26100001\n\t.word 0x2A020005\n\t.word 0x1440FFF7\n\t.word 0x2684B55C\n\t.word 0x24100001\n\t.word 0x3C14801E\n\t.word 0x3C13801E\n\t.word 0x3C02801E\n\t.word 0x2442D904\n\t.word 0x24520004\n\t.word 0x24110333\n\t.word 0x2684B894\n\t.L801A1D68:\n\t.word 0x2665BBCC\n\t.word 0x8E460000\n\t.word 0x02203821\n\t.word 0x26520004\n\t.word 0x26310333\n\t.word 0x0C0681F4\n\t.word 0x26100001\n\t.word 0x2A020005\n\t.word 0x1440FFF7\n\t.word 0x2684B894\n\t.word 0x24100001\n\t.word 0x3C14801E\n\t.word 0x3C13801E\n\t.word 0x3C02801E\n\t.word 0x2442D918\n\t.word 0x24520004\n\t.word 0x24110333\n\t.word 0x2684BBCC\n\t.L801A1DB0:\n\t.word 0x2665B224\n\t.word 0x8E460000\n\t.word 0x02203821\n\t.word 0x26520004\n\t.word 0x26310333\n\t.word 0x0C0681F4\n\t.word 0x26100001\n\t.word 0x2A020005\n\t.word 0x1440FFF7\n\t.word 0x2684BBCC\n\t.L801A1DD8:\n\t.word 0x86C3000C\n\t.word 0x24020007\n\t.word 0x14620009\n\t.word 0x3C04801E\n\t.word 0x2484E7C0\n\t.word 0x3C05801A\n\t.word 0x0C02CAA1\n\t.word 0x24A50544\n\t.word 0x00404821\n\t.word 0x24020001\n\t.word 0xA520000C\n\t.word 0xA522000E\n\t.L801A1E08:\n\t.word 0x86C2000C\n\t.word 0x24110027\n\t.word 0x1451000B\n\t.word 0x3C04801E\n\t.word 0x2484E7C0\n\t.word 0x3C05801A\n\t.word 0x0C02CAA1\n\t.word 0x24A50104\n\t.word 0x00404821\n\t.word 0x24020E10\n\t.word 0xA522000E\n\t.word 0x240200FF\n\t.word 0xA520000C\n\t.word 0xA522001C\n\t.L801A1E40:\n\t.word 0x86C3000C\n\t.word 0x24020028\n\t.word 0x14620009\n\t.word 0x3C04801E\n\t.word 0x2484E7C0\n\t.word 0x3C05801A\n\t.word 0x0C02CAA1\n\t.word 0x24A50AC0\n\t.word 0x00404821\n\t.word 0x24020001\n\t.word 0xA520000C\n\t.word 0xA522000E\n\t.L801A1E70:\n\t.word 0x86D0000C\n\t.word 0x00000000\n\t.word 0x16110015\n\t.word 0x24020028\n\t.word 0x3C02801E\n\t.word 0x2451E7C0\n\t.word 0x02202021\n\t.word 0x3C05801A\n\t.word 0x0C02CAA1\n\t.word 0x24A50C44\n\t.word 0xA440000C\n\t.word 0x86C2000C\n\t.word 0x00000000\n\t.word 0x14500008\n\t.word 0x02202021\n\t.word 0x3C05801A\n\t.word 0x0C02CAA1\n\t.word 0x24A51098\n\t.word 0x00404821\n\t.word 0x24020E00\n\t.word 0xA520000C\n\t.word 0xA522001C\n\t.L801A1EC8:\n\t.word 0x86D0000C\n\t.word 0x24020028\n\t.L801A1ED0:\n\t.word 0x1602002F\n\t.word 0x3C02801E\n\t.word 0x2451E7C0\n\t.word 0x02202021\n\t.word 0x3C05801A\n\t.word 0x0C02CAA1\n\t.word 0x24A511A8\n\t.word 0x00404821\n\t.word 0x3C04800F\n\t.word 0x3C02801E\n\t.word 0x8C43D974\n\t.word 0x2484F2D0\n\t.word 0xA520000C\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x00441021\n\t.word 0x3C03801E\n\t.word 0x8C63D978\n\t.word 0x8845001F\n\t.word 0x9845001C\n\t.word 0x88460023\n\t.word 0x98460020\n\t.word 0xA9250013\n\t.word 0xB9250010\n\t.word 0xA9260017\n\t.word 0xB9260014\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x00441021\n\t.word 0x9442000E\n\t.word 0x24031600\n\t.word 0xA523001C\n\t.word 0x24420800\n\t.word 0xA5220018\n\t.word 0x86C2000C\n\t.word 0x00000000\n\t.word 0x14500005\n\t.word 0x02202021\n\t.word 0x3C05801A\n\t.word 0x0C02CAA1\n\t.word 0x24A51414\n\t.word 0xA440000C\n\t.L801A1F90:\n\t.word 0x86C3000C\n\t.word 0x2402003C\n\t.word 0x14620008\n\t.word 0x3C02801E\n\t.word 0x8C42D970\n\t.word 0x00000000\n\t.word 0x8C420004\n\t.word 0x00000000\n\t.word 0x8C440008\n\t.word 0x0C02FF87\n\t.word 0x00000000\n\t.L801A1FBC:\n\t.word 0x86C4000C\n\t.word 0x00000000\n\t.word 0x28820011\n\t.word 0x10400003\n\t.word 0x28820039\n\t.word 0x080687FB\n\t.word 0x000421C0\n\t.L801A1FD8:\n\t.word 0x14400006\n\t.word 0x2484FFC7\n\t.word 0x00042200\n\t.word 0x24020800\n\t.word 0x00442023\n\t.L801A1FEC:\n\t.word 0x0C031B6D\n\t.word 0x00002821\n\t.L801A1FF4:\n\t.word 0x86C3000C\n\t.word 0x24020007\n\t.word 0x14620005\n\t.word 0x3C04801E\n\t.word 0x2484D7A4\n\t.word 0x00002821\n\t.word 0x0C0311D9\n\t.word 0x24060080\n\t.L801A2014:\n\t.word 0x96C2000C\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA6C2000C\n\t.word 0x00021400\n\t.word 0x00021403\n\t.word 0x28420042\n\t.word 0x14400005\n\t.word 0x00001021\n\t.word 0x00002021\n\t.word 0x0C031B6D\n\t.word 0x00802821\n\t.word 0x24020002\n\t.L801A2048:\n\t.word 0x8FBF0074\n\t.word 0x8FBE0070\n\t.word 0x8FB7006C\n\t.word 0x8FB60068\n\t.word 0x8FB50064\n\t.word 0x8FB40060\n\t.word 0x8FB3005C\n\t.word 0x8FB20058\n\t.word 0x8FB10054\n\t.word 0x8FB00050\n\t.word 0x27BD0078\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x66C */

extern void func_800B2FF8(void *, u8 *);
extern u8 *D_801DE7D0;
s32 func_801A207C(u8 *arg0) {
    if (*(s16 *)(arg0 + 0xC) == 1) {
        func_800B2FF8(D_801DE7D0, arg0 + 0xE);
    }
    *(s16 *)(arg0 + 0xC) = *(u16 *)(arg0 + 0xC) + 1;
    return (*(s16 *)(arg0 + 0xE) != 0) * 2;
}

__asm__(".globl func_801A20D4\nfunc_801A20D4:\n\t.word 0x3C02801E\n\t.word 0x8C43E7D0\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x00808821\n\t.word 0xAFBF0018\n\t.word 0xAFB00010\n\t.word 0x9622000C\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x10400002\n\t.word 0x3402C000\n\t.word 0x00621821\n\t.L801A2108:\n\t.word 0x3C02801E\n\t.word 0xAC43E7D4\n\t.word 0x3C04801E\n\t.word 0x0C02CADA\n\t.word 0x2484E7C0\n\t.word 0x00408021\n\t.word 0x16000009\n\t.word 0x2E020001\n\t.word 0x3C04801E\n\t.word 0x2484D9A0\n\t.word 0x3C05801A\n\t.word 0x0C02CAA1\n\t.word 0x24A5207C\n\t.word 0xA440000C\n\t.word 0xA440000E\n\t.word 0x2E020001\n\t.L801A2148:\n\t.word 0x9623000C\n\t.word 0x00021040\n\t.word 0x24630001\n\t.word 0xA623000C\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x9C */
