/**
 * @file effect_076.c
 * @brief Ultimecia Final Form Spawn
 */
#include "common.h"
#include "psxsdk/libc.h"
extern s32 CdStatus(void);
extern s32 CdControlB(s32, s32, s32);
extern void setCdBusyFlag(s32);

__asm__(".globl func_801A0000\nfunc_801A0000:\n\t.word 0x27BDFFE8\n\t.word 0x00804821\n\t.word 0xAFB00010\n\t.word 0x3C10801B\n\t.word 0x2610887C\n\t.word 0x02002021\n\t.word 0x3C05801B\n\t.word 0x24A5886C\n\t.word 0x24060010\n\t.word 0x24070001\n\t.word 0x3C08801B\n\t.word 0x3C02801D\n\t.word 0xAFBF0014\n\t.word 0x8D230004\n\t.word 0x2442DA04\n\t.word 0xAD0296AC\n\t.word 0x8C630008\n\t.word 0x3C02801B\n\t.word 0xAC49885C\n\t.word 0x90630000\n\t.word 0x3C02801B\n\t.word 0xAC438860\n\t.word 0x91230000\n\t.word 0x3C02801B\n\t.word 0x0C02CA80\n\t.word 0xAC438864\n\t.word 0x02002021\n\t.word 0x3C05801A\n\t.word 0x0C02CAA1\n\t.word 0x24A55BCC\n\t.word 0x3C10801B\n\t.word 0x2610969C\n\t.word 0x02002021\n\t.word 0x3C05801B\n\t.word 0x24A5888C\n\t.word 0x24060024\n\t.word 0x24070064\n\t.word 0x0C02CA80\n\t.word 0xA440000C\n\t.word 0x02002021\n\t.word 0x3C05801A\n\t.word 0x0C02CAA1\n\t.word 0x24A55970\n\t.word 0x24040063\n\t.word 0x3C03801B\n\t.word 0x2463970C\n\t.word 0x24630C60\n\t.word 0xA440000C\n\t.L801A00C0:\n\t.word 0xAC600000\n\t.word 0x2484FFFF\n\t.word 0x0481FFFD\n\t.word 0x2463FFE0\n\t.word 0x240400C7\n\t.word 0x3C02801B\n\t.word 0x2442A38C\n\t.word 0x244218E0\n\t.L801A00E0:\n\t.word 0xAC400000\n\t.word 0x2484FFFF\n\t.word 0x0481FFFD\n\t.word 0x2442FFE0\n\t.word 0x3C04801D\n\t.word 0x0C02EC21\n\t.word 0x2484DA04\n\t.word 0x3C02801B\n\t.word 0x2442887C\n\t.word 0x3C06801B\n\t.word 0x3C05800F\n\t.word 0x3C03801B\n\t.word 0x8C648864\n\t.word 0x24A5F2D0\n\t.word 0x00041880\n\t.word 0x00641821\n\t.word 0x000318C0\n\t.word 0x00641823\n\t.word 0x00031880\n\t.word 0x00651821\n\t.word 0x24C896BC\n\t.word 0x8C640040\n\t.word 0x8C650044\n\t.word 0x8C670048\n\t.word 0xAD040000\n\t.word 0xAD050004\n\t.word 0xAD070008\n\t.word 0x8C64004C\n\t.word 0x8C650050\n\t.word 0x8C670054\n\t.word 0xAD04000C\n\t.word 0xAD050010\n\t.word 0xAD070014\n\t.word 0x8C640058\n\t.word 0x8C65005C\n\t.word 0xAD040018\n\t.word 0xAD05001C\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x188 */

typedef struct {
    u8 unk0;
    u8 pad0[3];
    s32 unk4;
    s32 unk8;
    s32 unkC;
} CdStruct;

extern CdStruct D_801ABCAC;
extern volatile CdStruct D_801ABCAC_LATE __asm__("D_801ABCAC");

s32 CdControlF(s32, s32);
void CdIntToPos(s32, u8 *);
s32 CdMode(void);
extern s32 func_801A0258(s32);

s32 func_801A0188(void) {
    u8 sp10[8];
    u8 sp18[8];
    s32 temp_s0;

    D_801ABCAC.unk4 = 0;
    CdSyncCallback(0);
    CdReadyCallback(0);
    temp_s0 = D_801ABCAC.unk0;
    sp10[0] = temp_s0;
    if (((temp_s0 & 0xFF) == CdMode()) || (CdControl(0xE, (s32)sp10, 0) != 0)) {
        CdStruct *p;

        CdFlush();
        p = (CdStruct *)&D_801ABCAC_LATE;
        CdIntToPos(p->unkC, sp18);
        if (CdControl(2, (s32)sp18, 0) != 0) {
            CdReadyCallback((s32)&func_801A0258);
            CdControlF(6, 0);
            p->unk4 = 1;
            return 1;
        }
        return 0;
    }
    return 0;
}

__asm__(".globl func_801A0258\nfunc_801A0258:\n\t.word 0x27BDFFC8\n\t.word 0xAFB3002C\n\t.word 0x309300FF\n\t.word 0x24020001\n\t.word 0xAFBF0030\n\t.word 0xAFB20028\n\t.word 0xAFB10024\n\t.word 0x16620057\n\t.word 0xAFB00020\n\t.word 0x3C02801B\n\t.word 0x2452BCAC\n\t.word 0x8E420004\n\t.word 0x00000000\n\t.word 0x10400051\n\t.word 0x27A40010\n\t.word 0x0C010E5F\n\t.word 0x24050003\n\t.word 0x0C010EC1\n\t.word 0x27A40010\n\t.word 0x8E43000C\n\t.word 0x00000000\n\t.word 0x10430002\n\t.word 0x00000000\n\t.word 0xAE400004\n\t.L801A02B8:\n\t.word 0x8E420004\n\t.word 0x00000000\n\t.word 0x1040004B\n\t.word 0x3C10801B\n\t.word 0x2610BCBC\n\t.word 0x02002021\n\t.word 0x24050002\n\t.word 0x3C02801B\n\t.word 0x2451BC9C\n\t.word 0xA233000E\n\t.word 0x0C010E5F\n\t.word 0x00000000\n\t.word 0x92030002\n\t.word 0x2402004E\n\t.word 0x10620005\n\t.word 0x24020052\n\t.word 0x1062001B\n\t.word 0x3C02801B\n\t.word 0x080680F8\n\t.word 0x00000000\n\t.L801A0308:\n\t.word 0x3C028007\n\t.word 0x8C4272CC\n\t.word 0x00000000\n\t.word 0x2442FFFF\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x24020009\n\t.L801A0324:\n\t.word 0x9224000D\n\t.word 0x00000000\n\t.word 0x1044000C\n\t.word 0x240501FE\n\t.word 0x3C02801B\n\t.word 0x00042300\n\t.word 0x8C42BCC4\n\t.word 0x24840008\n\t.word 0x0C010E5F\n\t.word 0x00442021\n\t.word 0x8E42000C\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0x080680F7\n\t.word 0xAE42000C\n\t.L801A0360:\n\t.word 0x080680F7\n\t.word 0xAE400004\n\t.L801A0368:\n\t.word 0x240501FE\n\t.word 0x3C02801B\n\t.word 0x9224000D\n\t.word 0x8C42BCC4\n\t.word 0x00042300\n\t.word 0x24840808\n\t.word 0x0C010E5F\n\t.word 0x00442021\n\t.word 0x8E42000C\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0x0C00519B\n\t.word 0xAE42000C\n\t.word 0x9222000D\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA222000D\n\t.word 0x304200FF\n\t.word 0x2C42000A\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0xA220000D\n\t.L801A03C0:\n\t.word 0x9622000A\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0x080680F7\n\t.word 0xA622000A\n\t.L801A03D4:\n\t.word 0x3C02801B\n\t.word 0xAC40BCB0\n\t.L801A03DC:\n\t.word 0x3C02801B\n\t.L801A03E0:\n\t.word 0x8C42BCB0\n\t.word 0x00000000\n\t.word 0x14400004\n\t.word 0x3C02801B\n\t.L801A03F0:\n\t.word 0x0C068062\n\t.word 0x00000000\n\t.word 0x3C02801B\n\t.L801A03FC:\n\t.word 0x3C03801B\n\t.word 0x8C42BCB8\n\t.word 0x8C63BCA0\n\t.word 0x00000000\n\t.word 0x0043102B\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x0C06813E\n\t.word 0x00000000\n\t.L801A0420:\n\t.word 0x8FBF0030\n\t.word 0x8FB3002C\n\t.word 0x8FB20028\n\t.word 0x8FB10024\n\t.word 0x8FB00020\n\t.word 0x27BD0038\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1E8 */

typedef struct {
    s32 unk0;
    s32 unk4;
    u8 pad8[4];
    s32 unkC;
} func_801A0440_Cd;

typedef struct {
    s32 unk0;
    s32 unk4;
    u8 pad8[6];
    u8 unkE;
} func_801A0440_Disc;

extern func_801A0440_Cd D_801ABCAC__0440 __asm__("D_801ABCAC");
extern func_801A0440_Disc D_801ABC9C__0440 __asm__("D_801ABC9C");

void func_801A0440(void) {
    u8 sp10;
    s32 v;
    register s32 cmd asm("$4") = 14; // pinned: command stays in a0
    register s32 one asm("$3"); // pinned: keeps the store value in v1

    D_801ABCAC__0440.unk0 = 0xA0;
    v = D_801ABC9C__0440.unk0;
    D_801ABCAC__0440.unk4 = 0;
    D_801ABCAC__0440.unkC = v;
    if (CdStatus() & 0xC0) {
        CdControlB(9, 0, 0);
    }
    while (func_801A0188() == 0) {
    }
    sp10 = *(u8 *)&D_801ABCAC__0440;
    if ((sp10 & 0xFF) != CdMode()) {
        while (CdControl(14, &sp10, 0) == 0) {
        }
    }
    {
        volatile func_801A0440_Disc *out = &D_801ABC9C__0440;
        one = 1;
        out->unkE = one;
    }
    setCdBusyFlag(cmd);
}

s32 CdControl(s32, s32, s32);                               /* extern */
s32 CdFlush();                                        /* extern */
s32 CdReadyCallback(s32);                               /* extern */
s32 CdSyncCallback(s32);                                /* extern */

void func_801A04F8(void) {
    CdSyncCallback(0);
    CdReadyCallback(0);
    CdFlush();
    CdControl(9, 0, 0);
}

typedef struct {
    s32 unk0;
    s32 unk4;
    s16 unk8;
    s16 unkA;
    s8 unkC;
    s8 unkD;
    s8 unkE;
} func_801A0538_Cd;

typedef struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
} func_801A0538_Bank;

extern func_801A0538_Cd D_801ABC9C__0538 __asm__("D_801ABC9C");
extern func_801A0538_Bank D_801ABCAC__0538 __asm__("D_801ABCAC");
extern s32 D_801ABCC4__0538 __asm__("D_801ABCC4");
extern s32 D_801ABCC8__0538 __asm__("D_801ABCC8");
extern s32 sndInitIrq(u8 *, s32);
extern void sndCmdE4(s32);
extern s32 func_800387F8(s32, void (*)(void));
extern void func_801A0440(void);

s32 func_801A0538(s32 arg0, s32 arg1, s32 arg2) {
    s32 var_v0;
    s32 var_s0;

    var_s0 = arg2;
    var_v0 = arg1 + 0x7FF;
    D_801ABC9C__0538.unkE = 0;
    D_801ABC9C__0538.unk0 = arg0;
    if (var_v0 < 0) {
        var_v0 = arg1 + 0xFFE;
    }
    D_801ABC9C__0538.unk4 = arg0 + (var_v0 >> 11);
    D_801ABC9C__0538.unkC = 0;
    D_801ABC9C__0538.unkD = 0;
    D_801ABC9C__0538.unk8 = 0;
    D_801ABC9C__0538.unkA = 0;
    D_801ABCAC__0538.unk0 = 0;
    D_801ABCAC__0538.unk4 = 0;
    D_801ABCAC__0538.unk8 = -1;
    D_801ABCAC__0538.unkC = 0;
    D_801ABCC4__0538 = var_s0;
    sndInitIrq((u8 *)var_s0, 0xA000);
    var_s0 += 0xA000;
    sndCmdE4(0x7F);
    D_801ABCC8__0538 = 0;
    func_800387F8(D_801ABC9C__0538.unk0, func_801A0440);
    return var_s0;
}

void func_801A05FC(void) {
    extern void func_801A04F8(void);
    extern void clearCdBusyFlag(void);
    extern void sndCmdE2(void);
    extern volatile u8 D_801ABC9C[];

    func_801A04F8();
    clearCdBusyFlag();
    sndCmdE2();
    D_801ABC9C[0xE] = 0;
}

typedef struct {
    u8 pad[0x20];
    u32 unk20;
    s32 unk24;
} func_801A0638_SoundStream;

s32 func_801A0638() {
    extern u8 D_801ABC9C[];
    extern s32 D_801ABCC8;
    extern s32 D_801ABCB0;
    extern s32 D_800772CC;
    extern func_801A0638_SoundStream g_sndStream;
    extern void sndDisableReverb(s32);
    extern void sndEnableReverb(s32);
    u8 v;
    s32 x;

    v = D_801ABC9C[0xE];
    if (v != 0) {
        if (D_801ABCC8 != 0) {
            if (D_801ABCB0 != 0) {
                if ((u32)(g_sndStream.unk24 - g_sndStream.unk20) >= 5U) {
                    sndDisableReverb(3);
                    D_801ABCC8 = 0;
                }
            }
            D_801ABCB0 = 0;
        } else {
            x = D_801ABC9C[0xD];
            if (x == D_800772CC) {
                D_801ABCB0 = 0;
                sndEnableReverb(3);
                D_801ABCC8 = 1;
            }
        }
        if (D_801ABCAC.unk4 == 0) {
            func_801A0188();
        }
        {
            u8 *p = D_801ABC9C;
            if ((u32)D_801ABCAC.unkC >= *(u32 *)(p + 4)) {
                func_801A05FC();
            }
            v = p[0xE];
        }
    }
    return v;
}

s32 func_801A0638();                                  /* extern */
extern s32 D_800772B8;

s32 func_801A074C(void) {
    func_801A0638();
    return D_800772B8;
}

#include "psxsdk/libgpu.h"
#include "psxsdk/inline_c.h"
#include "effect/lib/emit34.h"

#define EFFECT_EMIT_SEMITRANS 0x1
#define EFFECT_EMIT_OPAQUE 0x4
#define EFFECT_EMIT_TWO_SIDED 0x10
#define EFFECT_EMIT_DEPTH_CUE 0x40
#define EFFECT_EMIT_TPAGE_SET 0x100
#define EFFECT_EMIT_CLUT_SET 0x200
#define EFFECT_EMIT_TPAGE_ADD 0x400
#define EFFECT_EMIT_CLUT_ADD 0x800

typedef struct {
    s32 *stream;
    u32 *verts;
    u8 r, g, b, pad0B;
    s32 depth;
    u16 tpage, pad12, clut, pad16;
    s32 unk018;
    u32 flags;
    s32 *cursor;
    s32 nclip;
    u8 pad28[4];
    s32 otz;
    u32 gteFlag;
    u8 pad34[0x24];
    s32 unk058;
} TexTriBuild;

typedef union {
    u32 word;
    struct {
        u16 uv;
        u16 id;
    } h;
} TexTriUV;

typedef struct {
    u32 tag;
    u32 rgb;
    u16 x0, y0;
    TexTriUV uv0;
    u16 x1, y1;
    TexTriUV uv1;
    u16 x2, y2;
    TexTriUV uv2;
    u32 unk020;
} EffectTexTri;

typedef struct {
    u32 colour;
    u16 idx0;
    u16 idx1;
    u32 idx2uv2;
    u32 uv0;
    u32 uv1;
} EffectEmitTexTri;

EffectTri *func_801A0774(TexTriBuild *s, u32 *ot, s32 otShift, EffectTri *poly) {
    EffectEmitTexTri *tri;
    EffectTexTri *prim;
    s32 *cursor;
    s32 *next;
    u32 *verts;
    u32 colour;
    s32 count;
    s32 reject;
    s32 i;

    i = 0;
    prim = (EffectTexTri *)poly;
    cursor = s->cursor;
    verts = s->verts;
    count = cursor[0];
    next = cursor + 1;
    s->cursor = next;
    tri = (EffectEmitTexTri *)next;
    if (count > 0) {
        do {
            do {
                gte_ldv3(&verts[tri->idx0], &verts[tri->idx1],
                         &verts[(u16)tri->idx2uv2]);
            } while (0);
            gte_rtpt();
            setlen(prim, 8);
            colour = tri->colour;
            prim->rgb = colour;
            if (s->flags & EFFECT_EMIT_SEMITRANS) {
                prim->rgb = colour | EFFECT_PRIM_CODE(2);
            }
            if (s->flags & EFFECT_EMIT_OPAQUE) {
                prim->rgb &= ~EFFECT_PRIM_CODE(2);
            }
            prim->uv0.word = tri->uv0 + s->unk018;
            prim->uv1.word = tri->uv1 + s->unk018;
            prim->uv2.word = (tri->idx2uv2 >> 16) + s->unk018;
            gte_stflg(&s->gteFlag);
            if (!(s->gteFlag & EFFECT_GTE_OUT_OF_RANGE)) {
                gte_nclip();
                if (s->flags & EFFECT_EMIT_TPAGE_ADD) {
                    prim->uv1.h.id = prim->uv1.h.id + s->tpage;
                } else if (s->flags & EFFECT_EMIT_TPAGE_SET) {
                    prim->uv1.h.id = s->tpage;
                }
                if (s->flags & EFFECT_EMIT_CLUT_ADD) {
                    prim->uv0.h.id = prim->uv0.h.id + s->clut;
                } else if (s->flags & EFFECT_EMIT_CLUT_SET) {
                    prim->uv0.h.id = s->clut;
                }
                reject = 0;
                gte_stopz(&s->nclip);
                if (s->nclip != 0 &&
                    (s->nclip >= 0 || (s->flags & EFFECT_EMIT_TWO_SIDED))) {
                    gte_stsxy3(&prim->x0, &prim->x1, &prim->x2);
                    gte_avsz3();
                    if (prim->x0 >= EFFECT_EMIT_CLIP_X) {
                        reject = EFFECT_CLIP_X0;
                    }
                    if (prim->x1 >= EFFECT_EMIT_CLIP_X) {
                        reject |= EFFECT_CLIP_X1;
                    }
                    if (prim->x2 >= EFFECT_EMIT_CLIP_X) {
                        reject |= EFFECT_CLIP_X2;
                    }
                    if (prim->y0 >= EFFECT_EMIT_CLIP_Y) {
                        reject |= EFFECT_CLIP_Y0;
                    }
                    if (prim->y1 >= EFFECT_EMIT_CLIP_Y) {
                        reject |= EFFECT_CLIP_Y1;
                    }
                    if (prim->y2 >= EFFECT_EMIT_CLIP_Y) {
                        reject |= EFFECT_CLIP_Y2;
                    }
                    if ((reject & EFFECT_CLIP_TRI_X) != EFFECT_CLIP_TRI_X &&
                        (reject & EFFECT_CLIP_TRI_Y) != EFFECT_CLIP_TRI_Y) {
                        gte_stotz(&s->otz);
                        if (s->flags & EFFECT_EMIT_DEPTH_CUE) {
                            gte_ldrgb(&prim->rgb);
                            gte_lddp(s->depth);
                            gte_dpcs();
                            gte_strgb(&prim->rgb);
                        }
                        prim->unk020 = s->unk058;
                        addPrim(&ot[s->otz >> otShift], prim);
                        prim++;
                    }
                }
            }
            do {
                i++;
            } while (0);
            tri++;
        } while (i < count);
    }
    s->cursor = (s32 *)tri;
    return (EffectTri *)prim;
}

typedef struct {
    /* 0x00 */ u32 tag;
    /* 0x04 */ u32 rgb;
    /* 0x08 */ u16 x0;
    /* 0x0A */ u16 y0;
    /* 0x0C */ TexTriUV uv0;
    /* 0x10 */ u16 x1;
    /* 0x12 */ u16 y1;
    /* 0x14 */ TexTriUV uv1;
    /* 0x18 */ u16 x2;
    /* 0x1A */ u16 y2;
    /* 0x1C */ TexTriUV uv2;
    /* 0x20 */ u16 x3;
    /* 0x22 */ u16 y3;
    /* 0x24 */ TexTriUV uv3;
    /* 0x28 */ u32 unk028;
} func_801A0B04_prim;

typedef struct {
    /* 0x00 */ u32 colour;
    /* 0x04 */ u16 idx0;
    /* 0x06 */ u16 idx1;
    /* 0x08 */ u16 idx2;
    /* 0x0A */ u16 idx3;
    /* 0x0C */ u32 uv0;
    /* 0x10 */ u32 uv1;
    /* 0x14 */ u32 uv23;
} func_801A0B04_quad;

EffectTri *func_801A0B04(TexTriBuild *s, u32 *ot, s32 otShift, EffectTri *poly) {
    func_801A0B04_quad *quad;
    func_801A0B04_prim *prim;
    s32 *cursor;
    s32 *next;
    u32 *verts;
    u32 colour;
    u32 uv;
    s32 count;
    s32 reject;
    s32 i;

    i = 0;
    prim = (func_801A0B04_prim *)poly;
    cursor = s->cursor;
    verts = s->verts;
    count = cursor[0];
    next = cursor + 1;
    s->cursor = next;
    quad = (func_801A0B04_quad *)next;
    if (count > 0) {
        do {
            gte_ldv3(&verts[quad->idx0], &verts[quad->idx1],
                     &verts[quad->idx2]);
            gte_rtpt();
            setlen(prim, 0xA);
            colour = quad->colour;
            prim->rgb = colour;
            if (s->flags & EFFECT_EMIT_SEMITRANS) {
                prim->rgb = colour | EFFECT_PRIM_CODE(2);
            }
            if (s->flags & EFFECT_EMIT_OPAQUE) {
                prim->rgb &= ~EFFECT_PRIM_CODE(2);
            }
            prim->uv0.word = quad->uv0 + s->unk018;
            prim->uv1.word = quad->uv1 + s->unk018;
            uv = quad->uv23 + (s->unk018 + (s->unk018 << 16));
            prim->uv2.word = uv;
            prim->uv3.word = uv >> 16;
            gte_stflg(&s->gteFlag);
            if (!(s->gteFlag & EFFECT_GTE_OUT_OF_RANGE)) {
                gte_nclip();
                if (s->flags & EFFECT_EMIT_TPAGE_ADD) {
                    prim->uv1.h.id = prim->uv1.h.id + s->tpage;
                } else if (s->flags & EFFECT_EMIT_TPAGE_SET) {
                    prim->uv1.h.id = s->tpage;
                }
                if (s->flags & EFFECT_EMIT_CLUT_ADD) {
                    prim->uv0.h.id = prim->uv0.h.id + s->clut;
                } else if (s->flags & EFFECT_EMIT_CLUT_SET) {
                    prim->uv0.h.id = s->clut;
                }
                reject = 0;
                gte_stopz(&s->nclip);
                if (s->nclip != 0 &&
                    (s->nclip >= 0 || (s->flags & EFFECT_EMIT_TWO_SIDED))) {
                    gte_stsxy3(&prim->x0, &prim->x1, &prim->x2);
                    gte_ldv0(&verts[quad->idx3]);
                    gte_rtps();
                    if (prim->x0 >= EFFECT_EMIT_CLIP_X) {
                        reject = EFFECT_CLIP_X0;
                    }
                    if (prim->x1 >= EFFECT_EMIT_CLIP_X) {
                        reject |= EFFECT_CLIP_X1;
                    }
                    if (prim->x2 >= EFFECT_EMIT_CLIP_X) {
                        reject |= EFFECT_CLIP_X2;
                    }
                    if (prim->y0 >= EFFECT_EMIT_CLIP_Y) {
                        reject |= EFFECT_CLIP_Y0;
                    }
                    if (prim->y1 >= EFFECT_EMIT_CLIP_Y) {
                        reject |= EFFECT_CLIP_Y1;
                    }
                    if (prim->y2 >= EFFECT_EMIT_CLIP_Y) {
                        reject |= EFFECT_CLIP_Y2;
                    }
                    gte_stsxy(&prim->x3);
                    gte_avsz4();
                    if (prim->x3 >= EFFECT_EMIT_CLIP_X) {
                        reject |= EFFECT_CLIP_X3;
                    }
                    if (prim->y3 >= EFFECT_EMIT_CLIP_Y) {
                        reject |= EFFECT_CLIP_Y3;
                    }
                    if ((reject & EFFECT_CLIP_QUAD_X) != EFFECT_CLIP_QUAD_X &&
                        (reject & EFFECT_CLIP_QUAD_Y) != EFFECT_CLIP_QUAD_Y) {
                        gte_stotz(&s->otz);
                        if (s->flags & EFFECT_EMIT_DEPTH_CUE) {
                            gte_ldrgb(&prim->rgb);
                            gte_lddp(s->depth);
                            gte_dpcs();
                            gte_strgb(&prim->rgb);
                        }
                        prim->unk028 = s->unk058;
                        addPrim(&ot[s->otz >> otShift], prim);
                        prim++;
                    }
                }
            }
            do {
                i++;
            } while (0);
            quad++;
        } while (i < count);
    }
    s->cursor = (s32 *)quad;
    return (EffectTri *)prim;
}

__asm__(".globl func_801A0EF8\nfunc_801A0EF8:\n\t.word 0x27BDFFF8\n\t.word 0x00805021\n\t.word 0xAFB00000\n\t.word 0x00A08021\n\t.word 0x00007821\n\t.word 0xAFB10004\n\t.word 0x8D430020\n\t.word 0x8D4E0004\n\t.word 0x24620004\n\t.word 0x8C790000\n\t.word 0x00406821\n\t.word 0x1B2000E1\n\t.word 0xAD4D0020\n\t.word 0x3C1800FF\n\t.word 0x3718FFFF\n\t.word 0x3C05FF00\n\t.word 0x246B001C\n\t.word 0x24E90028\n\t.L801A0F40:\n\t.word 0x9564FFEC\n\t.word 0x9563FFEE\n\t.word 0x9562FFF0\n\t.word 0x00042080\n\t.word 0x01C42021\n\t.word 0x00031880\n\t.word 0x01C31821\n\t.word 0x00021080\n\t.word 0x01C21021\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x2402000A\n\t.word 0xA122FFDB\n\t.word 0x8DA30000\n\t.word 0x00000000\n\t.word 0xAD23FFDC\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420002\n\t.word 0x10400003\n\t.word 0x3C020200\n\t.word 0x00621025\n\t.word 0xAD22FFDC\n\t.L801A0FB8:\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420008\n\t.word 0x10400005\n\t.word 0x3C03FDFF\n\t.word 0x8D22FFDC\n\t.word 0x3463FFFF\n\t.word 0x00431024\n\t.word 0xAD22FFDC\n\t.L801A0FDC:\n\t.word 0x8D62FFF4\n\t.word 0x8D430018\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAD22FFE4\n\t.word 0x8D62FFF8\n\t.word 0x8D430018\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAD22FFF0\n\t.word 0x9562FFF2\n\t.word 0x8D430018\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAD22FFFC\n\t.word 0x25420030\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8D420030\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x14400098\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x8D43001C\n\t.word 0x00000000\n\t.word 0x30620400\n\t.word 0x10400005\n\t.word 0x00000000\n\t.word 0x9522FFF2\n\t.word 0x95430010\n\t.word 0x0806841F\n\t.word 0x00431021\n\t.L801A106C:\n\t.word 0x30620100\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x95420010\n\t.L801A107C:\n\t.word 0x00000000\n\t.word 0xA522FFF2\n\t.L801A1084:\n\t.word 0x8D43001C\n\t.word 0x00000000\n\t.word 0x30620800\n\t.word 0x10400005\n\t.word 0x00000000\n\t.word 0x9522FFE6\n\t.word 0x95430014\n\t.word 0x0806842E\n\t.word 0x00431021\n\t.L801A10A8:\n\t.word 0x30620200\n\t.word 0x10400005\n\t.word 0x00004021\n\t.word 0x95420014\n\t.L801A10B8:\n\t.word 0x00000000\n\t.word 0xA522FFE6\n\t.word 0x00004021\n\t.L801A10C4:\n\t.word 0x25420024\n\t.word 0xE8580000\n\t.word 0x8D420024\n\t.word 0x00000000\n\t.word 0x10400070\n\t.word 0x00000000\n\t.word 0x04410006\n\t.word 0x24E40008\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420020\n\t.word 0x10400069\n\t.word 0x00000000\n\t.L801A10F8:\n\t.word 0x24E30014\n\t.word 0x24E20020\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B58002D\n\t.word 0x9522FFE0\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x24080001\n\t.L801A1130:\n\t.word 0x9522FFEC\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080002\n\t.L801A1148:\n\t.word 0x9522FFF8\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080004\n\t.L801A1160:\n\t.word 0x9522FFE2\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080010\n\t.L801A1178:\n\t.word 0x9522FFEE\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080020\n\t.L801A1190:\n\t.word 0x9522FFFA\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400003\n\t.word 0x31030007\n\t.word 0x35080040\n\t.word 0x31030007\n\t.L801A11AC:\n\t.word 0x24020007\n\t.word 0x10620039\n\t.word 0x31030070\n\t.word 0x24020070\n\t.word 0x10620036\n\t.word 0x2542002C\n\t.word 0xE8470000\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420080\n\t.word 0x10400013\n\t.word 0x25A20014\n\t.word 0x24E40004\n\t.word 0xC8540000\n\t.word 0xC9750000\n\t.word 0xC8960000\n\t.word 0xC8860000\n\t.word 0x8D51000C\n\t.word 0x00000000\n\t.word 0x48914000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4AF8002A\n\t.word 0x24E30010\n\t.word 0x24E2001C\n\t.word 0xE8740000\n\t.word 0xE8550000\n\t.word 0xE8960000\n\t.word 0x0806848F\n\t.word 0x00000000\n\t.L801A1224:\n\t.word 0x8D62FFFC\n\t.word 0x00000000\n\t.word 0xAD22FFE8\n\t.word 0x8D620000\n\t.word 0x00000000\n\t.word 0xAD22FFF4\n\t.L801A123C:\n\t.word 0x8D420058\n\t.word 0x00F82024\n\t.word 0xAD220000\n\t.word 0x8D42002C\n\t.word 0x8CE30000\n\t.word 0x00C21007\n\t.word 0x00021080\n\t.word 0x00501021\n\t.word 0x8C420000\n\t.word 0x00651824\n\t.word 0x00581024\n\t.word 0x00621825\n\t.word 0xACE30000\n\t.word 0x8D43002C\n\t.word 0x2529002C\n\t.word 0x00C31807\n\t.word 0x00031880\n\t.word 0x00701821\n\t.word 0x8C620000\n\t.word 0x24E7002C\n\t.word 0x00451024\n\t.word 0x00441025\n\t.word 0xAC620000\n\t.L801A1298:\n\t.word 0x25EF0001\n\t.word 0x256B001C\n\t.word 0x01F9102A\n\t.word 0x1440FF26\n\t.word 0x25AD001C\n\t.L801A12AC:\n\t.word 0xAD4D0020\n\t.word 0x00E01021\n\t.word 0x8FB10004\n\t.word 0x8FB00000\n\t.word 0x27BD0008\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x3D0 */

__asm__(".globl func_801A12C8\nfunc_801A12C8:\n\t.word 0x27BDFFF8\n\t.word 0x00805021\n\t.word 0xAFB00000\n\t.word 0x00A08021\n\t.word 0x00007821\n\t.word 0xAFB10004\n\t.word 0x8D430020\n\t.word 0x8D4E0004\n\t.word 0x24620004\n\t.word 0x8C790000\n\t.word 0x00406821\n\t.word 0x1B200104\n\t.word 0xAD4D0020\n\t.word 0x3C1800FF\n\t.word 0x3718FFFF\n\t.word 0x3C05FF00\n\t.word 0x246B0024\n\t.word 0x24E90034\n\t.L801A1310:\n\t.word 0x9564FFE4\n\t.word 0x9563FFE6\n\t.word 0x9562FFE8\n\t.word 0x00042080\n\t.word 0x01C42021\n\t.word 0x00031880\n\t.word 0x01C31821\n\t.word 0x00021080\n\t.word 0x01C21021\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x2402000D\n\t.word 0xA122FFCF\n\t.word 0x8DA30000\n\t.word 0x00000000\n\t.word 0xAD23FFD0\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420002\n\t.word 0x10400003\n\t.word 0x3C020200\n\t.word 0x00621025\n\t.word 0xAD22FFD0\n\t.L801A1388:\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420008\n\t.word 0x10400005\n\t.word 0x3C03FDFF\n\t.word 0x8D22FFD0\n\t.word 0x3463FFFF\n\t.word 0x00431024\n\t.word 0xAD22FFD0\n\t.L801A13AC:\n\t.word 0x8D62FFEC\n\t.word 0x8D430018\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAD22FFD8\n\t.word 0x8D62FFF0\n\t.word 0x8D430018\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAD22FFE4\n\t.word 0x8D430018\n\t.word 0x8D62FFF4\n\t.word 0x00032400\n\t.word 0x00641821\n\t.word 0x00431021\n\t.word 0xAD22FFF0\n\t.word 0x00021402\n\t.word 0xAD22FFFC\n\t.word 0x25420030\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8D420030\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x144000B8\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x8D43001C\n\t.word 0x00000000\n\t.word 0x30620400\n\t.word 0x10400005\n\t.word 0x00000000\n\t.word 0x9522FFE6\n\t.word 0x95430010\n\t.word 0x08068516\n\t.word 0x00431021\n\t.L801A1448:\n\t.word 0x30620100\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x95420010\n\t.L801A1458:\n\t.word 0x00000000\n\t.word 0xA522FFE6\n\t.L801A1460:\n\t.word 0x8D43001C\n\t.word 0x00000000\n\t.word 0x30620800\n\t.word 0x10400005\n\t.word 0x00000000\n\t.word 0x9522FFDA\n\t.word 0x95430014\n\t.word 0x08068525\n\t.word 0x00431021\n\t.L801A1484:\n\t.word 0x30620200\n\t.word 0x10400005\n\t.word 0x00004021\n\t.word 0x95420014\n\t.L801A1494:\n\t.word 0x00000000\n\t.word 0xA522FFDA\n\t.word 0x00004021\n\t.L801A14A0:\n\t.word 0x25420024\n\t.word 0xE8580000\n\t.word 0x8D420024\n\t.word 0x00000000\n\t.word 0x10400090\n\t.word 0x00000000\n\t.word 0x04410006\n\t.word 0x24E40008\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420020\n\t.word 0x10400089\n\t.word 0x00000000\n\t.L801A14D4:\n\t.word 0x24E30014\n\t.word 0x24E20020\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x9562FFEA\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x01C21021\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x9522FFD4\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x24080001\n\t.L801A1524:\n\t.word 0x9522FFE0\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080002\n\t.L801A153C:\n\t.word 0x9522FFEC\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080004\n\t.L801A1554:\n\t.word 0x9522FFD6\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080010\n\t.L801A156C:\n\t.word 0x9522FFE2\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080020\n\t.L801A1584:\n\t.word 0x9522FFEE\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x24E2002C\n\t.word 0x35080040\n\t.L801A159C:\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B68002E\n\t.word 0x9522FFF8\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080008\n\t.L801A15C4:\n\t.word 0x9522FFFA\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400003\n\t.word 0x3103000F\n\t.word 0x35080080\n\t.word 0x3103000F\n\t.L801A15E0:\n\t.word 0x2402000F\n\t.word 0x10620043\n\t.word 0x310300F0\n\t.word 0x240200F0\n\t.word 0x10620040\n\t.word 0x2542002C\n\t.word 0xE8470000\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420080\n\t.word 0x1040001A\n\t.word 0x25A30018\n\t.word 0x25A2001C\n\t.word 0xC8740000\n\t.word 0xC8550000\n\t.word 0xC9760000\n\t.word 0xC9660000\n\t.word 0x8D51000C\n\t.word 0x00000000\n\t.word 0x48914000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4AF8002A\n\t.word 0x24E40010\n\t.word 0x24E3001C\n\t.word 0x24E20028\n\t.word 0xE8940000\n\t.word 0xE8750000\n\t.word 0xE8560000\n\t.word 0x24E20004\n\t.word 0xC8460000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A780010\n\t.word 0xE8560000\n\t.word 0x080685A6\n\t.word 0x00000000\n\t.L801A1674:\n\t.word 0x8D62FFF8\n\t.word 0x00000000\n\t.word 0xAD22FFDC\n\t.word 0x8D62FFFC\n\t.word 0x00000000\n\t.word 0xAD22FFE8\n\t.word 0x8D620000\n\t.word 0x00000000\n\t.word 0xAD22FFF4\n\t.L801A1698:\n\t.word 0x8D420058\n\t.word 0x00F82024\n\t.word 0xAD220000\n\t.word 0x8D42002C\n\t.word 0x8CE30000\n\t.word 0x00C21007\n\t.word 0x00021080\n\t.word 0x00501021\n\t.word 0x8C420000\n\t.word 0x00651824\n\t.word 0x00581024\n\t.word 0x00621825\n\t.word 0xACE30000\n\t.word 0x8D43002C\n\t.word 0x25290038\n\t.word 0x00C31807\n\t.word 0x00031880\n\t.word 0x00701821\n\t.word 0x8C620000\n\t.word 0x24E70038\n\t.word 0x00451024\n\t.word 0x00441025\n\t.word 0xAC620000\n\t.L801A16F4:\n\t.word 0x25EF0001\n\t.word 0x256B0024\n\t.word 0x01F9102A\n\t.word 0x1440FF03\n\t.word 0x25AD0024\n\t.L801A1708:\n\t.word 0xAD4D0020\n\t.word 0x00E01021\n\t.word 0x8FB10004\n\t.word 0x8FB00000\n\t.word 0x27BD0008\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x45C */

__asm__(".globl func_801A1724\nfunc_801A1724:\n\t.word 0x27BDFFE0\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFB10014\n\t.word 0x00A08821\n\t.word 0xAFBF001C\n\t.word 0xAFB20018\n\t.word 0x8E02001C\n\t.word 0x00000000\n\t.word 0x30422000\n\t.word 0x14400005\n\t.word 0x00C09021\n\t.word 0x8E020000\n\t.word 0x00000000\n\t.word 0x24420008\n\t.word 0xAE020004\n\t.L801A1764:\n\t.word 0x8E020000\n\t.word 0x8E03001C\n\t.word 0x8C440000\n\t.word 0x30631000\n\t.word 0x00441021\n\t.word 0x14600002\n\t.word 0xAE020020\n\t.word 0xAE000018\n\t.L801A1784:\n\t.word 0x3C02E100\n\t.word 0x92080008\n\t.word 0x92090009\n\t.word 0x920A000A\n\t.word 0x34420220\n\t.word 0xAE020058\n\t.word 0x00086100\n\t.word 0x00096900\n\t.word 0x000A7100\n\t.word 0x48CCA800\n\t.word 0x48CDB000\n\t.word 0x48CEB800\n\t.word 0x8E030020\n\t.word 0x00000000\n\t.word 0x24620008\n\t.word 0xAE020020\n\t.word 0x8C620008\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x02002021\n\t.word 0x02202821\n\t.word 0x0C0681DD\n\t.word 0x02403021\n\t.word 0x080685FC\n\t.word 0x00403821\n\t.L801A17E8:\n\t.word 0x2462000C\n\t.word 0xAE020020\n\t.L801A17F0:\n\t.word 0x8E030020\n\t.word 0x00000000\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x02002021\n\t.word 0x02202821\n\t.word 0x0C0682C1\n\t.word 0x02403021\n\t.word 0x08068609\n\t.word 0x00403821\n\t.L801A181C:\n\t.word 0x24620004\n\t.word 0xAE020020\n\t.L801A1824:\n\t.word 0x8E030020\n\t.word 0x00000000\n\t.word 0x24620008\n\t.word 0xAE020020\n\t.word 0x8C620008\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x02002021\n\t.word 0x02202821\n\t.word 0x0C0683BE\n\t.word 0x02403021\n\t.word 0x08068618\n\t.word 0x00403821\n\t.L801A1858:\n\t.word 0x2462000C\n\t.word 0xAE020020\n\t.L801A1860:\n\t.word 0x8E030020\n\t.word 0x00000000\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x02002021\n\t.word 0x02202821\n\t.word 0x0C0684B2\n\t.word 0x02403021\n\t.word 0x08068625\n\t.word 0x00403821\n\t.L801A188C:\n\t.word 0x24620004\n\t.word 0xAE020020\n\t.L801A1894:\n\t.word 0x00E01021\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x190 */

extern s16 D_801ABCC8[];
s16 func_801A18B4(s16 **arg0) {
    s16 *p = *arg0;
    s32 v = *p;
    *arg0 = p + 1;
    if (v < 0) {
        v = *(s16 *)((u8 *)&D_801ABCC8 + 2 + (v * -2));
    }
    return v;
}

__asm__(".globl func_801A18E8\nfunc_801A18E8:\n\t.word 0x3C03801B\n\t.word 0x8C820000\n\t.word 0x8C63BDD0\n\t.word 0x84460000\n\t.word 0x00000000\n\t.word 0x00C30018\n\t.word 0x24420002\n\t.word 0x00003812\n\t.word 0xA4A70000\n\t.word 0xAC820000\n\t.word 0x94430000\n\t.word 0x00000000\n\t.word 0xA4A30002\n\t.word 0x24430002\n\t.word 0xAC830000\n\t.word 0x94430002\n\t.word 0x24420004\n\t.word 0xA4A30004\n\t.word 0x03E00008\n\t.word 0xAC820000"); /* 0x50 */

extern s32 rsin(s32);

s32 func_801A1938(s32 arg0, s32 arg1) {
    s32 angle = arg0;
    s32 steps = arg1;
    s32 original = angle;
    s32 result;
    s32 i;
    s32 n;

    if (steps > 0) {
        n = steps >> 8;
        for (i = 0; i < n; i++) {
            angle = rsin(angle / 4);
        }
        n = (steps & 0xFF) + 1;
    } else if (steps < 0) {
        steps = -steps;
        n = steps >> 8;
        result = 0x1000;
        angle = result - angle;
        for (i = 0; i < n; i++) {
            angle = rsin(angle / 4);
        }
        result = 0x1000;
        angle = result - angle;
        n = (steps & 0xFF) + 1;
    } else {
        return angle;
    }
    result = original;
    result = (angle * n + result * (0x100 - n)) >> 8;
    return result;
}

__asm__(".section .rodata\n\t.align 3\n\tjtbl_801A5C38:\n\t.word .L801A1B48\n\t.word .L801A1B60\n\t.word .L801A1B7C\n\t.word .L801A1C68\n\t.word .L801A1D40\n\t.word .L801A1E28\n\t.word .L801A21C8\n\t.word .L801A21E8\n\t.word .L801A2228\n\t.word .L801A2258\n\t.word .L801A22B8\n\t.section .text\n\t.globl func_801A1A30\n\tfunc_801A1A30:\n\t.word 0x27BDFF90\n\t.word 0xAFB5005C\n\t.word 0x0080A821\n\t.word 0x240401B0\n\t.word 0xAFBF006C\n\t.word 0xAFBE0068\n\t.word 0xAFB70064\n\t.word 0xAFB60060\n\t.word 0xAFB40058\n\t.word 0xAFB30054\n\t.word 0xAFB20050\n\t.word 0xAFB1004C\n\t.word 0x0C02CDA6\n\t.word 0xAFB00048\n\t.word 0x00409821\n\t.word 0x26760008\n\t.word 0x267E0010\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x26690020\n\t.word 0x30420201\n\t.word 0x14400333\n\t.word 0xAFA90040\n\t.word 0x86A2000C\n\t.word 0x00000000\n\t.word 0x14400241\n\t.word 0x3C02801B\n\t.word 0x3C02801B\n\t.word 0xA440BD5E\n\t.word 0x3C02801B\n\t.word 0x080688E7\n\t.word 0xA440BCEE\n\t.L801A1AB0:\n\t.word 0x8EA20014\n\t.word 0x00000000\n\t.word 0x94440000\n\t.word 0x24420002\n\t.word 0xAEA20014\n\t.word 0x30820040\n\t.word 0x10400008\n\t.word 0x3C03801B\n\t.word 0x3C02801B\n\t.word 0x2442BCEC\n\t.word 0xAC62BDC8\n\t.word 0x3C03801B\n\t.word 0x3C02801B\n\t.word 0x080686C1\n\t.word 0x2442BD5C\n\t.L801A1AEC:\n\t.word 0x3C02801B\n\t.word 0x2442BD5C\n\t.word 0xAC62BDC8\n\t.word 0x3C03801B\n\t.word 0x3C02801B\n\t.word 0x2442BCEC\n\t.L801A1B04:\n\t.word 0xAC62BDCC\n\t.word 0x3C02801B\n\t.word 0x8C43BDC8\n\t.word 0x3082FF3F\n\t.word 0xA4620000\n\t.word 0x00021400\n\t.word 0x00021C03\n\t.word 0x2C62000B\n\t.word 0x10400218\n\t.word 0x3C02801A\n\t.word 0x24425C38\n\t.word 0x00031880\n\t.word 0x00621821\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x00400008\n\t.word 0x00000000\n\t.L801A1B48:\n\t.word 0x0C06862D\n\t.word 0x26A40014\n\t.word 0x3C03801B\n\t.word 0x8C63BDC8\n\t.word 0x080688E6\n\t.word 0xA4620002\n\t.L801A1B60:\n\t.word 0x3C02801B\n\t.word 0x8C45BDC8\n\t.word 0x26A40014\n\t.word 0x0C06863A\n\t.word 0x24A50010\n\t.word 0x080688E7\n\t.word 0x3C02801B\n\t.L801A1B7C:\n\t.word 0x26B00014\n\t.word 0x0C06862D\n\t.word 0x02002021\n\t.word 0x02002021\n\t.word 0x3C10801B\n\t.word 0x8E03BDC8\n\t.word 0x02602821\n\t.word 0x0C06863A\n\t.word 0xA4620002\n\t.word 0x8E04BDC8\n\t.word 0x86620000\n\t.word 0x84850010\n\t.word 0x84830002\n\t.word 0x00451023\n\t.word 0x0043001A\n\t.word 0x14600002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801A1BC4:\n\t.word 0x2401FFFF\n\t.word 0x14610004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801A1BDC:\n\t.word 0x00001012\n\t.word 0x84850012\n\t.word 0xA4820020\n\t.word 0x86620002\n\t.word 0x84830002\n\t.word 0x00451023\n\t.word 0x0043001A\n\t.word 0x14600002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801A1C04:\n\t.word 0x2401FFFF\n\t.word 0x14610004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801A1C1C:\n\t.word 0x00001012\n\t.word 0x84850014\n\t.word 0xA4820022\n\t.word 0x86620004\n\t.word 0x84830002\n\t.word 0x00451023\n\t.word 0x0043001A\n\t.word 0x14600002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801A1C44:\n\t.word 0x2401FFFF\n\t.word 0x14610004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801A1C5C:\n\t.word 0x00001012\n\t.word 0x080688E6\n\t.word 0xA4820024\n\t.L801A1C68:\n\t.word 0x26B00014\n\t.word 0x0C06862D\n\t.word 0x02002021\n\t.word 0x3C11801B\n\t.word 0x8E23BDC8\n\t.word 0x00000000\n\t.word 0xA4620002\n\t.word 0x8EA20014\n\t.word 0x00000000\n\t.word 0x94440000\n\t.word 0x24420002\n\t.word 0xA4640028\n\t.word 0xAEA20014\n\t.word 0x84620002\n\t.word 0x24061000\n\t.word 0x00C2001A\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801A1CB4:\n\t.word 0x2401FFFF\n\t.word 0x14410004\n\t.word 0x3C018000\n\t.word 0x14C10002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801A1CCC:\n\t.word 0x00003012\n\t.word 0x02602821\n\t.word 0x94670012\n\t.word 0x94680014\n\t.word 0x94620010\n\t.word 0x02002021\n\t.word 0xAC600004\n\t.word 0xA467001A\n\t.word 0xA468001C\n\t.word 0xA4620018\n\t.word 0x0C06863A\n\t.word 0xAC660008\n\t.word 0x8E24BDC8\n\t.word 0x96620000\n\t.word 0x94830010\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0xA4820020\n\t.word 0x96620002\n\t.word 0x94830012\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0xA4820022\n\t.word 0x96620004\n\t.word 0x94830014\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0x080688E6\n\t.word 0xA4820024\n\t.L801A1D40:\n\t.word 0x0C06862D\n\t.word 0x26A40014\n\t.word 0x3C08801B\n\t.word 0x8D03BDC8\n\t.word 0x00000000\n\t.word 0xA4620002\n\t.word 0x8EA20014\n\t.word 0x00000000\n\t.word 0x84520000\n\t.word 0x24420002\n\t.word 0xAEA20014\n\t.word 0x84620002\n\t.word 0x24041000\n\t.word 0x0082001A\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801A1D84:\n\t.word 0x2401FFFF\n\t.word 0x14410004\n\t.word 0x3C018000\n\t.word 0x14810002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801A1D9C:\n\t.word 0x00002012\n\t.word 0x3242FFF0\n\t.word 0xA4620028\n\t.word 0x3242000F\n\t.word 0xA462002A\n\t.word 0x8D02BDC8\n\t.word 0xAC600004\n\t.word 0xAC640008\n\t.word 0x88640013\n\t.word 0x98640010\n\t.word 0x88650017\n\t.word 0x98650014\n\t.word 0xA864002F\n\t.word 0xB864002C\n\t.word 0xA8650033\n\t.word 0xB8650030\n\t.word 0x8442002A\n\t.word 0x00000000\n\t.word 0x1840016C\n\t.word 0x24120001\n\t.word 0x01008821\n\t.word 0x24100034\n\t.L801A1DF4:\n\t.word 0x8E25BDC8\n\t.word 0x26A40014\n\t.word 0x0C06863A\n\t.word 0x00B02821\n\t.word 0x8E22BDC8\n\t.word 0x26520001\n\t.word 0x8442002A\n\t.word 0x00000000\n\t.word 0x0052102A\n\t.word 0x1040FFF6\n\t.word 0x26100008\n\t.word 0x080688E7\n\t.word 0x3C02801B\n\t.L801A1E28:\n\t.word 0x3C12801B\n\t.word 0x3C11801B\n\t.word 0x8E44BDCC\n\t.word 0x8E25BDC8\n\t.word 0x94820010\n\t.word 0x94A30010\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0xA6620000\n\t.word 0x86620000\n\t.word 0x00000000\n\t.word 0x00420018\n\t.word 0x94A30012\n\t.word 0x94820012\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0xA6620002\n\t.word 0x00003812\n\t.word 0x86620002\n\t.word 0x00000000\n\t.word 0x00420018\n\t.word 0x94830014\n\t.word 0x94A20014\n\t.word 0x00000000\n\t.word 0x00621823\n\t.word 0x00003012\n\t.word 0x00031400\n\t.word 0x00021403\n\t.word 0x00420018\n\t.word 0xA6630004\n\t.word 0x00E62021\n\t.word 0x00004012\n\t.word 0x0C00FD29\n\t.word 0x00882021\n\t.word 0x26B00014\n\t.word 0x8E23BDC8\n\t.word 0x00000000\n\t.word 0xAC620004\n\t.word 0x88620013\n\t.word 0x98620010\n\t.word 0x88650017\n\t.word 0x98650014\n\t.word 0xA862001B\n\t.word 0xB8620018\n\t.word 0xA865001F\n\t.word 0xB865001C\n\t.word 0x0C06862D\n\t.word 0x02002021\n\t.word 0x02002021\n\t.word 0x8E23BDC8\n\t.word 0x02602821\n\t.word 0x0C06863A\n\t.word 0xA4620002\n\t.word 0x8E25BDC8\n\t.word 0x86620000\n\t.word 0x84A40010\n\t.word 0x84A30002\n\t.word 0x00441023\n\t.word 0x0043001A\n\t.word 0x14600002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801A1F20:\n\t.word 0x2401FFFF\n\t.word 0x14610004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801A1F38:\n\t.word 0x00001012\n\t.word 0x84A40012\n\t.word 0xA4A20020\n\t.word 0x86620002\n\t.word 0x84A30002\n\t.word 0x00441023\n\t.word 0x0043001A\n\t.word 0x14600002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801A1F60:\n\t.word 0x2401FFFF\n\t.word 0x14610004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801A1F78:\n\t.word 0x00001012\n\t.word 0x84A40014\n\t.word 0xA4A20022\n\t.word 0x86620004\n\t.word 0x84A30002\n\t.word 0x00441023\n\t.word 0x0043001A\n\t.word 0x14600002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801A1FA0:\n\t.word 0x2401FFFF\n\t.word 0x14610004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801A1FB8:\n\t.word 0x00001012\n\t.word 0x8E44BDCC\n\t.word 0xA4A20024\n\t.word 0x84830000\n\t.word 0x24020003\n\t.word 0x10620025\n\t.word 0x28620004\n\t.word 0x10400005\n\t.word 0x24020002\n\t.word 0x10620008\n\t.word 0x3C02801B\n\t.word 0x08068837\n\t.word 0x00000000\n\t.L801A1FEC:\n\t.word 0x24020004\n\t.word 0x1062002C\n\t.word 0x3C02801B\n\t.word 0x08068837\n\t.word 0x00000000\n\t.L801A2000:\n\t.word 0x94830020\n\t.word 0x94A20002\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x94820010\n\t.word 0x00004812\n\t.word 0x00491021\n\t.word 0xA6C20000\n\t.word 0x94830022\n\t.word 0x94A20002\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x94820012\n\t.word 0x00004812\n\t.word 0x00491021\n\t.word 0xA6C20002\n\t.word 0x94830024\n\t.word 0x94A20002\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x94820014\n\t.word 0x00004812\n\t.word 0x00491021\n\t.word 0x08068841\n\t.word 0xA6C20004\n\t.L801A2064:\n\t.word 0x94820018\n\t.word 0x94830020\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA6C20000\n\t.word 0x9482001A\n\t.word 0x94830022\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA6C20002\n\t.word 0x9482001C\n\t.word 0x94830024\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x08068841\n\t.word 0xA6C20004\n\t.L801A20A4:\n\t.word 0x84A2002A\n\t.word 0x00000000\n\t.word 0x000210C0\n\t.word 0x00451021\n\t.word 0x8843002F\n\t.word 0x9843002C\n\t.word 0x88440033\n\t.word 0x98440030\n\t.word 0xAAC30003\n\t.word 0xBAC30000\n\t.word 0xAAC40007\n\t.word 0xBAC40004\n\t.word 0x08068841\n\t.word 0x00000000\n\t.L801A20DC:\n\t.word 0x8C42BDCC\n\t.word 0x00000000\n\t.word 0x88430013\n\t.word 0x98430010\n\t.word 0x88440017\n\t.word 0x98440014\n\t.word 0xAAC30003\n\t.word 0xBAC30000\n\t.word 0xAAC40007\n\t.word 0xBAC40004\n\t.L801A2104:\n\t.word 0x96620000\n\t.word 0x96C30000\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0xA6620000\n\t.word 0x86620000\n\t.word 0x00000000\n\t.word 0x00420018\n\t.word 0x96C30002\n\t.word 0x96620002\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0xA6620002\n\t.word 0x00002812\n\t.word 0x86620002\n\t.word 0x00000000\n\t.word 0x00420018\n\t.word 0x96630004\n\t.word 0x96C20004\n\t.word 0x00000000\n\t.word 0x00621823\n\t.word 0x00002012\n\t.word 0x00031400\n\t.word 0x00021403\n\t.word 0x00420018\n\t.word 0xA6630004\n\t.word 0x00A42021\n\t.word 0x00004012\n\t.word 0x0C00FD29\n\t.word 0x00882021\n\t.word 0x3C03801B\n\t.word 0x8C64BDC8\n\t.word 0x00000000\n\t.word 0x8C850004\n\t.word 0x84830002\n\t.word 0x00451023\n\t.word 0x0043001A\n\t.word 0x14600002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801A21A4:\n\t.word 0x2401FFFF\n\t.word 0x14610004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801A21BC:\n\t.word 0x00001012\n\t.word 0x080688E6\n\t.word 0xAC820008\n\t.L801A21C8:\n\t.word 0x8EA20014\n\t.word 0x00000000\n\t.word 0x94430000\n\t.word 0x24420002\n\t.word 0xAEA20014\n\t.word 0x3C028010\n\t.word 0x080688E6\n\t.word 0xA443A500\n\t.L801A21E8:\n\t.word 0x0C06862D\n\t.word 0x26A40014\n\t.word 0x3C03801B\n\t.word 0x8C65BDC8\n\t.word 0x3C068010\n\t.word 0xA4A20002\n\t.word 0x8EA30014\n\t.word 0x84C4A500\n\t.word 0x84620000\n\t.word 0x00000000\n\t.word 0x00441023\n\t.word 0xACA20004\n\t.word 0x94C2A500\n\t.word 0x24630002\n\t.word 0x080688AA\n\t.word 0xAEA30014\n\t.L801A2228:\n\t.word 0x3C02801B\n\t.word 0x8EA30014\n\t.word 0x8C42BDD0\n\t.word 0x84640000\n\t.word 0x00000000\n\t.word 0x00820018\n\t.word 0x24630002\n\t.word 0xAEA30014\n\t.word 0x3C02800F\n\t.word 0x00004812\n\t.word 0x080688E6\n\t.word 0xA44902A0\n\t.L801A2258:\n\t.word 0x0C06862D\n\t.word 0x26A40014\n\t.word 0x3C03801B\n\t.word 0x8C65BDC8\n\t.word 0x00000000\n\t.word 0xA4A20002\n\t.word 0x3C02801B\n\t.word 0x8EA40014\n\t.word 0x8C42BDD0\n\t.word 0x84830000\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x3C03800F\n\t.word 0x846202A0\n\t.word 0x00004812\n\t.word 0x01221023\n\t.word 0xACA20004\n\t.word 0x946202A0\n\t.word 0x24840002\n\t.word 0xAEA40014\n\t.L801A22A8:\n\t.word 0x84A30002\n\t.word 0xA4A20028\n\t.word 0x080688E6\n\t.word 0xACA30008\n\t.L801A22B8:\n\t.word 0x3C02801B\n\t.word 0x8C47BDC8\n\t.word 0x30820040\n\t.word 0x1040000C\n\t.word 0x3C02800E\n\t.word 0x24463D70\n\t.word 0x88C30003\n\t.word 0x98C30000\n\t.word 0x88C40007\n\t.word 0x98C40004\n\t.word 0xA8E30013\n\t.word 0xB8E30010\n\t.word 0xA8E40017\n\t.word 0xB8E40014\n\t.word 0x080688C8\n\t.word 0x00000000\n\t.L801A22F8:\n\t.word 0x3C02800E\n\t.word 0x24463D78\n\t.word 0x88C30003\n\t.word 0x98C30000\n\t.word 0x88C40007\n\t.word 0x98C40004\n\t.word 0xA8E30013\n\t.word 0xB8E30010\n\t.word 0xA8E40017\n\t.word 0xB8E40014\n\t.L801A2320:\n\t.word 0x8EA40018\n\t.word 0x0C0103E9\n\t.word 0x27A50010\n\t.word 0x3C02801B\n\t.word 0x8C47BDC8\n\t.word 0x8EA30018\n\t.word 0x94E20010\n\t.word 0x94630014\n\t.word 0x27A40010\n\t.word 0x00431023\n\t.word 0xA4E20010\n\t.word 0x8EA30018\n\t.word 0x94E20012\n\t.word 0x94630018\n\t.word 0x24E50010\n\t.word 0x00431023\n\t.word 0xA4E20012\n\t.word 0x8EA30018\n\t.word 0x94E20014\n\t.word 0x9463001C\n\t.word 0x00A03021\n\t.word 0x00431023\n\t.word 0x0C010135\n\t.word 0xA4E20014\n\t.word 0x080688E7\n\t.word 0x3C02801B\n\t.L801A2388:\n\t.word 0x0C02CDAE\n\t.word 0x240401B0\n\t.word 0x08068A37\n\t.word 0x24020002\n\t.L801A2398:\n\t.word 0x3C02801B\n\t.L801A239C:\n\t.word 0x8442BCEE\n\t.word 0x00000000\n\t.word 0x1040FDC2\n\t.word 0x3C02801B\n\t.word 0x8442BD5E\n\t.word 0x00000000\n\t.word 0x1040FDBE\n\t.word 0x00009021\n\t.word 0x3C02801B\n\t.word 0x0040A021\n\t.word 0x3C02801B\n\t.word 0x0040B821\n\t.word 0x3C02801B\n\t.word 0x2442BCEC\n\t.word 0xAE82BDC8\n\t.word 0x3C02801B\n\t.word 0x2442BD5C\n\t.word 0xAEE2BDCC\n\t.L801A23E4:\n\t.word 0x8E82BDC8\n\t.word 0x00000000\n\t.word 0x84430000\n\t.word 0x00000000\n\t.word 0x2C62000A\n\t.word 0x104000C9\n\t.word 0x3C02801A\n\t.word 0x24425C68\n\t.word 0x00031880\n\t.word 0x00621821\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x00400008\n\t.word 0x00000000\n\t.word 0x8E84BDC8\n\t.word 0x00000000\n\t.word 0x94820010\n\t.word 0x94830020\n\t.word 0x94850022\n\t.word 0x94860024\n\t.word 0x00431021\n\t.word 0xA4820010\n\t.word 0x94820012\n\t.word 0x94830014\n\t.word 0x00451021\n\t.word 0x00661821\n\t.word 0xA4820012\n\t.word 0x080689C8\n\t.word 0xA4830014\n\t.word 0x8E82BDC8\n\t.word 0x00000000\n\t.word 0x8C440004\n\t.word 0x8C430008\n\t.word 0x84450028\n\t.word 0x00832021\n\t.word 0x0C06864E\n\t.word 0xAC440004\n\t.word 0x8E84BDC8\n\t.word 0x00000000\n\t.word 0x84830020\n\t.word 0x00408021\n\t.word 0x00700018\n\t.word 0x00001812\n\t.word 0x84820022\n\t.word 0x00000000\n\t.word 0x00500018\n\t.word 0x00002812\n\t.word 0x84820024\n\t.word 0x00000000\n\t.word 0x00500018\n\t.word 0x94820018\n\t.word 0x00031B03\n\t.word 0x00431021\n\t.word 0xA4820010\n\t.word 0x9482001A\n\t.word 0x00051B03\n\t.word 0x00431021\n\t.word 0xA4820012\n\t.word 0x9482001C\n\t.word 0x00003012\n\t.word 0x00061B03\n\t.word 0x00431021\n\t.word 0x080689C8\n\t.word 0xA4820014\n\t.word 0x8E82BDC8\n\t.word 0x00000000\n\t.word 0x8C440004\n\t.word 0x8C430008\n\t.word 0x84450028\n\t.word 0x00832021\n\t.word 0x0C06864E\n\t.word 0xAC440004\n\t.word 0x00408021\n\t.word 0x8E85BDC8\n\t.word 0x8FA60040\n\t.word 0x84A2002A\n\t.word 0x24A5002C\n\t.word 0x24510001\n\t.word 0x0C031C4D\n\t.word 0x02202021\n\t.word 0x02202021\n\t.word 0x02003821\n\t.word 0x8E86BDC8\n\t.word 0x8FA50040\n\t.word 0x0C031C76\n\t.word 0x24C60010\n\t.word 0x080689C9\n\t.word 0x26520001\n\t.word 0x8E85BDC8\n\t.word 0x00000000\n\t.word 0x94A20018\n\t.word 0x94A30020\n\t.word 0x94A40022\n\t.word 0x94A60024\n\t.word 0x00431021\n\t.word 0xA4A20018\n\t.word 0x94A2001A\n\t.word 0x94A3001C\n\t.word 0x00441021\n\t.word 0xA4A2001A\n\t.word 0x8CA20004\n\t.word 0x00661821\n\t.word 0xA4A3001C\n\t.word 0x8CA30008\n\t.word 0x8EE6BDCC\n\t.word 0x00431021\n\t.word 0xACA20004\n\t.word 0x84C20010\n\t.word 0x84A30018\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0xAFC20000\n\t.word 0x84C20012\n\t.word 0x84A3001A\n\t.word 0x03C02021\n\t.word 0x00431023\n\t.word 0xAFC20004\n\t.word 0x84C20014\n\t.word 0x84A3001C\n\t.word 0x02602821\n\t.word 0x00431023\n\t.word 0x0C00FD70\n\t.word 0xAFC20008\n\t.word 0x8E84BDC8\n\t.word 0x86630000\n\t.word 0x8C820004\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x8EE5BDCC\n\t.word 0x00000000\n\t.word 0x94A20010\n\t.word 0x00004812\n\t.word 0x00091B03\n\t.word 0x00431023\n\t.word 0xA4820010\n\t.word 0x86630002\n\t.word 0x8C820004\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x94A20012\n\t.word 0x00004812\n\t.word 0x00091B03\n\t.word 0x00431023\n\t.word 0xA4820012\n\t.word 0x86630004\n\t.word 0x8C820004\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x94A20014\n\t.word 0x00004812\n\t.word 0x00091B03\n\t.word 0x00431023\n\t.word 0x080689C8\n\t.word 0xA4820014\n\t.word 0x8E85BDC8\n\t.word 0x00000000\n\t.word 0x84A20002\n\t.word 0x8CA30008\n\t.word 0x8CA40004\n\t.word 0x00621023\n\t.word 0x24420001\n\t.word 0x00820018\n\t.word 0x00001012\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x0043001A\n\t.word 0x14600002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801A2688:\n\t.word 0x2401FFFF\n\t.word 0x14610004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801A26A0:\n\t.word 0x00008812\n\t.word 0x94A20028\n\t.word 0x3C038010\n\t.word 0x00511021\n\t.word 0x080689C8\n\t.word 0xA462A500\n\t.word 0x8E85BDC8\n\t.word 0x00000000\n\t.word 0x84A20002\n\t.word 0x8CA30008\n\t.word 0x8CA40004\n\t.word 0x00621023\n\t.word 0x24420001\n\t.word 0x00820018\n\t.word 0x00001012\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x0043001A\n\t.word 0x14600002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801A26F4:\n\t.word 0x2401FFFF\n\t.word 0x14610004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801A270C:\n\t.word 0x00008812\n\t.word 0x94A20028\n\t.word 0x3C03800F\n\t.word 0x00511021\n\t.word 0xA46202A0\n\t.L801A2720:\n\t.word 0x26520001\n\t.L801A2724:\n\t.word 0x3C02801B\n\t.word 0x8E84BDC8\n\t.word 0x2442BD5C\n\t.word 0xAE82BDC8\n\t.word 0x3C02801B\n\t.word 0x2442BCEC\n\t.word 0xAEE2BDCC\n\t.word 0x94830002\n\t.word 0x2A420002\n\t.word 0x2463FFFF\n\t.word 0x1440FF25\n\t.word 0xA4830002\n\t.L801A2754:\n\t.word 0x3C02801B\n\t.word 0x3C11800E\n\t.word 0x26263D70\n\t.word 0x2445BDD4\n\t.word 0x88C30003\n\t.word 0x98C30000\n\t.word 0x88C40007\n\t.word 0x98C40004\n\t.word 0xA8A30003\n\t.word 0xB8A30000\n\t.word 0xA8A40007\n\t.word 0xB8A40004\n\t.word 0x3C02801B\n\t.word 0x3C10800E\n\t.word 0x26063D78\n\t.word 0x2445BDDC\n\t.word 0x88C30003\n\t.word 0x98C30000\n\t.word 0x88C40007\n\t.word 0x98C40004\n\t.word 0xA8A30003\n\t.word 0xB8A30000\n\t.word 0xA8A40007\n\t.word 0xB8A40004\n\t.word 0x3C05801B\n\t.word 0x24A5BCFC\n\t.word 0x8EA40018\n\t.word 0x0C010135\n\t.word 0x02603021\n\t.word 0x8EA30018\n\t.word 0x96620000\n\t.word 0x94630014\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA6620000\n\t.word 0x8EA30018\n\t.word 0x96620002\n\t.word 0x94630018\n\t.word 0x3C05801B\n\t.word 0x00431021\n\t.word 0xA6620002\n\t.word 0x8EA30018\n\t.word 0x96620004\n\t.word 0x9463001C\n\t.word 0x24A5BD6C\n\t.word 0x00431021\n\t.word 0xA6620004\n\t.word 0x8EA40018\n\t.word 0x0C010135\n\t.word 0x02C03021\n\t.word 0x8EA30018\n\t.word 0x96C20000\n\t.word 0x94630014\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA6C20000\n\t.word 0x8EA30018\n\t.word 0x96C20002\n\t.word 0x94630018\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA6C20002\n\t.word 0x8EA30018\n\t.word 0x96C20004\n\t.word 0x9463001C\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA6C20004\n\t.word 0x26263D70\n\t.word 0x8A620003\n\t.word 0x9A620000\n\t.word 0x8A630007\n\t.word 0x9A630004\n\t.word 0xA8C20003\n\t.word 0xB8C20000\n\t.word 0xA8C30007\n\t.word 0xB8C30004\n\t.word 0x26063D78\n\t.word 0x8AC20003\n\t.word 0x9AC20000\n\t.word 0x8AC30007\n\t.word 0x9AC30004\n\t.word 0xA8C20003\n\t.word 0xB8C20000\n\t.word 0xA8C30007\n\t.word 0xB8C30004\n\t.word 0x0C02CDAE\n\t.word 0x240401B0\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x14400005\n\t.word 0x00001021\n\t.word 0x96A3000C\n\t.word 0x00000000\n\t.word 0x24630001\n\t.word 0xA6A3000C\n\t.L801A28DC:\n\t.word 0x8FBF006C\n\t.word 0x8FBE0068\n\t.word 0x8FB70064\n\t.word 0x8FB60060\n\t.word 0x8FB5005C\n\t.word 0x8FB40058\n\t.word 0x8FB30054\n\t.word 0x8FB20050\n\t.word 0x8FB1004C\n\t.word 0x8FB00048\n\t.word 0x27BD0070\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xFB8 + table */

__asm__(".globl func_801A2910\nfunc_801A2910:\n\t.word 0x27BDFFE0\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFB10014\n\t.word 0x00A08821\n\t.word 0xAFB20018\n\t.word 0x00C09021\n\t.word 0x3C04801B\n\t.word 0x3C05801A\n\t.word 0x2484969C\n\t.word 0xAFBF001C\n\t.word 0x0C02CAA1\n\t.word 0x24A51A30\n\t.word 0x3C03801B\n\t.word 0xA440000C\n\t.word 0xA440000E\n\t.word 0xAC500014\n\t.word 0xAC510018\n\t.word 0xAC52001C\n\t.word 0x24020001\n\t.word 0xAC62BDD0\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x70 */

extern u16 D_801A969C;

void func_801A2980(s32 arg) {
    u16 *p = func_800B2A84(&D_801A969C, arg);
    p[6] = 0;
    p[7] = 0;
}

__asm__(".globl func_801A29AC\nfunc_801A29AC:\n\t.word 0xAFA40000\n\t.word 0x3C02800E\n\t.word 0x24463E80\n\t.word 0x8BA30003\n\t.word 0x9BA30000\n\t.word 0x00000000\n\t.word 0xA8C30003\n\t.word 0xB8C30000\n\t.word 0x00003821\n\t.word 0x3C02800F\n\t.word 0x2446F2D0\n\t.L801A29D8:\n\t.word 0x94C20000\n\t.word 0x00000000\n\t.word 0x30420002\n\t.word 0x10400006\n\t.word 0x00000000\n\t.word 0x8BA20003\n\t.word 0x9BA20000\n\t.word 0x00000000\n\t.word 0xA8C2002F\n\t.word 0xB8C2002C\n\t.L801A2A00:\n\t.word 0x24E70001\n\t.word 0x28E20007\n\t.word 0x1440FFF3\n\t.word 0x24C6009C\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x6C */

__asm__(".globl func_801A2A18\nfunc_801A2A18:\n\t.word 0x27BDFFD8\n\t.word 0xAFB3001C\n\t.word 0x00809821\n\t.word 0xAFB00010\n\t.word 0x3C108010\n\t.word 0x3C02800E\n\t.word 0x3C058010\n\t.word 0x24A5A5C0\n\t.word 0x24060240\n\t.word 0xAFB10014\n\t.word 0x8E11A5F0\n\t.word 0x90433F78\n\t.word 0x24070100\n\t.word 0xAFBF0020\n\t.word 0xAFB20018\n\t.word 0x02202021\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x00021080\n\t.word 0x0C0135D5\n\t.word 0x00452821\n\t.word 0x3C128010\n\t.word 0x8E44A5E8\n\t.word 0x02202821\n\t.word 0x0C013561\n\t.word 0x24840044\n\t.word 0x8662000C\n\t.word 0x26310018\n\t.word 0x18400061\n\t.word 0xAE11A5F0\n\t.word 0x3C03E100\n\t.word 0x34630220\n\t.word 0x3C0600FF\n\t.word 0x34C6FFFF\n\t.word 0x02202021\n\t.word 0x24880008\n\t.word 0x00005021\n\t.word 0x3C110400\n\t.word 0x3C0F6680\n\t.word 0x35EF8080\n\t.word 0x240E0020\n\t.word 0x02408021\n\t.word 0x3C0900FF\n\t.word 0x3C020100\n\t.word 0x3C07FF00\n\t.word 0xAC820000\n\t.word 0xAC830004\n\t.word 0x00401821\n\t.word 0x8E05A5E8\n\t.word 0x00671824\n\t.word 0x8CA20044\n\t.word 0x3529FFFF\n\t.word 0x00461024\n\t.word 0x00621825\n\t.word 0xAC830000\n\t.word 0x8CA20044\n\t.word 0x00862024\n\t.word 0x00471024\n\t.word 0x00441025\n\t.word 0xACA20044\n\t.L801A2B08:\n\t.word 0x00003821\n\t.word 0x000A6940\n\t.word 0x314C0001\n\t.word 0x3C0BFF00\n\t.word 0x00E03021\n\t.word 0x25040010\n\t.L801A2B20:\n\t.word 0xAD110000\n\t.word 0xAC8FFFF4\n\t.word 0xA48DFFF8\n\t.word 0x11800003\n\t.word 0xA486FFFA\n\t.word 0x08068AD0\n\t.word 0xA08EFFFC\n\t.L801A2B3C:\n\t.word 0xA080FFFC\n\t.L801A2B40:\n\t.word 0xA086FFFD\n\t.word 0xA48E0002\n\t.word 0xA48E0000\n\t.word 0x24840014\n\t.word 0x24C60020\n\t.word 0x24E70001\n\t.word 0x8E05A5E8\n\t.word 0x8D020000\n\t.word 0x8CA30044\n\t.word 0x004B1024\n\t.word 0x00691824\n\t.word 0x00431025\n\t.word 0x01091824\n\t.word 0xAD020000\n\t.word 0x8CA20044\n\t.word 0x00000000\n\t.word 0x004B1024\n\t.word 0x00431025\n\t.word 0xACA20044\n\t.word 0x28E20007\n\t.word 0x1440FFE3\n\t.word 0x25080014\n\t.word 0x000A17C2\n\t.word 0x01421021\n\t.word 0x00021043\n\t.word 0x24470119\n\t.word 0x3C03E100\n\t.word 0x34630200\n\t.word 0x254A0001\n\t.word 0x3C020100\n\t.word 0xAD020000\n\t.word 0x30E209FF\n\t.word 0x00431025\n\t.word 0x8D030000\n\t.word 0x3C04FF00\n\t.word 0xAD020004\n\t.word 0x8CA20044\n\t.word 0x00641824\n\t.word 0x00491024\n\t.word 0x00621825\n\t.word 0xAD030000\n\t.word 0x01091824\n\t.word 0x8CA20044\n\t.word 0x00000000\n\t.word 0x00441024\n\t.word 0x00431025\n\t.word 0xACA20044\n\t.word 0x2942000A\n\t.word 0x1440FFC1\n\t.word 0x25080008\n\t.word 0x3C028010\n\t.word 0xAC48A5F0\n\t.L801A2C10:\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x1440000A\n\t.word 0x00001021\n\t.word 0x9663000C\n\t.word 0x8664000E\n\t.word 0x24630001\n\t.word 0x00031400\n\t.word 0x00021403\n\t.word 0x0044102A\n\t.word 0x38420001\n\t.word 0x00021040\n\t.word 0xA663000C\n\t.L801A2C4C:\n\t.word 0x8FBF0020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x254 */

__asm__(".globl func_801A2C6C\nfunc_801A2C6C:\n\t.word 0x27BDFFE0\n\t.word 0xAFB20018\n\t.word 0x00809021\n\t.word 0xAFBF001C\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x8642000C\n\t.word 0x00000000\n\t.word 0x18400070\n\t.word 0x3C03E100\n\t.word 0x34630220\n\t.word 0x3C0600FF\n\t.word 0x34C6FFFF\n\t.word 0x3C028010\n\t.word 0x8C44A5F0\n\t.word 0x3C020100\n\t.word 0x3C108010\n\t.word 0x8E05A5E8\n\t.word 0x3C07FF00\n\t.word 0xAC820000\n\t.word 0xAC830004\n\t.word 0x00401821\n\t.word 0x00671824\n\t.word 0x8CA20044\n\t.word 0x24910008\n\t.word 0x00461024\n\t.word 0x00621825\n\t.word 0xAC830000\n\t.word 0x00862024\n\t.word 0x3C02800E\n\t.word 0x8CA30044\n\t.word 0x90423F78\n\t.word 0x00671824\n\t.word 0x00641825\n\t.word 0x38420001\n\t.word 0xACA30044\n\t.word 0x00021880\n\t.word 0x00621821\n\t.word 0x00031880\n\t.word 0x3C028010\n\t.word 0x2442A5C0\n\t.word 0x00621821\n\t.word 0x24040002\n\t.word 0x84660000\n\t.word 0x84670002\n\t.word 0x0C013549\n\t.word 0x00002821\n\t.word 0x3058FFFF\n\t.word 0x00004821\n\t.word 0x3C0F0400\n\t.word 0x3C0E6680\n\t.word 0x35CE8080\n\t.word 0x240D0020\n\t.word 0x3C0800FF\n\t.word 0x3508FFFF\n\t.L801A2D48:\n\t.word 0x00003821\n\t.word 0x00096140\n\t.word 0x312B0001\n\t.word 0x3C0AFF00\n\t.word 0x00E03021\n\t.word 0x26240010\n\t.L801A2D60:\n\t.word 0xAE2F0000\n\t.word 0xAC8EFFF4\n\t.word 0xA48CFFF8\n\t.word 0x11600003\n\t.word 0xA486FFFA\n\t.word 0x08068B60\n\t.word 0xA08DFFFC\n\t.L801A2D7C:\n\t.word 0xA080FFFC\n\t.L801A2D80:\n\t.word 0xA086FFFD\n\t.word 0xA48D0002\n\t.word 0xA48D0000\n\t.word 0x24840014\n\t.word 0x24C60020\n\t.word 0x24E70001\n\t.word 0x8E05A5E8\n\t.word 0x8E220000\n\t.word 0x8CA30044\n\t.word 0x004A1024\n\t.word 0x00681824\n\t.word 0x00431025\n\t.word 0x02281824\n\t.word 0xAE220000\n\t.word 0x8CA20044\n\t.word 0x00000000\n\t.word 0x004A1024\n\t.word 0x00431025\n\t.word 0xACA20044\n\t.word 0x28E20007\n\t.word 0x1440FFE3\n\t.word 0x26310014\n\t.word 0x000917C2\n\t.word 0x01221021\n\t.word 0x00021043\n\t.word 0x03023821\n\t.word 0x3C03E100\n\t.word 0x34630200\n\t.word 0x25290001\n\t.word 0x3C020100\n\t.word 0xAE220000\n\t.word 0x30E209FF\n\t.word 0x00431025\n\t.word 0x8E230000\n\t.word 0x3C04FF00\n\t.word 0xAE220004\n\t.word 0x8CA20044\n\t.word 0x00641824\n\t.word 0x00481024\n\t.word 0x00621825\n\t.word 0xAE230000\n\t.word 0x02281824\n\t.word 0x8CA20044\n\t.word 0x00000000\n\t.word 0x00441024\n\t.word 0x00431025\n\t.word 0xACA20044\n\t.word 0x2922000A\n\t.word 0x1440FFC1\n\t.word 0x26310008\n\t.word 0x3C028010\n\t.word 0xAC51A5F0\n\t.L801A2E50:\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x1440000A\n\t.word 0x00001021\n\t.word 0x9643000C\n\t.word 0x8644000E\n\t.word 0x24630001\n\t.word 0x00031400\n\t.word 0x00021403\n\t.word 0x0044102A\n\t.word 0x38420001\n\t.word 0x00021040\n\t.word 0xA643000C\n\t.L801A2E8C:\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x23C */

void func_801A2EA8(s32 arg0, s16 arg1) {
    extern void func_801A2C6C(void), func_801A2A18(void);
    u16 *p;
    if (arg0) p = func_800B2A84(&D_801A969C, &func_801A2C6C);
    else p = func_800B2A84(&D_801A969C, &func_801A2A18);
    p[6] = 0;
    p[7] = arg1;
}

__asm__(".globl func_801A2F04\nfunc_801A2F04:\n\t.word 0x27BDFFC8\n\t.word 0xAFA40038\n\t.word 0x24040078\n\t.word 0x3C02801B\n\t.word 0xAFBE0030\n\t.word 0x245E970C\n\t.word 0xAFBF0034\n\t.word 0xAFB7002C\n\t.word 0xAFB60028\n\t.word 0xAFB50024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0x0C02CDA6\n\t.word 0xAFB00010\n\t.word 0x3C03800F\n\t.word 0x8C63EC5C\n\t.word 0x00000000\n\t.word 0x30630201\n\t.word 0x146000A8\n\t.word 0x00408821\n\t.word 0x8FA80038\n\t.word 0x00000000\n\t.word 0x9502000C\n\t.word 0x00000000\n\t.word 0x00021C00\n\t.word 0x00032403\n\t.word 0x28820033\n\t.word 0x1040009F\n\t.word 0x3C026666\n\t.word 0x34426667\n\t.word 0x00820018\n\t.word 0x00031FC3\n\t.word 0x00004010\n\t.word 0x000810C3\n\t.word 0x00431023\n\t.word 0x00021400\n\t.word 0x00021403\n\t.word 0x24540001\n\t.word 0x1A800094\n\t.word 0x00009821\n\t.word 0x00009021\n\t.L801A2FB0:\n\t.word 0x03C01821\n\t.L801A2FB4:\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x2A420064\n\t.word 0x26520001\n\t.word 0x2A420064\n\t.word 0x1440FFF9\n\t.word 0x24630020\n\t.word 0x2A420064\n\t.L801A2FD8:\n\t.word 0x10400087\n\t.word 0x00121140\n\t.word 0x005E8021\n\t.word 0x24020001\n\t.word 0xAE020000\n\t.word 0x0C011F3D\n\t.word 0xA6000004\n\t.word 0x3C034EC4\n\t.word 0x3463EC4F\n\t.word 0x00430018\n\t.word 0x00021FC3\n\t.word 0x00004010\n\t.word 0x00082243\n\t.word 0x00832023\n\t.word 0x00041840\n\t.word 0x00641821\n\t.word 0x00031880\n\t.word 0x00641821\n\t.word 0x000319C0\n\t.word 0x00431023\n\t.word 0x24420200\n\t.word 0x0C011F3D\n\t.word 0xA6020006\n\t.word 0x00401821\n\t.word 0x04610003\n\t.word 0x00021303\n\t.word 0x24620FFF\n\t.word 0x00021303\n\t.L801A3048:\n\t.word 0x00021300\n\t.word 0x00621023\n\t.word 0x2442F800\n\t.word 0x0C011F3D\n\t.word 0xAE220048\n\t.word 0x3C032AAA\n\t.word 0x3463AAAB\n\t.word 0x00430018\n\t.word 0x00021FC3\n\t.word 0x00004010\n\t.word 0x00082203\n\t.word 0x00832023\n\t.word 0x00041840\n\t.word 0x00641821\n\t.word 0x00031A40\n\t.word 0x00431023\n\t.word 0x24420A00\n\t.word 0x00021023\n\t.word 0x0C011F3D\n\t.word 0xAE22004C\n\t.word 0x00401821\n\t.word 0x04610002\n\t.word 0x26240048\n\t.word 0x24620FFF\n\t.L801A30A8:\n\t.word 0x00802821\n\t.word 0x00021303\n\t.word 0x00021300\n\t.word 0x00621023\n\t.word 0x2442F800\n\t.word 0x0C00FD75\n\t.word 0xAE220050\n\t.word 0x0C011F3D\n\t.word 0x26730001\n\t.word 0x3C031062\n\t.word 0x34634DD3\n\t.word 0x00430018\n\t.word 0x00021FC3\n\t.word 0x00004010\n\t.word 0x00082183\n\t.word 0x00832023\n\t.word 0x00041940\n\t.word 0x00641823\n\t.word 0x00031880\n\t.word 0x00641821\n\t.word 0x000318C0\n\t.word 0x00431023\n\t.word 0x8E230048\n\t.word 0x244409C4\n\t.word 0x00830018\n\t.word 0x00004012\n\t.word 0x00081303\n\t.word 0xA6020008\n\t.word 0x8E22004C\n\t.word 0x00000000\n\t.word 0x00820018\n\t.word 0x00004012\n\t.word 0x00081303\n\t.word 0xA602000A\n\t.word 0x8E220050\n\t.word 0x00000000\n\t.word 0x00820018\n\t.word 0x00004012\n\t.word 0x00081303\n\t.word 0x0C011F3D\n\t.word 0xA602000C\n\t.word 0x3C0351EB\n\t.word 0x3463851F\n\t.word 0x00430018\n\t.word 0x00021FC3\n\t.word 0x00004010\n\t.word 0x00082183\n\t.word 0x00832023\n\t.word 0x00041840\n\t.word 0x00641821\n\t.word 0x000318C0\n\t.word 0x00641821\n\t.word 0x000318C0\n\t.word 0x00431023\n\t.word 0x8E230048\n\t.word 0x24440014\n\t.word 0x00830018\n\t.word 0x00004012\n\t.word 0x00081303\n\t.word 0xA6020010\n\t.word 0x8E22004C\n\t.word 0x00000000\n\t.word 0x00820018\n\t.word 0x00004012\n\t.word 0x00081303\n\t.word 0xA6020012\n\t.word 0x8E220050\n\t.word 0x00000000\n\t.word 0x00820018\n\t.word 0x00004012\n\t.word 0x00081303\n\t.word 0xA6020014\n\t.word 0x96220048\n\t.word 0x00000000\n\t.word 0xA6020018\n\t.word 0x9622004C\n\t.word 0x00000000\n\t.word 0xA602001A\n\t.word 0x96220050\n\t.word 0x00000000\n\t.word 0xA602001C\n\t.word 0x0274102A\n\t.word 0x1440FF6F\n\t.word 0x00009021\n\t.L801A31F8:\n\t.word 0x0C02CDA6\n\t.word 0x24040058\n\t.word 0x0000B021\n\t.word 0x02202021\n\t.word 0x26300008\n\t.word 0x02002821\n\t.word 0x0040A021\n\t.word 0x3C02801A\n\t.word 0x24427328\n\t.word 0xAE820000\n\t.word 0xAE800008\n\t.word 0xA6200000\n\t.word 0xA6200002\n\t.word 0x0C01049D\n\t.word 0xA6200004\n\t.word 0x3C04800F\n\t.word 0x248402C8\n\t.word 0x02002821\n\t.word 0x00A03021\n\t.word 0x02C09021\n\t.word 0x26350058\n\t.word 0x26330028\n\t.word 0x3C178010\n\t.word 0x3C03801B\n\t.word 0x24020FA0\n\t.word 0x846796FC\n\t.word 0x246396FC\n\t.word 0xAE220020\n\t.word 0xAE27001C\n\t.word 0x84620004\n\t.word 0x03C08021\n\t.word 0x0C00FF09\n\t.word 0xAE220024\n\t.word 0xAE200070\n\t.L801A3280:\n\t.word 0x8E020000\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x10400065\n\t.word 0x3C04801B\n\t.word 0x86020018\n\t.word 0x24848788\n\t.word 0xAE220048\n\t.word 0x8602001A\n\t.word 0x26250048\n\t.word 0xAE22004C\n\t.word 0x8602001C\n\t.word 0x02A03021\n\t.word 0x0C031BAB\n\t.word 0xAE220050\n\t.word 0x00402021\n\t.word 0x02602821\n\t.word 0x0C031BE2\n\t.word 0x02A03021\n\t.word 0x86020008\n\t.word 0x00000000\n\t.word 0xAE22003C\n\t.word 0x8602000A\n\t.word 0x00000000\n\t.word 0xAE220040\n\t.word 0x8602000C\n\t.word 0x02602021\n\t.word 0xAE220044\n\t.word 0x96030006\n\t.word 0x26250068\n\t.word 0x00031C00\n\t.word 0x00031403\n\t.word 0x00031C43\n\t.word 0xAE22006C\n\t.word 0x0C010159\n\t.word 0xAE230068\n\t.word 0x26240008\n\t.word 0x02602821\n\t.word 0x0C00FF09\n\t.word 0x02603021\n\t.word 0x0C0101A9\n\t.word 0x02602021\n\t.word 0x0C0101CD\n\t.word 0x02602021\n\t.word 0x24020033\n\t.word 0xAE82001C\n\t.word 0x86030004\n\t.word 0x00000000\n\t.word 0x28620010\n\t.word 0x14400007\n\t.word 0x02802021\n\t.word 0x2462FFF0\n\t.word 0x8E83001C\n\t.word 0x00021240\n\t.word 0xAE82000C\n\t.word 0x346300C0\n\t.word 0xAE83001C\n\t.L801A3364:\n\t.word 0x24060002\n\t.word 0x3C028010\n\t.word 0x8C45A5E8\n\t.word 0x8EE7A5F0\n\t.word 0x0C032F1A\n\t.word 0x24A50044\n\t.word 0x3C03800F\n\t.word 0x8C63EC5C\n\t.word 0x00000000\n\t.word 0x30630201\n\t.word 0x14600025\n\t.word 0xAEE2A5F0\n\t.word 0x86020004\n\t.word 0x96030004\n\t.word 0x28420018\n\t.word 0x14400003\n\t.word 0x24620001\n\t.word 0x08068D09\n\t.word 0xAE000000\n\t.L801A33B0:\n\t.word 0x26D60001\n\t.word 0xA6020004\n\t.word 0x96020008\n\t.word 0x96040010\n\t.word 0x9603000A\n\t.word 0x96050012\n\t.word 0x00441021\n\t.word 0xA6020008\n\t.word 0x9602000C\n\t.word 0x96040014\n\t.word 0x00651821\n\t.word 0xA603000A\n\t.word 0x96030010\n\t.word 0x00441021\n\t.word 0xA602000C\n\t.word 0x00031400\n\t.word 0x000214C3\n\t.word 0x00A02021\n\t.word 0x00621821\n\t.word 0x00041400\n\t.word 0x000214C3\n\t.word 0xA6030010\n\t.word 0x96030014\n\t.word 0x00822021\n\t.word 0xA6040012\n\t.word 0x00031400\n\t.word 0x000214C3\n\t.word 0x00621821\n\t.word 0xA6030014\n\t.L801A3424:\n\t.word 0x26520001\n\t.word 0x2A420064\n\t.word 0x1440FF94\n\t.word 0x26100020\n\t.word 0x0C02CDAE\n\t.word 0x24040058\n\t.word 0x0C02CDAE\n\t.word 0x24040078\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x14400007\n\t.word 0x00001021\n\t.word 0x8FA80038\n\t.word 0x2EC20001\n\t.word 0x9503000C\n\t.word 0x00021040\n\t.word 0x24630001\n\t.word 0xA503000C\n\t.L801A3474:\n\t.word 0x8FBF0034\n\t.word 0x8FBE0030\n\t.word 0x8FB7002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0038\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x5A4 */

__asm__(".globl func_801A34A8\nfunc_801A34A8:\n\t.word 0x27BDFFC8\n\t.word 0xAFBE0030\n\t.word 0x0080F021\n\t.word 0x24040078\n\t.word 0x3C02801B\n\t.word 0xAFB7002C\n\t.word 0x2457970C\n\t.word 0xAFBF0034\n\t.word 0xAFB60028\n\t.word 0xAFB50024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0x0C02CDA6\n\t.word 0xAFB00010\n\t.word 0x3C03800F\n\t.word 0x8C63EC5C\n\t.word 0x00000000\n\t.word 0x30630201\n\t.word 0x1460005B\n\t.word 0x00408821\n\t.word 0x87C2000C\n\t.word 0x00000000\n\t.word 0x28420033\n\t.word 0x10400056\n\t.word 0x00000000\n\t.word 0x97C2000C\n\t.word 0x00000000\n\t.word 0x30420003\n\t.word 0x14400051\n\t.word 0x00001821\n\t.word 0x02E02021\n\t.L801A352C:\n\t.word 0x8C820000\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x28620064\n\t.word 0x24630001\n\t.word 0x28620064\n\t.word 0x1440FFF9\n\t.word 0x24840020\n\t.word 0x28620064\n\t.L801A3550:\n\t.word 0x10400045\n\t.word 0x00031140\n\t.word 0x00578021\n\t.word 0x24020002\n\t.word 0xAE020000\n\t.word 0x0C011F3D\n\t.word 0xA6000004\n\t.word 0x00401821\n\t.word 0x04610003\n\t.word 0x00021303\n\t.word 0x24620FFF\n\t.word 0x00021303\n\t.L801A3580:\n\t.word 0x00021300\n\t.word 0x00621023\n\t.word 0x24420400\n\t.word 0xA6020006\n\t.word 0x0C011F3D\n\t.word 0xA6000014\n\t.word 0x00401821\n\t.word 0x04610003\n\t.word 0x00021083\n\t.word 0x24620003\n\t.word 0x00021083\n\t.L801A35AC:\n\t.word 0x00021080\n\t.word 0x00621023\n\t.word 0x24430002\n\t.word 0x30620001\n\t.word 0x10400003\n\t.word 0xA6030016\n\t.word 0x00031023\n\t.word 0xA6020016\n\t.L801A35CC:\n\t.word 0x0C011F3D\n\t.word 0x00000000\n\t.word 0x00401821\n\t.word 0x04610003\n\t.word 0x00021303\n\t.word 0x24620FFF\n\t.word 0x00021303\n\t.L801A35E8:\n\t.word 0x00021300\n\t.word 0x00621023\n\t.word 0x2442F800\n\t.word 0x0C011F3D\n\t.word 0xA6220000\n\t.word 0x3C032AAA\n\t.word 0x3463AAAB\n\t.word 0x00430018\n\t.word 0x00021FC3\n\t.word 0x00004010\n\t.word 0x00082203\n\t.word 0x00832023\n\t.word 0x00041840\n\t.word 0x00641821\n\t.word 0x00031A40\n\t.word 0x00431023\n\t.word 0x24420A00\n\t.word 0x00021023\n\t.word 0x0C011F3D\n\t.word 0xA6220002\n\t.word 0x00401821\n\t.word 0x04610003\n\t.word 0x00021303\n\t.word 0x24620FFF\n\t.word 0x00021303\n\t.L801A364C:\n\t.word 0x00021300\n\t.word 0x00621023\n\t.word 0x2442F800\n\t.word 0xA6220004\n\t.word 0x02202021\n\t.word 0x0C00FD81\n\t.word 0x26050018\n\t.L801A3668:\n\t.word 0x0C02CDA6\n\t.word 0x24040058\n\t.word 0x0000A821\n\t.word 0x02202021\n\t.word 0x26300008\n\t.word 0x02002821\n\t.word 0x00409021\n\t.word 0x3C02801A\n\t.word 0x24427400\n\t.word 0xAE420000\n\t.word 0xAE400008\n\t.word 0xA6200000\n\t.word 0xA6200002\n\t.word 0x0C01049D\n\t.word 0xA6200004\n\t.word 0x3C04800F\n\t.word 0x248402C8\n\t.word 0x02002821\n\t.word 0x00A03021\n\t.word 0x26340058\n\t.word 0x26330028\n\t.word 0x3C168010\n\t.word 0x3C03801B\n\t.word 0x24020FA0\n\t.word 0x846796FC\n\t.word 0x246396FC\n\t.word 0xAE220020\n\t.word 0xAE27001C\n\t.word 0x84620004\n\t.word 0x02E08021\n\t.word 0x0C00FF09\n\t.word 0xAE220024\n\t.word 0x24026000\n\t.word 0xAE22006C\n\t.L801A36F0:\n\t.word 0x8E020000\n\t.word 0x00000000\n\t.word 0x30420002\n\t.word 0x10400052\n\t.word 0x3C04801B\n\t.word 0x86020018\n\t.word 0x24848788\n\t.word 0xAE220048\n\t.word 0x8602001A\n\t.word 0x26250048\n\t.word 0xAE22004C\n\t.word 0x8602001C\n\t.word 0x02803021\n\t.word 0x0C031BAB\n\t.word 0xAE220050\n\t.word 0x02602821\n\t.word 0x86040014\n\t.word 0x02803021\n\t.word 0x0C031BE2\n\t.word 0x00442021\n\t.word 0x02602021\n\t.word 0xAE200044\n\t.word 0xAE200040\n\t.word 0xAE20003C\n\t.word 0x86020006\n\t.word 0x26250068\n\t.word 0xAE220070\n\t.word 0x0C010159\n\t.word 0xAE220068\n\t.word 0x26240008\n\t.word 0x02602821\n\t.word 0x0C00FF09\n\t.word 0x02603021\n\t.word 0x0C0101A9\n\t.word 0x02602021\n\t.word 0x0C0101CD\n\t.word 0x02602021\n\t.word 0x24020033\n\t.word 0xAE42001C\n\t.word 0x86030004\n\t.word 0x00000000\n\t.word 0x28620008\n\t.word 0x10400008\n\t.word 0x00031240\n\t.word 0x24031000\n\t.word 0x8E44001C\n\t.word 0x00621823\n\t.word 0xAE43000C\n\t.word 0x348400C0\n\t.word 0x08068DF8\n\t.word 0xAE44001C\n\t.L801A37BC:\n\t.word 0x28620010\n\t.word 0x14400008\n\t.word 0x02402021\n\t.word 0x2462FFF0\n\t.word 0x8E43001C\n\t.word 0x00021240\n\t.word 0xAE42000C\n\t.word 0x346300C0\n\t.word 0xAE43001C\n\t.L801A37E0:\n\t.word 0x02402021\n\t.L801A37E4:\n\t.word 0x24060002\n\t.word 0x3C028010\n\t.word 0x8C45A5E8\n\t.word 0x8EC7A5F0\n\t.word 0x0C032F1A\n\t.word 0x24A50044\n\t.word 0x3C03800F\n\t.word 0x8C63EC5C\n\t.word 0x00000000\n\t.word 0x30630201\n\t.word 0x1460000E\n\t.word 0xAEC2A5F0\n\t.word 0x86020004\n\t.word 0x96030004\n\t.word 0x28420018\n\t.word 0x14400003\n\t.word 0x24630001\n\t.word 0x08068E12\n\t.word 0xAE000000\n\t.L801A3830:\n\t.word 0x26B50001\n\t.word 0x96020014\n\t.word 0x96040016\n\t.word 0xA6030004\n\t.word 0x00441021\n\t.word 0xA6020014\n\t.L801A3848:\n\t.word 0x26100020\n\t.word 0x26E20C80\n\t.word 0x0202102A\n\t.word 0x1440FFA6\n\t.word 0x00000000\n\t.word 0x0C02CDAE\n\t.word 0x24040058\n\t.word 0x0C02CDAE\n\t.word 0x24040078\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x14400006\n\t.word 0x00001021\n\t.word 0x2EA20001\n\t.word 0x97C3000C\n\t.word 0x00021040\n\t.word 0x24630001\n\t.word 0xA7C3000C\n\t.L801A3898:\n\t.word 0x8FBF0034\n\t.word 0x8FBE0030\n\t.word 0x8FB7002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0038\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x424 */

__asm__(".globl func_801A38CC\nfunc_801A38CC:\n\t.word 0x27BDFFC8\n\t.word 0xAFA40038\n\t.word 0x24040098\n\t.word 0xAFBF0034\n\t.word 0xAFBE0030\n\t.word 0xAFB7002C\n\t.word 0xAFB60028\n\t.word 0xAFB50024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0x0C02CDA6\n\t.word 0xAFB00010\n\t.word 0x3C03800F\n\t.word 0x8C63EC5C\n\t.word 0x00000000\n\t.word 0x30630201\n\t.word 0x1460009A\n\t.word 0x00409021\n\t.word 0x8FA80038\n\t.word 0x00000000\n\t.word 0x9502000C\n\t.word 0x00000000\n\t.word 0x00021C00\n\t.word 0x00032403\n\t.word 0x2882005B\n\t.word 0x10400091\n\t.word 0x3C025555\n\t.word 0x34425556\n\t.word 0x00820018\n\t.word 0x00031FC3\n\t.word 0x00004010\n\t.word 0x01031823\n\t.word 0x00031040\n\t.word 0x00431021\n\t.word 0x00821023\n\t.word 0x00021400\n\t.word 0x14400086\n\t.word 0x00009821\n\t.word 0x3C03801B\n\t.word 0x2463A38C\n\t.L801A3974:\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x2A6200C8\n\t.word 0x26730001\n\t.word 0x2A6200C8\n\t.word 0x1440FFF9\n\t.word 0x24630020\n\t.word 0x2A6200C8\n\t.L801A3998:\n\t.word 0x10400079\n\t.word 0x00131140\n\t.word 0x3C08801B\n\t.word 0x2508A38C\n\t.word 0x00488821\n\t.word 0x24020001\n\t.word 0xAE220000\n\t.word 0x0C011F3D\n\t.word 0xA6200004\n\t.word 0x3C1038E3\n\t.word 0x36108E39\n\t.word 0x00500018\n\t.word 0x3C132AAA\n\t.word 0x3673AAAB\n\t.word 0x00021FC3\n\t.word 0x00004010\n\t.word 0x00082283\n\t.word 0x00832023\n\t.word 0x000418C0\n\t.word 0x00641821\n\t.word 0x00031A40\n\t.word 0x00431023\n\t.word 0x2442F700\n\t.word 0x0C011F3D\n\t.word 0xAE420068\n\t.word 0x00530018\n\t.word 0x00021FC3\n\t.word 0x00004010\n\t.word 0x00082203\n\t.word 0x00832023\n\t.word 0x00041840\n\t.word 0x00641821\n\t.word 0x00031A40\n\t.word 0x00431023\n\t.word 0x24420A00\n\t.word 0x00021023\n\t.word 0x0C011F3D\n\t.word 0xAE42006C\n\t.word 0x00500018\n\t.word 0x26440068\n\t.word 0x00802821\n\t.word 0x00021FC3\n\t.word 0x00004010\n\t.word 0x00083283\n\t.word 0x00C33023\n\t.word 0x000618C0\n\t.word 0x00661821\n\t.word 0x00031A40\n\t.word 0x00431023\n\t.word 0x2442F700\n\t.word 0x0C00FD75\n\t.word 0xAE420070\n\t.word 0x0C011F3D\n\t.word 0x00000000\n\t.word 0x3C031062\n\t.word 0x34634DD3\n\t.word 0x00430018\n\t.word 0x00021FC3\n\t.word 0x00004010\n\t.word 0x00082143\n\t.word 0x00832023\n\t.word 0x00041940\n\t.word 0x00641823\n\t.word 0x00031880\n\t.word 0x00641821\n\t.word 0x00031880\n\t.word 0x00431023\n\t.word 0x8E430068\n\t.word 0x244209C4\n\t.word 0x00430018\n\t.word 0x00004012\n\t.word 0x00081B03\n\t.word 0xA6230008\n\t.word 0x8E43006C\n\t.word 0x00000000\n\t.word 0x00430018\n\t.word 0x00004012\n\t.word 0x00081B03\n\t.word 0xA623000A\n\t.word 0x8E430070\n\t.word 0x00000000\n\t.word 0x00430018\n\t.word 0x00004012\n\t.word 0x00081303\n\t.word 0x0C011F3D\n\t.word 0xA622000C\n\t.word 0x00401821\n\t.word 0x04610003\n\t.word 0x00021303\n\t.word 0x24620FFF\n\t.word 0x00021303\n\t.L801A3B04:\n\t.word 0x00021300\n\t.word 0x00621023\n\t.word 0x24420600\n\t.word 0xA6220010\n\t.word 0x30420001\n\t.word 0x000212C0\n\t.word 0x0C011F3D\n\t.word 0xA6220014\n\t.word 0x00401821\n\t.word 0x04610003\n\t.word 0x000212C3\n\t.word 0x246207FF\n\t.word 0x000212C3\n\t.L801A3B38:\n\t.word 0x000212C0\n\t.word 0x00621023\n\t.word 0x24421000\n\t.word 0x00530018\n\t.word 0x000217C3\n\t.word 0x00004010\n\t.word 0x01021023\n\t.word 0xA6220016\n\t.word 0xA6220012\n\t.word 0x96420068\n\t.word 0x00000000\n\t.word 0xA6220018\n\t.word 0x9642006C\n\t.word 0x00000000\n\t.word 0xA622001A\n\t.word 0x96420070\n\t.word 0x00000000\n\t.word 0xA622001C\n\t.L801A3B80:\n\t.word 0x0C02CDA6\n\t.word 0x24040058\n\t.word 0x0000B821\n\t.word 0x02402021\n\t.word 0x26500008\n\t.word 0x02002821\n\t.word 0x0040A821\n\t.word 0x3C02801A\n\t.word 0x24426B30\n\t.word 0xAEA20000\n\t.word 0xAEA00008\n\t.word 0xA6400000\n\t.word 0xA6400002\n\t.word 0x0C01049D\n\t.word 0xA6400004\n\t.word 0x3C04800F\n\t.word 0x248402C8\n\t.word 0x02002821\n\t.word 0x00A03021\n\t.word 0x02E09821\n\t.word 0x26540028\n\t.word 0x26560078\n\t.word 0x3C1E801B\n\t.word 0x3C03801B\n\t.word 0x24020BB8\n\t.word 0x846796FC\n\t.word 0x246396FC\n\t.word 0xAE420020\n\t.word 0xAE47001C\n\t.word 0x84620004\n\t.word 0x3C11801B\n\t.word 0x2631A38C\n\t.word 0x0C00FF09\n\t.word 0xAE420024\n\t.word 0xA6400004\n\t.word 0xA6400000\n\t.word 0xAE400090\n\t.L801A3C14:\n\t.word 0x8E220000\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x1040005D\n\t.word 0x02802821\n\t.word 0x02402021\n\t.word 0x96220014\n\t.word 0x0C01049D\n\t.word 0xA6420002\n\t.word 0x3C04801B\n\t.word 0x86220018\n\t.word 0x24848788\n\t.word 0xAE420068\n\t.word 0x8622001A\n\t.word 0x26450068\n\t.word 0xAE42006C\n\t.word 0x8622001C\n\t.word 0x02C03021\n\t.word 0x0C031BAB\n\t.word 0xAE420070\n\t.word 0x00402021\n\t.word 0x26500048\n\t.word 0x02002821\n\t.word 0x0C031BE2\n\t.word 0x02C03021\n\t.word 0x02002021\n\t.word 0x0C0100DD\n\t.word 0x02802821\n\t.word 0x86220008\n\t.word 0x00000000\n\t.word 0xAE42003C\n\t.word 0x8622000A\n\t.word 0x00000000\n\t.word 0xAE420040\n\t.word 0x8622000C\n\t.word 0x00000000\n\t.word 0xAE420044\n\t.word 0x86220010\n\t.word 0x02802021\n\t.word 0xAE420088\n\t.word 0x86220012\n\t.word 0x26450088\n\t.word 0x0C010159\n\t.word 0xAE42008C\n\t.word 0x26440008\n\t.word 0x02802821\n\t.word 0x0C00FF09\n\t.word 0x02803021\n\t.word 0x0C0101A9\n\t.word 0x02802021\n\t.word 0x0C0101CD\n\t.word 0x02802021\n\t.word 0x24020033\n\t.word 0xAEA2001C\n\t.word 0x86230004\n\t.word 0x00000000\n\t.word 0x2862000C\n\t.word 0x14400007\n\t.word 0x02A02021\n\t.word 0x2462FFF4\n\t.word 0x8EA3001C\n\t.word 0x00021240\n\t.word 0xAEA2000C\n\t.word 0x346300C0\n\t.word 0xAEA3001C\n\t.L801A3D18:\n\t.word 0x24060002\n\t.word 0x3C028010\n\t.word 0x8C45A5E8\n\t.word 0x8FC796B0\n\t.word 0x0C032F1A\n\t.word 0x24A50044\n\t.word 0x3C03800F\n\t.word 0x8C63EC5C\n\t.word 0x00000000\n\t.word 0x30630201\n\t.word 0x14600015\n\t.word 0xAFC296B0\n\t.word 0x86220004\n\t.word 0x96230004\n\t.word 0x28420014\n\t.word 0x14400003\n\t.word 0x24630001\n\t.word 0x08068F66\n\t.word 0xAE200000\n\t.L801A3D64:\n\t.word 0x86250016\n\t.word 0x96220012\n\t.word 0x96240016\n\t.word 0xA6230004\n\t.word 0x00441021\n\t.word 0x00801821\n\t.word 0x04A10002\n\t.word 0xA6220012\n\t.word 0x24A50007\n\t.L801A3D88:\n\t.word 0x000510C3\n\t.word 0x00621023\n\t.word 0xA6220016\n\t.word 0x26F70001\n\t.L801A3D98:\n\t.word 0x26730001\n\t.word 0x2A6200C8\n\t.word 0x1440FF9C\n\t.word 0x26310020\n\t.word 0x0C02CDAE\n\t.word 0x24040058\n\t.word 0x0C02CDAE\n\t.word 0x24040098\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x14400007\n\t.word 0x00001021\n\t.word 0x8FA80038\n\t.word 0x2EE20001\n\t.word 0x9503000C\n\t.word 0x00021040\n\t.word 0x24630001\n\t.word 0xA503000C\n\t.L801A3DE8:\n\t.word 0x8FBF0034\n\t.word 0x8FBE0030\n\t.word 0x8FB7002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0038\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x550 */

__asm__(".globl func_801A3E1C\nfunc_801A3E1C:\n\t.word 0x27BDFFA0\n\t.word 0xAFB30054\n\t.word 0x00809821\n\t.word 0x27A40010\n\t.word 0xAFB00048\n\t.word 0x27B00018\n\t.word 0x02002821\n\t.word 0xAFBF0058\n\t.word 0xAFB20050\n\t.word 0xAFB1004C\n\t.word 0xA7A00010\n\t.word 0xA7A00012\n\t.word 0x0C01049D\n\t.word 0xA7A00014\n\t.word 0x02002021\n\t.word 0x8662001C\n\t.word 0x27A50038\n\t.word 0xAFA20040\n\t.word 0xAFA2003C\n\t.word 0x0C010159\n\t.word 0xAFA20038\n\t.word 0x240500F0\n\t.word 0x24060800\n\t.word 0x3C02801B\n\t.word 0x8C428864\n\t.word 0x27A70010\n\t.word 0x00022080\n\t.word 0x00822021\n\t.word 0x000420C0\n\t.word 0x00822023\n\t.word 0x00042080\n\t.word 0x3C02800F\n\t.word 0x2442F2D0\n\t.word 0x0C02CE58\n\t.word 0x00822021\n\t.word 0x27A40010\n\t.word 0x8665001C\n\t.word 0x0C0325B9\n\t.word 0x2406FED4\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x0C02CDA6\n\t.word 0x24040058\n\t.word 0x00409021\n\t.word 0x3C02801A\n\t.word 0x24426D38\n\t.word 0xAE420000\n\t.word 0x240200F3\n\t.word 0xAE400008\n\t.word 0xAE42001C\n\t.word 0x8664000C\n\t.word 0x9665000C\n\t.word 0x28820006\n\t.word 0x1040000A\n\t.word 0x00041080\n\t.word 0x00441021\n\t.word 0x00021900\n\t.word 0x00431021\n\t.word 0x00021080\n\t.word 0x00441021\n\t.word 0x00021040\n\t.word 0x24031000\n\t.word 0x08068FCF\n\t.word 0x00621823\n\t.L801A3F1C:\n\t.word 0x28820158\n\t.word 0x14400003\n\t.word 0x30A20001\n\t.word 0x08068FD0\n\t.word 0xAE40000C\n\t.L801A3F30:\n\t.word 0x10400002\n\t.word 0x24030100\n\t.word 0x24030800\n\t.L801A3F3C:\n\t.word 0xAE43000C\n\t.L801A3F40:\n\t.word 0x02402021\n\t.word 0x24060002\n\t.word 0x3C10801B\n\t.word 0x3C118010\n\t.word 0x8E25A5E8\n\t.word 0x8E0796B0\n\t.word 0x0C032F1A\n\t.word 0x24A50044\n\t.word 0x02402021\n\t.word 0x24060002\n\t.word 0x8E25A5E8\n\t.word 0x00403821\n\t.word 0xAE0796B0\n\t.word 0x0C032F1A\n\t.word 0x24A50044\n\t.word 0x24040058\n\t.word 0x0C02CDAE\n\t.word 0xAE0296B0\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x14400017\n\t.word 0x00001021\n\t.word 0x8662000C\n\t.word 0x00000000\n\t.word 0x28420158\n\t.word 0x1440000B\n\t.word 0x00000000\n\t.word 0x9662001C\n\t.word 0x9663001E\n\t.word 0x8664001E\n\t.word 0x00431021\n\t.word 0x04810002\n\t.word 0xA662001C\n\t.word 0x24840003\n\t.L801A3FD0:\n\t.word 0x00041083\n\t.word 0x00621023\n\t.word 0xA662001E\n\t.L801A3FDC:\n\t.word 0x9663000C\n\t.word 0x3C040167\n\t.word 0x24630001\n\t.word 0x00031400\n\t.word 0x0082102A\n\t.word 0x00021040\n\t.word 0xA663000C\n\t.L801A3FF8:\n\t.word 0x8FBF0058\n\t.word 0x8FB30054\n\t.word 0x8FB20050\n\t.word 0x8FB1004C\n\t.word 0x8FB00048\n\t.word 0x27BD0060\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1FC */

extern u16 D_801A969C;
extern void func_801A3E1C(void);
void func_801A4018(void) {
    void *func_800B2A84(s32 *, s32 *);
    void *temp_v0;
    temp_v0 = func_800B2A84((s32 *)&D_801A969C, (s32 *)&func_801A3E1C);
    (*(u16 *)((u8 *)((u8 *)temp_v0) + 0x1C)) = 0x800;
    (*(u16 *)((u8 *)((u8 *)temp_v0) + 0xC)) = 0;
    (*(u16 *)((u8 *)((u8 *)temp_v0) + 0x1E)) = 0x1800;
}

__asm__(".globl func_801A4054\nfunc_801A4054:\n\t.word 0x27BDFFA8\n\t.word 0xAFB1004C\n\t.word 0x00808821\n\t.word 0x27A40010\n\t.word 0xAFB00048\n\t.word 0x27B00018\n\t.word 0x02002821\n\t.word 0xAFBF0050\n\t.word 0xA7A00010\n\t.word 0xA7A00012\n\t.word 0x0C01049D\n\t.word 0xA7A00014\n\t.word 0x8622001C\n\t.word 0x02002021\n\t.word 0xAFA20040\n\t.word 0xAFA20038\n\t.word 0x86220020\n\t.word 0x27A50038\n\t.word 0x0C010159\n\t.word 0xAFA2003C\n\t.word 0x240500F0\n\t.word 0x24060800\n\t.word 0x3C02801B\n\t.word 0x8C428864\n\t.word 0x27A70010\n\t.word 0x00022080\n\t.word 0x00822021\n\t.word 0x000420C0\n\t.word 0x00822023\n\t.word 0x00042080\n\t.word 0x3C02800F\n\t.word 0x2442F2D0\n\t.word 0x0C02CE58\n\t.word 0x00822021\n\t.word 0x27A40010\n\t.word 0x8625001C\n\t.word 0x0C0325B9\n\t.word 0x2406FC18\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x0C02CDA6\n\t.word 0x24040058\n\t.word 0x00402021\n\t.word 0x3C02801A\n\t.word 0x24426D38\n\t.word 0xAC820000\n\t.word 0x24020033\n\t.word 0xAC800008\n\t.word 0xAC82001C\n\t.word 0x8623000C\n\t.word 0x00000000\n\t.word 0x28620012\n\t.word 0x14400007\n\t.word 0x24060002\n\t.word 0x2462FFEE\n\t.word 0x8C83001C\n\t.word 0x00021240\n\t.word 0xAC82000C\n\t.word 0x346300C0\n\t.word 0xAC83001C\n\t.L801A4144:\n\t.word 0x3C10801B\n\t.word 0x3C028010\n\t.word 0x8C45A5E8\n\t.word 0x8E0796B0\n\t.word 0x0C032F1A\n\t.word 0x24A50044\n\t.word 0x24040058\n\t.word 0x0C02CDAE\n\t.word 0xAE0296B0\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x14400017\n\t.word 0x00001021\n\t.word 0x3C032AAA\n\t.word 0x3463AAAB\n\t.word 0x9627001E\n\t.word 0x9625000C\n\t.word 0x00073400\n\t.word 0x00061403\n\t.word 0x00430018\n\t.word 0x24A50001\n\t.word 0x00051400\n\t.word 0x3C030019\n\t.word 0x0062102A\n\t.word 0x00E02021\n\t.word 0x00021040\n\t.word 0x9623001C\n\t.word 0x000637C3\n\t.word 0xA625000C\n\t.word 0x00641821\n\t.word 0xA623001C\n\t.word 0x00004010\n\t.word 0x01063023\n\t.word 0x00E63823\n\t.word 0xA627001E\n\t.L801A41D8:\n\t.word 0x8FBF0050\n\t.word 0x8FB1004C\n\t.word 0x8FB00048\n\t.word 0x27BD0058\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x19C */

typedef struct { u8 pad; u32 a, b; } __attribute__((packed)) Copy8;
typedef struct { u32 a, b; } __attribute__((packed)) Two__B12_51;
typedef union { Copy8 c; Two__B12_51 t; } CopyUnion;
extern s32 D_801A8864;
extern void func_801A4054(void);
extern u8 D_800EF2D0__b12[] __asm__("D_800EF2D0");
extern u8 D_801A969C__b12[] __asm__("D_801A969C");
extern u8 D_801A96B4__b12[] __asm__("D_801A96B4");
extern void func_800B3960__b12(u8 *, s32, s32, u8 *) __asm__("func_800B3960");
extern u8 *func_800B2A84__b12(u8 *, s32) __asm__("func_800B2A84");


void func_801A41F0(void) {
    u8 *p;

    func_800B3960__b12(D_800EF2D0__b12 + D_801A8864 * 0x9C, 0xF0, 0x800, D_801A96B4__b12);
    p = func_800B2A84__b12(D_801A969C__b12, (s32)&func_801A4054);
    *(s16 *)(p + 0xC) = 0;
    *(Two__B12_51 *)(p + 0x10) = ((CopyUnion *)D_801A96B4__b12)->t;
    *(s16 *)(p + 0x1E) = 0xC00;
    *(s16 *)(p + 0x1C) = 0xC00;
    *(s16 *)(p + 0x20) = 0xA0;
}


__asm__(".globl func_801A429C\nfunc_801A429C:\n\t.word 0x27BDFFA8\n\t.word 0xAFB1004C\n\t.word 0x00808821\n\t.word 0x27A40010\n\t.word 0xAFB00048\n\t.word 0x27B00018\n\t.word 0x02002821\n\t.word 0xAFBF0050\n\t.word 0xA7A00010\n\t.word 0xA7A00012\n\t.word 0x0C01049D\n\t.word 0xA7A00014\n\t.word 0x02002021\n\t.word 0x8622001C\n\t.word 0x27A50038\n\t.word 0xAFA20040\n\t.word 0xAFA2003C\n\t.word 0x0C010159\n\t.word 0xAFA20038\n\t.word 0x26240010\n\t.word 0x8625001C\n\t.word 0x0C0325B9\n\t.word 0x2406FC18\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x0C02CDA6\n\t.word 0x24040058\n\t.word 0x00402821\n\t.word 0x3C02801A\n\t.word 0x24427CF0\n\t.word 0xACA20000\n\t.word 0x24020033\n\t.word 0xACA00008\n\t.word 0xACA2001C\n\t.word 0x8624000C\n\t.word 0x00000000\n\t.word 0x28820002\n\t.word 0x10400008\n\t.word 0x000412C0\n\t.word 0x24031000\n\t.word 0x8CA4001C\n\t.word 0x00621823\n\t.word 0xACA3000C\n\t.word 0x348400C0\n\t.word 0x080690E3\n\t.word 0xACA4001C\n\t.L801A4354:\n\t.word 0x2882000E\n\t.word 0x1440000C\n\t.word 0x2484FFF2\n\t.word 0x00041080\n\t.word 0x00441021\n\t.word 0x00021900\n\t.word 0x00431021\n\t.word 0x00021080\n\t.word 0x00441021\n\t.word 0x8CA3001C\n\t.word 0x00021040\n\t.word 0xACA2000C\n\t.word 0x346300C0\n\t.word 0xACA3001C\n\t.L801A438C:\n\t.word 0x00A02021\n\t.word 0x24060002\n\t.word 0x3C10801B\n\t.word 0x3C028010\n\t.word 0x8C45A5E8\n\t.word 0x8E0796B0\n\t.word 0x0C032F1A\n\t.word 0x24A50044\n\t.word 0x24040058\n\t.word 0x0C02CDAE\n\t.word 0xAE0296B0\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x14400018\n\t.word 0x00001021\n\t.word 0x3C036666\n\t.word 0x34636667\n\t.word 0x9627001E\n\t.word 0x9624000C\n\t.word 0x00073400\n\t.word 0x00061403\n\t.word 0x00430018\n\t.word 0x24840001\n\t.word 0x00041400\n\t.word 0x3C030013\n\t.word 0x0062102A\n\t.word 0x00E02821\n\t.word 0x00021040\n\t.word 0x9623001C\n\t.word 0x000637C3\n\t.word 0xA624000C\n\t.word 0x00651821\n\t.word 0xA623001C\n\t.word 0x00004010\n\t.word 0x00081843\n\t.word 0x00661823\n\t.word 0x00E33823\n\t.word 0xA627001E\n\t.L801A442C:\n\t.word 0x8FBF0050\n\t.word 0x8FB1004C\n\t.word 0x8FB00048\n\t.word 0x27BD0058\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1A8 */

typedef struct { u32 a, b; } __attribute__((packed)) Two;
extern void func_801A429C(void);

void func_801A4444(void) {

    extern Two D_801A96B4;
    void *temp_v0 = func_800B2A84(&D_801A969C, &func_801A429C);
    *(u16 *)((u8 *)temp_v0 + 0xC) = 0;
    *(Two *)((u8 *)temp_v0 + 0x10) = D_801A96B4;
    *(u16 *)((u8 *)temp_v0 + 0x1E) = 0x255;
    *(u16 *)((u8 *)temp_v0 + 0x1C) = 0x255;
}

__asm__(".globl func_801A44A4\nfunc_801A44A4:\n\t.word 0x27BDFFA8\n\t.word 0xAFB1004C\n\t.word 0x00808821\n\t.word 0x27A40010\n\t.word 0xAFB00048\n\t.word 0x27B00018\n\t.word 0xAFBF0050\n\t.word 0xA7A00010\n\t.word 0xA7A00012\n\t.word 0x96220018\n\t.word 0x02002821\n\t.word 0x0C01049D\n\t.word 0xA7A20014\n\t.word 0x02002021\n\t.word 0x8622001C\n\t.word 0x27A50038\n\t.word 0xAFA20040\n\t.word 0xAFA2003C\n\t.word 0x0C010159\n\t.word 0xAFA20038\n\t.word 0x26240010\n\t.word 0x00002821\n\t.word 0x0C0325B9\n\t.word 0x240607D0\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x0C02CDA6\n\t.word 0x24040058\n\t.word 0x00402021\n\t.word 0x3C02801A\n\t.word 0x24425C90\n\t.word 0xAC820000\n\t.word 0x24020033\n\t.word 0xAC800008\n\t.word 0xAC82001C\n\t.word 0x8623000C\n\t.word 0x00000000\n\t.word 0x2862003F\n\t.word 0x14400007\n\t.word 0x24060002\n\t.word 0x2462FFC1\n\t.word 0x8C83001C\n\t.word 0x00021200\n\t.word 0xAC82000C\n\t.word 0x346300C0\n\t.word 0xAC83001C\n\t.L801A455C:\n\t.word 0x3C10801B\n\t.word 0x3C028010\n\t.word 0x8C45A5E8\n\t.word 0x8E0796B0\n\t.word 0x0C032F1A\n\t.word 0x24A50044\n\t.word 0x24040058\n\t.word 0x0C02CDAE\n\t.word 0xAE0296B0\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x14400025\n\t.word 0x00001021\n\t.word 0x96220018\n\t.word 0x9624001A\n\t.word 0x8623000C\n\t.word 0x00441021\n\t.word 0x28630010\n\t.word 0x10600011\n\t.word 0xA6220018\n\t.word 0x3C032AAA\n\t.word 0x9625001E\n\t.word 0x3463AAAB\n\t.word 0x00052400\n\t.word 0x00041403\n\t.word 0x00430018\n\t.word 0x00A01821\n\t.word 0x9622001C\n\t.word 0x000427C3\n\t.word 0x00431021\n\t.word 0xA622001C\n\t.word 0x00004010\n\t.word 0x01042023\n\t.word 0x00A42823\n\t.word 0x08069183\n\t.word 0xA625001E\n\t.L801A45F4:\n\t.word 0x9622001E\n\t.word 0x9623001C\n\t.word 0x00021400\n\t.word 0x00021583\n\t.word 0x00621821\n\t.word 0xA623001C\n\t.L801A460C:\n\t.word 0x9623000C\n\t.word 0x3C04004E\n\t.word 0x24630001\n\t.word 0x00031400\n\t.word 0x0082102A\n\t.word 0x00021040\n\t.word 0xA623000C\n\t.L801A4628:\n\t.word 0x8FBF0050\n\t.word 0x8FB1004C\n\t.word 0x8FB00048\n\t.word 0x27BD0058\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x19C */

typedef struct {
    u8 pad00[0xC];
    s16 unk0C;
    u8 pad0E[0x18 - 0xE];
    s16 unk18;
    s16 unk1A;
    s16 unk1C;
    s16 unk1E;
} SpawnState;

extern void func_801A44A4(void);

void func_801A4640(void) {
    SpawnState *v = (SpawnState *)func_800B2A84__b12((u8 *)&D_801A969C, (s32)&func_801A44A4);

    v->unk0C = 0;
    func_800B3960__b12(D_800EF2D0__b12 + D_801A8864 * 0x9C, 0xF1, 0, (u8 *)v + 0x10);
    v->unk18 = rand() % 2048;
    v->unk1A = 0x10;
    v->unk1E = 0x680;
    v->unk1C = 0x680;
}

__asm__(".globl func_801A46F0\nfunc_801A46F0:\n\t.word 0x27BDFFC8\n\t.word 0xAFA40038\n\t.word 0x24040078\n\t.word 0x3C02801B\n\t.word 0xAFBE0030\n\t.word 0x245E970C\n\t.word 0xAFBF0034\n\t.word 0xAFB7002C\n\t.word 0xAFB60028\n\t.word 0xAFB50024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0x0C02CDA6\n\t.word 0xAFB00010\n\t.word 0x3C03800F\n\t.word 0x8C63EC5C\n\t.word 0x00000000\n\t.word 0x30630201\n\t.word 0x14600097\n\t.word 0x00408821\n\t.word 0x8FA80038\n\t.word 0x00000000\n\t.word 0x8502000C\n\t.word 0x00000000\n\t.word 0x14400091\n\t.word 0x00009821\n\t.word 0x00009021\n\t.L801A4764:\n\t.word 0x03C01821\n\t.L801A4768:\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x2A420064\n\t.word 0x26520001\n\t.word 0x2A420064\n\t.word 0x1440FFF9\n\t.word 0x24630020\n\t.word 0x2A420064\n\t.L801A478C:\n\t.word 0x10400084\n\t.word 0x00121140\n\t.word 0x005E9021\n\t.word 0x24020004\n\t.word 0xAE420000\n\t.word 0x0C011F3D\n\t.word 0xA6400004\n\t.word 0x00401821\n\t.word 0x04610003\n\t.word 0x00021083\n\t.word 0x24620003\n\t.word 0x00021083\n\t.L801A47BC:\n\t.word 0x00021080\n\t.word 0x00621023\n\t.word 0x02621021\n\t.word 0x0C011F3D\n\t.word 0xA6420006\n\t.word 0x3C031346\n\t.word 0x346379AD\n\t.word 0x00408021\n\t.word 0x02030018\n\t.word 0x001017C3\n\t.word 0x00004010\n\t.word 0x00081A03\n\t.word 0x00621823\n\t.word 0x00031040\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431021\n\t.word 0x00021900\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x02028023\n\t.word 0x2610015C\n\t.word 0x0C00FB59\n\t.word 0x02002021\n\t.word 0x02002021\n\t.word 0xAE220048\n\t.word 0x0C00FB8D\n\t.word 0xAE20004C\n\t.word 0x0C011F3D\n\t.word 0xAE220050\n\t.word 0x3C0351EB\n\t.word 0x3463851F\n\t.word 0x00430018\n\t.word 0x00021FC3\n\t.word 0x00004010\n\t.word 0x00082143\n\t.word 0x00832023\n\t.word 0x00041840\n\t.word 0x00641821\n\t.word 0x000318C0\n\t.word 0x00641821\n\t.word 0x00031880\n\t.word 0x00431023\n\t.word 0x8E230048\n\t.word 0x24500578\n\t.word 0x02030018\n\t.word 0xA640000A\n\t.word 0x00004012\n\t.word 0x00081303\n\t.word 0xA6420008\n\t.word 0x8E220050\n\t.word 0x00000000\n\t.word 0x02020018\n\t.word 0x00004012\n\t.word 0x00081303\n\t.word 0x0C011F3D\n\t.word 0xA642000C\n\t.word 0x00401821\n\t.word 0x04610003\n\t.word 0x00021303\n\t.word 0x24620FFF\n\t.word 0x00021303\n\t.L801A48B4:\n\t.word 0x00021300\n\t.word 0x00621023\n\t.word 0x24420800\n\t.word 0xA6420010\n\t.word 0x0C011F3D\n\t.word 0xA6400014\n\t.word 0x00401821\n\t.word 0x04610003\n\t.word 0x00021103\n\t.word 0x2462000F\n\t.word 0x00021103\n\t.L801A48E0:\n\t.word 0x00021100\n\t.word 0x00621023\n\t.word 0x24420008\n\t.word 0xA642000E\n\t.word 0x24020A00\n\t.word 0xA6420016\n\t.word 0x0C011F3D\n\t.word 0xA6420012\n\t.word 0x00401821\n\t.word 0x04610003\n\t.word 0x00021283\n\t.word 0x246203FF\n\t.word 0x00021283\n\t.L801A4914:\n\t.word 0x00021280\n\t.word 0x00621023\n\t.word 0x8E230048\n\t.word 0x24500100\n\t.word 0x02030018\n\t.word 0x00004012\n\t.word 0x00081303\n\t.word 0x0C011F3D\n\t.word 0xA6220000\n\t.word 0x3C032AAA\n\t.word 0x3463AAAB\n\t.word 0x00430018\n\t.word 0x26730001\n\t.word 0x00003010\n\t.word 0x8E230050\n\t.word 0x02202021\n\t.word 0x02030018\n\t.word 0x26450018\n\t.word 0x00063203\n\t.word 0x00021FC3\n\t.word 0x00C33023\n\t.word 0x00061840\n\t.word 0x00661821\n\t.word 0x00031A40\n\t.word 0x00431023\n\t.word 0x24420A00\n\t.word 0x00021023\n\t.word 0xA6220002\n\t.word 0x00004012\n\t.word 0x00081303\n\t.word 0x0C00FD81\n\t.word 0xA6220004\n\t.word 0x2A62000A\n\t.word 0x1440FF72\n\t.word 0x00009021\n\t.L801A49A0:\n\t.word 0x0C02CDA6\n\t.word 0x24040058\n\t.word 0x0000B021\n\t.word 0x02202021\n\t.word 0x26300008\n\t.word 0x02002821\n\t.word 0x0040A021\n\t.word 0x3C02801A\n\t.word 0x24427400\n\t.word 0xAE820000\n\t.word 0xAE800008\n\t.word 0xA6200000\n\t.word 0xA6200002\n\t.word 0x0C01049D\n\t.word 0xA6200004\n\t.word 0x3C04800F\n\t.word 0x248402C8\n\t.word 0x02002821\n\t.word 0x00A03021\n\t.word 0x02C09021\n\t.word 0x26350058\n\t.word 0x26330028\n\t.word 0x3C02801B\n\t.word 0x3C17801B\n\t.word 0x844396FC\n\t.word 0x244296FC\n\t.word 0xAE200020\n\t.word 0xAE23001C\n\t.word 0x84420004\n\t.word 0x03C08021\n\t.word 0x0C00FF09\n\t.word 0xAE220024\n\t.L801A4A20:\n\t.word 0x8E020000\n\t.word 0x00000000\n\t.word 0x30420004\n\t.word 0x10400075\n\t.word 0x00000000\n\t.word 0x86020006\n\t.word 0x00000000\n\t.word 0x1440003F\n\t.word 0x3C02800F\n\t.word 0x3C04801B\n\t.word 0x86020018\n\t.word 0x24848788\n\t.word 0xAE220048\n\t.word 0x8602001A\n\t.word 0x26250048\n\t.word 0xAE22004C\n\t.word 0x8602001C\n\t.word 0x02A03021\n\t.word 0x0C031BAB\n\t.word 0xAE220050\n\t.word 0x02602821\n\t.word 0x86040014\n\t.word 0x02A03021\n\t.word 0x0C031BE2\n\t.word 0x00442021\n\t.word 0x86020008\n\t.word 0x00000000\n\t.word 0xAE22003C\n\t.word 0x8602000A\n\t.word 0x00000000\n\t.word 0xAE220040\n\t.word 0x8602000C\n\t.word 0x00000000\n\t.word 0xAE220044\n\t.word 0x86020010\n\t.word 0x02602021\n\t.word 0xAE220070\n\t.word 0xAE220068\n\t.word 0x86020012\n\t.word 0x26250068\n\t.word 0x0C010159\n\t.word 0xAE22006C\n\t.word 0x26240008\n\t.word 0x02602821\n\t.word 0x0C00FF09\n\t.word 0x02603021\n\t.word 0x0C0101A9\n\t.word 0x02602021\n\t.word 0x0C0101CD\n\t.word 0x02602021\n\t.word 0x24020033\n\t.word 0xAE82001C\n\t.word 0x86030004\n\t.word 0x00000000\n\t.word 0x28620036\n\t.word 0x14400007\n\t.word 0x02802021\n\t.word 0x2462FFCA\n\t.word 0x8E83001C\n\t.word 0x00021200\n\t.word 0xAE82000C\n\t.word 0x346300C0\n\t.word 0xAE83001C\n\t.L801A4B1C:\n\t.word 0x24060002\n\t.word 0x3C028010\n\t.word 0x8C45A5E8\n\t.word 0x8EE796B0\n\t.word 0x0C032F1A\n\t.word 0x24A50044\n\t.word 0xAEE296B0\n\t.word 0x3C02800F\n\t.L801A4B3C:\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x1440002E\n\t.word 0x00000000\n\t.word 0x86020004\n\t.word 0x96040004\n\t.word 0x28420046\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x08069301\n\t.word 0xAE000000\n\t.L801A4B6C:\n\t.word 0x86020006\n\t.word 0x96030006\n\t.word 0x18400003\n\t.word 0x2462FFFF\n\t.word 0x08069300\n\t.word 0xA6020006\n\t.L801A4B84:\n\t.word 0x24820001\n\t.word 0xA6020004\n\t.word 0x00021400\n\t.word 0x00021403\n\t.word 0x28420008\n\t.word 0x1040000F\n\t.word 0x3C032AAA\n\t.word 0x96050016\n\t.word 0x3463AAAB\n\t.word 0x00052400\n\t.word 0x00041403\n\t.word 0x00430018\n\t.word 0x00A01821\n\t.word 0x96020012\n\t.word 0x000427C3\n\t.word 0x00431021\n\t.word 0xA6020012\n\t.word 0x00004010\n\t.word 0x01042023\n\t.word 0x00A42823\n\t.word 0xA6050016\n\t.L801A4BD8:\n\t.word 0x86020004\n\t.word 0x00000000\n\t.word 0x28420010\n\t.word 0x14400006\n\t.word 0x00000000\n\t.word 0x96020014\n\t.word 0x9603000E\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA6020014\n\t.L801A4C00:\n\t.word 0x26D60001\n\t.L801A4C04:\n\t.word 0x26520001\n\t.word 0x2A420064\n\t.word 0x1440FF84\n\t.word 0x26100020\n\t.word 0x0C02CDAE\n\t.word 0x24040058\n\t.word 0x0C02CDAE\n\t.word 0x24040078\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x1440000F\n\t.word 0x00001021\n\t.word 0x8FA80038\n\t.word 0x00000000\n\t.word 0x9502000C\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA502000C\n\t.word 0x00021400\n\t.word 0x00021403\n\t.word 0x28420020\n\t.word 0x14400004\n\t.word 0x00001021\n\t.word 0x16C00002\n\t.word 0x00000000\n\t.word 0x24020002\n\t.L801A4C74:\n\t.word 0x8FBF0034\n\t.word 0x8FBE0030\n\t.word 0x8FB7002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0038\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x5B8 */

__asm__(".globl func_801A4CA8\nfunc_801A4CA8:\n\t.word 0x27BDFFC8\n\t.word 0xAFBE0030\n\t.word 0x0080F021\n\t.word 0x24040068\n\t.word 0x3C02801B\n\t.word 0xAFB7002C\n\t.word 0x2457A38C\n\t.word 0xAFBF0034\n\t.word 0xAFB60028\n\t.word 0xAFB50024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0x0C02CDA6\n\t.word 0xAFB00010\n\t.word 0x3C03800F\n\t.word 0x8C63EC5C\n\t.word 0x00000000\n\t.word 0x30630201\n\t.word 0x146000BB\n\t.word 0x00409021\n\t.word 0x87C2000C\n\t.word 0x00000000\n\t.word 0x2842002B\n\t.word 0x104000B6\n\t.word 0x00009821\n\t.word 0x3C142AAA\n\t.word 0x3694AAAB\n\t.word 0x00008821\n\t.L801A4D20:\n\t.word 0x02E01821\n\t.L801A4D24:\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x2A2200C8\n\t.word 0x26310001\n\t.word 0x2A2200C8\n\t.word 0x1440FFF9\n\t.word 0x24630020\n\t.word 0x2A2200C8\n\t.L801A4D48:\n\t.word 0x104000A7\n\t.word 0x00111140\n\t.word 0x00578821\n\t.word 0x24020001\n\t.word 0xAE220000\n\t.word 0x0C011F3D\n\t.word 0xA6200004\n\t.word 0x00401821\n\t.word 0x04610003\n\t.word 0x000212C3\n\t.word 0x246207FF\n\t.word 0x000212C3\n\t.L801A4D78:\n\t.word 0x000212C0\n\t.word 0x00621023\n\t.word 0x24420100\n\t.word 0x0C011F3D\n\t.word 0xA6220006\n\t.word 0x00401821\n\t.word 0x04610003\n\t.word 0x00028303\n\t.word 0x24620FFF\n\t.word 0x00028303\n\t.L801A4DA0:\n\t.word 0x00101300\n\t.word 0x00628023\n\t.word 0x0C00FB59\n\t.word 0x02002021\n\t.word 0x02002021\n\t.word 0x0C00FB8D\n\t.word 0xAE420048\n\t.word 0x0C011F3D\n\t.word 0xAE420050\n\t.word 0x3C031062\n\t.word 0x34634DD3\n\t.word 0x00430018\n\t.word 0x00021FC3\n\t.word 0x00004010\n\t.word 0x00082183\n\t.word 0x00832023\n\t.word 0x00041940\n\t.word 0x00641823\n\t.word 0x00031880\n\t.word 0x00641821\n\t.word 0x000318C0\n\t.word 0x00431023\n\t.word 0x8E430048\n\t.word 0x24500320\n\t.word 0x02030018\n\t.word 0x00004012\n\t.word 0x00081303\n\t.word 0x0C011F3D\n\t.word 0xA6220008\n\t.word 0x3C031B4E\n\t.word 0x346381B5\n\t.word 0x00430018\n\t.word 0x00021FC3\n\t.word 0x00004010\n\t.word 0x00082943\n\t.word 0x00A32823\n\t.word 0x00052080\n\t.word 0x00852021\n\t.word 0x00041900\n\t.word 0x00641823\n\t.word 0x00031880\n\t.word 0x00431023\n\t.word 0x24420064\n\t.word 0x00021023\n\t.word 0xA622000A\n\t.word 0x8E420050\n\t.word 0x00000000\n\t.word 0x02020018\n\t.word 0x00004012\n\t.word 0x00081303\n\t.word 0x0C011F3D\n\t.word 0xA622000C\n\t.word 0x3C03A80A\n\t.word 0x346380A9\n\t.word 0x00430018\n\t.word 0x00021FC3\n\t.word 0x00004010\n\t.word 0x01022021\n\t.word 0x00042203\n\t.word 0x00832023\n\t.word 0x00041840\n\t.word 0x00641821\n\t.word 0x00032180\n\t.word 0x00641821\n\t.word 0x00031840\n\t.word 0x00431023\n\t.word 0x8E430048\n\t.word 0x24500050\n\t.word 0x02030018\n\t.word 0x00004012\n\t.word 0x00081303\n\t.word 0x0C011F3D\n\t.word 0xA6220010\n\t.word 0x00540018\n\t.word 0x00021FC3\n\t.word 0x00004010\n\t.word 0x00082103\n\t.word 0x00832023\n\t.word 0x00041840\n\t.word 0x00641821\n\t.word 0x00031940\n\t.word 0x00431023\n\t.word 0x24420004\n\t.word 0x00021023\n\t.word 0xA6220012\n\t.word 0x8E420050\n\t.word 0x00000000\n\t.word 0x02020018\n\t.word 0x00004012\n\t.word 0x00081303\n\t.word 0x0C011F3D\n\t.word 0xA6220014\n\t.word 0x00401821\n\t.word 0x04610003\n\t.word 0x00021303\n\t.word 0x24620FFF\n\t.word 0x00021303\n\t.L801A4F24:\n\t.word 0x00021300\n\t.word 0x00621023\n\t.word 0x2442F800\n\t.word 0x0C011F3D\n\t.word 0xA6220018\n\t.word 0x00540018\n\t.word 0x00021FC3\n\t.word 0x00004010\n\t.word 0x00082083\n\t.word 0x00832023\n\t.word 0x00041840\n\t.word 0x00641821\n\t.word 0x000318C0\n\t.word 0x00431023\n\t.word 0x24430010\n\t.word 0x30620001\n\t.word 0x10400003\n\t.word 0xA623001A\n\t.word 0x00031023\n\t.word 0xA622001A\n\t.L801A4F74:\n\t.word 0x0C011F3D\n\t.word 0x00000000\n\t.word 0x00401821\n\t.word 0x04610003\n\t.word 0x00021303\n\t.word 0x24620FFF\n\t.word 0x00021303\n\t.L801A4F90:\n\t.word 0x00021300\n\t.word 0x00621023\n\t.word 0x2442F800\n\t.word 0x0C011F3D\n\t.word 0xA622001C\n\t.word 0x00401821\n\t.word 0x04610003\n\t.word 0x00021143\n\t.word 0x2462001F\n\t.word 0x00021143\n\t.L801A4FB8:\n\t.word 0x00021140\n\t.word 0x00621023\n\t.word 0x2443000C\n\t.word 0x30620001\n\t.word 0x10400003\n\t.word 0xA623001E\n\t.word 0x00031023\n\t.word 0xA622001E\n\t.L801A4FD8:\n\t.word 0x26730001\n\t.word 0x2A62000A\n\t.word 0x1440FF4F\n\t.word 0x00008821\n\t.L801A4FE8:\n\t.word 0x0C02CDA6\n\t.word 0x2404005C\n\t.word 0x0000A821\n\t.word 0x02402021\n\t.word 0x26500008\n\t.word 0x02002821\n\t.word 0x00409821\n\t.word 0x3C02801A\n\t.word 0x244269B8\n\t.word 0xAE620000\n\t.word 0xAE600008\n\t.word 0xA6400000\n\t.word 0xA6400002\n\t.word 0x0C01049D\n\t.word 0xA6400004\n\t.word 0x3C04800F\n\t.word 0x248402C8\n\t.word 0x02002821\n\t.word 0x00A03021\n\t.word 0x02A08821\n\t.word 0x26540028\n\t.word 0x3C02801B\n\t.word 0x3C168010\n\t.word 0x844396FC\n\t.word 0x244296FC\n\t.word 0xAE400020\n\t.word 0xAE43001C\n\t.word 0x84420004\n\t.word 0x02E08021\n\t.word 0x0C00FF09\n\t.word 0xAE420024\n\t.L801A5064:\n\t.word 0x8E020000\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x1040007C\n\t.word 0x02402021\n\t.word 0x96020018\n\t.word 0x00000000\n\t.word 0xA6420000\n\t.word 0x9602001C\n\t.word 0x00000000\n\t.word 0xA6420002\n\t.word 0x9602001C\n\t.word 0x02802821\n\t.word 0x0C01049D\n\t.word 0xA6420004\n\t.word 0x86020008\n\t.word 0x00000000\n\t.word 0xAE42003C\n\t.word 0x8602000A\n\t.word 0x00000000\n\t.word 0xAE420040\n\t.word 0x8602000C\n\t.word 0x02802021\n\t.word 0xAE420044\n\t.word 0x86020006\n\t.word 0x26450048\n\t.word 0xAE420050\n\t.word 0xAE42004C\n\t.word 0x0C010159\n\t.word 0xAE420048\n\t.word 0x26440008\n\t.word 0x02802821\n\t.word 0x0C00FF09\n\t.word 0x02803021\n\t.word 0x0C0101A9\n\t.word 0x02802021\n\t.word 0x0C0101CD\n\t.word 0x02802021\n\t.word 0x24020033\n\t.word 0xAE62001C\n\t.word 0x86030004\n\t.word 0x00000000\n\t.word 0x28620004\n\t.word 0x10400008\n\t.word 0x00031280\n\t.word 0x24031000\n\t.word 0x8E64001C\n\t.word 0x00621823\n\t.word 0xAE63000C\n\t.word 0x348400C0\n\t.word 0x08069456\n\t.word 0xAE64001C\n\t.L801A5134:\n\t.word 0x28620018\n\t.word 0x14400008\n\t.word 0x02602021\n\t.word 0x2462FFE8\n\t.word 0x8E63001C\n\t.word 0x00021240\n\t.word 0xAE62000C\n\t.word 0x346300C0\n\t.word 0xAE63001C\n\t.L801A5158:\n\t.word 0x02602021\n\t.L801A515C:\n\t.word 0x24060002\n\t.word 0x3C028010\n\t.word 0x8C45A5E8\n\t.word 0x8EC7A5F0\n\t.word 0x0C0685C9\n\t.word 0x24A50044\n\t.word 0x3C03800F\n\t.word 0x8C63EC5C\n\t.word 0x00000000\n\t.word 0x30630201\n\t.word 0x14600037\n\t.word 0xAEC2A5F0\n\t.word 0x86020004\n\t.word 0x96030004\n\t.word 0x28420020\n\t.word 0x14400003\n\t.word 0x24620001\n\t.word 0x08069499\n\t.word 0xAE000000\n\t.L801A51A8:\n\t.word 0xA6020004\n\t.word 0x96020008\n\t.word 0x96040010\n\t.word 0x9603000A\n\t.word 0x96050012\n\t.word 0x00441021\n\t.word 0xA6020008\n\t.word 0x9602000C\n\t.word 0x96040014\n\t.word 0x00651821\n\t.word 0xA603000A\n\t.word 0x96030010\n\t.word 0x00441021\n\t.word 0xA602000C\n\t.word 0x00031400\n\t.word 0x000214C3\n\t.word 0x00A02021\n\t.word 0x00621823\n\t.word 0x00041400\n\t.word 0x00021503\n\t.word 0xA6030010\n\t.word 0x96030014\n\t.word 0x00822021\n\t.word 0xA6040012\n\t.word 0x9604001A\n\t.word 0x00031400\n\t.word 0x000214C3\n\t.word 0x00621823\n\t.word 0x96020018\n\t.word 0xA6030014\n\t.word 0x00801821\n\t.word 0x00441021\n\t.word 0xA6020018\n\t.word 0x00031400\n\t.word 0x00021503\n\t.word 0x00621821\n\t.word 0x9602001C\n\t.word 0x9604001E\n\t.word 0x26B50001\n\t.word 0xA603001A\n\t.word 0x00801821\n\t.word 0x00441021\n\t.word 0xA602001C\n\t.word 0x00031400\n\t.word 0x00021503\n\t.word 0x00621821\n\t.word 0xA603001E\n\t.L801A5264:\n\t.word 0x26310001\n\t.word 0x2A2200C8\n\t.word 0x1440FF7D\n\t.word 0x26100020\n\t.word 0x0C02CDAE\n\t.word 0x2404005C\n\t.word 0x0C02CDAE\n\t.word 0x24040068\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x14400006\n\t.word 0x00001021\n\t.word 0x2EA20001\n\t.word 0x97C3000C\n\t.word 0x00021040\n\t.word 0x24630001\n\t.word 0xA7C3000C\n\t.L801A52B0:\n\t.word 0x8FBF0034\n\t.word 0x8FBE0030\n\t.word 0x8FB7002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0038\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x63C */

__asm__(".globl func_801A52E4\nfunc_801A52E4:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFBF0014\n\t.word 0x8603000C\n\t.word 0x24020001\n\t.word 0x14620007\n\t.word 0x3C02801B\n\t.word 0x3C040001\n\t.word 0x8C4296AC\n\t.word 0x34848000\n\t.word 0x2605000E\n\t.word 0x0C02CBFE\n\t.word 0x00442021\n\t.L801A531C:\n\t.word 0x9603000C\n\t.word 0x8602000E\n\t.word 0x24630001\n\t.word 0x0002102B\n\t.word 0x00021040\n\t.word 0xA603000C\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x64 */

s32 func_801A5348(s32 a) {
    extern void func_801A52E4(void);
    *(u16 *)(a + 0xC) += 1;
    if (func_801A0638(a) != 0) {
        return 0;
    }
    func_801A2980(func_801A52E4);
    return 2;
}

__asm__(".globl func_801A538C\nfunc_801A538C:\n\t.word 0x27BDFFD8\n\t.word 0xAFB3001C\n\t.word 0x00809821\n\t.word 0x3C04800F\n\t.word 0x248402C8\n\t.word 0x3C02801B\n\t.word 0xAFB00010\n\t.word 0x245096BC\n\t.word 0x02002821\n\t.word 0x3C06801B\n\t.word 0x24C696DC\n\t.word 0xAFBF0020\n\t.word 0xAFB20018\n\t.word 0x0C00FF09\n\t.word 0xAFB10014\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x1440013D\n\t.word 0x00001021\n\t.word 0x8662000C\n\t.word 0x00000000\n\t.word 0x14400017\n\t.word 0x3C04801B\n\t.word 0x24848798\n\t.word 0x3C02801B\n\t.word 0x8C428864\n\t.word 0x02002821\n\t.word 0x00023080\n\t.word 0x00C23021\n\t.word 0x000630C0\n\t.word 0x00C23023\n\t.word 0x00063080\n\t.word 0x3C02800F\n\t.word 0x2442F2D0\n\t.word 0x0C068A44\n\t.word 0x00C23021\n\t.word 0x0C02F565\n\t.word 0x00000000\n\t.word 0x3C04801B\n\t.word 0x24848538\n\t.word 0x24050001\n\t.word 0x0C00C24F\n\t.word 0x24060080\n\t.word 0x3C03801B\n\t.word 0xAC62BC8C\n\t.L801A5448:\n\t.word 0x8672000C\n\t.word 0x00000000\n\t.word 0x2A420028\n\t.word 0x144000DC\n\t.word 0x2652FFD8\n\t.word 0x2A420032\n\t.word 0x1040002F\n\t.word 0x00000000\n\t.word 0x1640001A\n\t.word 0x2A420022\n\t.word 0x3C11801B\n\t.word 0x2405000F\n\t.word 0x3C10800F\n\t.word 0x8E228864\n\t.word 0x2610F2D0\n\t.word 0x00022080\n\t.word 0x00822021\n\t.word 0x000420C0\n\t.word 0x00822023\n\t.word 0x00042080\n\t.word 0x0C030AAC\n\t.word 0x00902021\n\t.word 0x8E238864\n\t.word 0x00000000\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x00501021\n\t.word 0x94430000\n\t.word 0x00000000\n\t.word 0x3063FFFB\n\t.word 0xA4430000\n\t.word 0x2A420022\n\t.L801A54D4:\n\t.word 0x14400006\n\t.word 0x2644FFDE\n\t.word 0x00042200\n\t.word 0x24021000\n\t.word 0x00442023\n\t.word 0x0C031B6D\n\t.word 0x00002821\n\t.L801A54F0:\n\t.word 0x16400005\n\t.word 0x2402000A\n\t.word 0x3C04801A\n\t.word 0x0C068A60\n\t.word 0x24842F04\n\t.word 0x2402000A\n\t.L801A5508:\n\t.word 0x164200AF\n\t.word 0x3C04801A\n\t.word 0x0C068A60\n\t.word 0x248434A8\n\t.word 0x080695F2\n\t.word 0x00000000\n\t.L801A5520:\n\t.word 0x2652FFCE\n\t.word 0x2A42005A\n\t.word 0x10400029\n\t.word 0x24020046\n\t.word 0x1642000C\n\t.word 0x3C02801B\n\t.word 0x8C428864\n\t.word 0x24050010\n\t.word 0x00022080\n\t.word 0x00822021\n\t.word 0x000420C0\n\t.word 0x00822023\n\t.word 0x00042080\n\t.word 0x3C02800F\n\t.word 0x2442F2D0\n\t.word 0x0C030AAC\n\t.word 0x00822021\n\t.L801A5564:\n\t.word 0x3C04800F\n\t.word 0x3C02801B\n\t.word 0x8C438864\n\t.word 0x2484F2D0\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x00441021\n\t.word 0x9443001E\n\t.word 0x00000000\n\t.word 0x2463FFC9\n\t.word 0xA443001E\n\t.word 0x24020001\n\t.word 0x16420005\n\t.word 0x2402003C\n\t.word 0x3C04801A\n\t.word 0x0C068A60\n\t.word 0x248438CC\n\t.word 0x2402003C\n\t.L801A55B8:\n\t.word 0x16420083\n\t.word 0x00000000\n\t.word 0x0C069006\n\t.word 0x00000000\n\t.word 0x080695F2\n\t.word 0x00000000\n\t.L801A55D0:\n\t.word 0x2652FFA6\n\t.word 0x2A42003C\n\t.word 0x10400010\n\t.word 0x00000000\n\t.word 0x16400079\n\t.word 0x3C04800F\n\t.word 0x3C02801B\n\t.word 0x8C438864\n\t.word 0x2484F2D0\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x3C03801B\n\t.word 0x946396FE\n\t.word 0x00441021\n\t.word 0x080695F2\n\t.word 0xA443001E\n\t.L801A561C:\n\t.word 0x2652FFC4\n\t.word 0x2A42010E\n\t.word 0x1040002E\n\t.word 0x2402001E\n\t.word 0x1642000A\n\t.word 0x2402006E\n\t.word 0x00002021\n\t.word 0x0C02CCB8\n\t.word 0x2405007F\n\t.word 0x3C02801B\n\t.word 0x8C448864\n\t.word 0x24050001\n\t.word 0x0C02ACFF\n\t.word 0x2406003C\n\t.word 0x2402006E\n\t.L801A5658:\n\t.word 0x16420007\n\t.word 0x240200BE\n\t.word 0x3C02801B\n\t.word 0x8C448864\n\t.word 0x24050003\n\t.word 0x0C02ACFF\n\t.word 0x2406003C\n\t.word 0x240200BE\n\t.L801A5678:\n\t.word 0x16420007\n\t.word 0x240200EF\n\t.word 0x3C02801B\n\t.word 0x8C448864\n\t.word 0x24050004\n\t.word 0x0C02ACFF\n\t.word 0x2406003C\n\t.word 0x240200EF\n\t.L801A5698:\n\t.word 0x16420004\n\t.word 0x240200F3\n\t.word 0x0C06907C\n\t.word 0x00000000\n\t.word 0x240200F3\n\t.L801A56AC:\n\t.word 0x16420004\n\t.word 0x24020106\n\t.word 0x0C069111\n\t.word 0x00000000\n\t.word 0x24020106\n\t.L801A56C0:\n\t.word 0x16420041\n\t.word 0x24040007\n\t.word 0x24050006\n\t.word 0x2406000C\n\t.word 0x0C031B4F\n\t.word 0x240700FF\n\t.word 0x080695F2\n\t.word 0x00000000\n\t.L801A56E0:\n\t.word 0x2652FEF2\n\t.word 0x2A42005F\n\t.word 0x1040002A\n\t.word 0x24020001\n\t.word 0x16420005\n\t.word 0x3C04801B\n\t.word 0x24848690\n\t.word 0x00002821\n\t.word 0x0C0311D9\n\t.word 0x24060080\n\t.L801A5708:\n\t.word 0x1640000E\n\t.word 0x24020008\n\t.word 0x3C02801B\n\t.word 0x8C428864\n\t.word 0x24050011\n\t.word 0x00022080\n\t.word 0x00822021\n\t.word 0x000420C0\n\t.word 0x00822023\n\t.word 0x00042080\n\t.word 0x3C02800F\n\t.word 0x2442F2D0\n\t.word 0x0C030AAC\n\t.word 0x00822021\n\t.word 0x24020008\n\t.L801A5744:\n\t.word 0x16420007\n\t.word 0x24020006\n\t.word 0x0C069190\n\t.word 0x00000000\n\t.word 0x3C04801A\n\t.word 0x0C068A60\n\t.word 0x248446F0\n\t.word 0x24020006\n\t.L801A5764:\n\t.word 0x16420005\n\t.word 0x24020005\n\t.word 0x3C04801A\n\t.word 0x0C068A60\n\t.word 0x24844CA8\n\t.word 0x24020005\n\t.L801A577C:\n\t.word 0x16420012\n\t.word 0x24040001\n\t.word 0x0C068BAA\n\t.word 0x2405005F\n\t.word 0x080695F2\n\t.word 0x00000000\n\t.L801A5794:\n\t.word 0x2652FFA1\n\t.word 0x2A42003C\n\t.word 0x1040000A\n\t.word 0x00000000\n\t.word 0x16400008\n\t.word 0x3C02801B\n\t.word 0x8C42885C\n\t.word 0x00000000\n\t.word 0x8C420004\n\t.word 0x00000000\n\t.word 0x8C440008\n\t.word 0x0C02FF87\n\t.word 0x00000000\n\t.L801A57C8:\n\t.word 0x8663000C\n\t.word 0x24020296\n\t.word 0x14620009\n\t.word 0x3C10801B\n\t.word 0x8E04BC8C\n\t.word 0x0C00C212\n\t.word 0x00000000\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x8E04BC8C\n\t.word 0x0C00C22C\n\t.word 0x00000000\n\t.L801A57F8:\n\t.word 0x0C06818E\n\t.word 0x00000000\n\t.word 0x9662000C\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA662000C\n\t.word 0x00021400\n\t.word 0x00021403\n\t.word 0x2842029A\n\t.word 0x1440002B\n\t.word 0x00002021\n\t.word 0x0C031B6D\n\t.word 0x00802821\n\t.word 0x3C03800E\n\t.word 0x3C02800E\n\t.word 0x24473D70\n\t.word 0x24663D80\n\t.word 0x88E40003\n\t.word 0x98E40000\n\t.word 0x88E50007\n\t.word 0x98E50004\n\t.word 0xA8C40003\n\t.word 0xB8C40000\n\t.word 0xA8C50007\n\t.word 0xB8C50004\n\t.word 0x3C03800E\n\t.word 0x3C02800E\n\t.word 0x24473D78\n\t.word 0x24663D88\n\t.word 0x88E40003\n\t.word 0x98E40000\n\t.word 0x88E50007\n\t.word 0x98E50004\n\t.word 0xA8C40003\n\t.word 0xB8C40000\n\t.word 0xA8C50007\n\t.word 0xB8C50004\n\t.word 0x24040001\n\t.word 0x3C028010\n\t.word 0x9443A500\n\t.word 0x3C02800F\n\t.word 0x0C03415B\n\t.word 0xA44302EA\n\t.word 0x3C04801A\n\t.word 0x24845348\n\t.word 0x3C05800F\n\t.word 0x8CA2EC5C\n\t.word 0x2403FBFF\n\t.word 0x00431024\n\t.word 0x0C068A60\n\t.word 0xACA2EC5C\n\t.word 0x08069634\n\t.word 0x24020002\n\t.L801A58CC:\n\t.word 0x00001021\n\t.L801A58D0:\n\t.word 0x8FBF0020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x564 */

__asm__(".globl func_801A58F0\nfunc_801A58F0:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0xAFBF0014\n\t.word 0x0C0681D3\n\t.word 0x00808021\n\t.word 0x10400014\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x14400010\n\t.word 0x00001021\n\t.word 0x9602000C\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA602000C\n\t.word 0x00021400\n\t.word 0x00021403\n\t.word 0x28420032\n\t.word 0x14400007\n\t.word 0x00001021\n\t.word 0x3C04801A\n\t.word 0x0C068A60\n\t.word 0x2484538C\n\t.word 0x08069657\n\t.word 0x24020002\n\t.L801A5958:\n\t.word 0x00001021\n\t.L801A595C:\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x80 */

__asm__(".globl func_801A5970\nfunc_801A5970:\n\t.word 0x3C02800F\n\t.word 0x8C43EC5C\n\t.word 0x27BDFFD8\n\t.word 0xAFB20020\n\t.word 0x00809021\n\t.word 0xAFBF0024\n\t.word 0xAFB1001C\n\t.word 0x30620201\n\t.word 0x10400008\n\t.word 0xAFB00018\n\t.word 0x30620001\n\t.word 0x14400084\n\t.word 0x00001021\n\t.word 0x0C031524\n\t.word 0x00000000\n\t.word 0x04400080\n\t.word 0x00001021\n\t.L801A59B4:\n\t.word 0x8642000C\n\t.word 0x00000000\n\t.word 0x1440002C\n\t.word 0x3C02801B\n\t.word 0x24041000\n\t.word 0x3C06801B\n\t.word 0x3C10800F\n\t.word 0x3C11801B\n\t.word 0x8E238864\n\t.word 0x2610F2D0\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x00501021\n\t.word 0x24C996FC\n\t.word 0x8843001F\n\t.word 0x9843001C\n\t.word 0x88470023\n\t.word 0x98470020\n\t.word 0xA9230003\n\t.word 0xB9230000\n\t.word 0xA9270007\n\t.word 0xB9270004\n\t.word 0x0C031B6D\n\t.word 0x00002821\n\t.word 0x8E238864\n\t.word 0x00002021\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x00501021\n\t.word 0x94430000\n\t.word 0x24051388\n\t.word 0xA445001E\n\t.word 0x34630004\n\t.word 0x0C03415B\n\t.word 0xA4430000\n\t.word 0x3C04801B\n\t.word 0x2484BDE4\n\t.word 0x3C05801B\n\t.word 0x0C02CC9C\n\t.word 0x24A5BC90\n\t.word 0x3C02801B\n\t.L801A5A70:\n\t.word 0x9042BC90\n\t.word 0x00000000\n\t.word 0x14400005\n\t.word 0x00000000\n\t.word 0x8642000C\n\t.word 0x00000000\n\t.word 0x14400049\n\t.word 0x00001021\n\t.L801A5A90:\n\t.word 0x8643000C\n\t.word 0x2402000A\n\t.word 0x14620007\n\t.word 0x24020026\n\t.word 0x3C02801B\n\t.word 0x8C4596AC\n\t.word 0x0C04FB2A\n\t.word 0x24040001\n\t.word 0x8643000C\n\t.word 0x24020026\n\t.L801A5AB8:\n\t.word 0x1462001F\n\t.word 0x00000000\n\t.word 0x0C031524\n\t.word 0x00000000\n\t.word 0x04400038\n\t.word 0x3C02801B\n\t.word 0x8C4596AC\n\t.word 0x0C04FB37\n\t.word 0x24040001\n\t.word 0x2402FF00\n\t.word 0x00C23024\n\t.word 0x3C04FFFF\n\t.word 0x348400FF\n\t.word 0x3C05FF00\n\t.word 0x3C03800E\n\t.word 0x34A5FFFF\n\t.word 0x90623E80\n\t.word 0x24633E80\n\t.word 0x00C23025\n\t.word 0x00C43024\n\t.word 0x90620001\n\t.word 0x90640003\n\t.word 0x00021200\n\t.word 0x00C23025\n\t.word 0x00C53024\n\t.word 0x30C5FFFF\n\t.word 0x90620002\n\t.word 0x00042600\n\t.word 0x00021400\n\t.word 0x00A23025\n\t.word 0x0C068A6B\n\t.word 0x00C42025\n\t.L801A5B38:\n\t.word 0x8643000C\n\t.word 0x24020027\n\t.word 0x1462000C\n\t.word 0x240402FD\n\t.word 0x27A50010\n\t.word 0x0C026D67\n\t.word 0x27A60014\n\t.word 0x3C060001\n\t.word 0x34C68000\n\t.word 0x3C02801B\n\t.word 0x8FA40010\n\t.word 0x8C4296AC\n\t.word 0x8FA50014\n\t.word 0x0C06814E\n\t.word 0x00463021\n\t.L801A5B74:\n\t.word 0x9642000C\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA642000C\n\t.word 0x00021400\n\t.word 0x00021403\n\t.word 0x28420028\n\t.word 0x14400007\n\t.word 0x00001021\n\t.word 0x3C04801A\n\t.word 0x0C068A60\n\t.word 0x248458F0\n\t.word 0x080696EC\n\t.word 0x24020002\n\t.L801A5BAC:\n\t.word 0x00001021\n\t.L801A5BB0:\n\t.word 0x8FBF0024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x25C */

__asm__(".globl func_801A5BCC\nfunc_801A5BCC:\n\t.word 0x3C02801B\n\t.word 0x8C4396AC\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFBF0014\n\t.word 0x9602000C\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x10400002\n\t.word 0x3402C000\n\t.word 0x00621821\n\t.L801A5BFC:\n\t.word 0x3C02801B\n\t.word 0x3C04801B\n\t.word 0x2484969C\n\t.word 0x0C02CADA\n\t.word 0xAC4396B0\n\t.word 0x2C420001\n\t.word 0x9603000C\n\t.word 0x00021040\n\t.word 0x24630001\n\t.word 0xA603000C\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x6C */
