#include "common.h"
#include "psxsdk/libgte.h"

u8 *func_801A0000(u8 *arg0) {
    extern void func_801A1794(void);
    extern void func_801A26F0(void);
    extern u8 D_801A2770[];
    extern u8 D_801A28CC[];
    extern u8 D_801D6834[];
    extern u8 D_801D6814[];
    extern u8 D_801D7654[];
    extern u8 D_801D6844[];
    extern u8 D_801D7684[];
    extern s32 *D_801D7664;
    extern u8 *D_801D6804;
    extern s32 D_801D680C;
    extern void *func_800B2A00(u8 *, u8 *, s32, s32);
    extern u16 *func_800B2A84(u8 *, void *);
    extern void *func_800C3BE0(u8 *);
    extern void func_800BB084(void *);
    u8 *q;
    s32 i;

    D_801D7664 = (s32 *)D_801A28CC;
    D_801D6804 = arg0;
    D_801D680C = (s32)*arg0;
    func_800B2A00(D_801D6834, D_801D6814, 0x10, 2);
    func_800B2A84(D_801D6834, func_801A26F0)[6] = 0;
    func_800B2A00(D_801D7654, D_801D6844, 0x24, 0x64);
    func_800B2A84(D_801D7654, func_801A1794)[6] = 0;
    func_800C3BE0(D_801A2770);
    func_800BB084(D_801A28CC);
    i = 0x4F;
    q = (u8 *)&D_801D7684;
    q += 0x768;
    do {
        *(u32 *)q = 0;
        i--;
        q -= 0x18;
    } while (i >= 0);
    return D_801D6834;
}

typedef struct {
    /* 0x0C */ u8 pad000[0xC];
    /* 0x0C */ u16 unkC;
    /* 0x0E */ s16 unkE;
    /* 0x10 */ s16 unk10;
    /* 0x12 */ u16 unk12;
    /* 0x14 */ s16 unk14;
    /* 0x16 */ u16 unk16;
    /* 0x18 */ s16 unk18;
    /* 0x1A */ s16 unk1A;
    /* 0x1C */ u16 unk1C;
    /* 0x1E */ u16 unk1E;
    /* 0x20 */ u16 unk20;
    /* 0x22 */ u16 unk22;
} func_801A00F4_Arg;

typedef struct {
    /* 0x00 */ s32 *dispatch;
    /* 0x04 */ u8 pad004[4];
    /* 0x08 */ u8 bgR;
    /* 0x09 */ u8 bgG;
    /* 0x0A */ u8 bgB;
    /* 0x0B */ u8 pad00B;
    /* 0x0C */ s32 depth;
    /* 0x10 */ u8 pad010[0xC];
    /* 0x1C */ s32 flags;
} func_801A00F4_Prim;

typedef struct {
    /* 0x00 */ u8 pad000[0x44];
    /* 0x44 */ u32 ot[1];
} func_801A00F4_Gfx;

extern func_801A00F4_Gfx *D_800FA5E8__c00f4 __asm__("D_800FA5E8");
extern s32 D_800EEC5C__c00f4 __asm__("D_800EEC5C");
extern MATRIX D_800F02C8__c00f4 __asm__("D_800F02C8");
extern s32 *D_801D67C8__c00f4[] __asm__("D_801D67C8");
extern s32 D_801D7668__c00f4 __asm__("D_801D7668");
extern void *func_800B3698__c00f4(s32) __asm__("func_800B3698");
extern void func_800B36B8__c00f4(s32) __asm__("func_800B36B8");
extern s32 func_800CBC68__c00f4(func_801A00F4_Prim *, u32 *, s32, s32) __asm__("func_800CBC68");

s32 func_801A00F4(func_801A00F4_Arg *p) {
    SVECTOR rot;
    MATRIX m;
    VECTOR scale;
    func_801A00F4_Prim *prim;
    s32 result;
    s32 head;
    s32 framePlus;
    s16 newFrame;

    rot.vx = p->unk1C;
    rot.vy = 0;
    rot.vz = p->unk20;
    RotMatrix(&rot, &m);
    m.t[0] = p->unk10;
    m.t[1] = (s16)p->unk12;
    m.t[2] = p->unk14;
    scale.vx = (scale.vy = (scale.vz = p->unk1A));
    ScaleMatrix(&m, &scale);
    CompMatrix(&D_800F02C8__c00f4, &m, &m);
    SetRotMatrix(&m);
    SetTransMatrix(&m);
    prim = (func_801A00F4_Prim *)func_800B3698__c00f4(0x58);
    prim->dispatch = D_801D67C8__c00f4[p->unk18];
    prim->flags = 0;
    if (((s16)p->unkC) >= (((s16)p->unkE) - 8)) {
        prim->bgB = 0;
        prim->bgG = 0;
        prim->bgR = 0;
        framePlus = ((s16)p->unkC) + 8;
        prim->depth = (framePlus - ((s16)p->unkE)) << 9;
        prim->flags |= 0xC3;
    }
    head = D_801D7668__c00f4;
    D_801D7668__c00f4 = func_800CBC68__c00f4(prim, D_800FA5E8__c00f4->ot, 2, head);
    func_800B36B8__c00f4(0x58);
    if (D_800EEC5C__c00f4 & 0x201) {
        return 0;
    }
    newFrame = p->unkC + 1;
    result = (newFrame >= ((s16)p->unkE)) * 2;
    p->unk12 += p->unk16;
    p->unk1C += p->unk1E;
    p->unk20 += p->unk22;
    p->unkC = newFrame;
    p->unk16 -= ((s16)p->unk16) / 9;
    return result;
}


typedef struct {
    u8 pad000[0xC];
    u16 frame;
    u8 pad00E[2];
    s16 posX, posY, posZ;
    u8 pad016[6];
    s16 sizeX, sizeXVel, sizeY, sizeYVel;
} func_801A02D8_Arg;

typedef struct {
    s32 *dispatch;
    u8 pad004[4];
    u8 bgR, bgG, bgB, pad00B;
    s32 depth;
    u8 pad010[0xC];
    s32 flags;
} func_801A02D8_Prim;

typedef struct {
    u8 pad000[0x44];
    u32 ot[1];
} func_801A02D8_Gfx;

extern func_801A02D8_Gfx *D_800FA5E8__c010 __asm__("D_800FA5E8");
extern s32 D_800EEC5C__c010 __asm__("D_800EEC5C");
extern MATRIX D_800F02C8__c010 __asm__("D_800F02C8");
extern s32 D_801D383C__c010[] __asm__("D_801D383C");
extern s32 D_801D71E4__c010 __asm__("D_801D71E4");
extern void *func_800B3698__c010(s32) __asm__("func_800B3698");
extern void func_800B36B8__c010(s32) __asm__("func_800B36B8");
extern s32 func_800CBC68__c010(func_801A02D8_Prim *, u32 *, s32, s32) __asm__("func_800CBC68");


extern s32 disp_c313[] __asm__("D_801D3818");
extern s32 head_c313 __asm__("D_801D7668");
s32 func_801A02D8__impl(func_801A02D8_Arg *p) __asm__("func_801A02D8");

s32 func_801A02D8__impl(func_801A02D8_Arg *p) {
    SVECTOR rot;
    MATRIX m;
    VECTOR scale;
    func_801A02D8_Prim *prim;
    s32 newFrame;
    s32 head;

    rot.vx = 0;
    rot.vy = 0;
    rot.vz = 0;
    RotMatrix(&rot, &m);
    m.t[0] = p->posX;
    m.t[1] = p->posY;
    m.t[2] = p->posZ;
    scale.vx = p->sizeX;
    scale.vy = p->sizeY;
    scale.vz = p->sizeX;
    ScaleMatrix(&m, &scale);
    CompMatrix(&D_800F02C8__c010, &m, &m);
    SetRotMatrix(&m);
    SetTransMatrix(&m);

    prim = (func_801A02D8_Prim *)func_800B3698__c010(0x58);
    prim->dispatch = disp_c313;
    prim->flags = 0x30;

    if ((s16)p->frame >= 10) {
        prim->bgB = 0;
        prim->bgG = 0;
        prim->bgR = 0;
        prim->depth = ((s16)p->frame - 10) * 292;
        prim->flags |= 0xC0;
    }

    head = head_c313;
    head_c313 = func_800CBC68__c010(prim, D_800FA5E8__c010->ot, 2, head);
    func_800B36B8__c010(0x58);

    if (!(D_800EEC5C__c010 & 0x201)) {
        p->sizeY += p->sizeYVel;
        p->sizeYVel -= (s16)p->sizeYVel >> 1;
        newFrame = p->frame + 1;
        p->frame = newFrame;
        return ((s16)newFrame > 23) * 2;
    }
    return 0;
}

__asm__(".globl func_801A047C\nfunc_801A047C:\n\t.word 0x27BDFFA8\n\t.word 0xAFB1004C\n\t.word 0x00808821\n\t.word 0xAFBF0050\n\t.word 0xAFB00048\n\t.word 0x8622000E\n\t.word 0x9623000E\n\t.word 0x18400009\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x1440005F\n\t.word 0x00001021\n\t.word 0x2462FFFF\n\t.word 0x0806818A\n\t.word 0xA622000E\n\t.L801A04C0:\n\t.word 0x27A40010\n\t.word 0x24020400\n\t.word 0x27B00018\n\t.word 0xA7A20010\n\t.word 0x96220018\n\t.word 0x02002821\n\t.word 0xA7A00014\n\t.word 0x0C01049D\n\t.word 0xA7A20012\n\t.word 0x86220010\n\t.word 0x00000000\n\t.word 0xAFA2002C\n\t.word 0x86220012\n\t.word 0x00000000\n\t.word 0xAFA20030\n\t.word 0x86220014\n\t.word 0x02002021\n\t.word 0xAFA20034\n\t.word 0x8622001C\n\t.word 0x27A50038\n\t.word 0xAFA20040\n\t.word 0xAFA2003C\n\t.word 0x0C010159\n\t.word 0xAFA20038\n\t.word 0x3C04800F\n\t.word 0x248402C8\n\t.word 0x02002821\n\t.word 0x0C00FF09\n\t.word 0x02003021\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x0C02CDA6\n\t.word 0x240400B4\n\t.word 0x3C03801D\n\t.word 0x24633498\n\t.word 0xAC430000\n\t.word 0xA4400004\n\t.word 0x86240020\n\t.word 0x24030080\n\t.word 0x0064001A\n\t.word 0x14800002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801A0574:\n\t.word 0x2401FFFF\n\t.word 0x14810004\n\t.word 0x3C018000\n\t.word 0x14610002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801A058C:\n\t.word 0x00001812\n\t.word 0x8624000C\n\t.word 0x00000000\n\t.word 0x00640018\n\t.word 0x24060002\n\t.word 0x3C10801D\n\t.word 0x00402021\n\t.word 0x2402000C\n\t.word 0xA4820024\n\t.word 0x2402FF80\n\t.word 0x00004012\n\t.word 0x00481023\n\t.word 0xA082001E\n\t.word 0xA082001D\n\t.word 0xA082001C\n\t.word 0x3C028010\n\t.word 0x8C45A5E8\n\t.word 0x8E077668\n\t.word 0x0C032784\n\t.word 0x24A50044\n\t.word 0x240400B4\n\t.word 0x0C02CDAE\n\t.word 0xAE027668\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x1440000C\n\t.word 0x00001021\n\t.word 0x9623000C\n\t.word 0x86240020\n\t.word 0x24630001\n\t.word 0x00031400\n\t.word 0x00021403\n\t.word 0x0044102A\n\t.word 0x38420001\n\t.word 0x00021040\n\t.word 0x0806818B\n\t.word 0xA623000C\n\t.L801A0628:\n\t.word 0x00001021\n\t.L801A062C:\n\t.word 0x8FBF0050\n\t.word 0x8FB1004C\n\t.word 0x8FB00048\n\t.word 0x27BD0058\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1C8 */

typedef struct {
    /* 0x00 */ u8 pad0[0xC];
    /* 0x0C */ u16 unkC;
    /* 0x0E */ s16 unkE;
    /* 0x10 */ u16 unk10;
    /* 0x12 */ u16 unk12;
    /* 0x14 */ u16 unk14;
    /* 0x16 */ u16 unk16;
    /* 0x18 */ u16 unk18;
    /* 0x1A */ u16 unk1A;
    /* 0x1C */ u16 unk1C;
} func_801A0644_ent;

typedef struct {
    /* 0x00 */ void *unk0;
    /* 0x04 */ u16 unk4;
    /* 0x06 */ u8 pad6[0x1E];
    /* 0x24 */ u16 unk24;
} func_801A0644_prim;

extern void *D_800FA5E8;
extern s32 D_800EEC5C;
extern u8 D_801D34C0[];
extern s32 D_801D7668;
extern void *func_800B3698(s32);
extern void func_800B36B8(s32);
extern void func_800C96E4(void *, s32, s16);
extern void *func_800C9E10(void *, void *, s32, void *);

s32 func_801A0644(func_801A0644_ent *arg0) {
    func_801A0644_prim *prim;
    s32 head;
    s16 next;
    u16 frame;
    u16 temp;

    temp = arg0->unk1C;
    func_800C96E4((void *)((u8 *)arg0 + 0x10), (s32)(temp << 0x10) >> 0x10,
                  -((s32)(temp << 0x10) >> 0x13));
    prim = func_800B3698(0xB4);
    prim->unk0 = &D_801D34C0;
    frame = arg0->unkC;
    prim->unk4 = frame;
    prim->unk24 = 0;
    head = D_801D7668;
    D_801D7668 = (s32)func_800C9E10(prim, (void *)((u8 *)D_800FA5E8 + 0x44), 2, (void *)head);
    func_800B36B8(0xB4);
    if (!(D_800EEC5C & 0x201)) {
        arg0->unk12 = (u16)(arg0->unk12 + arg0->unk16);
        next = arg0->unkC + 1;
        arg0->unkC = next;
        return ((next < arg0->unkE) ^ 1) * 2;
    }
    return 0;
}

__asm__(".globl func_801A0724\nfunc_801A0724:\n\t.word 0x27BDFF18\n\t.word 0xAFB700DC\n\t.word 0x0080B821\n\t.word 0x27A40010\n\t.word 0xAFB000C0\n\t.word 0x2410F000\n\t.word 0xAFB500D4\n\t.word 0x27B50020\n\t.word 0xAFBF00E4\n\t.word 0xAFBE00E0\n\t.word 0xAFB600D8\n\t.word 0xAFB400D0\n\t.word 0xAFB300CC\n\t.word 0xAFB200C8\n\t.word 0xAFB100C4\n\t.word 0xAFA00070\n\t.word 0xAFA00074\n\t.word 0xAFB00078\n\t.word 0xA7A00010\n\t.word 0x96E20018\n\t.word 0x02A02821\n\t.word 0xA7A00014\n\t.word 0x0C0103F9\n\t.word 0xA7A20012\n\t.word 0x3C08801D\n\t.word 0x2511766C\n\t.word 0x27B40080\n\t.word 0x86E20010\n\t.word 0x8503766C\n\t.word 0x02802021\n\t.word 0x00431023\n\t.word 0xAFA20080\n\t.word 0x86E20012\n\t.word 0x86230002\n\t.word 0x27B600A0\n\t.word 0x00431023\n\t.word 0xAFA20084\n\t.word 0x86E20014\n\t.word 0x86230004\n\t.word 0x02C02821\n\t.word 0x00431023\n\t.word 0x0C00FD75\n\t.word 0xAFA20088\n\t.word 0x0040F021\n\t.word 0x02A02021\n\t.word 0x02C02821\n\t.word 0x0C00FF61\n\t.word 0x02C03021\n\t.word 0x27B30070\n\t.word 0x02602021\n\t.word 0x02C02821\n\t.word 0x27B20090\n\t.word 0x0C031BAB\n\t.word 0x02403021\n\t.word 0x00402021\n\t.word 0x02A02821\n\t.word 0x0C031BE2\n\t.word 0x02403021\n\t.word 0x02A02021\n\t.word 0x02602821\n\t.word 0x3C08801D\n\t.word 0x8502766C\n\t.word 0x86230002\n\t.word 0x86270004\n\t.word 0x02603021\n\t.word 0xAFA00070\n\t.word 0xAFB00074\n\t.word 0xAFA00078\n\t.word 0xAFA20034\n\t.word 0xAFA30038\n\t.word 0x0C00FF61\n\t.word 0xAFA7003C\n\t.word 0x27B000B0\n\t.word 0x02002021\n\t.word 0x3C03800E\n\t.word 0x3C08801D\n\t.word 0x02002821\n\t.word 0x84623D70\n\t.word 0x8506766C\n\t.word 0x24633D70\n\t.word 0x00461023\n\t.word 0xAFA200B0\n\t.word 0x84620002\n\t.word 0x86260002\n\t.word 0x84630004\n\t.word 0x86270004\n\t.word 0x00461023\n\t.word 0x00671823\n\t.word 0xAFA200B4\n\t.word 0x0C00FD75\n\t.word 0xAFA300B8\n\t.word 0x02C02021\n\t.word 0x02002821\n\t.word 0x0C010306\n\t.word 0x02403021\n\t.word 0x02002021\n\t.word 0x02402821\n\t.word 0x0C010306\n\t.word 0x02803021\n\t.word 0x02602021\n\t.word 0x02802821\n\t.word 0x0C031BAB\n\t.word 0x02403021\n\t.word 0x8FA40090\n\t.word 0x8FA300A0\n\t.word 0x00000000\n\t.word 0x00830018\n\t.word 0x8FA40094\n\t.word 0x00003012\n\t.word 0x8FA300A4\n\t.word 0x00000000\n\t.word 0x00830018\n\t.word 0x8FA40098\n\t.word 0x00002812\n\t.word 0x8FA300A8\n\t.word 0x00000000\n\t.word 0x00830018\n\t.word 0x00408821\n\t.word 0x00C51021\n\t.word 0x00001812\n\t.word 0x00432021\n\t.word 0x04810002\n\t.word 0x00000000\n\t.word 0x00118823\n\t.L801A0914:\n\t.word 0x02202021\n\t.word 0x27B00040\n\t.word 0x02002821\n\t.word 0x0C031BE2\n\t.word 0x02C03021\n\t.word 0x02002021\n\t.word 0x0C0100DD\n\t.word 0x02A02821\n\t.word 0x0C00FD29\n\t.word 0x03C02021\n\t.word 0x3C08801D\n\t.word 0x2506766C\n\t.word 0x88C30003\n\t.word 0x98C30000\n\t.word 0x88C40007\n\t.word 0x98C40004\n\t.word 0xABA3001B\n\t.word 0xBBA30018\n\t.word 0xABA4001F\n\t.word 0xBBA4001C\n\t.word 0x8FA300A0\n\t.word 0x00402021\n\t.word 0x00830018\n\t.word 0x00001812\n\t.word 0x8FA200A4\n\t.word 0x00000000\n\t.word 0x00820018\n\t.word 0x00002812\n\t.word 0x8FA200A8\n\t.word 0x00000000\n\t.word 0x00820018\n\t.word 0x00031B03\n\t.word 0x3C0207D4\n\t.word 0x00003012\n\t.word 0x3442ECE9\n\t.word 0x00042300\n\t.word 0x00820018\n\t.word 0x97A20018\n\t.word 0x000427C3\n\t.word 0x00431021\n\t.word 0xA7A20018\n\t.word 0x97A2001A\n\t.word 0x00051B03\n\t.word 0x00431021\n\t.word 0xA7A2001A\n\t.word 0x97A2001C\n\t.word 0x00061B03\n\t.word 0x00431021\n\t.word 0xA7A2001C\n\t.word 0x86E3000C\n\t.word 0x00004010\n\t.word 0x00081143\n\t.word 0x00448823\n\t.word 0x28620002\n\t.word 0x10400005\n\t.word 0x001117C2\n\t.word 0x02221021\n\t.word 0x00021043\n\t.word 0x00430018\n\t.word 0x00008812\n\t.L801A0A04:\n\t.word 0x02A02021\n\t.word 0x86E20020\n\t.word 0x27A50060\n\t.word 0xAFB10068\n\t.word 0xAFA20064\n\t.word 0x0C010159\n\t.word 0xAFA20060\n\t.word 0x3C04800F\n\t.word 0x248402C8\n\t.word 0x02A02821\n\t.word 0x0C00FF09\n\t.word 0x02A03021\n\t.word 0x0C0101A9\n\t.word 0x02A02021\n\t.word 0x0C0101CD\n\t.word 0x02A02021\n\t.word 0x0C02CDA6\n\t.word 0x24040058\n\t.word 0x00402821\n\t.word 0x3C02801D\n\t.word 0x24425AC0\n\t.word 0xACA20000\n\t.word 0x24020033\n\t.word 0xACA2001C\n\t.word 0x86E2000C\n\t.word 0x00000000\n\t.word 0x28420003\n\t.word 0x14400013\n\t.word 0x00A02021\n\t.word 0xA0A0000A\n\t.word 0xA0A00009\n\t.word 0xA0A00008\n\t.word 0x86E4000C\n\t.word 0x00000000\n\t.word 0x2484FFFD\n\t.word 0x00041080\n\t.word 0x00441021\n\t.word 0x00021900\n\t.word 0x00431021\n\t.word 0x00021080\n\t.word 0x00441021\n\t.word 0x8CA3001C\n\t.word 0x00021040\n\t.word 0xACA2000C\n\t.word 0x346300C0\n\t.word 0xACA3001C\n\t.word 0x00A02021\n\t.L801A0AC0:\n\t.word 0x24060002\n\t.word 0x3C10801D\n\t.word 0x3C028010\n\t.word 0x8C45A5E8\n\t.word 0x8E077668\n\t.word 0x0C032F1A\n\t.word 0x24A50044\n\t.word 0x24040058\n\t.word 0x0C02CDAE\n\t.word 0xAE027668\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x14400083\n\t.word 0x00001021\n\t.word 0x96E3001A\n\t.word 0x96E20018\n\t.word 0x00602021\n\t.word 0x00431021\n\t.word 0xA6E20018\n\t.word 0x00041400\n\t.word 0x00021503\n\t.word 0x86E3000C\n\t.word 0x00822021\n\t.word 0x28630002\n\t.word 0x14600070\n\t.word 0xA6E4001A\n\t.word 0x0C011F3D\n\t.word 0x00008821\n\t.word 0x3C036666\n\t.word 0x34636667\n\t.word 0x00430018\n\t.word 0x00021FC3\n\t.word 0x00004010\n\t.word 0x00082043\n\t.word 0x00832023\n\t.word 0x00041880\n\t.word 0x00641821\n\t.word 0x00431023\n\t.word 0x245E0003\n\t.word 0x1BC00061\n\t.word 0x3C04801D\n\t.L801A0B6C:\n\t.word 0x24847654\n\t.word 0x3C05801A\n\t.word 0x0C02CAA1\n\t.word 0x24A50644\n\t.word 0x00408021\n\t.word 0x0C011F3D\n\t.word 0xA600000C\n\t.word 0x00401821\n\t.word 0x04610003\n\t.word 0x000210C3\n\t.word 0x24620007\n\t.word 0x000210C3\n\t.L801A0B9C:\n\t.word 0x000210C0\n\t.word 0x00621023\n\t.word 0x24420008\n\t.word 0xA602000E\n\t.word 0x8BA2001B\n\t.word 0x9BA20018\n\t.word 0x8BA3001F\n\t.word 0x9BA3001C\n\t.word 0xAA020013\n\t.word 0xBA020010\n\t.word 0xAA030017\n\t.word 0xBA030014\n\t.word 0x0C011F3D\n\t.word 0x26310001\n\t.word 0x3C031062\n\t.word 0x34634DD3\n\t.word 0x00430018\n\t.word 0x96050010\n\t.word 0x00021FC3\n\t.word 0xA6000012\n\t.word 0x24A5FE0C\n\t.word 0x00004010\n\t.word 0x00082183\n\t.word 0x00832023\n\t.word 0x00041940\n\t.word 0x00641823\n\t.word 0x00031880\n\t.word 0x00641821\n\t.word 0x000318C0\n\t.word 0x00431023\n\t.word 0x00A22821\n\t.word 0x0C011F3D\n\t.word 0xA6050010\n\t.word 0x3C0391A2\n\t.word 0x3463B3C5\n\t.word 0x00430018\n\t.word 0x96050014\n\t.word 0x00021FC3\n\t.word 0x24A5FE70\n\t.word 0x00004010\n\t.word 0x01022021\n\t.word 0x00042243\n\t.word 0x00832023\n\t.word 0x000418C0\n\t.word 0x00641823\n\t.word 0x00031940\n\t.word 0x00641821\n\t.word 0x00031880\n\t.word 0x00431023\n\t.word 0x00A22821\n\t.word 0x0C011F3D\n\t.word 0xA6050014\n\t.word 0x3C036666\n\t.word 0x34636667\n\t.word 0x00430018\n\t.word 0x00021FC3\n\t.word 0x00004010\n\t.word 0x000820C3\n\t.word 0x00832023\n\t.word 0x00041880\n\t.word 0x00641821\n\t.word 0x00031880\n\t.word 0x00431023\n\t.word 0x2442000A\n\t.word 0x00021023\n\t.word 0x0C011F3D\n\t.word 0xA6020016\n\t.word 0x3C039249\n\t.word 0x34632493\n\t.word 0x00430018\n\t.word 0x00021FC3\n\t.word 0x00004010\n\t.word 0x01022021\n\t.word 0x00042283\n\t.word 0x00832023\n\t.word 0x000418C0\n\t.word 0x00641823\n\t.word 0x00031A00\n\t.word 0x00431023\n\t.word 0x24420C00\n\t.word 0xA602001C\n\t.word 0x023E102A\n\t.word 0x1440FFA1\n\t.word 0x3C04801D\n\t.L801A0CEC:\n\t.word 0x96E3000C\n\t.word 0x3C040009\n\t.word 0x24630001\n\t.word 0x00031400\n\t.word 0x0082102A\n\t.word 0x00021040\n\t.word 0xA6E3000C\n\t.L801A0D08:\n\t.word 0x8FBF00E4\n\t.word 0x8FBE00E0\n\t.word 0x8FB700DC\n\t.word 0x8FB600D8\n\t.word 0x8FB500D4\n\t.word 0x8FB400D0\n\t.word 0x8FB300CC\n\t.word 0x8FB200C8\n\t.word 0x8FB100C4\n\t.word 0x8FB000C0\n\t.word 0x27BD00E8\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x618 */

__asm__(".globl func_801A0D3C\nfunc_801A0D3C:\n\t.word 0x27BDFF78\n\t.word 0xAFB1007C\n\t.word 0x00808821\n\t.word 0x3C04801D\n\t.word 0xAFBF0080\n\t.word 0xAFB00078\n\t.word 0x9626001C\n\t.word 0x2484766C\n\t.word 0x00063400\n\t.word 0x00062C03\n\t.word 0x000634C3\n\t.word 0x0C0325B9\n\t.word 0x00063023\n\t.word 0x0C02CDA6\n\t.word 0x24040058\n\t.word 0x00402821\n\t.word 0x3C02801D\n\t.word 0x24425418\n\t.word 0xACA20000\n\t.word 0xA0A0000A\n\t.word 0xA0A00009\n\t.word 0xA0A00008\n\t.word 0xACA0001C\n\t.word 0x8624000C\n\t.word 0x00000000\n\t.word 0x28820010\n\t.word 0x10400008\n\t.word 0x00041200\n\t.word 0x24031000\n\t.word 0x8CA4001C\n\t.word 0x00621823\n\t.word 0xACA3000C\n\t.word 0x348400C0\n\t.word 0x08068380\n\t.word 0xACA4001C\n\t.L801A0DC8:\n\t.word 0x2882001E\n\t.word 0x1440000C\n\t.word 0x2484FFE2\n\t.word 0x00041080\n\t.word 0x00441021\n\t.word 0x00021900\n\t.word 0x00431021\n\t.word 0x00021080\n\t.word 0x00441021\n\t.word 0x8CA3001C\n\t.word 0x00021040\n\t.word 0xACA2000C\n\t.word 0x346300C0\n\t.word 0xACA3001C\n\t.L801A0E00:\n\t.word 0x00A02021\n\t.word 0x24060002\n\t.word 0x3C10801D\n\t.word 0x3C028010\n\t.word 0x8C45A5E8\n\t.word 0x8E077668\n\t.word 0x0C032F1A\n\t.word 0x24A50044\n\t.word 0x24040058\n\t.word 0x0C02CDAE\n\t.word 0xAE027668\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x14400016\n\t.word 0x00001021\n\t.word 0x8622000C\n\t.word 0x00000000\n\t.word 0x28420012\n\t.word 0x1040000A\n\t.word 0x00000000\n\t.word 0x9624001E\n\t.word 0x9622001C\n\t.word 0x00801821\n\t.word 0x00441023\n\t.word 0xA622001C\n\t.word 0x00031400\n\t.word 0x00021543\n\t.word 0x00621821\n\t.word 0xA623001E\n\t.L801A0E7C:\n\t.word 0x9623000C\n\t.word 0x3C040023\n\t.word 0x24630001\n\t.word 0x00031400\n\t.word 0x0082102A\n\t.word 0x00021040\n\t.word 0xA623000C\n\t.L801A0E98:\n\t.word 0x8FBF0080\n\t.word 0x8FB1007C\n\t.word 0x8FB00078\n\t.word 0x27BD0088\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x174 */

__asm__(".globl func_801A0EB0\nfunc_801A0EB0:\n\t.word 0x27BDFF60\n\t.word 0xAFB20098\n\t.word 0x00809021\n\t.word 0xAFBF009C\n\t.word 0xAFB10094\n\t.word 0xAFB00090\n\t.word 0x8642000E\n\t.word 0x9643000E\n\t.word 0x18400009\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x14400002\n\t.word 0x2462FFFF\n\t.word 0xA642000E\n\t.L801A0EF0:\n\t.word 0x08068411\n\t.word 0x00001021\n\t.L801A0EF8:\n\t.word 0x3C04801D\n\t.word 0x9646001C\n\t.word 0x2484766C\n\t.word 0x00063400\n\t.word 0x00062C03\n\t.word 0x00063503\n\t.word 0x0C0325B9\n\t.word 0x00063023\n\t.word 0x0C02CDA6\n\t.word 0x240400B4\n\t.word 0x00408821\n\t.word 0x3C02801D\n\t.word 0x244232EC\n\t.word 0xAE220000\n\t.word 0x96420020\n\t.word 0x00000000\n\t.word 0xA6220004\n\t.word 0x86430018\n\t.word 0x24020001\n\t.word 0xA6220024\n\t.word 0xAE230008\n\t.word 0x8644000C\n\t.word 0x00000000\n\t.word 0x28820008\n\t.word 0x10400008\n\t.word 0x00041100\n\t.word 0x96230024\n\t.word 0xA222001E\n\t.word 0xA222001D\n\t.word 0xA222001C\n\t.word 0x34630004\n\t.word 0x080683EB\n\t.word 0xA6230024\n\t.L801A0F7C:\n\t.word 0x28820016\n\t.word 0x1440000A\n\t.word 0x2482FFEA\n\t.word 0x00021100\n\t.word 0x2403FF80\n\t.word 0x96240024\n\t.word 0x00621823\n\t.word 0xA223001E\n\t.word 0xA223001D\n\t.word 0xA223001C\n\t.word 0x34840004\n\t.word 0xA6240024\n\t.L801A0FAC:\n\t.word 0x02202021\n\t.word 0x24060002\n\t.word 0x3C10801D\n\t.word 0x3C028010\n\t.word 0x8C45A5E8\n\t.word 0x8E077668\n\t.word 0x0C032784\n\t.word 0x24A50044\n\t.word 0x240400B4\n\t.word 0x0C02CDAE\n\t.word 0xAE027668\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x14400016\n\t.word 0x00001021\n\t.word 0x86220028\n\t.word 0x00000000\n\t.word 0x04410003\n\t.word 0x00000000\n\t.word 0x08068406\n\t.word 0xA6400020\n\t.L801A1008:\n\t.word 0x96420020\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA6420020\n\t.L801A1018:\n\t.word 0x3C03001D\n\t.word 0x9644000C\n\t.word 0x9645001E\n\t.word 0x24840001\n\t.word 0x00041400\n\t.word 0x0062102A\n\t.word 0x9643001C\n\t.word 0x00021040\n\t.word 0xA644000C\n\t.word 0x00651821\n\t.word 0xA643001C\n\t.L801A1044:\n\t.word 0x8FBF009C\n\t.word 0x8FB20098\n\t.word 0x8FB10094\n\t.word 0x8FB00090\n\t.word 0x27BD00A0\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1B0 */

__asm__(".globl func_801A1060\nfunc_801A1060:\n\t.word 0x27BDFFA8\n\t.word 0xAFB5004C\n\t.word 0x0080A821\n\t.word 0xAFBF0054\n\t.word 0xAFB60050\n\t.word 0xAFB40048\n\t.word 0xAFB30044\n\t.word 0xAFB20040\n\t.word 0xAFB1003C\n\t.word 0xAFB00038\n\t.word 0x86A2000C\n\t.word 0x86B6000E\n\t.word 0x14400022\n\t.word 0x00168880\n\t.word 0x02368821\n\t.word 0x001180C0\n\t.word 0x02168023\n\t.word 0x00108080\n\t.word 0x3C02800F\n\t.word 0x2442F2D0\n\t.word 0x02028021\n\t.word 0x02002021\n\t.word 0x0C031B7B\n\t.word 0x26A50010\n\t.word 0x3C03801D\n\t.word 0x24637E04\n\t.word 0x00118880\n\t.word 0x96020000\n\t.word 0x02238821\n\t.word 0x30421020\n\t.word 0xA6220000\n\t.word 0x8A02001F\n\t.word 0x9A02001C\n\t.word 0x8A030023\n\t.word 0x9A030020\n\t.word 0xAA22000F\n\t.word 0xBA22000C\n\t.word 0xAA230013\n\t.word 0xBA230010\n\t.word 0x8A02000F\n\t.word 0x9A02000C\n\t.word 0x8A030013\n\t.word 0x9A030010\n\t.word 0xAA220007\n\t.word 0xBA220004\n\t.word 0xAA23000B\n\t.word 0xBA230008\n\t.L801A111C:\n\t.word 0x86A3000C\n\t.word 0x00000000\n\t.word 0x28620019\n\t.word 0x10400059\n\t.word 0x3C14800F\n\t.word 0x2694F2D0\n\t.word 0x00168080\n\t.word 0x02168021\n\t.word 0x001098C0\n\t.word 0x02769823\n\t.word 0x00139880\n\t.word 0x02749021\n\t.word 0x96420000\n\t.word 0x3C112AAA\n\t.word 0x34421020\n\t.word 0xA6420000\n\t.word 0x86A4000C\n\t.word 0x3631AAAB\n\t.word 0x000422C0\n\t.word 0x00910018\n\t.word 0x000427C3\n\t.word 0x00003810\n\t.word 0x00071083\n\t.word 0x0C00FB59\n\t.word 0x00442023\n\t.word 0x86A30018\n\t.word 0x86A4000C\n\t.word 0x00000000\n\t.word 0x00640018\n\t.word 0x00001812\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00710018\n\t.word 0x86A50020\n\t.word 0x00031FC3\n\t.word 0x00003810\n\t.word 0x00072083\n\t.word 0x00832023\n\t.word 0xA644000C\n\t.word 0x86A3000C\n\t.word 0x00000000\n\t.word 0x00031B40\n\t.word 0x00710018\n\t.word 0x00108080\n\t.word 0x2694000C\n\t.word 0x00031FC3\n\t.word 0x00003810\n\t.word 0x00072083\n\t.word 0x00832023\n\t.word 0x3C03801D\n\t.word 0x24637E04\n\t.word 0x02038021\n\t.word 0x00450018\n\t.word 0xA644000E\n\t.word 0x96A20010\n\t.word 0x9603000C\n\t.word 0x27B10018\n\t.word 0x00431023\n\t.word 0xA7A20010\n\t.word 0x96A20012\n\t.word 0x9603000E\n\t.word 0x02742021\n\t.word 0x00431023\n\t.word 0xA7A20012\n\t.word 0x96A20014\n\t.word 0x96030010\n\t.word 0x02202821\n\t.word 0x00431023\n\t.word 0xA7A20014\n\t.word 0x00004012\n\t.word 0x0C01049D\n\t.word 0x00089B03\n\t.word 0x02202021\n\t.word 0x27A50010\n\t.word 0x0C010135\n\t.word 0x00A03021\n\t.word 0x96A20010\n\t.word 0x97A30010\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0xA642001C\n\t.word 0x96A20012\n\t.word 0x97A30012\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0x00531021\n\t.word 0xA642001E\n\t.word 0x96A20014\n\t.word 0x97A30014\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0x080684BF\n\t.word 0xA6420020\n\t.L801A1290:\n\t.word 0x28620021\n\t.word 0x10400019\n\t.word 0x3C02800F\n\t.word 0x2442F2D0\n\t.word 0x00168080\n\t.word 0x02168021\n\t.word 0x001080C0\n\t.word 0x02168023\n\t.word 0x00108080\n\t.word 0x02028021\n\t.word 0x96020000\n\t.word 0x00000000\n\t.word 0x34421020\n\t.word 0xA6020000\n\t.word 0x86A4000C\n\t.word 0x00000000\n\t.word 0x2484FFE8\n\t.word 0x0C00FB59\n\t.word 0x00042200\n\t.word 0x96A30020\n\t.word 0x00000000\n\t.word 0x00031C00\n\t.word 0x00031CC3\n\t.word 0x00430018\n\t.word 0x00003812\n\t.word 0x00079B03\n\t.word 0xA613001E\n\t.L801A12FC:\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x144000FD\n\t.word 0x00001021\n\t.word 0x86A3000C\n\t.word 0x24020018\n\t.word 0x1462005E\n\t.word 0x2402001F\n\t.word 0x00009821\n\t.word 0x3C02801D\n\t.word 0x24547684\n\t.word 0x00001821\n\t.L801A1334:\n\t.word 0x02802021\n\t.L801A1338:\n\t.word 0x8C820000\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x28620050\n\t.word 0x24630001\n\t.word 0x28620050\n\t.word 0x1440FFF9\n\t.word 0x24840018\n\t.word 0x28620050\n\t.L801A135C:\n\t.word 0x1040003F\n\t.word 0x00031040\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00549021\n\t.word 0x24020001\n\t.word 0xAE420000\n\t.word 0x0C011F3D\n\t.word 0xA6400004\n\t.word 0x00401821\n\t.word 0x04610003\n\t.word 0x00021283\n\t.word 0x246203FF\n\t.word 0x00021283\n\t.L801A1394:\n\t.word 0x00021280\n\t.word 0x00621023\n\t.word 0x24420A00\n\t.word 0xA6420006\n\t.word 0x96A20010\n\t.word 0xA640000A\n\t.word 0xA6420008\n\t.word 0x96A20014\n\t.word 0x0C011F3D\n\t.word 0xA642000C\n\t.word 0x00401821\n\t.word 0x04610002\n\t.word 0x00000000\n\t.word 0x24620FFF\n\t.L801A13CC:\n\t.word 0x00028B03\n\t.word 0x00111300\n\t.word 0x0C011F3D\n\t.word 0x00628823\n\t.word 0x3C03B60B\n\t.word 0x346360B7\n\t.word 0x00430018\n\t.word 0x02202021\n\t.word 0x00022FC3\n\t.word 0x00003810\n\t.word 0x00E21821\n\t.word 0x00031983\n\t.word 0x00651823\n\t.word 0x00032840\n\t.word 0x00A32821\n\t.word 0x00051900\n\t.word 0x00651823\n\t.word 0x00031840\n\t.word 0x00431023\n\t.word 0x0C00FB8D\n\t.word 0x24500078\n\t.word 0x02020018\n\t.word 0x02202021\n\t.word 0xA6400012\n\t.word 0x00003812\n\t.word 0x00071303\n\t.word 0x0C00FB59\n\t.word 0xA6420010\n\t.word 0x02020018\n\t.word 0x26730001\n\t.word 0x00003812\n\t.word 0x00071303\n\t.word 0xA6420014\n\t.word 0x2A620010\n\t.word 0x1440FFB7\n\t.word 0x00001821\n\t.L801A145C:\n\t.word 0x86A2001A\n\t.word 0x00000000\n\t.word 0x0440000A\n\t.word 0x00162080\n\t.word 0x00962021\n\t.word 0x000420C0\n\t.word 0x00962023\n\t.word 0x00042080\n\t.word 0x3C02800F\n\t.word 0x2442F2D0\n\t.word 0x00822021\n\t.word 0x0C030AAC\n\t.word 0x24050006\n\t.L801A1490:\n\t.word 0x86A3000C\n\t.word 0x2402001F\n\t.L801A1498:\n\t.word 0x14620050\n\t.word 0x3C02801D\n\t.word 0x00009821\n\t.word 0x24547684\n\t.word 0x00001821\n\t.L801A14AC:\n\t.word 0x02802021\n\t.L801A14B0:\n\t.word 0x8C820000\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x28620050\n\t.word 0x24630001\n\t.word 0x28620050\n\t.word 0x1440FFF9\n\t.word 0x24840018\n\t.word 0x28620050\n\t.L801A14D4:\n\t.word 0x10400041\n\t.word 0x00031040\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00549021\n\t.word 0x24020001\n\t.word 0xAE420000\n\t.word 0x0C011F3D\n\t.word 0xA6400004\n\t.word 0x3C032AAA\n\t.word 0x3463AAAB\n\t.word 0x00430018\n\t.word 0x00021FC3\n\t.word 0x00003810\n\t.word 0x000721C3\n\t.word 0x00832023\n\t.word 0x00041840\n\t.word 0x00641821\n\t.word 0x00031A00\n\t.word 0x00431023\n\t.word 0x24420800\n\t.word 0xA6420006\n\t.word 0x96A20010\n\t.word 0xA640000A\n\t.word 0xA6420008\n\t.word 0x96A20014\n\t.word 0x0C011F3D\n\t.word 0xA642000C\n\t.word 0x00401821\n\t.word 0x04610002\n\t.word 0x00000000\n\t.word 0x24620FFF\n\t.L801A1554:\n\t.word 0x00028B03\n\t.word 0x00111300\n\t.word 0x0C011F3D\n\t.word 0x00628823\n\t.word 0x3C038888\n\t.word 0x34638889\n\t.word 0x00430018\n\t.word 0x02202021\n\t.word 0x00021FC3\n\t.word 0x00003810\n\t.word 0x00E22821\n\t.word 0x00052943\n\t.word 0x00A32823\n\t.word 0x00051900\n\t.word 0x00651823\n\t.word 0x00031880\n\t.word 0x00431023\n\t.word 0x0C00FB8D\n\t.word 0x24500064\n\t.word 0x02020018\n\t.word 0x02202021\n\t.word 0xA6400012\n\t.word 0x00003812\n\t.word 0x00071303\n\t.word 0x0C00FB59\n\t.word 0xA6420010\n\t.word 0x02020018\n\t.word 0x26730001\n\t.word 0x00003812\n\t.word 0x00071303\n\t.word 0xA6420014\n\t.word 0x2A62000C\n\t.word 0x1440FFB5\n\t.word 0x00001821\n\t.L801A15DC:\n\t.word 0x96A2000C\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA6A2000C\n\t.word 0x00021400\n\t.word 0x00021403\n\t.word 0x28420020\n\t.word 0x14400042\n\t.word 0x00001021\n\t.word 0x86A2001A\n\t.word 0x00000000\n\t.word 0x0440000E\n\t.word 0x3C03800F\n\t.word 0x2463F2D0\n\t.word 0x00161080\n\t.word 0x00561021\n\t.word 0x000210C0\n\t.word 0x00561023\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420074\n\t.word 0x00000000\n\t.word 0x90430000\n\t.word 0x24020006\n\t.word 0x10620031\n\t.word 0x00001021\n\t.L801A1644:\n\t.word 0x3C02800F\n\t.word 0x2442F2D0\n\t.word 0x00162080\n\t.word 0x00962021\n\t.word 0x000418C0\n\t.word 0x00761823\n\t.word 0x00031880\n\t.word 0x00621821\n\t.word 0x3C02801D\n\t.word 0x24427E04\n\t.word 0x00042080\n\t.word 0x94650000\n\t.word 0x00822021\n\t.word 0x30A5EFDF\n\t.word 0xA4650000\n\t.word 0x94820000\n\t.word 0x00000000\n\t.word 0x00A22825\n\t.word 0xA4650000\n\t.word 0x8882000F\n\t.word 0x9882000C\n\t.word 0x88850013\n\t.word 0x98850010\n\t.word 0xA862001F\n\t.word 0xB862001C\n\t.word 0xA8650023\n\t.word 0xB8650020\n\t.word 0x88820007\n\t.word 0x98820004\n\t.word 0x8885000B\n\t.word 0x98850008\n\t.word 0xA862000F\n\t.word 0xB862000C\n\t.word 0xA8650013\n\t.word 0xB8650010\n\t.word 0x86A5001A\n\t.word 0x00000000\n\t.word 0x04A00009\n\t.word 0x3C02801D\n\t.word 0x8C426804\n\t.word 0x00052040\n\t.word 0x8C420004\n\t.word 0x00852021\n\t.word 0x8C420008\n\t.word 0x000420C0\n\t.word 0x0C02FF87\n\t.word 0x00442021\n\t.L801A1700:\n\t.word 0x24020002\n\t.L801A1704:\n\t.word 0x8FBF0054\n\t.word 0x8FB60050\n\t.word 0x8FB5004C\n\t.word 0x8FB40048\n\t.word 0x8FB30044\n\t.word 0x8FB20040\n\t.word 0x8FB1003C\n\t.word 0x8FB00038\n\t.word 0x27BD0058\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x6D0 */

typedef struct {
    /* 0x00 */ u8 pad0[0xC];
    /* 0x0C */ s16 unkC;
    /* 0x0E */ s16 unkE;
} func_801A1730_ent;

extern void func_800B2FF8(void *, u8 *);
extern u8 *D_801D7664;

s32 func_801A1730(u8 *arg0) {
    if (((func_801A1730_ent *)arg0)->unkC == 0) {
        ((func_801A1730_ent *)arg0)->unkE = 0;
        func_800B2FF8(D_801D7664 + 0x10000, arg0 + 0xE);
    }
    ((func_801A1730_ent *)arg0)->unkC = ((func_801A1730_ent *)arg0)->unkC + 1;
    return (((func_801A1730_ent *)arg0)->unkE != 0) * 2;
}

__asm__(".globl func_801A1794\nfunc_801A1794:\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x27BDFF98\n\t.word 0xAFBF0064\n\t.word 0xAFBE0060\n\t.word 0xAFB7005C\n\t.word 0xAFB60058\n\t.word 0xAFB50054\n\t.word 0xAFB40050\n\t.word 0xAFB3004C\n\t.word 0xAFB20048\n\t.word 0xAFB10044\n\t.word 0xAFB00040\n\t.word 0x30420201\n\t.word 0x14400350\n\t.word 0xAFA40068\n\t.word 0x8FA80068\n\t.word 0x00000000\n\t.word 0x8502000C\n\t.word 0x00000000\n\t.word 0x14400033\n\t.word 0x3C13801D\n\t.word 0x240500F0\n\t.word 0x24061000\n\t.word 0x3C10800F\n\t.word 0x2610F2D0\n\t.word 0x3C12801D\n\t.word 0x2651766C\n\t.word 0x8E62680C\n\t.word 0x02203821\n\t.word 0x00022080\n\t.word 0x00822021\n\t.word 0x000420C0\n\t.word 0x00822023\n\t.word 0x00042080\n\t.word 0x0C02CE58\n\t.word 0x00902021\n\t.word 0x27A50010\n\t.word 0x00A03021\n\t.word 0x240200C8\n\t.word 0xA7A20012\n\t.word 0x24020032\n\t.word 0x8E63680C\n\t.word 0x26100040\n\t.word 0xA7A00010\n\t.word 0xA7A20014\n\t.word 0x00032080\n\t.word 0x00832021\n\t.word 0x000420C0\n\t.word 0x00832023\n\t.word 0x00042080\n\t.word 0x0C010135\n\t.word 0x00902021\n\t.word 0x9642766C\n\t.word 0x97A40010\n\t.word 0x96230002\n\t.word 0x97A50012\n\t.word 0x00441021\n\t.word 0x00651821\n\t.word 0x3C04801D\n\t.word 0xA642766C\n\t.word 0x96220004\n\t.word 0x3C05801D\n\t.word 0xA6230002\n\t.word 0x97A30014\n\t.word 0x8C846804\n\t.word 0x00431021\n\t.word 0xA6220004\n\t.word 0x94840002\n\t.word 0x0C02CDF8\n\t.word 0x24A57674\n\t.word 0x8FA80068\n\t.L801A18B4:\n\t.word 0x00000000\n\t.word 0x8503000C\n\t.word 0x2402001A\n\t.word 0x1462002E\n\t.word 0x3C04801D\n\t.word 0x00009821\n\t.L801A18CC:\n\t.word 0x24847654\n\t.word 0x3C05801A\n\t.word 0x0C02CAA1\n\t.word 0x24A50EB0\n\t.word 0x0040F021\n\t.word 0x0C011F3D\n\t.word 0xA7C0000C\n\t.word 0x3C032AAA\n\t.word 0x3463AAAB\n\t.word 0x00430018\n\t.word 0x000227C3\n\t.word 0x00004010\n\t.word 0x01042023\n\t.word 0x00041840\n\t.word 0x00641821\n\t.word 0x00031840\n\t.word 0x00431023\n\t.word 0x02621021\n\t.word 0x0C011F3D\n\t.word 0xA7C2000E\n\t.word 0x3C0351EB\n\t.word 0x3463851F\n\t.word 0x00430018\n\t.word 0x26730001\n\t.word 0x24030C00\n\t.word 0xA7C3001C\n\t.word 0x2403004C\n\t.word 0xA7C3001E\n\t.word 0x00021FC3\n\t.word 0xA7C00020\n\t.word 0x00004010\n\t.word 0x00082203\n\t.word 0x00832023\n\t.word 0x00041840\n\t.word 0x00641821\n\t.word 0x000318C0\n\t.word 0x00641821\n\t.word 0x00031940\n\t.word 0x00431023\n\t.word 0x24420190\n\t.word 0xA7C20018\n\t.word 0x2A620002\n\t.word 0x1440FFD5\n\t.word 0x3C04801D\n\t.L801A197C:\n\t.word 0x8FA80068\n\t.word 0x00000000\n\t.word 0x9502000C\n\t.word 0x00000000\n\t.word 0x2442FFE6\n\t.word 0x2C42001E\n\t.word 0x10400092\n\t.word 0x3C02801D\n\t.word 0x00009821\n\t.word 0x24567684\n\t.word 0x3C15801D\n\t.word 0x3C02800F\n\t.word 0x2454F310\n\t.word 0x00008821\n\t.L801A19B4:\n\t.word 0x02C01821\n\t.L801A19B8:\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x2A220050\n\t.word 0x26310001\n\t.word 0x2A220050\n\t.word 0x1440FFF9\n\t.word 0x24630018\n\t.word 0x2A220050\n\t.L801A19DC:\n\t.word 0x1040007F\n\t.word 0x00118040\n\t.word 0x02118021\n\t.word 0x001080C0\n\t.word 0x02168021\n\t.word 0x24020001\n\t.word 0xAE020000\n\t.word 0x0C011F3D\n\t.word 0xA6000004\n\t.word 0x3C036666\n\t.word 0x34636667\n\t.word 0x00430018\n\t.word 0x27A50010\n\t.word 0x00A03021\n\t.word 0x8EA3680C\n\t.word 0x001388C0\n\t.word 0x00032080\n\t.word 0x00832021\n\t.word 0x000420C0\n\t.word 0x00832023\n\t.word 0x00042080\n\t.word 0x00021FC3\n\t.word 0x00004010\n\t.word 0x00083A43\n\t.word 0x00E33823\n\t.word 0x00071880\n\t.word 0x00671821\n\t.word 0x00031A00\n\t.word 0x00431023\n\t.word 0x24420900\n\t.word 0xA6020006\n\t.word 0x3C02801D\n\t.word 0x244267D4\n\t.word 0x02221021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88470007\n\t.word 0x98470004\n\t.word 0xABA30013\n\t.word 0xBBA30010\n\t.word 0xABA70017\n\t.word 0xBBA70014\n\t.word 0x0C010135\n\t.word 0x00942021\n\t.word 0x3C02801D\n\t.word 0x2446766C\n\t.word 0x88C30003\n\t.word 0x98C30000\n\t.word 0x88C40007\n\t.word 0x98C40004\n\t.word 0xAA03000B\n\t.word 0xBA030008\n\t.word 0xAA04000F\n\t.word 0xBA04000C\n\t.word 0x27B20018\n\t.word 0x02402821\n\t.word 0x02403021\n\t.word 0x96020008\n\t.word 0x97A30010\n\t.word 0x8EA7680C\n\t.word 0x00431021\n\t.word 0x00072080\n\t.word 0x00872021\n\t.word 0x000420C0\n\t.word 0x00872023\n\t.word 0xA6020008\n\t.word 0x9602000A\n\t.word 0x97A30012\n\t.word 0x00042080\n\t.word 0x00431021\n\t.word 0xA602000A\n\t.word 0x9602000C\n\t.word 0x97A30014\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA602000C\n\t.word 0x3C02801D\n\t.word 0x244267EC\n\t.word 0x02228821\n\t.word 0x8A220003\n\t.word 0x9A220000\n\t.word 0x8A230007\n\t.word 0x9A230004\n\t.word 0xABA2001B\n\t.word 0xBBA20018\n\t.word 0xABA3001F\n\t.word 0xBBA3001C\n\t.word 0x0C010135\n\t.word 0x00942021\n\t.word 0x02402021\n\t.word 0x0C00FD81\n\t.word 0x00802821\n\t.word 0x0C011F3D\n\t.word 0x26730001\n\t.word 0x3C03094F\n\t.word 0x34632095\n\t.word 0x00430018\n\t.word 0x00021FC3\n\t.word 0x00004010\n\t.word 0x00082083\n\t.word 0x00832023\n\t.word 0x000418C0\n\t.word 0x00641823\n\t.word 0x000318C0\n\t.word 0x00641823\n\t.word 0x00031840\n\t.word 0x00431023\n\t.word 0x87A30018\n\t.word 0x2452005A\n\t.word 0x02430018\n\t.word 0x00004012\n\t.word 0x00081303\n\t.word 0xA6020010\n\t.word 0x87A2001A\n\t.word 0x00000000\n\t.word 0x02420018\n\t.word 0x00004012\n\t.word 0x00081303\n\t.word 0xA6020012\n\t.word 0x87A2001C\n\t.word 0x00000000\n\t.word 0x02420018\n\t.word 0x00004012\n\t.word 0x00081303\n\t.word 0xA6020014\n\t.word 0x2A620003\n\t.word 0x1440FF77\n\t.word 0x00008821\n\t.L801A1BDC:\n\t.word 0x8FA80068\n\t.L801A1BE0:\n\t.word 0x00000000\n\t.word 0x8503000C\n\t.word 0x24020038\n\t.word 0x14620010\n\t.word 0x2402004A\n\t.word 0x3C04801D\n\t.word 0x24847654\n\t.word 0x3C05801A\n\t.word 0x0C02CAA1\n\t.word 0x24A50D3C\n\t.word 0x0040F021\n\t.word 0x24023333\n\t.word 0xA7C2001C\n\t.word 0x240201D4\n\t.word 0xA7C0000C\n\t.word 0xA7C2001E\n\t.word 0x8FA80068\n\t.word 0x00000000\n\t.word 0x8503000C\n\t.word 0x2402004A\n\t.L801A1C30:\n\t.word 0x1462005C\n\t.word 0x3C10801D\n\t.word 0x26107654\n\t.word 0x02002021\n\t.word 0x3C11801A\n\t.word 0x26310724\n\t.word 0x0C02CAA1\n\t.word 0x02202821\n\t.word 0x0040F021\n\t.word 0x27A40010\n\t.word 0x27B60020\n\t.word 0x02C02821\n\t.word 0x2402FC00\n\t.word 0x3C13801D\n\t.word 0x26747674\n\t.word 0x3C12801D\n\t.word 0xA7C0000C\n\t.word 0xA7A20012\n\t.word 0x96627674\n\t.word 0x9646766C\n\t.word 0x2655766C\n\t.word 0xA7A0001A\n\t.word 0xA7A00010\n\t.word 0xA7A00014\n\t.word 0x96830004\n\t.word 0x96A70004\n\t.word 0x00461023\n\t.word 0x00671823\n\t.word 0xA7A20018\n\t.word 0x0C0103F9\n\t.word 0xA7A3001C\n\t.word 0x02C02021\n\t.word 0x27B70018\n\t.word 0x02E02821\n\t.word 0x0C010135\n\t.word 0x27C60010\n\t.word 0x97C20010\n\t.word 0x9643766C\n\t.word 0x02002021\n\t.word 0x00431021\n\t.word 0xA7C20010\n\t.word 0x96820002\n\t.word 0x02202821\n\t.word 0xA7C20012\n\t.word 0x96A30004\n\t.word 0x24020046\n\t.word 0xA7C20018\n\t.word 0x240200A0\n\t.word 0xA7C2001A\n\t.word 0x97C20014\n\t.word 0x24101000\n\t.word 0xA7D00020\n\t.word 0x00431021\n\t.word 0x0C02CAA1\n\t.word 0xA7C20014\n\t.word 0x0040F021\n\t.word 0x27A40010\n\t.word 0x24020400\n\t.word 0xA7C0000C\n\t.word 0xA7A20012\n\t.word 0x96627674\n\t.word 0x9646766C\n\t.word 0x02C02821\n\t.word 0xA7A0001A\n\t.word 0xA7A00010\n\t.word 0xA7A00014\n\t.word 0x96830004\n\t.word 0x96A70004\n\t.word 0x00461023\n\t.word 0x00671823\n\t.word 0xA7A20018\n\t.word 0x0C0103F9\n\t.word 0xA7A3001C\n\t.word 0x02C02021\n\t.word 0x02E02821\n\t.word 0x0C010135\n\t.word 0x27C60010\n\t.word 0x97C20010\n\t.word 0x9643766C\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA7C20010\n\t.word 0x96820002\n\t.word 0x97C30014\n\t.word 0xA7C20012\n\t.word 0x96A40004\n\t.word 0x2402FFBA\n\t.word 0xA7C20018\n\t.word 0x2402FF60\n\t.word 0xA7C2001A\n\t.word 0xA7D00020\n\t.word 0x00641821\n\t.word 0xA7C30014\n\t.L801A1DA4:\n\t.word 0x8FA80068\n\t.word 0x00000000\n\t.word 0x9502000C\n\t.word 0x00000000\n\t.word 0x2442FF9D\n\t.word 0x2C420006\n\t.word 0x1040007F\n\t.word 0x3C02801D\n\t.word 0x00009821\n\t.word 0x3C1451EB\n\t.word 0x3694851F\n\t.word 0x24506778\n\t.L801A1DD4:\n\t.word 0x0C011F3D\n\t.word 0x00009021\n\t.word 0x00021FC2\n\t.word 0x00431821\n\t.word 0x00031843\n\t.word 0x00031840\n\t.word 0x00431023\n\t.word 0x24510001\n\t.word 0x1A20006C\n\t.word 0x3C04801D\n\t.word 0x0013B080\n\t.word 0x0200A821\n\t.L801A1E04:\n\t.word 0x24847654\n\t.word 0x3C05801A\n\t.word 0x0C02CAA1\n\t.word 0x24A5047C\n\t.word 0x0040F021\n\t.word 0x0C011F3D\n\t.word 0xA7C0000C\n\t.word 0x00401821\n\t.word 0x04610003\n\t.word 0x000210C3\n\t.word 0x24620007\n\t.word 0x000210C3\n\t.L801A1E34:\n\t.word 0x000210C0\n\t.word 0x00621023\n\t.word 0x02221021\n\t.word 0xA7C2000E\n\t.word 0x3C02801D\n\t.word 0x24467674\n\t.word 0x88C30003\n\t.word 0x98C30000\n\t.word 0x88C40007\n\t.word 0x98C40004\n\t.word 0xABC30013\n\t.word 0xBBC30010\n\t.word 0xABC40017\n\t.word 0xBBC40014\n\t.word 0x0C011F3D\n\t.word 0x00000000\n\t.word 0x00540018\n\t.word 0x96A50000\n\t.word 0x00021FC3\n\t.word 0xA7C00012\n\t.word 0x24A5FE70\n\t.word 0x00004010\n\t.word 0x00082203\n\t.word 0x00832023\n\t.word 0x00041840\n\t.word 0x00641821\n\t.word 0x000318C0\n\t.word 0x00641821\n\t.word 0x00031940\n\t.word 0x00431023\n\t.word 0x97C30010\n\t.word 0x00A22821\n\t.word 0x00651821\n\t.word 0x0C011F3D\n\t.word 0xA7C30010\n\t.word 0x00540018\n\t.word 0x3C03801D\n\t.word 0x246367A0\n\t.word 0x02C31821\n\t.word 0x94650000\n\t.word 0x00021FC3\n\t.word 0x24A5FED4\n\t.word 0x00004010\n\t.word 0x00082203\n\t.word 0x00832023\n\t.word 0x00041840\n\t.word 0x00641821\n\t.word 0x000318C0\n\t.word 0x00641821\n\t.word 0x00031940\n\t.word 0x00431023\n\t.word 0x97C30014\n\t.word 0x00A22821\n\t.word 0x00651821\n\t.word 0x0C011F3D\n\t.word 0xA7C30014\n\t.word 0x00401821\n\t.word 0x04610003\n\t.word 0x00021303\n\t.word 0x24620FFF\n\t.word 0x00021303\n\t.L801A1F28:\n\t.word 0x00021300\n\t.word 0x00621023\n\t.word 0x0C011F3D\n\t.word 0xA7C20018\n\t.word 0x3C039249\n\t.word 0x34632493\n\t.word 0x00430018\n\t.word 0x00021FC3\n\t.word 0x00004010\n\t.word 0x01022021\n\t.word 0x000422C3\n\t.word 0x00832023\n\t.word 0x000418C0\n\t.word 0x00641823\n\t.word 0x00031A40\n\t.word 0x00431023\n\t.word 0x24420800\n\t.word 0x0C011F3D\n\t.word 0xA7C2001C\n\t.word 0x00401821\n\t.word 0x04610003\n\t.word 0x00021083\n\t.word 0x24620003\n\t.word 0x00021083\n\t.L801A1F88:\n\t.word 0x00021080\n\t.word 0x00621023\n\t.word 0x24420004\n\t.word 0xA7C20020\n\t.word 0x26520001\n\t.word 0x0251102A\n\t.word 0x1440FF98\n\t.word 0x3C04801D\n\t.L801A1FA8:\n\t.word 0x26730001\n\t.word 0x2A620005\n\t.word 0x1440FF88\n\t.word 0x26100004\n\t.word 0x8FA80068\n\t.L801A1FBC:\n\t.word 0x00000000\n\t.word 0x8503000C\n\t.word 0x24020079\n\t.word 0x14620017\n\t.word 0x24113924\n\t.word 0x3C04801D\n\t.word 0x24847654\n\t.word 0x3C05801A\n\t.word 0x0C02CAA1\n\t.word 0x24A502D8\n\t.word 0x0040F021\n\t.word 0x3C02801D\n\t.word 0xA7C0000C\n\t.word 0x24467674\n\t.word 0x88C30003\n\t.word 0x98C30000\n\t.word 0x88C40007\n\t.word 0x98C40004\n\t.word 0xABC30013\n\t.word 0xBBC30010\n\t.word 0xABC40017\n\t.word 0xBBC40014\n\t.word 0x2402130C\n\t.word 0xA7D1001C\n\t.word 0xA7C00020\n\t.word 0xA7C20022\n\t.word 0x8FA80068\n\t.L801A2028:\n\t.word 0x00000000\n\t.word 0x9502000C\n\t.word 0x00000000\n\t.word 0x2442FF87\n\t.word 0x2C420004\n\t.word 0x104000AC\n\t.word 0x3C02801D\n\t.word 0x00009821\n\t.word 0x3C1491A2\n\t.word 0x3694B3C5\n\t.word 0x2450678C\n\t.L801A2054:\n\t.word 0x0C011F3D\n\t.word 0x00009021\n\t.word 0x00021FC2\n\t.word 0x00431821\n\t.word 0x00031843\n\t.word 0x00031840\n\t.word 0x00431023\n\t.word 0x24510002\n\t.word 0x1A20009A\n\t.word 0x3C04801D\n\t.word 0x0013B080\n\t.word 0x0200A821\n\t.L801A2084:\n\t.word 0x24847654\n\t.word 0x3C05801A\n\t.word 0x0C02CAA1\n\t.word 0x24A500F4\n\t.word 0x0040F021\n\t.word 0x0C011F3D\n\t.word 0xA7C0000C\n\t.word 0x00401821\n\t.word 0x04610003\n\t.word 0x000210C3\n\t.word 0x24620007\n\t.word 0x000210C3\n\t.L801A20B4:\n\t.word 0x000210C0\n\t.word 0x00621023\n\t.word 0x2442000B\n\t.word 0x02421021\n\t.word 0xA7C2000E\n\t.word 0x3C02801D\n\t.word 0x24467674\n\t.word 0x88C30003\n\t.word 0x98C30000\n\t.word 0x88C40007\n\t.word 0x98C40004\n\t.word 0xABC30013\n\t.word 0xBBC30010\n\t.word 0xABC40017\n\t.word 0xBBC40014\n\t.word 0x0C011F3D\n\t.word 0x26520001\n\t.word 0x00540018\n\t.word 0x96A50000\n\t.word 0x00021FC3\n\t.word 0x24A5F8F8\n\t.word 0x00004010\n\t.word 0x01022021\n\t.word 0x000422C3\n\t.word 0x00832023\n\t.word 0x000418C0\n\t.word 0x00641823\n\t.word 0x00031940\n\t.word 0x00641821\n\t.word 0x00031900\n\t.word 0x00431023\n\t.word 0x97C30010\n\t.word 0x00A22821\n\t.word 0x00651821\n\t.word 0x0C011F3D\n\t.word 0xA7C30010\n\t.word 0x3C038888\n\t.word 0x34638889\n\t.word 0x00430018\n\t.word 0x00021FC3\n\t.word 0x00004010\n\t.word 0x01022021\n\t.word 0x00042143\n\t.word 0x00832023\n\t.word 0x00041900\n\t.word 0x00641823\n\t.word 0x00031880\n\t.word 0x00621823\n\t.word 0x0C011F3D\n\t.word 0xA7C30012\n\t.word 0x00540018\n\t.word 0x3C03801D\n\t.word 0x246367B4\n\t.word 0x02C31821\n\t.word 0x94650000\n\t.word 0x00021FC3\n\t.word 0x24A5F8F8\n\t.word 0x00004010\n\t.word 0x01022021\n\t.word 0x000422C3\n\t.word 0x00832023\n\t.word 0x000418C0\n\t.word 0x00641823\n\t.word 0x00031940\n\t.word 0x00641821\n\t.word 0x00031900\n\t.word 0x00431023\n\t.word 0x97C30014\n\t.word 0x00A22821\n\t.word 0x00651821\n\t.word 0x0C011F3D\n\t.word 0xA7C30014\n\t.word 0x3C031062\n\t.word 0x34634DD3\n\t.word 0x00430018\n\t.word 0x00021FC3\n\t.word 0x00004010\n\t.word 0x00082143\n\t.word 0x00832023\n\t.word 0x00041940\n\t.word 0x00641823\n\t.word 0x00031880\n\t.word 0x00641821\n\t.word 0x00031880\n\t.word 0x00431023\n\t.word 0x2442001E\n\t.word 0x00021023\n\t.word 0x0C011F3D\n\t.word 0xA7C20016\n\t.word 0x00021FC2\n\t.word 0x00431821\n\t.word 0x00031843\n\t.word 0x00031840\n\t.word 0x00431023\n\t.word 0x0C011F3D\n\t.word 0xA7C20018\n\t.word 0x3C036666\n\t.word 0x34636667\n\t.word 0x00430018\n\t.word 0x00111840\n\t.word 0x00711821\n\t.word 0x000318C0\n\t.word 0x00711821\n\t.word 0x97C40016\n\t.word 0x00031900\n\t.word 0xA7C3001C\n\t.word 0x00021FC3\n\t.word 0xA7C4001E\n\t.word 0x00004010\n\t.word 0x00082243\n\t.word 0x00832023\n\t.word 0x00041880\n\t.word 0x00641821\n\t.word 0x00031A00\n\t.word 0x00431023\n\t.word 0x24420100\n\t.word 0x0C011F3D\n\t.word 0xA7C2001A\n\t.word 0x3C0351EB\n\t.word 0x3463851F\n\t.word 0x00430018\n\t.word 0x00021FC3\n\t.word 0x00004010\n\t.word 0x00082143\n\t.word 0x00832023\n\t.word 0x00041840\n\t.word 0x00641821\n\t.word 0x000318C0\n\t.word 0x00641821\n\t.word 0x00031880\n\t.word 0x00431023\n\t.word 0x24420028\n\t.word 0xA7C20020\n\t.word 0x00021400\n\t.word 0x00021483\n\t.word 0xA7C20022\n\t.word 0x0251102A\n\t.word 0x1440FF6A\n\t.word 0x3C04801D\n\t.L801A22E0:\n\t.word 0x26730001\n\t.word 0x2A620005\n\t.word 0x1440FF5A\n\t.word 0x26100004\n\t.L801A22F0:\n\t.word 0x8FA80068\n\t.word 0x00000000\n\t.word 0x8503000C\n\t.word 0x24020063\n\t.word 0x1462000B\n\t.word 0x2402007A\n\t.word 0x3C04801D\n\t.word 0x24846834\n\t.word 0x3C05801A\n\t.word 0x0C02CAA1\n\t.word 0x24A51730\n\t.word 0xA440000C\n\t.word 0x8FA80068\n\t.word 0x00000000\n\t.word 0x8503000C\n\t.word 0x2402007A\n\t.L801A2330:\n\t.word 0x1462004D\n\t.word 0x3C02800F\n\t.word 0x00009821\n\t.word 0x3C14801D\n\t.word 0x2450F2D0\n\t.L801A2344:\n\t.word 0x96020000\n\t.word 0x00000000\n\t.word 0x30420002\n\t.word 0x10400041\n\t.word 0x3C04801D\n\t.word 0x24847654\n\t.word 0x3C05801A\n\t.word 0x0C02CAA1\n\t.word 0x24A51060\n\t.word 0x0040F021\n\t.word 0xA7C0000C\n\t.word 0x0C011F3D\n\t.word 0xA7D3000E\n\t.word 0x3C035555\n\t.word 0x34635556\n\t.word 0x00430018\n\t.word 0x000227C3\n\t.word 0x00004010\n\t.word 0x01042023\n\t.word 0x00041840\n\t.word 0x00641821\n\t.word 0x00431023\n\t.word 0x24420001\n\t.word 0x00021300\n\t.word 0x0C011F3D\n\t.word 0xA7C20018\n\t.word 0x3C031062\n\t.word 0x34634DD3\n\t.word 0x00430018\n\t.word 0x00021FC3\n\t.word 0x00004010\n\t.word 0x00082183\n\t.word 0x00832023\n\t.word 0x00041940\n\t.word 0x00641823\n\t.word 0x00031880\n\t.word 0x00641821\n\t.word 0x000318C0\n\t.word 0x00431023\n\t.word 0x244209C4\n\t.word 0x8E836804\n\t.word 0x00021023\n\t.word 0xA7C20020\n\t.word 0x8C630004\n\t.word 0x00008821\n\t.word 0x90620010\n\t.word 0x00000000\n\t.word 0x1040000E\n\t.word 0x2404FFFF\n\t.word 0x00402821\n\t.word 0x8C630008\n\t.L801A2410:\n\t.word 0x00000000\n\t.word 0x90720000\n\t.word 0x00000000\n\t.word 0x16720003\n\t.word 0x00000000\n\t.word 0x0806890F\n\t.word 0x02202021\n\t.L801A242C:\n\t.word 0x26310001\n\t.word 0x0225102A\n\t.word 0x1440FFF6\n\t.word 0x24630018\n\t.L801A243C:\n\t.word 0x04810006\n\t.word 0xA7C4001A\n\t.word 0x97C20020\n\t.word 0x00000000\n\t.word 0x00021400\n\t.word 0x00021443\n\t.word 0xA7C20020\n\t.L801A2458:\n\t.word 0x26730001\n\t.word 0x2A620003\n\t.word 0x1440FFB8\n\t.word 0x2610009C\n\t.L801A2468:\n\t.word 0x8FA80068\n\t.word 0x00000000\n\t.word 0x8504000C\n\t.word 0x00000000\n\t.word 0x28820011\n\t.word 0x10400003\n\t.word 0x288200B6\n\t.word 0x08068928\n\t.word 0x000421C0\n\t.L801A248C:\n\t.word 0x14400006\n\t.word 0x2484FF4A\n\t.word 0x00042200\n\t.word 0x24020800\n\t.word 0x00442023\n\t.L801A24A0:\n\t.word 0x0C031B6D\n\t.word 0x00002821\n\t.L801A24A8:\n\t.word 0x8FA80068\n\t.word 0x00000000\n\t.word 0x8503000C\n\t.word 0x2402000A\n\t.word 0x14620006\n\t.word 0x3C04801D\n\t.word 0x248464C8\n\t.word 0x00002821\n\t.word 0x0C0311D9\n\t.word 0x24060080\n\t.word 0x8FA80068\n\t.L801A24D4:\n\t.word 0x00000000\n\t.word 0x9502000C\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA502000C\n\t.word 0x00021400\n\t.word 0x00021403\n\t.word 0x284200BF\n\t.word 0x14400007\n\t.word 0x00001021\n\t.word 0x00002021\n\t.word 0x0C031B6D\n\t.word 0x00802821\n\t.word 0x08068945\n\t.word 0x24020002\n\t.L801A2510:\n\t.word 0x00001021\n\t.L801A2514:\n\t.word 0x8FBF0064\n\t.word 0x8FBE0060\n\t.word 0x8FB7005C\n\t.word 0x8FB60058\n\t.word 0x8FB50054\n\t.word 0x8FB40050\n\t.word 0x8FB3004C\n\t.word 0x8FB20048\n\t.word 0x8FB10044\n\t.word 0x8FB00040\n\t.word 0x27BD0068\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xDB4 */

__asm__(".globl func_801A2548\nfunc_801A2548:\n\t.word 0x27BDFFD0\n\t.word 0x240400B4\n\t.word 0xAFBF0028\n\t.word 0xAFB50024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0x0C02CDA6\n\t.word 0xAFB00010\n\t.word 0x0000A021\n\t.word 0x02809821\n\t.word 0x3C15801D\n\t.word 0x3C03801D\n\t.word 0x24637684\n\t.word 0x00608021\n\t.word 0x26120008\n\t.word 0x00408821\n\t.word 0x3C02801D\n\t.word 0x2442366C\n\t.word 0xAE220000\n\t.word 0xA6200024\n\t.L801A25A0:\n\t.word 0x8E020000\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x1040003E\n\t.word 0x02402021\n\t.word 0x96020004\n\t.word 0x00000000\n\t.word 0xA6220004\n\t.word 0x96060006\n\t.word 0x00000000\n\t.word 0x00063400\n\t.word 0x00062C03\n\t.word 0x00063503\n\t.word 0x0C0325B9\n\t.word 0x00063023\n\t.word 0x02202021\n\t.word 0x24060002\n\t.word 0x3C028010\n\t.word 0x8C45A5E8\n\t.word 0x8EA77668\n\t.word 0x0C032784\n\t.word 0x24A50044\n\t.word 0x3C03800F\n\t.word 0x8C63EC5C\n\t.word 0x00000000\n\t.word 0x30630201\n\t.word 0x14600027\n\t.word 0xAEA27668\n\t.word 0x96020004\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA6020004\n\t.word 0x86220028\n\t.word 0x00000000\n\t.word 0x04410003\n\t.word 0x00000000\n\t.word 0x080689AA\n\t.word 0xAE000000\n\t.L801A2638:\n\t.word 0x26940001\n\t.word 0x96020008\n\t.word 0x96040010\n\t.word 0x9603000A\n\t.word 0x96050012\n\t.word 0x00441021\n\t.word 0xA6020008\n\t.word 0x9602000C\n\t.word 0x96040014\n\t.word 0x00651821\n\t.word 0xA603000A\n\t.word 0x96030010\n\t.word 0x00441021\n\t.word 0xA602000C\n\t.word 0x00031400\n\t.word 0x00021503\n\t.word 0x00A02021\n\t.word 0x00621823\n\t.word 0x00041400\n\t.word 0x00021503\n\t.word 0xA6030010\n\t.word 0x96030014\n\t.word 0x00822023\n\t.word 0xA6040012\n\t.word 0x00031400\n\t.word 0x00021503\n\t.word 0x00621823\n\t.word 0xA6030014\n\t.L801A26A8:\n\t.word 0x26100018\n\t.word 0x26730001\n\t.word 0x2A620050\n\t.word 0x1440FFBA\n\t.word 0x26520018\n\t.word 0x0C02CDAE\n\t.word 0x240400B4\n\t.word 0x02801021\n\t.word 0x8FBF0028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1A8 */

extern u8 D_801D7654__c313[] __asm__("D_801D7654");
extern s32 D_801D7664__c313 __asm__("D_801D7664");
extern s32 D_801D7668__c313 __asm__("D_801D7668");
extern s32 func_800B2B68__c313(void *) __asm__("func_800B2B68");
extern s32 func_801A2548__c313(void) __asm__("func_801A2548");

s32 func_801A26F0(u8 *arg0) {
    s32 a;
    s32 b;
    s32 r;

    D_801D7668__c313 = D_801D7664__c313 + ((*(u16 *)(arg0 + 0xC) & 1) ? 0x8000 : 0);
    a = func_800B2B68__c313(D_801D7654__c313);
    b = func_801A2548__c313();
    r = ((a | b) == 0) * 2;
    (*(u16 *)(arg0 + 0xC))++;
    return r;
}
