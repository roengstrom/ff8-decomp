/**
 * @file effect_307.c
 * @brief Ray-Bomb (Quistis)
 */
#include "common.h"
#include "psxsdk/libgte.h"

u8 *func_801A0000(u8 *arg0) {
    extern void func_801A178C(void);
    extern void func_801A2810(void);
    extern u8 D_801A2890[];
    extern u8 D_801A4598[];
    extern u8 D_801D8018[];
    extern u8 D_801D7FF8[];
    extern u8 D_801D8E38[];
    extern u8 D_801D8028[];
    extern u8 D_801D8E68[];
    extern s32 *D_801D8E48;
    extern u8 *D_801D7FE8;
    extern s32 D_801D7FF0;
    extern void *func_800B2A00(u8 *, u8 *, s32, s32);
    extern u16 *func_800B2A84(u8 *, void *);
    extern void *func_800C3BE0(u8 *);
    extern void func_800BB084(void *);
    u8 *q;
    s32 i;

    D_801D8E48 = (s32 *)D_801A4598;
    D_801D7FE8 = arg0;
    D_801D7FF0 = (s32)*arg0;
    func_800B2A00(D_801D8018, D_801D7FF8, 0x10, 2);
    func_800B2A84(D_801D8018, func_801A2810)[6] = 0;
    func_800B2A00(D_801D8E38, D_801D8028, 0x24, 0x64);
    func_800B2A84(D_801D8E38, func_801A178C)[6] = 0;
    func_800C3BE0(D_801A2890);
    func_800BB084(D_801A4598);
    i = 0x4F;
    q = (u8 *)&D_801D8E68;
    q += 0x768;
    do {
        *(u32 *)q = 0;
        i--;
        q -= 0x18;
    } while (i >= 0);
    return D_801D8018;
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
extern s32 *D_801D7FBC__c00f4[] __asm__("D_801D7FBC");
extern s32 D_801D8E4C__c00f4 __asm__("D_801D8E4C");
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
    prim->dispatch = D_801D7FBC__c00f4[p->unk18];
    prim->flags = 0;
    if (((s16)p->unkC) >= (((s16)p->unkE) - 8)) {
        prim->bgB = 0;
        prim->bgG = 0;
        prim->bgR = 0;
        framePlus = ((s16)p->unkC) + 8;
        prim->depth = (framePlus - ((s16)p->unkE)) << 9;
        prim->flags |= 0xC3;
    }
    head = D_801D8E4C__c00f4;
    D_801D8E4C__c00f4 = func_800CBC68__c00f4(prim, D_800FA5E8__c00f4->ot, 2, head);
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


extern s32 disp_c307[] __asm__("D_801D54E4");
extern s32 head_c307 __asm__("D_801D8E4C");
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
    prim->dispatch = disp_c307;
    prim->flags = 0x30;

    if ((s16)p->frame >= 10) {
        prim->bgB = 0;
        prim->bgG = 0;
        prim->bgR = 0;
        prim->depth = ((s16)p->frame - 10) * 292;
        prim->flags |= 0xC0;
    }

    head = head_c307;
    head_c307 = func_800CBC68__c010(prim, D_800FA5E8__c010->ot, 2, head);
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

__asm__(".globl func_801A047C\nfunc_801A047C:\n\t.word 0x27BDFFA8\n\t.word 0xAFB1004C\n\t.word 0x00808821\n\t.word 0xAFBF0050\n\t.word 0xAFB00048\n\t.word 0x8622000E\n\t.word 0x9623000E\n\t.word 0x18400009\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x1440005F\n\t.word 0x00001021\n\t.word 0x2462FFFF\n\t.word 0x0806818A\n\t.word 0xA622000E\n\t.L801A04C0:\n\t.word 0x27A40010\n\t.word 0x24020400\n\t.word 0x27B00018\n\t.word 0xA7A20010\n\t.word 0x96220018\n\t.word 0x02002821\n\t.word 0xA7A00014\n\t.word 0x0C01049D\n\t.word 0xA7A20012\n\t.word 0x86220010\n\t.word 0x00000000\n\t.word 0xAFA2002C\n\t.word 0x86220012\n\t.word 0x00000000\n\t.word 0xAFA20030\n\t.word 0x86220014\n\t.word 0x02002021\n\t.word 0xAFA20034\n\t.word 0x8622001C\n\t.word 0x27A50038\n\t.word 0xAFA20040\n\t.word 0xAFA2003C\n\t.word 0x0C010159\n\t.word 0xAFA20038\n\t.word 0x3C04800F\n\t.word 0x248402C8\n\t.word 0x02002821\n\t.word 0x0C00FF09\n\t.word 0x02003021\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x0C02CDA6\n\t.word 0x240400B4\n\t.word 0x3C03801D\n\t.word 0x24635164\n\t.word 0xAC430000\n\t.word 0xA4400004\n\t.word 0x86240020\n\t.word 0x24030080\n\t.word 0x0064001A\n\t.word 0x14800002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801A0574:\n\t.word 0x2401FFFF\n\t.word 0x14810004\n\t.word 0x3C018000\n\t.word 0x14610002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801A058C:\n\t.word 0x00001812\n\t.word 0x8624000C\n\t.word 0x00000000\n\t.word 0x00640018\n\t.word 0x24060002\n\t.word 0x3C10801E\n\t.word 0x00402021\n\t.word 0x2402000C\n\t.word 0xA4820024\n\t.word 0x2402FF80\n\t.word 0x00004012\n\t.word 0x00481023\n\t.word 0xA082001E\n\t.word 0xA082001D\n\t.word 0xA082001C\n\t.word 0x3C028010\n\t.word 0x8C45A5E8\n\t.word 0x8E078E4C\n\t.word 0x0C032784\n\t.word 0x24A50044\n\t.word 0x240400B4\n\t.word 0x0C02CDAE\n\t.word 0xAE028E4C\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x1440000C\n\t.word 0x00001021\n\t.word 0x9623000C\n\t.word 0x86240020\n\t.word 0x24630001\n\t.word 0x00031400\n\t.word 0x00021403\n\t.word 0x0044102A\n\t.word 0x38420001\n\t.word 0x00021040\n\t.word 0x0806818B\n\t.word 0xA623000C\n\t.L801A0628:\n\t.word 0x00001021\n\t.L801A062C:\n\t.word 0x8FBF0050\n\t.word 0x8FB1004C\n\t.word 0x8FB00048\n\t.word 0x27BD0058\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1C8 */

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
extern u8 D_801D518C[];
extern s32 D_801D8E4C;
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
    prim->unk0 = &D_801D518C;
    frame = arg0->unkC;
    prim->unk4 = frame;
    prim->unk24 = 0;
    head = D_801D8E4C;
    D_801D8E4C = (s32)func_800C9E10(prim, (void *)((u8 *)D_800FA5E8 + 0x44), 2, (void *)head);
    func_800B36B8(0xB4);
    if (!(D_800EEC5C & 0x201)) {
        arg0->unk12 = (u16)(arg0->unk12 + arg0->unk16);
        next = arg0->unkC + 1;
        arg0->unkC = next;
        return ((next < arg0->unkE) ^ 1) * 2;
    }
    return 0;
}

__asm__(".globl func_801A0724\nfunc_801A0724:\n\t.word 0x27BDFF18\n\t.word 0xAFB700DC\n\t.word 0x0080B821\n\t.word 0x27A40010\n\t.word 0xAFB000C0\n\t.word 0x2410F000\n\t.word 0xAFB500D4\n\t.word 0x27B50020\n\t.word 0xAFBF00E4\n\t.word 0xAFBE00E0\n\t.word 0xAFB600D8\n\t.word 0xAFB400D0\n\t.word 0xAFB300CC\n\t.word 0xAFB200C8\n\t.word 0xAFB100C4\n\t.word 0xAFA00070\n\t.word 0xAFA00074\n\t.word 0xAFB00078\n\t.word 0xA7A00010\n\t.word 0x96E20018\n\t.word 0x02A02821\n\t.word 0xA7A00014\n\t.word 0x0C0103F9\n\t.word 0xA7A20012\n\t.word 0x3C08801E\n\t.word 0x25118E50\n\t.word 0x27B40080\n\t.word 0x86E20010\n\t.word 0x85038E50\n\t.word 0x02802021\n\t.word 0x00431023\n\t.word 0xAFA20080\n\t.word 0x86E20012\n\t.word 0x86230002\n\t.word 0x27B600A0\n\t.word 0x00431023\n\t.word 0xAFA20084\n\t.word 0x86E20014\n\t.word 0x86230004\n\t.word 0x02C02821\n\t.word 0x00431023\n\t.word 0x0C00FD75\n\t.word 0xAFA20088\n\t.word 0x0040F021\n\t.word 0x02A02021\n\t.word 0x02C02821\n\t.word 0x0C00FF61\n\t.word 0x02C03021\n\t.word 0x27B30070\n\t.word 0x02602021\n\t.word 0x02C02821\n\t.word 0x27B20090\n\t.word 0x0C031BAB\n\t.word 0x02403021\n\t.word 0x00402021\n\t.word 0x02A02821\n\t.word 0x0C031BE2\n\t.word 0x02403021\n\t.word 0x02A02021\n\t.word 0x02602821\n\t.word 0x3C08801E\n\t.word 0x85028E50\n\t.word 0x86230002\n\t.word 0x86270004\n\t.word 0x02603021\n\t.word 0xAFA00070\n\t.word 0xAFB00074\n\t.word 0xAFA00078\n\t.word 0xAFA20034\n\t.word 0xAFA30038\n\t.word 0x0C00FF61\n\t.word 0xAFA7003C\n\t.word 0x27B000B0\n\t.word 0x02002021\n\t.word 0x3C03800E\n\t.word 0x3C08801E\n\t.word 0x02002821\n\t.word 0x84623D70\n\t.word 0x85068E50\n\t.word 0x24633D70\n\t.word 0x00461023\n\t.word 0xAFA200B0\n\t.word 0x84620002\n\t.word 0x86260002\n\t.word 0x84630004\n\t.word 0x86270004\n\t.word 0x00461023\n\t.word 0x00671823\n\t.word 0xAFA200B4\n\t.word 0x0C00FD75\n\t.word 0xAFA300B8\n\t.word 0x02C02021\n\t.word 0x02002821\n\t.word 0x0C010306\n\t.word 0x02403021\n\t.word 0x02002021\n\t.word 0x02402821\n\t.word 0x0C010306\n\t.word 0x02803021\n\t.word 0x02602021\n\t.word 0x02802821\n\t.word 0x0C031BAB\n\t.word 0x02403021\n\t.word 0x8FA40090\n\t.word 0x8FA300A0\n\t.word 0x00000000\n\t.word 0x00830018\n\t.word 0x8FA40094\n\t.word 0x00003012\n\t.word 0x8FA300A4\n\t.word 0x00000000\n\t.word 0x00830018\n\t.word 0x8FA40098\n\t.word 0x00002812\n\t.word 0x8FA300A8\n\t.word 0x00000000\n\t.word 0x00830018\n\t.word 0x00408821\n\t.word 0x00C51021\n\t.word 0x00001812\n\t.word 0x00432021\n\t.word 0x04810002\n\t.word 0x00000000\n\t.word 0x00118823\n\t.L801A0914:\n\t.word 0x02202021\n\t.word 0x27B00040\n\t.word 0x02002821\n\t.word 0x0C031BE2\n\t.word 0x02C03021\n\t.word 0x02002021\n\t.word 0x0C0100DD\n\t.word 0x02A02821\n\t.word 0x0C00FD29\n\t.word 0x03C02021\n\t.word 0x3C08801E\n\t.word 0x25068E50\n\t.word 0x88C30003\n\t.word 0x98C30000\n\t.word 0x88C40007\n\t.word 0x98C40004\n\t.word 0xABA3001B\n\t.word 0xBBA30018\n\t.word 0xABA4001F\n\t.word 0xBBA4001C\n\t.word 0x8FA300A0\n\t.word 0x00402021\n\t.word 0x00830018\n\t.word 0x00001812\n\t.word 0x8FA200A4\n\t.word 0x00000000\n\t.word 0x00820018\n\t.word 0x00002812\n\t.word 0x8FA200A8\n\t.word 0x00000000\n\t.word 0x00820018\n\t.word 0x00031B03\n\t.word 0x3C0207D4\n\t.word 0x00003012\n\t.word 0x3442ECE9\n\t.word 0x00042300\n\t.word 0x00820018\n\t.word 0x97A20018\n\t.word 0x000427C3\n\t.word 0x00431021\n\t.word 0xA7A20018\n\t.word 0x97A2001A\n\t.word 0x00051B03\n\t.word 0x00431021\n\t.word 0xA7A2001A\n\t.word 0x97A2001C\n\t.word 0x00061B03\n\t.word 0x00431021\n\t.word 0xA7A2001C\n\t.word 0x86E3000C\n\t.word 0x00004010\n\t.word 0x00081143\n\t.word 0x00448823\n\t.word 0x28620002\n\t.word 0x10400005\n\t.word 0x001117C2\n\t.word 0x02221021\n\t.word 0x00021043\n\t.word 0x00430018\n\t.word 0x00008812\n\t.L801A0A04:\n\t.word 0x02A02021\n\t.word 0x86E20020\n\t.word 0x27A50060\n\t.word 0xAFB10068\n\t.word 0xAFA20064\n\t.word 0x0C010159\n\t.word 0xAFA20060\n\t.word 0x3C04800F\n\t.word 0x248402C8\n\t.word 0x02A02821\n\t.word 0x0C00FF09\n\t.word 0x02A03021\n\t.word 0x0C0101A9\n\t.word 0x02A02021\n\t.word 0x0C0101CD\n\t.word 0x02A02021\n\t.word 0x0C02CDA6\n\t.word 0x24040058\n\t.word 0x00402821\n\t.word 0x3C02801D\n\t.word 0x2442778C\n\t.word 0xACA20000\n\t.word 0x24020033\n\t.word 0xACA2001C\n\t.word 0x86E2000C\n\t.word 0x00000000\n\t.word 0x28420003\n\t.word 0x14400013\n\t.word 0x00A02021\n\t.word 0xA0A0000A\n\t.word 0xA0A00009\n\t.word 0xA0A00008\n\t.word 0x86E4000C\n\t.word 0x00000000\n\t.word 0x2484FFFD\n\t.word 0x00041080\n\t.word 0x00441021\n\t.word 0x00021900\n\t.word 0x00431021\n\t.word 0x00021080\n\t.word 0x00441021\n\t.word 0x8CA3001C\n\t.word 0x00021040\n\t.word 0xACA2000C\n\t.word 0x346300C0\n\t.word 0xACA3001C\n\t.word 0x00A02021\n\t.L801A0AC0:\n\t.word 0x24060002\n\t.word 0x3C10801E\n\t.word 0x3C028010\n\t.word 0x8C45A5E8\n\t.word 0x8E078E4C\n\t.word 0x0C032F1A\n\t.word 0x24A50044\n\t.word 0x24040058\n\t.word 0x0C02CDAE\n\t.word 0xAE028E4C\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x14400083\n\t.word 0x00001021\n\t.word 0x96E3001A\n\t.word 0x96E20018\n\t.word 0x00602021\n\t.word 0x00431021\n\t.word 0xA6E20018\n\t.word 0x00041400\n\t.word 0x00021503\n\t.word 0x86E3000C\n\t.word 0x00822021\n\t.word 0x28630002\n\t.word 0x14600070\n\t.word 0xA6E4001A\n\t.word 0x0C011F3D\n\t.word 0x00008821\n\t.word 0x3C036666\n\t.word 0x34636667\n\t.word 0x00430018\n\t.word 0x00021FC3\n\t.word 0x00004010\n\t.word 0x00082043\n\t.word 0x00832023\n\t.word 0x00041880\n\t.word 0x00641821\n\t.word 0x00431023\n\t.word 0x245E0003\n\t.word 0x1BC00061\n\t.word 0x3C04801E\n\t.L801A0B6C:\n\t.word 0x24848E38\n\t.word 0x3C05801A\n\t.word 0x0C02CAA1\n\t.word 0x24A50644\n\t.word 0x00408021\n\t.word 0x0C011F3D\n\t.word 0xA600000C\n\t.word 0x00401821\n\t.word 0x04610003\n\t.word 0x000210C3\n\t.word 0x24620007\n\t.word 0x000210C3\n\t.L801A0B9C:\n\t.word 0x000210C0\n\t.word 0x00621023\n\t.word 0x24420008\n\t.word 0xA602000E\n\t.word 0x8BA2001B\n\t.word 0x9BA20018\n\t.word 0x8BA3001F\n\t.word 0x9BA3001C\n\t.word 0xAA020013\n\t.word 0xBA020010\n\t.word 0xAA030017\n\t.word 0xBA030014\n\t.word 0x0C011F3D\n\t.word 0x26310001\n\t.word 0x3C031062\n\t.word 0x34634DD3\n\t.word 0x00430018\n\t.word 0x96050010\n\t.word 0x00021FC3\n\t.word 0xA6000012\n\t.word 0x24A5FE0C\n\t.word 0x00004010\n\t.word 0x00082183\n\t.word 0x00832023\n\t.word 0x00041940\n\t.word 0x00641823\n\t.word 0x00031880\n\t.word 0x00641821\n\t.word 0x000318C0\n\t.word 0x00431023\n\t.word 0x00A22821\n\t.word 0x0C011F3D\n\t.word 0xA6050010\n\t.word 0x3C0391A2\n\t.word 0x3463B3C5\n\t.word 0x00430018\n\t.word 0x96050014\n\t.word 0x00021FC3\n\t.word 0x24A5FE70\n\t.word 0x00004010\n\t.word 0x01022021\n\t.word 0x00042243\n\t.word 0x00832023\n\t.word 0x000418C0\n\t.word 0x00641823\n\t.word 0x00031940\n\t.word 0x00641821\n\t.word 0x00031880\n\t.word 0x00431023\n\t.word 0x00A22821\n\t.word 0x0C011F3D\n\t.word 0xA6050014\n\t.word 0x3C036666\n\t.word 0x34636667\n\t.word 0x00430018\n\t.word 0x00021FC3\n\t.word 0x00004010\n\t.word 0x000820C3\n\t.word 0x00832023\n\t.word 0x00041880\n\t.word 0x00641821\n\t.word 0x00031880\n\t.word 0x00431023\n\t.word 0x2442000A\n\t.word 0x00021023\n\t.word 0x0C011F3D\n\t.word 0xA6020016\n\t.word 0x3C039249\n\t.word 0x34632493\n\t.word 0x00430018\n\t.word 0x00021FC3\n\t.word 0x00004010\n\t.word 0x01022021\n\t.word 0x00042283\n\t.word 0x00832023\n\t.word 0x000418C0\n\t.word 0x00641823\n\t.word 0x00031A00\n\t.word 0x00431023\n\t.word 0x24420C00\n\t.word 0xA602001C\n\t.word 0x023E102A\n\t.word 0x1440FFA1\n\t.word 0x3C04801E\n\t.L801A0CEC:\n\t.word 0x96E3000C\n\t.word 0x3C040009\n\t.word 0x24630001\n\t.word 0x00031400\n\t.word 0x0082102A\n\t.word 0x00021040\n\t.word 0xA6E3000C\n\t.L801A0D08:\n\t.word 0x8FBF00E4\n\t.word 0x8FBE00E0\n\t.word 0x8FB700DC\n\t.word 0x8FB600D8\n\t.word 0x8FB500D4\n\t.word 0x8FB400D0\n\t.word 0x8FB300CC\n\t.word 0x8FB200C8\n\t.word 0x8FB100C4\n\t.word 0x8FB000C0\n\t.word 0x27BD00E8\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x618 */

__asm__(".globl func_801A0D3C\nfunc_801A0D3C:\n\t.word 0x27BDFF78\n\t.word 0xAFB1007C\n\t.word 0x00808821\n\t.word 0x3C04801E\n\t.word 0x24848E50\n\t.word 0xAFBF0080\n\t.word 0xAFB00078\n\t.word 0x86260016\n\t.word 0x8625001C\n\t.word 0x0C0325B9\n\t.word 0x00063023\n\t.word 0x0C02CDA6\n\t.word 0x24040058\n\t.word 0x00402821\n\t.word 0x3C02801D\n\t.word 0x244270E4\n\t.word 0xACA20000\n\t.word 0xA0A0000A\n\t.word 0xA0A00009\n\t.word 0xA0A00008\n\t.word 0xACA0001C\n\t.word 0x8624000C\n\t.word 0x00000000\n\t.word 0x28820010\n\t.word 0x10400008\n\t.word 0x00041200\n\t.word 0x24031000\n\t.word 0x8CA4001C\n\t.word 0x00621823\n\t.word 0xACA3000C\n\t.word 0x348400C0\n\t.word 0x0806837E\n\t.word 0xACA4001C\n\t.L801A0DC0:\n\t.word 0x28820016\n\t.word 0x1440000C\n\t.word 0x2484FFEA\n\t.word 0x00041080\n\t.word 0x00441021\n\t.word 0x00021900\n\t.word 0x00431021\n\t.word 0x00021080\n\t.word 0x00441021\n\t.word 0x8CA3001C\n\t.word 0x00021040\n\t.word 0xACA2000C\n\t.word 0x346300C0\n\t.word 0xACA3001C\n\t.L801A0DF8:\n\t.word 0x00A02021\n\t.word 0x24060002\n\t.word 0x3C10801E\n\t.word 0x3C028010\n\t.word 0x8C45A5E8\n\t.word 0x8E078E4C\n\t.word 0x0C032F1A\n\t.word 0x24A50044\n\t.word 0x24040058\n\t.word 0x0C02CDAE\n\t.word 0xAE028E4C\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x14400016\n\t.word 0x00001021\n\t.word 0x8622000C\n\t.word 0x00000000\n\t.word 0x2842000A\n\t.word 0x1040000A\n\t.word 0x00000000\n\t.word 0x9624001E\n\t.word 0x9622001C\n\t.word 0x00801821\n\t.word 0x00441023\n\t.word 0xA622001C\n\t.word 0x00031400\n\t.word 0x00021543\n\t.word 0x00621821\n\t.word 0xA623001E\n\t.L801A0E74:\n\t.word 0x9623000C\n\t.word 0x3C04001B\n\t.word 0x24630001\n\t.word 0x00031400\n\t.word 0x0082102A\n\t.word 0x00021040\n\t.word 0xA623000C\n\t.L801A0E90:\n\t.word 0x8FBF0080\n\t.word 0x8FB1007C\n\t.word 0x8FB00078\n\t.word 0x27BD0088\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x16C */

__asm__(".globl func_801A0EA8\nfunc_801A0EA8:\n\t.word 0x27BDFF60\n\t.word 0xAFB20098\n\t.word 0x00809021\n\t.word 0xAFBF009C\n\t.word 0xAFB10094\n\t.word 0xAFB00090\n\t.word 0x8642000E\n\t.word 0x9643000E\n\t.word 0x18400009\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x14400002\n\t.word 0x2462FFFF\n\t.word 0xA642000E\n\t.L801A0EE8:\n\t.word 0x0806840F\n\t.word 0x00001021\n\t.L801A0EF0:\n\t.word 0x3C04801E\n\t.word 0x24848E50\n\t.word 0x96460016\n\t.word 0x8645001C\n\t.word 0x00063400\n\t.word 0x00063443\n\t.word 0x0C0325B9\n\t.word 0x00063023\n\t.word 0x0C02CDA6\n\t.word 0x240400B4\n\t.word 0x00408821\n\t.word 0x3C02801D\n\t.word 0x24424FB8\n\t.word 0xAE220000\n\t.word 0x96420020\n\t.word 0x00000000\n\t.word 0xA6220004\n\t.word 0x86430018\n\t.word 0x24020001\n\t.word 0xA6220024\n\t.word 0xAE230008\n\t.word 0x8644000C\n\t.word 0x00000000\n\t.word 0x28820008\n\t.word 0x10400008\n\t.word 0x00041100\n\t.word 0x96230024\n\t.word 0xA222001E\n\t.word 0xA222001D\n\t.word 0xA222001C\n\t.word 0x34630004\n\t.word 0x080683E9\n\t.word 0xA6230024\n\t.L801A0F74:\n\t.word 0x2882000E\n\t.word 0x1440000A\n\t.word 0x2482FFF2\n\t.word 0x00021100\n\t.word 0x2403FF80\n\t.word 0x96240024\n\t.word 0x00621823\n\t.word 0xA223001E\n\t.word 0xA223001D\n\t.word 0xA223001C\n\t.word 0x34840004\n\t.word 0xA6240024\n\t.L801A0FA4:\n\t.word 0x02202021\n\t.word 0x24060002\n\t.word 0x3C10801E\n\t.word 0x3C028010\n\t.word 0x8C45A5E8\n\t.word 0x8E078E4C\n\t.word 0x0C032784\n\t.word 0x24A50044\n\t.word 0x240400B4\n\t.word 0x0C02CDAE\n\t.word 0xAE028E4C\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x14400016\n\t.word 0x00001021\n\t.word 0x86220028\n\t.word 0x00000000\n\t.word 0x04410003\n\t.word 0x00000000\n\t.word 0x08068404\n\t.word 0xA6400020\n\t.L801A1000:\n\t.word 0x96420020\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA6420020\n\t.L801A1010:\n\t.word 0x3C030015\n\t.word 0x9644000C\n\t.word 0x9645001E\n\t.word 0x24840001\n\t.word 0x00041400\n\t.word 0x0062102A\n\t.word 0x9643001C\n\t.word 0x00021040\n\t.word 0xA644000C\n\t.word 0x00651821\n\t.word 0xA643001C\n\t.L801A103C:\n\t.word 0x8FBF009C\n\t.word 0x8FB20098\n\t.word 0x8FB10094\n\t.word 0x8FB00090\n\t.word 0x27BD00A0\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1B0 */

__asm__(".globl func_801A1058\nfunc_801A1058:\n\t.word 0x27BDFFA8\n\t.word 0xAFB5004C\n\t.word 0x0080A821\n\t.word 0xAFBF0054\n\t.word 0xAFB60050\n\t.word 0xAFB40048\n\t.word 0xAFB30044\n\t.word 0xAFB20040\n\t.word 0xAFB1003C\n\t.word 0xAFB00038\n\t.word 0x86A2000C\n\t.word 0x86B6000E\n\t.word 0x14400022\n\t.word 0x00168880\n\t.word 0x02368821\n\t.word 0x001180C0\n\t.word 0x02168023\n\t.word 0x00108080\n\t.word 0x3C02800F\n\t.word 0x2442F2D0\n\t.word 0x02028021\n\t.word 0x02002021\n\t.word 0x0C031B7B\n\t.word 0x26A50010\n\t.word 0x3C03801E\n\t.word 0x246395E8\n\t.word 0x00118880\n\t.word 0x96020000\n\t.word 0x02238821\n\t.word 0x30421020\n\t.word 0xA6220000\n\t.word 0x8A02001F\n\t.word 0x9A02001C\n\t.word 0x8A030023\n\t.word 0x9A030020\n\t.word 0xAA22000F\n\t.word 0xBA22000C\n\t.word 0xAA230013\n\t.word 0xBA230010\n\t.word 0x8A02000F\n\t.word 0x9A02000C\n\t.word 0x8A030013\n\t.word 0x9A030010\n\t.word 0xAA220007\n\t.word 0xBA220004\n\t.word 0xAA23000B\n\t.word 0xBA230008\n\t.L801A1114:\n\t.word 0x86A3000C\n\t.word 0x00000000\n\t.word 0x28620019\n\t.word 0x10400059\n\t.word 0x3C14800F\n\t.word 0x2694F2D0\n\t.word 0x00168080\n\t.word 0x02168021\n\t.word 0x001098C0\n\t.word 0x02769823\n\t.word 0x00139880\n\t.word 0x02749021\n\t.word 0x96420000\n\t.word 0x3C112AAA\n\t.word 0x34421020\n\t.word 0xA6420000\n\t.word 0x86A4000C\n\t.word 0x3631AAAB\n\t.word 0x000422C0\n\t.word 0x00910018\n\t.word 0x000427C3\n\t.word 0x00003810\n\t.word 0x00071083\n\t.word 0x0C00FB59\n\t.word 0x00442023\n\t.word 0x86A30018\n\t.word 0x86A4000C\n\t.word 0x00000000\n\t.word 0x00640018\n\t.word 0x00001812\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00710018\n\t.word 0x86A50020\n\t.word 0x00031FC3\n\t.word 0x00003810\n\t.word 0x00072083\n\t.word 0x00832023\n\t.word 0xA644000C\n\t.word 0x86A3000C\n\t.word 0x00000000\n\t.word 0x00031B40\n\t.word 0x00710018\n\t.word 0x00108080\n\t.word 0x2694000C\n\t.word 0x00031FC3\n\t.word 0x00003810\n\t.word 0x00072083\n\t.word 0x00832023\n\t.word 0x3C03801E\n\t.word 0x246395E8\n\t.word 0x02038021\n\t.word 0x00450018\n\t.word 0xA644000E\n\t.word 0x96A20010\n\t.word 0x9603000C\n\t.word 0x27B10018\n\t.word 0x00431023\n\t.word 0xA7A20010\n\t.word 0x96A20012\n\t.word 0x9603000E\n\t.word 0x02742021\n\t.word 0x00431023\n\t.word 0xA7A20012\n\t.word 0x96A20014\n\t.word 0x96030010\n\t.word 0x02202821\n\t.word 0x00431023\n\t.word 0xA7A20014\n\t.word 0x00004012\n\t.word 0x0C01049D\n\t.word 0x00089B03\n\t.word 0x02202021\n\t.word 0x27A50010\n\t.word 0x0C010135\n\t.word 0x00A03021\n\t.word 0x96A20010\n\t.word 0x97A30010\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0xA642001C\n\t.word 0x96A20012\n\t.word 0x97A30012\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0x00531021\n\t.word 0xA642001E\n\t.word 0x96A20014\n\t.word 0x97A30014\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0x080684BD\n\t.word 0xA6420020\n\t.L801A1288:\n\t.word 0x28620021\n\t.word 0x10400019\n\t.word 0x3C02800F\n\t.word 0x2442F2D0\n\t.word 0x00168080\n\t.word 0x02168021\n\t.word 0x001080C0\n\t.word 0x02168023\n\t.word 0x00108080\n\t.word 0x02028021\n\t.word 0x96020000\n\t.word 0x00000000\n\t.word 0x34421020\n\t.word 0xA6020000\n\t.word 0x86A4000C\n\t.word 0x00000000\n\t.word 0x2484FFE8\n\t.word 0x0C00FB59\n\t.word 0x00042200\n\t.word 0x96A30020\n\t.word 0x00000000\n\t.word 0x00031C00\n\t.word 0x00031CC3\n\t.word 0x00430018\n\t.word 0x00003812\n\t.word 0x00079B03\n\t.word 0xA613001E\n\t.L801A12F4:\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x144000DE\n\t.word 0x00001021\n\t.word 0x86A3000C\n\t.word 0x24020018\n\t.word 0x14620051\n\t.word 0x2402001F\n\t.word 0x00009821\n\t.word 0x3C02801E\n\t.word 0x24548E68\n\t.word 0x00001821\n\t.L801A132C:\n\t.word 0x02802021\n\t.L801A1330:\n\t.word 0x8C820000\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x28620050\n\t.word 0x24630001\n\t.word 0x28620050\n\t.word 0x1440FFF9\n\t.word 0x24840018\n\t.word 0x28620050\n\t.L801A1354:\n\t.word 0x1040003F\n\t.word 0x00031040\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00549021\n\t.word 0x24020001\n\t.word 0xAE420000\n\t.word 0x0C011F3D\n\t.word 0xA6400004\n\t.word 0x00401821\n\t.word 0x04610003\n\t.word 0x00021283\n\t.word 0x246203FF\n\t.word 0x00021283\n\t.L801A138C:\n\t.word 0x00021280\n\t.word 0x00621023\n\t.word 0x24420A00\n\t.word 0xA6420006\n\t.word 0x96A20010\n\t.word 0xA640000A\n\t.word 0xA6420008\n\t.word 0x96A20014\n\t.word 0x0C011F3D\n\t.word 0xA642000C\n\t.word 0x00401821\n\t.word 0x04610002\n\t.word 0x00000000\n\t.word 0x24620FFF\n\t.L801A13C4:\n\t.word 0x00028B03\n\t.word 0x00111300\n\t.word 0x0C011F3D\n\t.word 0x00628823\n\t.word 0x3C03B60B\n\t.word 0x346360B7\n\t.word 0x00430018\n\t.word 0x02202021\n\t.word 0x00022FC3\n\t.word 0x00003810\n\t.word 0x00E21821\n\t.word 0x00031983\n\t.word 0x00651823\n\t.word 0x00032840\n\t.word 0x00A32821\n\t.word 0x00051900\n\t.word 0x00651823\n\t.word 0x00031840\n\t.word 0x00431023\n\t.word 0x0C00FB8D\n\t.word 0x24500078\n\t.word 0x02020018\n\t.word 0x02202021\n\t.word 0xA6400012\n\t.word 0x00003812\n\t.word 0x00071303\n\t.word 0x0C00FB59\n\t.word 0xA6420010\n\t.word 0x02020018\n\t.word 0x26730001\n\t.word 0x00003812\n\t.word 0x00071303\n\t.word 0xA6420014\n\t.word 0x2A620010\n\t.word 0x1440FFB7\n\t.word 0x00001821\n\t.L801A1454:\n\t.word 0x86A3000C\n\t.word 0x2402001F\n\t.L801A145C:\n\t.word 0x14620050\n\t.word 0x3C02801E\n\t.word 0x00009821\n\t.word 0x24548E68\n\t.word 0x00001821\n\t.L801A1470:\n\t.word 0x02802021\n\t.L801A1474:\n\t.word 0x8C820000\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x28620050\n\t.word 0x24630001\n\t.word 0x28620050\n\t.word 0x1440FFF9\n\t.word 0x24840018\n\t.word 0x28620050\n\t.L801A1498:\n\t.word 0x10400041\n\t.word 0x00031040\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00549021\n\t.word 0x24020001\n\t.word 0xAE420000\n\t.word 0x0C011F3D\n\t.word 0xA6400004\n\t.word 0x3C032AAA\n\t.word 0x3463AAAB\n\t.word 0x00430018\n\t.word 0x00021FC3\n\t.word 0x00003810\n\t.word 0x000721C3\n\t.word 0x00832023\n\t.word 0x00041840\n\t.word 0x00641821\n\t.word 0x00031A00\n\t.word 0x00431023\n\t.word 0x24420800\n\t.word 0xA6420006\n\t.word 0x96A20010\n\t.word 0xA640000A\n\t.word 0xA6420008\n\t.word 0x96A20014\n\t.word 0x0C011F3D\n\t.word 0xA642000C\n\t.word 0x00401821\n\t.word 0x04610002\n\t.word 0x00000000\n\t.word 0x24620FFF\n\t.L801A1518:\n\t.word 0x00028B03\n\t.word 0x00111300\n\t.word 0x0C011F3D\n\t.word 0x00628823\n\t.word 0x3C038888\n\t.word 0x34638889\n\t.word 0x00430018\n\t.word 0x02202021\n\t.word 0x00021FC3\n\t.word 0x00003810\n\t.word 0x00E22821\n\t.word 0x00052943\n\t.word 0x00A32823\n\t.word 0x00051900\n\t.word 0x00651823\n\t.word 0x00031880\n\t.word 0x00431023\n\t.word 0x0C00FB8D\n\t.word 0x24500064\n\t.word 0x02020018\n\t.word 0x02202021\n\t.word 0xA6400012\n\t.word 0x00003812\n\t.word 0x00071303\n\t.word 0x0C00FB59\n\t.word 0xA6420010\n\t.word 0x02020018\n\t.word 0x26730001\n\t.word 0x00003812\n\t.word 0x00071303\n\t.word 0xA6420014\n\t.word 0x2A62000C\n\t.word 0x1440FFB5\n\t.word 0x00001821\n\t.L801A15A0:\n\t.word 0x96A2000C\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA6A2000C\n\t.word 0x00021400\n\t.word 0x00021403\n\t.word 0x28420020\n\t.word 0x1440002F\n\t.word 0x3C02800F\n\t.word 0x2442F2D0\n\t.word 0x00162080\n\t.word 0x00962021\n\t.word 0x000418C0\n\t.word 0x00761823\n\t.word 0x00031880\n\t.word 0x00621821\n\t.word 0x3C02801E\n\t.word 0x244295E8\n\t.word 0x00042080\n\t.word 0x94650000\n\t.word 0x00822021\n\t.word 0x30A5EFDF\n\t.word 0xA4650000\n\t.word 0x94820000\n\t.word 0x00000000\n\t.word 0x00A22825\n\t.word 0xA4650000\n\t.word 0x8882000F\n\t.word 0x9882000C\n\t.word 0x88850013\n\t.word 0x98850010\n\t.word 0xA862001F\n\t.word 0xB862001C\n\t.word 0xA8650023\n\t.word 0xB8650020\n\t.word 0x88820007\n\t.word 0x98820004\n\t.word 0x8885000B\n\t.word 0x98850008\n\t.word 0xA862000F\n\t.word 0xB862000C\n\t.word 0xA8650013\n\t.word 0xB8650010\n\t.word 0x3C02801D\n\t.word 0x86A3001A\n\t.word 0x8C427FE8\n\t.word 0x00032040\n\t.word 0x8C420004\n\t.word 0x00832021\n\t.word 0x8C420008\n\t.word 0x000420C0\n\t.word 0x0C02FF87\n\t.word 0x00442021\n\t.word 0x080685A0\n\t.word 0x24020002\n\t.L801A167C:\n\t.word 0x00001021\n\t.L801A1680:\n\t.word 0x8FBF0054\n\t.word 0x8FB60050\n\t.word 0x8FB5004C\n\t.word 0x8FB40048\n\t.word 0x8FB30044\n\t.word 0x8FB20040\n\t.word 0x8FB1003C\n\t.word 0x8FB00038\n\t.word 0x27BD0058\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x654 */

typedef struct {
    /* 0x00 */ u8 pad0[0xC];
    /* 0x0C */ s16 unkC;
    /* 0x0E */ s16 unkE;
} func_801A16AC_ent;

extern void func_800B2FF8(void *, u8 *);
extern u8 *D_801D8E48;

s32 func_801A16AC(u8 *arg0) {
    if (((func_801A16AC_ent *)arg0)->unkC == 0) {
        ((func_801A16AC_ent *)arg0)->unkE = 0;
        func_800B2FF8(D_801D8E48 + 0x10000, arg0 + 0xE);
    }
    ((func_801A16AC_ent *)arg0)->unkC = ((func_801A16AC_ent *)arg0)->unkC + 1;
    return (((func_801A16AC_ent *)arg0)->unkE != 0) * 2;
}

typedef struct { s32 w[8]; } Words8_1710;

void func_801A1710(u8 *arg0, s32 arg1, s32 *arg2) {
    register s32 *dst asm("$7");
    u8 *base;
    u8 *shifted;
    s32 idx = arg1;
    s32 *src;

    dst = arg2;
    base = **(u8 ***)(arg0 + 4);
    shifted = base + 0x10;
    if (idx >= 0xF0) {
        idx = *(u8 *)(base + idx - 0xEC);
    }
    src = (s32 *)(shifted + idx * 0x30);
    *(Words8_1710 *)dst = *(Words8_1710 *)(src + 4);
}

__asm__(".globl func_801A178C\nfunc_801A178C:\n\t.word 0x27BDFF98\n\t.word 0x240500F0\n\t.word 0xAFB20048\n\t.word 0x3C12801D\n\t.word 0xAFB00040\n\t.word 0x27B00020\n\t.word 0x8E427FF0\n\t.word 0x02003021\n\t.word 0xAFBF0064\n\t.word 0xAFBE0060\n\t.word 0xAFB7005C\n\t.word 0xAFB60058\n\t.word 0xAFB50054\n\t.word 0xAFB40050\n\t.word 0xAFB3004C\n\t.word 0xAFB10044\n\t.word 0xAFA40068\n\t.word 0x00022080\n\t.word 0x00822021\n\t.word 0x000420C0\n\t.word 0x00822023\n\t.word 0x00042080\n\t.word 0x3C02800F\n\t.word 0x2453F330\n\t.word 0x0C0685C4\n\t.word 0x00932021\n\t.word 0x02002821\n\t.word 0x8E427FF0\n\t.word 0x02003021\n\t.word 0x00022080\n\t.word 0x00822021\n\t.word 0x000420C0\n\t.word 0x00822023\n\t.word 0x00042080\n\t.word 0x2662FFE0\n\t.word 0x0C00FF09\n\t.word 0x00822021\n\t.word 0x02002021\n\t.word 0x27A50010\n\t.word 0x00A03021\n\t.word 0x24020DAC\n\t.word 0xA7A20010\n\t.word 0x2402FC18\n\t.word 0xA7A20014\n\t.word 0x97A20034\n\t.word 0x97A3003C\n\t.word 0x3C10801E\n\t.word 0xA6028E50\n\t.word 0x97A20038\n\t.word 0x26118E50\n\t.word 0xA7A00012\n\t.word 0xA6230004\n\t.word 0x0C010135\n\t.word 0xA6220002\n\t.word 0x97A20010\n\t.word 0x97A40034\n\t.word 0x97A30012\n\t.word 0x97A50038\n\t.word 0x00441021\n\t.word 0x00651821\n\t.word 0xA6028E50\n\t.word 0xA6230002\n\t.word 0x3C03800F\n\t.word 0x97A20014\n\t.word 0x97A4003C\n\t.word 0x8C63EC5C\n\t.word 0x00441021\n\t.word 0x30630201\n\t.word 0x1460035B\n\t.word 0xA6220004\n\t.word 0x8FA80068\n\t.word 0x00000000\n\t.word 0x8503000C\n\t.word 0x24020001\n\t.word 0x1462001B\n\t.word 0x2402000F\n\t.word 0x3C05801E\n\t.word 0x24A59678\n\t.word 0x3C06801A\n\t.word 0x24C62A24\n\t.word 0x8E427FF0\n\t.word 0x2670FFA0\n\t.word 0x00022080\n\t.word 0x00822021\n\t.word 0x000420C0\n\t.word 0x00822023\n\t.word 0x00042080\n\t.word 0x0C02CED5\n\t.word 0x00902021\n\t.word 0x8E427FF0\n\t.word 0x24050003\n\t.word 0x00022080\n\t.word 0x00822021\n\t.word 0x000420C0\n\t.word 0x00822023\n\t.word 0x00042080\n\t.word 0x0C030AAC\n\t.word 0x00902021\n\t.word 0x8FA80068\n\t.word 0x00000000\n\t.word 0x8503000C\n\t.word 0x2402000F\n\t.L801A1924:\n\t.word 0x1462000D\n\t.word 0x2664FFA0\n\t.word 0x8E437FF0\n\t.word 0x00000000\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x00441021\n\t.word 0x94430000\n\t.word 0x00000000\n\t.word 0x34630008\n\t.word 0xA4430000\n\t.L801A195C:\n\t.word 0x8FA80068\n\t.word 0x00000000\n\t.word 0x8503000C\n\t.word 0x24020020\n\t.word 0x1462000E\n\t.word 0x2664FFA0\n\t.word 0x8E437FF0\n\t.word 0x00000000\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x00441021\n\t.word 0x94430000\n\t.word 0x00000000\n\t.word 0x3063FFF7\n\t.word 0xA4430000\n\t.word 0x8FA80068\n\t.L801A19A8:\n\t.word 0x00000000\n\t.word 0x8502000C\n\t.word 0x00000000\n\t.word 0x14400018\n\t.word 0x3C02801D\n\t.word 0x8C427FE8\n\t.word 0x3C05801E\n\t.word 0x94440002\n\t.word 0x0C02CDF8\n\t.word 0x24A58E58\n\t.word 0x8E437FF0\n\t.word 0x00000000\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x02621021\n\t.word 0x8443FFC6\n\t.word 0x8FA80068\n\t.word 0x00031100\n\t.word 0x00431023\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x00431023\n\t.word 0x00021283\n\t.word 0xA5020016\n\t.L801A1A18:\n\t.word 0x8FA80068\n\t.word 0x00000000\n\t.word 0x8503000C\n\t.word 0x2402000C\n\t.word 0x14620033\n\t.word 0x3C04801E\n\t.word 0x00009821\n\t.L801A1A34:\n\t.word 0x24848E38\n\t.word 0x3C05801A\n\t.word 0x0C02CAA1\n\t.word 0x24A50EA8\n\t.word 0x0040A021\n\t.word 0x0C011F3D\n\t.word 0xA680000C\n\t.word 0x3C032AAA\n\t.word 0x3463AAAB\n\t.word 0x00430018\n\t.word 0x000227C3\n\t.word 0x00004010\n\t.word 0x01042023\n\t.word 0x00041840\n\t.word 0x00641821\n\t.word 0x00031840\n\t.word 0x00431023\n\t.word 0x02621021\n\t.word 0xA682000E\n\t.word 0x8FA80068\n\t.word 0x00000000\n\t.word 0x95020016\n\t.word 0x0C011F3D\n\t.word 0xA6820016\n\t.word 0x3C0351EB\n\t.word 0x3463851F\n\t.word 0x00430018\n\t.word 0x26730001\n\t.word 0x24030A00\n\t.word 0xA683001C\n\t.word 0x24030040\n\t.word 0xA683001E\n\t.word 0x00021FC3\n\t.word 0xA6800020\n\t.word 0x00004010\n\t.word 0x00082203\n\t.word 0x00832023\n\t.word 0x00041840\n\t.word 0x00641821\n\t.word 0x000318C0\n\t.word 0x00641821\n\t.word 0x00031940\n\t.word 0x00431023\n\t.word 0x24420190\n\t.word 0xA6820018\n\t.word 0x2A620002\n\t.word 0x1440FFD1\n\t.word 0x3C04801E\n\t.word 0x8FA80068\n\t.L801A1AF8:\n\t.word 0x00000000\n\t.word 0x9502000C\n\t.word 0x00000000\n\t.word 0x2442FFF4\n\t.word 0x2C420012\n\t.word 0x10400096\n\t.word 0x3C02801E\n\t.word 0x00009821\n\t.word 0x245E8E68\n\t.word 0x3C17801D\n\t.L801A1B20:\n\t.word 0x0000A021\n\t.word 0x0013A8C0\n\t.word 0x3C02800F\n\t.word 0x2456F310\n\t.word 0x00008821\n\t.L801A1B34:\n\t.word 0x03C01821\n\t.L801A1B38:\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x2A220050\n\t.word 0x26310001\n\t.word 0x2A220050\n\t.word 0x1440FFF9\n\t.word 0x24630018\n\t.word 0x2A220050\n\t.L801A1B5C:\n\t.word 0x1040007E\n\t.word 0x00118040\n\t.word 0x02118021\n\t.word 0x001080C0\n\t.word 0x021E8021\n\t.word 0x24020001\n\t.word 0xAE020000\n\t.word 0x0C011F3D\n\t.word 0xA6000004\n\t.word 0x3C032AAA\n\t.word 0x3463AAAB\n\t.word 0x00430018\n\t.word 0x27A50010\n\t.word 0x8EE37FF0\n\t.word 0x00A03021\n\t.word 0x00032080\n\t.word 0x00832021\n\t.word 0x000420C0\n\t.word 0x00832023\n\t.word 0x00042080\n\t.word 0x00021FC3\n\t.word 0x00004010\n\t.word 0x000839C3\n\t.word 0x00E33823\n\t.word 0x00071840\n\t.word 0x00671821\n\t.word 0x00031A00\n\t.word 0x00431023\n\t.word 0x24420200\n\t.word 0xA6020006\n\t.word 0x3C02801D\n\t.word 0x24427FC8\n\t.word 0x02A21021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88470007\n\t.word 0x98470004\n\t.word 0xABA30013\n\t.word 0xBBA30010\n\t.word 0xABA70017\n\t.word 0xBBA70014\n\t.word 0x0C010135\n\t.word 0x00962021\n\t.word 0x3C02801E\n\t.word 0x24468E50\n\t.word 0x88C30003\n\t.word 0x98C30000\n\t.word 0x88C40007\n\t.word 0x98C40004\n\t.word 0xAA03000B\n\t.word 0xBA030008\n\t.word 0xAA04000F\n\t.word 0xBA04000C\n\t.word 0x27B10018\n\t.word 0x02202821\n\t.word 0x02203021\n\t.word 0x96020008\n\t.word 0x97A30010\n\t.word 0x8EE77FF0\n\t.word 0x00431021\n\t.word 0x00072080\n\t.word 0x00872021\n\t.word 0x000420C0\n\t.word 0x00872023\n\t.word 0xA6020008\n\t.word 0x9602000A\n\t.word 0x97A30012\n\t.word 0x00042080\n\t.word 0x00431021\n\t.word 0xA602000A\n\t.word 0x9602000C\n\t.word 0x97A30014\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA602000C\n\t.word 0x3C02801D\n\t.word 0x24427FD8\n\t.word 0x02A21021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88470007\n\t.word 0x98470004\n\t.word 0xABA3001B\n\t.word 0xBBA30018\n\t.word 0xABA7001F\n\t.word 0xBBA7001C\n\t.word 0x0C010135\n\t.word 0x00962021\n\t.word 0x02202021\n\t.word 0x0C00FD81\n\t.word 0x00802821\n\t.word 0x0C011F3D\n\t.word 0x26940001\n\t.word 0x3C0351EB\n\t.word 0x3463851F\n\t.word 0x00430018\n\t.word 0x00021FC3\n\t.word 0x00004010\n\t.word 0x00082143\n\t.word 0x00832023\n\t.word 0x00041840\n\t.word 0x00641821\n\t.word 0x000318C0\n\t.word 0x00641821\n\t.word 0x00031880\n\t.word 0x00431023\n\t.word 0x87A30018\n\t.word 0x2452003C\n\t.word 0x02430018\n\t.word 0x00004012\n\t.word 0x00081303\n\t.word 0xA6020010\n\t.word 0x87A2001A\n\t.word 0x00000000\n\t.word 0x02420018\n\t.word 0x00004012\n\t.word 0x00081303\n\t.word 0xA6020012\n\t.word 0x87A2001C\n\t.word 0x00000000\n\t.word 0x02420018\n\t.word 0x00004012\n\t.word 0x00081303\n\t.word 0xA6020014\n\t.word 0x2A820002\n\t.word 0x1440FF78\n\t.word 0x00008821\n\t.L801A1D58:\n\t.word 0x26730001\n\t.word 0x2A620002\n\t.word 0x1440FF6F\n\t.word 0x00000000\n\t.L801A1D68:\n\t.word 0x8FA80068\n\t.word 0x00000000\n\t.word 0x8503000C\n\t.word 0x2402001B\n\t.word 0x14620014\n\t.word 0x24020025\n\t.word 0x3C04801E\n\t.word 0x24848E38\n\t.word 0x3C05801A\n\t.word 0x0C02CAA1\n\t.word 0x24A50D3C\n\t.word 0x0040A021\n\t.word 0xA680000C\n\t.word 0x8FA80068\n\t.word 0x00000000\n\t.word 0x95030016\n\t.word 0x24023333\n\t.word 0xA682001C\n\t.word 0x240203F0\n\t.word 0xA682001E\n\t.word 0xA6830016\n\t.word 0x8FA80068\n\t.word 0x00000000\n\t.word 0x8503000C\n\t.word 0x24020025\n\t.L801A1DCC:\n\t.word 0x14620032\n\t.word 0x3C04801E\n\t.word 0x24848E38\n\t.word 0x3C05801A\n\t.word 0x0C02CAA1\n\t.word 0x24A50724\n\t.word 0x0040A021\n\t.word 0x27A40010\n\t.word 0x27B30020\n\t.word 0x02602821\n\t.word 0x2402FC00\n\t.word 0xA680000C\n\t.word 0xA7A20012\n\t.word 0x3C02801E\n\t.word 0x24518E58\n\t.word 0x3C10801E\n\t.word 0x94428E58\n\t.word 0x96068E50\n\t.word 0x26128E50\n\t.word 0xA7A0001A\n\t.word 0xA7A00010\n\t.word 0xA7A00014\n\t.word 0x96230004\n\t.word 0x96470004\n\t.word 0x00461023\n\t.word 0x00671823\n\t.word 0xA7A20018\n\t.word 0x0C0103F9\n\t.word 0xA7A3001C\n\t.word 0x02602021\n\t.word 0x27A50018\n\t.word 0x0C010135\n\t.word 0x26860010\n\t.word 0x96820010\n\t.word 0x96038E50\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA6820010\n\t.word 0x96220002\n\t.word 0x00000000\n\t.word 0xA6820012\n\t.word 0x96440004\n\t.word 0x24020046\n\t.word 0xA6820018\n\t.word 0x240200A0\n\t.word 0xA682001A\n\t.word 0x96820014\n\t.word 0x24030800\n\t.word 0xA6830020\n\t.word 0x00441021\n\t.word 0xA6820014\n\t.L801A1E98:\n\t.word 0x8FA80068\n\t.word 0x00000000\n\t.word 0x9502000C\n\t.word 0x00000000\n\t.word 0x2442FFC2\n\t.word 0x2C420006\n\t.word 0x1040007F\n\t.word 0x3C02801D\n\t.word 0x00009821\n\t.word 0x3C1551EB\n\t.word 0x36B5851F\n\t.word 0x24507F6C\n\t.L801A1EC8:\n\t.word 0x0C011F3D\n\t.word 0x00009021\n\t.word 0x00021FC2\n\t.word 0x00431821\n\t.word 0x00031843\n\t.word 0x00031840\n\t.word 0x00431023\n\t.word 0x24510001\n\t.word 0x1A20006C\n\t.word 0x3C04801E\n\t.word 0x0013B880\n\t.word 0x0200B021\n\t.L801A1EF8:\n\t.word 0x24848E38\n\t.word 0x3C05801A\n\t.word 0x0C02CAA1\n\t.word 0x24A5047C\n\t.word 0x0040A021\n\t.word 0x0C011F3D\n\t.word 0xA680000C\n\t.word 0x00401821\n\t.word 0x04610003\n\t.word 0x000210C3\n\t.word 0x24620007\n\t.word 0x000210C3\n\t.L801A1F28:\n\t.word 0x000210C0\n\t.word 0x00621023\n\t.word 0x02221021\n\t.word 0xA682000E\n\t.word 0x3C02801E\n\t.word 0x24468E58\n\t.word 0x88C30003\n\t.word 0x98C30000\n\t.word 0x88C40007\n\t.word 0x98C40004\n\t.word 0xAA830013\n\t.word 0xBA830010\n\t.word 0xAA840017\n\t.word 0xBA840014\n\t.word 0x0C011F3D\n\t.word 0x00000000\n\t.word 0x00550018\n\t.word 0x96C50000\n\t.word 0x00021FC3\n\t.word 0xA6800012\n\t.word 0x24A5FE70\n\t.word 0x00004010\n\t.word 0x00082203\n\t.word 0x00832023\n\t.word 0x00041840\n\t.word 0x00641821\n\t.word 0x000318C0\n\t.word 0x00641821\n\t.word 0x00031940\n\t.word 0x00431023\n\t.word 0x96830010\n\t.word 0x00A22821\n\t.word 0x00651821\n\t.word 0x0C011F3D\n\t.word 0xA6830010\n\t.word 0x00550018\n\t.word 0x3C03801D\n\t.word 0x24637F94\n\t.word 0x02E31821\n\t.word 0x94650000\n\t.word 0x00021FC3\n\t.word 0x24A5FED4\n\t.word 0x00004010\n\t.word 0x00082203\n\t.word 0x00832023\n\t.word 0x00041840\n\t.word 0x00641821\n\t.word 0x000318C0\n\t.word 0x00641821\n\t.word 0x00031940\n\t.word 0x00431023\n\t.word 0x96830014\n\t.word 0x00A22821\n\t.word 0x00651821\n\t.word 0x0C011F3D\n\t.word 0xA6830014\n\t.word 0x00401821\n\t.word 0x04610003\n\t.word 0x00021303\n\t.word 0x24620FFF\n\t.word 0x00021303\n\t.L801A201C:\n\t.word 0x00021300\n\t.word 0x00621023\n\t.word 0x0C011F3D\n\t.word 0xA6820018\n\t.word 0x3C039249\n\t.word 0x34632493\n\t.word 0x00430018\n\t.word 0x00021FC3\n\t.word 0x00004010\n\t.word 0x01022021\n\t.word 0x000422C3\n\t.word 0x00832023\n\t.word 0x000418C0\n\t.word 0x00641823\n\t.word 0x00031A40\n\t.word 0x00431023\n\t.word 0x24420800\n\t.word 0x0C011F3D\n\t.word 0xA682001C\n\t.word 0x00401821\n\t.word 0x04610003\n\t.word 0x00021083\n\t.word 0x24620003\n\t.word 0x00021083\n\t.L801A207C:\n\t.word 0x00021080\n\t.word 0x00621023\n\t.word 0x24420004\n\t.word 0xA6820020\n\t.word 0x26520001\n\t.word 0x0251102A\n\t.word 0x1440FF98\n\t.word 0x3C04801E\n\t.L801A209C:\n\t.word 0x26730001\n\t.word 0x2A620005\n\t.word 0x1440FF88\n\t.word 0x26100004\n\t.word 0x8FA80068\n\t.L801A20B0:\n\t.word 0x00000000\n\t.word 0x8503000C\n\t.word 0x24020054\n\t.word 0x14620017\n\t.word 0x24113924\n\t.word 0x3C04801E\n\t.word 0x24848E38\n\t.word 0x3C05801A\n\t.word 0x0C02CAA1\n\t.word 0x24A502D8\n\t.word 0x0040A021\n\t.word 0x3C02801E\n\t.word 0xA680000C\n\t.word 0x24468E58\n\t.word 0x88C30003\n\t.word 0x98C30000\n\t.word 0x88C40007\n\t.word 0x98C40004\n\t.word 0xAA830013\n\t.word 0xBA830010\n\t.word 0xAA840017\n\t.word 0xBA840014\n\t.word 0x24021C92\n\t.word 0xA691001C\n\t.word 0xA6800020\n\t.word 0xA6820022\n\t.word 0x8FA80068\n\t.L801A211C:\n\t.word 0x00000000\n\t.word 0x9502000C\n\t.word 0x00000000\n\t.word 0x2442FFAC\n\t.word 0x2C420004\n\t.word 0x104000AC\n\t.word 0x3C02801D\n\t.word 0x00009821\n\t.word 0x3C1591A2\n\t.word 0x36B5B3C5\n\t.word 0x24507F80\n\t.L801A2148:\n\t.word 0x0C011F3D\n\t.word 0x00009021\n\t.word 0x00021FC2\n\t.word 0x00431821\n\t.word 0x00031843\n\t.word 0x00031840\n\t.word 0x00431023\n\t.word 0x24510002\n\t.word 0x1A20009A\n\t.word 0x3C04801E\n\t.word 0x0013B880\n\t.word 0x0200B021\n\t.L801A2178:\n\t.word 0x24848E38\n\t.word 0x3C05801A\n\t.word 0x0C02CAA1\n\t.word 0x24A500F4\n\t.word 0x0040A021\n\t.word 0x0C011F3D\n\t.word 0xA680000C\n\t.word 0x00401821\n\t.word 0x04610003\n\t.word 0x000210C3\n\t.word 0x24620007\n\t.word 0x000210C3\n\t.L801A21A8:\n\t.word 0x000210C0\n\t.word 0x00621023\n\t.word 0x2442000B\n\t.word 0x02421021\n\t.word 0xA682000E\n\t.word 0x3C02801E\n\t.word 0x24468E58\n\t.word 0x88C30003\n\t.word 0x98C30000\n\t.word 0x88C40007\n\t.word 0x98C40004\n\t.word 0xAA830013\n\t.word 0xBA830010\n\t.word 0xAA840017\n\t.word 0xBA840014\n\t.word 0x0C011F3D\n\t.word 0x26520001\n\t.word 0x00550018\n\t.word 0x96C50000\n\t.word 0x00021FC3\n\t.word 0x24A5F8F8\n\t.word 0x00004010\n\t.word 0x01022021\n\t.word 0x000422C3\n\t.word 0x00832023\n\t.word 0x000418C0\n\t.word 0x00641823\n\t.word 0x00031940\n\t.word 0x00641821\n\t.word 0x00031900\n\t.word 0x00431023\n\t.word 0x96830010\n\t.word 0x00A22821\n\t.word 0x00651821\n\t.word 0x0C011F3D\n\t.word 0xA6830010\n\t.word 0x3C038888\n\t.word 0x34638889\n\t.word 0x00430018\n\t.word 0x00021FC3\n\t.word 0x00004010\n\t.word 0x01022021\n\t.word 0x00042143\n\t.word 0x00832023\n\t.word 0x00041900\n\t.word 0x00641823\n\t.word 0x00031880\n\t.word 0x00621823\n\t.word 0x0C011F3D\n\t.word 0xA6830012\n\t.word 0x00550018\n\t.word 0x3C03801D\n\t.word 0x24637FA8\n\t.word 0x02E31821\n\t.word 0x94650000\n\t.word 0x00021FC3\n\t.word 0x24A5F8F8\n\t.word 0x00004010\n\t.word 0x01022021\n\t.word 0x000422C3\n\t.word 0x00832023\n\t.word 0x000418C0\n\t.word 0x00641823\n\t.word 0x00031940\n\t.word 0x00641821\n\t.word 0x00031900\n\t.word 0x00431023\n\t.word 0x96830014\n\t.word 0x00A22821\n\t.word 0x00651821\n\t.word 0x0C011F3D\n\t.word 0xA6830014\n\t.word 0x3C031062\n\t.word 0x34634DD3\n\t.word 0x00430018\n\t.word 0x00021FC3\n\t.word 0x00004010\n\t.word 0x00082143\n\t.word 0x00832023\n\t.word 0x00041940\n\t.word 0x00641823\n\t.word 0x00031880\n\t.word 0x00641821\n\t.word 0x00031880\n\t.word 0x00431023\n\t.word 0x2442001E\n\t.word 0x00021023\n\t.word 0x0C011F3D\n\t.word 0xA6820016\n\t.word 0x00021FC2\n\t.word 0x00431821\n\t.word 0x00031843\n\t.word 0x00031840\n\t.word 0x00431023\n\t.word 0x0C011F3D\n\t.word 0xA6820018\n\t.word 0x3C036666\n\t.word 0x34636667\n\t.word 0x00430018\n\t.word 0x00111840\n\t.word 0x00711821\n\t.word 0x000318C0\n\t.word 0x00711821\n\t.word 0x96840016\n\t.word 0x00031900\n\t.word 0xA683001C\n\t.word 0x00021FC3\n\t.word 0xA684001E\n\t.word 0x00004010\n\t.word 0x00082243\n\t.word 0x00832023\n\t.word 0x00041880\n\t.word 0x00641821\n\t.word 0x00031A00\n\t.word 0x00431023\n\t.word 0x24420100\n\t.word 0x0C011F3D\n\t.word 0xA682001A\n\t.word 0x3C0351EB\n\t.word 0x3463851F\n\t.word 0x00430018\n\t.word 0x00021FC3\n\t.word 0x00004010\n\t.word 0x00082143\n\t.word 0x00832023\n\t.word 0x00041840\n\t.word 0x00641821\n\t.word 0x000318C0\n\t.word 0x00641821\n\t.word 0x00031880\n\t.word 0x00431023\n\t.word 0x24420028\n\t.word 0xA6820020\n\t.word 0x00021400\n\t.word 0x00021483\n\t.word 0xA6820022\n\t.word 0x0251102A\n\t.word 0x1440FF6A\n\t.word 0x3C04801E\n\t.L801A23D4:\n\t.word 0x26730001\n\t.word 0x2A620005\n\t.word 0x1440FF5A\n\t.word 0x26100004\n\t.L801A23E4:\n\t.word 0x8FA80068\n\t.word 0x00000000\n\t.word 0x8503000C\n\t.word 0x2402003E\n\t.word 0x1462000B\n\t.word 0x24020055\n\t.word 0x3C04801E\n\t.word 0x24848018\n\t.word 0x3C05801A\n\t.word 0x0C02CAA1\n\t.word 0x24A516AC\n\t.word 0xA440000C\n\t.word 0x8FA80068\n\t.word 0x00000000\n\t.word 0x8503000C\n\t.word 0x24020055\n\t.L801A2424:\n\t.word 0x14620042\n\t.word 0x3C03801D\n\t.word 0x8C627FE8\n\t.word 0x00000000\n\t.word 0x8C420004\n\t.word 0x00000000\n\t.word 0x90420010\n\t.word 0x00000000\n\t.word 0x1040003A\n\t.word 0x00009821\n\t.word 0x00609021\n\t.word 0x02608021\n\t.L801A2454:\n\t.word 0x3C04801E\n\t.word 0x8E427FE8\n\t.word 0x24848E38\n\t.word 0x8C420004\n\t.word 0x3C05801A\n\t.word 0x8C420008\n\t.word 0x00000000\n\t.word 0x02021021\n\t.word 0x90510000\n\t.word 0x0C02CAA1\n\t.word 0x24A51058\n\t.word 0x0040A021\n\t.word 0xA680000C\n\t.word 0x0C011F3D\n\t.word 0xA691000E\n\t.word 0x3C035555\n\t.word 0x34635556\n\t.word 0x00430018\n\t.word 0x000227C3\n\t.word 0xA693001A\n\t.word 0x00004010\n\t.word 0x01042023\n\t.word 0x00041840\n\t.word 0x00641821\n\t.word 0x00431023\n\t.word 0x24420001\n\t.word 0x00021300\n\t.word 0x0C011F3D\n\t.word 0xA6820018\n\t.word 0x3C037482\n\t.word 0x3463296B\n\t.word 0x00430018\n\t.word 0x00021FC3\n\t.word 0x00004010\n\t.word 0x00082303\n\t.word 0x00832023\n\t.word 0x00041880\n\t.word 0x00641821\n\t.word 0x00032100\n\t.word 0x00832023\n\t.word 0x00041900\n\t.word 0x00641823\n\t.word 0x000318C0\n\t.word 0x00431023\n\t.word 0x24420DAC\n\t.word 0x8E437FE8\n\t.word 0x00021023\n\t.word 0xA6820020\n\t.word 0x8C620004\n\t.word 0x00000000\n\t.word 0x90420010\n\t.word 0x26730001\n\t.word 0x0262102A\n\t.word 0x1440FFCA\n\t.word 0x26100018\n\t.L801A2530:\n\t.word 0x8FA80068\n\t.word 0x00000000\n\t.word 0x8504000C\n\t.word 0x00000000\n\t.word 0x28820009\n\t.word 0x10400003\n\t.word 0x2882007F\n\t.word 0x0806895A\n\t.word 0x00042200\n\t.L801A2554:\n\t.word 0x14400006\n\t.word 0x2484FF81\n\t.word 0x00042200\n\t.word 0x24020800\n\t.word 0x00442023\n\t.L801A2568:\n\t.word 0x0C031B6D\n\t.word 0x00002821\n\t.L801A2570:\n\t.word 0x8FA80068\n\t.word 0x00000000\n\t.word 0x8503000C\n\t.word 0x2402000A\n\t.word 0x1462000B\n\t.word 0x24020051\n\t.word 0x3C04801D\n\t.word 0x24847CA4\n\t.word 0x00002821\n\t.word 0x3C06801E\n\t.word 0x0C0311E1\n\t.word 0x24C68E50\n\t.word 0x8FA80068\n\t.word 0x00000000\n\t.word 0x8503000C\n\t.word 0x24020051\n\t.L801A25B0:\n\t.word 0x14620006\n\t.word 0x3C04801D\n\t.word 0x24847E28\n\t.word 0x24050100\n\t.word 0x3C06801E\n\t.word 0x0C0311E1\n\t.word 0x24C68E58\n\t.L801A25CC:\n\t.word 0x8FA80068\n\t.word 0x00000000\n\t.word 0x9502000C\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA502000C\n\t.word 0x00021400\n\t.word 0x00021403\n\t.word 0x28420088\n\t.word 0x14400007\n\t.word 0x00001021\n\t.word 0x00002021\n\t.word 0x0C031B6D\n\t.word 0x00802821\n\t.word 0x08068984\n\t.word 0x24020002\n\t.L801A260C:\n\t.word 0x00001021\n\t.L801A2610:\n\t.word 0x8FBF0064\n\t.word 0x8FBE0060\n\t.word 0x8FB7005C\n\t.word 0x8FB60058\n\t.word 0x8FB50054\n\t.word 0x8FB40050\n\t.word 0x8FB3004C\n\t.word 0x8FB20048\n\t.word 0x8FB10044\n\t.word 0x8FB00040\n\t.word 0x27BD0068\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xEB8 */

__asm__(".globl func_801A2644\nfunc_801A2644:\n\t.word 0x27BDFFD0\n\t.word 0x240400B4\n\t.word 0xAFBF0028\n\t.word 0xAFB50024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0x0C02CDA6\n\t.word 0xAFB00010\n\t.word 0x00009821\n\t.word 0x3C15801E\n\t.word 0x3C03801E\n\t.word 0x24748E68\n\t.word 0x02808021\n\t.word 0x26920008\n\t.word 0x00408821\n\t.word 0x3C02801D\n\t.word 0x24425338\n\t.word 0xAE220000\n\t.word 0xA6200024\n\t.L801A2698:\n\t.word 0x8E020000\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x10400048\n\t.word 0x00000000\n\t.word 0x86020004\n\t.word 0x96030004\n\t.word 0x10400012\n\t.word 0x02402021\n\t.word 0xA6230004\n\t.word 0x96060006\n\t.word 0x00000000\n\t.word 0x00063400\n\t.word 0x00062C03\n\t.word 0x000634C3\n\t.word 0x0C0325B9\n\t.word 0x00063023\n\t.word 0x02202021\n\t.word 0x24060002\n\t.word 0x3C028010\n\t.word 0x8C45A5E8\n\t.word 0x8EA78E4C\n\t.word 0x0C032784\n\t.word 0x24A50044\n\t.word 0x080689C1\n\t.word 0xAEA28E4C\n\t.L801A2700:\n\t.word 0xA6200028\n\t.L801A2704:\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x1440002C\n\t.word 0x00000000\n\t.word 0x96020004\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA6020004\n\t.word 0x86220028\n\t.word 0x00000000\n\t.word 0x04410003\n\t.word 0x00000000\n\t.word 0x080689F2\n\t.word 0xAE000000\n\t.L801A2744:\n\t.word 0x96030006\n\t.word 0x96040010\n\t.word 0x96050012\n\t.word 0x00031400\n\t.word 0x00021543\n\t.word 0x00621821\n\t.word 0x96020008\n\t.word 0x26730001\n\t.word 0xA6030006\n\t.word 0x9603000A\n\t.word 0x00441021\n\t.word 0xA6020008\n\t.word 0x9602000C\n\t.word 0x96040014\n\t.word 0x00651821\n\t.word 0xA603000A\n\t.word 0x96030010\n\t.word 0x00441021\n\t.word 0xA602000C\n\t.word 0x00031400\n\t.word 0x000214C3\n\t.word 0x00A02021\n\t.word 0x00621823\n\t.word 0x00041400\n\t.word 0x000214C3\n\t.word 0xA6030010\n\t.word 0x96030014\n\t.word 0x00822023\n\t.word 0xA6040012\n\t.word 0x00031400\n\t.word 0x000214C3\n\t.word 0x00621823\n\t.word 0xA6030014\n\t.L801A27C8:\n\t.word 0x26100018\n\t.word 0x26820780\n\t.word 0x0202102A\n\t.word 0x1440FFB0\n\t.word 0x26520018\n\t.word 0x0C02CDAE\n\t.word 0x240400B4\n\t.word 0x02601021\n\t.word 0x8FBF0028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1CC */

extern u8 D_801D8E38__c307[] __asm__("D_801D8E38");
extern s32 D_801D8E48__c307 __asm__("D_801D8E48");
extern s32 D_801D8E4C__c307 __asm__("D_801D8E4C");
extern s32 func_800B2B68__c307(void *) __asm__("func_800B2B68");
extern s32 func_801A2644__c307(void) __asm__("func_801A2644");

s32 func_801A2810(u8 *arg0) {
    s32 a;
    s32 b;
    s32 r;

    D_801D8E4C__c307 = D_801D8E48__c307 + ((*(u16 *)(arg0 + 0xC) & 1) ? 0x8000 : 0);
    a = func_800B2B68__c307(D_801D8E38__c307);
    b = func_801A2644__c307();
    r = ((a | b) == 0) * 2;
    (*(u16 *)(arg0 + 0xC))++;
    return r;
}
