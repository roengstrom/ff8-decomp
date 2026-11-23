/**
 * @file effect_287.c
 * @brief Mega Pulse Cannon
 */
#include "common.h"
#include "effect/lib/emit34.h"
#include "battle/bc_object9.h"
typedef struct { s16 m[3][3]; s32 t[3]; } RotMatDecomp;
extern s32 rsin(s32);
extern s32 rcos(s32);
extern void *func_800BB084(u8 *);
extern void func_800C3BE0(u8 *);
extern s32 rand(void);
extern u8 D_800EF2D0[];
extern u8 D_801B1368[];
extern u8 *D_801B175C;
extern u8 *D_801B1760;
extern u8 D_801B17B4[];
extern u8 D_801B17C4[];
extern u8 *D_801B1928;
extern u8 D_801B6AB4[];
extern u8 D_801DFCD4[];
extern void func_801A2B00(s32 *, s32, s32);
extern void func_801A5780(void);


void *func_801A5AD4();                                 /* extern */

void func_801A0000(void) {
    func_801A5AD4();
}

extern u8 *D_801B192C;
void func_801A0020(u8 *arg) {
    D_801B192C = arg;
    arg[0] = 0;
    D_801B192C[1] = 0;
    D_801B192C[3] = D_801B192C[4] = 0;
    D_801B192C[2] = 1;
}

extern u8 *D_801B192C;
extern void func_800C49A8(s32, u8 *);

void func_801A0058(void) {
    u8 *p;
    s16 a;

    p = D_801B192C + ((D_801B192C[4] << 3) + 8);
    a = *(s16 *)(p + 0);
    if (a < 3) {
        func_800BB084((u8 *)*(s32 *)(p + 4));
        D_801B192C[1] = *p;
    } else if (a < 5) {
        D_801B192C[2] = 0;
        func_800C49A8(*(s32 *)(p + 4), D_801B192C + 2);
        D_801B192C[1] = *p - 3;
    } else {
        D_801B192C[1] = 0;
    }
    D_801B192C[4] = D_801B192C[4] + 1;
    D_801B192C[0] = 0;
}

extern u8 * D_801B192C;
void func_801A0128(s16 arg0, s32 arg1, s16 arg2) {
    u8 idx;
    u8 *p = D_801B192C;
    idx = p[3];
    p[3] = idx + 1;
    p += (idx << 3) + 8;
    *(u16 *)(p + 0) = arg2;
    *(u16 *)(p + 2) = arg0;
    *(s32 *)(p + 4) = arg1;
}

typedef struct { u8 unk0; u8 unk1; u8 pad[1]; u8 unk3; u8 unk4; u8 pad2[3]; } T38;
typedef struct { u8 pad[2]; s16 unk2; s32 unk4; } TElem;
extern void func_8009B5C4(s16, s32, s32, void *);
extern void func_801A0058(void);

void func_801A0160(void) {
    u8 i0;
    u8 i1;
    TElem *e;

    if (D_801B192C[0] == 0) {
        if (D_801B192C[4] < D_801B192C[3]) {
            i1 = D_801B192C[1];
            e = (TElem *)((D_801B192C + 8) + D_801B192C[4] * 8);
            if (i1 != 0) {
                D_801B192C[1] = i1 - 1;
                return;
            }
            func_8009B5C4(e->unk2, e->unk4, 0, &func_801A0058);
            D_801B192C[0] = 1U;
            return;
        }
        i0 = D_801B192C[1];
        if (i0 != 0) {
            D_801B192C[1] = i0 - 1;
        }
    }
}



__asm__(".globl func_801A020C\nfunc_801A020C:\n\t.word 0x3C05801B\n\t.word 0x8CA4192C\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x90830003\n\t.word 0x90820004\n\t.word 0x00000000\n\t.word 0x1462000D\n\t.word 0x00000000\n\t.word 0x90820000\n\t.word 0x00000000\n\t.word 0x14400009\n\t.word 0x00000000\n\t.word 0x90820002\n\t.word 0x00000000\n\t.word 0x10400005\n\t.word 0x00000000\n\t.word 0x90820001\n\t.word 0x00000000\n\t.word 0x10400005\n\t.word 0x00001021\n\t.L801A0260:\n\t.word 0x0C068058\n\t.word 0x00000000\n\t.word 0x080680A1\n\t.word 0x24020001\n\t.L801A0270:\n\t.word 0xA0800004\n\t.word 0xA0800003\n\t.word 0x8CA4192C\n\t.word 0x24030001\n\t.word 0xA0830002\n\t.L801A0284:\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x88 */

__asm__(".globl func_801A0294\nfunc_801A0294:\n\t.word 0x3C02801B\n\t.word 0x8C43192C\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0014\n\t.word 0xAFB00010\n\t.word 0x90620004\n\t.word 0x00000000\n\t.word 0x0082102A\n\t.word 0x10400009\n\t.word 0x00008021\n\t.word 0x90620002\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x3C02801B\n\t.word 0x90620001\n\t.word 0x00000000\n\t.word 0x10400009\n\t.word 0x00000000\n\t.L801A02DC:\n\t.word 0x3C02801B\n\t.L801A02E0:\n\t.word 0x8C42192C\n\t.word 0x00000000\n\t.word 0x90430004\n\t.word 0x24820001\n\t.word 0x0043102A\n\t.word 0x10400002\n\t.word 0x00000000\n\t.L801A02FC:\n\t.word 0x24100001\n\t.L801A0300:\n\t.word 0x16000004\n\t.word 0x02001021\n\t.word 0x0C068058\n\t.word 0x00000000\n\t.word 0x02001021\n\t.L801A0314:\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x94 */

__asm__(".globl func_801A0328\nfunc_801A0328:\n\t.word 0x3C02801B\n\t.word 0x8C43192C\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0014\n\t.word 0xAFB00010\n\t.word 0x90620004\n\t.word 0x00000000\n\t.word 0x0082102A\n\t.word 0x10400009\n\t.word 0x00008021\n\t.word 0x90620002\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x3C02801B\n\t.word 0x90620001\n\t.word 0x00000000\n\t.word 0x10400009\n\t.word 0x00000000\n\t.L801A0370:\n\t.word 0x3C02801B\n\t.L801A0374:\n\t.word 0x8C42192C\n\t.word 0x00000000\n\t.word 0x90430004\n\t.word 0x24820001\n\t.word 0x0043102A\n\t.word 0x10400002\n\t.word 0x00000000\n\t.L801A0390:\n\t.word 0x24100001\n\t.L801A0394:\n\t.word 0x16000004\n\t.word 0x02001021\n\t.word 0x0C068058\n\t.word 0x00000000\n\t.word 0x02001021\n\t.L801A03A8:\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x94 */

DEFINE_FLAT_TRI_34(func_801A03BC)

DEFINE_FLAT_QUAD_34(func_801A06AC)

__asm__(".globl func_801A09F4\nfunc_801A09F4:\n\t.word 0x27BDFFF0\n\t.word 0x00805021\n\t.word 0xAFB00000\n\t.word 0x00A08021\n\t.word 0xAFB10004\n\t.word 0x00C08821\n\t.word 0x00002821\n\t.word 0xAFB20008\n\t.word 0x8D430034\n\t.word 0x8D580004\n\t.word 0x24620004\n\t.word 0x8C660000\n\t.word 0x0040C821\n\t.word 0x18C0014C\n\t.word 0xAD590034\n\t.word 0x3C0D00FF\n\t.word 0x35ADFFFF\n\t.word 0x3C0FFF00\n\t.word 0x246E000C\n\t.word 0x00E04821\n\t.L801A0A44:\n\t.word 0x95C4FFFC\n\t.word 0x95C3FFFE\n\t.word 0x95C20000\n\t.word 0x00042080\n\t.word 0x03042021\n\t.word 0x00031880\n\t.word 0x03031821\n\t.word 0x00021080\n\t.word 0x03021021\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x24020007\n\t.word 0xA1220003\n\t.word 0x8F220000\n\t.word 0x00000000\n\t.word 0xAD220004\n\t.word 0x8DC20004\n\t.word 0x00000000\n\t.word 0xAD22000C\n\t.word 0x8DC20008\n\t.word 0x00000000\n\t.word 0xAD220014\n\t.word 0x95C20002\n\t.word 0x00000000\n\t.word 0xAD22001C\n\t.word 0x25420044\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8D420044\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x14400119\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x00004021\n\t.word 0x25420038\n\t.word 0xE8580000\n\t.word 0x8D420038\n\t.word 0x00000000\n\t.word 0x04410006\n\t.word 0x24E40008\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420010\n\t.word 0x1040010A\n\t.word 0x00000000\n\t.L801A0B24:\n\t.word 0x24E30010\n\t.word 0x24E20018\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B58002D\n\t.word 0x95220008\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x24080001\n\t.L801A0B5C:\n\t.word 0x95220010\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080002\n\t.L801A0B74:\n\t.word 0x95220018\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080004\n\t.L801A0B8C:\n\t.word 0x9522000A\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080010\n\t.L801A0BA4:\n\t.word 0x95220012\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080020\n\t.L801A0BBC:\n\t.word 0x9522001A\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400003\n\t.word 0x31030007\n\t.word 0x35080040\n\t.word 0x31030007\n\t.L801A0BD8:\n\t.word 0x24020007\n\t.word 0x106200DA\n\t.word 0x31030070\n\t.word 0x24020070\n\t.word 0x106200D7\n\t.word 0x25420040\n\t.word 0xE8470000\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420040\n\t.word 0x10400009\n\t.word 0x24E20004\n\t.word 0xC8460000\n\t.word 0x8D52000C\n\t.word 0x00000000\n\t.word 0x48924000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A780010\n\t.word 0xE8560000\n\t.L801A0C28:\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x10400005\n\t.word 0x3C030200\n\t.word 0x8D220004\n\t.word 0x00000000\n\t.word 0x00431025\n\t.word 0xAD220004\n\t.L801A0C4C:\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420004\n\t.word 0x10400005\n\t.word 0x3C03FDFF\n\t.word 0x8D220004\n\t.word 0x3463FFFF\n\t.word 0x00431024\n\t.word 0xAD220004\n\t.L801A0C70:\n\t.word 0x8D430040\n\t.word 0x8D420018\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0x04610002\n\t.word 0xAD430040\n\t.word 0xAD400040\n\t.L801A0C8C:\n\t.word 0x8D420040\n\t.word 0x95430022\n\t.word 0x95440020\n\t.word 0x02221007\n\t.word 0x00021080\n\t.word 0x00641825\n\t.word 0x1060009B\n\t.word 0x02025821\n\t.word 0x1080001D\n\t.word 0x00000000\n\t.word 0x9123000C\n\t.word 0x95420020\n\t.word 0x9124001C\n\t.word 0x00624021\n\t.word 0x91230014\n\t.word 0x00822021\n\t.word 0x00621821\n\t.word 0x01031025\n\t.word 0x00441025\n\t.word 0x28420100\n\t.word 0x1440000E\n\t.word 0x00000000\n\t.word 0x91420030\n\t.word 0x00000000\n\t.word 0x01021023\n\t.word 0xA122000C\n\t.word 0x91420030\n\t.word 0x00000000\n\t.word 0x00621023\n\t.word 0xA1220014\n\t.word 0x91420030\n\t.word 0x00000000\n\t.word 0x00821023\n\t.word 0x08068349\n\t.word 0xA122001C\n\t.L801A0D18:\n\t.word 0xA128000C\n\t.word 0xA1230014\n\t.word 0xA124001C\n\t.L801A0D24:\n\t.word 0x95420022\n\t.word 0x00000000\n\t.word 0x1040001C\n\t.word 0x00000000\n\t.word 0x9123000D\n\t.word 0x9124001D\n\t.word 0x00624021\n\t.word 0x91230015\n\t.word 0x00822021\n\t.word 0x00621821\n\t.word 0x01031025\n\t.word 0x00441025\n\t.word 0x28420100\n\t.word 0x1440000E\n\t.word 0x00000000\n\t.word 0x91420032\n\t.word 0x00000000\n\t.word 0x01021023\n\t.word 0xA122000D\n\t.word 0x91420032\n\t.word 0x00000000\n\t.word 0x00621023\n\t.word 0xA1220015\n\t.word 0x91420032\n\t.word 0x00000000\n\t.word 0x00821023\n\t.word 0x08068368\n\t.word 0xA122001D\n\t.L801A0D94:\n\t.word 0xA128000D\n\t.word 0xA1230015\n\t.word 0xA124001D\n\t.L801A0DA0:\n\t.word 0x24E70020\n\t.word 0x00E04021\n\t.word 0x01206021\n\t.word 0x2529002C\n\t.word 0x24020002\n\t.word 0xA1020003\n\t.word 0x25420024\n\t.word 0x10400016\n\t.word 0x24E7000C\n\t.word 0x3C03E200\n\t.word 0x91440026\n\t.word 0x91420024\n\t.word 0x000420C2\n\t.word 0x000423C0\n\t.word 0x000210C2\n\t.word 0x00021280\n\t.word 0x00431025\n\t.word 0x00822025\n\t.word 0x8543002A\n\t.word 0x85420028\n\t.word 0x00031823\n\t.word 0x00031880\n\t.word 0x306303E0\n\t.word 0x00832025\n\t.word 0x00021023\n\t.word 0x304200FF\n\t.word 0x000210C3\n\t.word 0x00822025\n\t.word 0x08068387\n\t.word 0xAD040004\n\t.L801A0E18:\n\t.word 0xAD000004\n\t.L801A0E1C:\n\t.word 0x8D030000\n\t.word 0x2529000C\n\t.word 0xAD000008\n\t.word 0x8D620000\n\t.word 0x006F1824\n\t.word 0x004D1024\n\t.word 0x00621825\n\t.word 0x010D1024\n\t.word 0xAD030000\n\t.word 0x00E04021\n\t.word 0x8D630000\n\t.word 0x00000000\n\t.word 0x006F1824\n\t.word 0x00621825\n\t.word 0xAD630000\n\t.word 0x8D820000\n\t.word 0x006D1824\n\t.word 0x004F1024\n\t.word 0x00431025\n\t.word 0xAD820000\n\t.word 0x8D630000\n\t.word 0x018D1024\n\t.word 0x006F1824\n\t.word 0x00621825\n\t.word 0x24020002\n\t.word 0xAD630000\n\t.word 0xA1020003\n\t.word 0x2542002C\n\t.word 0x10400016\n\t.word 0x24E7000C\n\t.word 0x3C03E200\n\t.word 0x9144002E\n\t.word 0x9142002C\n\t.word 0x000420C2\n\t.word 0x000423C0\n\t.word 0x000210C2\n\t.word 0x00021280\n\t.word 0x00431025\n\t.word 0x00822025\n\t.word 0x85430032\n\t.word 0x85420030\n\t.word 0x00031823\n\t.word 0x00031880\n\t.word 0x306303E0\n\t.word 0x00832025\n\t.word 0x00021023\n\t.word 0x304200FF\n\t.word 0x000210C3\n\t.word 0x00822025\n\t.word 0x080683BB\n\t.word 0xAD040004\n\t.L801A0EE8:\n\t.word 0xAD000004\n\t.L801A0EEC:\n\t.word 0x8D030000\n\t.word 0xAD000008\n\t.word 0x8D620000\n\t.word 0x006F1824\n\t.word 0x004D1024\n\t.word 0x00621825\n\t.word 0xAD030000\n\t.word 0x8D620000\n\t.word 0x080683CF\n\t.word 0x010D1824\n\t.L801A0F14:\n\t.word 0x25290020\n\t.word 0x8CE30000\n\t.word 0x8D620000\n\t.word 0x006F1824\n\t.word 0x004D1024\n\t.word 0x00621825\n\t.word 0xACE30000\n\t.word 0x00ED1824\n\t.word 0x8D620000\n\t.word 0x24E70020\n\t.L801A0F3C:\n\t.word 0x004F1024\n\t.word 0x00431025\n\t.word 0xAD620000\n\t.L801A0F48:\n\t.word 0x24A50001\n\t.word 0x25CE0014\n\t.word 0x00A6102A\n\t.word 0x1440FEBB\n\t.word 0x27390014\n\t.L801A0F5C:\n\t.word 0xAD590034\n\t.word 0x00E01021\n\t.word 0x8FB20008\n\t.word 0x8FB10004\n\t.word 0x8FB00000\n\t.word 0x27BD0010\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x588 */

__asm__(".globl func_801A0F7C\nfunc_801A0F7C:\n\t.word 0x27BDFFF0\n\t.word 0x00805821\n\t.word 0xAFB00000\n\t.word 0x00A08021\n\t.word 0xAFB10004\n\t.word 0x00C08821\n\t.word 0x00002821\n\t.word 0xAFB20008\n\t.word 0x8D630034\n\t.word 0x8D780004\n\t.word 0x24620004\n\t.word 0x8C660000\n\t.word 0x0040C821\n\t.word 0x18C00174\n\t.word 0xAD790034\n\t.word 0x3C0D00FF\n\t.word 0x35ADFFFF\n\t.word 0x3C0FFF00\n\t.word 0x246E000E\n\t.word 0x00E04821\n\t.L801A0FCC:\n\t.word 0x95C4FFFA\n\t.word 0x95C3FFFC\n\t.word 0x95C2FFFE\n\t.word 0x00042080\n\t.word 0x03042021\n\t.word 0x00031880\n\t.word 0x03031821\n\t.word 0x00021080\n\t.word 0x03021021\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x24020009\n\t.word 0xA1220003\n\t.word 0x8F220000\n\t.word 0x00000000\n\t.word 0xAD220004\n\t.word 0x8DC20002\n\t.word 0x00000000\n\t.word 0xAD22000C\n\t.word 0x8DC20006\n\t.word 0x00000000\n\t.word 0xAD220014\n\t.word 0x8DC2000A\n\t.word 0x00000000\n\t.word 0xAD22001C\n\t.word 0x00021402\n\t.word 0xAD220024\n\t.word 0x25620044\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8D620044\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x1440013F\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x00004021\n\t.word 0x25620038\n\t.word 0xE8580000\n\t.word 0x8D620038\n\t.word 0x00000000\n\t.word 0x04410006\n\t.word 0x24E40008\n\t.word 0x8D62001C\n\t.word 0x00000000\n\t.word 0x30420010\n\t.word 0x10400130\n\t.word 0x00000000\n\t.L801A10B4:\n\t.word 0x24E30010\n\t.word 0x24E20018\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x95C20000\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x03021021\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x95220008\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x24080001\n\t.L801A1104:\n\t.word 0x95220010\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080002\n\t.L801A111C:\n\t.word 0x95220018\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080004\n\t.L801A1134:\n\t.word 0x9522000A\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080010\n\t.L801A114C:\n\t.word 0x95220012\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080020\n\t.L801A1164:\n\t.word 0x9522001A\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x24E20020\n\t.word 0x35080040\n\t.L801A117C:\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B68002E\n\t.word 0x95220020\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080008\n\t.L801A11A4:\n\t.word 0x95220022\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400003\n\t.word 0x3103000F\n\t.word 0x35080080\n\t.word 0x3103000F\n\t.L801A11C0:\n\t.word 0x2402000F\n\t.word 0x106200EA\n\t.word 0x310300F0\n\t.word 0x240200F0\n\t.word 0x106200E7\n\t.word 0x25620040\n\t.word 0xE8470000\n\t.word 0x8D62001C\n\t.word 0x00000000\n\t.word 0x30420040\n\t.word 0x10400009\n\t.word 0x24E20004\n\t.word 0xC8460000\n\t.word 0x8D72000C\n\t.word 0x00000000\n\t.word 0x48924000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A780010\n\t.word 0xE8560000\n\t.L801A1210:\n\t.word 0x8D62001C\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x10400005\n\t.word 0x3C030200\n\t.word 0x8D220004\n\t.word 0x00000000\n\t.word 0x00431025\n\t.word 0xAD220004\n\t.L801A1234:\n\t.word 0x8D62001C\n\t.word 0x00000000\n\t.word 0x30420004\n\t.word 0x10400005\n\t.word 0x3C03FDFF\n\t.word 0x8D220004\n\t.word 0x3463FFFF\n\t.word 0x00431024\n\t.word 0xAD220004\n\t.L801A1258:\n\t.word 0x8D630040\n\t.word 0x8D620018\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0x04610002\n\t.word 0xAD630040\n\t.word 0xAD600040\n\t.L801A1274:\n\t.word 0x8D620040\n\t.word 0x95630022\n\t.word 0x95640020\n\t.word 0x02221007\n\t.word 0x00021080\n\t.word 0x00641825\n\t.word 0x106000AB\n\t.word 0x02026021\n\t.word 0x10800025\n\t.word 0x00000000\n\t.word 0x9124000C\n\t.word 0x95620020\n\t.word 0x91230014\n\t.word 0x00824021\n\t.word 0x00625021\n\t.word 0x9123001C\n\t.word 0x91240024\n\t.word 0x00621821\n\t.word 0x00822021\n\t.word 0x010A1025\n\t.word 0x00431025\n\t.word 0x00441025\n\t.word 0x28420100\n\t.word 0x14400012\n\t.word 0x00000000\n\t.word 0x91620030\n\t.word 0x00000000\n\t.word 0x01021023\n\t.word 0xA122000C\n\t.word 0x91620030\n\t.word 0x00000000\n\t.word 0x01421023\n\t.word 0xA1220014\n\t.word 0x91620030\n\t.word 0x00000000\n\t.word 0x00621023\n\t.word 0xA122001C\n\t.word 0x91620030\n\t.word 0x00000000\n\t.word 0x00821023\n\t.word 0x080684CB\n\t.word 0xA1220024\n\t.L801A131C:\n\t.word 0xA128000C\n\t.word 0xA12A0014\n\t.word 0xA123001C\n\t.word 0xA1240024\n\t.L801A132C:\n\t.word 0x95620022\n\t.word 0x00000000\n\t.word 0x10400024\n\t.word 0x00000000\n\t.word 0x9124000D\n\t.word 0x91230015\n\t.word 0x00824021\n\t.word 0x00625021\n\t.word 0x9123001D\n\t.word 0x91240025\n\t.word 0x00621821\n\t.word 0x00822021\n\t.word 0x010A1025\n\t.word 0x00431025\n\t.word 0x00441025\n\t.word 0x28420100\n\t.word 0x14400012\n\t.word 0x00000000\n\t.word 0x91620032\n\t.word 0x00000000\n\t.word 0x01021023\n\t.word 0xA122000D\n\t.word 0x91620032\n\t.word 0x00000000\n\t.word 0x01421023\n\t.word 0xA1220015\n\t.word 0x91620032\n\t.word 0x00000000\n\t.word 0x00621023\n\t.word 0xA122001D\n\t.word 0x91620032\n\t.word 0x00000000\n\t.word 0x00821023\n\t.word 0x080684F2\n\t.word 0xA1220025\n\t.L801A13B8:\n\t.word 0xA128000D\n\t.word 0xA12A0015\n\t.word 0xA123001D\n\t.word 0xA1240025\n\t.L801A13C8:\n\t.word 0x24E70028\n\t.word 0x00E04021\n\t.word 0x01205021\n\t.word 0x25290034\n\t.word 0x24020002\n\t.word 0xA1020003\n\t.word 0x25620024\n\t.word 0x10400016\n\t.word 0x24E7000C\n\t.word 0x3C03E200\n\t.word 0x91640026\n\t.word 0x91620024\n\t.word 0x000420C2\n\t.word 0x000423C0\n\t.word 0x000210C2\n\t.word 0x00021280\n\t.word 0x00431025\n\t.word 0x00822025\n\t.word 0x8563002A\n\t.word 0x85620028\n\t.word 0x00031823\n\t.word 0x00031880\n\t.word 0x306303E0\n\t.word 0x00832025\n\t.word 0x00021023\n\t.word 0x304200FF\n\t.word 0x000210C3\n\t.word 0x00822025\n\t.word 0x08068511\n\t.word 0xAD040004\n\t.L801A1440:\n\t.word 0xAD000004\n\t.L801A1444:\n\t.word 0x8D030000\n\t.word 0x2529000C\n\t.word 0xAD000008\n\t.word 0x8D820000\n\t.word 0x006F1824\n\t.word 0x004D1024\n\t.word 0x00621825\n\t.word 0x010D1024\n\t.word 0xAD030000\n\t.word 0x00E04021\n\t.word 0x8D830000\n\t.word 0x00000000\n\t.word 0x006F1824\n\t.word 0x00621825\n\t.word 0xAD830000\n\t.word 0x8D420000\n\t.word 0x006D1824\n\t.word 0x004F1024\n\t.word 0x00431025\n\t.word 0xAD420000\n\t.word 0x8D830000\n\t.word 0x014D1024\n\t.word 0x006F1824\n\t.word 0x00621825\n\t.word 0x24020002\n\t.word 0xAD830000\n\t.word 0xA1020003\n\t.word 0x2562002C\n\t.word 0x10400016\n\t.word 0x24E7000C\n\t.word 0x3C03E200\n\t.word 0x9164002E\n\t.word 0x9162002C\n\t.word 0x000420C2\n\t.word 0x000423C0\n\t.word 0x000210C2\n\t.word 0x00021280\n\t.word 0x00431025\n\t.word 0x00822025\n\t.word 0x85630032\n\t.word 0x85620030\n\t.word 0x00031823\n\t.word 0x00031880\n\t.word 0x306303E0\n\t.word 0x00832025\n\t.word 0x00021023\n\t.word 0x304200FF\n\t.word 0x000210C3\n\t.word 0x00822025\n\t.word 0x08068545\n\t.word 0xAD040004\n\t.L801A1510:\n\t.word 0xAD000004\n\t.L801A1514:\n\t.word 0x8D030000\n\t.word 0xAD000008\n\t.word 0x8D820000\n\t.word 0x006F1824\n\t.word 0x004D1024\n\t.word 0x00621825\n\t.word 0xAD030000\n\t.word 0x8D820000\n\t.word 0x08068559\n\t.word 0x010D1824\n\t.L801A153C:\n\t.word 0x25290028\n\t.word 0x8CE30000\n\t.word 0x8D820000\n\t.word 0x006F1824\n\t.word 0x004D1024\n\t.word 0x00621825\n\t.word 0xACE30000\n\t.word 0x00ED1824\n\t.word 0x8D820000\n\t.word 0x24E70028\n\t.L801A1564:\n\t.word 0x004F1024\n\t.word 0x00431025\n\t.word 0xAD820000\n\t.L801A1570:\n\t.word 0x24A50001\n\t.word 0x25CE0018\n\t.word 0x00A6102A\n\t.word 0x1440FE93\n\t.word 0x27390018\n\t.L801A1584:\n\t.word 0xAD790034\n\t.word 0x00E01021\n\t.word 0x8FB20008\n\t.word 0x8FB10004\n\t.word 0x8FB00000\n\t.word 0x27BD0010\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x628 */

DEFINE_GOURAUD_TRI_34(func_801A15A4)

DEFINE_GOURAUD_QUAD_34(func_801A18D0)

__asm__(".globl func_801A1C7C\nfunc_801A1C7C:\n\t.word 0x27BDFFF0\n\t.word 0x00805021\n\t.word 0xAFB00000\n\t.word 0x00A08021\n\t.word 0xAFB10004\n\t.word 0x00C08821\n\t.word 0x00002821\n\t.word 0xAFB20008\n\t.word 0x8D430034\n\t.word 0x8D590004\n\t.word 0x24620004\n\t.word 0x8C660000\n\t.word 0x0040C021\n\t.word 0x18C0015C\n\t.word 0xAD580034\n\t.word 0x3C0D00FF\n\t.word 0x35ADFFFF\n\t.word 0x3C0FFF00\n\t.word 0x246E001C\n\t.word 0x00E04821\n\t.L801A1CCC:\n\t.word 0x95C4FFEC\n\t.word 0x95C3FFEE\n\t.word 0x95C2FFF0\n\t.word 0x00042080\n\t.word 0x03242021\n\t.word 0x00031880\n\t.word 0x03231821\n\t.word 0x00021080\n\t.word 0x03221021\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x24020009\n\t.word 0xA1220003\n\t.word 0x8F020000\n\t.word 0x00000000\n\t.word 0xAD220004\n\t.word 0x8DC2FFF4\n\t.word 0x00000000\n\t.word 0xAD22000C\n\t.word 0x8DC2FFF8\n\t.word 0x00000000\n\t.word 0xAD220018\n\t.word 0x95C2FFF2\n\t.word 0x00000000\n\t.word 0xAD220024\n\t.word 0x25420044\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8D420044\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x14400129\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x00004021\n\t.word 0x25420038\n\t.word 0xE8580000\n\t.word 0x8D420038\n\t.word 0x00000000\n\t.word 0x04410006\n\t.word 0x24E40008\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420020\n\t.word 0x1040011A\n\t.word 0x00000000\n\t.L801A1DAC:\n\t.word 0x24E30014\n\t.word 0x24E20020\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B58002D\n\t.word 0x95220008\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x24080001\n\t.L801A1DE4:\n\t.word 0x95220014\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080002\n\t.L801A1DFC:\n\t.word 0x95220020\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080004\n\t.L801A1E14:\n\t.word 0x9522000A\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080010\n\t.L801A1E2C:\n\t.word 0x95220016\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080020\n\t.L801A1E44:\n\t.word 0x95220022\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400003\n\t.word 0x31030007\n\t.word 0x35080040\n\t.word 0x31030007\n\t.L801A1E60:\n\t.word 0x24020007\n\t.word 0x106200EA\n\t.word 0x31030070\n\t.word 0x24020070\n\t.word 0x106200E7\n\t.word 0x25420040\n\t.word 0xE8470000\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420080\n\t.word 0x10400013\n\t.word 0x27020014\n\t.word 0x24E40004\n\t.word 0xC8540000\n\t.word 0xC9D50000\n\t.word 0xC8960000\n\t.word 0xC8860000\n\t.word 0x8D52000C\n\t.word 0x00000000\n\t.word 0x48924000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4AF8002A\n\t.word 0x24E30010\n\t.word 0x24E2001C\n\t.word 0xE8740000\n\t.word 0xE8550000\n\t.word 0xE8960000\n\t.word 0x080687BC\n\t.word 0x00000000\n\t.L801A1ED8:\n\t.word 0x8DC2FFFC\n\t.word 0x00000000\n\t.word 0xAD220010\n\t.word 0x8DC20000\n\t.word 0x00000000\n\t.word 0xAD22001C\n\t.L801A1EF0:\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420002\n\t.word 0x10400005\n\t.word 0x3C030200\n\t.word 0x8D220004\n\t.word 0x00000000\n\t.word 0x00431025\n\t.word 0xAD220004\n\t.L801A1F14:\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420008\n\t.word 0x10400005\n\t.word 0x3C03FDFF\n\t.word 0x8D220004\n\t.word 0x3463FFFF\n\t.word 0x00431024\n\t.word 0xAD220004\n\t.L801A1F38:\n\t.word 0x8D430040\n\t.word 0x8D420018\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0x04610002\n\t.word 0xAD430040\n\t.word 0xAD400040\n\t.L801A1F54:\n\t.word 0x8D420040\n\t.word 0x95430022\n\t.word 0x95440020\n\t.word 0x02221007\n\t.word 0x00021080\n\t.word 0x00641825\n\t.word 0x1060009B\n\t.word 0x02025821\n\t.word 0x1080001D\n\t.word 0x00000000\n\t.word 0x9123000C\n\t.word 0x95420020\n\t.word 0x91240024\n\t.word 0x00624021\n\t.word 0x91230018\n\t.word 0x00822021\n\t.word 0x00621821\n\t.word 0x01031025\n\t.word 0x00441025\n\t.word 0x28420100\n\t.word 0x1440000E\n\t.word 0x00000000\n\t.word 0x91420030\n\t.word 0x00000000\n\t.word 0x01021023\n\t.word 0xA122000C\n\t.word 0x91420030\n\t.word 0x00000000\n\t.word 0x00621023\n\t.word 0xA1220018\n\t.word 0x91420030\n\t.word 0x00000000\n\t.word 0x00821023\n\t.word 0x080687FB\n\t.word 0xA1220024\n\t.L801A1FE0:\n\t.word 0xA128000C\n\t.word 0xA1230018\n\t.word 0xA1240024\n\t.L801A1FEC:\n\t.word 0x95420022\n\t.word 0x00000000\n\t.word 0x1040001C\n\t.word 0x00000000\n\t.word 0x9123000D\n\t.word 0x91240025\n\t.word 0x00624021\n\t.word 0x91230019\n\t.word 0x00822021\n\t.word 0x00621821\n\t.word 0x01031025\n\t.word 0x00441025\n\t.word 0x28420100\n\t.word 0x1440000E\n\t.word 0x00000000\n\t.word 0x91420032\n\t.word 0x00000000\n\t.word 0x01021023\n\t.word 0xA122000D\n\t.word 0x91420032\n\t.word 0x00000000\n\t.word 0x00621023\n\t.word 0xA1220019\n\t.word 0x91420032\n\t.word 0x00000000\n\t.word 0x00821023\n\t.word 0x0806881A\n\t.word 0xA1220025\n\t.L801A205C:\n\t.word 0xA128000D\n\t.word 0xA1230019\n\t.word 0xA1240025\n\t.L801A2068:\n\t.word 0x24E70028\n\t.word 0x00E04021\n\t.word 0x01206021\n\t.word 0x25290034\n\t.word 0x24020002\n\t.word 0xA1020003\n\t.word 0x25420024\n\t.word 0x10400016\n\t.word 0x24E7000C\n\t.word 0x3C03E200\n\t.word 0x91440026\n\t.word 0x91420024\n\t.word 0x000420C2\n\t.word 0x000423C0\n\t.word 0x000210C2\n\t.word 0x00021280\n\t.word 0x00431025\n\t.word 0x00822025\n\t.word 0x8543002A\n\t.word 0x85420028\n\t.word 0x00031823\n\t.word 0x00031880\n\t.word 0x306303E0\n\t.word 0x00832025\n\t.word 0x00021023\n\t.word 0x304200FF\n\t.word 0x000210C3\n\t.word 0x00822025\n\t.word 0x08068839\n\t.word 0xAD040004\n\t.L801A20E0:\n\t.word 0xAD000004\n\t.L801A20E4:\n\t.word 0x8D030000\n\t.word 0x2529000C\n\t.word 0xAD000008\n\t.word 0x8D620000\n\t.word 0x006F1824\n\t.word 0x004D1024\n\t.word 0x00621825\n\t.word 0x010D1024\n\t.word 0xAD030000\n\t.word 0x00E04021\n\t.word 0x8D630000\n\t.word 0x00000000\n\t.word 0x006F1824\n\t.word 0x00621825\n\t.word 0xAD630000\n\t.word 0x8D820000\n\t.word 0x006D1824\n\t.word 0x004F1024\n\t.word 0x00431025\n\t.word 0xAD820000\n\t.word 0x8D630000\n\t.word 0x018D1024\n\t.word 0x006F1824\n\t.word 0x00621825\n\t.word 0x24020002\n\t.word 0xAD630000\n\t.word 0xA1020003\n\t.word 0x2542002C\n\t.word 0x10400016\n\t.word 0x24E7000C\n\t.word 0x3C03E200\n\t.word 0x9144002E\n\t.word 0x9142002C\n\t.word 0x000420C2\n\t.word 0x000423C0\n\t.word 0x000210C2\n\t.word 0x00021280\n\t.word 0x00431025\n\t.word 0x00822025\n\t.word 0x85430032\n\t.word 0x85420030\n\t.word 0x00031823\n\t.word 0x00031880\n\t.word 0x306303E0\n\t.word 0x00832025\n\t.word 0x00021023\n\t.word 0x304200FF\n\t.word 0x000210C3\n\t.word 0x00822025\n\t.word 0x0806886D\n\t.word 0xAD040004\n\t.L801A21B0:\n\t.word 0xAD000004\n\t.L801A21B4:\n\t.word 0x8D030000\n\t.word 0xAD000008\n\t.word 0x8D620000\n\t.word 0x006F1824\n\t.word 0x004D1024\n\t.word 0x00621825\n\t.word 0xAD030000\n\t.word 0x8D620000\n\t.word 0x08068881\n\t.word 0x010D1824\n\t.L801A21DC:\n\t.word 0x25290028\n\t.word 0x8CE30000\n\t.word 0x8D620000\n\t.word 0x006F1824\n\t.word 0x004D1024\n\t.word 0x00621825\n\t.word 0xACE30000\n\t.word 0x00ED1824\n\t.word 0x8D620000\n\t.word 0x24E70028\n\t.L801A2204:\n\t.word 0x004F1024\n\t.word 0x00431025\n\t.word 0xAD620000\n\t.L801A2210:\n\t.word 0x24A50001\n\t.word 0x25CE001C\n\t.word 0x00A6102A\n\t.word 0x1440FEAB\n\t.word 0x2718001C\n\t.L801A2224:\n\t.word 0xAD580034\n\t.word 0x00E01021\n\t.word 0x8FB20008\n\t.word 0x8FB10004\n\t.word 0x8FB00000\n\t.word 0x27BD0010\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x5C8 */

__asm__(".globl func_801A2244\nfunc_801A2244:\n\t.word 0x27BDFFF0\n\t.word 0x00805821\n\t.word 0xAFB00000\n\t.word 0x00A08021\n\t.word 0xAFB10004\n\t.word 0x00C08821\n\t.word 0x00002821\n\t.word 0xAFB20008\n\t.word 0x8D630034\n\t.word 0x8D790004\n\t.word 0x24620004\n\t.word 0x8C660000\n\t.word 0x00407821\n\t.word 0x18C0018E\n\t.word 0xAD6F0034\n\t.word 0x3C0E00FF\n\t.word 0x35CEFFFF\n\t.word 0x3C18FF00\n\t.word 0x246D0024\n\t.word 0x00E04821\n\t.L801A2294:\n\t.word 0x95A4FFE4\n\t.word 0x95A3FFE6\n\t.word 0x95A2FFE8\n\t.word 0x00042080\n\t.word 0x03242021\n\t.word 0x00031880\n\t.word 0x03231821\n\t.word 0x00021080\n\t.word 0x03221021\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x2402000C\n\t.word 0xA1220003\n\t.word 0x8DE20000\n\t.word 0x00000000\n\t.word 0xAD220004\n\t.word 0x8DA2FFEC\n\t.word 0x00000000\n\t.word 0xAD22000C\n\t.word 0x8DA2FFF0\n\t.word 0x00000000\n\t.word 0xAD220018\n\t.word 0x8DA2FFF4\n\t.word 0x00000000\n\t.word 0xAD220024\n\t.word 0x00021402\n\t.word 0xAD220030\n\t.word 0x25620044\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8D620044\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x14400159\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x00004021\n\t.word 0x25620038\n\t.word 0xE8580000\n\t.word 0x8D620038\n\t.word 0x00000000\n\t.word 0x04410006\n\t.word 0x24E40008\n\t.word 0x8D62001C\n\t.word 0x00000000\n\t.word 0x30420020\n\t.word 0x1040014A\n\t.word 0x00000000\n\t.L801A237C:\n\t.word 0x24E30014\n\t.word 0x24E20020\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x95A2FFEA\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x03221021\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x95220008\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x24080001\n\t.L801A23CC:\n\t.word 0x95220014\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080002\n\t.L801A23E4:\n\t.word 0x95220020\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080004\n\t.L801A23FC:\n\t.word 0x9522000A\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080010\n\t.L801A2414:\n\t.word 0x95220016\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080020\n\t.L801A242C:\n\t.word 0x95220022\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x24E2002C\n\t.word 0x35080040\n\t.L801A2444:\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B68002E\n\t.word 0x9522002C\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080008\n\t.L801A246C:\n\t.word 0x9522002E\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400003\n\t.word 0x3103000F\n\t.word 0x35080080\n\t.word 0x3103000F\n\t.L801A2488:\n\t.word 0x2402000F\n\t.word 0x10620104\n\t.word 0x310300F0\n\t.word 0x240200F0\n\t.word 0x10620101\n\t.word 0x25620040\n\t.word 0xE8470000\n\t.word 0x8D62001C\n\t.word 0x00000000\n\t.word 0x30420080\n\t.word 0x1040001A\n\t.word 0x25E30018\n\t.word 0x25E2001C\n\t.word 0xC8740000\n\t.word 0xC8550000\n\t.word 0xC9B60000\n\t.word 0xC9A60000\n\t.word 0x8D72000C\n\t.word 0x00000000\n\t.word 0x48924000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4AF8002A\n\t.word 0x24E40010\n\t.word 0x24E3001C\n\t.word 0x24E20028\n\t.word 0xE8940000\n\t.word 0xE8750000\n\t.word 0xE8560000\n\t.word 0x24E20004\n\t.word 0xC8460000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A780010\n\t.word 0xE8560000\n\t.word 0x08068950\n\t.word 0x00000000\n\t.L801A251C:\n\t.word 0x8DA2FFF8\n\t.word 0x00000000\n\t.word 0xAD220010\n\t.word 0x8DA2FFFC\n\t.word 0x00000000\n\t.word 0xAD22001C\n\t.word 0x8DA20000\n\t.word 0x00000000\n\t.word 0xAD220028\n\t.L801A2540:\n\t.word 0x8D62001C\n\t.word 0x00000000\n\t.word 0x30420002\n\t.word 0x10400005\n\t.word 0x3C030200\n\t.word 0x8D220004\n\t.word 0x00000000\n\t.word 0x00431025\n\t.word 0xAD220004\n\t.L801A2564:\n\t.word 0x8D62001C\n\t.word 0x00000000\n\t.word 0x30420008\n\t.word 0x10400005\n\t.word 0x3C03FDFF\n\t.word 0x8D220004\n\t.word 0x3463FFFF\n\t.word 0x00431024\n\t.word 0xAD220004\n\t.L801A2588:\n\t.word 0x8D630040\n\t.word 0x8D620018\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0x04610002\n\t.word 0xAD630040\n\t.word 0xAD600040\n\t.L801A25A4:\n\t.word 0x8D620040\n\t.word 0x95630022\n\t.word 0x95640020\n\t.word 0x02221007\n\t.word 0x00021080\n\t.word 0x00641825\n\t.word 0x106000AB\n\t.word 0x02026021\n\t.word 0x10800025\n\t.word 0x00000000\n\t.word 0x9124000C\n\t.word 0x95620020\n\t.word 0x91230018\n\t.word 0x00824021\n\t.word 0x00625021\n\t.word 0x91230024\n\t.word 0x91240030\n\t.word 0x00621821\n\t.word 0x00822021\n\t.word 0x010A1025\n\t.word 0x00431025\n\t.word 0x00441025\n\t.word 0x28420100\n\t.word 0x14400012\n\t.word 0x00000000\n\t.word 0x91620030\n\t.word 0x00000000\n\t.word 0x01021023\n\t.word 0xA122000C\n\t.word 0x91620030\n\t.word 0x00000000\n\t.word 0x01421023\n\t.word 0xA1220018\n\t.word 0x91620030\n\t.word 0x00000000\n\t.word 0x00621023\n\t.word 0xA1220024\n\t.word 0x91620030\n\t.word 0x00000000\n\t.word 0x00821023\n\t.word 0x08068997\n\t.word 0xA1220030\n\t.L801A264C:\n\t.word 0xA128000C\n\t.word 0xA12A0018\n\t.word 0xA1230024\n\t.word 0xA1240030\n\t.L801A265C:\n\t.word 0x95620022\n\t.word 0x00000000\n\t.word 0x10400024\n\t.word 0x00000000\n\t.word 0x9124000D\n\t.word 0x91230019\n\t.word 0x00824021\n\t.word 0x00625021\n\t.word 0x91230025\n\t.word 0x91240031\n\t.word 0x00621821\n\t.word 0x00822021\n\t.word 0x010A1025\n\t.word 0x00431025\n\t.word 0x00441025\n\t.word 0x28420100\n\t.word 0x14400012\n\t.word 0x00000000\n\t.word 0x91620032\n\t.word 0x00000000\n\t.word 0x01021023\n\t.word 0xA122000D\n\t.word 0x91620032\n\t.word 0x00000000\n\t.word 0x01421023\n\t.word 0xA1220019\n\t.word 0x91620032\n\t.word 0x00000000\n\t.word 0x00621023\n\t.word 0xA1220025\n\t.word 0x91620032\n\t.word 0x00000000\n\t.word 0x00821023\n\t.word 0x080689BE\n\t.word 0xA1220031\n\t.L801A26E8:\n\t.word 0xA128000D\n\t.word 0xA12A0019\n\t.word 0xA1230025\n\t.word 0xA1240031\n\t.L801A26F8:\n\t.word 0x24E70034\n\t.word 0x00E04021\n\t.word 0x01205021\n\t.word 0x25290040\n\t.word 0x24020002\n\t.word 0xA1020003\n\t.word 0x25620024\n\t.word 0x10400016\n\t.word 0x24E7000C\n\t.word 0x3C03E200\n\t.word 0x91640026\n\t.word 0x91620024\n\t.word 0x000420C2\n\t.word 0x000423C0\n\t.word 0x000210C2\n\t.word 0x00021280\n\t.word 0x00431025\n\t.word 0x00822025\n\t.word 0x8563002A\n\t.word 0x85620028\n\t.word 0x00031823\n\t.word 0x00031880\n\t.word 0x306303E0\n\t.word 0x00832025\n\t.word 0x00021023\n\t.word 0x304200FF\n\t.word 0x000210C3\n\t.word 0x00822025\n\t.word 0x080689DD\n\t.word 0xAD040004\n\t.L801A2770:\n\t.word 0xAD000004\n\t.L801A2774:\n\t.word 0x8D030000\n\t.word 0x2529000C\n\t.word 0xAD000008\n\t.word 0x8D820000\n\t.word 0x00781824\n\t.word 0x004E1024\n\t.word 0x00621825\n\t.word 0x010E1024\n\t.word 0xAD030000\n\t.word 0x00E04021\n\t.word 0x8D830000\n\t.word 0x00000000\n\t.word 0x00781824\n\t.word 0x00621825\n\t.word 0xAD830000\n\t.word 0x8D420000\n\t.word 0x006E1824\n\t.word 0x00581024\n\t.word 0x00431025\n\t.word 0xAD420000\n\t.word 0x8D830000\n\t.word 0x014E1024\n\t.word 0x00781824\n\t.word 0x00621825\n\t.word 0x24020002\n\t.word 0xAD830000\n\t.word 0xA1020003\n\t.word 0x2562002C\n\t.word 0x10400016\n\t.word 0x24E7000C\n\t.word 0x3C03E200\n\t.word 0x9164002E\n\t.word 0x9162002C\n\t.word 0x000420C2\n\t.word 0x000423C0\n\t.word 0x000210C2\n\t.word 0x00021280\n\t.word 0x00431025\n\t.word 0x00822025\n\t.word 0x85630032\n\t.word 0x85620030\n\t.word 0x00031823\n\t.word 0x00031880\n\t.word 0x306303E0\n\t.word 0x00832025\n\t.word 0x00021023\n\t.word 0x304200FF\n\t.word 0x000210C3\n\t.word 0x00822025\n\t.word 0x08068A11\n\t.word 0xAD040004\n\t.L801A2840:\n\t.word 0xAD000004\n\t.L801A2844:\n\t.word 0x8D030000\n\t.word 0xAD000008\n\t.word 0x8D820000\n\t.word 0x00781824\n\t.word 0x004E1024\n\t.word 0x00621825\n\t.word 0xAD030000\n\t.word 0x8D820000\n\t.word 0x08068A25\n\t.word 0x010E1824\n\t.L801A286C:\n\t.word 0x25290034\n\t.word 0x8CE30000\n\t.word 0x8D820000\n\t.word 0x00781824\n\t.word 0x004E1024\n\t.word 0x00621825\n\t.word 0xACE30000\n\t.word 0x00EE1824\n\t.word 0x8D820000\n\t.word 0x24E70034\n\t.L801A2894:\n\t.word 0x00581024\n\t.word 0x00431025\n\t.word 0xAD820000\n\t.L801A28A0:\n\t.word 0x24A50001\n\t.word 0x25AD0024\n\t.word 0x00A6102A\n\t.word 0x1440FE79\n\t.word 0x25EF0024\n\t.L801A28B4:\n\t.word 0xAD6F0034\n\t.word 0x00E01021\n\t.word 0x8FB20008\n\t.word 0x8FB10004\n\t.word 0x8FB00000\n\t.word 0x27BD0010\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x690 */

__asm__(".globl func_801A28D4\nfunc_801A28D4:\n\t.word 0x27BDFFE0\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFB10014\n\t.word 0x00A08821\n\t.word 0xAFBF001C\n\t.word 0xAFB20018\n\t.word 0x8E02001C\n\t.word 0x00000000\n\t.word 0x30422000\n\t.word 0x14400005\n\t.word 0x00C09021\n\t.word 0x8E020000\n\t.word 0x00000000\n\t.word 0x24420008\n\t.word 0xAE020004\n\t.L801A2914:\n\t.word 0x8E020000\n\t.word 0x92080008\n\t.word 0x92090009\n\t.word 0x8C430000\n\t.word 0x920A000A\n\t.word 0x00431821\n\t.word 0xAE030034\n\t.word 0x00086100\n\t.word 0x00096900\n\t.word 0x000A7100\n\t.word 0x48CCA800\n\t.word 0x48CDB000\n\t.word 0x48CEB800\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x02002021\n\t.word 0x02202821\n\t.word 0x0C0680EF\n\t.word 0x02403021\n\t.word 0x08068A5D\n\t.word 0x00403821\n\t.L801A296C:\n\t.word 0x24620004\n\t.word 0xAE020034\n\t.L801A2974:\n\t.word 0x8E030034\n\t.word 0x00000000\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x02002021\n\t.word 0x02202821\n\t.word 0x0C0681AB\n\t.word 0x02403021\n\t.word 0x08068A6A\n\t.word 0x00403821\n\t.L801A29A0:\n\t.word 0x24620004\n\t.word 0xAE020034\n\t.L801A29A8:\n\t.word 0x8E030034\n\t.word 0x00000000\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x02002021\n\t.word 0x02202821\n\t.word 0x0C06827D\n\t.word 0x02403021\n\t.word 0x08068A77\n\t.word 0x00403821\n\t.L801A29D4:\n\t.word 0x24620004\n\t.word 0xAE020034\n\t.L801A29DC:\n\t.word 0x8E030034\n\t.word 0x00000000\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x02002021\n\t.word 0x02202821\n\t.word 0x0C0683DF\n\t.word 0x02403021\n\t.word 0x08068A84\n\t.word 0x00403821\n\t.L801A2A08:\n\t.word 0x24620004\n\t.word 0xAE020034\n\t.L801A2A10:\n\t.word 0x8E030034\n\t.word 0x00000000\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x02002021\n\t.word 0x02202821\n\t.word 0x0C068569\n\t.word 0x02403021\n\t.word 0x08068A91\n\t.word 0x00403821\n\t.L801A2A3C:\n\t.word 0x24620004\n\t.word 0xAE020034\n\t.L801A2A44:\n\t.word 0x8E030034\n\t.word 0x00000000\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x02002021\n\t.word 0x02202821\n\t.word 0x0C068634\n\t.word 0x02403021\n\t.word 0x08068A9E\n\t.word 0x00403821\n\t.L801A2A70:\n\t.word 0x24620004\n\t.word 0xAE020034\n\t.L801A2A78:\n\t.word 0x8E030034\n\t.word 0x00000000\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x02002021\n\t.word 0x02202821\n\t.word 0x0C06871F\n\t.word 0x02403021\n\t.word 0x08068AAB\n\t.word 0x00403821\n\t.L801A2AA4:\n\t.word 0x24620004\n\t.word 0xAE020034\n\t.L801A2AAC:\n\t.word 0x8E030034\n\t.word 0x00000000\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x02002021\n\t.word 0x02202821\n\t.word 0x0C068891\n\t.word 0x02403021\n\t.word 0x08068AB8\n\t.word 0x00403821\n\t.L801A2AD8:\n\t.word 0x24620004\n\t.word 0xAE020034\n\t.L801A2AE0:\n\t.word 0x00E01021\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x22C */

void func_801A2B00(s32 *arg0, s32 arg1, s32 arg2) {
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

void func_801A2B24(s16 angle, RotMatDecomp *m) {
    s32 *p = (s32 *)m;
    s32 i;
    s16 sin;
    s16 cos;

    for (i = 5; i != 0; i--) {
        *p++ = 0;
    }
    sin = rsin(angle);
    cos = rcos(angle);
    m->m[0][0] = 4096;
    m->m[1][1] = cos;
    m->m[2][1] = -sin;
    m->m[1][2] = sin;
    m->m[2][2] = cos;
}

void func_801A2BA0(s16 angle, RotMatDecomp *m) {
    s32 *p = (s32 *)m;
    s32 i;
    s16 sin;
    s16 cos;

    for (i = 5; i != 0; i--) {
        *p++ = 0;
    }
    sin = rsin(-angle);
    cos = rcos(-angle);
    m->m[2][0] = sin;
    m->m[0][0] = cos;
    m->m[1][1] = 4096;
    m->m[0][2] = -sin;
    m->m[2][2] = cos;
}

void func_801A2C20(s16 angle, RotMatDecomp *m) {
    s32 *p = (s32 *)m;
    s32 i;
    s16 sin;
    s16 cos;

    for (i = 5; i != 0; i--) {
        *p++ = 0;
    }
    sin = rsin(angle);
    cos = rcos(angle);
    m->m[1][0] = -sin;
    m->m[0][0] = cos;
    m->m[1][1] = cos;
    m->m[0][1] = sin;
    m->m[2][2] = 4096;
}

void func_801A2C9C(SVECTOR *angles, MATRIX *out) {
    MATRIX a;
    MATRIX b;
    MATRIX c;
    MATRIX d;

    func_801A2C20(angles->vz, (RotMatDecomp *)&a);
    func_801A2B24(angles->vx, (RotMatDecomp *)&b);
    MulMatrix0(&a, &b, &d);
    func_801A2BA0(angles->vy, (RotMatDecomp *)&c);
    MulMatrix0(&d, &c, out);
}

typedef struct {
    s32 pad0;
    s32 count;
} GpfBlendHead;

void func_801A2D2C(GpfBlendHead *arg0, s32 arg1, s32 arg2, s32 arg3, s16 *outArg) {
    // Registers are pinned for the GTE inline asm below.
    register s16 *out asm("$8") = outArg;
    register s32 t5 asm("$13");
    register s32 t6 asm("$14");
    register s32 t7 asm("$15");
    register s32 d asm("$12");
    register s32 off asm("$2");
    register u16 *a asm("$5");
    register u16 *b asm("$3");
    register u32 n asm("$4");

    if (arg1 == 0) {
        a = (u16 *)((u8 *)arg0 + 0xC);
    } else {
        off = arg1 * arg0->count * 8 + 0xC;
        a = (u16 *)((u8 *)arg0 + off);
    }
    if (arg2 != 0) {
        off = arg2 * arg0->count * 8 + 0xC;
        b = (u16 *)((u8 *)arg0 + off);
    } else {
        b = (u16 *)((u8 *)arg0 + 0xC);
    }
    __asm__ volatile ("mtc2 %0, $8" : : "r"(arg3));
    off = 0xFFFFFFFFu;
    for (n = (u32)arg0->count - 1; n != off; n--) {
        d = b[0];
        t5 = a[0];
        __asm__ volatile ("nop; sub $12,$12,$13; mtc2 $12,$9"
                          : : "r"(d), "r"(t5) : "memory");
        d = b[1];
        t6 = a[1];
        __asm__ volatile ("nop; sub $12,$12,$14; mtc2 $12,$10"
                          : : "r"(d), "r"(t6) : "memory");
        d = b[2];
        t7 = a[2];
        __asm__ volatile ("nop; sub $12,$12,$15; mtc2 $12,$11"
                          : : "r"(d), "r"(t7) : "memory");
        gte_gpf1();
        a += 4;
        b += 4;
        __asm__ volatile ("mfc2 $12,$9;  nop; add $12,$12,$13; sh $12,0($8)"
                          : : "r"(out), "r"(d), "r"(t5) : "memory");
        __asm__ volatile ("mfc2 $12,$10; nop; add $12,$12,$14; sh $12,2($8)"
                          : : "r"(out), "r"(d), "r"(t6) : "memory");
        __asm__ volatile ("mfc2 $12,$11; nop; add $12,$12,$15; sh $12,4($8)"
                          : : "r"(out), "r"(d), "r"(t7) : "memory");
        out += 4;
        __asm__ volatile ("" : : : "memory");
    }
}

__asm__(".globl func_801A2E30\nfunc_801A2E30:\n\t.word 0x27BDFF80\n\t.word 0xAFB00070\n\t.word 0x00808021\n\t.word 0xAFB10074\n\t.word 0x00A08821\n\t.word 0xAFBF007C\n\t.word 0xAFB20078\n\t.word 0x8623001C\n\t.word 0x8E220018\n\t.word 0x00000000\n\t.word 0x00431025\n\t.word 0x104000F7\n\t.word 0x00C09021\n\t.word 0x86220024\n\t.word 0x00000000\n\t.word 0x28421000\n\t.word 0x14400005\n\t.word 0x00000000\n\t.word 0x8E220020\n\t.word 0x00000000\n\t.word 0x104000EE\n\t.word 0x00000000\n\t.L801A2E88:\n\t.word 0x0C02CDA6\n\t.word 0x2404006C\n\t.word 0x86230002\n\t.word 0x8E040000\n\t.word 0x00031880\n\t.word 0x00641821\n\t.word 0x8C630008\n\t.word 0x00408021\n\t.word 0x00832021\n\t.word 0xAE040000\n\t.word 0x86250028\n\t.word 0x8626002A\n\t.word 0x00000000\n\t.word 0x14A60005\n\t.word 0x00000000\n\t.word 0x10C00010\n\t.word 0x00000000\n\t.word 0x08068BC4\n\t.word 0x00000000\n\t.L801A2ED4:\n\t.word 0x86270026\n\t.word 0x00000000\n\t.word 0x14E00006\n\t.word 0x24021000\n\t.word 0x10A00008\n\t.word 0x00000000\n\t.word 0x8C820004\n\t.word 0x08068BC7\n\t.word 0x00A20018\n\t.L801A2EF8:\n\t.word 0x14E2000E\n\t.word 0x00000000\n\t.word 0x14C00003\n\t.word 0x00000000\n\t.L801A2F08:\n\t.word 0x08068BCB\n\t.word 0x2484000C\n\t.L801A2F10:\n\t.word 0x8C820004\n\t.word 0x00000000\n\t.word 0x00C20018\n\t.L801A2F1C:\n\t.word 0x00004012\n\t.word 0x000810C0\n\t.word 0x2442000C\n\t.word 0x00822021\n\t.L801A2F2C:\n\t.word 0x08068BD6\n\t.word 0xAE040004\n\t.L801A2F34:\n\t.word 0x8E420024\n\t.word 0x00000000\n\t.word 0xAFA20010\n\t.word 0x8E040000\n\t.word 0x0C068B4B\n\t.word 0x00000000\n\t.word 0x8E420024\n\t.word 0x00000000\n\t.word 0xAE020004\n\t.L801A2F58:\n\t.word 0x26240010\n\t.word 0x0C068B27\n\t.word 0x27A50018\n\t.word 0x96220008\n\t.word 0x00000000\n\t.word 0xA7A20038\n\t.word 0x9622000A\n\t.word 0x00000000\n\t.word 0xA7A2003A\n\t.word 0x9622000C\n\t.word 0x00000000\n\t.word 0xA7A2003C\n\t.word 0x8E220004\n\t.word 0x00000000\n\t.word 0x30420800\n\t.word 0x10400004\n\t.word 0x27A40018\n\t.word 0x27A50038\n\t.word 0x0C010135\n\t.word 0x00A03021\n\t.L801A2FA8:\n\t.word 0x8E220004\n\t.word 0x00000000\n\t.word 0x30420200\n\t.word 0x10400008\n\t.word 0x00000000\n\t.word 0x87A20038\n\t.word 0x87A3003A\n\t.word 0x87A4003C\n\t.word 0xAFA2002C\n\t.word 0xAFA30030\n\t.word 0x08068C14\n\t.word 0xAFA40034\n\t.L801A2FD8:\n\t.word 0x97A20038\n\t.word 0x97A3003A\n\t.word 0x97A4003C\n\t.word 0x8E4C0000\n\t.word 0x8E4D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8E4C0008\n\t.word 0x8E4D000C\n\t.word 0x8E4E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x27A20038\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A486012\n\t.word 0x27A2002C\n\t.word 0xE8590000\n\t.word 0xE85A0004\n\t.word 0xE85B0008\n\t.word 0x8E220004\n\t.word 0x00000000\n\t.word 0x30428000\n\t.word 0x14400003\n\t.word 0x02402021\n\t.word 0x0C0100DD\n\t.word 0x27A50018\n\t.L801A3050:\n\t.word 0x8FA2002C\n\t.word 0x8E430014\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAFA2002C\n\t.word 0x8FA20030\n\t.word 0x8E430018\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAFA20030\n\t.word 0x8FA20034\n\t.word 0x8E43001C\n\t.word 0x3C041000\n\t.word 0x00431021\n\t.word 0xAFA20034\n\t.word 0x8E220018\n\t.word 0x34841000\n\t.word 0x14440005\n\t.word 0x24021000\n\t.word 0x8623001C\n\t.word 0x00000000\n\t.word 0x10620021\n\t.word 0x00000000\n\t.L801A30AC:\n\t.word 0x8E220004\n\t.word 0x00000000\n\t.word 0x30420100\n\t.word 0x10400012\n\t.word 0x27A50050\n\t.word 0x96220018\n\t.word 0x00000000\n\t.word 0xA7A20050\n\t.word 0x9622001A\n\t.word 0x27A40018\n\t.word 0xA7A20058\n\t.word 0x9622001C\n\t.word 0xA7A0005A\n\t.word 0xA7A00054\n\t.word 0xA7A0005E\n\t.word 0xA7A00052\n\t.word 0xA7A0005C\n\t.word 0xA7A00056\n\t.word 0x0C010099\n\t.word 0xA7A20060\n\t.word 0x08068C4B\n\t.word 0x00000000\n\t.L801A3104:\n\t.word 0x86220018\n\t.word 0x00000000\n\t.word 0xAFA20040\n\t.word 0x8622001A\n\t.word 0x27A40018\n\t.word 0xAFA20044\n\t.word 0x8622001C\n\t.word 0x27A50040\n\t.word 0x0C010159\n\t.word 0xAFA20048\n\t.L801A312C:\n\t.word 0x0C0101A9\n\t.word 0x27A40018\n\t.word 0x0C0101CD\n\t.word 0x27A40018\n\t.word 0x8E220004\n\t.word 0x00000000\n\t.word 0x30424000\n\t.word 0x14400002\n\t.word 0x24022000\n\t.word 0x24022030\n\t.L801A3154:\n\t.word 0xAE02001C\n\t.word 0x86220024\n\t.word 0x00000000\n\t.word 0x10400008\n\t.word 0xAE02000C\n\t.word 0x8E02001C\n\t.word 0x00000000\n\t.word 0x344200C0\n\t.word 0xAE02001C\n\t.word 0x8E220020\n\t.word 0x00000000\n\t.word 0xAE020008\n\t.L801A3184:\n\t.word 0x92420023\n\t.word 0x00000000\n\t.word 0x1040001C\n\t.word 0x00000000\n\t.word 0x86220002\n\t.word 0x00000000\n\t.word 0x28420002\n\t.word 0x10400017\n\t.word 0x24020100\n\t.word 0xA6000026\n\t.word 0xA6000024\n\t.word 0xA602002A\n\t.word 0xA6020028\n\t.word 0xA6020030\n\t.word 0xA602002C\n\t.word 0x86220002\n\t.word 0x00000000\n\t.word 0x14400007\n\t.word 0x24020080\n\t.word 0x92420022\n\t.word 0x00000000\n\t.word 0x14400003\n\t.word 0x24020080\n\t.word 0x08068C7C\n\t.word 0xA600002E\n\t.L801A31E8:\n\t.word 0xA602002E\n\t.word 0x24020080\n\t.L801A31F0:\n\t.word 0xA6020032\n\t.word 0x92420023\n\t.word 0x08068C81\n\t.word 0xA6020022\n\t.L801A3200:\n\t.word 0xA6000022\n\t.L801A3204:\n\t.word 0x02002021\n\t.word 0x3C10801B\n\t.word 0x3C028010\n\t.word 0x8E0717D8\n\t.word 0x86430020\n\t.word 0x8C45A5E8\n\t.word 0x24060002\n\t.word 0xA4800020\n\t.word 0x24A50044\n\t.word 0x0C068A35\n\t.word 0xAC830018\n\t.word 0x2404006C\n\t.word 0x0C02CDAE\n\t.word 0xAE0217D8\n\t.L801A323C:\n\t.word 0x8FBF007C\n\t.word 0x8FB20078\n\t.word 0x8FB10074\n\t.word 0x8FB00070\n\t.word 0x27BD0080\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x428 */

#ifndef ONE
#define ONE 4096
#endif
#define EFFECT_POSE_KEY0 0x1
#define EFFECT_POSE_VEL0 0x2
#define EFFECT_POSE_ACC0 0x4
#define EFFECT_POSE_KEY1 0x8
#define EFFECT_POSE_VEL1 0x10
#define EFFECT_POSE_ACC1 0x20
#define EFFECT_POSE_SCALE_KEY 0x40
#define EFFECT_POSE_SCALE_VEL 0x80
#define EFFECT_POSE_SCALE_ACC 0x100
#define EFFECT_POSE_KEY3 0x200
#define EFFECT_POSE_VEL3 0x400
#define EFFECT_POSE_ACC3 0x800
#define EFFECT_POSE_DEPTH 0x1000
#define EFFECT_POSE_ANIM 0x2000
typedef struct { s32 unk000; s32 partsOffset; } EffectPoseModel;
typedef struct { s32 unk000; s32 flags; } EffectPosePart;
typedef struct { s32 count; s32 unk004; s32 offsets[1]; } EffectPoseParts;

void func_801A3258(EffectPoseModel *model, s32 *out, s32 size) {
    EffectPoseParts *parts;
    EffectPosePart *part;
    s32 *offset;
    s32 *slot;
    s32 count;
    s32 flags;
    s32 i;

    func_801A2B00(out, 0, size >> 2);
    out[0] = (s32)model;
    slot = out + 2;
    parts = (EffectPoseParts *)((u8 *)model + model->partsOffset);
    count = parts->count;
    offset = parts->offsets;
    for (i = 0; i < count; i++) {
        part = (EffectPosePart *)((u8 *)parts + *offset++);
        flags = part->flags;
        if (flags & EFFECT_POSE_ACC0) {
            slot += 9;
        } else if (flags & EFFECT_POSE_VEL0) {
            slot += 6;
        } else if (flags & EFFECT_POSE_KEY0) {
            slot += 3;
        }
        if (flags & EFFECT_POSE_ACC1) {
            slot += 9;
        } else if (flags & EFFECT_POSE_VEL1) {
            slot += 6;
        } else if (flags & EFFECT_POSE_KEY1) {
            slot += 3;
        }
        if (flags & (EFFECT_POSE_SCALE_KEY | EFFECT_POSE_SCALE_VEL |
                     EFFECT_POSE_SCALE_ACC)) {
            slot[2] = ONE << 16;
            slot[1] = ONE << 16;
            slot[0] = ONE << 16;
        }
        if (flags & EFFECT_POSE_SCALE_ACC) {
            slot += 9;
        } else if (flags & EFFECT_POSE_SCALE_VEL) {
            slot += 6;
        } else if (flags & EFFECT_POSE_SCALE_KEY) {
            slot += 3;
        }
        if (flags & EFFECT_POSE_ACC3) {
            slot += 6;
        } else if (flags & EFFECT_POSE_VEL3) {
            slot += 4;
        } else if (flags & EFFECT_POSE_KEY3) {
            slot += 2;
        }
        if (flags & EFFECT_POSE_DEPTH) {
            slot += 3;
        }
        if (flags & EFFECT_POSE_ANIM) {
            slot += 4;
        }
    }
}

void func_801A33D8(s32 key, s32 *table, s16 *out) {
    s32 k = *table;

    while (k < key) {
        if (-1 == k) {
            return;
        }
        table += 3;
        k = *table;
    }
    if (k == key) {
        table++;
        *out++ = ((s16 *)table)[0];
        *out++ = ((s16 *)table)[1];
        *out = ((s16 *)table)[2];
    }
}

void func_801A3440(s32 key, s32 *table, s32 *out) {
    s32 v = *table;

    if (v < key) {
        do {
            if (v == -1) {
                return;
            }
            table += 4;
            v = *table;
        } while (v < key);
    }

    if (v != key) {
        return;
    }
    table++;
    *out = *table++;
    *++out = *table;
    out[1] = table[1];
}

__asm__(".globl func_801A34A8\nfunc_801A34A8:\n\t.word 0x27BDFFD0\n\t.word 0xAFB20018\n\t.word 0x00809021\n\t.word 0xAFB50024\n\t.word 0x00A0A821\n\t.word 0xAFB60028\n\t.word 0x00C0B021\n\t.word 0xAFB00010\n\t.word 0x32420004\n\t.word 0xAFBF002C\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB10014\n\t.word 0x8ED10000\n\t.word 0x8FB40040\n\t.word 0x8FB30044\n\t.word 0x10400012\n\t.word 0x00E08021\n\t.word 0x2605000C\n\t.word 0x8E02000C\n\t.word 0x8E030018\n\t.word 0x26040018\n\t.word 0x00431021\n\t.word 0xAE02000C\n\t.word 0x8CA20004\n\t.word 0x8C830004\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xACA20004\n\t.word 0x8CA20008\n\t.word 0x8C830008\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x08068D50\n\t.word 0xACA20008\n\t.L801A3534:\n\t.word 0x32420002\n\t.word 0x10400011\n\t.word 0x2605000C\n\t.L801A3540:\n\t.word 0x8E020000\n\t.word 0x8CA30000\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAE020000\n\t.word 0x8E020004\n\t.word 0x8CA30004\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAE020004\n\t.word 0x8E020008\n\t.word 0x8CA30008\n\t.word 0x02002021\n\t.word 0x00431021\n\t.word 0x08068D63\n\t.word 0xAE020008\n\t.L801A3580:\n\t.word 0x32420001\n\t.word 0x1040001C\n\t.word 0x02002021\n\t.L801A358C:\n\t.word 0x84820002\n\t.word 0x00000000\n\t.word 0xA6620000\n\t.word 0x84820006\n\t.word 0x00000000\n\t.word 0xA6620002\n\t.word 0x8482000A\n\t.word 0x00000000\n\t.word 0xA6620004\n\t.word 0x32420001\n\t.word 0x10400010\n\t.word 0x02802021\n\t.word 0x8E250000\n\t.word 0x26310004\n\t.word 0x02003021\n\t.word 0x0C068D10\n\t.word 0x02A52821\n\t.word 0x86020002\n\t.word 0x26100004\n\t.word 0xA6620000\n\t.word 0x86020002\n\t.word 0x26100004\n\t.word 0xA6620002\n\t.word 0x86020002\n\t.word 0x26100004\n\t.word 0x08068D82\n\t.word 0xA6620004\n\t.L801A35F8:\n\t.word 0x32420006\n\t.word 0x10400003\n\t.word 0x32420002\n\t.word 0x2610000C\n\t.L801A3608:\n\t.word 0x32420002\n\t.L801A360C:\n\t.word 0x10400008\n\t.word 0x02802021\n\t.word 0x8E250000\n\t.word 0x26310004\n\t.word 0x02003021\n\t.word 0x0C068D10\n\t.word 0x02A52821\n\t.word 0x08068D90\n\t.word 0x2610000C\n\t.L801A3630:\n\t.word 0x32420004\n\t.word 0x1040000B\n\t.word 0x00000000\n\t.word 0x2610000C\n\t.L801A3640:\n\t.word 0x32420004\n\t.word 0x10400007\n\t.word 0x02802021\n\t.word 0x8E250000\n\t.word 0x26310004\n\t.word 0x02003021\n\t.word 0x0C068D10\n\t.word 0x02A52821\n\t.word 0x2610000C\n\t.L801A3664:\n\t.word 0xAED10000\n\t.word 0x02001021\n\t.word 0x8FBF002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1F0 */

__asm__(".globl func_801A3698\nfunc_801A3698:\n\t.word 0x27BDFF88\n\t.word 0xAFB3005C\n\t.word 0x00809821\n\t.word 0xAFBF0074\n\t.word 0xAFBE0070\n\t.word 0xAFB7006C\n\t.word 0xAFB60068\n\t.word 0xAFB50064\n\t.word 0xAFB40060\n\t.word 0xAFB20058\n\t.word 0xAFB10054\n\t.word 0xAFB00050\n\t.word 0xAFA5007C\n\t.word 0xAFA60080\n\t.word 0x8E630000\n\t.word 0x00000000\n\t.word 0x8C620004\n\t.word 0x00000000\n\t.word 0x0062B821\n\t.word 0x8EE80004\n\t.word 0x00000000\n\t.word 0xAFA8004C\n\t.word 0x8E620004\n\t.word 0x00000000\n\t.word 0x0048102A\n\t.word 0x14400003\n\t.word 0x26F60008\n\t.word 0x08068F08\n\t.word 0x00001021\n\t.L801A370C:\n\t.word 0x26700008\n\t.word 0x8EFE0000\n\t.word 0x00000000\n\t.word 0x1BC0013C\n\t.word 0x0000A021\n\t.word 0x27B50048\n\t.word 0x27A40018\n\t.L801A3728:\n\t.word 0x00002821\n\t.word 0x0C068AC0\n\t.word 0x2406000B\n\t.word 0x8EC30000\n\t.word 0x26D60004\n\t.word 0x02A03021\n\t.word 0x02003821\n\t.word 0x24021000\n\t.word 0xA7B40018\n\t.word 0xA7A20034\n\t.word 0xA7A20032\n\t.word 0xA7A20030\n\t.word 0x02E39021\n\t.word 0xAFB20048\n\t.word 0x8E420000\n\t.word 0x02402821\n\t.word 0xAFA2001C\n\t.word 0x93A3001C\n\t.word 0x26420004\n\t.word 0xAFA20048\n\t.word 0xA7A3001A\n\t.word 0x8E510004\n\t.word 0x26420008\n\t.word 0xAFA20048\n\t.word 0x8E630004\n\t.word 0x27A20020\n\t.word 0xAFA20014\n\t.word 0x02202021\n\t.word 0x0C068D2A\n\t.word 0xAFA30010\n\t.word 0x001120C2\n\t.word 0x02402821\n\t.word 0x02A03021\n\t.word 0x00403821\n\t.word 0x8E630004\n\t.word 0x27A20028\n\t.word 0xAFA20014\n\t.word 0x0C068D2A\n\t.word 0xAFA30010\n\t.word 0x00112182\n\t.word 0x02402821\n\t.word 0x02A03021\n\t.word 0x00403821\n\t.word 0x8E630004\n\t.word 0x27A20030\n\t.word 0xAFA20014\n\t.word 0x0C068D2A\n\t.word 0xAFA30010\n\t.word 0x00408021\n\t.word 0x32220800\n\t.word 0x10400011\n\t.word 0x26050008\n\t.word 0x96020008\n\t.word 0x96030010\n\t.word 0x26040010\n\t.word 0x00431021\n\t.word 0xA6020008\n\t.word 0x94A20002\n\t.word 0x94830002\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA4A20002\n\t.word 0x94A20004\n\t.word 0x94830004\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x08068E11\n\t.word 0xA4A20004\n\t.L801A3838:\n\t.word 0x32220400\n\t.word 0x1040002A\n\t.word 0x32220200\n\t.L801A3844:\n\t.word 0x96030000\n\t.word 0x84A20000\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0x04610003\n\t.word 0x02002021\n\t.word 0x08068E1E\n\t.word 0x00001821\n\t.L801A3864:\n\t.word 0x3402FFFF\n\t.word 0x0043102A\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0x3403FFFF\n\t.L801A3878:\n\t.word 0xA4830000\n\t.word 0x94830002\n\t.word 0x84A20002\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0x04610003\n\t.word 0x3402FFFF\n\t.word 0x08068E2B\n\t.word 0x00001821\n\t.L801A389C:\n\t.word 0x0043102A\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0x3403FFFF\n\t.L801A38AC:\n\t.word 0xA4830002\n\t.word 0x94830004\n\t.word 0x84A20004\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0x04610003\n\t.word 0x3402FFFF\n\t.word 0x08068E38\n\t.word 0x00001821\n\t.L801A38D0:\n\t.word 0x0043102A\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0x3403FFFF\n\t.L801A38E0:\n\t.word 0x08068E3C\n\t.word 0xA4830004\n\t.L801A38E8:\n\t.word 0x10400025\n\t.word 0x02002021\n\t.L801A38F0:\n\t.word 0x94820000\n\t.word 0x00000000\n\t.word 0x00021202\n\t.word 0xA3A20038\n\t.word 0x94820002\n\t.word 0x00000000\n\t.word 0x00021202\n\t.word 0xA3A20039\n\t.word 0x94820004\n\t.word 0xA3A0003B\n\t.word 0x00021202\n\t.word 0xA3A2003A\n\t.word 0x32220200\n\t.word 0x10400016\n\t.word 0x02003021\n\t.word 0x8FA20048\n\t.word 0x8E640004\n\t.word 0x8C450000\n\t.word 0x24420004\n\t.word 0xAFA20048\n\t.word 0x0C068CF6\n\t.word 0x02452821\n\t.word 0x96020000\n\t.word 0x26100002\n\t.word 0x00021202\n\t.word 0xA3A20038\n\t.word 0x96020000\n\t.word 0x26100002\n\t.word 0x00021202\n\t.word 0xA3A20039\n\t.word 0x96020000\n\t.word 0x26100004\n\t.word 0xA3A0003B\n\t.word 0x00021202\n\t.word 0x08068E64\n\t.word 0xA3A2003A\n\t.L801A3980:\n\t.word 0x32220C00\n\t.word 0x10400003\n\t.word 0x32220400\n\t.word 0x26100008\n\t.L801A3990:\n\t.word 0x32220400\n\t.L801A3994:\n\t.word 0x1040000B\n\t.word 0x02003021\n\t.word 0x26100008\n\t.word 0x8FA20048\n\t.word 0x8E640004\n\t.word 0x8C450000\n\t.word 0x24420004\n\t.word 0xAFA20048\n\t.word 0x0C068CF6\n\t.word 0x02452821\n\t.word 0x08068E75\n\t.word 0x32220800\n\t.L801A39C4:\n\t.word 0x32220800\n\t.word 0x1040000C\n\t.word 0x00000000\n\t.word 0x26100008\n\t.L801A39D4:\n\t.word 0x10400009\n\t.word 0x02003021\n\t.word 0x26100008\n\t.word 0x8FA20048\n\t.word 0x8E640004\n\t.word 0x8C450000\n\t.word 0x24420004\n\t.word 0xAFA20048\n\t.word 0x0C068CF6\n\t.word 0x02452821\n\t.L801A39FC:\n\t.word 0x32221000\n\t.word 0x10400034\n\t.word 0x32222000\n\t.word 0x8E020004\n\t.word 0x8E030008\n\t.word 0x8E040000\n\t.word 0x00431021\n\t.word 0x00822021\n\t.word 0xAE020004\n\t.word 0x04810003\n\t.word 0xAE040000\n\t.word 0x08068E91\n\t.word 0xAE000000\n\t.L801A3A30:\n\t.word 0x3C031000\n\t.word 0x0064102A\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0xAE030000\n\t.L801A3A44:\n\t.word 0x8FA20048\n\t.word 0x00000000\n\t.word 0x8C430000\n\t.word 0x24420004\n\t.word 0xAFA20048\n\t.word 0x8E650004\n\t.word 0x08068E9B\n\t.word 0x02431821\n\t.L801A3A64:\n\t.word 0x10880017\n\t.word 0x24630010\n\t.L801A3A6C:\n\t.word 0x8C640000\n\t.word 0x00000000\n\t.word 0x0085102A\n\t.word 0x1440FFFA\n\t.word 0x2408FFFF\n\t.word 0x8E620004\n\t.word 0x00000000\n\t.word 0x1482000E\n\t.word 0x24630004\n\t.word 0x8C620000\n\t.word 0x24630004\n\t.word 0xAE020000\n\t.word 0x00021403\n\t.word 0xA7A2003C\n\t.word 0x8C620000\n\t.word 0x26100004\n\t.word 0xAE020000\n\t.word 0x8C620004\n\t.word 0x26100004\n\t.word 0xAE020000\n\t.word 0x08068EB4\n\t.word 0x26100004\n\t.L801A3AC4:\n\t.word 0x86020002\n\t.word 0x2610000C\n\t.word 0xA7A2003C\n\t.L801A3AD0:\n\t.word 0x32222000\n\t.L801A3AD4:\n\t.word 0x10400044\n\t.word 0x02602021\n\t.word 0x8E020008\n\t.word 0x8E03000C\n\t.word 0x8E040004\n\t.word 0x00431021\n\t.word 0x00822021\n\t.word 0xAE020008\n\t.word 0x04810003\n\t.word 0xAE040004\n\t.word 0x08068EC6\n\t.word 0xAE000004\n\t.L801A3B04:\n\t.word 0x3C031000\n\t.word 0x0064102A\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0xAE030004\n\t.L801A3B18:\n\t.word 0x8FA20048\n\t.word 0x00000000\n\t.word 0x8C430000\n\t.word 0x24420004\n\t.word 0xAFA20048\n\t.word 0x8E640004\n\t.word 0x08068ED0\n\t.word 0x02432821\n\t.L801A3B38:\n\t.word 0x10680021\n\t.word 0x24A50014\n\t.L801A3B40:\n\t.word 0x8CA30000\n\t.word 0x00000000\n\t.word 0x0064102A\n\t.word 0x1440FFFA\n\t.word 0x2408FFFF\n\t.word 0x8E620004\n\t.word 0x00000000\n\t.word 0x14620018\n\t.word 0x24A50004\n\t.word 0x94A20000\n\t.word 0x24A50002\n\t.word 0xA6020000\n\t.word 0x26100002\n\t.word 0xA7A20040\n\t.word 0x94A20000\n\t.word 0x24A50002\n\t.word 0xA6020000\n\t.word 0x26100002\n\t.word 0xA7A20042\n\t.word 0x8CA20000\n\t.word 0x24A50004\n\t.word 0xAE020000\n\t.word 0x00021403\n\t.word 0xA7A2003E\n\t.word 0x8CA20000\n\t.word 0x26100004\n\t.word 0xAE020000\n\t.word 0x8CA20004\n\t.word 0x26100004\n\t.word 0xAE020000\n\t.word 0x08068EF9\n\t.word 0x26100004\n\t.L801A3BC0:\n\t.word 0x96020000\n\t.word 0x26100002\n\t.word 0xA7A20040\n\t.word 0x96020000\n\t.word 0x26100002\n\t.word 0xA7A20042\n\t.word 0x86020002\n\t.word 0x2610000C\n\t.word 0xA7A2003E\n\t.L801A3BE4:\n\t.word 0x02602021\n\t.L801A3BE8:\n\t.word 0x8FA60080\n\t.word 0x8FA8007C\n\t.word 0x00000000\n\t.word 0x0100F809\n\t.word 0x27A50018\n\t.word 0x26940001\n\t.word 0x029E102A\n\t.word 0x1440FEC8\n\t.word 0x27A40018\n\t.L801A3C0C:\n\t.word 0x8E630004\n\t.word 0x8FA8004C\n\t.word 0x24630001\n\t.word 0x01031023\n\t.word 0xAE630004\n\t.L801A3C20:\n\t.word 0x8FBF0074\n\t.word 0x8FBE0070\n\t.word 0x8FB7006C\n\t.word 0x8FB60068\n\t.word 0x8FB50064\n\t.word 0x8FB40060\n\t.word 0x8FB3005C\n\t.word 0x8FB20058\n\t.word 0x8FB10054\n\t.word 0x8FB00050\n\t.word 0x27BD0078\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x5BC */

__asm__(".globl func_801A3C54\nfunc_801A3C54:\n\t.word 0x3C02801B\n\t.word 0x84860006\n\t.word 0x8C421760\n\t.word 0x00061840\n\t.word 0x8C420064\n\t.word 0x00661821\n\t.word 0x8C420000\n\t.word 0x00031900\n\t.word 0x00431021\n\t.word 0x24420020\n\t.word 0x8C4C0000\n\t.word 0x8C4D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8C4C0008\n\t.word 0x8C4D000C\n\t.word 0x8C4E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x8C4C0014\n\t.word 0x8C4D0018\n\t.word 0x48CC2800\n\t.word 0x8C4E001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0xE8B90000\n\t.word 0xE8BA0004\n\t.word 0xE8BB0008\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x90 */

void func_801A3CE4(s32 arg0, s32 arg1, s16 *out) {
    s32 c = rcos(arg0);
    s32 s = rsin(arg0);

    out[1] = -s;
    out[0] = (rsin(arg1) * c) >> 12;
    out[2] = (-rcos(arg1) * c) >> 12;
}

s32 func_801A3D6C(u8 *arg0, s32 arg1, u8 *arg2) {
    u8 *holder;
    u8 *base;
    u8 *list;
    u8 *base10;
    u8 *entry;
    u8 *scratch;
    s32 index;
    s32 offset;
    s16 value;

    scratch = func_800B3698(0x3C);
    *(s32 *)(scratch + 0x34) = 0;
    holder = arg0;
    base = *(u8 **)(holder + 0x64);
    list = *(u8 **)base;
    base10 = list + 0x10;
    index = arg1;
    if (index >= 0xF0) {
        index = *(u8 *)((u8 *)(list + index) - 0xEC);
    }
    entry = base10 + index * 0x30;
    value = *(s16 *)entry;
    if (value >= 0) {
        offset = value * 0x30;
        *(u16 *)(scratch + 0x38) = *(u16 *)(base10 + offset + 2);
    } else {
        *(u16 *)(scratch + 0x38) = 0;
    }
    entry += 0x10;
    SetRotMatrix(entry);
    SetTransMatrix(entry);
    RotTrans(scratch + 0x34, scratch + 0x20, scratch + 0x30);
    *(u16 *)(arg2 + 0x0) = *(u16 *)(scratch + 0x20);
    *(u16 *)(arg2 + 0x2) = *(u16 *)(scratch + 0x24);
    *(u16 *)(arg2 + 0x4) = *(u16 *)(scratch + 0x28);
    func_800B36B8(0x3C);
    return 0;
}

typedef struct {
    u8 pad0[0xC];
    s32 unkC;
    s32 unk10;
    u16 unk14;
    u16 unk16;
    u16 unk18;
    u16 unk1A;
    u16 unk1C;
    u16 unk1E;
    u16 unk20;
    s16 unk22;
} Arg;
typedef struct {
    s32 unk0;
    u16 unk4;
    u8 pad6[0x1E];
    u16 unk24;
} Prim;

extern void *func_800B3698(s32);
extern void func_800B36B8(s32);
extern void func_800C96E4(void *, s16, s32);
extern void *func_800C9E10(void *, void *, s32, void *);
extern s32 D_801B17D8;
extern void *D_800FA5E8;

s32 func_801A3E70(Arg *arg0) {
    Prim *prim;
    s32 head;
    u16 frame;
    s16 next;

    func_800C96E4(&arg0->unk14, arg0->unk10, -(arg0->unk10 >> 2));
    prim = func_800B3698(0xB4);
    prim->unk0 = arg0->unkC;
    frame = arg0->unk1A;
    prim->unk4 = frame;
    prim->unk24 = 0;
    head = D_801B17D8;
    D_801B17D8 = (s32)func_800C9E10(prim, (u8 *)D_800FA5E8 + 0x44, 2, (void *)head);
    func_800B36B8(0xB4);
    next = arg0->unk1A + 1;
    arg0->unk14 = arg0->unk14 + arg0->unk1C;
    arg0->unk16 = arg0->unk16 + arg0->unk1E;
    arg0->unk18 = arg0->unk18 + arg0->unk20;
    arg0->unk1A = (u16)next;
    return ((next < arg0->unk22) ^ 1) * 2;
}

typedef struct {
    s32 *dispatch;
    u8 pad04[0x18];
    s32 flags;
    u8 pad20[0x38];
} func_801A3F50_Prim;

extern MATRIX D_800F02C8__287 __asm__("D_800F02C8");
extern s32 func_800CBC68(void *, u32 *, s32, s32);
typedef struct {
    u8 pad0[0xC];
    s16 unkC;
    s16 unkE;
    s16 unk10;
    s16 unk12;
    s16 unk14;
    s16 unk16;
    s16 unk18;
    s16 unk1A;
    s16 unk1C;
    s16 unk1E;
} func_801A3F50_State;

extern s32 D_801A5E98;

s32 func_801A3F50(func_801A3F50_State *arg0) {
    MATRIX m;
    func_801A3F50_Prim *prim;
    s16 a18;
    s16 a1E;
    s16 a14;
    s16 v12;
    register s16 sum asm("$3"); // v1, holds the summed angle
    s16 val16;
    s32 *head = &D_801B17D8;

    prim = func_800B3698(0x58);
    RotMatrix((SVECTOR *)((u8 *)arg0 + 0x18), &m);
    m.t[0] = arg0->unk10;
    m.t[1] = arg0->unk12;
    m.t[2] = arg0->unk14;
    CompMatrix(&D_800F02C8__287, &m, &m);
    SetRotMatrix(&m);
    SetTransMatrix(&m);
    prim->dispatch = &D_801A5E98;
    prim->flags = 0;
    *head = func_800CBC68(prim, (u32 *)((u8 *)D_800FA5E8 + 0x44), 2, *head);
    func_800B36B8(0x58);
    a18 = arg0->unk18;
    a1E = arg0->unk1E;
    a14 = arg0->unk14;
    arg0->unk18 = (s16)(a18 + a1E);
    arg0->unk14 = (s16)((u16)a14 + 0x190);
    val16 = (u16)arg0->unk16 + 0xA;
    sum = (s16)(arg0->unk12 + val16);
    arg0->unk12 = sum;
    arg0->unk16 = sum > 0 ? -val16 : val16;
    v12 = (u16)arg0->unkC + 1;
    arg0->unkC = v12;
    return (v12 > 9) * 2;
}

__asm__(".globl func_801A406C\nfunc_801A406C:\n\t.word 0x27BDFFC0\n\t.word 0xAFB00038\n\t.word 0x00808021\n\t.word 0x00002021\n\t.word 0xAFBF003C\n\t.word 0x0C068AE8\n\t.word 0x27A50010\n\t.word 0x3C04800F\n\t.word 0x8602000C\n\t.word 0x248402C8\n\t.word 0xAFA20024\n\t.word 0x8602000E\n\t.word 0x27A50010\n\t.word 0xAFA20028\n\t.word 0x86020010\n\t.word 0x00A03021\n\t.word 0x0C00FF09\n\t.word 0xAFA2002C\n\t.word 0x26040014\n\t.word 0x3C05801A\n\t.word 0x24A52E30\n\t.word 0x27A60010\n\t.word 0x3C02801B\n\t.word 0x8C431928\n\t.word 0x2402FF80\n\t.word 0xA7A20030\n\t.word 0xA3A00033\n\t.word 0x24631A18\n\t.word 0x0C068DA6\n\t.word 0xAFA30034\n\t.word 0x2C420001\n\t.word 0x00021040\n\t.word 0x8FBF003C\n\t.word 0x8FB00038\n\t.word 0x27BD0040\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x94 */

__asm__(".globl func_801A4100\nfunc_801A4100:\n\t.word 0x84820004\n\t.word 0x00000000\n\t.word 0x0440007F\n\t.word 0x00000000\n\t.word 0x10A0006F\n\t.word 0x00004021\n\t.word 0x84A20004\n\t.word 0x00000000\n\t.word 0x04400079\n\t.word 0x00000000\n\t.word 0x84A30000\n\t.word 0x84820000\n\t.word 0x00000000\n\t.word 0x00624023\n\t.word 0x05010002\n\t.word 0x01005021\n\t.word 0x00085023\n\t.L801A4144:\n\t.word 0x29420080\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x240A007F\n\t.L801A4154:\n\t.word 0x84830002\n\t.word 0x84A20002\n\t.word 0x00000000\n\t.word 0x00622823\n\t.word 0x04A10002\n\t.word 0x00A04821\n\t.word 0x00054823\n\t.L801A4170:\n\t.word 0x29220080\n\t.word 0x14400002\n\t.word 0x3C03801B\n\t.word 0x2409007F\n\t.L801A4180:\n\t.word 0x24631930\n\t.word 0x000911C0\n\t.word 0x00431021\n\t.word 0x004A1021\n\t.word 0x90430000\n\t.word 0x10C00031\n\t.word 0x00000000\n\t.word 0x1460000B\n\t.word 0x00051300\n\t.word 0x94C20000\n\t.word 0x00000000\n\t.word 0xA4E20000\n\t.word 0x00021400\n\t.word 0x94C30002\n\t.word 0x00022C03\n\t.word 0x00031400\n\t.word 0x00024403\n\t.word 0x080690A4\n\t.word 0xA4E30002\n\t.L801A41CC:\n\t.word 0x0043001A\n\t.word 0x00005012\n\t.word 0x00081300\n\t.word 0x00000000\n\t.word 0x0043001A\n\t.word 0x00004812\n\t.word 0x84C20000\n\t.word 0x84C30002\n\t.word 0x01422821\n\t.word 0x01234021\n\t.word 0xA4EA0000\n\t.word 0x14A00005\n\t.word 0xA4E90002\n\t.word 0x15000004\n\t.word 0x00A50018\n\t.word 0x000A2840\n\t.word 0x00094040\n\t.L801A4210:\n\t.word 0x00A50018\n\t.L801A4214:\n\t.word 0x00001012\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x01080018\n\t.word 0x00001812\n\t.word 0x00431021\n\t.word 0x00021B43\n\t.word 0x24024000\n\t.word 0x00431823\n\t.word 0x00A30018\n\t.word 0x00004812\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x01030018\n\t.word 0x00092B43\n\t.word 0x00001012\n\t.word 0x080690A4\n\t.word 0x00024343\n\t.L801A425C:\n\t.word 0x14600004\n\t.word 0x00051300\n\t.word 0x2402FFFF\n\t.word 0x080690C2\n\t.word 0xA4820004\n\t.L801A4270:\n\t.word 0x0043001A\n\t.word 0x00002812\n\t.word 0x00081300\n\t.word 0x00000000\n\t.word 0x0043001A\n\t.word 0x00004012\n\t.word 0xA4E50000\n\t.word 0xA4E80002\n\t.L801A4290:\n\t.word 0x84830004\n\t.word 0x24022080\n\t.word 0x24630400\n\t.word 0x0043001A\n\t.word 0x00001012\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00A20018\n\t.word 0x00001812\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x01020018\n\t.word 0x00032B03\n\t.word 0x00001012\n\t.word 0x080690B5\n\t.word 0x00024303\n\t.L801A42D0:\n\t.word 0x01002821\n\t.L801A42D4:\n\t.word 0x94820000\n\t.word 0x00000000\n\t.word 0x00401821\n\t.word 0x00451021\n\t.word 0xA4820008\n\t.word 0x94820002\n\t.word 0x00651823\n\t.word 0xA4830000\n\t.word 0x00401821\n\t.word 0x00481021\n\t.word 0x00681823\n\t.word 0xA482000A\n\t.word 0xA4830002\n\t.L801A4308:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x210 */

__asm__(".globl func_801A4310\nfunc_801A4310:\n\t.word 0x27BDFFD8\n\t.word 0xAFB20020\n\t.word 0x00809021\n\t.word 0x3C0F800F\n\t.word 0x25EF02C8\n\t.word 0xAFBF0024\n\t.word 0xAFB1001C\n\t.word 0xAFB00018\n\t.word 0x8DEC0000\n\t.word 0x8DED0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8DEC0008\n\t.word 0x8DED000C\n\t.word 0x8DEE0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x3C0F800F\n\t.word 0x25EF02C8\n\t.word 0x8DEC0014\n\t.word 0x8DED0018\n\t.word 0x48CC2800\n\t.word 0x8DEE001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x02408021\n\t.word 0x24110008\n\t.L801A4380:\n\t.word 0xCA000000\n\t.word 0xCA010004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0xEA0E0000\n\t.word 0x480C9800\n\t.word 0x00000000\n\t.word 0x000C6083\n\t.word 0xA60C0004\n\t.word 0x2631FFFF\n\t.word 0x1620FFF4\n\t.word 0x26100010\n\t.word 0x26500010\n\t.word 0x02402021\n\t.word 0x02002821\n\t.word 0x00003021\n\t.word 0x0C069040\n\t.word 0x27A70010\n\t.word 0x24110006\n\t.word 0x02002021\n\t.L801A43D4:\n\t.word 0x24900010\n\t.word 0x02002821\n\t.word 0x27A60010\n\t.word 0x0C069040\n\t.word 0x00C03821\n\t.word 0x2631FFFF\n\t.word 0x1620FFF9\n\t.word 0x02002021\n\t.word 0x00002821\n\t.word 0x27A60010\n\t.word 0x0C069040\n\t.word 0x00A03821\n\t.word 0x02408021\n\t.word 0x24110007\n\t.word 0x3C0A8010\n\t.word 0x3C0B8010\n\t.word 0x3C0800FF\n\t.word 0x3508FFFF\n\t.word 0x3C09FF00\n\t.L801A4420:\n\t.word 0x86020004\n\t.word 0x00000000\n\t.word 0x18400041\n\t.word 0x26070010\n\t.word 0x84E20004\n\t.word 0x00000000\n\t.word 0x1840003D\n\t.word 0x3C063E14\n\t.word 0x34C6C048\n\t.word 0x8D44A5F0\n\t.word 0x3C0300B9\n\t.word 0x24820034\n\t.word 0xAD42A5F0\n\t.word 0x8E020000\n\t.word 0x3463C078\n\t.word 0xAC820008\n\t.word 0x8E050008\n\t.word 0x2402C048\n\t.word 0xA4820024\n\t.word 0x2402C078\n\t.word 0xAC86000C\n\t.word 0xAC830018\n\t.word 0xA4820030\n\t.word 0xAC850014\n\t.word 0x8E020010\n\t.word 0x00000000\n\t.word 0xAC820020\n\t.word 0x8CE20008\n\t.word 0x00000000\n\t.word 0xAC82002C\n\t.word 0x8605000E\n\t.word 0x00000000\n\t.word 0x00051400\n\t.word 0x00051A00\n\t.word 0x00431025\n\t.word 0x00451025\n\t.word 0xAC820010\n\t.word 0xAC820004\n\t.word 0x84E5000E\n\t.word 0x2402000C\n\t.word 0xA0820003\n\t.word 0x2402003E\n\t.word 0xA0820007\n\t.word 0x00051400\n\t.word 0x00051A00\n\t.word 0x00431025\n\t.word 0x00451025\n\t.word 0xAC820028\n\t.word 0xAC82001C\n\t.word 0x86020004\n\t.word 0x84E30004\n\t.word 0x8D65A5E8\n\t.word 0x00431021\n\t.word 0x000210C3\n\t.word 0x00021080\n\t.word 0x24420044\n\t.word 0x00A22821\n\t.word 0x8C830000\n\t.word 0x8CA20000\n\t.word 0x00691824\n\t.word 0x00481024\n\t.word 0x00621825\n\t.word 0xAC830000\n\t.word 0x8CA20000\n\t.word 0x00882024\n\t.word 0x00491024\n\t.word 0x00441025\n\t.word 0xACA20000\n\t.L801A4530:\n\t.word 0x2631FFFF\n\t.word 0x1620FFBA\n\t.word 0x00E08021\n\t.word 0x8FBF0024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x248 */

__asm__(".globl func_801A4558\nfunc_801A4558:\n\t.word 0x27BDFFB0\n\t.word 0x00C05021\n\t.word 0x03A04021\n\t.word 0x24060003\n\t.L801A4568:\n\t.word 0x84A30006\n\t.word 0x00000000\n\t.word 0x00031040\n\t.word 0x00431021\n\t.word 0x00021100\n\t.word 0x00821021\n\t.word 0x24420010\n\t.word 0x8C4C0000\n\t.word 0x8C4D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8C4C0008\n\t.word 0x8C4D000C\n\t.word 0x8C4E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x8C4C0014\n\t.word 0x8C4D0018\n\t.word 0x48CC2800\n\t.word 0x8C4E001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0xC8A00000\n\t.word 0xC8A10004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA50C0000\n\t.word 0xA50D0002\n\t.word 0xA50E0004\n\t.word 0x24A50008\n\t.word 0x24C6FFFF\n\t.word 0x14C0FFDB\n\t.word 0x25080008\n\t.word 0x87A60000\n\t.word 0x87A20008\n\t.word 0x97A50002\n\t.word 0x97A40004\n\t.word 0x87A30010\n\t.word 0x00C21023\n\t.word 0x00052C00\n\t.word 0x00052C03\n\t.word 0x00042400\n\t.word 0x00042403\n\t.word 0xAFA20018\n\t.word 0x87A2000A\n\t.word 0x00661823\n\t.word 0xAFA30028\n\t.word 0x00A21023\n\t.word 0xAFA2001C\n\t.word 0x87A2000C\n\t.word 0x87A30014\n\t.word 0x00821023\n\t.word 0xAFA20020\n\t.word 0x87A20012\n\t.word 0x00641823\n\t.word 0xAFA30030\n\t.word 0x00451023\n\t.word 0xAFA2002C\n\t.word 0x27A20018\n\t.word 0x8C4C0000\n\t.word 0x8C4D0004\n\t.word 0x48CC0000\n\t.word 0x8C4E0008\n\t.word 0x48CD1000\n\t.word 0x48CE2000\n\t.word 0x27A20028\n\t.word 0xC84B0008\n\t.word 0xC8490000\n\t.word 0xC84A0004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B70000C\n\t.word 0x27A50038\n\t.word 0xE8B90000\n\t.word 0xE8BA0004\n\t.word 0xE8BB0008\n\t.word 0x8FA3003C\n\t.word 0x8FA20038\n\t.word 0x04610002\n\t.word 0x00000000\n\t.word 0x00031823\n\t.L801A46C0:\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x00021023\n\t.L801A46CC:\n\t.word 0xAFA20048\n\t.word 0x0043102A\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0xAFA30048\n\t.L801A46E0:\n\t.word 0x8FA30040\n\t.word 0x8FA20048\n\t.word 0x04610002\n\t.word 0x00000000\n\t.word 0x00031823\n\t.L801A46F4:\n\t.word 0x0043102A\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0xAFA30048\n\t.L801A4704:\n\t.word 0x8FAB0048\n\t.word 0x00000000\n\t.word 0x488BF000\n\t.word 0x87A30000\n\t.word 0x87A20008\n\t.word 0x87A40010\n\t.word 0x00621821\n\t.word 0x00641821\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x00021900\n\t.word 0x00431021\n\t.word 0x00021A00\n\t.word 0x00431021\n\t.word 0x00021403\n\t.word 0xA5420000\n\t.word 0x97A30002\n\t.word 0x87A2000A\n\t.word 0x87A40012\n\t.word 0x00031C00\n\t.word 0x00031C03\n\t.word 0x00621821\n\t.word 0x00641821\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x00021900\n\t.word 0x00431021\n\t.word 0x00021A00\n\t.word 0x00431021\n\t.word 0x00021403\n\t.word 0xA5420002\n\t.word 0x97A30004\n\t.word 0x87A2000C\n\t.word 0x87A40014\n\t.word 0x00031C00\n\t.word 0x00031C03\n\t.word 0x00621821\n\t.word 0x00641821\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x00021900\n\t.word 0x00431021\n\t.word 0x00021A00\n\t.word 0x00431021\n\t.word 0x00021403\n\t.word 0xA5420004\n\t.word 0x27A20048\n\t.word 0xE85F0000\n\t.word 0x8FA30048\n\t.word 0x00000000\n\t.word 0x28620012\n\t.word 0x1040000C\n\t.word 0x24040012\n\t.word 0x00832023\n\t.word 0x8FA20038\n\t.word 0x8FA30040\n\t.word 0xAFA40048\n\t.word 0x00821007\n\t.word 0xAFA20038\n\t.word 0x8FA2003C\n\t.word 0x00831807\n\t.word 0xAFA30040\n\t.word 0x00821007\n\t.word 0xAFA2003C\n\t.L801A4804:\n\t.word 0xC8A90000\n\t.word 0xC8AA0004\n\t.word 0xC8AB0008\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4AA00428\n\t.word 0x4809C800\n\t.word 0x480CD000\n\t.word 0x00000000\n\t.word 0x012C4820\n\t.word 0x480CD800\n\t.word 0x00000000\n\t.word 0x012C4820\n\t.word 0x4889F000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x27A2004C\n\t.word 0xE85F0000\n\t.word 0x8FA3004C\n\t.word 0x2402FFFE\n\t.word 0x00621824\n\t.word 0x2464FFE8\n\t.word 0x2402001F\n\t.word 0x00431023\n\t.word 0x00022843\n\t.word 0x1C800005\n\t.word 0xAFA3004C\n\t.word 0x24020018\n\t.word 0x00431023\n\t.word 0x08069221\n\t.word 0x00492007\n\t.L801A4880:\n\t.word 0x00892004\n\t.L801A4884:\n\t.word 0x3C03801B\n\t.word 0x246358B0\n\t.word 0x00041040\n\t.word 0x00431021\n\t.word 0x94420000\n\t.word 0x00000000\n\t.word 0x00A24804\n\t.word 0x8FA20038\n\t.word 0x00094B03\n\t.word 0x00021300\n\t.word 0x0049001A\n\t.word 0x00001012\n\t.word 0x00000000\n\t.word 0xA4E20000\n\t.word 0x8FA2003C\n\t.word 0x00000000\n\t.word 0x00021300\n\t.word 0x0049001A\n\t.word 0x00001012\n\t.word 0x00000000\n\t.word 0xA4E20002\n\t.word 0x8FA20040\n\t.word 0x00000000\n\t.word 0x00021300\n\t.word 0x0049001A\n\t.word 0x00001012\n\t.word 0x00000000\n\t.word 0xA4E20004\n\t.word 0x27BD0050\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x3A8 */

extern s32 D_801B17E4;
void func_801A4900(void) {
    s32 v = D_801B17E4;
    D_801B17E4 = ((v << 7) - v - v - v + 0xE) & 0x7FFF;
}

__asm__(".globl func_801A492C\nfunc_801A492C:\n\t.word 0x27BDFF90\n\t.word 0xAFB5005C\n\t.word 0x0080A821\n\t.word 0xAFBF0068\n\t.word 0xAFB70064\n\t.word 0xAFB60060\n\t.word 0xAFB40058\n\t.word 0xAFB30054\n\t.word 0xAFB20050\n\t.word 0xAFB1004C\n\t.word 0xAFB00048\n\t.word 0x8EA2001C\n\t.word 0x00000000\n\t.word 0x8C420000\n\t.word 0x92A3000D\n\t.word 0x00000000\n\t.word 0x14600080\n\t.word 0x24500010\n\t.word 0x02002021\n\t.word 0x27A60010\n\t.word 0x8EA50018\n\t.word 0x0C069156\n\t.word 0x27A70018\n\t.word 0x86A30016\n\t.word 0x00000000\n\t.word 0x00031040\n\t.word 0x00431021\n\t.word 0x00021100\n\t.word 0x02021021\n\t.word 0x24420010\n\t.word 0x8C4C0000\n\t.word 0x8C4D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8C4C0008\n\t.word 0x8C4D000C\n\t.word 0x8C4E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x8C4C0014\n\t.word 0x8C4D0018\n\t.word 0x48CC2800\n\t.word 0x8C4E001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x26A20010\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0x27A20020\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA44C0000\n\t.word 0xA44D0002\n\t.word 0xA44E0004\n\t.word 0x87A20020\n\t.word 0x87A30010\n\t.word 0x87A40012\n\t.word 0x87A50014\n\t.word 0x00431023\n\t.word 0xAFA20028\n\t.word 0x87A20022\n\t.word 0x87A30024\n\t.word 0x00441023\n\t.word 0x00651823\n\t.word 0xAFA2002C\n\t.word 0x27A20028\n\t.word 0xAFA30030\n\t.word 0xC8490000\n\t.word 0xC84A0004\n\t.word 0xC84B0008\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4AA00428\n\t.word 0xE8590000\n\t.word 0xE85A0004\n\t.word 0xE85B0008\n\t.word 0x8FA20028\n\t.word 0x8FA3002C\n\t.word 0x8FA40030\n\t.word 0x00431021\n\t.word 0x00442021\n\t.word 0x4884F000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x27A20038\n\t.word 0xE85F0000\n\t.word 0x8FA30038\n\t.word 0x2402FFFE\n\t.word 0x00621824\n\t.word 0x2465FFE8\n\t.word 0x2402001F\n\t.word 0x00431023\n\t.word 0x00023043\n\t.word 0x1CA00005\n\t.word 0xAFA30038\n\t.word 0x24020018\n\t.word 0x00431023\n\t.word 0x080692B4\n\t.word 0x00442807\n\t.L801A4ACC:\n\t.word 0x00A42804\n\t.L801A4AD0:\n\t.word 0x3C03801B\n\t.word 0x246358B0\n\t.word 0x00051040\n\t.word 0x00431021\n\t.word 0x94420000\n\t.word 0x00000000\n\t.word 0x00C22004\n\t.word 0x92A2000E\n\t.word 0x0004BB03\n\t.word 0x00442007\n\t.word 0x48844000\n\t.word 0x27A20018\n\t.word 0x944C0000\n\t.word 0x944D0002\n\t.word 0x944E0004\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B98003D\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA44C0000\n\t.word 0xA44D0002\n\t.word 0xA44E0004\n\t.word 0x97A20018\n\t.word 0x97A30010\n\t.word 0x97A40012\n\t.word 0x97A50014\n\t.word 0x00431021\n\t.word 0xA7A20018\n\t.word 0x97A2001A\n\t.word 0x97A3001C\n\t.word 0x00441021\n\t.word 0x00651821\n\t.word 0xA7A2001A\n\t.word 0x08069330\n\t.word 0xA7A3001C\n\t.L801A4B70:\n\t.word 0x8EA20018\n\t.word 0x00000000\n\t.word 0x84430006\n\t.word 0x00000000\n\t.word 0x00031040\n\t.word 0x00431021\n\t.word 0x00021100\n\t.word 0x02021021\n\t.word 0x24420010\n\t.word 0x8C4C0000\n\t.word 0x8C4D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8C4C0008\n\t.word 0x8C4D000C\n\t.word 0x8C4E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x8C4C0014\n\t.word 0x8C4D0018\n\t.word 0x48CC2800\n\t.word 0x8C4E001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x8EAF0018\n\t.word 0x00000000\n\t.word 0xC9E00000\n\t.word 0xC9E10004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0x27A20010\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA44C0000\n\t.word 0xA44D0002\n\t.word 0xA44E0004\n\t.word 0x8BA20013\n\t.word 0x9BA20010\n\t.word 0x8BA30017\n\t.word 0x9BA30014\n\t.word 0xABA2001B\n\t.word 0xBBA20018\n\t.word 0xABA3001F\n\t.word 0xBBA3001C\n\t.word 0x86A30016\n\t.word 0x00000000\n\t.word 0x00031040\n\t.word 0x00431021\n\t.word 0x00021100\n\t.word 0x02021021\n\t.word 0x24420010\n\t.word 0x8C4C0000\n\t.word 0x8C4D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8C4C0008\n\t.word 0x8C4D000C\n\t.word 0x8C4E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x8C4C0014\n\t.word 0x8C4D0018\n\t.word 0x48CC2800\n\t.word 0x8C4E001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x26A20010\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0x27A20020\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA44C0000\n\t.word 0xA44D0002\n\t.word 0xA44E0004\n\t.word 0x24170800\n\t.L801A4CC0:\n\t.word 0x0C02CDA6\n\t.word 0x24040080\n\t.word 0x0040A021\n\t.word 0x8BA20013\n\t.word 0x9BA20010\n\t.word 0x8BA30017\n\t.word 0x9BA30014\n\t.word 0xAA820003\n\t.word 0xBA820000\n\t.word 0xAA830007\n\t.word 0xBA830004\n\t.word 0x26930010\n\t.word 0x26A60024\n\t.word 0x24120001\n\t.word 0x3C0A9249\n\t.word 0x354A2493\n\t.word 0x240B1000\n\t.word 0x27A90010\n\t.word 0x27A80018\n\t.word 0x96A20020\n\t.word 0x27A70040\n\t.word 0xA682000E\n\t.word 0x8BA20023\n\t.word 0x9BA20020\n\t.word 0x8BA30027\n\t.word 0x9BA30024\n\t.word 0xAA820073\n\t.word 0xBA820070\n\t.word 0xAA830077\n\t.word 0xBA830074\n\t.word 0x96A2003C\n\t.word 0x27A40020\n\t.word 0xA682007E\n\t.L801A4D44:\n\t.word 0x00121300\n\t.word 0x004A0018\n\t.word 0x00007810\n\t.word 0x01E21821\n\t.word 0x00031883\n\t.word 0x000217C3\n\t.word 0x00621823\n\t.word 0x01631023\n\t.word 0x48824000\n\t.word 0x952C0000\n\t.word 0x952D0002\n\t.word 0x952E0004\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B98003D\n\t.word 0x48834000\n\t.word 0x950C0000\n\t.word 0x950D0002\n\t.word 0x950E0004\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4BA8003E\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA4EC0000\n\t.word 0xA4ED0002\n\t.word 0xA4EE0004\n\t.word 0x48824000\n\t.word 0x94EC0000\n\t.word 0x94ED0002\n\t.word 0x94EE0004\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B98003D\n\t.word 0x48834000\n\t.word 0x948C0000\n\t.word 0x948D0002\n\t.word 0x948E0004\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4BA8003E\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA66C0000\n\t.word 0xA66D0002\n\t.word 0xA66E0004\n\t.word 0x94C20000\n\t.word 0x24C60004\n\t.word 0x26520001\n\t.word 0xA662000E\n\t.word 0x2A420007\n\t.word 0x1440FFBE\n\t.word 0x26730010\n\t.word 0x26930010\n\t.word 0x24120001\n\t.word 0x26910014\n\t.L801A4E5C:\n\t.word 0x3C16801B\n\t.word 0x8EC31928\n\t.word 0x00121040\n\t.word 0x00431021\n\t.word 0x84421F98\n\t.word 0x00000000\n\t.word 0x00570018\n\t.word 0x00007812\n\t.word 0x0C069240\n\t.word 0x000F8303\n\t.word 0x2442C000\n\t.word 0x00500018\n\t.word 0x96620000\n\t.word 0x00007812\n\t.word 0x000F1C83\n\t.word 0x00431021\n\t.word 0x0C069240\n\t.word 0xA6620000\n\t.word 0x2442C000\n\t.word 0x00500018\n\t.word 0x9622FFFE\n\t.word 0x00007812\n\t.word 0x000F1C83\n\t.word 0x00431021\n\t.word 0x0C069240\n\t.word 0xA622FFFE\n\t.word 0x2442C000\n\t.word 0x00500018\n\t.word 0x26520001\n\t.word 0x26730010\n\t.word 0x96220000\n\t.word 0x00007812\n\t.word 0x000F1C83\n\t.word 0x00431021\n\t.word 0xA6220000\n\t.word 0x2A420007\n\t.word 0x1440FFDB\n\t.word 0x26310010\n\t.word 0x0C0690C4\n\t.word 0x02802021\n\t.word 0x0C02CDAE\n\t.word 0x24040080\n\t.word 0x92A2000C\n\t.word 0x00000000\n\t.word 0x2C42000A\n\t.word 0x1440001B\n\t.word 0x26A60020\n\t.word 0x00009021\n\t.word 0x02403821\n\t.word 0x24081400\n\t.word 0x8EC51928\n\t.L801A4F28:\n\t.word 0x00000000\n\t.word 0x84A21F98\n\t.word 0x92A4000F\n\t.word 0x94C30000\n\t.word 0x01021023\n\t.word 0x00821007\n\t.word 0x00621823\n\t.word 0xA4C30000\n\t.word 0x00031C00\n\t.word 0x04610003\n\t.word 0x00000000\n\t.word 0x080693D8\n\t.word 0xA4C00000\n\t.L801A4F5C:\n\t.word 0x24E70001\n\t.L801A4F60:\n\t.word 0x24A50002\n\t.word 0x26520001\n\t.word 0x2A420008\n\t.word 0x1440FFEE\n\t.word 0x24C60004\n\t.word 0x28E20002\n\t.word 0x14400005\n\t.word 0x24020002\n\t.L801A4F80:\n\t.word 0x92A3000C\n\t.word 0x00001021\n\t.word 0x24630001\n\t.word 0xA2A3000C\n\t.L801A4F90:\n\t.word 0x8FBF0068\n\t.word 0x8FB70064\n\t.word 0x8FB60060\n\t.word 0x8FB5005C\n\t.word 0x8FB40058\n\t.word 0x8FB30054\n\t.word 0x8FB20050\n\t.word 0x8FB1004C\n\t.word 0x8FB00048\n\t.word 0x27BD0070\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x694 */

typedef struct { u32 value; } __attribute__((packed)) SpawnU4;
typedef struct { SpawnU4 a; SpawnU4 b; } SpawnTwoU4;

typedef struct {
    u8 pad0[0xC];
    u8 unkC;
    u8 unkD;
    u8 unkE;
    u8 unkF;
    SpawnTwoU4 unk10;
    s32 unk18;
    s32 unk1C;
} SpawnPrim;

extern s32 D_801B1794;
extern void func_801A492C(void);

s32 func_801A4FC0(s32 arg0, s32 arg1, SpawnTwoU4 *arg2, s8 arg3, s32 arg4, s32 arg5) {
    SpawnPrim *prim;
    u8 *p;
    s32 i;

    prim = (SpawnPrim *)func_800B2A84(&D_801B1794, (s32)&func_801A492C);
    if (prim != NULL) {
        prim->unkC = 0;
        prim->unkE = (s8)arg4;
        prim->unkF = (s8)arg5;
        prim->unkD = arg3;
        prim->unk10 = *arg2;
        p = (u8 *)prim + 0x20;
        prim->unk18 = arg1;
        prim->unk1C = arg0;
        i = 0;
        do {
            i++;
            *(s16 *)p = 0x80;
            *(s16 *)(p + 2) = 0;
            p += 4;
        } while (i < 8);
    }
    return 1;
}

__asm__(".globl func_801A5094\nfunc_801A5094:\n\t.word 0x3C02801B\n\t.word 0x8C431760\n\t.word 0x27BDFF58\n\t.word 0xAFBF00A0\n\t.word 0xAFB7009C\n\t.word 0xAFB60098\n\t.word 0xAFB50094\n\t.word 0xAFB40090\n\t.word 0xAFB3008C\n\t.word 0xAFB20088\n\t.word 0xAFB10084\n\t.word 0xAFB00080\n\t.word 0x94620000\n\t.word 0x0080B021\n\t.word 0x3042FFF7\n\t.word 0xA4620000\n\t.word 0x86D4000C\n\t.word 0x00000000\n\t.word 0x2E82004B\n\t.word 0x1040014A\n\t.word 0x2E820024\n\t.word 0x1040000E\n\t.word 0x3C04801B\n\t.word 0x248417DC\n\t.word 0x0C068F15\n\t.word 0x27A50040\n\t.word 0x8FA20040\n\t.word 0x8FA30044\n\t.word 0x8FA40048\n\t.word 0x8FA5004C\n\t.word 0xAEC20010\n\t.word 0xAEC30014\n\t.word 0xAEC40018\n\t.word 0xAEC5001C\n\t.word 0x08069452\n\t.word 0x2E82001E\n\t.L801A5124:\n\t.word 0x8EC20010\n\t.word 0x8EC30014\n\t.word 0x8EC40018\n\t.word 0x8EC5001C\n\t.word 0xAFA20040\n\t.word 0xAFA30044\n\t.word 0xAFA40048\n\t.word 0xAFA5004C\n\t.word 0x2E82001E\n\t.L801A5148:\n\t.word 0x10400022\n\t.word 0x3C024EC4\n\t.word 0x3442EC4F\n\t.word 0x3C06801B\n\t.word 0x02820019\n\t.word 0x24C617DC\n\t.word 0x2402000C\n\t.word 0x3C10801B\n\t.word 0xAFA20010\n\t.word 0x24020007\n\t.word 0x3C05801B\n\t.word 0x24A517F0\n\t.word 0x8E031760\n\t.word 0x00003821\n\t.word 0xAFA20014\n\t.word 0x8C640064\n\t.word 0x00004010\n\t.word 0x00081882\n\t.word 0x00031040\n\t.word 0x00431021\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x02821023\n\t.word 0x00021840\n\t.word 0x00621821\n\t.word 0x000318C0\n\t.word 0x0C0693F0\n\t.word 0x00652821\n\t.word 0x8E031760\n\t.word 0x00000000\n\t.word 0x94620000\n\t.word 0x00000000\n\t.word 0x34420008\n\t.word 0x080694D1\n\t.word 0xA4620000\n\t.L801A51D4:\n\t.word 0x2E82003C\n\t.word 0x1040005A\n\t.word 0x2682FFE0\n\t.word 0x2C420006\n\t.word 0x10400022\n\t.word 0x3C02801A\n\t.word 0x24110005\n\t.word 0x24535D54\n\t.word 0x3C12801B\n\t.word 0x3C04801B\n\t.L801A51FC:\n\t.word 0x24841764\n\t.word 0x3C05801A\n\t.word 0x0C02CAA1\n\t.word 0x24A53E70\n\t.word 0x00408021\n\t.word 0x12000013\n\t.word 0x26250016\n\t.word 0x8E441760\n\t.word 0x26060014\n\t.word 0x0C068F5B\n\t.word 0xAE13000C\n\t.word 0xA6000020\n\t.word 0x0C011F3D\n\t.word 0xA600001C\n\t.word 0x3042000F\n\t.word 0x2403FFEC\n\t.word 0x00621823\n\t.word 0x2402000C\n\t.word 0xA603001E\n\t.word 0xA6020022\n\t.word 0x0C011F3D\n\t.word 0xA600001A\n\t.word 0x304203FF\n\t.word 0x24421000\n\t.word 0xAE020010\n\t.L801A5260:\n\t.word 0x2631FFFF\n\t.word 0x2402FFFF\n\t.word 0x1622FFE4\n\t.word 0x3C04801B\n\t.L801A5270:\n\t.word 0x2402001E\n\t.word 0x16820006\n\t.word 0x32820001\n\t.word 0x3C03801B\n\t.word 0x24621794\n\t.word 0xAC400004\n\t.word 0xAC601794\n\t.word 0x32820001\n\t.L801A5290:\n\t.word 0x1440002D\n\t.word 0x2E820021\n\t.word 0x3C04801B\n\t.word 0x24841774\n\t.word 0x3C05801A\n\t.word 0x0C02CAA1\n\t.word 0x24A53F50\n\t.word 0x00409021\n\t.word 0x12400025\n\t.word 0x2E820021\n\t.word 0x0C011F3D\n\t.word 0x3C11801B\n\t.word 0x305007FF\n\t.word 0x0C00FB8D\n\t.word 0x02002021\n\t.word 0x8E231760\n\t.word 0x02002021\n\t.word 0x9463001C\n\t.word 0x00021043\n\t.word 0x00621821\n\t.word 0x0C00FB59\n\t.word 0xA6430010\n\t.word 0x8E231760\n\t.word 0x00000000\n\t.word 0x94630020\n\t.word 0x00021043\n\t.word 0xA6400012\n\t.word 0x00621823\n\t.word 0x24631388\n\t.word 0x0C011F3D\n\t.word 0xA6430014\n\t.word 0x3042001F\n\t.word 0x00021023\n\t.word 0x2442FFE0\n\t.word 0x0C011F3D\n\t.word 0xA6420016\n\t.word 0x0C011F3D\n\t.word 0xA6420018\n\t.word 0x0C011F3D\n\t.word 0xA642001A\n\t.word 0x0C011F3D\n\t.word 0xA642001C\n\t.word 0x304201FF\n\t.word 0x24420200\n\t.word 0xA642001E\n\t.L801A5344:\n\t.word 0x2E820021\n\t.L801A5348:\n\t.word 0x14400012\n\t.word 0x3C02801B\n\t.word 0x2684FFDF\n\t.word 0x2C820008\n\t.word 0x10400003\n\t.word 0x3C03801B\n\t.word 0x080694E3\n\t.word 0x00041200\n\t.L801A5368:\n\t.word 0x2684FFC5\n\t.word 0x2C820010\n\t.word 0x10400004\n\t.word 0x24020010\n\t.word 0x00441023\n\t.word 0x080694E3\n\t.word 0x000211C0\n\t.L801A5384:\n\t.word 0x3C03801B\n\t.word 0x24020800\n\t.L801A538C:\n\t.word 0xAC6217E8\n\t.word 0x3C02801B\n\t.L801A5394:\n\t.word 0x8FA30040\n\t.word 0x8FA40044\n\t.word 0x8FA50048\n\t.word 0x8C421760\n\t.word 0x27B00060\n\t.word 0xAFA30074\n\t.word 0xAFA40078\n\t.word 0xAFA5007C\n\t.word 0x8444000E\n\t.word 0x0C068AE8\n\t.word 0x02002821\n\t.word 0x2E820008\n\t.word 0x10400068\n\t.word 0x00000000\n\t.word 0x24130004\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x3C02801A\n\t.word 0x24575BB4\n\t.word 0x3C159249\n\t.word 0x36B52493\n\t.L801A53E8:\n\t.word 0x3C04801B\n\t.word 0x24841764\n\t.word 0x3C05801A\n\t.word 0x0C02CAA1\n\t.word 0x24A53E70\n\t.word 0x00409021\n\t.word 0x12400059\n\t.word 0x00000000\n\t.word 0x0C011F3D\n\t.word 0xAE57000C\n\t.word 0x00138A80\n\t.word 0x3042003F\n\t.word 0x02228821\n\t.word 0x001411C0\n\t.word 0x2442FFE0\n\t.word 0x0C011F3D\n\t.word 0x02228821\n\t.word 0x02202021\n\t.word 0x305007FF\n\t.word 0x0C00FB59\n\t.word 0x26100400\n\t.word 0x00500018\n\t.word 0x02202021\n\t.word 0x00004012\n\t.word 0x00081303\n\t.word 0x0C00FB8D\n\t.word 0xA6420014\n\t.word 0x00500018\n\t.word 0x00004012\n\t.word 0x00081303\n\t.word 0x0C011F3D\n\t.word 0xA6420016\n\t.word 0x304200FF\n\t.word 0x2442FF80\n\t.word 0xA6420018\n\t.word 0x26420014\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A486012\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA44C0000\n\t.word 0xA44D0002\n\t.word 0xA44E0004\n\t.word 0x86430014\n\t.word 0x00000000\n\t.word 0x00031823\n\t.word 0x00750018\n\t.word 0x86440016\n\t.word 0x00004810\n\t.word 0x00042023\n\t.word 0x00000000\n\t.word 0x00950018\n\t.word 0x86450018\n\t.word 0x00003010\n\t.word 0x2402000E\n\t.word 0x00052823\n\t.word 0x00B50018\n\t.word 0xA6420022\n\t.word 0x01231021\n\t.word 0x000210C3\n\t.word 0x00031FC3\n\t.word 0x00431023\n\t.word 0xA642001C\n\t.word 0x00C41021\n\t.word 0x000210C3\n\t.word 0x000427C3\n\t.word 0x00441023\n\t.word 0xA642001E\n\t.word 0x00003810\n\t.word 0x00E51021\n\t.word 0x000210C3\n\t.word 0x00052FC3\n\t.word 0x00451023\n\t.word 0xA6420020\n\t.word 0x96420014\n\t.word 0x97A30074\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA6420014\n\t.word 0x96420016\n\t.word 0x97A30078\n\t.word 0x2673FFFF\n\t.word 0x00431021\n\t.word 0xA6420016\n\t.word 0x97A4007C\n\t.word 0x96430018\n\t.word 0x240207D0\n\t.word 0xA640001A\n\t.word 0xAE420010\n\t.word 0x00641821\n\t.word 0x1660FFA1\n\t.word 0xA6430018\n\t.L801A5568:\n\t.word 0x3C10800F\n\t.word 0x261002C8\n\t.word 0x02002021\n\t.word 0x27B20060\n\t.word 0x02402821\n\t.word 0x0C00FF09\n\t.word 0x27A60018\n\t.word 0x26C4002C\n\t.word 0x3C11801A\n\t.word 0x26312E30\n\t.word 0x02202821\n\t.word 0x27A60018\n\t.word 0x2402FF80\n\t.word 0x3C03801B\n\t.word 0xA7A20038\n\t.word 0x00141140\n\t.word 0x8C631928\n\t.word 0x3042007F\n\t.word 0xA3A0003A\n\t.word 0xA3A2003B\n\t.word 0x24631A18\n\t.word 0x0C068DA6\n\t.word 0xAFA3003C\n\t.word 0x02002021\n\t.word 0x3C02801B\n\t.word 0x8C421760\n\t.word 0x02402821\n\t.word 0x84420024\n\t.word 0x27A60018\n\t.word 0x0C00FF09\n\t.word 0xAFA20078\n\t.word 0x26C408F0\n\t.word 0x02202821\n\t.word 0x27A60018\n\t.word 0x24020001\n\t.word 0xA3A2003A\n\t.word 0x00141023\n\t.word 0x00021140\n\t.word 0x3042007F\n\t.word 0x0C068DA6\n\t.word 0xA3A2003B\n\t.L801A560C:\n\t.word 0x86C2000C\n\t.word 0x00000000\n\t.word 0x2454FFD8\n\t.word 0x2E82000C\n\t.word 0x1040001F\n\t.word 0x32820003\n\t.word 0x1440001D\n\t.word 0x00141082\n\t.word 0x3C03801B\n\t.word 0x246317EC\n\t.word 0x00431021\n\t.word 0x90510000\n\t.word 0x86C2000E\n\t.word 0x00000000\n\t.word 0x0222102A\n\t.word 0x10400014\n\t.word 0x3C04801B\n\t.word 0x24841784\n\t.word 0x3C05801A\n\t.word 0x0C02CAA1\n\t.word 0x24A5406C\n\t.word 0x00408021\n\t.word 0x1200000D\n\t.word 0x00111080\n\t.word 0x00561021\n\t.word 0x8C440020\n\t.word 0x0C031B7B\n\t.word 0x2605000C\n\t.word 0x3C04801B\n\t.word 0x2484F6C8\n\t.word 0x26050014\n\t.word 0x96020010\n\t.word 0x240601BC\n\t.word 0x2442FE0C\n\t.word 0x0C068C96\n\t.word 0xA6020010\n\t.L801A569C:\n\t.word 0x86C2000C\n\t.word 0x00000000\n\t.word 0x14400005\n\t.word 0x3C04801B\n\t.word 0x24841604\n\t.word 0x00002821\n\t.word 0x0C0311D9\n\t.word 0x24060080\n\t.L801A56BC:\n\t.word 0x86C3000C\n\t.word 0x24020037\n\t.word 0x14620008\n\t.word 0x3C050002\n\t.word 0x34A51FF0\n\t.word 0x24040168\n\t.word 0x3C02801B\n\t.word 0x8C421928\n\t.word 0x00003021\n\t.word 0x0C06804A\n\t.word 0x00452821\n\t.L801A56E8:\n\t.word 0x0C068058\n\t.word 0x00000000\n\t.word 0x86C3000C\n\t.word 0x24020041\n\t.word 0x14620009\n\t.word 0x3C02801B\n\t.word 0x8C42175C\n\t.word 0x00000000\n\t.word 0x8C420004\n\t.word 0x00000000\n\t.word 0x8C440008\n\t.word 0x90450010\n\t.word 0x0C030036\n\t.word 0x00000000\n\t.L801A5720:\n\t.word 0x96C2000C\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA6C2000C\n\t.word 0x00021400\n\t.word 0x00021403\n\t.word 0x2842004B\n\t.word 0x14400004\n\t.word 0x00001021\n\t.word 0x3C02801B\n\t.word 0xAC4017E8\n\t.word 0x24020002\n\t.L801A5750:\n\t.word 0x8FBF00A0\n\t.word 0x8FB7009C\n\t.word 0x8FB60098\n\t.word 0x8FB50094\n\t.word 0x8FB40090\n\t.word 0x8FB3008C\n\t.word 0x8FB20088\n\t.word 0x8FB10084\n\t.word 0x8FB00080\n\t.word 0x27BD00A8\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x6EC */

__asm__(".globl func_801A5780\nfunc_801A5780:\n\t.word 0x27BDFFD0\n\t.word 0xAFB3001C\n\t.word 0x00809821\n\t.word 0xAFBF0028\n\t.word 0xAFB50024\n\t.word 0xAFB40020\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x8E620010\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x3C02801B\n\t.word 0x8C421928\n\t.word 0x3C03801B\n\t.word 0xAE600010\n\t.word 0x080695FA\n\t.word 0x24421FF0\n\t.L801A57C8:\n\t.word 0x3C040001\n\t.word 0x34841FF0\n\t.word 0x24020001\n\t.word 0xAE620010\n\t.word 0x3C02801B\n\t.word 0x8C421928\n\t.word 0x3C03801B\n\t.word 0x00441021\n\t.L801A57E8:\n\t.word 0xAC6217D8\n\t.word 0x8663000C\n\t.word 0x3C02801B\n\t.word 0xAC4017E8\n\t.word 0x24020001\n\t.word 0x14620078\n\t.word 0x00000000\n\t.word 0x9262000F\n\t.word 0x00000000\n\t.word 0x14400078\n\t.word 0x3C10801B\n\t.word 0x3C10801B\n\t.word 0x261017A4\n\t.word 0x02002021\n\t.word 0x240609A8\n\t.word 0x24070001\n\t.word 0x00008821\n\t.word 0x3C149249\n\t.word 0x36942493\n\t.word 0x3C02801B\n\t.word 0xA263000F\n\t.word 0x8C451928\n\t.word 0x00409021\n\t.word 0x0C02CA80\n\t.word 0x24A51070\n\t.word 0x3C020002\n\t.word 0x34421FF4\n\t.word 0x3C04801B\n\t.word 0x24841794\n\t.word 0x24060040\n\t.word 0x8E451928\n\t.word 0x00C03821\n\t.word 0x0C02CA80\n\t.word 0x00A22821\n\t.word 0x3C04801B\n\t.word 0x24841784\n\t.word 0x240601D0\n\t.word 0x8E451928\n\t.word 0x24070003\n\t.word 0x0C02CA80\n\t.word 0x24A50B00\n\t.word 0x3C04801B\n\t.word 0x24841774\n\t.word 0x24060020\n\t.word 0x8E451928\n\t.word 0x24070010\n\t.word 0x0C02CA80\n\t.word 0x24A50900\n\t.word 0x3C04801B\n\t.word 0x24841764\n\t.word 0x24060024\n\t.word 0x8E451928\n\t.word 0x0C02CA80\n\t.word 0x24070040\n\t.word 0x02002021\n\t.word 0x3C05801A\n\t.word 0x0C02CAA1\n\t.word 0x24A55094\n\t.word 0x00408021\n\t.word 0x2604000C\n\t.word 0x02202821\n\t.word 0x0C068AC0\n\t.word 0x24060267\n\t.word 0x3C04801A\n\t.word 0x24846090\n\t.word 0x2605002C\n\t.word 0x0C068C96\n\t.word 0x240608C4\n\t.word 0x3C04801B\n\t.word 0x2484EF54\n\t.word 0x260508F0\n\t.word 0x0C068C96\n\t.word 0x240600B8\n\t.word 0x001112C0\n\t.L801A5910:\n\t.word 0x00540018\n\t.word 0x00004810\n\t.word 0x01222021\n\t.word 0x00042083\n\t.word 0x000217C3\n\t.word 0x0C00FB59\n\t.word 0x00822023\n\t.word 0x00111840\n\t.word 0x8E441928\n\t.word 0x26310001\n\t.word 0x00641821\n\t.word 0xA4621F98\n\t.word 0x2A220008\n\t.word 0x1440FFF2\n\t.word 0x001112C0\n\t.word 0x3C02801B\n\t.word 0x8C43175C\n\t.word 0x00000000\n\t.word 0x8C620004\n\t.word 0x00000000\n\t.word 0x90420010\n\t.word 0x00002021\n\t.word 0x10400019\n\t.word 0xA602000E\n\t.word 0x00603821\n\t.word 0x3C02800F\n\t.word 0x2448F2D0\n\t.word 0x00803021\n\t.word 0x02002821\n\t.L801A5984:\n\t.word 0x8CE20004\n\t.word 0x00000000\n\t.word 0x8C420008\n\t.word 0x24840001\n\t.word 0x00C21021\n\t.word 0x90430000\n\t.word 0x24C60018\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x00481021\n\t.word 0xACA20020\n\t.word 0x8602000E\n\t.word 0x00000000\n\t.word 0x0082102A\n\t.word 0x1440FFEE\n\t.word 0x24A50004\n\t.L801A59D0:\n\t.word 0x3C02801B\n\t.word 0x8C441928\n\t.word 0x0C068008\n\t.word 0x24841FA8\n\t.L801A59E0:\n\t.word 0x9262000F\n\t.word 0x00000000\n\t.word 0x10400019\n\t.word 0x3C10801B\n\t.L801A59F0:\n\t.word 0x8E051760\n\t.word 0x00000000\n\t.word 0x24A40060\n\t.word 0x0C02F46D\n\t.word 0x24A50040\n\t.word 0x3C04801B\n\t.word 0x0C02CADA\n\t.word 0x248417A4\n\t.word 0x3C04801B\n\t.word 0x24841794\n\t.word 0x0C02CADA\n\t.word 0x0040A821\n\t.word 0x8E041760\n\t.word 0x0C02F108\n\t.word 0x24840060\n\t.word 0x3C04801B\n\t.word 0x0C02CADA\n\t.word 0x24841784\n\t.word 0x3C04801B\n\t.word 0x0C02CADA\n\t.word 0x24841774\n\t.word 0x3C04801B\n\t.word 0x0C02CADA\n\t.word 0x24841764\n\t.L801A5A50:\n\t.word 0x3C02801B\n\t.word 0x8C4417E8\n\t.word 0x0C031B6D\n\t.word 0x00002821\n\t.word 0x9262000F\n\t.word 0x00000000\n\t.word 0x1040000C\n\t.word 0x00000000\n\t.word 0x16A0000A\n\t.word 0x00000000\n\t.word 0x0C0680A5\n\t.word 0x00002021\n\t.word 0x10400003\n\t.word 0x24020002\n\t.word 0x080696AB\n\t.word 0x24020002\n\t.L801A5A90:\n\t.word 0xA662000C\n\t.word 0x080696AB\n\t.word 0x00001021\n\t.L801A5A9C:\n\t.word 0x9663000C\n\t.word 0x00001021\n\t.word 0x24630001\n\t.word 0xA663000C\n\t.L801A5AAC:\n\t.word 0x8FBF0028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x354 */

void *func_801A5AD4(u8 *arg0) {
    func_800BB084(D_801B6AB4);
    func_800BB084(D_801DFCD4);
    D_801B1928 = D_801B6AB4;
    D_801B17E4 = rand();
    D_801B175C = arg0;
    D_801B1760 = &D_800EF2D0[arg0[0] * 0x9C];
    func_800B2A00(&D_801B17B4, &D_801B17C4, 0x14, 1);
    func_801A2B00((s32 *)((s32)func_800B2A84(&D_801B17B4, (s32)&func_801A5780) + 0xC), 0, 2);
    func_800C3BE0(D_801B1368);
    return &D_801B17B4;
}
