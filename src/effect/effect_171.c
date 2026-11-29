/**
 * @file effect_171.c
 * @brief Poison Gas
 */
#include "common.h"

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
extern void func_801A2130(void);
extern s32 func_801A2574(func_801A0000_Alloc *task);
extern u8 D_801A25E0[];
extern u8 D_801A2694[];
extern void *D_801CE608;
extern s32 D_801CE60C;
extern s32 D_801CE610;
extern u8 D_801CE618[];
extern u8 D_801CE628[];
extern u8 D_801CE638[];
extern u8 D_801CF448[];
extern u8 *D_801CF458;
extern u8 D_801CF468[];
extern u8 D_801CFDC8[];

void *func_801A0000(func_801A0000_arg0 *arg0) {
    func_801A0000_Alloc *alloc;
    s32 *p;
    s32 *q;
    s32 i;

    D_801CF458 = D_801A2694;
    D_801CE608 = arg0;
    D_801CE60C = arg0->anims->parts->unk000;
    D_801CE610 = arg0->slot;
    func_800B2A00(D_801CE628, D_801CE618, 0x10, 1);
    ((func_801A0000_Alloc *)func_800B2A84(D_801CE628, (s32)func_801A2574))->unkC = 0;
    func_800B2A00(D_801CF448, D_801CE638, 0x24, 100);
    alloc = func_800B2A84(D_801CF448, (s32)func_801A2130);
    i = 0x63;
    p = (s32 *)D_801CF468;
    p = (s32 *)((u8 *)p + 0x948);
    alloc->unkC = 0;
    do {
        *p = 0;
        i--;
        p -= 6;
    } while (i >= 0);
    i = 0x63;
    q = (s32 *)D_801CFDC8;
    q = (s32 *)((u8 *)q + 0x948);
    do {
        *q = 0;
        i--;
        q -= 6;
    } while (i >= 0);
    func_800C3BE0(D_801A25E0);
    func_800BB084(D_801A2694);
    return D_801CE628;
}

__asm__(".globl func_801A0124\nfunc_801A0124:\n\t.word 0x27BDFFF8\n\t.word 0x00804821\n\t.word 0xAFB00000\n\t.word 0x00A08021\n\t.word 0xAFB10004\n\t.word 0x00C08821\n\t.word 0x8D2F0000\n\t.word 0x8D390004\n\t.word 0x95220008\n\t.word 0x852E003A\n\t.word 0x104000C7\n\t.word 0x0000C021\n\t.word 0x3C0D00FF\n\t.word 0x35ADFFFF\n\t.word 0x3C05FF00\n\t.word 0x25EA0004\n\t.L801A0164:\n\t.word 0x95E40000\n\t.word 0x9543FFFE\n\t.word 0x95420000\n\t.word 0x30840FFF\n\t.word 0x000420C0\n\t.word 0x03242021\n\t.word 0x30630FFF\n\t.word 0x000318C0\n\t.word 0x03231821\n\t.word 0x30420FFF\n\t.word 0x000210C0\n\t.word 0x03221021\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x3C020700\n\t.word 0xACE20000\n\t.word 0x8D22001C\n\t.word 0x3C032400\n\t.word 0x00431025\n\t.word 0xACE20004\n\t.word 0x8D420004\n\t.word 0x00000000\n\t.word 0xACE2000C\n\t.word 0x8D420008\n\t.word 0x00000000\n\t.word 0xACE20014\n\t.word 0x25220048\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8D220048\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x14400092\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x2522003C\n\t.word 0xE8580000\n\t.word 0x8D22003C\n\t.word 0x00000000\n\t.word 0x18400089\n\t.word 0x24E40008\n\t.word 0x24E30010\n\t.word 0x24E20018\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B58002D\n\t.word 0x85420002\n\t.word 0x00000000\n\t.word 0xACE2001C\n\t.word 0x25220044\n\t.word 0xE8470000\n\t.word 0x8D220044\n\t.word 0x8CE30000\n\t.word 0x02225807\n\t.word 0x000B2080\n\t.word 0x00902021\n\t.word 0x8C820000\n\t.word 0x00651824\n\t.word 0x004D1024\n\t.word 0x00621825\n\t.word 0xACE30000\n\t.word 0x8C820000\n\t.word 0x00ED1824\n\t.word 0x00451024\n\t.word 0x00431025\n\t.word 0x19600002\n\t.word 0xAC820000\n\t.word 0x256BFFFF\n\t.L801A02A8:\n\t.word 0x3C020900\n\t.word 0x24E80020\n\t.word 0xACE20020\n\t.word 0x8D22006C\n\t.word 0x3C032600\n\t.word 0x00431025\n\t.word 0xAD020008\n\t.word 0x94E2000C\n\t.word 0x00000000\n\t.word 0xA5020010\n\t.word 0x94E20014\n\t.word 0x00000000\n\t.word 0xA5020018\n\t.word 0x8CE2001C\n\t.word 0x00000000\n\t.word 0xAD020020\n\t.word 0x8CE20008\n\t.word 0x00000000\n\t.word 0xAD02000C\n\t.word 0x8CE20010\n\t.word 0x00000000\n\t.word 0xAD020014\n\t.word 0x8CE30018\n\t.word 0x24023F54\n\t.word 0xA5020012\n\t.word 0x240200B9\n\t.word 0xA502001A\n\t.word 0xAD03001C\n\t.word 0x8D230084\n\t.word 0x00000000\n\t.word 0x1060003A\n\t.word 0x000B2080\n\t.word 0x91020011\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAD220070\n\t.word 0x91020019\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAD220074\n\t.word 0x91030021\n\t.word 0x8D220084\n\t.word 0x8D270070\n\t.word 0x00621821\n\t.word 0x28E20100\n\t.word 0x10400009\n\t.word 0xAD230078\n\t.word 0x8D240074\n\t.word 0x00000000\n\t.word 0x28820100\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x28620100\n\t.word 0x1440000A\n\t.word 0x00000000\n\t.L801A0384:\n\t.word 0x8D220070\n\t.word 0x8D230078\n\t.word 0x004E1023\n\t.word 0xAD220070\n\t.word 0x8D220074\n\t.word 0x006E1823\n\t.word 0xAD230078\n\t.word 0x080680F8\n\t.word 0x004E1023\n\t.L801A03A8:\n\t.word 0x04E00005\n\t.word 0x00000000\n\t.word 0x04800003\n\t.word 0x00000000\n\t.word 0x0461000A\n\t.word 0x00000000\n\t.L801A03C0:\n\t.word 0x8D220070\n\t.word 0x8D230078\n\t.word 0x004E1021\n\t.word 0xAD220070\n\t.word 0x8D220074\n\t.word 0x006E1821\n\t.word 0xAD230078\n\t.word 0x004E1021\n\t.L801A03E0:\n\t.word 0xAD220074\n\t.L801A03E4:\n\t.word 0x91220070\n\t.word 0x00000000\n\t.word 0xA1020011\n\t.word 0x91220074\n\t.word 0x00000000\n\t.word 0xA1020019\n\t.word 0x91220078\n\t.word 0x00000000\n\t.word 0xA1020021\n\t.word 0x000B2080\n\t.L801A040C:\n\t.word 0x8D220088\n\t.word 0x8D030000\n\t.word 0x00902021\n\t.word 0xAD020004\n\t.word 0x8D22008C\n\t.word 0x25070028\n\t.word 0xAD020024\n\t.word 0x8C820000\n\t.word 0x00651824\n\t.word 0x004D1024\n\t.word 0x00621825\n\t.word 0xAD030000\n\t.word 0x8C830000\n\t.word 0x010D1024\n\t.word 0x00651824\n\t.word 0x00621825\n\t.word 0xAC830000\n\t.L801A0450:\n\t.word 0x27180001\n\t.word 0x254A0010\n\t.word 0x95220008\n\t.word 0x00000000\n\t.word 0x0302102A\n\t.word 0x1440FF3F\n\t.word 0x25EF0010\n\t.L801A046C:\n\t.word 0x01E02821\n\t.word 0x9522000A\n\t.word 0x00000000\n\t.word 0x104000ED\n\t.word 0x0000C021\n\t.word 0x3C0F00FF\n\t.word 0x35EFFFFF\n\t.word 0x3C06FF00\n\t.word 0x24AD0010\n\t.L801A0490:\n\t.word 0x94A40000\n\t.word 0x95A3FFF2\n\t.word 0x95A2FFF4\n\t.word 0x30840FFF\n\t.word 0x000420C0\n\t.word 0x03242021\n\t.word 0x30630FFF\n\t.word 0x000318C0\n\t.word 0x03231821\n\t.word 0x30420FFF\n\t.word 0x000210C0\n\t.word 0x03221021\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x3C020900\n\t.word 0xACE20000\n\t.word 0x8D22001C\n\t.word 0x3C032C00\n\t.word 0x00431025\n\t.word 0xACE20004\n\t.word 0x8DA2FFF8\n\t.word 0x00000000\n\t.word 0xACE2000C\n\t.word 0x8DA2FFFC\n\t.word 0x00000000\n\t.word 0xACE20014\n\t.word 0x25220048\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8D220048\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x144000B8\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x2522003C\n\t.word 0xE8580000\n\t.word 0x8D22003C\n\t.word 0x00000000\n\t.word 0x184000AF\n\t.word 0x24E40008\n\t.word 0x24E30010\n\t.word 0x24E20018\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x95A2FFF6\n\t.word 0x00000000\n\t.word 0x30420FFF\n\t.word 0x000210C0\n\t.word 0x03221021\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x8DAB0000\n\t.word 0x00000000\n\t.word 0x000B1403\n\t.word 0xACE20024\n\t.word 0x24E20020\n\t.word 0xACEB001C\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B68002E\n\t.word 0x25220044\n\t.word 0xE8470000\n\t.word 0x8D220044\n\t.word 0x8CE30000\n\t.word 0x02225807\n\t.word 0x000B2080\n\t.word 0x00902021\n\t.word 0x8C820000\n\t.word 0x00661824\n\t.word 0x004F1024\n\t.word 0x00621825\n\t.word 0xACE30000\n\t.word 0x8C820000\n\t.word 0x00EF1824\n\t.word 0x00461024\n\t.word 0x00431025\n\t.word 0x19600002\n\t.word 0xAC820000\n\t.word 0x256BFFFF\n\t.L801A060C:\n\t.word 0x3C020B00\n\t.word 0x24E80028\n\t.word 0xACE20028\n\t.word 0x8D22006C\n\t.word 0x3C032E00\n\t.word 0x00431025\n\t.word 0xAD020008\n\t.word 0x94E2000C\n\t.word 0x00000000\n\t.word 0xA5020010\n\t.word 0x94E20014\n\t.word 0x00000000\n\t.word 0xA5020018\n\t.word 0x8CE2001C\n\t.word 0x00000000\n\t.word 0xAD020020\n\t.word 0x8CE20024\n\t.word 0x00000000\n\t.word 0xAD020028\n\t.word 0x8CE20008\n\t.word 0x00000000\n\t.word 0xAD02000C\n\t.word 0x8CE20010\n\t.word 0x00000000\n\t.word 0xAD020014\n\t.word 0x8CE20018\n\t.word 0x00000000\n\t.word 0xAD02001C\n\t.word 0x8CE30020\n\t.word 0x24023F54\n\t.word 0xA5020012\n\t.word 0x240200B9\n\t.word 0xA502001A\n\t.word 0xAD030024\n\t.word 0x8D230084\n\t.word 0x00000000\n\t.word 0x1060004B\n\t.word 0x00000000\n\t.word 0x91020011\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAD220070\n\t.word 0x91020019\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAD220074\n\t.word 0x91020021\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAD220078\n\t.word 0x91030029\n\t.word 0x8D220084\n\t.word 0x8D2A0070\n\t.word 0x00621821\n\t.word 0x29420100\n\t.word 0x1040000D\n\t.word 0xAD23007C\n\t.word 0x8D270074\n\t.word 0x00000000\n\t.word 0x28E20100\n\t.word 0x10400008\n\t.word 0x00000000\n\t.word 0x8D240078\n\t.word 0x00000000\n\t.word 0x28820100\n\t.word 0x10400003\n\t.word 0x28620100\n\t.word 0x1440000C\n\t.word 0x00000000\n\t.L801A0720:\n\t.word 0x8D220070\n\t.word 0x8D230074\n\t.word 0x004E1023\n\t.word 0xAD220070\n\t.word 0x8D220078\n\t.word 0x006E1823\n\t.word 0xAD230074\n\t.word 0x8D23007C\n\t.word 0x004E1023\n\t.word 0x080681E5\n\t.word 0x006E1823\n\t.L801A074C:\n\t.word 0x05400007\n\t.word 0x00000000\n\t.word 0x04E00005\n\t.word 0x00000000\n\t.word 0x04800003\n\t.word 0x00000000\n\t.word 0x0461000D\n\t.word 0x00000000\n\t.L801A076C:\n\t.word 0x8D220070\n\t.word 0x8D230074\n\t.word 0x004E1021\n\t.word 0xAD220070\n\t.word 0x8D220078\n\t.word 0x006E1821\n\t.word 0xAD230074\n\t.word 0x8D23007C\n\t.word 0x004E1021\n\t.word 0x006E1821\n\t.L801A0794:\n\t.word 0xAD220078\n\t.word 0xAD23007C\n\t.L801A079C:\n\t.word 0x91220070\n\t.word 0x00000000\n\t.word 0xA1020011\n\t.word 0x91220074\n\t.word 0x00000000\n\t.word 0xA1020019\n\t.word 0x91220078\n\t.word 0x00000000\n\t.word 0xA1020021\n\t.word 0x9122007C\n\t.word 0x00000000\n\t.word 0xA1020029\n\t.L801A07CC:\n\t.word 0x000B2080\n\t.word 0x8D220088\n\t.word 0x8D030000\n\t.word 0x00902021\n\t.word 0xAD020004\n\t.word 0x8D22008C\n\t.word 0x25070030\n\t.word 0xAD02002C\n\t.word 0x8C820000\n\t.word 0x00661824\n\t.word 0x004F1024\n\t.word 0x00621825\n\t.word 0xAD030000\n\t.word 0x8C830000\n\t.word 0x010F1024\n\t.word 0x00661824\n\t.word 0x00621825\n\t.word 0xAC830000\n\t.L801A0814:\n\t.word 0x27180001\n\t.word 0x25AD0014\n\t.word 0x9522000A\n\t.word 0x00000000\n\t.word 0x0302102A\n\t.word 0x1440FF19\n\t.word 0x24A50014\n\t.L801A0830:\n\t.word 0x00E01021\n\t.word 0x8FB10004\n\t.word 0x8FB00000\n\t.word 0x27BD0008\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x724 */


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

s32 *func_801A0848__impl(Ctx *arg0, u32 *arg1, s32 arg2, s32 *arg3) __asm__("func_801A0848");

s32 *func_801A0848__impl(Ctx *arg0, u32 *arg1, s32 arg2, s32 *arg3) {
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

__asm__(".globl func_801A0B14\nfunc_801A0B14:\n\t.word 0x27BDFFC8\n\t.word 0xAFB7002C\n\t.word 0x00E0B821\n\t.word 0x8FA70048\n\t.word 0xAFB50024\n\t.word 0x0080A821\n\t.word 0xAFB00010\n\t.word 0x00A08021\n\t.word 0xAFB60028\n\t.word 0x00C0B021\n\t.word 0xAFB20018\n\t.word 0x00009021\n\t.word 0xAFBF0030\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB10014\n\t.word 0x8EB10004\n\t.word 0x8EA20000\n\t.word 0x8E340000\n\t.word 0x26310004\n\t.word 0x1A800071\n\t.word 0x24530010\n\t.L801A0B6C:\n\t.word 0x8EA30004\n\t.word 0x8E220000\n\t.word 0x00000000\n\t.word 0x00622021\n\t.word 0x24020001\n\t.word 0x8E030020\n\t.word 0x02421004\n\t.word 0x00621824\n\t.word 0x10600063\n\t.word 0x26310004\n\t.word 0x84880000\n\t.word 0x24840002\n\t.word 0x8E050004\n\t.word 0x19000035\n\t.word 0x00003021\n\t.L801A0BA8:\n\t.word 0x84830000\n\t.word 0x24840002\n\t.word 0x00031040\n\t.word 0x00431021\n\t.word 0x00021100\n\t.word 0x02621021\n\t.word 0x24420010\n\t.word 0x8C4C0000\n\t.word 0x8C4D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8C4C0008\n\t.word 0x8C4D000C\n\t.word 0x8C4E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x8C4C0014\n\t.word 0x8C4D0018\n\t.word 0x48CC2800\n\t.word 0x8C4E001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x84820000\n\t.word 0x00000000\n\t.word 0x18400016\n\t.word 0x24840002\n\t.L801A0C14:\n\t.word 0x948C0000\n\t.word 0x948D0002\n\t.word 0x948E0004\n\t.word 0x000D6C00\n\t.word 0x018D6025\n\t.word 0x488C0000\n\t.word 0x488E0800\n\t.word 0x24840006\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0x2442FFFF\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA4AC0000\n\t.word 0xA4AD0002\n\t.word 0x31CEFFFF\n\t.word 0xACAE0004\n\t.word 0x1C40FFEC\n\t.word 0x24A50008\n\t.L801A0C68:\n\t.word 0x24C60001\n\t.word 0x00C8102A\n\t.word 0x1440FFCD\n\t.word 0x00000000\n\t.L801A0C78:\n\t.word 0x24830003\n\t.word 0x2402FFFC\n\t.word 0x00622024\n\t.word 0x94820000\n\t.word 0x24840002\n\t.word 0x3C09800F\n\t.word 0x252902C8\n\t.word 0xA6020008\n\t.word 0x94820000\n\t.word 0x24840002\n\t.word 0xA602000A\n\t.word 0x94820000\n\t.word 0x24840002\n\t.word 0xA602000C\n\t.word 0x94820000\n\t.word 0x24840006\n\t.word 0xAE040000\n\t.word 0xA602000E\n\t.word 0x8D2C0000\n\t.word 0x8D2D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8D2C0008\n\t.word 0x8D2D000C\n\t.word 0x8D2E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x3C09800F\n\t.word 0x252902C8\n\t.word 0x8D2C0014\n\t.word 0x8D2D0018\n\t.word 0x48CC2800\n\t.word 0x8D2E001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x02002021\n\t.word 0x02C02821\n\t.word 0x0C068049\n\t.word 0x02E03021\n\t.word 0x00403821\n\t.L801A0D1C:\n\t.word 0x26520001\n\t.word 0x0254102A\n\t.word 0x1440FF91\n\t.word 0x00000000\n\t.L801A0D2C:\n\t.word 0x00E01021\n\t.word 0x8FBF0030\n\t.word 0x8FB7002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0038\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x24C */

__asm__(".globl func_801A0D60\nfunc_801A0D60:\n\t.word 0x27BDFFC0\n\t.word 0xAFB10024\n\t.word 0x00808821\n\t.word 0xAFB3002C\n\t.word 0x00A09821\n\t.word 0x26220034\n\t.word 0xAFBF0038\n\t.word 0xAFB50034\n\t.word 0xAFB40030\n\t.word 0xAFB20028\n\t.word 0xAFB00020\n\t.word 0xA7A0001A\n\t.word 0xA7A00018\n\t.word 0xA7A0001E\n\t.word 0x10400016\n\t.word 0xA7A0001C\n\t.word 0x3C03E200\n\t.word 0x92240036\n\t.word 0x92220034\n\t.word 0x000420C2\n\t.word 0x000423C0\n\t.word 0x000210C2\n\t.word 0x00021280\n\t.word 0x00431025\n\t.word 0x00822025\n\t.word 0x8623003A\n\t.word 0x86220038\n\t.word 0x00031823\n\t.word 0x00031880\n\t.word 0x306303E0\n\t.word 0x00832025\n\t.word 0x00021023\n\t.word 0x304200FF\n\t.word 0x000210C3\n\t.word 0x00822025\n\t.word 0x0806837E\n\t.word 0xAE240088\n\t.L801A0DF4:\n\t.word 0xAE200088\n\t.L801A0DF8:\n\t.word 0x8623003A\n\t.word 0x8E220030\n\t.word 0x00000000\n\t.word 0x0043001A\n\t.word 0x14600002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801A0E14:\n\t.word 0x2401FFFF\n\t.word 0x14610004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801A0E2C:\n\t.word 0x00002810\n\t.word 0x93A4001A\n\t.word 0x00000000\n\t.word 0x000420C2\n\t.word 0x000423C0\n\t.word 0x93A20018\n\t.word 0x3C03E200\n\t.word 0x000210C2\n\t.word 0x00021280\n\t.word 0x00431025\n\t.word 0x00822025\n\t.word 0x87A3001E\n\t.word 0x87A2001C\n\t.word 0x00031823\n\t.word 0x00031880\n\t.word 0x306303E0\n\t.word 0x00832025\n\t.word 0x00021023\n\t.word 0x304200FF\n\t.word 0x000210C3\n\t.word 0x00822025\n\t.word 0xAE24008C\n\t.word 0xAE250084\n\t.word 0x96620000\n\t.word 0x00000000\n\t.word 0x30420020\n\t.word 0x1440000A\n\t.word 0x26720060\n\t.word 0x02602021\n\t.word 0x24060010\n\t.word 0x3C028010\n\t.word 0x3C108010\n\t.word 0x8C45A5E8\n\t.word 0x8E07A5F0\n\t.word 0x0C02F018\n\t.word 0x24A54064\n\t.word 0xAE02A5F0\n\t.L801A0EC0:\n\t.word 0x3C04800F\n\t.word 0x248402C8\n\t.word 0x26700040\n\t.word 0x02002821\n\t.word 0x26340090\n\t.word 0x0C00FF09\n\t.word 0x02803021\n\t.word 0x02402021\n\t.word 0x0C02F46D\n\t.word 0x02002821\n\t.word 0x24020140\n\t.word 0xA6220018\n\t.word 0x3C02800F\n\t.word 0x8C43085C\n\t.word 0x240200D8\n\t.word 0xA6200014\n\t.word 0xA6200016\n\t.word 0xA622001A\n\t.word 0xAE230004\n\t.word 0x8E620028\n\t.word 0x02202821\n\t.word 0xAE22001C\n\t.word 0x8E62007C\n\t.word 0x3C108010\n\t.word 0xAE220020\n\t.word 0x92620007\n\t.word 0x3C158010\n\t.word 0xA222002A\n\t.word 0xA2220029\n\t.word 0xA2220028\n\t.word 0x3C028010\n\t.word 0x8C42A4FC\n\t.word 0x8E03A5F0\n\t.word 0x8EA6A5E8\n\t.word 0x24070002\n\t.word 0xAE220010\n\t.word 0xAFA30010\n\t.word 0x8E440004\n\t.word 0x0C0682C5\n\t.word 0x24C60044\n\t.word 0x02402021\n\t.word 0x0C02F108\n\t.word 0xAE02A5F0\n\t.word 0x8E640078\n\t.word 0x00000000\n\t.word 0x10800015\n\t.word 0x00000000\n\t.word 0x96620000\n\t.word 0x00000000\n\t.word 0x30420200\n\t.word 0x14400010\n\t.word 0x00809021\n\t.word 0x02802821\n\t.word 0x2402FFFF\n\t.word 0x0C02F46D\n\t.word 0xAE220020\n\t.word 0x02202821\n\t.word 0x8E02A5F0\n\t.word 0x8EA6A5E8\n\t.word 0x24070004\n\t.word 0xAFA20010\n\t.word 0x8E440004\n\t.word 0x0C02EC6D\n\t.word 0x24C60044\n\t.word 0x02402021\n\t.word 0x0C02F108\n\t.word 0xAE02A5F0\n\t.L801A0FCC:\n\t.word 0x8FBF0038\n\t.word 0x8FB50034\n\t.word 0x8FB40030\n\t.word 0x8FB3002C\n\t.word 0x8FB20028\n\t.word 0x8FB10024\n\t.word 0x8FB00020\n\t.word 0x27BD0040\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x294 */

__asm__(".globl func_801A0FF4\nfunc_801A0FF4:\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x00808821\n\t.word 0xAFBF0018\n\t.word 0xAFB00010\n\t.word 0x8623000C\n\t.word 0x00000000\n\t.word 0x28620018\n\t.word 0x1040002B\n\t.word 0x28620004\n\t.word 0x14400008\n\t.word 0x00038140\n\t.word 0x28620010\n\t.word 0x14400005\n\t.word 0x24100080\n\t.word 0x2462FFF0\n\t.word 0x00021100\n\t.word 0x24030080\n\t.word 0x00628023\n\t.L801A1040:\n\t.word 0x00101400\n\t.word 0x00101A00\n\t.word 0x00431025\n\t.word 0x02028025\n\t.word 0x0C02CDA6\n\t.word 0x240400B0\n\t.word 0x24030080\n\t.word 0xAC50006C\n\t.word 0xA4400034\n\t.word 0xA4400036\n\t.word 0xA4430038\n\t.word 0xA443003A\n\t.word 0xAC40002C\n\t.word 0x8623000C\n\t.word 0x3C04800F\n\t.word 0x00031880\n\t.word 0xAC430030\n\t.word 0x3C03801D\n\t.word 0x8C63E610\n\t.word 0x2484F2D0\n\t.word 0x00032880\n\t.word 0x00A32821\n\t.word 0x000528C0\n\t.word 0x00A32823\n\t.word 0x00052880\n\t.word 0x00A42821\n\t.word 0x94A30000\n\t.word 0x00402021\n\t.word 0x34630004\n\t.word 0x0C068358\n\t.word 0xA4A30000\n\t.word 0x0C02CDAE\n\t.word 0x240400B0\n\t.L801A10C4:\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x1440001C\n\t.word 0x00001021\n\t.word 0x9622000C\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA622000C\n\t.word 0x00021400\n\t.word 0x00021403\n\t.word 0x28420018\n\t.word 0x14400013\n\t.word 0x00001021\n\t.word 0x3C04800F\n\t.word 0x3C02801D\n\t.word 0x8C42E610\n\t.word 0x2484F2D0\n\t.word 0x00021880\n\t.word 0x00621821\n\t.word 0x000318C0\n\t.word 0x00621823\n\t.word 0x00031880\n\t.word 0x00641821\n\t.word 0x94640000\n\t.word 0x00000000\n\t.word 0x3084FFFB\n\t.word 0xA4640000\n\t.word 0x9625001A\n\t.word 0x24020002\n\t.word 0x00852025\n\t.word 0xA4640000\n\t.L801A1148:\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x16C */

__asm__(".globl func_801A1160\nfunc_801A1160:\n\t.word 0x27BDFFB0\n\t.word 0xAFB40040\n\t.word 0x0080A021\n\t.word 0x240400B4\n\t.word 0xAFBF004C\n\t.word 0xAFB60048\n\t.word 0xAFB50044\n\t.word 0xAFB3003C\n\t.word 0xAFB20038\n\t.word 0xAFB10034\n\t.word 0x0C02CDA6\n\t.word 0xAFB00030\n\t.word 0x0000B021\n\t.word 0x02C09021\n\t.word 0x3C15801D\n\t.word 0x3C03801D\n\t.word 0x2463F468\n\t.word 0x00608021\n\t.word 0x26130008\n\t.word 0x00408821\n\t.word 0x3C02801D\n\t.word 0x2442B060\n\t.word 0xAE220000\n\t.word 0xA6200024\n\t.L801A11C0:\n\t.word 0x8683000E\n\t.word 0x8E020000\n\t.word 0x00000000\n\t.word 0x00431024\n\t.word 0x10400045\n\t.word 0x02602021\n\t.word 0x96020004\n\t.word 0x00000000\n\t.word 0x00021400\n\t.word 0x00021443\n\t.word 0xA6220004\n\t.word 0x96060006\n\t.word 0x00000000\n\t.word 0x00063400\n\t.word 0x00062C03\n\t.word 0x00063503\n\t.word 0x0C0325B9\n\t.word 0x00063023\n\t.word 0x02202021\n\t.word 0x24060002\n\t.word 0x3C028010\n\t.word 0x8C45A5E8\n\t.word 0x8EA7F45C\n\t.word 0x0C032784\n\t.word 0x24A50044\n\t.word 0x3C03800F\n\t.word 0x8C63EC5C\n\t.word 0x00000000\n\t.word 0x30630201\n\t.word 0x1460002C\n\t.word 0xAEA2F45C\n\t.word 0x96020004\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA6020004\n\t.word 0x86220028\n\t.word 0x00000000\n\t.word 0x04410003\n\t.word 0x00000000\n\t.word 0x080684BA\n\t.word 0xAE000000\n\t.L801A1264:\n\t.word 0x96030006\n\t.word 0x96040010\n\t.word 0x96050012\n\t.word 0x00031400\n\t.word 0x00021543\n\t.word 0x00621821\n\t.word 0x96020008\n\t.word 0x26D60001\n\t.word 0xA6030006\n\t.word 0x9603000A\n\t.word 0x00441021\n\t.word 0xA6020008\n\t.word 0x9602000C\n\t.word 0x96040014\n\t.word 0x00651821\n\t.word 0xA603000A\n\t.word 0x96030010\n\t.word 0x00441021\n\t.word 0xA602000C\n\t.word 0x00031400\n\t.word 0x00021543\n\t.word 0x00A02021\n\t.word 0x00621823\n\t.word 0x00041400\n\t.word 0x00021543\n\t.word 0xA6030010\n\t.word 0x96030014\n\t.word 0x00822023\n\t.word 0xA6040012\n\t.word 0x00031400\n\t.word 0x00021543\n\t.word 0x00621823\n\t.word 0xA6030014\n\t.L801A12E8:\n\t.word 0x26100018\n\t.word 0x26520001\n\t.word 0x2A420064\n\t.word 0x1440FFB2\n\t.word 0x26730018\n\t.word 0x0C02CDAE\n\t.word 0x240400B4\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x144000F7\n\t.word 0x00001021\n\t.word 0x9682000C\n\t.word 0x00000000\n\t.word 0x2C420011\n\t.word 0x104000E6\n\t.word 0x27A60010\n\t.word 0x3C12801D\n\t.word 0x3C10801D\n\t.word 0x2610E5C8\n\t.word 0x8E42E610\n\t.word 0x86850018\n\t.word 0x00022080\n\t.word 0x00822021\n\t.word 0x000420C0\n\t.word 0x00822023\n\t.word 0x00042080\n\t.word 0x3C02800F\n\t.word 0x2451F310\n\t.word 0x00912021\n\t.word 0x000528C0\n\t.word 0x0C010135\n\t.word 0x00B02821\n\t.word 0x86820018\n\t.word 0x26100008\n\t.word 0x000210C0\n\t.word 0x00501021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xABA3001B\n\t.word 0xBBA30018\n\t.word 0xABA4001F\n\t.word 0xBBA4001C\n\t.word 0x87A20018\n\t.word 0x97A80018\n\t.word 0x04410002\n\t.word 0x27A50018\n\t.word 0x2442001F\n\t.L801A13B4:\n\t.word 0x9683000C\n\t.word 0x00021143\n\t.word 0x00620018\n\t.word 0x3C046666\n\t.word 0x34846667\n\t.word 0x97A7001C\n\t.word 0x00003012\n\t.word 0x00071C00\n\t.word 0x00031403\n\t.word 0x00440018\n\t.word 0x00031FC3\n\t.word 0x01061021\n\t.word 0xA7A20018\n\t.word 0x9684000C\n\t.word 0x00005010\n\t.word 0x000A1083\n\t.word 0x00431023\n\t.word 0x00820018\n\t.word 0x8E42E610\n\t.word 0x00A03021\n\t.word 0x00022080\n\t.word 0x00822021\n\t.word 0x000420C0\n\t.word 0x00822023\n\t.word 0x00042080\n\t.word 0x00912021\n\t.word 0x00001812\n\t.word 0x00E33821\n\t.word 0x0C010135\n\t.word 0xA7A7001C\n\t.word 0x00009021\n\t.word 0x3C136666\n\t.word 0x36736667\n\t.word 0x27A40020\n\t.word 0x00802821\n\t.word 0x97A70010\n\t.word 0x96820010\n\t.word 0x97A80012\n\t.word 0x97A90014\n\t.word 0x00E23821\n\t.word 0xA7A70010\n\t.word 0x00073C00\n\t.word 0x96820012\n\t.word 0x00073C03\n\t.word 0x01024021\n\t.word 0xA7A80012\n\t.word 0x00084400\n\t.word 0x96820014\n\t.word 0x00084403\n\t.word 0x01224821\n\t.word 0xA7A90014\n\t.word 0x00094C00\n\t.word 0x97A20018\n\t.word 0x96830010\n\t.word 0x00094C03\n\t.word 0x00431021\n\t.word 0xA7A20018\n\t.word 0x00021400\n\t.word 0x00021403\n\t.word 0x97A3001A\n\t.word 0x96860012\n\t.word 0x00471023\n\t.word 0x00661821\n\t.word 0xA7A3001A\n\t.word 0x00031C00\n\t.word 0x96860014\n\t.word 0x00031C03\n\t.word 0xAFA20020\n\t.word 0x97A2001C\n\t.word 0x00681823\n\t.word 0xAFA30024\n\t.word 0x00461021\n\t.word 0xA7A2001C\n\t.word 0x00021400\n\t.word 0x00021403\n\t.word 0x00491023\n\t.word 0x0C00FD75\n\t.word 0xAFA20028\n\t.word 0x3C02801D\n\t.word 0x2455F468\n\t.L801A14F4:\n\t.word 0x00001821\n\t.word 0x02A02021\n\t.L801A14FC:\n\t.word 0x8C820000\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x28620064\n\t.word 0x24630001\n\t.word 0x28620064\n\t.word 0x1440FFF9\n\t.word 0x24840018\n\t.word 0x28620064\n\t.L801A1520:\n\t.word 0x10400068\n\t.word 0x00031040\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x8683000E\n\t.word 0x00558821\n\t.word 0xA6200004\n\t.word 0x0C011F3D\n\t.word 0xAE230000\n\t.word 0x00401821\n\t.word 0x04610003\n\t.word 0x00021283\n\t.word 0x246203FF\n\t.word 0x00021283\n\t.L801A1558:\n\t.word 0x00021280\n\t.word 0x00621023\n\t.word 0x24420680\n\t.word 0xA6220006\n\t.word 0x8BA20013\n\t.word 0x9BA20010\n\t.word 0x8BA30017\n\t.word 0x9BA30014\n\t.word 0xAA22000B\n\t.word 0xBA220008\n\t.word 0xAA23000F\n\t.word 0xBA23000C\n\t.word 0x0C011F3D\n\t.word 0x26520001\n\t.word 0x3C03AC76\n\t.word 0x34639185\n\t.word 0x00408021\n\t.word 0x02030018\n\t.word 0x001017C3\n\t.word 0x00005010\n\t.word 0x01501821\n\t.word 0x00031983\n\t.word 0x00621823\n\t.word 0x00031040\n\t.word 0x00431021\n\t.word 0x00021140\n\t.word 0x00431023\n\t.word 0x02028023\n\t.word 0x0C011F3D\n\t.word 0x26100028\n\t.word 0x8FA30020\n\t.word 0x00000000\n\t.word 0x02030018\n\t.word 0x00001812\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00530018\n\t.word 0x00032B03\n\t.word 0x24A5FFEC\n\t.word 0x00021FC3\n\t.word 0x00005010\n\t.word 0x000A2103\n\t.word 0x00832023\n\t.word 0x00041880\n\t.word 0x00641821\n\t.word 0x000318C0\n\t.word 0x00431023\n\t.word 0x00A22821\n\t.word 0x0C011F3D\n\t.word 0xA6250010\n\t.word 0x8FA30024\n\t.word 0x00000000\n\t.word 0x02030018\n\t.word 0x00001812\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00530018\n\t.word 0x00032B03\n\t.word 0x24A5FFEC\n\t.word 0x00021FC3\n\t.word 0x00005010\n\t.word 0x000A2103\n\t.word 0x00832023\n\t.word 0x00041880\n\t.word 0x00641821\n\t.word 0x000318C0\n\t.word 0x00431023\n\t.word 0x00A22821\n\t.word 0x0C011F3D\n\t.word 0xA6250012\n\t.word 0x8FA30028\n\t.word 0x00000000\n\t.word 0x02030018\n\t.word 0x00001812\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00530018\n\t.word 0x00032B03\n\t.word 0x24A5FFEC\n\t.word 0x00021FC3\n\t.word 0x00005010\n\t.word 0x000A2103\n\t.word 0x00832023\n\t.word 0x00041880\n\t.word 0x00641821\n\t.word 0x000318C0\n\t.word 0x00431023\n\t.word 0x00A22821\n\t.word 0x2A420002\n\t.word 0x1440FF8D\n\t.word 0xA6250014\n\t.L801A16C4:\n\t.word 0x9682000C\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA682000C\n\t.word 0x00021400\n\t.word 0x00021403\n\t.word 0x28420004\n\t.word 0x14400004\n\t.word 0x00001021\n\t.word 0x16C00002\n\t.word 0x00000000\n\t.word 0x24020002\n\t.L801A16F4:\n\t.word 0x8FBF004C\n\t.word 0x8FB60048\n\t.word 0x8FB50044\n\t.word 0x8FB40040\n\t.word 0x8FB3003C\n\t.word 0x8FB20038\n\t.word 0x8FB10034\n\t.word 0x8FB00030\n\t.word 0x27BD0050\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x5C0 */

__asm__(".globl func_801A1720\nfunc_801A1720:\n\t.word 0x27BDFFB0\n\t.word 0xAFB40040\n\t.word 0x0080A021\n\t.word 0x240400B4\n\t.word 0xAFBF004C\n\t.word 0xAFB60048\n\t.word 0xAFB50044\n\t.word 0xAFB3003C\n\t.word 0xAFB20038\n\t.word 0xAFB10034\n\t.word 0x0C02CDA6\n\t.word 0xAFB00030\n\t.word 0x0000B021\n\t.word 0x02C09021\n\t.word 0x3C15801D\n\t.word 0x3C03801D\n\t.word 0x2463FDC8\n\t.word 0x00608021\n\t.word 0x26130008\n\t.word 0x00408821\n\t.word 0x3C02801D\n\t.word 0x2442B060\n\t.word 0xAE220000\n\t.word 0xA6200024\n\t.L801A1780:\n\t.word 0x8683000E\n\t.word 0x8E020000\n\t.word 0x00000000\n\t.word 0x00431024\n\t.word 0x10400043\n\t.word 0x02602021\n\t.word 0x96020004\n\t.word 0x00000000\n\t.word 0xA6220004\n\t.word 0x96060006\n\t.word 0x00000000\n\t.word 0x00063400\n\t.word 0x00062C03\n\t.word 0x00063503\n\t.word 0x0C0325B9\n\t.word 0x00063023\n\t.word 0x02202021\n\t.word 0x24060002\n\t.word 0x3C028010\n\t.word 0x8C45A5E8\n\t.word 0x8EA7F45C\n\t.word 0x0C032784\n\t.word 0x24A50044\n\t.word 0x3C03800F\n\t.word 0x8C63EC5C\n\t.word 0x00000000\n\t.word 0x30630201\n\t.word 0x1460002C\n\t.word 0xAEA2F45C\n\t.word 0x96020004\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA6020004\n\t.word 0x86220028\n\t.word 0x00000000\n\t.word 0x04410003\n\t.word 0x00000000\n\t.word 0x08068628\n\t.word 0xAE000000\n\t.L801A181C:\n\t.word 0x96030006\n\t.word 0x96040010\n\t.word 0x96050012\n\t.word 0x00031400\n\t.word 0x00021543\n\t.word 0x00621821\n\t.word 0x96020008\n\t.word 0x26D60001\n\t.word 0xA6030006\n\t.word 0x9603000A\n\t.word 0x00441021\n\t.word 0xA6020008\n\t.word 0x9602000C\n\t.word 0x96040014\n\t.word 0x00651821\n\t.word 0xA603000A\n\t.word 0x96030010\n\t.word 0x00441021\n\t.word 0xA602000C\n\t.word 0x00031400\n\t.word 0x00021543\n\t.word 0x00A02021\n\t.word 0x00621823\n\t.word 0x00041400\n\t.word 0x00021543\n\t.word 0xA6030010\n\t.word 0x96030014\n\t.word 0x00822023\n\t.word 0xA6040012\n\t.word 0x00031400\n\t.word 0x00021543\n\t.word 0x00621823\n\t.word 0xA6030014\n\t.L801A18A0:\n\t.word 0x26100018\n\t.word 0x26520001\n\t.word 0x2A420064\n\t.word 0x1440FFB4\n\t.word 0x26730018\n\t.word 0x0C02CDAE\n\t.word 0x240400B4\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x144000D6\n\t.word 0x00001021\n\t.word 0x9682000C\n\t.word 0x00000000\n\t.word 0x2C420011\n\t.word 0x104000C5\n\t.word 0x27A60010\n\t.word 0x3C12801D\n\t.word 0x3C11800F\n\t.word 0x2631F310\n\t.word 0x3C10801D\n\t.word 0x2610E5C8\n\t.word 0x8E42E610\n\t.word 0x86850018\n\t.word 0x00022080\n\t.word 0x00822021\n\t.word 0x000420C0\n\t.word 0x00822023\n\t.word 0x00042080\n\t.word 0x00912021\n\t.word 0x000528C0\n\t.word 0x0C010135\n\t.word 0x00B02821\n\t.word 0x27A60018\n\t.word 0x26100008\n\t.word 0x8E42E610\n\t.word 0x86850018\n\t.word 0x00022080\n\t.word 0x00822021\n\t.word 0x000420C0\n\t.word 0x00822023\n\t.word 0x00042080\n\t.word 0x00912021\n\t.word 0x000528C0\n\t.word 0x0C010135\n\t.word 0x00B02821\n\t.word 0x00009021\n\t.word 0x3C136666\n\t.word 0x36736667\n\t.word 0x27A40020\n\t.word 0x00802821\n\t.word 0x97A70010\n\t.word 0x96820010\n\t.word 0x97A80012\n\t.word 0x97A90014\n\t.word 0x00E23821\n\t.word 0xA7A70010\n\t.word 0x00073C00\n\t.word 0x96820012\n\t.word 0x00073C03\n\t.word 0x01024021\n\t.word 0xA7A80012\n\t.word 0x00084400\n\t.word 0x96820014\n\t.word 0x00084403\n\t.word 0x01224821\n\t.word 0xA7A90014\n\t.word 0x00094C00\n\t.word 0x97A20018\n\t.word 0x96830010\n\t.word 0x00094C03\n\t.word 0x00431021\n\t.word 0xA7A20018\n\t.word 0x00021400\n\t.word 0x00021403\n\t.word 0x97A3001A\n\t.word 0x96860012\n\t.word 0x00471023\n\t.word 0x00661821\n\t.word 0xA7A3001A\n\t.word 0x00031C00\n\t.word 0x96860014\n\t.word 0x00031C03\n\t.word 0xAFA20020\n\t.word 0x97A2001C\n\t.word 0x00681823\n\t.word 0xAFA30024\n\t.word 0x00461021\n\t.word 0xA7A2001C\n\t.word 0x00021400\n\t.word 0x00021403\n\t.word 0x00491023\n\t.word 0x0C00FD75\n\t.word 0xAFA20028\n\t.word 0x3C02801D\n\t.word 0x2455FDC8\n\t.L801A1A24:\n\t.word 0x00001821\n\t.word 0x02A02021\n\t.L801A1A2C:\n\t.word 0x8C820000\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x28620064\n\t.word 0x24630001\n\t.word 0x28620064\n\t.word 0x1440FFF9\n\t.word 0x24840018\n\t.word 0x28620064\n\t.L801A1A50:\n\t.word 0x10400069\n\t.word 0x00031040\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x8683000E\n\t.word 0x00558821\n\t.word 0xA6200004\n\t.word 0x0C011F3D\n\t.word 0xAE230000\n\t.word 0x00401821\n\t.word 0x04610003\n\t.word 0x00021283\n\t.word 0x246203FF\n\t.word 0x00021283\n\t.L801A1A88:\n\t.word 0x00021280\n\t.word 0x00621023\n\t.word 0x24420680\n\t.word 0xA6220006\n\t.word 0x8BA20013\n\t.word 0x9BA20010\n\t.word 0x8BA30017\n\t.word 0x9BA30014\n\t.word 0xAA22000B\n\t.word 0xBA220008\n\t.word 0xAA23000F\n\t.word 0xBA23000C\n\t.word 0x0C011F3D\n\t.word 0x26520001\n\t.word 0x3C03AC76\n\t.word 0x34639185\n\t.word 0x00408021\n\t.word 0x02030018\n\t.word 0x001017C3\n\t.word 0x00005010\n\t.word 0x01501821\n\t.word 0x00031983\n\t.word 0x00621823\n\t.word 0x00031040\n\t.word 0x00431021\n\t.word 0x00021140\n\t.word 0x00431023\n\t.word 0x02028023\n\t.word 0x0C011F3D\n\t.word 0x26100028\n\t.word 0x8FA30020\n\t.word 0x00000000\n\t.word 0x02030018\n\t.word 0x00001812\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00530018\n\t.word 0x00032B03\n\t.word 0x24A5FFD8\n\t.word 0x00021FC3\n\t.word 0x00005010\n\t.word 0x000A2143\n\t.word 0x00832023\n\t.word 0x00041880\n\t.word 0x00641821\n\t.word 0x00031900\n\t.word 0x00431023\n\t.word 0x00A22821\n\t.word 0x0C011F3D\n\t.word 0xA6250010\n\t.word 0x8FA30024\n\t.word 0x00000000\n\t.word 0x02030018\n\t.word 0x00002012\n\t.word 0x3C038888\n\t.word 0x34638889\n\t.word 0x00430018\n\t.word 0x00042B03\n\t.word 0x24A5FFE2\n\t.word 0x00021FC3\n\t.word 0x00005010\n\t.word 0x01422021\n\t.word 0x00042143\n\t.word 0x00832023\n\t.word 0x00041900\n\t.word 0x00641823\n\t.word 0x00031880\n\t.word 0x00431023\n\t.word 0x00A22821\n\t.word 0x0C011F3D\n\t.word 0xA6250012\n\t.word 0x8FA30028\n\t.word 0x00000000\n\t.word 0x02030018\n\t.word 0x00001812\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00530018\n\t.word 0x00032B03\n\t.word 0x24A5FFD8\n\t.word 0x00021FC3\n\t.word 0x00005010\n\t.word 0x000A2143\n\t.word 0x00832023\n\t.word 0x00041880\n\t.word 0x00641821\n\t.word 0x00031900\n\t.word 0x00431023\n\t.word 0x00A22821\n\t.word 0x2A420002\n\t.word 0x1440FF8C\n\t.word 0xA6250014\n\t.L801A1BF8:\n\t.word 0x9682000C\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA682000C\n\t.word 0x00021400\n\t.word 0x00021403\n\t.word 0x28420004\n\t.word 0x14400004\n\t.word 0x00001021\n\t.word 0x16C00002\n\t.word 0x00000000\n\t.word 0x24020002\n\t.L801A1C28:\n\t.word 0x8FBF004C\n\t.word 0x8FB60048\n\t.word 0x8FB50044\n\t.word 0x8FB40040\n\t.word 0x8FB3003C\n\t.word 0x8FB20038\n\t.word 0x8FB10034\n\t.word 0x8FB00030\n\t.word 0x27BD0050\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x534 */

__asm__(".globl func_801A1C54\nfunc_801A1C54:\n\t.word 0x27BDFFA8\n\t.word 0xAFB1004C\n\t.word 0x00808821\n\t.word 0x27A40010\n\t.word 0xAFB00048\n\t.word 0x27B00018\n\t.word 0xAFBF0050\n\t.word 0x96220018\n\t.word 0x02002821\n\t.word 0xA7A00012\n\t.word 0xA7A00014\n\t.word 0x0C01049D\n\t.word 0xA7A20010\n\t.word 0x3C028010\n\t.word 0x86230010\n\t.word 0x8442A500\n\t.word 0xAFA00030\n\t.word 0xAFA3002C\n\t.word 0xAFA20034\n\t.word 0x9622001C\n\t.word 0x02002021\n\t.word 0x00021400\n\t.word 0x00021C03\n\t.word 0x00021443\n\t.word 0x00621821\n\t.word 0xAFA30038\n\t.word 0x8622001C\n\t.word 0x27A50038\n\t.word 0xAFA20040\n\t.word 0x0C010159\n\t.word 0xAFA2003C\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x0C02CDA6\n\t.word 0x24040058\n\t.word 0x00403021\n\t.word 0x3C02801D\n\t.word 0x2442B20C\n\t.word 0xACC20000\n\t.word 0x24020800\n\t.word 0xACC2000C\n\t.word 0x240200C3\n\t.word 0xACC00008\n\t.word 0xACC2001C\n\t.word 0x8624000C\n\t.word 0x00000000\n\t.word 0x2882000C\n\t.word 0x1040000A\n\t.word 0x00041880\n\t.word 0x00641821\n\t.word 0x00032100\n\t.word 0x00641821\n\t.word 0x8CC2000C\n\t.word 0x00031840\n\t.word 0x24420800\n\t.word 0x00431023\n\t.word 0x0806875D\n\t.word 0xACC2000C\n\t.L801A1D44:\n\t.word 0x2882002A\n\t.word 0x1440000B\n\t.word 0x3C028010\n\t.word 0x2483FFD6\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x00021900\n\t.word 0x00431021\n\t.word 0x8CC3000C\n\t.word 0x00021040\n\t.word 0x00621821\n\t.word 0xACC3000C\n\t.L801A1D74:\n\t.word 0x3C028010\n\t.L801A1D78:\n\t.word 0x00C02021\n\t.word 0x3C10801D\n\t.word 0x24060004\n\t.word 0x8C45A5E8\n\t.word 0x8E07F45C\n\t.word 0x0C032F1A\n\t.word 0x24A50044\n\t.word 0x24040058\n\t.word 0x0C02CDAE\n\t.word 0xAE02F45C\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x14400010\n\t.word 0x00001021\n\t.word 0x3C030035\n\t.word 0x9625000C\n\t.word 0x96260016\n\t.word 0x96240018\n\t.word 0x9627001A\n\t.word 0x24A50001\n\t.word 0x00051400\n\t.word 0x0062102A\n\t.word 0x00021040\n\t.word 0x96230010\n\t.word 0x00872021\n\t.word 0xA6240018\n\t.word 0xA625000C\n\t.word 0x00661821\n\t.word 0xA6230010\n\t.L801A1DF4:\n\t.word 0x8FBF0050\n\t.word 0x8FB1004C\n\t.word 0x8FB00048\n\t.word 0x27BD0058\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1B8 */

__asm__(".globl func_801A1E0C\nfunc_801A1E0C:\n\t.word 0x27BDFFD0\n\t.word 0xAFB50024\n\t.word 0x0080A821\n\t.word 0x240400B4\n\t.word 0xAFBF002C\n\t.word 0xAFB60028\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0x0C02CDA6\n\t.word 0xAFB00010\n\t.word 0x0000B021\n\t.word 0x02C09821\n\t.word 0x3C14801D\n\t.word 0x3C03801D\n\t.word 0x2463F468\n\t.word 0x00608021\n\t.word 0x26120008\n\t.word 0x00408821\n\t.word 0x3C02801D\n\t.word 0x2442AEB4\n\t.word 0xAE220000\n\t.word 0xA6200024\n\t.L801A1E6C:\n\t.word 0x86A3000E\n\t.word 0x8E020000\n\t.word 0x00000000\n\t.word 0x00431024\n\t.word 0x10400023\n\t.word 0x02402021\n\t.word 0x96020004\n\t.word 0x00000000\n\t.word 0xA6220004\n\t.word 0x96060006\n\t.word 0x00000000\n\t.word 0x00063400\n\t.word 0x00062C03\n\t.word 0x00063503\n\t.word 0x0C0325B9\n\t.word 0x00063023\n\t.word 0x02202021\n\t.word 0x24060002\n\t.word 0x3C028010\n\t.word 0x8C45A5E8\n\t.word 0x8E87F45C\n\t.word 0x0C032784\n\t.word 0x24A50044\n\t.word 0x3C03800F\n\t.word 0x8C63EC5C\n\t.word 0x00000000\n\t.word 0x30630201\n\t.word 0x1460000C\n\t.word 0xAE82F45C\n\t.word 0x96020004\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA6020004\n\t.word 0x86220028\n\t.word 0x00000000\n\t.word 0x04410003\n\t.word 0x00000000\n\t.word 0x080687C3\n\t.word 0xAE000000\n\t.L801A1F08:\n\t.word 0x26D60001\n\t.L801A1F0C:\n\t.word 0x26100018\n\t.word 0x26730001\n\t.word 0x2A620064\n\t.word 0x1440FFD4\n\t.word 0x26520018\n\t.word 0x0C02CDAE\n\t.word 0x240400B4\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x14400072\n\t.word 0x00001021\n\t.word 0x96A2000C\n\t.word 0x00000000\n\t.word 0x2C42000E\n\t.word 0x10400061\n\t.word 0x3C02801D\n\t.word 0x00009821\n\t.word 0x2452F468\n\t.word 0x3C111062\n\t.word 0x36314DD3\n\t.L801A1F64:\n\t.word 0x00001821\n\t.word 0x02402021\n\t.L801A1F6C:\n\t.word 0x8C820000\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x28620064\n\t.word 0x24630001\n\t.word 0x28620064\n\t.word 0x1440FFF9\n\t.word 0x24840018\n\t.word 0x28620064\n\t.L801A1F90:\n\t.word 0x10400050\n\t.word 0x00000000\n\t.word 0x00038040\n\t.word 0x02038021\n\t.word 0x001080C0\n\t.word 0x86A2000E\n\t.word 0x02128021\n\t.word 0xA6000004\n\t.word 0x0C011F3D\n\t.word 0xAE020000\n\t.word 0x3C0338E3\n\t.word 0x34638E39\n\t.word 0x00430018\n\t.word 0x00021FC3\n\t.word 0x00004010\n\t.word 0x00082243\n\t.word 0x00832023\n\t.word 0x000418C0\n\t.word 0x00641821\n\t.word 0x00031A00\n\t.word 0x00431023\n\t.word 0x24420300\n\t.word 0xA6020006\n\t.word 0x8AA20013\n\t.word 0x9AA20010\n\t.word 0x8AA30017\n\t.word 0x9AA30014\n\t.word 0xAA02000B\n\t.word 0xBA020008\n\t.word 0xAA03000F\n\t.word 0xBA03000C\n\t.word 0x0C011F3D\n\t.word 0x26730001\n\t.word 0x00510018\n\t.word 0x96050008\n\t.word 0x00021FC3\n\t.word 0x24A5FE0C\n\t.word 0x00004010\n\t.word 0x00082183\n\t.word 0x00832023\n\t.word 0x00041940\n\t.word 0x00641823\n\t.word 0x00031880\n\t.word 0x00641821\n\t.word 0x000318C0\n\t.word 0x00431023\n\t.word 0x00A22821\n\t.word 0x0C011F3D\n\t.word 0xA6050008\n\t.word 0x00510018\n\t.word 0x9605000A\n\t.word 0x00021FC3\n\t.word 0x24A5FE0C\n\t.word 0x00004010\n\t.word 0x00082183\n\t.word 0x00832023\n\t.word 0x00041940\n\t.word 0x00641823\n\t.word 0x00031880\n\t.word 0x00641821\n\t.word 0x000318C0\n\t.word 0x00431023\n\t.word 0x00A22821\n\t.word 0x0C011F3D\n\t.word 0xA605000A\n\t.word 0x00510018\n\t.word 0x9605000C\n\t.word 0x00021FC3\n\t.word 0x24A5FE0C\n\t.word 0x00004010\n\t.word 0x00082183\n\t.word 0x00832023\n\t.word 0x00041940\n\t.word 0x00641823\n\t.word 0x00031880\n\t.word 0x00641821\n\t.word 0x000318C0\n\t.word 0x00431023\n\t.word 0x00A22821\n\t.word 0x1A60FFA5\n\t.word 0xA605000C\n\t.L801A20D4:\n\t.word 0x96A2000C\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA6A2000C\n\t.word 0x00021400\n\t.word 0x00021403\n\t.word 0x28420004\n\t.word 0x14400004\n\t.word 0x00001021\n\t.word 0x16C00002\n\t.word 0x00000000\n\t.word 0x24020002\n\t.L801A2104:\n\t.word 0x8FBF002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x324 */

__asm__(".globl func_801A2130\nfunc_801A2130:\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x27BDFFD0\n\t.word 0xAFB50024\n\t.word 0x0080A821\n\t.word 0xAFBF002C\n\t.word 0xAFB60028\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0x30420201\n\t.word 0x144000F8\n\t.word 0xAFB00010\n\t.word 0x86B0000C\n\t.word 0x24020001\n\t.word 0x16020060\n\t.word 0x3C02801D\n\t.word 0x2454F448\n\t.word 0x02802021\n\t.word 0x3C05801A\n\t.word 0x0C02CAA1\n\t.word 0x24A50FF4\n\t.word 0x00409021\n\t.word 0x3C04800F\n\t.word 0x3C02801D\n\t.word 0x8C43E610\n\t.word 0x2484F2D0\n\t.word 0xA640000C\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x00442021\n\t.word 0x94820000\n\t.word 0x00000000\n\t.word 0x30420004\n\t.word 0xA642001A\n\t.word 0x86B3000C\n\t.word 0x00000000\n\t.word 0x16700047\n\t.word 0x240500F1\n\t.word 0x00003021\n\t.word 0x0C02CE58\n\t.word 0x26A70010\n\t.word 0x02802021\n\t.word 0x3C10801A\n\t.word 0x26101160\n\t.word 0x0C02CAA1\n\t.word 0x02002821\n\t.word 0x00409021\n\t.word 0xA640000C\n\t.word 0xA653000E\n\t.word 0x8AA20013\n\t.word 0x9AA20010\n\t.word 0x8AA30017\n\t.word 0x9AA30014\n\t.word 0xAA420013\n\t.word 0xBA420010\n\t.word 0xAA430017\n\t.word 0xBA430014\n\t.word 0x02802021\n\t.word 0x02002821\n\t.word 0x0C02CAA1\n\t.word 0xA6400018\n\t.word 0x00409021\n\t.word 0x24110002\n\t.word 0xA640000C\n\t.word 0xA651000E\n\t.word 0x8AA20013\n\t.word 0x9AA20010\n\t.word 0x8AA30017\n\t.word 0x9AA30014\n\t.word 0xAA420013\n\t.word 0xBA420010\n\t.word 0xAA430017\n\t.word 0xBA430014\n\t.word 0x02802021\n\t.word 0x3C10801A\n\t.word 0x26101720\n\t.word 0x02002821\n\t.word 0x0C02CAA1\n\t.word 0xA6510018\n\t.word 0x00409021\n\t.word 0xA640000C\n\t.word 0xA653000E\n\t.word 0x8AA20013\n\t.word 0x9AA20010\n\t.word 0x8AA30017\n\t.word 0x9AA30014\n\t.word 0xAA420013\n\t.word 0xBA420010\n\t.word 0xAA430017\n\t.word 0xBA430014\n\t.word 0x02802021\n\t.word 0x02002821\n\t.word 0x24020004\n\t.word 0x0C02CAA1\n\t.word 0xA6420018\n\t.word 0x00409021\n\t.word 0xA640000C\n\t.word 0xA651000E\n\t.word 0x8AA20013\n\t.word 0x9AA20010\n\t.word 0x8AA30017\n\t.word 0x9AA30014\n\t.word 0xAA420013\n\t.word 0xBA420010\n\t.word 0xAA430017\n\t.word 0xBA430014\n\t.word 0x24020006\n\t.word 0xA6420018\n\t.L801A22F4:\n\t.word 0x86A3000C\n\t.word 0x24020008\n\t.word 0x14620030\n\t.word 0x2402001B\n\t.word 0x3C02801D\n\t.word 0x2451F448\n\t.word 0x02202021\n\t.word 0x3C02801A\n\t.word 0x24501C54\n\t.word 0x0C02CAA1\n\t.word 0x02002821\n\t.word 0x00409021\n\t.word 0x2414FE70\n\t.word 0x2402000A\n\t.word 0x24130B00\n\t.word 0xA640000C\n\t.word 0xA6540010\n\t.word 0xA6420016\n\t.word 0x0C011F3D\n\t.word 0xA653001C\n\t.word 0x00401821\n\t.word 0x04610002\n\t.word 0x02202021\n\t.word 0x24620FFF\n\t.L801A2354:\n\t.word 0x02002821\n\t.word 0x00021303\n\t.word 0x00021300\n\t.word 0x00621023\n\t.word 0xA6420018\n\t.word 0x2402001E\n\t.word 0x0C02CAA1\n\t.word 0xA642001A\n\t.word 0x00409021\n\t.word 0x24020006\n\t.word 0xA640000C\n\t.word 0xA6540010\n\t.word 0xA6420016\n\t.word 0x0C011F3D\n\t.word 0xA653001C\n\t.word 0x00401821\n\t.word 0x04610003\n\t.word 0x00021303\n\t.word 0x24620FFF\n\t.word 0x00021303\n\t.L801A23A4:\n\t.word 0x00021300\n\t.word 0x00621023\n\t.word 0xA6420018\n\t.word 0x2402000F\n\t.word 0xA642001A\n\t.word 0x86A3000C\n\t.word 0x2402001B\n\t.L801A23C0:\n\t.word 0x14620030\n\t.word 0x3C03801D\n\t.word 0x8C62E608\n\t.word 0x00000000\n\t.word 0x8C420004\n\t.word 0x00000000\n\t.word 0x90420010\n\t.word 0x00000000\n\t.word 0x10400028\n\t.word 0x00008821\n\t.word 0x0060A021\n\t.word 0x3C02800F\n\t.word 0x2456F2D0\n\t.word 0x02209821\n\t.L801A23F8:\n\t.word 0x3C04801D\n\t.word 0x8E82E608\n\t.word 0x2484F448\n\t.word 0x8C420004\n\t.word 0x3C05801A\n\t.word 0x8C420008\n\t.word 0x00000000\n\t.word 0x02621021\n\t.word 0x90500000\n\t.word 0x0C02CAA1\n\t.word 0x24A51E0C\n\t.word 0x00409021\n\t.word 0x240500F1\n\t.word 0x00003021\n\t.word 0x26470010\n\t.word 0x24020004\n\t.word 0x02221004\n\t.word 0xA640000C\n\t.word 0xA642000E\n\t.word 0x00102080\n\t.word 0x00902021\n\t.word 0x000420C0\n\t.word 0x00902023\n\t.word 0x00042080\n\t.word 0x0C02CE58\n\t.word 0x00962021\n\t.word 0x8E82E608\n\t.word 0x00000000\n\t.word 0x8C420004\n\t.word 0x00000000\n\t.word 0x90420010\n\t.word 0x26310001\n\t.word 0x0222102A\n\t.word 0x1440FFDE\n\t.word 0x26730018\n\t.L801A2484:\n\t.word 0x86A3000C\n\t.word 0x2402001E\n\t.word 0x14620009\n\t.word 0x3C02801D\n\t.word 0x8C42E608\n\t.word 0x00000000\n\t.word 0x8C420004\n\t.word 0x00000000\n\t.word 0x8C440008\n\t.word 0x90450010\n\t.word 0x0C030036\n\t.word 0x00000000\n\t.L801A24B4:\n\t.word 0x86A4000C\n\t.word 0x00000000\n\t.word 0x28820011\n\t.word 0x10400003\n\t.word 0x2882002A\n\t.word 0x08068939\n\t.word 0x000421C0\n\t.L801A24D0:\n\t.word 0x14400006\n\t.word 0x2484FFD6\n\t.word 0x00042200\n\t.word 0x24020800\n\t.word 0x00442023\n\t.L801A24E4:\n\t.word 0x0C031B6D\n\t.word 0x00002821\n\t.L801A24EC:\n\t.word 0x86A3000C\n\t.word 0x24020001\n\t.word 0x14620005\n\t.word 0x3C04801D\n\t.word 0x2484E474\n\t.word 0x00002821\n\t.word 0x0C0311D9\n\t.word 0x24060080\n\t.L801A250C:\n\t.word 0x96A2000C\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA6A2000C\n\t.word 0x00021400\n\t.word 0x00021403\n\t.word 0x28420033\n\t.word 0x14400007\n\t.word 0x00001021\n\t.word 0x00002021\n\t.word 0x0C031B6D\n\t.word 0x00802821\n\t.word 0x08068952\n\t.word 0x24020002\n\t.L801A2544:\n\t.word 0x00001021\n\t.L801A2548:\n\t.word 0x8FBF002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x444 */

extern u8 *D_801CF45C__a2574 __asm__("D_801CF45C");
extern s32 func_800B2B68(void *);

s32 func_801A2574(func_801A0000_Alloc *task) {
    s32 done;

    D_801CF45C__a2574 = (u8 *)((task->unkC & 1) ? D_801CF458 + 0xC000 : D_801CF458);
    done = (func_800B2B68(D_801CF448) == 0) * 2;
    task->unkC++;
    return done;
}
