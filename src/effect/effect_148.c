/**
 * @file effect_148.c
 * @brief Meltdown
 */
#include "common.h"
#include "battle.h"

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
    u8 pad10[0x10];
    u16 unk20;
    u16 unk22;
} func_801A0000_Alloc;

extern void func_800B2A00(void *, void *, s32, s32);
extern void *func_800B2A84(void *, s32);
extern void func_800BB084(u8 *);
extern void func_800C3BE0(u8 *);
extern void func_801A35D4(void);
extern s32 func_801A3B18(u8 *);
extern u8 D_801A3B84[];
extern u8 D_801A48A4[];
extern func_801A0000_arg0 *D_801B94B0;
extern s32 D_801B94B4;
extern s32 D_801B94B8;
extern u8 D_801B94C0[];
extern u8 D_801B94D0[];
extern u8 D_801B94E0[];
extern u8 D_801BA2F0[];

void *func_801A0000(func_801A0000_arg0 *arg0) {
    func_801A0000_Alloc *alloc;

    D_801B94B0 = arg0;
    D_801B94B4 = arg0->anims->parts->unk000;
    D_801B94B8 = arg0->slot;
    func_800B2A00(D_801B94D0, D_801B94C0, 0x10, 1);
    ((func_801A0000_Alloc *)func_800B2A84(D_801B94D0, (s32)func_801A3B18))->unkC = 0;
    func_800B2A00(D_801BA2F0, D_801B94E0, 0x24, 100);
    alloc = func_800B2A84(D_801BA2F0, (s32)func_801A35D4);
    alloc->unkC = 0;
    alloc->unkE = 0;
    alloc->unk20 = D_801B94B0->anims->parts->unk000;
    alloc->unk22 = D_801B94B0->anims->unk000;
    if (!(D_801B94B0->flags & 1)) {
        func_800C3BE0(D_801A3B84);
        func_800BB084(D_801A48A4);
    }
    return D_801B94D0;
}

__asm__(".globl func_801A012C\nfunc_801A012C:\n\t.word 0x27BDFFF8\n\t.word 0x00805821\n\t.word 0x00A0C821\n\t.word 0xAFB00000\n\t.word 0x8D6E0000\n\t.word 0x95620008\n\t.word 0x8D6F0004\n\t.word 0x10400066\n\t.word 0x00006821\n\t.word 0x3C1800FF\n\t.word 0x3718FFFF\n\t.word 0x3C10FF00\n\t.word 0x25C90004\n\t.word 0x24EA001C\n\t.L801A0164:\n\t.word 0x95C40000\n\t.word 0x9523FFFE\n\t.word 0x95220000\n\t.word 0x30840FFF\n\t.word 0x000420C0\n\t.word 0x01E42021\n\t.word 0x30630FFF\n\t.word 0x000318C0\n\t.word 0x01E31821\n\t.word 0x30420FFF\n\t.word 0x000210C0\n\t.word 0x01E21021\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x3C0501FF\n\t.word 0x34A5FFFF\n\t.word 0x3C020700\n\t.word 0x3C030200\n\t.word 0x3C042400\n\t.word 0xACE20000\n\t.word 0x8D280008\n\t.word 0x8D62001C\n\t.word 0x01031824\n\t.word 0x00641825\n\t.word 0x00431025\n\t.word 0xAD42FFE8\n\t.word 0x8D220004\n\t.word 0x01052824\n\t.word 0xAD45FFF8\n\t.word 0xAD42FFF0\n\t.word 0x25620050\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8D620050\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x1440002C\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x25620044\n\t.word 0xE8580000\n\t.word 0x8D620044\n\t.word 0x00000000\n\t.word 0x18400023\n\t.word 0x24E40008\n\t.word 0x24E30010\n\t.word 0x24E20018\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B58002D\n\t.word 0x85220002\n\t.word 0x00000000\n\t.word 0xAD420000\n\t.word 0x2562004C\n\t.word 0xE8470000\n\t.word 0x254A0020\n\t.word 0x8D62004C\n\t.word 0x8CE30000\n\t.word 0x00C21007\n\t.word 0x00021080\n\t.word 0x00591021\n\t.word 0x8C420000\n\t.word 0x00701824\n\t.word 0x00581024\n\t.word 0x00621825\n\t.word 0xACE30000\n\t.word 0x8D63004C\n\t.word 0x00F82024\n\t.word 0x00C31807\n\t.word 0x00031880\n\t.word 0x00791821\n\t.word 0x8C620000\n\t.word 0x24E70020\n\t.word 0x00501024\n\t.word 0x00441025\n\t.word 0xAC620000\n\t.L801A02C8:\n\t.word 0x25AD0001\n\t.word 0x25290010\n\t.word 0x95620008\n\t.word 0x00000000\n\t.word 0x01A2102A\n\t.word 0x1440FFA1\n\t.word 0x25CE0010\n\t.L801A02E4:\n\t.word 0x9562000A\n\t.word 0x00000000\n\t.word 0x10400073\n\t.word 0x00006821\n\t.word 0x3C1800FF\n\t.word 0x3718FFFF\n\t.word 0x3C10FF00\n\t.word 0x25CA0010\n\t.word 0x24E90020\n\t.L801A0308:\n\t.word 0x95C40000\n\t.word 0x9543FFF2\n\t.word 0x9542FFF4\n\t.word 0x30840FFF\n\t.word 0x000420C0\n\t.word 0x01E42021\n\t.word 0x30630FFF\n\t.word 0x000318C0\n\t.word 0x01E31821\n\t.word 0x30420FFF\n\t.word 0x000210C0\n\t.word 0x01E21021\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x3C0501FF\n\t.word 0x34A5FFFF\n\t.word 0x3C020900\n\t.word 0x3C030200\n\t.word 0x3C042C00\n\t.word 0xACE20000\n\t.word 0x8D48FFFC\n\t.word 0x8D62001C\n\t.word 0x01031824\n\t.word 0x00641825\n\t.word 0x00431025\n\t.word 0xAD22FFE4\n\t.word 0x8D42FFF8\n\t.word 0x01052824\n\t.word 0xAD25FFF4\n\t.word 0xAD22FFEC\n\t.word 0x25620050\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8D620050\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x14400039\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x25620044\n\t.word 0xE8580000\n\t.word 0x8D620044\n\t.word 0x00000000\n\t.word 0x18400030\n\t.word 0x24E40008\n\t.word 0x24E30010\n\t.word 0x24E20018\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x9542FFF6\n\t.word 0x00000000\n\t.word 0x30420FFF\n\t.word 0x000210C0\n\t.word 0x01E21021\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x8D420000\n\t.word 0x00000000\n\t.word 0xAD22FFFC\n\t.word 0x00021403\n\t.word 0xAD220004\n\t.word 0xE92E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B68002E\n\t.word 0x2562004C\n\t.word 0xE8470000\n\t.word 0x25290028\n\t.word 0x8D62004C\n\t.word 0x8CE30000\n\t.word 0x00C21007\n\t.word 0x00021080\n\t.word 0x00591021\n\t.word 0x8C420000\n\t.word 0x00701824\n\t.word 0x00581024\n\t.word 0x00621825\n\t.word 0xACE30000\n\t.word 0x8D63004C\n\t.word 0x00F82024\n\t.word 0x00C31807\n\t.word 0x00031880\n\t.word 0x00791821\n\t.word 0x8C620000\n\t.word 0x24E70028\n\t.word 0x00501024\n\t.word 0x00441025\n\t.word 0xAC620000\n\t.L801A04A0:\n\t.word 0x25AD0001\n\t.word 0x254A0014\n\t.word 0x9562000A\n\t.word 0x00000000\n\t.word 0x01A2102A\n\t.word 0x1440FF94\n\t.word 0x25CE0014\n\t.L801A04BC:\n\t.word 0x00E01021\n\t.word 0x8FB00000\n\t.word 0x27BD0008\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x3A4 */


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
    /* 0xC */ u8 pad[0x40];
    /* 0x4C */ s32 otz;
} Ctx;

s32 *func_801A04D0__impl(Ctx *arg0, u32 *arg1, s32 arg2, s32 *arg3) __asm__("func_801A04D0");

s32 *func_801A04D0__impl(Ctx *arg0, u32 *arg1, s32 arg2, s32 *arg3) {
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

__asm__(".globl func_801A079C\nfunc_801A079C:\n\t.word 0x27BDFFC8\n\t.word 0xAFB50024\n\t.word 0x0080A821\n\t.word 0xAFB00010\n\t.word 0x00A08021\n\t.word 0xAFB60028\n\t.word 0x00C0B021\n\t.word 0xAFB7002C\n\t.word 0x00E0B821\n\t.word 0x8FA70048\n\t.word 0x26020074\n\t.word 0xAFBF0030\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0x8C4D0004\n\t.word 0x8C4C0000\n\t.word 0x000D7403\n\t.word 0x48CC4000\n\t.word 0x48CD4800\n\t.word 0x48CE6800\n\t.word 0x00009021\n\t.word 0x8EB10004\n\t.word 0x8EA20000\n\t.word 0x8E340000\n\t.word 0x26310004\n\t.word 0x1A8000EF\n\t.word 0x24530010\n\t.L801A0810:\n\t.word 0x8EA30004\n\t.word 0x8E220000\n\t.word 0x00000000\n\t.word 0x00623021\n\t.word 0x24020001\n\t.word 0x8E030020\n\t.word 0x02421004\n\t.word 0x00621824\n\t.word 0x106000E1\n\t.word 0x26310004\n\t.word 0x84CF0000\n\t.word 0x24C60002\n\t.word 0x8E090004\n\t.word 0x19E000B3\n\t.word 0x00005821\n\t.L801A084C:\n\t.word 0x84C30000\n\t.word 0x24C60002\n\t.word 0x00031040\n\t.word 0x00431021\n\t.word 0x00021100\n\t.word 0x02621021\n\t.word 0x24420010\n\t.word 0x8C4C0000\n\t.word 0x8C4D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8C4C0008\n\t.word 0x8C4D000C\n\t.word 0x8C4E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x8C4C0014\n\t.word 0x8C4D0018\n\t.word 0x48CC2800\n\t.word 0x8C4E001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x84CA0000\n\t.word 0x00000000\n\t.word 0x19400094\n\t.word 0x24C60002\n\t.word 0x25280002\n\t.L801A08BC:\n\t.word 0x94CC0000\n\t.word 0x94CD0002\n\t.word 0x94CE0004\n\t.word 0x000D6C00\n\t.word 0x018D6025\n\t.word 0x488C0000\n\t.word 0x488E0800\n\t.word 0x24C60006\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0x254AFFFF\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA52C0000\n\t.word 0xA52D0002\n\t.word 0x31CEFFFF\n\t.word 0xAD2E0004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A4BE012\n\t.word 0x95230000\n\t.word 0x9602007C\n\t.word 0x00000000\n\t.word 0x00621823\n\t.word 0xA6030054\n\t.word 0x86020054\n\t.word 0x00000000\n\t.word 0x00420018\n\t.word 0x95030000\n\t.word 0x9602007E\n\t.word 0x00000000\n\t.word 0x00621823\n\t.word 0xA6030056\n\t.word 0x00002812\n\t.word 0x86020056\n\t.word 0x00000000\n\t.word 0x00420018\n\t.word 0x95030002\n\t.word 0x96020080\n\t.word 0x00000000\n\t.word 0x00621823\n\t.word 0x00002012\n\t.word 0x00031400\n\t.word 0x00021403\n\t.word 0x00420018\n\t.word 0xA6030058\n\t.word 0x8E030040\n\t.word 0x00A41021\n\t.word 0x0000C812\n\t.word 0x00592821\n\t.word 0x00A3102A\n\t.word 0x10400059\n\t.word 0x3C020009\n\t.word 0x3442C3FF\n\t.word 0x0045102A\n\t.word 0x14400004\n\t.word 0x00051300\n\t.word 0x3C050009\n\t.word 0x34A5C400\n\t.word 0x00051300\n\t.L801A09B4:\n\t.word 0x0043001A\n\t.word 0x14600002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801A09C4:\n\t.word 0x2401FFFF\n\t.word 0x14610004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801A09DC:\n\t.word 0x00001012\n\t.word 0x8E03003C\n\t.word 0x00000000\n\t.word 0x00430018\n\t.word 0x2602002C\n\t.word 0x0000C012\n\t.word 0x00182A43\n\t.word 0x480CC800\n\t.word 0x00000000\n\t.word 0x000C6300\n\t.word 0xAC4C0000\n\t.word 0x8E020030\n\t.word 0x8E04002C\n\t.word 0x8E030034\n\t.word 0x00441023\n\t.word 0x0043001A\n\t.word 0x14600002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801A0A28:\n\t.word 0x2401FFFF\n\t.word 0x14610004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801A0A40:\n\t.word 0x00001012\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00450018\n\t.word 0x0000C012\n\t.word 0x00181303\n\t.word 0x04410003\n\t.word 0xAE020038\n\t.word 0x00021023\n\t.word 0xAE020038\n\t.L801A0A68:\n\t.word 0x8E020038\n\t.word 0x00000000\n\t.word 0x28423A99\n\t.word 0x14400002\n\t.word 0x24023A98\n\t.word 0xAE020038\n\t.L801A0A80:\n\t.word 0x86030074\n\t.word 0x8E020038\n\t.word 0x00000000\n\t.word 0x00430018\n\t.word 0x95230000\n\t.word 0x0000C012\n\t.word 0x00181303\n\t.word 0x00621823\n\t.word 0xA5230000\n\t.word 0x86030076\n\t.word 0x8E020038\n\t.word 0x00000000\n\t.word 0x00430018\n\t.word 0x95030000\n\t.word 0x0000C012\n\t.word 0x00181303\n\t.word 0x00621823\n\t.word 0xA5030000\n\t.word 0x86030078\n\t.word 0x8E020038\n\t.word 0x00000000\n\t.word 0x00430018\n\t.word 0x85040000\n\t.word 0x95020002\n\t.word 0x0000C012\n\t.word 0x00181B03\n\t.word 0x00431023\n\t.word 0x18800002\n\t.word 0xA5020002\n\t.word 0xA5000000\n\t.L801A0AF8:\n\t.word 0x25080008\n\t.word 0x1D40FF6F\n\t.word 0x25290008\n\t.L801A0B04:\n\t.word 0x256B0001\n\t.word 0x016F102A\n\t.word 0x1440FF4F\n\t.word 0x00000000\n\t.L801A0B14:\n\t.word 0x24C30003\n\t.word 0x2402FFFC\n\t.word 0x00623024\n\t.word 0x94C20000\n\t.word 0x24C60002\n\t.word 0x3C18800F\n\t.word 0x271802C8\n\t.word 0xA6020008\n\t.word 0x94C20000\n\t.word 0x24C60002\n\t.word 0xA602000A\n\t.word 0x94C20000\n\t.word 0x24C60002\n\t.word 0xA602000C\n\t.word 0x94C20000\n\t.word 0x24C60006\n\t.word 0xAE060000\n\t.word 0xA602000E\n\t.word 0x8F0C0000\n\t.word 0x8F0D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8F0C0008\n\t.word 0x8F0D000C\n\t.word 0x8F0E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x3C18800F\n\t.word 0x271802C8\n\t.word 0x8F0C0014\n\t.word 0x8F0D0018\n\t.word 0x48CC2800\n\t.word 0x8F0E001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x02002021\n\t.word 0x02C02821\n\t.word 0x0C06804B\n\t.word 0x02E03021\n\t.word 0x00403821\n\t.L801A0BB8:\n\t.word 0x26520001\n\t.word 0x0254102A\n\t.word 0x1440FF13\n\t.word 0x00000000\n\t.L801A0BC8:\n\t.word 0x00E01021\n\t.word 0x8FBF0030\n\t.word 0x8FB7002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0038\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x460 */

__asm__(".globl func_801A0BFC\nfunc_801A0BFC:\n\t.word 0x27BDFFC8\n\t.word 0xAFB1001C\n\t.word 0x00808821\n\t.word 0xAFB30024\n\t.word 0x00A09821\n\t.word 0xAFBF0030\n\t.word 0xAFB5002C\n\t.word 0xAFB40028\n\t.word 0xAFB20020\n\t.word 0xAFB00018\n\t.word 0x96620000\n\t.word 0x00000000\n\t.word 0x30420020\n\t.word 0x1440000A\n\t.word 0x26720060\n\t.word 0x02602021\n\t.word 0x24060010\n\t.word 0x3C028010\n\t.word 0x3C108010\n\t.word 0x8C45A5E8\n\t.word 0x8E07A5F0\n\t.word 0x0C02F018\n\t.word 0x24A54064\n\t.word 0xAE02A5F0\n\t.L801A0C5C:\n\t.word 0x3C04800F\n\t.word 0x248402C8\n\t.word 0x26700040\n\t.word 0x02002821\n\t.word 0x26340084\n\t.word 0x0C00FF09\n\t.word 0x02803021\n\t.word 0x02402021\n\t.word 0x0C02F46D\n\t.word 0x02002821\n\t.word 0x24020140\n\t.word 0xA6220018\n\t.word 0x3C02800F\n\t.word 0x8C43085C\n\t.word 0x240200D8\n\t.word 0xA6200014\n\t.word 0xA6200016\n\t.word 0xA622001A\n\t.word 0xAE230004\n\t.word 0x8E620028\n\t.word 0x02202821\n\t.word 0xAE22001C\n\t.word 0x8E62007C\n\t.word 0x3C108010\n\t.word 0xAE220020\n\t.word 0x92620007\n\t.word 0x3C158010\n\t.word 0xA222002A\n\t.word 0xA2220029\n\t.word 0xA2220028\n\t.word 0x3C028010\n\t.word 0x8C42A4FC\n\t.word 0x8E03A5F0\n\t.word 0x8EA6A5E8\n\t.word 0x24070002\n\t.word 0xAE220010\n\t.word 0xAFA30010\n\t.word 0x8E440004\n\t.word 0x0C0681E7\n\t.word 0x24C60044\n\t.word 0x02402021\n\t.word 0x0C02F108\n\t.word 0xAE02A5F0\n\t.word 0x8E640078\n\t.word 0x00000000\n\t.word 0x10800015\n\t.word 0x00000000\n\t.word 0x96620000\n\t.word 0x00000000\n\t.word 0x30420200\n\t.word 0x14400010\n\t.word 0x00809021\n\t.word 0x02802821\n\t.word 0x2402FFFF\n\t.word 0x0C02F46D\n\t.word 0xAE220020\n\t.word 0x02202821\n\t.word 0x8E02A5F0\n\t.word 0x8EA6A5E8\n\t.word 0x24070004\n\t.word 0xAFA20010\n\t.word 0x8E440004\n\t.word 0x0C02EC6D\n\t.word 0x24C60044\n\t.word 0x02402021\n\t.word 0x0C02F108\n\t.word 0xAE02A5F0\n\t.L801A0D68:\n\t.word 0x8FBF0030\n\t.word 0x8FB5002C\n\t.word 0x8FB40028\n\t.word 0x8FB30024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0038\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x194 */

__asm__(".globl func_801A0D90\nfunc_801A0D90:\n\t.word 0x27BDFFF0\n\t.word 0x00804021\n\t.word 0xAFB10004\n\t.word 0x00A08821\n\t.word 0xAFB20008\n\t.word 0x00C09021\n\t.word 0x0000C821\n\t.word 0xAFB3000C\n\t.word 0xAFB00000\n\t.word 0x8D030024\n\t.word 0x8D0F0004\n\t.word 0x850E001C\n\t.word 0x850D001E\n\t.word 0x24620004\n\t.word 0x8C660000\n\t.word 0x0040C021\n\t.word 0x18C000EB\n\t.word 0xAD180024\n\t.word 0x3C0500FF\n\t.word 0x34A5FFFF\n\t.word 0x3C10FF00\n\t.word 0x246B000C\n\t.word 0x24E90024\n\t.L801A0DEC:\n\t.word 0x9564FFFC\n\t.word 0x9563FFFE\n\t.word 0x95620000\n\t.word 0x00042080\n\t.word 0x01E42021\n\t.word 0x00031880\n\t.word 0x01E31821\n\t.word 0x00021080\n\t.word 0x01E21021\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x24020009\n\t.word 0xA122FFDF\n\t.word 0x8F020000\n\t.word 0x00000000\n\t.word 0xAD22FFE4\n\t.word 0x8D620004\n\t.word 0x00000000\n\t.word 0xAD22FFEC\n\t.word 0x8D620008\n\t.word 0x00000000\n\t.word 0xAD22FFF4\n\t.word 0x95620002\n\t.word 0x00000000\n\t.word 0xAD22FFFC\n\t.word 0x25020034\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8D020034\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x144000B8\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x8D03006C\n\t.word 0x00000000\n\t.word 0x1060003A\n\t.word 0x25020028\n\t.word 0x9122FFEC\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAD02005C\n\t.word 0x9122FFF4\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAD020060\n\t.word 0x9123FFFC\n\t.word 0x8D02006C\n\t.word 0x8D0A005C\n\t.word 0x00621821\n\t.word 0x29420100\n\t.word 0x10400009\n\t.word 0xAD030064\n\t.word 0x8D040060\n\t.word 0x00000000\n\t.word 0x28820100\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x28620100\n\t.word 0x1440000A\n\t.word 0x00000000\n\t.L801A0F08:\n\t.word 0x8D02005C\n\t.word 0x8D030064\n\t.word 0x004E1023\n\t.word 0xAD02005C\n\t.word 0x8D020060\n\t.word 0x006E1823\n\t.word 0xAD030064\n\t.word 0x080683D9\n\t.word 0x004E1023\n\t.L801A0F2C:\n\t.word 0x05400005\n\t.word 0x00000000\n\t.word 0x04800003\n\t.word 0x00000000\n\t.word 0x0461000A\n\t.word 0x00000000\n\t.L801A0F44:\n\t.word 0x8D02005C\n\t.word 0x8D030064\n\t.word 0x004E1021\n\t.word 0xAD02005C\n\t.word 0x8D020060\n\t.word 0x006E1821\n\t.word 0xAD030064\n\t.word 0x004E1021\n\t.L801A0F64:\n\t.word 0xAD020060\n\t.L801A0F68:\n\t.word 0x9102005C\n\t.word 0x00000000\n\t.word 0xA122FFEC\n\t.word 0x91020060\n\t.word 0x00000000\n\t.word 0xA122FFF4\n\t.word 0x91020064\n\t.word 0x00000000\n\t.word 0xA122FFFC\n\t.word 0x25020028\n\t.L801A0F90:\n\t.word 0xE8580000\n\t.word 0x8D020028\n\t.word 0x00000000\n\t.word 0x04410006\n\t.word 0x24E4000C\n\t.word 0x8D020020\n\t.word 0x00000000\n\t.word 0x30420010\n\t.word 0x1040006E\n\t.word 0x00000000\n\t.L801A0FB8:\n\t.word 0x24E30014\n\t.word 0x24E2001C\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B58002D\n\t.word 0x8D030070\n\t.word 0x00000000\n\t.word 0x1060003A\n\t.word 0x25020030\n\t.word 0x9122FFED\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAD02005C\n\t.word 0x9122FFF5\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAD020060\n\t.word 0x9123FFFD\n\t.word 0x8D020070\n\t.word 0x8D0A005C\n\t.word 0x00621821\n\t.word 0x29420100\n\t.word 0x10400009\n\t.word 0xAD030064\n\t.word 0x8D040060\n\t.word 0x00000000\n\t.word 0x28820100\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x28620100\n\t.word 0x1440000A\n\t.word 0x00000000\n\t.L801A1044:\n\t.word 0x8D02005C\n\t.word 0x8D030064\n\t.word 0x004D1023\n\t.word 0xAD02005C\n\t.word 0x8D020060\n\t.word 0x006D1823\n\t.word 0xAD030064\n\t.word 0x08068428\n\t.word 0x004D1023\n\t.L801A1068:\n\t.word 0x05400005\n\t.word 0x00000000\n\t.word 0x04800003\n\t.word 0x00000000\n\t.word 0x0461000A\n\t.word 0x00000000\n\t.L801A1080:\n\t.word 0x8D02005C\n\t.word 0x8D030064\n\t.word 0x004D1021\n\t.word 0xAD02005C\n\t.word 0x8D020060\n\t.word 0x006D1821\n\t.word 0xAD030064\n\t.word 0x004D1021\n\t.L801A10A0:\n\t.word 0xAD020060\n\t.L801A10A4:\n\t.word 0x9102005C\n\t.word 0x00000000\n\t.word 0xA122FFED\n\t.word 0x91020060\n\t.word 0x00000000\n\t.word 0xA122FFF5\n\t.word 0x91020064\n\t.word 0x00000000\n\t.word 0xA122FFFD\n\t.word 0x25020030\n\t.L801A10CC:\n\t.word 0xE8470000\n\t.word 0x8D020020\n\t.word 0x00000000\n\t.word 0x30420040\n\t.word 0x10400009\n\t.word 0x24E20008\n\t.word 0xC8460000\n\t.word 0x8D13000C\n\t.word 0x00000000\n\t.word 0x48934000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A780010\n\t.word 0xE8560000\n\t.L801A1104:\n\t.word 0x8D020074\n\t.word 0x00000000\n\t.word 0xAD22FFE0\n\t.word 0x8D020078\n\t.word 0x00E52024\n\t.word 0xAD220000\n\t.word 0x8D020030\n\t.word 0x8CE30000\n\t.word 0x02421007\n\t.word 0x00021080\n\t.word 0x00511021\n\t.word 0x8C420000\n\t.word 0x00701824\n\t.word 0x00451024\n\t.word 0x00621825\n\t.word 0xACE30000\n\t.word 0x8D030030\n\t.word 0x25290028\n\t.word 0x02431807\n\t.word 0x00031880\n\t.word 0x00711821\n\t.word 0x8C620000\n\t.word 0x24E70028\n\t.word 0x00501024\n\t.word 0x00441025\n\t.word 0xAC620000\n\t.L801A116C:\n\t.word 0x27390001\n\t.word 0x256B0014\n\t.word 0x0326102A\n\t.word 0x1440FF1C\n\t.word 0x27180014\n\t.L801A1180:\n\t.word 0xAD180024\n\t.word 0x00E01021\n\t.word 0x8FB3000C\n\t.word 0x8FB20008\n\t.word 0x8FB10004\n\t.word 0x8FB00000\n\t.word 0x27BD0010\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x414 */

__asm__(".globl func_801A11A4\nfunc_801A11A4:\n\t.word 0x27BDFFE8\n\t.word 0x00804021\n\t.word 0xAFB20008\n\t.word 0x00A09021\n\t.word 0xAFB3000C\n\t.word 0x00C09821\n\t.word 0x00002821\n\t.word 0xAFB40010\n\t.word 0xAFB10004\n\t.word 0xAFB00000\n\t.word 0x8D030024\n\t.word 0x8D180004\n\t.word 0x850F001C\n\t.word 0x850E001E\n\t.word 0x24620004\n\t.word 0x8C700000\n\t.word 0x0040C821\n\t.word 0x1A00011C\n\t.word 0xAD190024\n\t.word 0x3C0600FF\n\t.word 0x34C6FFFF\n\t.word 0x3C11FF00\n\t.word 0x246D000E\n\t.word 0x24E9002C\n\t.L801A1204:\n\t.word 0x95A4FFFA\n\t.word 0x95A3FFFC\n\t.word 0x95A2FFFE\n\t.word 0x00042080\n\t.word 0x03042021\n\t.word 0x00031880\n\t.word 0x03031821\n\t.word 0x00021080\n\t.word 0x03021021\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x2402000B\n\t.word 0xA122FFD7\n\t.word 0x8F220000\n\t.word 0x00000000\n\t.word 0xAD22FFDC\n\t.word 0x8DA20002\n\t.word 0x00000000\n\t.word 0xAD22FFE4\n\t.word 0x8DA20006\n\t.word 0x00000000\n\t.word 0xAD22FFEC\n\t.word 0x8DA2000A\n\t.word 0x00000000\n\t.word 0xAD22FFF4\n\t.word 0x00021402\n\t.word 0xAD22FFFC\n\t.word 0x25020034\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8D020034\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x144000E7\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x8D03006C\n\t.word 0x00000000\n\t.word 0x1060004C\n\t.word 0x25020028\n\t.word 0x9122FFE4\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAD02005C\n\t.word 0x9122FFEC\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAD020060\n\t.word 0x9122FFF4\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAD020064\n\t.word 0x9123FFFC\n\t.word 0x8D02006C\n\t.word 0x8D0B005C\n\t.word 0x00621821\n\t.word 0x29620100\n\t.word 0x1040000D\n\t.word 0xAD030068\n\t.word 0x8D0A0060\n\t.word 0x00000000\n\t.word 0x29420100\n\t.word 0x10400008\n\t.word 0x00000000\n\t.word 0x8D040064\n\t.word 0x00000000\n\t.word 0x28820100\n\t.word 0x10400003\n\t.word 0x28620100\n\t.word 0x1440000C\n\t.word 0x00000000\n\t.L801A1348:\n\t.word 0x8D02005C\n\t.word 0x8D030060\n\t.word 0x004F1023\n\t.word 0xAD02005C\n\t.word 0x8D020064\n\t.word 0x006F1823\n\t.word 0xAD030060\n\t.word 0x8D030068\n\t.word 0x004F1023\n\t.word 0x080684EF\n\t.word 0x006F1823\n\t.L801A1374:\n\t.word 0x05600007\n\t.word 0x00000000\n\t.word 0x05400005\n\t.word 0x00000000\n\t.word 0x04800003\n\t.word 0x00000000\n\t.word 0x0461000D\n\t.word 0x00000000\n\t.L801A1394:\n\t.word 0x8D02005C\n\t.word 0x8D030060\n\t.word 0x004F1021\n\t.word 0xAD02005C\n\t.word 0x8D020064\n\t.word 0x006F1821\n\t.word 0xAD030060\n\t.word 0x8D030068\n\t.word 0x004F1021\n\t.word 0x006F1821\n\t.L801A13BC:\n\t.word 0xAD020064\n\t.word 0xAD030068\n\t.L801A13C4:\n\t.word 0x9102005C\n\t.word 0x00000000\n\t.word 0xA122FFE4\n\t.word 0x91020060\n\t.word 0x00000000\n\t.word 0xA122FFEC\n\t.word 0x91020064\n\t.word 0x00000000\n\t.word 0xA122FFF4\n\t.word 0x91020068\n\t.word 0x00000000\n\t.word 0xA122FFFC\n\t.word 0x25020028\n\t.L801A13F8:\n\t.word 0xE8580000\n\t.word 0x8D020028\n\t.word 0x00000000\n\t.word 0x04410006\n\t.word 0x24E4000C\n\t.word 0x8D020020\n\t.word 0x00000000\n\t.word 0x30420010\n\t.word 0x1040008B\n\t.word 0x00000000\n\t.L801A1420:\n\t.word 0x24E30014\n\t.word 0x24E2001C\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x95A20000\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x03021021\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x8D030070\n\t.word 0x00000000\n\t.word 0x1060004C\n\t.word 0x24E20024\n\t.word 0x9122FFE5\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAD02005C\n\t.word 0x9122FFED\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAD020060\n\t.word 0x9122FFF5\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAD020064\n\t.word 0x9123FFFD\n\t.word 0x8D020070\n\t.word 0x8D0B005C\n\t.word 0x00621821\n\t.word 0x29620100\n\t.word 0x1040000D\n\t.word 0xAD030068\n\t.word 0x8D0A0060\n\t.word 0x00000000\n\t.word 0x29420100\n\t.word 0x10400008\n\t.word 0x00000000\n\t.word 0x8D040064\n\t.word 0x00000000\n\t.word 0x28820100\n\t.word 0x10400003\n\t.word 0x28620100\n\t.word 0x1440000C\n\t.word 0x00000000\n\t.L801A14E4:\n\t.word 0x8D02005C\n\t.word 0x8D030060\n\t.word 0x004E1023\n\t.word 0xAD02005C\n\t.word 0x8D020064\n\t.word 0x006E1823\n\t.word 0xAD030060\n\t.word 0x8D030068\n\t.word 0x004E1023\n\t.word 0x08068556\n\t.word 0x006E1823\n\t.L801A1510:\n\t.word 0x05600007\n\t.word 0x00000000\n\t.word 0x05400005\n\t.word 0x00000000\n\t.word 0x04800003\n\t.word 0x00000000\n\t.word 0x0461000D\n\t.word 0x00000000\n\t.L801A1530:\n\t.word 0x8D02005C\n\t.word 0x8D030060\n\t.word 0x004E1021\n\t.word 0xAD02005C\n\t.word 0x8D020064\n\t.word 0x006E1821\n\t.word 0xAD030060\n\t.word 0x8D030068\n\t.word 0x004E1021\n\t.word 0x006E1821\n\t.L801A1558:\n\t.word 0xAD020064\n\t.word 0xAD030068\n\t.L801A1560:\n\t.word 0x9102005C\n\t.word 0x00000000\n\t.word 0xA122FFE5\n\t.word 0x91020060\n\t.word 0x00000000\n\t.word 0xA122FFED\n\t.word 0x91020064\n\t.word 0x00000000\n\t.word 0xA122FFF5\n\t.word 0x91020068\n\t.word 0x00000000\n\t.word 0xA122FFFD\n\t.word 0x24E20024\n\t.L801A1594:\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B68002E\n\t.word 0x25020030\n\t.word 0xE8470000\n\t.word 0x8D020020\n\t.word 0x00000000\n\t.word 0x30420040\n\t.word 0x10400009\n\t.word 0x24E20008\n\t.word 0xC8460000\n\t.word 0x8D14000C\n\t.word 0x00000000\n\t.word 0x48944000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A780010\n\t.word 0xE8560000\n\t.L801A15E0:\n\t.word 0x8D020074\n\t.word 0x00000000\n\t.word 0xAD22FFD8\n\t.word 0x8D020078\n\t.word 0x00E62024\n\t.word 0xAD220000\n\t.word 0x8D020030\n\t.word 0x8CE30000\n\t.word 0x02621007\n\t.word 0x00021080\n\t.word 0x00521021\n\t.word 0x8C420000\n\t.word 0x00711824\n\t.word 0x00461024\n\t.word 0x00621825\n\t.word 0xACE30000\n\t.word 0x8D030030\n\t.word 0x25290030\n\t.word 0x02631807\n\t.word 0x00031880\n\t.word 0x00721821\n\t.word 0x8C620000\n\t.word 0x24E70030\n\t.word 0x00511024\n\t.word 0x00441025\n\t.word 0xAC620000\n\t.L801A1648:\n\t.word 0x24A50001\n\t.word 0x25AD0018\n\t.word 0x00B0102A\n\t.word 0x1440FEEB\n\t.word 0x27390018\n\t.L801A165C:\n\t.word 0xAD190024\n\t.word 0x00E01021\n\t.word 0x8FB40010\n\t.word 0x8FB3000C\n\t.word 0x8FB20008\n\t.word 0x8FB10004\n\t.word 0x8FB00000\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x4E0 */
__asm__(".globl func_801A1684\nfunc_801A1684:\n\t.word 0x27BDFFF8\n\t.word 0x00805021\n\t.word 0x00007021\n\t.word 0xAFB00000\n\t.word 0x8D430024\n\t.word 0x8D4D0004\n\t.word 0x24620004\n\t.word 0x8C780000\n\t.word 0x00405821\n\t.word 0x1B000089\n\t.word 0xAD4B0024\n\t.word 0x3C0F00FF\n\t.word 0x35EFFFFF\n\t.word 0x3C19FF00\n\t.word 0x24680018\n\t.word 0x24E9001C\n\t.L801A16C4:\n\t.word 0x9504FFF0\n\t.word 0x9503FFF2\n\t.word 0x9502FFF4\n\t.word 0x00042080\n\t.word 0x01A42021\n\t.word 0x00031880\n\t.word 0x01A31821\n\t.word 0x00021080\n\t.word 0x01A21021\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x24020008\n\t.word 0xA122FFE7\n\t.word 0x8D620000\n\t.word 0x00000000\n\t.word 0xAD22FFE8\n\t.word 0x25420034\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8D420034\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x1440005F\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x25420028\n\t.word 0xE8580000\n\t.word 0x8D420028\n\t.word 0x00000000\n\t.word 0x04410006\n\t.word 0x24E40008\n\t.word 0x8D420020\n\t.word 0x00000000\n\t.word 0x30420020\n\t.word 0x10400051\n\t.word 0x00000000\n\t.L801A177C:\n\t.word 0x24E30010\n\t.word 0x24E20018\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x9502FFF6\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x01A21021\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x24E20020\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B68002E\n\t.word 0x25420030\n\t.word 0xE8470000\n\t.word 0x8D420020\n\t.word 0x00000000\n\t.word 0x30420080\n\t.word 0x10400019\n\t.word 0x2563000C\n\t.word 0x25620010\n\t.word 0xC8740000\n\t.word 0xC8550000\n\t.word 0xC9160000\n\t.word 0xC9060000\n\t.word 0x8D50000C\n\t.word 0x00000000\n\t.word 0x48904000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4AF8002A\n\t.word 0x24E3000C\n\t.word 0x24E20014\n\t.word 0xE8740000\n\t.word 0xE8550000\n\t.word 0xE9360000\n\t.word 0x24E20004\n\t.word 0xC8460000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A780010\n\t.word 0xE8560000\n\t.word 0x0806861B\n\t.word 0x25290024\n\t.L801A1844:\n\t.word 0x8D02FFF8\n\t.word 0x00000000\n\t.word 0xAD22FFF0\n\t.word 0x8D02FFFC\n\t.word 0x00000000\n\t.word 0xAD22FFF8\n\t.word 0x8D020000\n\t.word 0x00000000\n\t.word 0xAD220000\n\t.word 0x25290024\n\t.L801A186C:\n\t.word 0x8D420030\n\t.word 0x8CE30000\n\t.word 0x00C21007\n\t.word 0x00021080\n\t.word 0x00451021\n\t.word 0x8C420000\n\t.word 0x00791824\n\t.word 0x004F1024\n\t.word 0x00621825\n\t.word 0xACE30000\n\t.word 0x8D430030\n\t.word 0x00EF2024\n\t.word 0x00C31807\n\t.word 0x00031880\n\t.word 0x00651821\n\t.word 0x8C620000\n\t.word 0x24E70024\n\t.word 0x00591024\n\t.word 0x00441025\n\t.word 0xAC620000\n\t.L801A18BC:\n\t.word 0x25CE0001\n\t.word 0x25080018\n\t.word 0x01D8102A\n\t.word 0x1440FF7E\n\t.word 0x256B0018\n\t.L801A18D0:\n\t.word 0xAD4B0024\n\t.word 0x00E01021\n\t.word 0x8FB00000\n\t.word 0x27BD0008\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x264 */
__asm__(".globl func_801A18E8\nfunc_801A18E8:\n\t.word 0x27BDFFE8\n\t.word 0x00804021\n\t.word 0xAFB20008\n\t.word 0x00A09021\n\t.word 0xAFB3000C\n\t.word 0x00C09821\n\t.word 0x00002821\n\t.word 0xAFB40010\n\t.word 0xAFB10004\n\t.word 0xAFB00000\n\t.word 0x8D030024\n\t.word 0x8D190004\n\t.word 0x850F001C\n\t.word 0x850E001E\n\t.word 0x24620004\n\t.word 0x8C700000\n\t.word 0x0040C021\n\t.word 0x1A000136\n\t.word 0xAD180024\n\t.word 0x3C0600FF\n\t.word 0x34C6FFFF\n\t.word 0x3C11FF00\n\t.word 0x246D0024\n\t.word 0x24E90038\n\t.L801A1948:\n\t.word 0x95A4FFE4\n\t.word 0x95A3FFE6\n\t.word 0x95A2FFE8\n\t.word 0x00042080\n\t.word 0x03242021\n\t.word 0x00031880\n\t.word 0x03231821\n\t.word 0x00021080\n\t.word 0x03221021\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x2402000E\n\t.word 0xA122FFCB\n\t.word 0x8F020000\n\t.word 0x00000000\n\t.word 0xAD22FFD0\n\t.word 0x8DA2FFEC\n\t.word 0x00000000\n\t.word 0xAD22FFD8\n\t.word 0x8DA2FFF0\n\t.word 0x00000000\n\t.word 0xAD22FFE4\n\t.word 0x8DA2FFF4\n\t.word 0x00000000\n\t.word 0xAD22FFF0\n\t.word 0x00021402\n\t.word 0xAD22FFFC\n\t.word 0x25020034\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8D020034\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x14400101\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x8D03006C\n\t.word 0x00000000\n\t.word 0x1060004C\n\t.word 0x25020028\n\t.word 0x9122FFD8\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAD02005C\n\t.word 0x9122FFE4\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAD020060\n\t.word 0x9122FFF0\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAD020064\n\t.word 0x9123FFFC\n\t.word 0x8D02006C\n\t.word 0x8D0B005C\n\t.word 0x00621821\n\t.word 0x29620100\n\t.word 0x1040000D\n\t.word 0xAD030068\n\t.word 0x8D0A0060\n\t.word 0x00000000\n\t.word 0x29420100\n\t.word 0x10400008\n\t.word 0x00000000\n\t.word 0x8D040064\n\t.word 0x00000000\n\t.word 0x28820100\n\t.word 0x10400003\n\t.word 0x28620100\n\t.word 0x1440000C\n\t.word 0x00000000\n\t.L801A1A8C:\n\t.word 0x8D02005C\n\t.word 0x8D030060\n\t.word 0x004F1023\n\t.word 0xAD02005C\n\t.word 0x8D020064\n\t.word 0x006F1823\n\t.word 0xAD030060\n\t.word 0x8D030068\n\t.word 0x004F1023\n\t.word 0x080686C0\n\t.word 0x006F1823\n\t.L801A1AB8:\n\t.word 0x05600007\n\t.word 0x00000000\n\t.word 0x05400005\n\t.word 0x00000000\n\t.word 0x04800003\n\t.word 0x00000000\n\t.word 0x0461000D\n\t.word 0x00000000\n\t.L801A1AD8:\n\t.word 0x8D02005C\n\t.word 0x8D030060\n\t.word 0x004F1021\n\t.word 0xAD02005C\n\t.word 0x8D020064\n\t.word 0x006F1821\n\t.word 0xAD030060\n\t.word 0x8D030068\n\t.word 0x004F1021\n\t.word 0x006F1821\n\t.L801A1B00:\n\t.word 0xAD020064\n\t.word 0xAD030068\n\t.L801A1B08:\n\t.word 0x9102005C\n\t.word 0x00000000\n\t.word 0xA122FFD8\n\t.word 0x91020060\n\t.word 0x00000000\n\t.word 0xA122FFE4\n\t.word 0x91020064\n\t.word 0x00000000\n\t.word 0xA122FFF0\n\t.word 0x91020068\n\t.word 0x00000000\n\t.word 0xA122FFFC\n\t.word 0x25020028\n\t.L801A1B3C:\n\t.word 0xE8580000\n\t.word 0x8D020028\n\t.word 0x00000000\n\t.word 0x04410006\n\t.word 0x24E4000C\n\t.word 0x8D020020\n\t.word 0x00000000\n\t.word 0x30420020\n\t.word 0x104000A5\n\t.word 0x00000000\n\t.L801A1B64:\n\t.word 0x24E30018\n\t.word 0x24E20024\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x95A2FFEA\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x03221021\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x8D030070\n\t.word 0x00000000\n\t.word 0x1060004C\n\t.word 0x24E20030\n\t.word 0x9122FFD9\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAD02005C\n\t.word 0x9122FFE5\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAD020060\n\t.word 0x9122FFF1\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAD020064\n\t.word 0x9123FFFD\n\t.word 0x8D020070\n\t.word 0x8D0B005C\n\t.word 0x00621821\n\t.word 0x29620100\n\t.word 0x1040000D\n\t.word 0xAD030068\n\t.word 0x8D0A0060\n\t.word 0x00000000\n\t.word 0x29420100\n\t.word 0x10400008\n\t.word 0x00000000\n\t.word 0x8D040064\n\t.word 0x00000000\n\t.word 0x28820100\n\t.word 0x10400003\n\t.word 0x28620100\n\t.word 0x1440000C\n\t.word 0x00000000\n\t.L801A1C28:\n\t.word 0x8D02005C\n\t.word 0x8D030060\n\t.word 0x004E1023\n\t.word 0xAD02005C\n\t.word 0x8D020064\n\t.word 0x006E1823\n\t.word 0xAD030060\n\t.word 0x8D030068\n\t.word 0x004E1023\n\t.word 0x08068727\n\t.word 0x006E1823\n\t.L801A1C54:\n\t.word 0x05600007\n\t.word 0x00000000\n\t.word 0x05400005\n\t.word 0x00000000\n\t.word 0x04800003\n\t.word 0x00000000\n\t.word 0x0461000D\n\t.word 0x00000000\n\t.L801A1C74:\n\t.word 0x8D02005C\n\t.word 0x8D030060\n\t.word 0x004E1021\n\t.word 0xAD02005C\n\t.word 0x8D020064\n\t.word 0x006E1821\n\t.word 0xAD030060\n\t.word 0x8D030068\n\t.word 0x004E1021\n\t.word 0x006E1821\n\t.L801A1C9C:\n\t.word 0xAD020064\n\t.word 0xAD030068\n\t.L801A1CA4:\n\t.word 0x9102005C\n\t.word 0x00000000\n\t.word 0xA122FFD9\n\t.word 0x91020060\n\t.word 0x00000000\n\t.word 0xA122FFE5\n\t.word 0x91020064\n\t.word 0x00000000\n\t.word 0xA122FFF1\n\t.word 0x91020068\n\t.word 0x00000000\n\t.word 0xA122FFFD\n\t.word 0x24E20030\n\t.L801A1CD8:\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B68002E\n\t.word 0x25020030\n\t.word 0xE8470000\n\t.word 0x8D020020\n\t.word 0x00000000\n\t.word 0x30420080\n\t.word 0x1040001A\n\t.word 0x27030018\n\t.word 0x2702001C\n\t.word 0xC8740000\n\t.word 0xC8550000\n\t.word 0xC9B60000\n\t.word 0xC9A60000\n\t.word 0x8D14000C\n\t.word 0x00000000\n\t.word 0x48944000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4AF8002A\n\t.word 0x24E40014\n\t.word 0x24E30020\n\t.word 0x24E2002C\n\t.word 0xE8940000\n\t.word 0xE8750000\n\t.word 0xE8560000\n\t.word 0x24E20008\n\t.word 0xC8460000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A780010\n\t.word 0xE8560000\n\t.word 0x08068763\n\t.word 0x00000000\n\t.L801A1D68:\n\t.word 0x8DA2FFF8\n\t.word 0x00000000\n\t.word 0xAD22FFDC\n\t.word 0x8DA2FFFC\n\t.word 0x00000000\n\t.word 0xAD22FFE8\n\t.word 0x8DA20000\n\t.word 0x00000000\n\t.word 0xAD22FFF4\n\t.L801A1D8C:\n\t.word 0x8D020074\n\t.word 0x00000000\n\t.word 0xAD22FFCC\n\t.word 0x8D020078\n\t.word 0x00E62024\n\t.word 0xAD220000\n\t.word 0x8D020030\n\t.word 0x8CE30000\n\t.word 0x02621007\n\t.word 0x00021080\n\t.word 0x00521021\n\t.word 0x8C420000\n\t.word 0x00711824\n\t.word 0x00461024\n\t.word 0x00621825\n\t.word 0xACE30000\n\t.word 0x8D030030\n\t.word 0x2529003C\n\t.word 0x02631807\n\t.word 0x00031880\n\t.word 0x00721821\n\t.word 0x8C620000\n\t.word 0x24E7003C\n\t.word 0x00511024\n\t.word 0x00441025\n\t.word 0xAC620000\n\t.L801A1DF4:\n\t.word 0x24A50001\n\t.word 0x25AD0024\n\t.word 0x00B0102A\n\t.word 0x1440FED1\n\t.word 0x27180024\n\t.L801A1E08:\n\t.word 0xAD180024\n\t.word 0x00E01021\n\t.word 0x8FB40010\n\t.word 0x8FB3000C\n\t.word 0x8FB20008\n\t.word 0x8FB10004\n\t.word 0x8FB00000\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x548 */

typedef struct { u16 g, r; s16 y, x; } func_801A1E30_Color;
#define UVB_SetFarColor(r0, r1, r2) __asm__ volatile ( \
    "sll    $t4, %0, 4;" \
    "sll    $t5, %1, 4;" \
    "sll    $t6, %2, 4;" \
    "ctc2   $t4, $21;" \
    "ctc2   $t5, $22;" \
    "ctc2   $t6, $23" \
    : \
    : "r"(r0), "r"(r1), "r"(r2) \
    : "$12", "$13", "$14")

extern s32 h0_148(u8 *, s32, s32, s32) __asm__("func_801A0D90");
extern s32 h1_148(u8 *, s32, s32, s32) __asm__("func_801A11A4");
extern s32 h2_148(u8 *, s32, s32, s32) __asm__("func_801A1684");
extern s32 h3_148(u8 *, s32, s32, s32) __asm__("func_801A18E8");

s32 func_801A1E30__impl(u8 *arg0, s32 arg1, s32 arg2, s32 arg3) __asm__("func_801A1E30");
s32 func_801A1E30__impl(u8 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 *v1;
    func_801A1E30_Color col;
    s32 c;

    *(u8 **)(arg0 + 4) = *(u8 **)arg0 + 8;
    *(u8 **)(arg0 + 0x24) = *(u8 **)arg0 + *(s32 *)*(u8 **)arg0;
    col.r = 0;
    col.g = 0;
    col.x = 0;
    col.y = 0;
    if (&arg0[0x18] != NULL) {
        c = 0xE2000000 | ((s32)((arg0[0x1A] >> 3) << 15)) | ((s32)((arg0[0x18] >> 3) << 10)) |
            ((-(s32)*(s16 *)(arg0 + 0x1E) * 4) & 0x3E0) |
            ((s32)(-(s32)*(s16 *)(arg0 + 0x1C) & 0xFF) >> 3);
        *(s32 *)(arg0 + 0x74) = c;
    } else {
        *(s32 *)(arg0 + 0x74) = 0;
    }
    *(s32 *)(arg0 + 0x78) = 0xE2000000 | ((s32)((*(u8 *)&col.r >> 3) << 15)) | ((s32)((*(u8 *)&col.g >> 3) << 10)) |
        ((-(s32)*(s16 *)&col.x * 4) & 0x3E0) | ((-(s32)*(s16 *)&col.y & 0xFF) >> 3);
    *(s32 *)(arg0 + 0x6C) = *(s32 *)(arg0 + 0x10) % *(s16 *)(arg0 + 0x1C);
    *(s32 *)(arg0 + 0x70) = *(s32 *)(arg0 + 0x14) % *(s16 *)(arg0 + 0x1E);
    UVB_SetFarColor(arg0[8], arg0[9], arg0[10]);

    v1 = *(s32 **)(arg0 + 0x24);
    *(s32 **)(arg0 + 0x24) = v1 + 2;
    if (v1[2] != 0) {
        arg3 = h0_148(arg0, arg1, arg2, arg3);
    } else {
        (*(s32 **)(arg0 + 0x24))++;
    }

    v1 = *(s32 **)(arg0 + 0x24);
    if (v1[0] != 0) {
        arg3 = h1_148(arg0, arg1, arg2, arg3);
    } else {
        (*(s32 **)(arg0 + 0x24))++;
    }

    v1 = *(s32 **)(arg0 + 0x24);
    *(s32 **)(arg0 + 0x24) = v1 + 1;
    if (v1[1] != 0) {
        arg3 = h2_148(arg0, arg1, arg2, arg3);
    } else {
        *(s32 **)(arg0 + 0x24) = v1 + 2;
    }

    *(s32 **)(arg0 + 0x24) = *(s32 **)(arg0 + 0x24) + 1;
    arg3 = h3_148(arg0, arg1, arg2, arg3);
    return arg3;
}

__asm__(".globl func_801A20AC\nfunc_801A20AC:\n\t.word 0x27BDFF60\n\t.word 0xAFB10094\n\t.word 0x00808821\n\t.word 0x3C04800F\n\t.word 0xAFBF009C\n\t.word 0xAFB20098\n\t.word 0xAFB00090\n\t.word 0x86230018\n\t.word 0x2484F2D0\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x00441021\n\t.word 0x94430000\n\t.word 0x00000000\n\t.word 0x3463000C\n\t.word 0xA4430000\n\t.word 0x3C02801D\n\t.word 0x2446A308\n\t.word 0x88C30003\n\t.word 0x98C30000\n\t.word 0x88C40007\n\t.word 0x98C40004\n\t.word 0xABA30083\n\t.word 0xBBA30080\n\t.word 0xABA40087\n\t.word 0xBBA40084\n\t.word 0x3C03801D\n\t.word 0x8622000E\n\t.word 0x2472A310\n\t.word 0x000210C0\n\t.word 0x00521021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xABA3008B\n\t.word 0xBBA30088\n\t.word 0xABA4008F\n\t.word 0xBBA4008C\n\t.word 0x97A2008A\n\t.word 0x00000000\n\t.word 0x244201F4\n\t.word 0xA7A2008A\n\t.word 0x00021400\n\t.word 0x18400002\n\t.word 0x27B00060\n\t.word 0xA7A0008A\n\t.L801A2174:\n\t.word 0x02002021\n\t.word 0x2402F000\n\t.word 0xAFA20058\n\t.word 0x87A20080\n\t.word 0x87A60088\n\t.word 0x87A30084\n\t.word 0x87A7008C\n\t.word 0x02002821\n\t.word 0xAFA00050\n\t.word 0xAFA00054\n\t.word 0xAFA00064\n\t.word 0x00461023\n\t.word 0x00671823\n\t.word 0xAFA20060\n\t.word 0x0C00FD75\n\t.word 0xAFA30068\n\t.word 0x27A40050\n\t.word 0x02002821\n\t.word 0x27B00070\n\t.word 0x0C031BAB\n\t.word 0x02003021\n\t.word 0x00402021\n\t.word 0x27A50030\n\t.word 0x0C031BE2\n\t.word 0x02003021\n\t.word 0x02002021\n\t.word 0x00802821\n\t.word 0x87A20080\n\t.word 0x87A30088\n\t.word 0x87A6008A\n\t.word 0x87A7008C\n\t.word 0x00431023\n\t.word 0xAFA20070\n\t.word 0x87A20082\n\t.word 0x87A30084\n\t.word 0x00461023\n\t.word 0x00671823\n\t.word 0xAFA20074\n\t.word 0x0C00FD75\n\t.word 0xAFA30078\n\t.word 0x8FA20070\n\t.word 0x8FA30074\n\t.word 0x8FA50078\n\t.word 0x240400A4\n\t.word 0xAFA20050\n\t.word 0xAFA30054\n\t.word 0x0C02CDA6\n\t.word 0xAFA50058\n\t.word 0x3C03005F\n\t.word 0x34635E10\n\t.word 0x00403821\n\t.word 0xACE30040\n\t.word 0x8622000E\n\t.word 0x00000000\n\t.word 0x000210C0\n\t.word 0x00521021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xA8E3007F\n\t.word 0xB8E3007C\n\t.word 0xA8E40083\n\t.word 0xB8E40080\n\t.word 0x97A20050\n\t.word 0x00000000\n\t.word 0xA4E20074\n\t.word 0x97A20054\n\t.word 0x00000000\n\t.word 0xA4E20076\n\t.word 0x97A20058\n\t.word 0x00000000\n\t.word 0xA4E20078\n\t.word 0x87A30088\n\t.word 0x8FA20050\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x87A3008A\n\t.word 0x00002812\n\t.word 0x8FA20054\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x87A3008C\n\t.word 0x00002012\n\t.word 0x8FA20058\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x00A41021\n\t.word 0x00001812\n\t.word 0x00431021\n\t.word 0x00021303\n\t.word 0x00021023\n\t.word 0xA4E2007A\n\t.word 0x87A30088\n\t.word 0x84E20074\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x87A3008A\n\t.word 0x00002812\n\t.word 0x84E20076\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x87A3008C\n\t.word 0x00002012\n\t.word 0x84E20078\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x84E30076\n\t.word 0x00A41021\n\t.word 0x00031B00\n\t.word 0x00031823\n\t.word 0x00031B03\n\t.word 0xACE30034\n\t.word 0x00004812\n\t.word 0x00491021\n\t.word 0x14600003\n\t.word 0xACE20030\n\t.word 0x24020001\n\t.word 0xACE20034\n\t.L801A2350:\n\t.word 0x8623000C\n\t.word 0x00000000\n\t.word 0x2862001C\n\t.word 0x10400006\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x00021100\n\t.word 0x00431021\n\t.word 0x080688E7\n\t.word 0xACE2003C\n\t.L801A2378:\n\t.word 0x2403088B\n\t.word 0xACE3003C\n\t.word 0x8622000C\n\t.word 0x2404016C\n\t.word 0x2442FFE4\n\t.word 0x00440018\n\t.word 0x00004012\n\t.word 0x00681823\n\t.word 0xACE3003C\n\t.L801A239C:\n\t.word 0x8622000C\n\t.word 0x00000000\n\t.word 0x28420022\n\t.word 0x1040000C\n\t.word 0x00E02021\n\t.word 0x86220018\n\t.word 0x00000000\n\t.word 0x00022880\n\t.word 0x00A22821\n\t.word 0x000528C0\n\t.word 0x00A22823\n\t.word 0x00052880\n\t.word 0x3C02800F\n\t.word 0x2442F2D0\n\t.word 0x0C0682FF\n\t.word 0x00A22821\n\t.L801A23DC:\n\t.word 0x0C02CDAE\n\t.word 0x240400A4\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x14400023\n\t.word 0x00001021\n\t.word 0x9622000C\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA622000C\n\t.word 0x00021400\n\t.word 0x00021403\n\t.word 0x28420023\n\t.word 0x1440001A\n\t.word 0x00001021\n\t.word 0x3C04800F\n\t.word 0x86230018\n\t.word 0x2484F2D0\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x00441021\n\t.word 0x94430000\n\t.word 0x00000000\n\t.word 0x3063FFF3\n\t.word 0xA4430000\n\t.word 0x86220018\n\t.word 0x9625001A\n\t.word 0x00021880\n\t.word 0x00621821\n\t.word 0x000318C0\n\t.word 0x00621823\n\t.word 0x00031880\n\t.word 0x00641821\n\t.word 0x94640000\n\t.word 0x24020002\n\t.word 0x00852025\n\t.word 0xA4640000\n\t.L801A2484:\n\t.word 0x8FBF009C\n\t.word 0x8FB20098\n\t.word 0x8FB10094\n\t.word 0x8FB00090\n\t.word 0x27BD00A0\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x3F4 */

__asm__(".globl func_801A24A0\nfunc_801A24A0:\n\t.word 0x27BDFFA8\n\t.word 0xAFB1004C\n\t.word 0x00808821\n\t.word 0x3C05801C\n\t.word 0xAFB00048\n\t.word 0x27B00018\n\t.word 0xAFBF0050\n\t.word 0x9622001C\n\t.word 0x02003021\n\t.word 0xA4A29490\n\t.word 0x9622001C\n\t.word 0x24A59490\n\t.word 0xA4A20008\n\t.word 0x9622001C\n\t.word 0x3C04801D\n\t.word 0xACA00014\n\t.word 0xACA00018\n\t.word 0xACA0001C\n\t.word 0xA4A20010\n\t.word 0x8622000E\n\t.word 0x2484A330\n\t.word 0x00021140\n\t.word 0x0C00FF09\n\t.word 0x00442021\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x0C02CDA6\n\t.word 0x2404007C\n\t.word 0x00402821\n\t.word 0x3C02801C\n\t.word 0x244286C8\n\t.word 0xACA20000\n\t.word 0x24020030\n\t.word 0xACA20020\n\t.word 0xACA00010\n\t.word 0x8623000C\n\t.word 0x24020080\n\t.word 0xA4A00018\n\t.word 0xA4A2001A\n\t.word 0xA4A2001C\n\t.word 0xA4A2001E\n\t.word 0xA0A0000A\n\t.word 0xA0A00009\n\t.word 0xA0A00008\n\t.word 0x00031040\n\t.word 0x00431021\n\t.word 0x00021080\n\t.word 0x00021023\n\t.word 0xACA20014\n\t.word 0x8623000C\n\t.word 0x00000000\n\t.word 0x28620008\n\t.word 0x10400008\n\t.word 0x00031240\n\t.word 0x24031000\n\t.word 0x8CA40020\n\t.word 0x00621823\n\t.word 0xACA3000C\n\t.word 0x348400C0\n\t.word 0x08068970\n\t.word 0xACA40020\n\t.L801A259C:\n\t.word 0x28620041\n\t.word 0x14400008\n\t.word 0x00A02021\n\t.word 0x2462FFBF\n\t.word 0x8CA30020\n\t.word 0x00021240\n\t.word 0xACA2000C\n\t.word 0x346300C0\n\t.word 0xACA30020\n\t.L801A25C0:\n\t.word 0x00A02021\n\t.L801A25C4:\n\t.word 0x24060002\n\t.word 0x3C10801D\n\t.word 0x3C028010\n\t.word 0x8C45A5E8\n\t.word 0x8E07A300\n\t.word 0x0C06878C\n\t.word 0x24A50044\n\t.word 0x2404007C\n\t.word 0x0C02CDAE\n\t.word 0xAE02A300\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x1440000C\n\t.word 0x00001021\n\t.word 0x3C030048\n\t.word 0x9624000C\n\t.word 0x9625001E\n\t.word 0x24840001\n\t.word 0x00041400\n\t.word 0x0062102A\n\t.word 0x9623001C\n\t.word 0x00021040\n\t.word 0xA624000C\n\t.word 0x00651821\n\t.word 0xA623001C\n\t.L801A2630:\n\t.word 0x8FBF0050\n\t.word 0x8FB1004C\n\t.word 0x8FB00048\n\t.word 0x27BD0058\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1A8 */

__asm__(".globl func_801A2648\nfunc_801A2648:\n\t.word 0x27BDFFA0\n\t.word 0xAFB40058\n\t.word 0x0080A021\n\t.word 0x3C03801C\n\t.word 0x24659490\n\t.word 0xAFB00048\n\t.word 0x27B00018\n\t.word 0x02003021\n\t.word 0xAFBF005C\n\t.word 0xAFB30054\n\t.word 0xAFB20050\n\t.word 0xAFB1004C\n\t.word 0x9682001C\n\t.word 0x3C04801D\n\t.word 0xA4629490\n\t.word 0x9683001C\n\t.word 0x24024000\n\t.word 0xA4A20010\n\t.word 0xACA00014\n\t.word 0xACA00018\n\t.word 0xACA0001C\n\t.word 0xA4A30008\n\t.word 0x8682000E\n\t.word 0x2484A330\n\t.word 0x00021140\n\t.word 0x0C00FF09\n\t.word 0x00442021\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x0C02CDA6\n\t.word 0x2404007C\n\t.word 0x00409821\n\t.word 0x3C02801B\n\t.word 0x24425930\n\t.word 0xAE620000\n\t.word 0x24020030\n\t.word 0xAE620020\n\t.word 0x8683000C\n\t.word 0x24020080\n\t.word 0xAE600014\n\t.word 0xA6600018\n\t.word 0xA660001A\n\t.word 0xA662001C\n\t.word 0xA662001E\n\t.word 0xA260000A\n\t.word 0xA2600009\n\t.word 0xA2600008\n\t.word 0x00031040\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0xAE620010\n\t.word 0x8684000C\n\t.word 0x00000000\n\t.word 0x28820006\n\t.word 0x1040000E\n\t.word 0x00041080\n\t.word 0x00441021\n\t.word 0x00021900\n\t.word 0x00431021\n\t.word 0x00021080\n\t.word 0x00441021\n\t.word 0x00021040\n\t.word 0x24031000\n\t.word 0x8E640020\n\t.word 0x00621823\n\t.word 0xAE63000C\n\t.word 0x348400C0\n\t.word 0x080689E1\n\t.word 0xAE640020\n\t.L801A2764:\n\t.word 0x28820020\n\t.word 0x14400006\n\t.word 0x2482FFE0\n\t.word 0x8E630020\n\t.word 0x00021240\n\t.word 0xAE62000C\n\t.word 0x346300C0\n\t.word 0xAE630020\n\t.L801A2784:\n\t.word 0x02602021\n\t.word 0x24060002\n\t.word 0x3C11801D\n\t.word 0x3C128010\n\t.word 0x8E45A5E8\n\t.word 0x8E27A300\n\t.word 0x0C06878C\n\t.word 0x24A50044\n\t.word 0x3C05801C\n\t.word 0x24A59490\n\t.word 0x27B00018\n\t.word 0x02003021\n\t.word 0x9683001C\n\t.word 0x3C04801D\n\t.word 0xA4A30010\n\t.word 0x8683000E\n\t.word 0x2484A330\n\t.word 0xAE22A300\n\t.word 0x00031940\n\t.word 0x0C00FF09\n\t.word 0x00642021\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x02602021\n\t.word 0x24060002\n\t.word 0x3C02801B\n\t.word 0x8E27A300\n\t.word 0x24427920\n\t.word 0xAC820000\n\t.word 0xAC800010\n\t.word 0x8683000C\n\t.word 0x8E45A5E8\n\t.word 0x24020040\n\t.word 0xA4820018\n\t.word 0xA482001C\n\t.word 0x24020080\n\t.word 0xA480001A\n\t.word 0xA482001E\n\t.word 0x24A50044\n\t.word 0x000318C0\n\t.word 0x0C06878C\n\t.word 0xAC830014\n\t.word 0x2404007C\n\t.word 0x0C02CDAE\n\t.word 0xAE22A300\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x14400015\n\t.word 0x00001021\n\t.word 0x8682000C\n\t.word 0x00000000\n\t.word 0x0440000A\n\t.word 0x00000000\n\t.word 0x9684001E\n\t.word 0x9682001C\n\t.word 0x00801821\n\t.word 0x00441021\n\t.word 0xA682001C\n\t.word 0x00031400\n\t.word 0x000214C3\n\t.word 0x00621823\n\t.word 0xA683001E\n\t.L801A288C:\n\t.word 0x9683000C\n\t.word 0x3C040027\n\t.word 0x24630001\n\t.word 0x00031400\n\t.word 0x0082102A\n\t.word 0x00021040\n\t.word 0xA683000C\n\t.L801A28A8:\n\t.word 0x8FBF005C\n\t.word 0x8FB40058\n\t.word 0x8FB30054\n\t.word 0x8FB20050\n\t.word 0x8FB1004C\n\t.word 0x8FB00048\n\t.word 0x27BD0060\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x284 */

__asm__(".globl func_801A28CC\nfunc_801A28CC:\n\t.word 0x27BDFFB8\n\t.word 0xAFB5003C\n\t.word 0x0080A821\n\t.word 0x240400B4\n\t.word 0xAFBF0040\n\t.word 0xAFB40038\n\t.word 0xAFB30034\n\t.word 0xAFB20030\n\t.word 0xAFB1002C\n\t.word 0x0C02CDA6\n\t.word 0xAFB00028\n\t.word 0x00409821\n\t.word 0x3C02801B\n\t.word 0x24425768\n\t.word 0x3C08801C\n\t.word 0x25089490\n\t.word 0xAE620000\n\t.word 0xA6600024\n\t.word 0x8D0C0000\n\t.word 0x8D0D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8D0C0008\n\t.word 0x8D0D000C\n\t.word 0x8D0E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x3C02801D\n\t.word 0x86A3000E\n\t.word 0x2442A330\n\t.word 0x00031940\n\t.word 0x00621821\n\t.word 0x8C6C0000\n\t.word 0x8C6D0004\n\t.word 0x48CC4000\n\t.word 0x48CD4800\n\t.word 0x8C6C0008\n\t.word 0x8C6D000C\n\t.word 0x8C6E0010\n\t.word 0x48CC5000\n\t.word 0x48CD5800\n\t.word 0x48CE6000\n\t.word 0x8C6C0014\n\t.word 0x8C6D0018\n\t.word 0x48CC6800\n\t.word 0x8C6E001C\n\t.word 0x48CD7000\n\t.word 0x48CE7800\n\t.word 0x00009021\n\t.word 0x3C14801D\n\t.word 0x3C02801D\n\t.word 0x2442A390\n\t.word 0x00408021\n\t.word 0x26110004\n\t.L801A29A8:\n\t.word 0x86020000\n\t.word 0x96030000\n\t.word 0x04400037\n\t.word 0x00000000\n\t.word 0xCA200000\n\t.word 0xCA210004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A4A2012\n\t.word 0xA6630004\n\t.word 0x96080002\n\t.word 0x00000000\n\t.word 0x310CFFFF\n\t.word 0x48CC0000\n\t.word 0x48CC1000\n\t.word 0x48CC2000\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0x48CC2800\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x3C028010\n\t.word 0x02602021\n\t.word 0x24060002\n\t.word 0x8C45A5E8\n\t.word 0x8E87A300\n\t.word 0x0C032784\n\t.word 0x24A50044\n\t.word 0x3C03800F\n\t.word 0x8C63EC5C\n\t.word 0x00000000\n\t.word 0x30630201\n\t.word 0x14600018\n\t.word 0xAE82A300\n\t.word 0x96020000\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA6020000\n\t.word 0x00021400\n\t.word 0x00021403\n\t.word 0x28420011\n\t.word 0x1040000E\n\t.word 0x2402FFFF\n\t.word 0x96020004\n\t.word 0x9603000C\n\t.word 0x9604000E\n\t.word 0x96050010\n\t.word 0x00431021\n\t.word 0xA6020004\n\t.word 0x96020006\n\t.word 0x96030008\n\t.word 0x00441021\n\t.word 0x00651821\n\t.word 0xA6020006\n\t.word 0x08068AA4\n\t.word 0xA6030008\n\t.L801A2A8C:\n\t.word 0xA6020000\n\t.L801A2A90:\n\t.word 0x26100014\n\t.word 0x26520001\n\t.word 0x2A42003C\n\t.word 0x1440FFC2\n\t.word 0x26310014\n\t.word 0x0C02CDAE\n\t.word 0x240400B4\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x1440008A\n\t.word 0x00001021\n\t.word 0x96A2000C\n\t.word 0x00000000\n\t.word 0x2442FFFF\n\t.word 0x2C42001C\n\t.word 0x1040007D\n\t.word 0x3C02801D\n\t.word 0x00009021\n\t.word 0x2451A390\n\t.word 0x00001821\n\t.L801A2AE8:\n\t.word 0x02202021\n\t.L801A2AEC:\n\t.word 0x84820000\n\t.word 0x00000000\n\t.word 0x04400006\n\t.word 0x2862003C\n\t.word 0x24630001\n\t.word 0x2862003C\n\t.word 0x1440FFF9\n\t.word 0x24840014\n\t.word 0x2862003C\n\t.L801A2B10:\n\t.word 0x1040006E\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x00021080\n\t.word 0x00518021\n\t.word 0x0C011F3D\n\t.word 0xA6000000\n\t.word 0x00401821\n\t.word 0x04610003\n\t.word 0x00021283\n\t.word 0x246203FF\n\t.word 0x00021283\n\t.L801A2B40:\n\t.word 0x00021280\n\t.word 0x00621023\n\t.word 0x24420400\n\t.word 0x0C011F3D\n\t.word 0xA6020002\n\t.word 0x00401821\n\t.word 0x04610003\n\t.word 0x00021303\n\t.word 0x24620FFF\n\t.word 0x00021303\n\t.L801A2B68:\n\t.word 0x00021300\n\t.word 0x00621023\n\t.word 0x2442F800\n\t.word 0x0C011F3D\n\t.word 0xA7A20010\n\t.word 0x00401821\n\t.word 0x04610003\n\t.word 0x00021303\n\t.word 0x24620FFF\n\t.word 0x00021303\n\t.L801A2B90:\n\t.word 0x00021300\n\t.word 0x00621023\n\t.word 0x2442F800\n\t.word 0x0C011F3D\n\t.word 0xA7A20012\n\t.word 0x00401821\n\t.word 0x04610002\n\t.word 0x27A40010\n\t.word 0x246207FF\n\t.L801A2BB4:\n\t.word 0x00802821\n\t.word 0x000212C3\n\t.word 0x000212C0\n\t.word 0x00621023\n\t.word 0x0C00FD81\n\t.word 0xA7A20014\n\t.word 0x0C011F3D\n\t.word 0x26520001\n\t.word 0x3C035D9F\n\t.word 0x34637391\n\t.word 0x00430018\n\t.word 0x00021FC3\n\t.word 0x00004010\n\t.word 0x00082283\n\t.word 0x00832023\n\t.word 0x00041840\n\t.word 0x00641821\n\t.word 0x00031880\n\t.word 0x00641823\n\t.word 0x00031900\n\t.word 0x00641823\n\t.word 0x00031900\n\t.word 0x00431023\n\t.word 0x87A30010\n\t.word 0x24421068\n\t.word 0x00620018\n\t.word 0x00001812\n\t.word 0x00031B03\n\t.word 0xA6030004\n\t.word 0x87A30012\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x00001812\n\t.word 0x00031B03\n\t.word 0xA6030006\n\t.word 0x87A30014\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x00002012\n\t.word 0x3C037878\n\t.word 0x34637879\n\t.word 0x00430018\n\t.word 0x00041B03\n\t.word 0x2463FE0C\n\t.word 0x000217C3\n\t.word 0xA6030008\n\t.word 0x00004010\n\t.word 0x000818C3\n\t.word 0x00621823\n\t.word 0x87A20010\n\t.word 0x00031823\n\t.word 0x00430018\n\t.word 0x00004812\n\t.word 0x00091303\n\t.word 0xA602000C\n\t.word 0x87A20012\n\t.word 0x00000000\n\t.word 0x00430018\n\t.word 0x00004812\n\t.word 0x00091303\n\t.word 0xA602000E\n\t.word 0x87A20014\n\t.word 0x00000000\n\t.word 0x00430018\n\t.word 0x00001812\n\t.word 0x00031303\n\t.word 0xA6020010\n\t.word 0x2A420003\n\t.word 0x1440FF88\n\t.word 0x00001821\n\t.L801A2CCC:\n\t.word 0x96A3000C\n\t.word 0x3C04003B\n\t.word 0x24630001\n\t.word 0x00031400\n\t.word 0x0082102A\n\t.word 0x00021040\n\t.word 0xA6A3000C\n\t.L801A2CE8:\n\t.word 0x8FBF0040\n\t.word 0x8FB5003C\n\t.word 0x8FB40038\n\t.word 0x8FB30034\n\t.word 0x8FB20030\n\t.word 0x8FB1002C\n\t.word 0x8FB00028\n\t.word 0x27BD0048\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x444 */

__asm__(".globl func_801A2D10\nfunc_801A2D10:\n\t.word 0x27BDFFB8\n\t.word 0xAFB5003C\n\t.word 0x0080A821\n\t.word 0x240400B4\n\t.word 0xAFBF0040\n\t.word 0xAFB40038\n\t.word 0xAFB30034\n\t.word 0xAFB20030\n\t.word 0xAFB1002C\n\t.word 0x0C02CDA6\n\t.word 0xAFB00028\n\t.word 0x00409821\n\t.word 0x3C02801B\n\t.word 0x244255A0\n\t.word 0x3C08801C\n\t.word 0x25089490\n\t.word 0xAE620000\n\t.word 0xA6600024\n\t.word 0x8D0C0000\n\t.word 0x8D0D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8D0C0008\n\t.word 0x8D0D000C\n\t.word 0x8D0E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x3C02801D\n\t.word 0x86A3000E\n\t.word 0x2442A330\n\t.word 0x00031940\n\t.word 0x00621821\n\t.word 0x8C6C0000\n\t.word 0x8C6D0004\n\t.word 0x48CC4000\n\t.word 0x48CD4800\n\t.word 0x8C6C0008\n\t.word 0x8C6D000C\n\t.word 0x8C6E0010\n\t.word 0x48CC5000\n\t.word 0x48CD5800\n\t.word 0x48CE6000\n\t.word 0x8C6C0014\n\t.word 0x8C6D0018\n\t.word 0x48CC6800\n\t.word 0x8C6E001C\n\t.word 0x48CD7000\n\t.word 0x48CE7800\n\t.word 0x00009021\n\t.word 0x3C14801D\n\t.word 0x3C02801D\n\t.word 0x2442A840\n\t.word 0x00408021\n\t.word 0x26110004\n\t.L801A2DEC:\n\t.word 0x86020000\n\t.word 0x96030000\n\t.word 0x04400062\n\t.word 0x00000000\n\t.word 0xCA200000\n\t.word 0xCA210004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A4A2012\n\t.word 0xA6630004\n\t.word 0x96080002\n\t.word 0x00000000\n\t.word 0x310CFFFF\n\t.word 0x48CC0000\n\t.word 0x48CC1000\n\t.word 0x48CC2000\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0x48CC2800\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x3C028010\n\t.word 0x02602021\n\t.word 0x24060002\n\t.word 0x8C45A5E8\n\t.word 0x8E87A300\n\t.word 0x0C032784\n\t.word 0x24A50044\n\t.word 0x3C03800F\n\t.word 0x8C63EC5C\n\t.word 0x00000000\n\t.word 0x30630201\n\t.word 0x14600043\n\t.word 0xAE82A300\n\t.word 0x96020000\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA6020000\n\t.word 0x00021400\n\t.word 0x00021403\n\t.word 0x28420011\n\t.word 0x14400002\n\t.word 0x24020001\n\t.word 0xA6020000\n\t.L801A2EA0:\n\t.word 0x86A3000C\n\t.word 0x00000000\n\t.word 0x28620023\n\t.word 0x1040000E\n\t.word 0x24020023\n\t.word 0x96020004\n\t.word 0x9603000C\n\t.word 0x9604000E\n\t.word 0x96050010\n\t.word 0x00431021\n\t.word 0xA6020004\n\t.word 0x96020006\n\t.word 0x96030008\n\t.word 0x00441021\n\t.word 0x00651821\n\t.word 0xA6020006\n\t.word 0x08068BE0\n\t.word 0xA6030008\n\t.L801A2EE8:\n\t.word 0x1462000A\n\t.word 0x00000000\n\t.word 0x9602000C\n\t.word 0x96030010\n\t.word 0x00021100\n\t.word 0xA602000C\n\t.word 0x9602000E\n\t.word 0x00031900\n\t.word 0xA6030010\n\t.word 0x00021100\n\t.word 0xA602000E\n\t.L801A2F14:\n\t.word 0x96020004\n\t.word 0x9604000C\n\t.word 0x96030006\n\t.word 0x9605000E\n\t.word 0x00441023\n\t.word 0xA6020004\n\t.word 0x96020008\n\t.word 0x96040010\n\t.word 0x00651823\n\t.word 0xA6030006\n\t.word 0x9603000C\n\t.word 0x00441023\n\t.word 0xA6020008\n\t.word 0x00031400\n\t.word 0x000214C3\n\t.word 0x00A02021\n\t.word 0x00621823\n\t.word 0x00041400\n\t.word 0x000214C3\n\t.word 0xA603000C\n\t.word 0x96030010\n\t.word 0x00822023\n\t.word 0xA604000E\n\t.word 0x00031400\n\t.word 0x000214C3\n\t.word 0x00621823\n\t.word 0xA6030010\n\t.L801A2F80:\n\t.word 0x26100014\n\t.word 0x26520001\n\t.word 0x2A42003C\n\t.word 0x1440FF97\n\t.word 0x26310014\n\t.word 0x0C02CDAE\n\t.word 0x240400B4\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x144000AC\n\t.word 0x00001021\n\t.word 0x96A2000C\n\t.word 0x00000000\n\t.word 0x2442FFFF\n\t.word 0x2C420012\n\t.word 0x1040009F\n\t.word 0x00001821\n\t.word 0x00009021\n\t.L801A2FD0:\n\t.word 0x3C02801D\n\t.word 0x2445A840\n\t.word 0x00A02021\n\t.L801A2FDC:\n\t.word 0x84820000\n\t.word 0x00000000\n\t.word 0x04400006\n\t.word 0x2862003C\n\t.word 0x24630001\n\t.word 0x2862003C\n\t.word 0x1440FFF9\n\t.word 0x24840014\n\t.word 0x2862003C\n\t.L801A3000:\n\t.word 0x10400090\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x00021080\n\t.word 0x00458821\n\t.word 0x0C011F3D\n\t.word 0xA6200000\n\t.word 0x00401821\n\t.word 0x04610003\n\t.word 0x00021243\n\t.word 0x246201FF\n\t.word 0x00021243\n\t.L801A3030:\n\t.word 0x00021240\n\t.word 0x00621023\n\t.word 0x24420200\n\t.word 0x0C011F3D\n\t.word 0xA6220002\n\t.word 0x00401821\n\t.word 0x04610003\n\t.word 0x00021303\n\t.word 0x24620FFF\n\t.word 0x00021303\n\t.L801A3058:\n\t.word 0x00021300\n\t.word 0x00621023\n\t.word 0x2442F800\n\t.word 0x0C011F3D\n\t.word 0xA7A20010\n\t.word 0x00401821\n\t.word 0x04610003\n\t.word 0x00021303\n\t.word 0x24620FFF\n\t.word 0x00021303\n\t.L801A3080:\n\t.word 0x00021300\n\t.word 0x00621023\n\t.word 0x2442F800\n\t.word 0x0C011F3D\n\t.word 0xA7A20012\n\t.word 0x00401821\n\t.word 0x04610002\n\t.word 0x27A40010\n\t.word 0x246203FF\n\t.L801A30A4:\n\t.word 0x00802821\n\t.word 0x00021283\n\t.word 0x00021280\n\t.word 0x00621023\n\t.word 0x2442FE00\n\t.word 0x0C00FD81\n\t.word 0xA7A20014\n\t.word 0x0C011F3D\n\t.word 0x00000000\n\t.word 0x3C031062\n\t.word 0x34634DD3\n\t.word 0x00430018\n\t.word 0x00021FC3\n\t.word 0x00004010\n\t.word 0x00082143\n\t.word 0x00832023\n\t.word 0x00041940\n\t.word 0x00641823\n\t.word 0x00031880\n\t.word 0x00641821\n\t.word 0x00031880\n\t.word 0x00431023\n\t.word 0x0C011F3D\n\t.word 0x245002BC\n\t.word 0x87A30010\n\t.word 0x00000000\n\t.word 0x00700018\n\t.word 0x86A6000C\n\t.word 0x00001812\n\t.word 0x00031B03\n\t.word 0xA6230004\n\t.word 0x87A30012\n\t.word 0x00000000\n\t.word 0x00700018\n\t.word 0x00002012\n\t.word 0x3C032AAA\n\t.word 0x3463AAAB\n\t.word 0x00430018\n\t.word 0x00063040\n\t.word 0x00D23021\n\t.word 0x00041B03\n\t.word 0xA6230006\n\t.word 0x00021FC3\n\t.word 0x87A50014\n\t.word 0x00004010\n\t.word 0x00082083\n\t.word 0x00832023\n\t.word 0x00041840\n\t.word 0x00641821\n\t.word 0x00B00018\n\t.word 0x000318C0\n\t.word 0x00431023\n\t.word 0x00C23021\n\t.word 0x00061100\n\t.word 0x00461021\n\t.word 0x00021080\n\t.word 0x00461021\n\t.word 0x00021080\n\t.word 0x00461023\n\t.word 0x00021040\n\t.word 0x2442F31C\n\t.word 0x00004812\n\t.word 0x00091B03\n\t.word 0x00621823\n\t.word 0x0C011F3D\n\t.word 0xA6230008\n\t.word 0x3C036666\n\t.word 0x34636667\n\t.word 0x00430018\n\t.word 0x00021FC3\n\t.word 0x00004010\n\t.word 0x00082103\n\t.word 0x00832023\n\t.word 0x00041880\n\t.word 0x00641821\n\t.word 0x000318C0\n\t.word 0x00431023\n\t.word 0x2450000F\n\t.word 0x32020001\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0x00108023\n\t.L801A31EC:\n\t.word 0x87A20010\n\t.word 0x00000000\n\t.word 0x00500018\n\t.word 0x00004012\n\t.word 0x00081303\n\t.word 0xA622000C\n\t.word 0x87A20012\n\t.word 0x00000000\n\t.word 0x00500018\n\t.word 0x00004012\n\t.word 0x00081303\n\t.word 0xA622000E\n\t.word 0x87A20014\n\t.word 0x00000000\n\t.word 0x00500018\n\t.word 0x26520001\n\t.word 0x00004012\n\t.word 0x00081303\n\t.word 0xA6220010\n\t.word 0x2A420003\n\t.word 0x1440FF64\n\t.word 0x00001821\n\t.L801A3244:\n\t.word 0x96A3000C\n\t.word 0x3C04003B\n\t.word 0x24630001\n\t.word 0x00031400\n\t.word 0x0082102A\n\t.word 0x00021040\n\t.word 0xA6A3000C\n\t.L801A3260:\n\t.word 0x8FBF0040\n\t.word 0x8FB5003C\n\t.word 0x8FB40038\n\t.word 0x8FB30034\n\t.word 0x8FB20030\n\t.word 0x8FB1002C\n\t.word 0x8FB00028\n\t.word 0x27BD0048\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x578 */

__asm__(".globl func_801A3288\nfunc_801A3288:\n\t.word 0x27BDFF80\n\t.word 0xAFB50074\n\t.word 0x0080A821\n\t.word 0x240400B4\n\t.word 0xAFBF0078\n\t.word 0xAFB40070\n\t.word 0xAFB3006C\n\t.word 0xAFB20068\n\t.word 0xAFB10064\n\t.word 0x0C02CDA6\n\t.word 0xAFB00060\n\t.word 0x00009021\n\t.word 0x27B10030\n\t.word 0x3C14801D\n\t.word 0x3C03801D\n\t.word 0x2470ACF0\n\t.word 0x00409821\n\t.word 0x3C02801B\n\t.word 0x244254C4\n\t.word 0xAE620000\n\t.word 0x2402FC00\n\t.word 0xA6600024\n\t.word 0xA7A00028\n\t.word 0xA7A2002A\n\t.word 0xA7A0002C\n\t.L801A32EC:\n\t.word 0x86020000\n\t.word 0x96030000\n\t.word 0x0440003A\n\t.word 0x27A40028\n\t.word 0xA6630004\n\t.word 0x9602000A\n\t.word 0x02202821\n\t.word 0x0C010541\n\t.word 0xA7A2002C\n\t.word 0x86020004\n\t.word 0x00000000\n\t.word 0xAFA20044\n\t.word 0x86020006\n\t.word 0x00000000\n\t.word 0xAFA20048\n\t.word 0x86020008\n\t.word 0x02202021\n\t.word 0xAFA2004C\n\t.word 0x86020002\n\t.word 0x27A50050\n\t.word 0xAFA20058\n\t.word 0xAFA20054\n\t.word 0xAFA20050\n\t.word 0x00021040\n\t.word 0x0C010159\n\t.word 0xAFA20058\n\t.word 0x02202821\n\t.word 0x02203021\n\t.word 0x3C04801D\n\t.word 0x86A2000E\n\t.word 0x2484A330\n\t.word 0x00021140\n\t.word 0x0C00FF09\n\t.word 0x00442021\n\t.word 0x0C0101A9\n\t.word 0x02202021\n\t.word 0x0C0101CD\n\t.word 0x02202021\n\t.word 0x02602021\n\t.word 0x24060002\n\t.word 0x3C028010\n\t.word 0x8C45A5E8\n\t.word 0x8E87A300\n\t.word 0x0C032784\n\t.word 0x24A50044\n\t.word 0x3C03800F\n\t.word 0x8C63EC5C\n\t.word 0x00000000\n\t.word 0x30630201\n\t.word 0x1460000B\n\t.word 0xAE82A300\n\t.word 0x96020000\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA6020000\n\t.word 0x00021400\n\t.word 0x00021403\n\t.word 0x28420008\n\t.word 0x14400002\n\t.word 0x2402FFFF\n\t.word 0xA6020000\n\t.L801A33E0:\n\t.word 0x26520001\n\t.word 0x2A42001E\n\t.word 0x1440FFC0\n\t.word 0x26100014\n\t.word 0x0C02CDAE\n\t.word 0x240400B4\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x14400068\n\t.word 0x00001021\n\t.word 0x96A2000C\n\t.word 0x00000000\n\t.word 0x2442FFF4\n\t.word 0x2C420013\n\t.word 0x1040005B\n\t.word 0x3C02801D\n\t.word 0x00009021\n\t.word 0x2453ACF0\n\t.L801A3430:\n\t.word 0x00001821\n\t.word 0x02602021\n\t.L801A3438:\n\t.word 0x84820000\n\t.word 0x00000000\n\t.word 0x04400006\n\t.word 0x2862001E\n\t.word 0x24630001\n\t.word 0x2862001E\n\t.word 0x1440FFF9\n\t.word 0x24840014\n\t.word 0x2862001E\n\t.L801A345C:\n\t.word 0x1040004C\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x00021080\n\t.word 0x00538821\n\t.word 0x0C011F3D\n\t.word 0xA6200000\n\t.word 0x00401821\n\t.word 0x04610003\n\t.word 0x00021303\n\t.word 0x24620FFF\n\t.word 0x00021303\n\t.L801A348C:\n\t.word 0x00021300\n\t.word 0x00621023\n\t.word 0x24422000\n\t.word 0x0C011F3D\n\t.word 0xA6220002\n\t.word 0x00401821\n\t.word 0x04610003\n\t.word 0x00028303\n\t.word 0x24620FFF\n\t.word 0x00028303\n\t.L801A34B4:\n\t.word 0x00101300\n\t.word 0x00628023\n\t.word 0x0C00FB8D\n\t.word 0x02002021\n\t.word 0x02002021\n\t.word 0x0C00FB59\n\t.word 0xA7A20010\n\t.word 0xA7A20012\n\t.word 0x0C011F3D\n\t.word 0xA7A00014\n\t.word 0x3C031B4E\n\t.word 0x346381B5\n\t.word 0x00430018\n\t.word 0x00021FC3\n\t.word 0x00004010\n\t.word 0x00082983\n\t.word 0x00A32823\n\t.word 0x00052080\n\t.word 0x00852021\n\t.word 0x00041900\n\t.word 0x00641823\n\t.word 0x000318C0\n\t.word 0x00431023\n\t.word 0x87A30010\n\t.word 0x2444076C\n\t.word 0x00640018\n\t.word 0x00004012\n\t.word 0x00081303\n\t.word 0xA6220004\n\t.word 0x87A20012\n\t.word 0x00000000\n\t.word 0x00440018\n\t.word 0x00004012\n\t.word 0x00081303\n\t.word 0x0C011F3D\n\t.word 0xA6220006\n\t.word 0x00401821\n\t.word 0x04610002\n\t.word 0x00122100\n\t.word 0x2462001F\n\t.L801A3554:\n\t.word 0x00021143\n\t.word 0x00021140\n\t.word 0x00621023\n\t.word 0x00821021\n\t.word 0x00021840\n\t.word 0x00621821\n\t.word 0x000318C0\n\t.word 0x00621821\n\t.word 0x00031900\n\t.word 0x24640320\n\t.word 0x26520001\n\t.word 0x00041023\n\t.word 0xA6220008\n\t.word 0x1A40FFA9\n\t.word 0xA630000A\n\t.L801A3590:\n\t.word 0x96A3000C\n\t.word 0x3C040031\n\t.word 0x24630001\n\t.word 0x00031400\n\t.word 0x0082102A\n\t.word 0x00021040\n\t.word 0xA6A3000C\n\t.L801A35AC:\n\t.word 0x8FBF0078\n\t.word 0x8FB50074\n\t.word 0x8FB40070\n\t.word 0x8FB3006C\n\t.word 0x8FB20068\n\t.word 0x8FB10064\n\t.word 0x8FB00060\n\t.word 0x27BD0080\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x34C */

typedef struct {
    u8 unk000;
    u8 pad[7];
    void *parts;
    u8 pad0C[8];
} func_801A35D4_Anim;

typedef struct {
    u8 slot;
    u8 flags;
    u8 pad[2];
    func_801A35D4_Anim *anims;
} func_801A35D4_AnimArg;

typedef struct {
    u8 pad000[0xC];
    u16 unkC;
    u16 unkE;
    u8 pad010[8];
    u16 unk18;
    u16 unk1A;
    u16 unk1C;
    u16 unk1E;
    u16 unk20;
    u16 unk22;
} func_801A35D4_Alloc;

typedef struct {
    s16 unk0;
    u8 pad[0x12];
} func_801A35D4_Part;

extern s32 D_800EEC5C;
extern MATRIX D_800F02C8;
extern func_801A35D4_AnimArg *D_801B94B0__35D4 __asm__("D_801B94B0");
extern u8 D_801B92C8[];
extern u8 D_801BA2F0[];
extern SVECTOR D_801CA308[];
extern SVECTOR D_801CA310[];
extern MATRIX D_801CA330[];
extern func_801A35D4_Part D_801CA390[];
extern func_801A35D4_Part D_801CA840[];

extern void *func_800B2A84(void *, s32);
extern void func_800BFE1C(void *);
extern void func_800C4764(u8 *, s32, s32);
extern void func_800C6D3C(s32, s32, s32, s32);
extern void func_800C6DEC(BattleEffectSlot *, SVECTOR *);
extern s32 func_800C6EAC(VECTOR *, VECTOR *, VECTOR *);
extern void func_800C6F88(s32, MATRIX *, VECTOR *);
extern void func_801A20AC(void);
extern void func_801A24A0(void);
extern void func_801A2648(void);
extern void func_801A28CC(void);
extern void func_801A2D10(void);
s32 func_801A35D4__impl(func_801A35D4_Alloc *arg0) __asm__("func_801A35D4");

s32 func_801A35D4__impl(func_801A35D4_Alloc *arg0) {
    VECTOR ones;
    VECTOR scale;
    VECTOR delta;
    VECTOR angle;
    func_801A35D4_Alloc *alloc;
    func_801A35D4_Alloc *newAlloc;
    s32 state;
    s32 i;
    s32 next;
    register s32 limit asm("$4");
    u16 nextState;

    scale.vx = 0;
    scale.vy = 0;
    scale.vz = -4096;
    delta.vx = D_801CA310[(s16)arg0->unkE].vx - D_801CA308[0].vx;
    delta.vy = D_801CA310[(s16)arg0->unkE].vy - D_801CA308[0].vy;
    delta.vz = D_801CA310[(s16)arg0->unkE].vz - D_801CA308[0].vz;
    VectorNormal(&delta, &delta);
    func_800C6F88(func_800C6EAC(&scale, &delta, &angle), &D_801CA330[(s16)arg0->unkE], &angle);
    D_801CA330[(s16)arg0->unkE].t[0] = D_801CA308[0].vx + ((delta.vx * 900) >> 12);
    D_801CA330[(s16)arg0->unkE].t[1] = D_801CA308[0].vy + ((delta.vy * 900) >> 12);
    D_801CA330[(s16)arg0->unkE].t[2] = D_801CA308[0].vz + ((delta.vz * 900) >> 12);
    ones.vz = 1536;
    ones.vy = 1536;
    ones.vx = 1536;
    ScaleMatrix(&D_801CA330[(s16)arg0->unkE], &ones);
    CompMatrix(&D_800F02C8, &D_801CA330[(s16)arg0->unkE], &D_801CA330[(s16)arg0->unkE]);
    if (D_800EEC5C & 0x201) {
        return 0;
    }
    if ((s16)arg0->unkC == 0) {
        func_800C6DEC(&D_800EF2D0[(s16)arg0->unk20], &D_801CA310[(s16)arg0->unkE]);
        func_800C6DEC(&D_800EF2D0[(s16)arg0->unk22], &D_801CA308[0]);
        if (D_801CA310[(s16)arg0->unkE].vy > D_801CA308[0].vy && (s16)arg0->unk22 < 3) {
            D_801CA310[(s16)arg0->unkE].vy = (u16)D_801CA308[0].vy;
        }
    }
    if ((s16)arg0->unkC == 40) {
        alloc = func_800B2A84(D_801BA2F0, (s32)func_801A20AC);
        alloc->unkC = 0;
        alloc->unkE = arg0->unkE;
        alloc->unk18 = arg0->unk20;
        alloc->unk1A = D_800EF2D0[(s16)arg0->unk20].flags & 0xC;
    }
    if ((s16)arg0->unkC == 1) {
        alloc = func_800B2A84(D_801BA2F0, (s32)func_801A24A0);
        alloc->unkC = 0;
        alloc->unkE = arg0->unkE;
        alloc->unk1C = 3072;
        alloc->unk1E = 128;
        alloc = func_800B2A84(D_801BA2F0, (s32)func_801A28CC);
        alloc->unkC = 0;
        alloc->unkE = arg0->unkE;
        for (i = 0; i < 60; i++) {
            D_801CA390[i].unk0 = -1;
        }
        alloc = func_800B2A84(D_801BA2F0, (s32)func_801A2D10);
        alloc->unkC = 0;
        alloc->unkE = arg0->unkE;
        for (i = 0; i < 60; i++) {
            D_801CA840[i].unk0 = -1;
        }
    }
    state = (s16)arg0->unkC;
    if (state == 35) {
        alloc = func_800B2A84(D_801BA2F0, (s32)func_801A2648);
        alloc->unkC = 0;
        alloc->unkE = arg0->unkE;
        alloc->unk1C = 768;
        alloc->unk1E = 1536;
        if ((s16)arg0->unkC == state) {
            func_800C6D3C(0, 1, 8, 255);
        }
    }
    if ((s16)arg0->unkC == 80) {
        func_800BFE1C(D_801B94B0__35D4->anims[(s16)arg0->unkE].parts);
    }
    if ((s16)arg0->unkC == 85) {
        next = (s16)arg0->unkE + 1;
        if (D_801B94B0__35D4->anims[0].pad0C[5] >= next) {
            newAlloc = func_800B2A84(D_801BA2F0, (s32)func_801A35D4__impl);
            newAlloc->unkC = 0;
            newAlloc->unkE = next;
            newAlloc->unk20 = ((func_801A35D4_Anim *)D_801B94B0__35D4->anims[next].parts)->unk000;
            newAlloc->unk22 = D_801B94B0__35D4->anims[next].unk000;
        }
    }
    if ((s16)arg0->unkC == 1) {
        func_800C4764(D_801B92C8, 0, 128);
    }
    nextState = arg0->unkC + 1;
    arg0->unkC = nextState;
    limit = 0x5A0000;
    return ((s32)nextState << 16) > limit ? 2 : 0;
}

extern u8 *D_801CA300 __asm__("D_801CA300");
extern u8 D_801BA300[] __asm__("D_801BA300");

s32 func_801A3B18(u8 *arg0) {
    u8 *p = D_801BA300;
    s32 r;
    __asm__ volatile("" : "+r"(p));
    if (*(u16 *)(arg0 + 0xC) & 1) {
        p += 0x8000;
    }
    D_801CA300 = p;
    r = (func_800B2B68(D_801BA2F0) == 0) * 2;
    *(u16 *)(arg0 + 0xC) = *(u16 *)(arg0 + 0xC) + 1;
    return r;
}
