/**
 * @file effect_113.c
 * @brief Bad Breath
 */
#include "common.h"
typedef struct { s16 m[3][3]; s32 t[3]; } RotMatDecomp;
extern s32 rsin(s32);
extern s32 rcos(s32);


void *func_801A277C();                                  /* extern */

void func_801A0000(void) {
    func_801A277C();
}

typedef struct {
    u8 unk000;
    u8 pad001[0x18 - 0x1];
} func_801A0020_part;

typedef struct {
    u8 pad000[0x8];
    func_801A0020_part *parts;
    u8 pad00C[0x10 - 0xC];
    u8 count;
} func_801A0020_anim;

typedef struct {
    u8 pad000[0x4];
    func_801A0020_anim *anims;
} func_801A0020_set;

typedef struct {
    u8 pad000[0x9C];
} func_801A0020_slot;

extern func_801A0020_slot func_801A0020_slots[] __asm__("D_800EF2D0");
extern u8 *D_801CA928;
extern void func_800BFE1C(void *part);

void func_801A0020(func_801A0020_slot *slot) {
    s32 i;
    s32 id;

    id = slot - func_801A0020_slots;
    for (i = 0; i < ((func_801A0020_set *)D_801CA928)->anims->count; i++) {
        if (((func_801A0020_set *)D_801CA928)->anims->parts[i].unk000 == id) {
            func_800BFE1C(&((func_801A0020_set *)D_801CA928)->anims->parts[i]);
        }
    }
}

#include "psxsdk/inline_c.h"

typedef struct { s16 x, y, z, flag; } EffectVtx107;

typedef struct {
    /* 0x00 */ u8 *idx;
    /* 0x04 */ u8 *vtx;
    /* 0x08 */ u16 n1;
    /* 0x0A */ u16 n2;
    /* 0x0C */ u8 pad0C[0x10];
    /* 0x1C */ u32 colour;
    /* 0x20 */ u8 pad20[4];
    /* 0x24 */ EffectVtx107 v[4];
    /* 0x44 */ s32 nclip;
    /* 0x48 */ u8 pad48[4];
    /* 0x4C */ s32 otz;
} Ctx107;

#define LD_SZ3(a, b, c) \
    __asm__ volatile ("mtc2 %0, $17; mtc2 %1, $18; mtc2 %2, $19" : : \
                      "r"(a), "r"(b), "r"(c))
#define LD_SZ4(a, b, c, d) \
    __asm__ volatile ("mtc2 %0, $16; mtc2 %1, $17; mtc2 %2, $18; mtc2 %3, $19" : : \
                      "r"(a), "r"(b), "r"(c), "r"(d))
#define AVSZ3() __asm__ volatile ("nop; nop; .word 0x4B58002D")
#define AVSZ4() __asm__ volatile ("nop; nop; .word 0x4B68002E")
#define ST_OTZ(a) __asm__ volatile ("swc2 $7, 0(%0)" : : "r"(a) : "memory")

#define VERTEX_MASK 0xFFF


u8 *func_801A00F0__impl(void *arg0, void *arg1, s32 arg2, u8 *arg3) __asm__("func_801A00F0");

u8 *func_801A00F0__impl(void *arg0, void *arg1, s32 arg2, u8 *arg3) {
    /* GTE data-transfer ordering requires these exact registers. */
    register Ctx107 *ctx asm("$8");
    register u32 *ot asm("$14");
    register s32 shift asm("$15");
    register u8 *out asm("$7");
    register u8 *idx asm("$11");
    register u8 *vtx asm("$12");
    register u8 *p4 asm("$10");
    register u8 *q asm("$9");
    register u32 m24 asm("$13");
    register u32 m8 asm("$24");
    register u32 g0 asm("$16");
    register u32 g1 asm("$17");
    register u32 g2 asm("$18");
    register u32 g3 asm("$18");
    register u32 g4 asm("$25");
    register u32 g5 asm("$16");
    register u16 szA asm("$25");
    register u16 szB asm("$16");
    register u16 szC asm("$17");
    register u16 szD asm("$18");
    register u8 *vp0 asm("$2");
    register u8 *vp1 asm("$2");
    register u8 *vp2 asm("$2");
    register u8 *vp3 asm("$2");
    u32 prim;
    register u32 outLink asm("$4");
    register u32 semi asm("$2");
    u32 semiConst;
    u16 idxWord;
    register u16 quadIdx asm("$2");
    register u16 quadQ asm("$2");
    register u16 quadFace asm("$3");
    u32 *otzAddr;

    ctx = arg0;
    ot = arg1;
    shift = arg2;
    out = arg3;
    idx = ctx->idx;
    vtx = ctx->vtx;
    ctx->n1--;
    if (ctx->n1 == 0xFFFF) {
        goto quads;
    }
    m24 = 0xFFFFFF;
    m8 = 0xFF000000;
    p4 = idx + 6;
    q = out + 0x16;
    do {
        vp0 = (u8 *)(((*(u16 *)idx & VERTEX_MASK) * 8) + (u32)vtx);
        __asm__ volatile ("" : : "r"(vp0));
        ctx->v[0] = *(EffectVtx107 *)vp0;
        vp1 = (u8 *)(((*(u16 *)(p4 - 4) & VERTEX_MASK) * 8) + (u32)vtx);
        __asm__ volatile ("" : : "r"(vp1));
        ctx->v[1] = *(EffectVtx107 *)vp1;
        vp2 = (u8 *)(((*(u16 *)(p4 - 2) & VERTEX_MASK) * 8) + (u32)vtx);
        __asm__ volatile ("" : : "r"(vp2));
        ctx->v[2] = *(EffectVtx107 *)vp2;

        if ((u32)(*(u8 *)&ctx->v[0].flag | *(u8 *)&ctx->v[1].flag |
                  *(u8 *)&ctx->v[2].flag) < 0x10 &&
            !(*(u8 *)&ctx->v[0].flag & *(u8 *)&ctx->v[1].flag &
              *(u8 *)&ctx->v[2].flag)) {
        g0 = *(u32 *)&ctx->v[0].x;
        g1 = *(u32 *)&ctx->v[1].x;
        g2 = *(u32 *)&ctx->v[2].x;
        gte_ldsxy3(g0, g1, g2);
        gte_nclip();
        gte_stopz(&ctx->nclip);
        if (ctx->nclip >= 0) {
            szA = ctx->v[0].z;
            szB = ctx->v[1].z;
            szC = ctx->v[2].z;
            LD_SZ3(szA, szB, szC);
            AVSZ3();
            *(u32 *)out = 0x07000000;
            semi = (*(u16 *)(p4 + 8) & 0x200) << 16;
            semiConst = semi | 0x24000000;
            *(u32 *)(q - 0x12) = ctx->colour | semiConst;
            *(u32 *)(q - 0xE) = *(u32 *)&ctx->v[0].x;
            *(u32 *)(q - 0x6) = *(u32 *)&ctx->v[1].x;
            *(u32 *)(q + 2) = *(u32 *)&ctx->v[2].x;
            *(u32 *)(q - 0xA) = *(u32 *)(p4 - 4 + 6);
            *(u32 *)(q - 0x2) = *(u32 *)(p4 - 4 + 10);
            idxWord = *(u16 *)p4;
            *(u16 *)q &= 0xFDFF;
            *(u16 *)(q + 6) = idxWord;
            ST_OTZ(&ctx->otz);
            q += 0x20;
            prim = *(u32 *)out;
            *(u32 *)out = (prim & m8) |
                (*(u32 *)((((ctx->otz >> shift) << 2) + (u32)ot)) & m24);
            outLink = (u32)out & m24;
            out += 0x20;
            *(u32 *)((((ctx->otz >> shift) << 2) + (u32)ot)) =
                (*(u32 *)((((ctx->otz >> shift) << 2) + (u32)ot)) & m8) |
                outLink;
        }
        }
        ctx->n1--;
        p4 += 0x10;
        idx += 0x10;
    } while (ctx->n1 != 0xFFFF);

quads:
    ctx->n2--;
    if (ctx->n2 == 0xFFFF) {
        return out;
    }
    m24 = 0xFFFFFF;
    m8 = 0xFF000000;
    p4 = idx + 0x12;
    q = out + 0x16;
    do {
        vp0 = (u8 *)(((*(u16 *)idx & VERTEX_MASK) * 8) + (u32)vtx);
        __asm__ volatile ("" : : "r"(vp0));
        ctx->v[0] = *(EffectVtx107 *)vp0;
        vp1 = (u8 *)(((*(u16 *)(p4 - 0x10) & VERTEX_MASK) * 8) + (u32)vtx);
        __asm__ volatile ("" : : "r"(vp1));
        ctx->v[1] = *(EffectVtx107 *)vp1;
        vp2 = (u8 *)(((*(u16 *)(p4 - 0xE) & VERTEX_MASK) * 8) + (u32)vtx);
        __asm__ volatile ("" : : "r"(vp2));
        ctx->v[2] = *(EffectVtx107 *)vp2;
        vp3 = (u8 *)(((*(u16 *)(p4 - 0xC) & VERTEX_MASK) * 8) + (u32)vtx);
        __asm__ volatile ("" : : "r"(vp3));
        ctx->v[3] = *(EffectVtx107 *)vp3;

        if ((u32)(*(u8 *)&ctx->v[0].flag | *(u8 *)&ctx->v[1].flag |
                  *(u8 *)&ctx->v[2].flag | *(u8 *)&ctx->v[3].flag) < 0x10 &&
            !(*(u8 *)&ctx->v[0].flag & *(u8 *)&ctx->v[1].flag &
              *(u8 *)&ctx->v[2].flag & *(u8 *)&ctx->v[3].flag)) {
        g3 = *(u32 *)&ctx->v[0].x;
        g4 = *(u32 *)&ctx->v[1].x;
        g5 = *(u32 *)&ctx->v[2].x;
        gte_ldsxy3(g3, g4, g5);
        gte_nclip();
        gte_stopz(&ctx->nclip);
        if (ctx->nclip >= 0) {
            szC = ctx->v[0].z;
            szD = ctx->v[1].z;
            szA = ctx->v[2].z;
            szB = ctx->v[3].z;
            LD_SZ4(szC, szD, szA, szB);
            AVSZ4();
            *(u32 *)out = 0x09000000;
            semi = (*(u16 *)(p4 - 4) & 0x200) << 16;
            semiConst = semi | 0x2C000000;
            *(u32 *)(q - 0x12) = ctx->colour | semiConst;
            *(u32 *)(q - 0xE) = *(u32 *)&ctx->v[0].x;
            *(u32 *)(q - 0x6) = *(u32 *)&ctx->v[1].x;
            *(u32 *)(q + 2) = *(u32 *)&ctx->v[2].x;
            *(u32 *)(q + 0xA) = *(u32 *)&ctx->v[3].x;
            *(u32 *)(q - 0xA) = *(u32 *)(p4 - 0xA);
            *(u32 *)(q - 0x2) = *(u32 *)(p4 - 0x6);
            quadIdx = *(u16 *)(p4 - 0x2);
            __asm__ volatile ("" : : "r"(quadIdx));
            *(volatile u16 *)(q + 6) = quadIdx;
            quadQ = *(u16 *)q;
            quadFace = *(u16 *)p4;
            otzAddr = &ctx->otz;
            *(u16 *)q = quadQ & 0xFDFF;
            *(u16 *)(q + 0xE) = quadFace;
            ST_OTZ(otzAddr);
            q += 0x28;
            prim = *(u32 *)out;
            *(u32 *)out = (prim & m8) |
                (*(u32 *)((((ctx->otz >> shift) << 2) + (u32)ot)) & m24);
            outLink = (u32)out & m24;
            out += 0x28;
            *(u32 *)((((ctx->otz >> shift) << 2) + (u32)ot)) =
                (*(u32 *)((((ctx->otz >> shift) << 2) + (u32)ot)) & m8) |
                outLink;
        }
        }
        ctx->n2--;
        p4 += 0x14;
        idx += 0x14;
    } while (ctx->n2 != 0xFFFF);
    return out;
}

__asm__(".globl func_801A0624\nfunc_801A0624:\n\t.word 0x27BDFFC0\n\t.word 0xAFB5002C\n\t.word 0x8FB50050\n\t.word 0xAFBE0038\n\t.word 0x0080F021\n\t.word 0xAFB20020\n\t.word 0x00A09021\n\t.word 0xAFB40028\n\t.word 0x0000A021\n\t.word 0xAFBF003C\n\t.word 0xAFB70034\n\t.word 0xAFB60030\n\t.word 0xAFB30024\n\t.word 0xAFB1001C\n\t.word 0xAFB00018\n\t.word 0xAFA60048\n\t.word 0xAFA7004C\n\t.word 0x8FD30004\n\t.word 0x8FC20000\n\t.word 0x8E770000\n\t.word 0x26730004\n\t.word 0x1AE0004C\n\t.word 0x24560010\n\t.L801A0680:\n\t.word 0x8FC30004\n\t.word 0x8E620000\n\t.word 0x00000000\n\t.word 0x00622021\n\t.word 0x24020001\n\t.word 0xAFA40010\n\t.word 0x8E430020\n\t.word 0x02821004\n\t.word 0x00621824\n\t.word 0x1060003D\n\t.word 0x26730004\n\t.word 0x8E420004\n\t.word 0x00008021\n\t.word 0xAFA20014\n\t.word 0x84910000\n\t.word 0x24820002\n\t.word 0x1A200023\n\t.word 0xAFA20010\n\t.L801A06C8:\n\t.word 0x8FA20010\n\t.word 0x00000000\n\t.word 0x84430000\n\t.word 0x24420002\n\t.word 0xAFA20010\n\t.word 0x00031040\n\t.word 0x00431021\n\t.word 0x00021100\n\t.word 0x02C21021\n\t.word 0x24420010\n\t.word 0x8C4C0000\n\t.word 0x8C4D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8C4C0008\n\t.word 0x8C4D000C\n\t.word 0x8C4E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x8C4C0014\n\t.word 0x8C4D0018\n\t.word 0x48CC2800\n\t.word 0x8C4E001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x27A40010\n\t.word 0x27A50014\n\t.word 0x0C0681F9\n\t.word 0x02403021\n\t.word 0x26100001\n\t.word 0x0211102A\n\t.word 0x1440FFDF\n\t.word 0x00000000\n\t.L801A0750:\n\t.word 0x02402021\n\t.word 0x2403FFFC\n\t.word 0x8FA50048\n\t.word 0x8FA20010\n\t.word 0x8FA6004C\n\t.word 0x24420003\n\t.word 0x00431024\n\t.word 0xAFA20010\n\t.word 0x94470000\n\t.word 0x24430002\n\t.word 0xAFA30010\n\t.word 0xA6470008\n\t.word 0x94430002\n\t.word 0x2442000C\n\t.word 0x02A03821\n\t.word 0xAE420000\n\t.word 0x0C06803C\n\t.word 0xA643000A\n\t.word 0x0040A821\n\t.L801A079C:\n\t.word 0x26940001\n\t.word 0x0297102A\n\t.word 0x1440FFB6\n\t.word 0x00000000\n\t.L801A07AC:\n\t.word 0x02A01021\n\t.word 0x8FBF003C\n\t.word 0x8FBE0038\n\t.word 0x8FB70034\n\t.word 0x8FB60030\n\t.word 0x8FB5002C\n\t.word 0x8FB40028\n\t.word 0x8FB30024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0040\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1C0 */

__asm__(".globl func_801A07E4\nfunc_801A07E4:\n\t.word 0x00805821\n\t.word 0x00A07821\n\t.word 0x2402FFFF\n\t.word 0x8D670000\n\t.word 0x8DE90000\n\t.word 0x84E80000\n\t.word 0x00000000\n\t.word 0x2508FFFF\n\t.word 0x11020069\n\t.word 0x24E70002\n\t.word 0x3C02801A\n\t.word 0x244A3CF8\n\t.L801A0814:\n\t.word 0x94EC0000\n\t.word 0x94ED0002\n\t.word 0x00000000\n\t.word 0x000D6C00\n\t.word 0x018D6025\n\t.word 0x94ED0004\n\t.word 0x488C0000\n\t.word 0x488D0800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x24E70006\n\t.word 0x24C20024\n\t.word 0xE84E0000\n\t.word 0x24C20028\n\t.word 0x480C9800\n\t.word 0x00000000\n\t.word 0x000C6083\n\t.word 0xAC4C0000\n\t.word 0x94C20028\n\t.word 0x00000000\n\t.word 0x14400004\n\t.word 0x24C2002C\n\t.word 0x24020010\n\t.word 0x08068267\n\t.word 0xA5220006\n\t.L801A087C:\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA44C0000\n\t.word 0xA44D0002\n\t.word 0xA44E0004\n\t.word 0x84C2002E\n\t.word 0x84C30064\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x30420FFF\n\t.word 0x00021040\n\t.word 0x004A1021\n\t.word 0x84430000\n\t.word 0x84C20066\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x84C20024\n\t.word 0x84C3005C\n\t.word 0x0000C012\n\t.word 0x00431023\n\t.word 0x00182303\n\t.word 0x00440018\n\t.word 0x94C20024\n\t.word 0x0000C012\n\t.word 0x00181AC3\n\t.word 0x00431021\n\t.word 0xA4C20024\n\t.word 0x00021400\n\t.word 0x84C30014\n\t.word 0x00022403\n\t.word 0x0083182A\n\t.word 0x10600004\n\t.word 0x00000000\n\t.word 0x94C2002A\n\t.word 0x0806824C\n\t.word 0x34420001\n\t.L801A0910:\n\t.word 0x84C20018\n\t.word 0x00000000\n\t.word 0x0082102A\n\t.word 0x14400005\n\t.word 0x00000000\n\t.word 0x94C2002A\n\t.word 0x00000000\n\t.word 0x34420002\n\t.L801A0930:\n\t.word 0xA4C2002A\n\t.L801A0934:\n\t.word 0x84C30026\n\t.word 0x84C20016\n\t.word 0x00000000\n\t.word 0x0062102A\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x94C2002A\n\t.word 0x0806825E\n\t.word 0x34420004\n\t.L801A0958:\n\t.word 0x84C2001A\n\t.word 0x00000000\n\t.word 0x0062102A\n\t.word 0x14400005\n\t.word 0x00000000\n\t.word 0x94C2002A\n\t.word 0x00000000\n\t.word 0x34420008\n\t.L801A0978:\n\t.word 0xA4C2002A\n\t.L801A097C:\n\t.word 0x88C20027\n\t.word 0x98C20024\n\t.word 0x88C3002B\n\t.word 0x98C30028\n\t.word 0xA9220003\n\t.word 0xB9220000\n\t.word 0xA9230007\n\t.word 0xB9230004\n\t.L801A099C:\n\t.word 0x2508FFFF\n\t.word 0x2402FFFF\n\t.word 0x1502FF9B\n\t.word 0x25290008\n\t.L801A09AC:\n\t.word 0xAD670000\n\t.word 0x03E00008\n\t.word 0xADE90000"); /* 0x1D4 */

__asm__(".globl func_801A09B8\nfunc_801A09B8:\n\t.word 0x27BDFFC8\n\t.word 0xAFB40028\n\t.word 0x0080A021\n\t.word 0xAFB00018\n\t.word 0x00A08021\n\t.word 0xAFB1001C\n\t.word 0x00C08821\n\t.word 0x2404008C\n\t.word 0xAFBF0030\n\t.word 0xAFB5002C\n\t.word 0xAFB30024\n\t.word 0x0C02CDA6\n\t.word 0xAFB20020\n\t.word 0x3C04800F\n\t.word 0x248402C8\n\t.word 0x26850040\n\t.word 0x00409021\n\t.word 0x02403021\n\t.word 0x00108083\n\t.word 0xA6500086\n\t.word 0x26900060\n\t.word 0x0C00FF09\n\t.word 0xA6510084\n\t.word 0x0C0101A9\n\t.word 0x02402021\n\t.word 0x0C0101CD\n\t.word 0x02402021\n\t.word 0x3C08801A\n\t.word 0x25085CF8\n\t.word 0xC9000000\n\t.word 0xC9010004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x2642007C\n\t.word 0xE84E0000\n\t.word 0x26420088\n\t.word 0x480C9800\n\t.word 0x00000000\n\t.word 0x000C6083\n\t.word 0xAC4C0000\n\t.word 0x8E420088\n\t.word 0x00000000\n\t.word 0x1840003A\n\t.word 0x02802021\n\t.word 0x24060010\n\t.word 0x3C158010\n\t.word 0x3C118010\n\t.word 0x8EA5A5E8\n\t.word 0x8E27A5F0\n\t.word 0x0C02F018\n\t.word 0x24A54040\n\t.word 0x02002021\n\t.word 0x02402821\n\t.word 0x0C02F46D\n\t.word 0xAE22A5F0\n\t.word 0x24020140\n\t.word 0xA6420038\n\t.word 0x3C02800F\n\t.word 0x8C43085C\n\t.word 0x240200D8\n\t.word 0x26530020\n\t.word 0xA6400034\n\t.word 0xA6400036\n\t.word 0xA642003A\n\t.word 0xAE430024\n\t.word 0x8E820028\n\t.word 0x02602821\n\t.word 0xAE42003C\n\t.word 0x8E82007C\n\t.word 0x8E23A5F0\n\t.word 0x8EA6A5E8\n\t.word 0x00003821\n\t.word 0xAE420040\n\t.word 0xAFA30010\n\t.word 0x8E040004\n\t.word 0x0C068189\n\t.word 0x24C60044\n\t.word 0x02002021\n\t.word 0x0C02F108\n\t.word 0xAE22A5F0\n\t.word 0x8E900078\n\t.word 0x00000000\n\t.word 0x12000010\n\t.word 0x02002021\n\t.word 0x02402821\n\t.word 0x2402FFFF\n\t.word 0x0C02F46D\n\t.word 0xACA20040\n\t.word 0x02602821\n\t.word 0x8E22A5F0\n\t.word 0x8EA6A5E8\n\t.word 0x00003821\n\t.word 0xAFA20010\n\t.word 0x8E040004\n\t.word 0x0C068189\n\t.word 0x24C60044\n\t.word 0x02002021\n\t.word 0x0C02F108\n\t.word 0xAE22A5F0\n\t.L801A0B48:\n\t.word 0x0C02CDAE\n\t.word 0x2404008C\n\t.L801A0B50:\n\t.word 0x8FBF0030\n\t.word 0x8FB5002C\n\t.word 0x8FB40028\n\t.word 0x8FB30024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0038\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1C0 */

void func_801A0B78(s32 *arg0, s32 arg1, s32 arg2) {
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

void func_801A0B9C(s16 angle, RotMatDecomp *m) {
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

void func_801A0C18(s16 angle, RotMatDecomp *m) {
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

void func_801A0C98(s16 angle, RotMatDecomp *m) {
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

typedef struct { s16 vx, vy, vz; } Family2Vector;
extern void MulMatrix0(RotMatDecomp *m0, RotMatDecomp *m1, RotMatDecomp *m2);

void func_801A0D14(Family2Vector *angles, RotMatDecomp *out) {
    RotMatDecomp a;
    RotMatDecomp b;
    RotMatDecomp c;
    RotMatDecomp d;

    func_801A0C98(angles->vz, (RotMatDecomp *)&a);
    func_801A0B9C(angles->vx, (RotMatDecomp *)&b);
    MulMatrix0(&a, &b, &d);
    func_801A0C18(angles->vy, (RotMatDecomp *)&c);
    MulMatrix0(&d, &c, out);
}

#include "psxsdk/inline_c.h"

typedef struct {
    s32 pad0;
    s32 count;
} GpfBlendHead;

void func_801A0DA4(GpfBlendHead *arg0, s32 arg1, s32 arg2, s32 arg3, s16 *outArg) {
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
    gte_ldir0(arg3);
    off = 0xFFFFFFFFu;
    for (n = (u32)arg0->count - 1; n != off; n--) {
        d = b[0];
        t5 = a[0];
        gte_sub_ldir1(d, t5);
        d = b[1];
        t6 = a[1];
        gte_sub_ldir2(d, t6);
        d = b[2];
        t7 = a[2];
        gte_sub_ldir3(d, t7);
        gte_gpf1();
        a += 4;
        b += 4;
        gte_stir1_add(out, d, t5);
        gte_stir2_add(out, d, t6);
        gte_stir3_add(out, d, t7);
        out += 4;
        __asm__ volatile ("" : : : "memory");
    }
}

__asm__(".globl func_801A0EA8\nfunc_801A0EA8:\n\t.word 0x27BDFFA0\n\t.word 0xAFB00048\n\t.word 0x00808021\n\t.word 0xAFB1004C\n\t.word 0x00A08821\n\t.word 0xAFBF0058\n\t.word 0xAFB30054\n\t.word 0xAFB20050\n\t.word 0x8623001C\n\t.word 0x8E220018\n\t.word 0x00000000\n\t.word 0x00431025\n\t.word 0x104000A6\n\t.word 0x00C09821\n\t.word 0x86220024\n\t.word 0x00000000\n\t.word 0x28421000\n\t.word 0x14400005\n\t.word 0x00000000\n\t.word 0x8E220020\n\t.word 0x00000000\n\t.word 0x1040009D\n\t.word 0x00000000\n\t.L801A0F04:\n\t.word 0x0C02CDA6\n\t.word 0x24040058\n\t.word 0x86230002\n\t.word 0x8E040000\n\t.word 0x00031880\n\t.word 0x00641821\n\t.word 0x8C630008\n\t.word 0x00409021\n\t.word 0x00832021\n\t.word 0xAE440000\n\t.word 0x86250028\n\t.word 0x8626002A\n\t.word 0x00000000\n\t.word 0x14A60005\n\t.word 0x00000000\n\t.word 0x10C00010\n\t.word 0x00000000\n\t.word 0x080683E3\n\t.word 0x00000000\n\t.L801A0F50:\n\t.word 0x86270026\n\t.word 0x00000000\n\t.word 0x14E00006\n\t.word 0x24021000\n\t.word 0x10A00008\n\t.word 0x00000000\n\t.word 0x8C820004\n\t.word 0x080683E6\n\t.word 0x00A20018\n\t.L801A0F74:\n\t.word 0x14E2000E\n\t.word 0x00000000\n\t.word 0x14C00003\n\t.word 0x00000000\n\t.L801A0F84:\n\t.word 0x080683EA\n\t.word 0x2484000C\n\t.L801A0F8C:\n\t.word 0x8C820004\n\t.word 0x00000000\n\t.word 0x00C20018\n\t.L801A0F98:\n\t.word 0x00004012\n\t.word 0x000810C0\n\t.word 0x2442000C\n\t.word 0x00822021\n\t.L801A0FA8:\n\t.word 0x080683F5\n\t.word 0xAE440004\n\t.L801A0FB0:\n\t.word 0x8E62000C\n\t.word 0x00000000\n\t.word 0xAFA20010\n\t.word 0x8E440000\n\t.word 0x0C068369\n\t.word 0x00000000\n\t.word 0x8E62000C\n\t.word 0x00000000\n\t.word 0xAE420004\n\t.L801A0FD4:\n\t.word 0x26240010\n\t.word 0x0C068345\n\t.word 0x27A50018\n\t.word 0x86620000\n\t.word 0x86230008\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAFA2002C\n\t.word 0x86620002\n\t.word 0x8623000A\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAFA20030\n\t.word 0x86620004\n\t.word 0x8623000C\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAFA20034\n\t.word 0x86220000\n\t.word 0x8E630008\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x3C031000\n\t.word 0x00431024\n\t.word 0x10400014\n\t.word 0x3C10800F\n\t.word 0x261002C8\n\t.word 0x02002021\n\t.word 0x27A5002C\n\t.word 0x0C00FF61\n\t.word 0x00A03021\n\t.word 0x8FA2002C\n\t.word 0x8E030014\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAFA2002C\n\t.word 0x8FA20030\n\t.word 0x8E040018\n\t.word 0x8FA30034\n\t.word 0x8E05001C\n\t.word 0x00441021\n\t.word 0x00651821\n\t.word 0xAFA20030\n\t.word 0x08068428\n\t.word 0xAFA30034\n\t.L801A108C:\n\t.word 0x3C04800F\n\t.word 0x248402C8\n\t.word 0x27A50018\n\t.word 0x0C00FF09\n\t.word 0x00A03021\n\t.L801A10A0:\n\t.word 0x3C031000\n\t.word 0x8E220018\n\t.word 0x34631000\n\t.word 0x14430005\n\t.word 0x24021000\n\t.word 0x8623001C\n\t.word 0x00000000\n\t.word 0x1062000B\n\t.word 0x00000000\n\t.L801A10C4:\n\t.word 0x86220018\n\t.word 0x00000000\n\t.word 0xAFA20038\n\t.word 0x8622001A\n\t.word 0x27A40018\n\t.word 0xAFA2003C\n\t.word 0x8622001C\n\t.word 0x27A50038\n\t.word 0x0C010159\n\t.word 0xAFA20040\n\t.L801A10EC:\n\t.word 0x0C0101A9\n\t.word 0x27A40018\n\t.word 0x0C0101CD\n\t.word 0x27A40018\n\t.word 0x86220000\n\t.word 0x8E630008\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x94420000\n\t.word 0x00000000\n\t.word 0x34422000\n\t.word 0xAE42001C\n\t.word 0x86220024\n\t.word 0x00000000\n\t.word 0x10400008\n\t.word 0xAE42000C\n\t.word 0x8E42001C\n\t.word 0x00000000\n\t.word 0x344200C0\n\t.word 0xAE42001C\n\t.word 0x8E220020\n\t.word 0x00000000\n\t.word 0xAE420008\n\t.L801A1148:\n\t.word 0x02402021\n\t.word 0x24060002\n\t.word 0x3C10801D\n\t.word 0x3C028010\n\t.word 0x8C45A5E8\n\t.word 0x8E07A94C\n\t.word 0x0C032F1A\n\t.word 0x24A50044\n\t.word 0x24040058\n\t.word 0x0C02CDAE\n\t.word 0xAE02A94C\n\t.L801A1174:\n\t.word 0x8FBF0058\n\t.word 0x8FB30054\n\t.word 0x8FB20050\n\t.word 0x8FB1004C\n\t.word 0x8FB00048\n\t.word 0x27BD0060\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x2EC */

#define EFFECT_POSE_KEY0 0x1
#define EFFECT_POSE_VEL0 0x2
#define EFFECT_POSE_ACC0 0x4
#define EFFECT_POSE_KEY1 0x8
#define EFFECT_POSE_VEL1 0x10
#define EFFECT_POSE_ACC1 0x20
#define ONE 4096
#define EFFECT_POSE_SCALE_KEY 0x40
#define EFFECT_POSE_SCALE_VEL 0x80
#define EFFECT_POSE_SCALE_ACC 0x100
#define EFFECT_POSE_KEY3 0x200
#define EFFECT_POSE_VEL3 0x400
#define EFFECT_POSE_ACC3 0x800
#define EFFECT_POSE_DEPTH 0x1000
#define EFFECT_POSE_ANIM 0x2000
typedef struct {
    /* 0x00 */ s32 unk000;
    /* 0x04 */ s32 partsOffset;
} EffectPoseModel;
typedef struct {
    /* 0x00 */ s32 unk000;
    /* 0x04 */ s32 flags;
} EffectPosePart;
typedef struct {
    /* 0x00 */ s32 count;
    /* 0x04 */ s32 unk004;
    /* 0x08 */ s32 offsets[1];
} EffectPoseParts;

void func_801A1194(EffectPoseModel *model, s32 *out, s32 size) {
    EffectPoseParts *parts;
    EffectPosePart *part;
    s32 *offset;
    s32 *slot;
    s32 count;
    s32 flags;
    s32 i;

    func_801A0B78(out, 0, size >> 2);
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

void func_801A1314(s32 key, s32 *table, s16 *out) {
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

void func_801A137C(s32 key, s32 *table, s32 *out) {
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

#define EFFECT_POSE_KEY0 0x1
#define EFFECT_POSE_VEL0 0x2
#define EFFECT_POSE_ACC0 0x4
s32 *func_801A13E4(s32 flags, u8 *base, s32 **cursorPtr, s32 *slot, s32 key, s16 *out) {
    s32 *cursor = *cursorPtr;
    s32 *vel;
    s32 *acc;
    s16 *p;
    s32 v;

    if (flags & EFFECT_POSE_ACC0) {
        vel = slot + 3;
        acc = slot + 6;
        vel[0] += acc[0];
        vel[1] += acc[1];
        vel[2] += acc[2];
        goto move;
    }
    if (flags & EFFECT_POSE_VEL0) {
        vel = slot + 3;
move:
        slot[0] += vel[0];
        slot[1] += vel[1];
        slot[2] += vel[2];
        p = (s16 *)slot;
        goto emit;
    }
    if (flags & EFFECT_POSE_KEY0) {
        p = (s16 *)slot;
emit:
        v = p[1];
        out[0] = v;
        v = p[3];
        out[1] = v;
        v = p[5];
        out[2] = v;
    }
    if (flags & EFFECT_POSE_KEY0) {
        func_801A137C(key, (s32 *)(base + *cursor++), slot);
        v = ((s16 *)slot)[1];
        slot++;
        out[0] = v;
        v = ((s16 *)slot)[1];
        slot++;
        out[1] = v;
        v = ((s16 *)slot)[1];
        slot++;
        out[2] = v;
    } else if (flags & (EFFECT_POSE_VEL0 | EFFECT_POSE_ACC0)) {
        slot += 3;
    }
    if (flags & EFFECT_POSE_VEL0) {
        func_801A137C(key, (s32 *)(base + *cursor++), slot);
        slot += 3;
    } else if (flags & EFFECT_POSE_ACC0) {
        slot += 3;
    }
    if (flags & EFFECT_POSE_ACC0) {
        func_801A137C(key, (s32 *)(base + *cursor++), slot);
        slot += 3;
    }
    *cursorPtr = cursor;
    return slot;
}

typedef struct { u8 r, g, b, cd; } func_801A15D4_Colour;
typedef struct {
    /* 0x00 */ s16 index;
    /* 0x02 */ s16 mesh;
    /* 0x04 */ u32 unk004;
    /* 0x08 */ s16 pos[3];
    /* 0x0E */ u8 pad00E[2];
    /* 0x10 */ s16 rot[3];
    /* 0x16 */ u8 pad016[2];
    /* 0x18 */ s16 scale[3];
    /* 0x1E */ u8 pad01E[2];
    /* 0x20 */ func_801A15D4_Colour colour;
    /* 0x24 */ s16 depth;
    /* 0x26 */ s16 weight;
    /* 0x28 */ s16 frameA;
    /* 0x2A */ s16 frameB;
} func_801A15D4_Part; /* 0x2C */
typedef struct {
    /* 0x00 */ void *m;
    /* 0x04 */ u32 *colours;
    /* 0x08 */ void *unk08;
    /* 0x0C */ s32 unk00C;
    /* 0x10 */ s16 unk010;
    /* 0x12 */ u8 pad012[2];
} func_801A15D4_Req; /* 0x14 */
typedef void (*func_801A15D4_PartFn)(s32 *, func_801A15D4_Part *, func_801A15D4_Req *);

#define ONE 4096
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
#define EFFECT_POSE_RAMP_MAX 0x10000000

s32 func_801A15D4__clone(s32 *pose, func_801A15D4_PartFn fn, func_801A15D4_Req *req) __asm__("func_801A15D4");
s32 func_801A15D4__clone(s32 *pose, func_801A15D4_PartFn fn, func_801A15D4_Req *req) {
    func_801A15D4_Part part;
    s32 *cursor;
    s32 *script;
    s32 *offsets;
    s32 *depthTab;
    u8 *entry;
    s32 *slot;
    u16 *vel;
    u16 *rgb;
    u16 frame;
    u16 *acc;
    s32 count;
    s32 frames;
    u32 flags;
    s32 depthKey;
    s32 i;
    s32 v;
    s32 *animTab;
    s32 animKey;
    s32 value;
    s32 limit;

    script = (s32 *)((u8 *)pose[0] + ((s32 *)pose[0])[1]);
    frames = script[1];
    if (pose[1] >= frames) {
        return 0;
    }
    offsets = script + 2;
    slot = pose + 2;
    count = script[0];
    for (i = 0; i < count; i++) {
        func_801A0B78((s32 *)&part, 0, sizeof(part) / sizeof(s32));
        entry = (u8 *)script + *offsets++;
        part.index = i;
        part.scale[2] = ONE;
        part.scale[1] = ONE;
        part.scale[0] = ONE;
        cursor = (s32 *)entry;
        part.unk004 = *cursor++;
        part.mesh = (u8)part.unk004;
        flags = *cursor++;
        slot = func_801A13E4(flags, entry, &cursor, slot, pose[1],
                                     part.pos);
        slot = func_801A13E4(flags >> 3, entry, &cursor, slot, pose[1],
                                     part.rot);
        slot = func_801A13E4(flags >> 6, entry, &cursor, slot, pose[1],
                                     part.scale);
        if (flags & EFFECT_POSE_ACC3) {
            vel = (u16 *)slot + 4;
            acc = (u16 *)slot + 8;
            vel[0] += acc[0];
            vel[1] += acc[1];
            vel[2] += acc[2];
            goto ramp;
        }
        if (flags & EFFECT_POSE_VEL3) {
            vel = (u16 *)slot + 4;
ramp:
            rgb = (u16 *)slot;
            v = rgb[0] + (s16)vel[0];
            if (v < 0) {
                v = 0;
            } else if (v > 0xFFFF) {
                v = 0xFFFF;
            }
            rgb[0] = v;
            v = rgb[1] + (s16)vel[1];
            if (v < 0) {
                v = 0;
            } else if (v > 0xFFFF) {
                v = 0xFFFF;
            }
            rgb[1] = v;
            v = rgb[2] + (s16)vel[2];
            if (v < 0) {
                v = 0;
            } else if (v > 0xFFFF) {
                v = 0xFFFF;
            }
            rgb[2] = v;
            goto emit;
        }
        if (flags & EFFECT_POSE_KEY3) {
            rgb = (u16 *)slot;
emit:
            part.colour.r = rgb[0] >> 8;
            part.colour.g = rgb[1] >> 8;
            part.colour.b = rgb[2] >> 8;
            part.colour.cd = 0;
        }
        if (flags & EFFECT_POSE_KEY3) {
            func_801A1314(pose[1], (s32 *)(entry + *cursor++),
                                 (s16 *)slot);
            part.colour.r = *(u16 *)slot >> 8;
            slot = (s32 *)((u16 *)slot + 1);
            part.colour.g = *(u16 *)slot >> 8;
            slot = (s32 *)((u16 *)slot + 1);
            part.colour.b = *(u16 *)slot >> 8;
            part.colour.cd = 0;
            slot++;
        } else if (flags & (EFFECT_POSE_VEL3 | EFFECT_POSE_ACC3)) {
            slot += 2;
        }
        if (flags & EFFECT_POSE_VEL3) {
            func_801A1314(pose[1], (s32 *)(entry + *cursor++),
                                 (s16 *)slot);
            slot += 2;
        } else if (flags & EFFECT_POSE_ACC3) {
            slot += 2;
        }
        if (flags & EFFECT_POSE_ACC3) {
            func_801A1314(pose[1], (s32 *)(entry + *cursor++),
                                 (s16 *)slot);
            slot += 2;
        }
        if (flags & EFFECT_POSE_DEPTH) {
            slot[1] += slot[2];
            slot[0] += slot[1];
            if (slot[0] < 0) {
                slot[0] = 0;
            } else {
                limit = EFFECT_POSE_RAMP_MAX;
                if (slot[0] > limit) {
                    slot[0] = limit;
                }
            }
            depthTab = (s32 *)(entry + *cursor++);
            depthKey = *depthTab;
            while (depthKey < pose[1]) {
                if (depthKey == -1) {
                    goto noDepthKey;
                }
                depthTab += 4;
                depthKey = *depthTab;
            }
            if (depthKey == pose[1]) {
                depthTab++;
                value = *depthTab++;
                *slot++ = value;
                part.depth = value >> 16;
                *slot++ = *depthTab;
                *slot++ = depthTab[1];
            } else {
noDepthKey:
                value = ((s16 *)slot)[1];
                part.depth = value;
                slot += 3;
            }
        }
        if (flags & EFFECT_POSE_ANIM) {
            slot[2] += slot[3];
            slot[1] += slot[2];
            if (slot[1] < 0) {
                slot[1] = 0;
            } else {
                limit = EFFECT_POSE_RAMP_MAX;
                if (slot[1] > limit) {
                    slot[1] = limit;
                }
            }
            animTab = (s32 *)(entry + *cursor++);
            animKey = *animTab;
            while (animKey < pose[1]) {
                if (animKey == -1) {
                    goto noAnimKey;
                }
                animTab += 5;
                animKey = *animTab;
            }
            if (animKey == pose[1]) {
                animTab++;
                frame = *(u16 *)animTab;
                *(u16 *)slot = frame;
                part.frameA = frame;
                slot = (s32 *)((u16 *)slot + 1);
                animTab = (s32 *)((u16 *)animTab + 1);
                frame = *(u16 *)animTab;
                *(u16 *)slot = frame;
                part.frameB = frame;
                slot = (s32 *)((u16 *)slot + 1);
                animTab = (s32 *)((u16 *)animTab + 1);
                value = *animTab++;
                *slot++ = value;
                part.weight = value >> 16;
                *slot++ = *animTab;
                *slot++ = animTab[1];
            } else {
noAnimKey:
                part.frameA = *(u16 *)slot;
                slot = (s32 *)((u16 *)slot + 1);
                part.frameB = *(u16 *)slot;
                slot = (s32 *)((u16 *)slot + 1);
                value = ((s16 *)slot)[1];
                part.weight = value;
                slot += 3;
            }
        }
        fn(pose, &part, req);
    }
    pose[1]++;
    return frames - pose[1];
}

__asm__(".globl func_801A1B90\nfunc_801A1B90:\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x00808821\n\t.word 0x240400B4\n\t.word 0xAFBF0018\n\t.word 0x0C02CDA6\n\t.word 0xAFB00010\n\t.word 0x00408021\n\t.word 0x3C02801A\n\t.word 0x8E230010\n\t.word 0x24423794\n\t.word 0x14620009\n\t.word 0x26240014\n\t.word 0x8622000C\n\t.word 0x00000000\n\t.word 0x28420004\n\t.word 0x10400004\n\t.word 0x00003021\n\t.word 0x8625001A\n\t.word 0x080686FE\n\t.word 0x00000000\n\t.L801A1BE4:\n\t.word 0x96260022\n\t.word 0x8625001A\n\t.word 0x00063400\n\t.word 0x00063483\n\t.word 0x00063023\n\t.L801A1BF8:\n\t.word 0x0C0325B9\n\t.word 0x00000000\n\t.word 0x02002021\n\t.word 0x3C10801D\n\t.word 0x8E220010\n\t.word 0x8E07A94C\n\t.word 0xAC820000\n\t.word 0x3C028010\n\t.word 0x9623000C\n\t.word 0x8C45A5E8\n\t.word 0x24060002\n\t.word 0xA4800024\n\t.word 0x24A50044\n\t.word 0x0C032784\n\t.word 0xA4830004\n\t.word 0x240400B4\n\t.word 0x0C02CDAE\n\t.word 0xAE02A94C\n\t.word 0x9622000C\n\t.word 0x8623000E\n\t.word 0x24420001\n\t.word 0xA622000C\n\t.word 0x00021400\n\t.word 0x00021403\n\t.word 0x0043102A\n\t.word 0x1040001A\n\t.word 0x00001021\n\t.word 0x9623001C\n\t.word 0x96250024\n\t.word 0x9624001E\n\t.word 0x96260026\n\t.word 0x00651821\n\t.word 0xA623001C\n\t.word 0x96230020\n\t.word 0x96250028\n\t.word 0x00862021\n\t.word 0xA624001E\n\t.word 0x96240014\n\t.word 0x9626001C\n\t.word 0x00651821\n\t.word 0xA6230020\n\t.word 0x96230016\n\t.word 0x9625001E\n\t.word 0x00862021\n\t.word 0xA6240014\n\t.word 0x96240018\n\t.word 0x96260020\n\t.word 0x00651821\n\t.word 0x00862021\n\t.word 0xA6230016\n\t.word 0x08068733\n\t.word 0xA6240018\n\t.L801A1CC8:\n\t.word 0x24020002\n\t.L801A1CCC:\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x154 */

__asm__(".globl func_801A1CE4\nfunc_801A1CE4:\n\t.word 0x27BDFFB0\n\t.word 0xAFB20048\n\t.word 0x00809021\n\t.word 0xAFBF004C\n\t.word 0xAFB10044\n\t.word 0xAFB00040\n\t.word 0x8643000E\n\t.word 0x8650000C\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x3C03800F\n\t.word 0x2463F2D0\n\t.word 0x00438821\n\t.word 0x2E02000B\n\t.word 0x10400040\n\t.word 0x3C04801A\n\t.word 0x24843CC8\n\t.word 0x3C05801A\n\t.word 0x0C02CAA1\n\t.word 0x24A51B90\n\t.word 0x00408021\n\t.word 0x12000039\n\t.word 0x2604000C\n\t.word 0x00002821\n\t.word 0x0C0682DE\n\t.word 0x24060008\n\t.word 0x02202021\n\t.word 0x0C031B7B\n\t.word 0x26050014\n\t.word 0x0C011F3D\n\t.word 0x00000000\n\t.word 0x30420040\n\t.word 0x2442FFE0\n\t.word 0x0C011F3D\n\t.word 0xA602001C\n\t.word 0x30420040\n\t.word 0x2442FFE0\n\t.word 0x0C011F3D\n\t.word 0xA6020020\n\t.word 0x3042001F\n\t.word 0x00021023\n\t.word 0x2442FFE0\n\t.word 0xA602001E\n\t.word 0x9602001C\n\t.word 0x96030014\n\t.word 0x00021080\n\t.word 0x00621821\n\t.word 0x0C011F3D\n\t.word 0xA6030014\n\t.word 0x86040016\n\t.word 0x00000000\n\t.word 0x00820018\n\t.word 0x96030018\n\t.word 0xA6000028\n\t.word 0xA6000026\n\t.word 0x00002012\n\t.word 0x3C020576\n\t.word 0x344219F1\n\t.word 0x00820018\n\t.word 0xA6000024\n\t.word 0x3C02801A\n\t.word 0x2442361C\n\t.word 0xAE020010\n\t.word 0x2402000E\n\t.word 0xA602000E\n\t.word 0x96020020\n\t.word 0x000427C3\n\t.word 0x00021080\n\t.word 0x00621821\n\t.word 0xA6030018\n\t.word 0x00004010\n\t.word 0x00081243\n\t.word 0x00441023\n\t.word 0x0C011F3D\n\t.word 0xA6020016\n\t.word 0x00021103\n\t.word 0x24420800\n\t.word 0xA602001A\n\t.word 0xA6020022\n\t.L801A1E2C:\n\t.word 0x8642000C\n\t.word 0x00000000\n\t.word 0x2450FFF6\n\t.word 0x2E02001C\n\t.word 0x10400024\n\t.word 0x3C022492\n\t.word 0x34424925\n\t.word 0x001022C0\n\t.word 0x00042082\n\t.word 0x00820019\n\t.word 0x00002010\n\t.word 0x0C00FB59\n\t.word 0x00000000\n\t.word 0x02202021\n\t.word 0x00402821\n\t.word 0x0C06826E\n\t.word 0x00103200\n\t.word 0x02202021\n\t.word 0x240500F1\n\t.word 0x00003021\n\t.word 0x96220000\n\t.word 0x27A70010\n\t.word 0x34420004\n\t.word 0x0C02CE58\n\t.word 0xA6220000\n\t.word 0x26440010\n\t.word 0x3C05801A\n\t.word 0x24A50EA8\n\t.word 0x27A60010\n\t.word 0x3C02801D\n\t.word 0x3C03801D\n\t.word 0x96270024\n\t.word 0x8C63A950\n\t.word 0x2442A920\n\t.word 0xAFA20018\n\t.word 0x246311B8\n\t.word 0xA7A70012\n\t.word 0x0C068575\n\t.word 0xAFA3001C\n\t.word 0x080687B8\n\t.word 0x00000000\n\t.L801A1ED0:\n\t.word 0x96220000\n\t.word 0x00000000\n\t.word 0x3042FFFB\n\t.word 0xA6220000\n\t.L801A1EE0:\n\t.word 0x8643000C\n\t.word 0x2402001B\n\t.word 0x14620003\n\t.word 0x00000000\n\t.word 0x0C068008\n\t.word 0x02202021\n\t.L801A1EF8:\n\t.word 0x9643000C\n\t.word 0x3C040026\n\t.word 0x24630001\n\t.word 0x00031400\n\t.word 0x0082102A\n\t.word 0x00021040\n\t.word 0xA643000C\n\t.word 0x8FBF004C\n\t.word 0x8FB20048\n\t.word 0x8FB10044\n\t.word 0x8FB00040\n\t.word 0x27BD0050\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x24C */

void func_801A1F30(Family2Vector *angles, Family2Vector *out) {
    s32 negSinX;
    s32 negCosY;
    s32 sinZProduct;
    s32 cosX;
    s32 negSinY;

    cosX = rcos(angles->vx);
    negSinX = -rsin(angles->vx);
    sinZProduct = (-rsin(angles->vz) * negSinX) >> 12;
    out->vy = (rcos(angles->vz) * negSinX) >> 12;
    negSinY = -rsin(angles->vy);
    negCosY = -rcos(angles->vy);
    out->vx = (negCosY * sinZProduct + negSinY * cosX) >> 12;
    out->vz = (negCosY * cosX - negSinY * sinZProduct) >> 12;
}

__asm__(".globl func_801A202C\nfunc_801A202C:\n\t.word 0x27BDFFB8\n\t.word 0xAFB5003C\n\t.word 0x0080A821\n\t.word 0x24050009\n\t.word 0x00003021\n\t.word 0x3C02801D\n\t.word 0x8C44A92C\n\t.word 0x27A70010\n\t.word 0xAFBF0040\n\t.word 0xAFB40038\n\t.word 0xAFB30034\n\t.word 0xAFB20030\n\t.word 0xAFB1002C\n\t.word 0x0C02CE58\n\t.word 0xAFB00028\n\t.word 0x86B4000C\n\t.word 0x00000000\n\t.word 0x2E82002D\n\t.word 0x10400106\n\t.word 0x00000000\n\t.word 0x16800036\n\t.word 0x2402000A\n\t.word 0x3C02800F\n\t.word 0x2453F2D0\n\t.word 0x3C02801D\n\t.word 0x8C42A928\n\t.word 0x00008021\n\t.word 0x94520002\n\t.word 0x24110003\n\t.word 0xA6A00014\n\t.word 0xA6A00012\n\t.word 0xA6A00010\n\t.L801A20AC:\n\t.word 0x32420001\n\t.word 0x10400012\n\t.word 0x02602021\n\t.word 0x0C031B7B\n\t.word 0x27A50020\n\t.word 0x96A20010\n\t.word 0x97A30020\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA6A20010\n\t.word 0x96A20012\n\t.word 0x97A30022\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA6A20012\n\t.word 0x96A20014\n\t.word 0x97A30024\n\t.word 0x26100001\n\t.word 0x00431021\n\t.word 0xA6A20014\n\t.L801A20FC:\n\t.word 0x00129043\n\t.word 0x2631FFFF\n\t.word 0x1620FFE9\n\t.word 0x2673009C\n\t.word 0x86A50010\n\t.word 0x00000000\n\t.word 0x00B0001A\n\t.word 0x00002812\n\t.word 0x86A40012\n\t.word 0x00000000\n\t.word 0x0090001A\n\t.word 0x00002012\n\t.word 0x86A20014\n\t.word 0x00000000\n\t.word 0x0050001A\n\t.word 0x00001012\n\t.word 0x2403F000\n\t.word 0xA6A30016\n\t.word 0xA6A50010\n\t.word 0xA6A40012\n\t.word 0x244207D0\n\t.word 0xA6A20014\n\t.word 0x2402000A\n\t.L801A2158:\n\t.word 0x12820005\n\t.word 0x24020010\n\t.word 0x12820003\n\t.word 0x2402001A\n\t.word 0x1682001E\n\t.word 0x00000000\n\t.L801A2170:\n\t.word 0x92A2000E\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x10400013\n\t.word 0x3C04801A\n\t.word 0x24843CB8\n\t.word 0x3C05801A\n\t.word 0x0C02CAA1\n\t.word 0x24A51CE4\n\t.word 0x00408021\n\t.word 0x1200000C\n\t.word 0x2604000C\n\t.word 0x00002821\n\t.word 0x0C0682DE\n\t.word 0x2406003C\n\t.word 0x3C04801A\n\t.word 0x2484284C\n\t.word 0x26050010\n\t.word 0x0C068465\n\t.word 0x240600EC\n\t.word 0x92A2000F\n\t.word 0x00000000\n\t.word 0xA602000E\n\t.L801A21CC:\n\t.word 0x92A2000E\n\t.word 0x92A3000F\n\t.word 0x00021042\n\t.word 0x24630001\n\t.word 0xA2A2000E\n\t.word 0xA2A3000F\n\t.L801A21E4:\n\t.word 0x24110001\n\t.word 0x3C02801A\n\t.word 0x24523794\n\t.word 0x3C04801A\n\t.L801A21F4:\n\t.word 0x24843CC8\n\t.word 0x3C05801A\n\t.word 0x0C02CAA1\n\t.word 0x24A51B90\n\t.word 0x00408021\n\t.word 0x12000057\n\t.word 0x2604000C\n\t.word 0x00002821\n\t.word 0x0C0682DE\n\t.word 0x24060008\n\t.word 0x8BA20013\n\t.word 0x9BA20010\n\t.word 0x8BA30017\n\t.word 0x9BA30014\n\t.word 0xAA020017\n\t.word 0xBA020014\n\t.word 0xAA03001B\n\t.word 0xBA030018\n\t.word 0x96A40016\n\t.word 0x00000000\n\t.word 0x00042400\n\t.word 0x0C00FB59\n\t.word 0x00042483\n\t.word 0x00021940\n\t.word 0x00621823\n\t.word 0x00031880\n\t.word 0x00621821\n\t.word 0x00031A02\n\t.word 0xA603001C\n\t.word 0x96A20016\n\t.word 0x00000000\n\t.word 0x24420174\n\t.word 0x0C011F3D\n\t.word 0xA6A20016\n\t.word 0x8604001C\n\t.word 0x87A30010\n\t.word 0x00000000\n\t.word 0x00832023\n\t.word 0x04810002\n\t.word 0x00401821\n\t.word 0x2484000F\n\t.L801A2298:\n\t.word 0x00041103\n\t.word 0x3063003F\n\t.word 0x00431021\n\t.word 0x2442FFE0\n\t.word 0x0C011F3D\n\t.word 0xA602001C\n\t.word 0x86A40012\n\t.word 0x87A30012\n\t.word 0x00000000\n\t.word 0x00832023\n\t.word 0x04810002\n\t.word 0x00401821\n\t.word 0x2484000F\n\t.L801A22CC:\n\t.word 0x00041103\n\t.word 0x3063003F\n\t.word 0x00431021\n\t.word 0x2442FFE0\n\t.word 0x0C011F3D\n\t.word 0xA602001E\n\t.word 0x86A40014\n\t.word 0x87A30014\n\t.word 0x00000000\n\t.word 0x00832023\n\t.word 0x04810002\n\t.word 0x00401821\n\t.word 0x2484000F\n\t.L801A2300:\n\t.word 0x00041103\n\t.word 0x3063003F\n\t.word 0x00431021\n\t.word 0x8603001C\n\t.word 0x8604001E\n\t.word 0x2442FFE0\n\t.word 0xA6020020\n\t.word 0x24020014\n\t.word 0xA602000E\n\t.word 0x24020800\n\t.word 0xA6020022\n\t.word 0x86020020\n\t.word 0xAE120010\n\t.word 0x00031823\n\t.word 0x00031943\n\t.word 0x00042023\n\t.word 0x00042143\n\t.word 0x00021023\n\t.word 0x00021143\n\t.word 0xA6030024\n\t.word 0xA6040026\n\t.word 0x0C011F3D\n\t.word 0xA6020028\n\t.word 0x00021103\n\t.word 0x24420C00\n\t.word 0xA602001A\n\t.L801A2368:\n\t.word 0x2631FFFF\n\t.word 0x1620FFA1\n\t.word 0x3C04801A\n\t.word 0x0C011F3D\n\t.word 0x24110002\n\t.word 0x3042007F\n\t.word 0x3C03801D\n\t.word 0x8C63A92C\n\t.word 0x24420258\n\t.word 0xA7A20018\n\t.word 0x9462000E\n\t.word 0x0C011F3D\n\t.word 0xA7A2001A\n\t.word 0x3C03801A\n\t.word 0x24723A20\n\t.word 0xA7A2001C\n\t.word 0x3C04801A\n\t.L801A23AC:\n\t.word 0x24843CC8\n\t.word 0x3C05801A\n\t.word 0x0C02CAA1\n\t.word 0x24A51B90\n\t.word 0x00408021\n\t.word 0x12000030\n\t.word 0x2604000C\n\t.word 0x00002821\n\t.word 0x0C0682DE\n\t.word 0x24060008\n\t.word 0x8BA20013\n\t.word 0x9BA20010\n\t.word 0x8BA30017\n\t.word 0x9BA30014\n\t.word 0xAA020017\n\t.word 0xBA020014\n\t.word 0xAA03001B\n\t.word 0xBA030018\n\t.word 0x27A40018\n\t.word 0x0C0687CC\n\t.word 0x2605001C\n\t.word 0x9602001C\n\t.word 0x2403000E\n\t.word 0xA603000E\n\t.word 0x96030020\n\t.word 0xAE120010\n\t.word 0x00021400\n\t.word 0x00021583\n\t.word 0xA602001C\n\t.word 0x00021023\n\t.word 0x00021103\n\t.word 0x00031C00\n\t.word 0x00031D83\n\t.word 0xA6030020\n\t.word 0x00031823\n\t.word 0xA6020024\n\t.word 0x9602001E\n\t.word 0x00031903\n\t.word 0xA6030028\n\t.word 0x00021400\n\t.word 0x00021583\n\t.word 0xA602001E\n\t.word 0x00021023\n\t.word 0x00021103\n\t.word 0x0C011F3D\n\t.word 0xA6020026\n\t.word 0x00021103\n\t.word 0x24420800\n\t.word 0xA602001A\n\t.word 0xA6000022\n\t.word 0x97A2001C\n\t.word 0x00000000\n\t.word 0x24420800\n\t.word 0xA7A2001C\n\t.L801A2484:\n\t.word 0x2631FFFF\n\t.word 0x1620FFC8\n\t.word 0x3C04801A\n\t.L801A2490:\n\t.word 0x86A2000C\n\t.word 0x00000000\n\t.word 0x2454FFD4\n\t.word 0x2E820010\n\t.word 0x10400032\n\t.word 0x3C04801A\n\t.word 0x24843CC8\n\t.word 0x3C05801A\n\t.word 0x0C02CAA1\n\t.word 0x24A51B90\n\t.word 0x00408021\n\t.word 0x1200002B\n\t.word 0x2604000C\n\t.word 0x00002821\n\t.word 0x0C0682DE\n\t.word 0x24060008\n\t.word 0x0C011F3D\n\t.word 0x00000000\n\t.word 0x3042001F\n\t.word 0x2442FFF0\n\t.word 0x0C011F3D\n\t.word 0xA602001C\n\t.word 0x3042001F\n\t.word 0x2442FFF0\n\t.word 0x0C011F3D\n\t.word 0xA6020020\n\t.word 0x3042000F\n\t.word 0x00021023\n\t.word 0x2442FFF0\n\t.word 0xA602001E\n\t.word 0x9602001C\n\t.word 0x97A30010\n\t.word 0x00021100\n\t.word 0x00621821\n\t.word 0x96020020\n\t.word 0xA6030014\n\t.word 0x97A30014\n\t.word 0x00021100\n\t.word 0x00621821\n\t.word 0x3C02801A\n\t.word 0xA6030018\n\t.word 0x97A30012\n\t.word 0x24423A20\n\t.word 0xAE020010\n\t.word 0x2402000E\n\t.word 0xA6000028\n\t.word 0xA6000026\n\t.word 0xA6000024\n\t.word 0xA602000E\n\t.word 0x0C011F3D\n\t.word 0xA6030016\n\t.word 0x00021103\n\t.word 0x24420800\n\t.word 0xA602001A\n\t.word 0xA6020022\n\t.L801A256C:\n\t.word 0x86A2000C\n\t.word 0x00000000\n\t.word 0x1440000C\n\t.word 0x00000000\n\t.word 0x3C02801D\n\t.word 0x8C44A92C\n\t.word 0x27B00018\n\t.word 0x0C031B7B\n\t.word 0x02002821\n\t.word 0x3C04801A\n\t.word 0x24843C08\n\t.word 0x24050100\n\t.word 0x0C0311E1\n\t.word 0x02003021\n\t.word 0x86A2000C\n\t.L801A25A8:\n\t.word 0x96A3000C\n\t.word 0x2842003B\n\t.word 0x10400004\n\t.word 0x24620001\n\t.word 0xA6A2000C\n\t.word 0x08068972\n\t.word 0x00001021\n\t.L801A25C4:\n\t.word 0x24020002\n\t.L801A25C8:\n\t.word 0x8FBF0040\n\t.word 0x8FB5003C\n\t.word 0x8FB40038\n\t.word 0x8FB30034\n\t.word 0x8FB20030\n\t.word 0x8FB1002C\n\t.word 0x8FB00028\n\t.word 0x27BD0048\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x5C4 */

__asm__(".globl func_801A25F0\nfunc_801A25F0:\n\t.word 0x27BDFFE0\n\t.word 0xAFB20018\n\t.word 0x00809021\n\t.word 0xAFBF001C\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x8E420010\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x3C02801D\n\t.word 0x8C42A950\n\t.word 0x3C03801D\n\t.word 0xAE400010\n\t.word 0x08068993\n\t.word 0x244214C8\n\t.L801A262C:\n\t.word 0x3C040001\n\t.word 0x348414C8\n\t.word 0x24020001\n\t.word 0xAE420010\n\t.word 0x3C02801D\n\t.word 0x8C42A950\n\t.word 0x3C03801D\n\t.word 0x00441021\n\t.L801A264C:\n\t.word 0xAC62A94C\n\t.word 0x8643000C\n\t.word 0x24020001\n\t.word 0x14620029\n\t.word 0x3C04801A\n\t.word 0x3C11801A\n\t.word 0x26313CD8\n\t.word 0x02202021\n\t.word 0x24060104\n\t.word 0x3C10801D\n\t.word 0xA243000F\n\t.word 0x8E05A950\n\t.word 0x00403821\n\t.word 0x0C02CA80\n\t.word 0x24A510B4\n\t.word 0x3C04801A\n\t.word 0x24843CC8\n\t.word 0x2406002C\n\t.word 0x8E05A950\n\t.word 0x24070050\n\t.word 0x0C02CA80\n\t.word 0x24A502F4\n\t.word 0x3C04801A\n\t.word 0x24843CB8\n\t.word 0x240600FC\n\t.word 0x8E05A950\n\t.word 0x0C02CA80\n\t.word 0x24070003\n\t.word 0x02202021\n\t.word 0x3C05801A\n\t.word 0x0C02CAA1\n\t.word 0x24A5202C\n\t.word 0x00408021\n\t.word 0x1200000A\n\t.word 0x00002821\n\t.word 0x2604000C\n\t.word 0x0C0682DE\n\t.word 0x2406003E\n\t.word 0x3C02801D\n\t.word 0x8C42A928\n\t.word 0x00000000\n\t.word 0x90420002\n\t.word 0x00000000\n\t.word 0xA202000E\n\t.L801A26FC:\n\t.word 0x3C04801A\n\t.L801A2700:\n\t.word 0x0C02CADA\n\t.word 0x24843CD8\n\t.word 0x3C04801A\n\t.word 0x24843CC8\n\t.word 0x0C02CADA\n\t.word 0x00408821\n\t.word 0x3C04801A\n\t.word 0x24843CB8\n\t.word 0x0C02CADA\n\t.word 0x00408021\n\t.word 0x9243000F\n\t.word 0x00000000\n\t.word 0x10600007\n\t.word 0x00000000\n\t.word 0x16200005\n\t.word 0x00000000\n\t.word 0x16000003\n\t.word 0x00000000\n\t.word 0x10400005\n\t.word 0x24020002\n\t.L801A2750:\n\t.word 0x9643000C\n\t.word 0x00001021\n\t.word 0x24630001\n\t.word 0xA643000C\n\t.L801A2760:\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x18C */

extern u8 D_800EF2D0[];
extern u8 D_801A3B98[];
extern u8 D_801A3CE8[];
extern u8 D_801A5D00[];
extern u8 D_801CA938[];
extern void *D_801CA92C;
extern void *D_801CA950;
extern s32 func_801A25F0;
extern u8 *func_800BB084(u8 *tim);
extern void func_800B2A00(void *pool, void *data, s32 stride, s32 count);
extern void *func_800B2A84(void *pool, s32 task);
extern void func_800C3BE0(u8 *base);

void *func_801A277C(u8 *arg0) {
    func_800BB084(D_801A5D00);
    D_801CA950 = D_801A5D00;
    D_801CA928 = arg0;
    D_801CA92C = D_800EF2D0 + arg0[0] * 0x9C;
    func_800B2A00(D_801A3CE8, D_801CA938, 0x14, 1);
    func_801A0B78((s32 *)((s32)func_800B2A84(D_801A3CE8, (s32)&func_801A25F0) + 0xC), 0, 2);
    func_800C3BE0(D_801A3B98);
    return D_801A3CE8;
}
