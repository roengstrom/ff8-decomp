/**
 * @file effect_061.c
 * @brief Revive
 */
#include "common.h"
#include "game.h"
#include "effect.h"
#include "battle.h"
#include "psxsdk/libc.h"
#include "input/gamepad.h"
#include "battle/bc_object16.h"
#include "effect/lib/count6_comp3.h"
extern void *D_801D933C;

#define EFFECT_BANK_SIZE 0x8000

extern void *func_801A1374__clone(void *pool, void *task, s32 stride,
                      EffectEntity *owner) __asm__("func_801A1374");
extern u8 D_801D942C;
extern u8 D_801D935C;
extern s32 D_801D89BC;
extern s32 D_801D89C0;
extern u8 D_801AF320;
extern u8 D_801AFB90;
extern u8 *D_801D89CC;
extern u8 *D_801D9344;
extern u8 *D_801D934C;
extern u8 *D_801D9348;
extern u8 *D_801D9350;
extern u8 D_801D959C;
extern u8 D_801D943C;
extern u8 D_801D8B1C;
extern u8 D_801D8A3C;
extern u8 D_801D932C;
extern u8 D_801D8DDC;
extern u8 D_801DB10C;
extern u8 D_801D95AC;
extern u8 D_801D8DAC;
extern u8 D_801D8B2C;
extern s32 func_801AEF28(EffectEntity *entity);

void *func_801A0000(EffectAnimSet *animSet) {
    u8 *bank0;
    EffectEntity *entity;
    u8 *bank1;
    u8 *frames;

    D_801D89BC = 0;
    D_801D89C0 = 0;
    func_800B2A00(&D_801D942C, &D_801D935C, 0x64, 2);
    entity = func_801A1374__clone(&D_801D942C, func_801AEF28, 0x64, NULL);
    entity->animSet = animSet;
    entity->unk02C = animSet->anims[entity->unk02A].unk000;
    entity->unk02D =
        entity->animSet->anims[entity->unk02A].parts[entity->unk02B].unk000;
    entity->pc = 0;
    entity->unk05A = animSet->anims->unk010;
    entity->unk058 = animSet->anims->unk011;
    entity->unk02F = entity->unk05A - 1;
    if (entity->unk02F < entity->unk058) {
        entity->unk02F = entity->unk058;
    }
    if (!(animSet->flags & EFFECT_ANIMSET_FLAG_LOADED)) {
        func_800C3BE0(&D_801AF320);
        func_800BB084(&D_801AFB90);
    }
    D_801D89CC = &D_801AFB90;
    bank0 = &D_801AFB90;
    D_801D9344 = bank0;
    bank1 = bank0 + EFFECT_BANK_SIZE;
    D_801D934C = bank0 + EFFECT_BANK_SIZE;
    D_801D89CC = bank0 + EFFECT_BANK_SIZE;
    frames = bank1;
    D_801D9348 = frames;
    frames += EFFECT_BANK_SIZE;
    D_801D89CC = frames;
    D_801D9350 = frames;
    func_800B2A00(&D_801D959C, &D_801D943C, 0x58, 4);
    func_800B2A00(&D_801D8B1C, &D_801D8A3C, 0x48, 3);
    func_800B2A00(&D_801D932C, &D_801D8DDC, 0x2A4, 2);
    func_800B2A00(&D_801DB10C, &D_801D95AC, 0x8C, 0x32);
    func_800B2A00(&D_801D8DAC, &D_801D8B2C, 0x40, 0xA);
    return &D_801D942C;
}

s32 func_801A0228(s32 a) {
    extern u8 *D_801AF21C;
    s32 r = 0;
    if (*(s16 *)(D_801AF21C + 0x44) == *(s16 *)(D_801AF21C + 0x40)) {
        if (*(s16 *)(D_801AF21C + 0x44) == (s16)a - 1) {
            *(s16 *)(D_801AF21C + 0x44) = a;
            r = 1;
        }
    }
    return r;
}

extern void func_801A026C__clone(u8 *arg0) __asm__("func_801A026C");
void func_801A026C__clone(u8 *arg0) {
    extern void *D_801AF21C;
    extern void func_801AEAD0(u8 *);
    extern void func_801AEA28_clone(u8 *, u16) __asm__("func_801AEAC8");
    u8 *q = D_801AF21C;
    u16 value;

    *(u16 *)(q + 0x46) = *(u16 *)(q + 0x46) + 1;
    if (*(s16 *)(q + 0x40) != *(s16 *)(q + 0x42)) {
        *(u16 *)(q + 0x40) = *(u16 *)(q + 0x42);
        *(u16 *)(q + 0x46) = 0;
        func_801AEAD0(arg0);
    }
    {
        u8 *r = D_801AF21C;

        if (*(s16 *)(r + 0x42) != *(s16 *)(r + 0x44)) {
            value = *(u16 *)(r + 0x44);
            *(u16 *)(r + 0x42) = value;
            func_801AEA28_clone(arg0, value);
        }
    }
}

extern void *D_801AF21C;

s32 func_801A02F0(s16 arg0) {
    return ((*(s16 *)((s8 *)(D_801AF21C) + (0x40))) < arg0) ^ 1;
}

extern void *D_801AF21C;

s32 func_801A0310(s16 arg0) {
    return ((*(s16 *)((s8 *)(D_801AF21C) + (0x42))) < arg0) ^ 1;
}

/** @brief Opcode handler: clear the 0x200 flag on every screen tint word. */
void func_801A0330(void) {
    u32 *p = (u32 *)D_800EF738;
    s32 i = 0;

    for (; i < 4; i++, p += 11) {
        *p &= ~0x200;
    }
}

/** @brief Opcode handler: move the 0x200 flag left by one screen tint word. */
void func_801A0364(void) {
    u32 *p = (u32 *)D_800EF738;
    s32 i = 0;

    for (; i < 4; i++, p += 11) {
        *p = (*p & ~0x200) | ((*p >> 1) & 0x200);
    }
}

void func_801A03A4(void) {
    extern void *D_801AF21C;


    s32 i;
    u8 *p;
    u8 *q;
    p = ((u8 *)D_800EF2D0);
    i = 0;
    q = ((u8 *)D_801AF21C);
    i = 0;
    for (;;) {
        if (*(u16 *)p & 2) {
            *(u32 *)(q + 0x20) = *(u16 *)p;
            *(u16 *)p |= 4;
        }
        p += 0x9C;
        q += 4;
        i++;
        if (i >= 7) break;
}
}


void func_801A0404(void) {
    u16 *p = (u16 *)D_800EF2D0;
    s32 i = 0;
    u8 *q = D_801AF21C;
    for (; i < 7; i++) {
        u16 v = *p;
        if (v & 2) {
            v &= ~4;
            *p = v;
            *p = v | (*(u16 *)(q + 0x20) & 4);
        }
        p = (u16 *)((u8 *)p + 0x9C);
        q += 4;
    }
}

void func_801A0460(void) {
    s32 i = 3;
    u8 *base = (u8 *)D_800EF2D0;
    u8 *q = (u8 *)D_801AF21C + 0xC;
    u8 *p = base + 0x1D4;

    for (; i < 7; i++) {
        if (*(u16 *)p & BATTLE_SLOT_FLAG_UNK02) {
            *(u32 *)(q + 0x20) = *(u16 *)p;
            *(u16 *)p |= BATTLE_SLOT_FLAG_UNK04;
        }
        p += 0x9C;
        q += 4;
    }
}

void func_801A04C8(void) {
    s32 i = 3;
    u8 *base = (u8 *)D_800EF2D0;
    u8 *q = (u8 *)D_801AF21C + 0xC;
    u16 *p = (u16 *)(base + 0x1D4);

    for (; i < 7; i++) {
        u16 v = *p;
        if (v & BATTLE_SLOT_FLAG_UNK02) {
            v &= ~BATTLE_SLOT_FLAG_UNK04;
            *p = v;
            v |= *(u16 *)(q + 0x20) & BATTLE_SLOT_FLAG_UNK04;
            *p = v;
        }
        p = (u16 *)((u8 *)p + 0x9C);
        q += 4;
    }
}

void func_801A052C(void) {

    s32 i;
    u8 *p;
    u8 *q;
    i = 0;
    p = ((u8 *)D_800EF2D0);
    q = ((u8 *)D_801AF21C);
    for (;;) {
        if (*(u16 *)p & 2) {
            *(u32 *)(q + 0x20) = *(u16 *)p;
            *(u16 *)p |= 4;
        }
        p += 0x9C;
        q += 4;
        i++;
        if (i >= 3) break;
}
}

void func_801A058C(void) {
    s32 i = 0;
    u16 *p = (u16 *)D_800EF2D0;
    u8 *q = D_801AF21C;
    for (; i < 3; i++) {
        u16 v = *p;
        if (v & 2) {
            v &= ~4;
            *p = v;
            *p = v | (*(u16 *)(q + 0x20) & 4);
        }
        p = (u16 *)((u8 *)p + 0x9C);
        q += 4;
    }
}

void func_801A05E8(s16 arg0) {
    s32 v;
    u8 *p;
    u8 *q;
    s32 i;

    i = 0;
    v = arg0;
    p = (u8 *)D_800EF2D0;
    q = D_801AF21C;
    do {
        if (i != v && (*(u16 *)p & BATTLE_SLOT_FLAG_UNK02)) {
            *(u32 *)(q + 0x20) = *(u16 *)p;
            *(u16 *)p |= BATTLE_SLOT_FLAG_UNK04;
        }
        p += 0x9C;
        i++;
        q += 4;
    } while (i < 7);
}

void func_801A0658(s16 arg0) {
    s32 i;
    s32 v;
    u8 *p;
    u8 *q;

    i = 0;
    v = arg0;
    p = (u8 *)D_800EF2D0;
    q = D_801AF21C;
    do {
        if (i != v) {
            u16 flags = *(u16 *)p;
            if (flags & BATTLE_SLOT_FLAG_UNK02) {
                u16 cleared = flags & ~BATTLE_SLOT_FLAG_UNK04;
                *(u16 *)p = cleared;
                *(u16 *)p = cleared | (*(u16 *)(q + 0x20) & BATTLE_SLOT_FLAG_UNK04);
            }
        }
        p += 0x9C;
        i++;
        q += 4;
    } while (i < 7);
}

void func_801A06C4(s16 arg0) {
    s32 i;
    s32 v;
    u8 *p;
    u8 *q;

    i = 0;
    v = arg0;
    p = (u8 *)D_800EF2D0;
    q = D_801AF21C;
    do {
        if (i != v && (*(u16 *)p & BATTLE_SLOT_FLAG_UNK02)) {
            *(u32 *)(q + 0x20) = *(u16 *)p;
            *(u16 *)p |= BATTLE_SLOT_FLAG_UNK04;
        }
        p += 0x9C;
        i++;
        q += 4;
    } while (i < 3);
}

void func_801A0734(s16 arg0) {
    s32 i;
    s32 v;
    u8 *p;
    u8 *q;

    i = 0;
    v = arg0;
    p = (u8 *)D_800EF2D0;
    q = D_801AF21C;
    do {
        if (i != v) {
            u16 flags = *(u16 *)p;
            if (flags & BATTLE_SLOT_FLAG_UNK02) {
                u16 cleared = flags & ~BATTLE_SLOT_FLAG_UNK04;
                *(u16 *)p = cleared;
                *(u16 *)p = cleared | (*(u16 *)(q + 0x20) & BATTLE_SLOT_FLAG_UNK04);
            }
        }
        p += 0x9C;
        i++;
        q += 4;
    } while (i < 3);
}

extern void *func_8002C56C(void *, void *, s32, s32, u8 *, s32);
extern u8 D_801DB11C[];
extern s32 D_801DB130;
extern s32 D_801DB134;
extern s32 D_801DB138;

void func_801A07A0(void) {
    D_801DB11C[0] = getMenuString(11)[1];
    D_801DB11C[1] = getMenuString(11)[2];
    D_801DB11C[2] = getMenuString(11)[3];
    D_801DB11C[3] = getMenuString(11)[4];
    D_801DB11C[4] = getMenuString(11)[5];
    D_801DB11C[5] = getMenuString(11)[6];
    D_801DB11C[6] = getMenuString(11)[7];
    D_801DB11C[7] = getMenuString(11)[8];
    D_801DB11C[8] = getMenuString(11)[9];
    D_801DB11C[9] = getMenuString(11)[10];
    D_801DB11C[10] = getMenuString(11)[11];
    D_801DB11C[11] = getMenuString(11)[12];
    D_801DB11C[12] = getMenuString(11)[13];
    D_801DB11C[13] = getMenuString(11)[14];
    D_801DB11C[14] = getMenuString(11)[15];
    D_801DB11C[15] = getMenuString(11)[16];
    D_801DB11C[16] = 0;
    D_801DB130 = 10;
    D_801DB134 = 20;
    D_801DB138 = 3;
}

void func_801A08F0(u32 arg0) {
    u32 *ot = D_800FA5E8->frontOT;
    u8 text[9];
    s32 i;

    for (i = 7; i >= 0; i--) {
        text[i] = D_801DB11C[arg0 & 0xF];
        arg0 >>= 4;
    }
    text[8] = 0;
    D_800FA5F0 = (s32)func_8002C56C(ot, (void *)D_800FA5F0, D_801DB130, D_801DB134, text, D_801DB138);
    D_801DB130 += 0x48;
}

void func_801A099C(void) {
    D_801DB130 = 0xA;
    D_801DB134 += 0xA;
}

void func_801A09BC(void) {
}

void func_801A09C4(s16 arg0, s16 arg1, u32 arg2, s32 arg3, u32 arg4, s32 arg5, s32 arg6) {
    POLY_FT4 *p = D_801D933C;
    s32 tpageShift = (arg2 & 0x3FF) >> 6;

    setlen(p, 9);
    setcode(p, 0x2F);
    p->tpage = ((arg6 & 3) << 5) | ((((arg3 & 0x100) << 16) >> 20) | 0x80) |
               tpageShift | ((arg3 & 0x200) << 2);
    p->clut = (arg5 << 6) | ((arg4 >> 4) & 0x3F);
    p->x2 = arg0;
    p->x0 = arg0;
    p->u3 = 0xFF;
    p->u1 = 0xFF;
    p->v3 = 0xFF;
    p->v2 = 0xFF;
    p->u2 = 0;
    p->u0 = 0;
    p->v1 = 0;
    p->v0 = 0;
    p->x3 = arg0 + 0x7F;
    p->x1 = arg0 + 0x7F;
    p->y1 = arg1;
    p->y0 = arg1;
    p->y3 = arg1 + 0x7F;
    p->y2 = arg1 + 0x7F;
    AddPrim(D_800FA5E8, p);
    p++;
    D_801D933C = p;
}

void func_801A0AC0(s16 x, s16 y, s16 tx, s16 ty, u32 clutX, s32 clutY, s32 abr) {
    POLY_FT4 *poly = D_801D933C;

    setPolyFT4(poly);
    setSemiTrans(poly, 1);
    setShadeTex(poly, 1);
    poly->tpage = getTPage(1, abr, tx, ty);
    poly->clut = getClut(clutX, clutY);
    poly->u0 = poly->u2 = 0;
    poly->u1 = poly->u3 = 0xFF;
    poly->v0 = poly->v1 = 0;
    poly->v2 = poly->v3 = 0xFF;
    poly->x0 = poly->x2 = x;
    poly->x1 = poly->x3 = x + 0xFF;
    poly->y0 = poly->y1 = y;
    poly->y2 = poly->y3 = y + 0xFF;
    AddPrim(D_800FA5E8, poly);
    poly++;
    D_801D933C = poly;
}

void func_801A0BBC(u16 *arg0) {
    arg0[0] = 0x1000;
    arg0[3] = 0;
    arg0[6] = 0;
    arg0[1] = 0;
    arg0[4] = 0x1000;
    arg0[7] = 0;
    arg0[2] = 0;
    arg0[5] = 0;
    arg0[8] = 0x1000;
    *(u32 *)((u8 *)arg0 + 0x14) = 0;
    *(u32 *)((u8 *)arg0 + 0x18) = 0;
    *(u32 *)((u8 *)arg0 + 0x1C) = 0;
}

void func_801A0BF4(MATRIX *m, s32 angle) {
    EffectRotScratch *rot = func_800B3698(sizeof(EffectRotScratch));

    rot->sin = rsin(angle);
    rot->cos = rsin((angle + 0x400) & 0xFFF);
    rot->m.m[0][0] = ONE;
    rot->m.m[0][1] = 0;
    rot->m.m[0][2] = 0;
    rot->m.m[1][0] = 0;
    rot->m.m[1][1] = rot->cos;
    rot->m.m[1][2] = -rot->sin;
    rot->m.m[2][0] = 0;
    rot->m.m[2][1] = rot->sin;
    rot->m.m[2][2] = rot->cos;
    gte_MulMatrix0(m, &rot->m, m);
    func_800B36B8(sizeof(EffectRotScratch));
}

void func_801A0D84(MATRIX *m, s32 angle) {
    EffectRotScratch *rot = func_800B3698(sizeof(EffectRotScratch));

    rot->sin = rsin(angle);
    rot->cos = rsin((angle + 0x400) & 0xFFF);
    rot->m.m[0][0] = rot->cos;
    rot->m.m[0][1] = 0;
    rot->m.m[0][2] = rot->sin;
    rot->m.m[1][0] = 0;
    rot->m.m[1][1] = ONE;
    rot->m.m[1][2] = 0;
    rot->m.m[2][0] = -rot->sin;
    rot->m.m[2][1] = 0;
    rot->m.m[2][2] = rot->cos;
    gte_MulMatrix0(m, &rot->m, m);
    func_800B36B8(sizeof(EffectRotScratch));
}

void func_801A0F10(MATRIX *m, s32 angle) {
    EffectRotScratch *rot = func_800B3698(sizeof(EffectRotScratch));

    rot->sin = rsin(angle);
    rot->cos = rsin((angle + 0x400) & 0xFFF);
    rot->m.m[0][0] = rot->cos;
    rot->m.m[0][1] = -rot->sin;
    rot->m.m[0][2] = 0;
    rot->m.m[1][0] = rot->sin;
    rot->m.m[1][1] = rot->cos;
    rot->m.m[1][2] = 0;
    rot->m.m[2][0] = 0;
    rot->m.m[2][1] = 0;
    rot->m.m[2][2] = ONE;
    gte_MulMatrix0(m, &rot->m, m);
    func_800B36B8(sizeof(EffectRotScratch));
}

typedef struct {
    u8 pad[4];
    s16 unk4;
    u8 pad2[0xA];
    s16 unk10;
} Heading59;

s32 func_801A109C(Heading59 *arg0) {
    return (ratan2(arg0->unk10, arg0->unk4) + 0x400) & 0xFFF;
}

void func_801A10CC(void *m, s16 *dir, s16 *up) {
    MATRIX *basis = func_800B3698(sizeof(MATRIX));
    SVECTOR *row1 = (SVECTOR *)basis->m[1];
    SVECTOR *row2 = (SVECTOR *)basis->m[2];

    /* A matrix row is 6 bytes, so the whole-vector store spills one halfword
       into row 2 -- harmless, row 2 is written next. The width is load-bearing:
       it is the unaligned 8-byte copy the target does here, where the
       element-wise stores below are three halfwords. */
    *row1 = *(SVECTOR *)up;
    row2->vx = dir[0];
    row2->vy = dir[1];
    row2->vz = dir[2];
    gte_ldopv1SV(row1);
    gte_ldopv2SV(row2);
    gte_op12();
    gte_stsv(basis->m[0]);
    MatrixNormal_2(basis, basis);
    TransposeMatrix(basis, (MATRIX *)m);
    func_800B36B8(sizeof(MATRIX));
}

void func_801A11D8(void *arg0, s16 *arg1, s16 *arg2) {
    extern void func_801A10CC(void *, s16 *, s16 *);
    s16 a[3];
    s16 b[3];
    a[0] = 0;
    a[1] = 0x1000;
    a[2] = 0;
    b[0] = arg2[0] - arg1[0];
    b[1] = arg2[1] - arg1[1];
    b[2] = arg2[2] - arg1[2];
    func_801A10CC(arg0, b, a);
}

typedef struct {
    u8 pad[0x1C];
    SVECTOR pos;
} ScatterEntity;

void func_801A1244(ScatterEntity *arg0, s16 radius) {
    MATRIX m;
    SVECTOR angles;
    SVECTOR in;
    SVECTOR out;

    if (radius == 0) {
        radius = 1;
    }
    angles.vy = rand() & 0xFFF;
    angles.vx = rand() & 0xFFF;
    func_801A0BBC((u16 *)&m);
    func_801A0D84(&m, angles.vy);
    func_801A0BF4(&m, angles.vx);
    in.vx = 0;
    in.vy = 0;
    in.vz = rand() % radius;
    ApplyMatrixSV(&m, &in, &out);
    arg0->pos.vx += out.vx;
    arg0->pos.vy += out.vy;
    arg0->pos.vz += out.vz;
}

void func_801A134C(u8 *arg0) {
    u8 *p = *(u8 **)(arg0 + 0x18);

    if (p != NULL) {
        p[0x28]--;
    }
}


void *func_801A1374__clone(void *pool, void *task, s32 stride,
                      EffectEntity *owner) {
    EffectEntity *node = func_800B2A84(pool, task);
    s32 *clear;
    s32 words;
    s32 i;

    if (node == NULL) {
        return NULL;
    }
    clear = (s32 *)&node->animSet;
    stride = stride - 0xC;
    words = stride / 4;
    for (i = 0; i < words; i++) {
        *clear = 0;
        clear++;
    }
    if (owner == NULL) {
        node->unk018 = NULL;
        node->unk014 = NULL;
        /* A root drives its own geometry, so it is its own model. */
        node->unk010 = (EffectModel *)node;
    } else {
        if (owner->unk014 == NULL) {
            node->unk014 = (EffectModel *)node;
        } else {
            node->unk014 = owner->unk014;
        }
        node->unk018 = owner;
        node->unk010 = owner->unk010;
        node->animSet = owner->animSet;
        node->pos = owner->pos;
        node->unk02A = owner->unk02A;
        node->unk02B = owner->unk02B;
        node->unk02E = owner->unk02E;
        node->unk02F = owner->unk02F;
        owner->wait++;
        node->unk02C = node->animSet->anims[node->unk02A].unk000;
        node->unk02D =
            node->animSet->anims[node->unk02A].parts[node->unk02B].unk000;
    }
    return node;
}

void func_801A1500(EffectEntity *entity) {
    BattleEffectSlot *slot = &D_800EF2D0[entity->unk02D];
    SVECTOR top;
    SVECTOR bottom;

    if (!(slot->flags & BATTLE_SLOT_FLAG_UNK02)) {
        return;
    }
    func_800B3960(slot, 0xF0, 0, &top);
    func_800B3960(slot, 0xF1, 0, &bottom);
    entity->unk040.vx = top.vx;
    entity->unk040.vy = top.vy;
    entity->unk040.vz = top.vz;
    entity->unk038.vx = (top.vx + bottom.vx) / 2;
    entity->unk038.vy = (top.vy + bottom.vy) / 2;
    entity->unk038.vz = (top.vz + bottom.vz) / 2;
    entity->unk030.vx = bottom.vx;
    entity->unk030.vy = slot->unk024;
    entity->unk030.vz = bottom.vz;
}

void func_801A1634(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x14);

    memcpy(arg1, p + 0x30, 8);
}

void func_801A1664(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x14);

    memcpy(arg1, p + 0x38, 8);
}

void func_801A1694(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x14);

    memcpy(arg1, p + 0x40, 8);
}

void func_801A16C4(EffectEntity *entity) {
    BattleEffectSlot *slot = &D_800EF2D0[entity->animSet->slot];
    SVECTOR top;
    SVECTOR bottom;

    if (!(slot->flags & BATTLE_SLOT_FLAG_UNK02)) {
        return;
    }
    func_800B3960(slot, 0xF0, 0, &top);
    func_800B3960(slot, 0xF1, 0, &bottom);
    entity->unk040.vx = top.vx;
    entity->unk040.vy = top.vy;
    entity->unk040.vz = top.vz;
    entity->unk038.vx = (top.vx + bottom.vx) / 2;
    entity->unk038.vy = (top.vy + bottom.vy) / 2;
    entity->unk038.vz = (top.vz + bottom.vz) / 2;
    entity->unk030.vx = bottom.vx;
    entity->unk030.vy = slot->unk024;
    entity->unk030.vz = bottom.vz;
}

void func_801A1800(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x10);

    memcpy(arg1, p + 0x30, 8);
}

void func_801A1830(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x10);

    memcpy(arg1, p + 0x38, 8);
}

void func_801A1860(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x10);

    memcpy(arg1, p + 0x40, 8);
}

void func_801A1890(u8 * arg0) {
    EffectEntity *entity = (EffectEntity *)arg0;
    BattleEffectSlot *slot = &D_800EF2D0[entity->unk02D];
    EffectSkeleton *skeleton = slot->mesh->skeleton;
    EffectJoint *joint = skeleton->joints;
    EffectBoundsScratch *b = func_800B3698(sizeof(EffectBoundsScratch));
    SVECTOR *bounds;
    s32 i;
    s16 x = joint->mtx.t[0];
    s16 y;
    s16 z;

    b->max.vx = x;
    b->min.vx = x;
    y = joint->mtx.t[1];
    b->max.vy = y;
    b->min.vy = y;
    z = joint->mtx.t[2];
    b->max.vz = z;
    b->min.vz = z;
    b->v.vx = 0;
    b->v.vy = 0;
    joint = &skeleton->joints[1];
    for (i = 1; i < skeleton->count; i++) {
        SetRotMatrix(&joint->mtx);
        SetTransMatrix(&joint->mtx);
        b->v.vz = -joint->unk002;
        gte_ldv0(&b->v);
        gte_mvmva(1, 0, 0, 0, 0);
        gte_stlvnl(&b->pos);
        gte_stflg(&b->flag);
        if (b->pos.vx < b->min.vx) {
            b->min.vx = b->pos.vx;
        } else if (b->max.vx < b->pos.vx) {
            b->max.vx = b->pos.vx;
        }
        if (b->pos.vy < b->min.vy) {
            b->min.vy = b->pos.vy;
        } else if (b->max.vy < b->pos.vy) {
            b->max.vy = b->pos.vy;
        }
        if (b->pos.vz < b->min.vz) {
            b->min.vz = b->pos.vz;
        } else if (b->max.vz < b->pos.vz) {
            b->max.vz = b->pos.vz;
        }
        joint++;
    }
    bounds = (SVECTOR *)entity->unk048;
    bounds[0] = b->min;
    bounds[1] = b->max;
    func_800B36B8(sizeof(EffectBoundsScratch));
}

void func_801A1ADC(u8 *arg0, u8 *arg1, u8 *arg2) {
    u8 *p = *(u8 **)(arg0 + 0x14);

    memcpy(arg1, p + 0x48, 8);
    memcpy(arg2, p + 0x50, 8);
}

s32 func_801A1B2C(u8 *arg0) {
    u8 *p = *(u8 **)(arg0 + 0x14);
    s16 d1 = *(u16 *)(p + 0x50) - *(u16 *)(p + 0x48);
    s16 d2 = *(u16 *)(p + 0x52) - *(u16 *)(p + 0x4A);
    s16 d3 = *(u16 *)(p + 0x54) - *(u16 *)(p + 0x4C);

    if (d1 > d2) {
        if (d1 > d3) {
            return d1 / 2;
        }
        return d3 / 2;
    }
    if (d2 > d3) {
        return d2 / 2;
    }
    return d3 / 2;
}

s16 func_801A1BD0(u8 *arg0) {
    u8 *p = *(u8 **)(arg0 + 0x14);
    s16 diff = *(u16 *)(p + 0x52) - *(u16 *)(p + 0x4A);

    return diff / 2;
}

s32 func_801A1C00(u8 *a0) {
    u8 *p = *(u8 **)(a0 + 0x14);
    s16 d1 = *(u16 *)(p + 0x50) - *(u16 *)(p + 0x48);
    s16 d2 = *(u16 *)(p + 0x54) - *(u16 *)(p + 0x4C);
    if (d1 > d2) { return d1 / 2; }
    return d2 / 2;
}

s16 func_801A1C58(u8 *arg0) {
    u8 *p = *(u8 **)(arg0 + 0x14);

    return (s16)(*(u16 *)(p + 0x52) - *(u16 *)(p + 0x4A));
}

s16 func_801A1C7C(EffectEntity *entity) {
    BattleEffectSlot *slot = &D_800EF2D0[entity->unk02D];

    return slot->pos.vy + entity->unk014->boundsMax.vy;
}

s16 func_801A1CC4(EffectEntity *entity) {
    BattleEffectSlot *slot = &D_800EF2D0[entity->unk02D];

    return slot->pos.vy + entity->unk014->boundsMin.vy;
}

s16 func_801A1D0C(EffectEntity *entity) {
    BattleEffectSlot *slot = &D_800EF2D0[entity->unk02D];
    EffectModel *model = entity->unk014;
    s16 height = model->boundsMax.vy - model->boundsMin.vy;
    s16 offset = (rand() & 0xFFF) * height / 4096;

    return slot->pos.vy + model->boundsMax.vy - offset / 2;
}

s16 func_801A1DC4(EffectEntity *arg0) {
    EffectModel *model = arg0->unk014;

    return D_800EF2D0[arg0->unk02D].pos.vy +
           (model->boundsMax.vy + model->boundsMin.vy) / 2;
}

void func_801A1E18(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x14);

    *(s16 *)(arg1 + 0x00) = (*(s16 *)(p + 0x50) + *(s16 *)(p + 0x48)) / 2;
    *(s16 *)(arg1 + 0x02) = (*(s16 *)(p + 0x52) + *(s16 *)(p + 0x4A)) / 2;
    *(s16 *)(arg1 + 0x04) = (*(s16 *)(p + 0x54) + *(s16 *)(p + 0x4C)) / 2;
}

s32 func_801A1E84(s32 arg0, s32 arg1) {
    s32 *var_a0;
    s32 var_v0;
    s32 var_v1;

    var_a0 = (s32 *)arg0;
    for (var_v1 = 0; ; var_v1++) {
        var_v0 = arg1;
        if (var_v0 < 0) {
            var_v0 += 3;
        }
        if (var_v1 >= (var_v0 >> 2)) {
            break;
        }
        *var_a0 = 0;
        var_a0 += 1;
    }
}

void func_801A1EBC(SVECTOR *out) {
    s16 n = 0, maxZ = 0, minZ = 0, maxX = 0, minX = 0;
    s32 i;
    /* The original reserved this stack slot and never read it; dropping it
       changes the frame and the final store schedule. */
    SVECTOR unused;

    for (i = 3; i < 7; i++) {
        BattleEffectSlot *slot = &D_800EF2D0[i];
        if (slot->flags & BATTLE_SLOT_FLAG_UNK02) {
            if (n == 0) {
                maxX = minX = slot->pos.vx;
                maxZ = minZ = slot->pos.vz;
            } else {
                if (slot->pos.vx < minX) {
                    minX = slot->pos.vx;
                } else if (maxX < slot->pos.vx) {
                    maxX = slot->pos.vx;
                }
                if (slot->pos.vz < minZ) {
                    minZ = slot->pos.vz;
                } else if (maxZ < slot->pos.vz) {
                    maxZ = slot->pos.vz;
                }
            }
            n++;
        }
    }
    out->vx = (minX + maxX) / 2;
    out->vy = 0;
    out->vz = (minZ + maxZ) / 2;
}

typedef struct {
    volatile u16 unk0;
    u8 pad02[0x1C - 0x02];
    volatile s16 unk1C;
    s16 unk1E;
    volatile s16 unk20;
    u8 pad22[0x9C - 0x22];
} func_801A1FEC_slot;

void func_801A1FEC(u16 *out) {
    volatile unsigned long pad;
    s16 count = 0;
    s32 i = 3;
    u8 *base;
    func_801A1FEC_slot *slot;
    base = (u8 *)D_800EF2D0;
    slot = (func_801A1FEC_slot *)(base + 0x1D4);
    out[0] = 0;
    out[1] = 0;
    out[2] = 0;
    do {
        if (slot->unk0 & 2) {
            out[0] = (u16)(out[0] + slot->unk1C);
            count++;
            out[2] = (u16)(out[2] + slot->unk20);
        }
        i++;
        slot++;
    } while (i < 7);
    if (count != 0) {
        out[0] = (u16)(((s16)out[0]) / count);
        out[2] = (u16)(((s16)out[2]) / count);
    }
}

/**
 * @brief Write the midpoint of the active battle slots' ground positions.
 */
void func_801A20EC(SVECTOR *out) {
    s16 n = 0, maxZ = 0, minZ = 0, maxX = 0, minX = 0;
    s32 i;
    /* The original reserved this stack slot and never read it; dropping it
       changes the frame and the final store schedule. */
    SVECTOR unused;

    for (i = 0; i < 3; i++) {
        BattleEffectSlot *slot = &D_800EF2D0[i];
        if (slot->flags & BATTLE_SLOT_FLAG_UNK02) {
            if (n == 0) {
                maxX = minX = slot->pos.vx;
                maxZ = minZ = slot->pos.vz;
            } else {
                if (slot->pos.vx < minX) {
                    minX = slot->pos.vx;
                } else if (maxX < slot->pos.vx) {
                    maxX = slot->pos.vx;
                }
                if (slot->pos.vz < minZ) {
                    minZ = slot->pos.vz;
                } else if (maxZ < slot->pos.vz) {
                    maxZ = slot->pos.vz;
                }
            }
            n++;
        }
    }
    out->vx = (minX + maxX) / 2;
    out->vy = 0;
    out->vz = (minZ + maxZ) / 2;
}

void func_801A2218(u8 *a0) {
    extern s32 D_801D89BC;
    u16 v;
    u8 b;
    if (D_801D89BC) return;
    v = *(u16 *)(a0 + 0x38) - 1;
    *(u16 *)(a0 + 0x38) = v;
    if ((s16)v > 0) return;
    b = a0[0x29] + 1;
    *(u16 *)(a0 + 0x38) = 0;
    a0[0x29] = b;
}

extern s32 D_801D89BC;
typedef struct { u8 r, g, b, op; } func_801A2260_func_801A2120_TintStep;
typedef struct {
    u8 pad000[0x24]; s16 frame; u16 flags; u8 wait; u8 pad029[0x30 - 0x29];
    func_801A2260_func_801A2120_TintStep tint; func_801A2260_func_801A2120_TintStep *steps;
    u8 pad038[0x3A - 0x38]; s16 step;
} func_801A2260_func_801A2120_TintScript;
typedef struct { u32 tag, rgb, xy0, xy1, xy2, xy3; } func_801A2260_func_801A2120_TintQuad;
#define func_801A2260_EFFECT_TINT_XY(x, y) ((x) | ((y) << 16))
#define func_801A2260_EFFECT_TINT_CODE 0x2A

void func_801A2260(func_801A2260_func_801A2120_TintScript *script) {
    func_801A2260_func_801A2120_TintStep *steps = script->steps;
    func_801A2260_func_801A2120_TintStep step = steps[script->step];
    s32 draw = 1;

    if (step.op == 0xFF) {
        script->flags |= 1;
        draw = 0;
    } else if (step.op == 0xFE) {
        if (script->frame >= step.b && D_801D89BC == 0) {
            script->step++;
            script->tint = steps[script->step];
        }
    } else {
        script->tint = steps[script->step];
        if (D_801D89BC == 0) {
            script->step++;
        }
    }
    if (draw == 1) {
        u32 *ot = &D_800FA5E8->frontOT[2];
        func_801A2260_func_801A2120_TintQuad *quad = (func_801A2260_func_801A2120_TintQuad *)D_800FA5F0;
        DR_MODE *mode;

        quad->rgb = *(u32 *)&script->tint;
        setlen(quad, 5);
        setcode(quad, func_801A2260_EFFECT_TINT_CODE);
        quad->xy0 = func_801A2260_EFFECT_TINT_XY(0, 0);
        quad->xy1 = func_801A2260_EFFECT_TINT_XY(0xA0, 0);
        quad->xy2 = func_801A2260_EFFECT_TINT_XY(0, 0x78);
        quad->xy3 = func_801A2260_EFFECT_TINT_XY(0xA0, 0x78);
        AddPrim(ot, quad);
        quad++;
        quad->rgb = *(u32 *)&script->tint;
        setlen(quad, 5);
        setcode(quad, func_801A2260_EFFECT_TINT_CODE);
        quad->xy0 = func_801A2260_EFFECT_TINT_XY(0xA0, 0);
        quad->xy1 = func_801A2260_EFFECT_TINT_XY(0x140, 0);
        quad->xy2 = func_801A2260_EFFECT_TINT_XY(0xA0, 0x78);
        quad->xy3 = func_801A2260_EFFECT_TINT_XY(0x140, 0x78);
        AddPrim(ot, quad);
        quad++;
        quad->rgb = *(u32 *)&script->tint;
        setlen(quad, 5);
        setcode(quad, func_801A2260_EFFECT_TINT_CODE);
        quad->xy0 = func_801A2260_EFFECT_TINT_XY(0, 0x78);
        quad->xy1 = func_801A2260_EFFECT_TINT_XY(0xA0, 0x78);
        quad->xy2 = func_801A2260_EFFECT_TINT_XY(0, 0xF0);
        quad->xy3 = func_801A2260_EFFECT_TINT_XY(0xA0, 0xF0);
        AddPrim(ot, quad);
        quad++;
        quad->rgb = *(u32 *)&script->tint;
        setlen(quad, 5);
        setcode(quad, func_801A2260_EFFECT_TINT_CODE);
        quad->xy0 = func_801A2260_EFFECT_TINT_XY(0xA0, 0x78);
        quad->xy1 = func_801A2260_EFFECT_TINT_XY(0x140, 0x78);
        quad->xy2 = func_801A2260_EFFECT_TINT_XY(0xA0, 0xF0);
        quad->xy3 = func_801A2260_EFFECT_TINT_XY(0x140, 0xF0);
        AddPrim(ot, quad);
        quad++;
        mode = (DR_MODE *)quad;
        SetDrawMode(mode, 0, 0, GetTPage(0, 1, 0x280, 0) & 0xFFFF, 0);
        AddPrim(ot, mode);
        D_800FA5F0 = (s32)(mode + 1);
    }
}

void func_801A251C(void) {
}

extern char func_801A2218__t801AF148[] __asm__("func_801A2218");
extern char func_801A2260__t801AF148[] __asm__("func_801A2260");
extern char func_801A251C__t801AF148[] __asm__("func_801A251C");
void *const D_801AF148__tbl[] __asm__("D_801AF148") = {
    &func_801A2218__t801AF148, &func_801A2260__t801AF148, &func_801A251C__t801AF148,
};
typedef void (*func_801A2524_OpFn)(u8 *);
typedef struct { func_801A2524_OpFn f0, f1, f2; } func_801A2524_OpTable;
extern func_801A2524_OpTable D_801AF148;
extern s32 D_801D89BC;

s32 func_801A2524(u8 *arg0) {
    func_801A2524_OpTable t = D_801AF148;

    ((func_801A2524_OpFn *)&t)[arg0[0x29]](arg0);
    if (D_801D89BC == 0) {
        (*(u16 *)(arg0 + 0x3C))++;
    }
    (*(u16 *)(arg0 + 0x24))++;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (arg0[0x28] == 0) {
            func_801A134C(arg0);
            return 2;
        }
    }
    return 0;
}

typedef struct { u8 r, g, b, op; } func_801A25E8_func_801A2120_TintStep;
typedef struct {
    u8 pad000[0x24]; s16 frame; u16 flags; u8 wait; u8 pad029[0x30 - 0x29];
    func_801A25E8_func_801A2120_TintStep tint; func_801A25E8_func_801A2120_TintStep *steps;
    u8 pad038[0x3A - 0x38]; s16 step;
} func_801A25E8_func_801A2120_TintScript;
typedef struct { u32 tag, rgb, xy0, xy1, xy2, xy3; } func_801A25E8_func_801A2120_TintQuad;
#define func_801A25E8_EFFECT_TINT_XY(x, y) ((x) | ((y) << 16))
#define func_801A25E8_EFFECT_TINT_CODE 0x2A

extern void func_801A25E8__clone(func_801A25E8_func_801A2120_TintScript *script) __asm__("func_801A25E8");
void func_801A25E8__clone(func_801A25E8_func_801A2120_TintScript *script) {
    func_801A25E8_func_801A2120_TintStep *steps = script->steps;
    func_801A25E8_func_801A2120_TintStep step = steps[script->step];
    s32 draw = 1;

    if (step.op == 0xFF) {
        script->flags |= 1;
        draw = 0;
    } else if (step.op == 0xFE) {
        if (script->frame >= step.b && D_801D89BC == 0) {
            script->step++;
            script->tint = steps[script->step];
        }
    } else {
        script->tint = steps[script->step];
        if (D_801D89BC == 0) {
            script->step++;
        }
    }
    if (draw == 1) {
        u32 *ot = &D_800FA5E8->frontOT[2];
        func_801A25E8_func_801A2120_TintQuad *quad = (func_801A25E8_func_801A2120_TintQuad *)D_800FA5F0;
        DR_MODE *mode;

        quad->rgb = *(u32 *)&script->tint;
        setlen(quad, 5);
        setcode(quad, func_801A25E8_EFFECT_TINT_CODE);
        quad->xy0 = func_801A25E8_EFFECT_TINT_XY(0, 0);
        quad->xy1 = func_801A25E8_EFFECT_TINT_XY(0xA0, 0);
        quad->xy2 = func_801A25E8_EFFECT_TINT_XY(0, 0x78);
        quad->xy3 = func_801A25E8_EFFECT_TINT_XY(0xA0, 0x78);
        AddPrim(ot, quad);
        quad++;
        quad->rgb = *(u32 *)&script->tint;
        setlen(quad, 5);
        setcode(quad, func_801A25E8_EFFECT_TINT_CODE);
        quad->xy0 = func_801A25E8_EFFECT_TINT_XY(0xA0, 0);
        quad->xy1 = func_801A25E8_EFFECT_TINT_XY(0x140, 0);
        quad->xy2 = func_801A25E8_EFFECT_TINT_XY(0xA0, 0x78);
        quad->xy3 = func_801A25E8_EFFECT_TINT_XY(0x140, 0x78);
        AddPrim(ot, quad);
        quad++;
        quad->rgb = *(u32 *)&script->tint;
        setlen(quad, 5);
        setcode(quad, func_801A25E8_EFFECT_TINT_CODE);
        quad->xy0 = func_801A25E8_EFFECT_TINT_XY(0, 0x78);
        quad->xy1 = func_801A25E8_EFFECT_TINT_XY(0xA0, 0x78);
        quad->xy2 = func_801A25E8_EFFECT_TINT_XY(0, 0xF0);
        quad->xy3 = func_801A25E8_EFFECT_TINT_XY(0xA0, 0xF0);
        AddPrim(ot, quad);
        quad++;
        quad->rgb = *(u32 *)&script->tint;
        setlen(quad, 5);
        setcode(quad, func_801A25E8_EFFECT_TINT_CODE);
        quad->xy0 = func_801A25E8_EFFECT_TINT_XY(0xA0, 0x78);
        quad->xy1 = func_801A25E8_EFFECT_TINT_XY(0x140, 0x78);
        quad->xy2 = func_801A25E8_EFFECT_TINT_XY(0xA0, 0xF0);
        quad->xy3 = func_801A25E8_EFFECT_TINT_XY(0x140, 0xF0);
        AddPrim(ot, quad);
        quad++;
        mode = (DR_MODE *)quad;
        SetDrawMode(mode, 0, 0, GetTPage(0, 1, 0x280, 0) & 0xFFFF, 0);
        AddPrim(ot, mode);
        D_800FA5F0 = (s32)(mode + 1);
    }
}

void func_801A28A4(u8 *a0) {
    extern void func_801A25E8(void);
    u16 v = *(u16 *)(a0 + 0x38) - 1;
    *(u16 *)(a0 + 0x38) = v;
    if ((s16)v <= 0) {
        u8 c;
        *(u16 *)(a0 + 0x38) = 0;
        func_801A25E8();
        c = a0[0x29];
        a0[0x29] = c + 1;
    }
}

s32 func_801A25E8();                                  /* extern */

void func_801A28FC(void) {
    func_801A25E8();
}

void func_801A291C(void) {
}

extern char func_801A28A4__t801AF154[] __asm__("func_801A28A4");
extern char func_801A28FC__t801AF154[] __asm__("func_801A28FC");
extern char func_801A291C__t801AF154[] __asm__("func_801A291C");
void *const D_801AF154__tbl[] __asm__("D_801AF154") = {
    &func_801A28A4__t801AF154, &func_801A28FC__t801AF154, &func_801A291C__t801AF154,
};

typedef void (*func_801A2924_OpFn)(u8 *);
typedef struct { func_801A2924_OpFn f0, f1, f2; } func_801A2924_OpTable;
extern func_801A2924_OpTable D_801AF154;
extern s32 D_801D89BC;

s32 func_801A2924(u8 *arg0) {
    func_801A2924_OpTable t = D_801AF154;

    ((func_801A2924_OpFn *)&t)[arg0[0x29]](arg0);
    if (D_801D89BC == 0) {
        (*(u16 *)(arg0 + 0x3C))++;
    }
    (*(u16 *)(arg0 + 0x24))++;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (arg0[0x28] == 0) {
            func_801A134C(arg0);
            return 2;
        }
    }
    return 0;
}

#define UVB_EMIT_TRI func_801A29E8
#define UVB_EMIT_QUAD func_801A2CD0
#include "psxsdk/libgpu.h"
#include "psxsdk/inline_c.h"

#define UVB_EMIT_SEMITRANS 0x1
#define UVB_EMIT_OPAQUE 0x4
#define UVB_EMIT_TWO_SIDED 0x10
#define UVB_EMIT_DEPTH_CUE 0x40
#define UVB_CLIP_X0 0x1
#define UVB_CLIP_X1 0x2
#define UVB_CLIP_X2 0x4
#define UVB_CLIP_X3 0x8
#define UVB_CLIP_Y0 0x10
#define UVB_CLIP_Y1 0x20
#define UVB_CLIP_Y2 0x40
#define UVB_CLIP_Y3 0x80
#define UVB_CLIP_TRIX (UVB_CLIP_X0 | UVB_CLIP_X1 | UVB_CLIP_X2)
#define UVB_CLIP_TRIY (UVB_CLIP_Y0 | UVB_CLIP_Y1 | UVB_CLIP_Y2)
#define UVB_CLIP_QUADX (UVB_CLIP_TRIX | UVB_CLIP_X3)
#define UVB_CLIP_QUADY (UVB_CLIP_TRIY | UVB_CLIP_Y3)
#define UVB_EMIT_CLIP_X 0x141
#define UVB_EMIT_CLIP_Y 0xD9
#define UVB_GTE_OUT_OF_RANGE ((1 << 18) | (1 << 17))

typedef struct {
    /* 0x00 */ s32 *stream;
    /* 0x04 */ u32 *verts;
    /* 0x08 */ u8 r;
    /* 0x09 */ u8 g;
    /* 0x0A */ u8 b;
    /* 0x0B */ u8 pad00B[0xC - 0xB];
    /* 0x0C */ s32 depth;
    /* 0x10 */ s32 unk010;
    /* 0x14 */ u32 flags;
    /* 0x18 */ u8 pad018[0x2C - 0x18];
    /* 0x2C */ s32 *cursor;
    /* 0x30 */ s32 nclip;
    /* 0x34 */ u8 pad034[0x38 - 0x34];
    /* 0x38 */ s32 otz;
    /* 0x3C */ u32 gteFlag;
} UvbBuild; /* 0x40 */

typedef struct {
    /* 0x00 */ u32 colour;
    /* 0x04 */ u16 idx0;
    /* 0x06 */ u16 idx1;
    /* 0x08 */ u16 idx2;
    /* 0x0A */ u8 pad00A[0xC - 0xA];
} UvbTriIn; /* 0xC */

typedef struct {
    /* 0x00 */ u32 tag;
    /* 0x04 */ u32 rgb;
    /* 0x08 */ u16 x0, y0, x1, y1, x2, y2;
} UvbTri; /* 0x14 */

typedef struct {
    /* 0x00 */ u32 colour;
    /* 0x04 */ u16 idx0, idx1, idx2, idx3;
} UvbQuadIn; /* 0xC */

typedef struct {
    /* 0x00 */ u32 tag;
    /* 0x04 */ u32 rgb;
    /* 0x08 */ u16 x0, y0, x1, y1, x2, y2, x3, y3;
} UvbQuad; /* 0x18 */

/** Project flat triangles, clip them, and link survivors into the OT. */
UvbTri *UVB_EMIT_TRI(UvbBuild *s, u32 *ot, s32 otShift, UvbTri *poly) {
    UvbTriIn *tri;
    UvbTri *prim;
    s32 *cursor;
    s32 *next;
    u32 *verts;
    u32 colour;
    s32 count;
    s32 reject;
    s32 i;

    i = 0;
    prim = poly;
    cursor = s->cursor;
    verts = s->verts;
    count = cursor[0];
    next = cursor + 1;
    s->cursor = next;
    tri = (UvbTriIn *)next;
    if (count > 0) {
        do {
            do {
                gte_ldv3(&verts[tri->idx0], &verts[tri->idx1], &verts[tri->idx2]);
            } while (0);
            gte_rtpt();
            setlen(prim, 4);
            colour = tri->colour;
            prim->rgb = colour;
            if (s->flags & UVB_EMIT_SEMITRANS) {
                prim->rgb = colour | EFFECT_PRIM_CODE(2);
            }
            if (s->flags & UVB_EMIT_OPAQUE) {
                prim->rgb &= ~EFFECT_PRIM_CODE(2);
            }
            gte_stflg(&s->gteFlag);
            if (!(s->gteFlag & UVB_GTE_OUT_OF_RANGE)) {
                gte_nclip();
                reject = 0;
                gte_stopz(&s->nclip);
                if (s->nclip >= 0 || (s->flags & UVB_EMIT_TWO_SIDED)) {
                    gte_stsxy3(&prim->x0, &prim->x1, &prim->x2);
                    gte_avsz3();
                    if (prim->x0 >= UVB_EMIT_CLIP_X) {
                        reject = UVB_CLIP_X0;
                    }
                    if (prim->x1 >= UVB_EMIT_CLIP_X) {
                        reject |= UVB_CLIP_X1;
                    }
                    if (prim->x2 >= UVB_EMIT_CLIP_X) {
                        reject |= UVB_CLIP_X2;
                    }
                    if (prim->y0 >= UVB_EMIT_CLIP_Y) {
                        reject |= UVB_CLIP_Y0;
                    }
                    if (prim->y1 >= UVB_EMIT_CLIP_Y) {
                        reject |= UVB_CLIP_Y1;
                    }
                    if (prim->y2 >= UVB_EMIT_CLIP_Y) {
                        reject |= UVB_CLIP_Y2;
                    }
                    if ((reject & UVB_CLIP_TRIX) != UVB_CLIP_TRIX &&
                        (reject & UVB_CLIP_TRIY) != UVB_CLIP_TRIY) {
                        gte_stotz(&s->otz);
                        if (s->flags & UVB_EMIT_DEPTH_CUE) {
                            gte_ldrgb(&prim->rgb);
                            gte_lddp(s->depth);
                            gte_dpcs();
                            gte_strgb(&prim->rgb);
                        }
                        s->otz += s->unk010;
                        if (s->otz < 0) {
                            s->otz = 0;
                        }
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
    return prim;
}

/** Project flat quads, clip them, and link survivors into the OT. */
UvbQuad *UVB_EMIT_QUAD(UvbBuild *s, u32 *ot, s32 otShift, UvbQuad *poly) {
    UvbQuadIn *quad;
    UvbQuad *prim;
    s32 *cursor;
    s32 *next;
    u32 *verts;
    u32 colour;
    s32 count;
    s32 reject;
    s32 i;

    i = 0;
    prim = poly;
    cursor = s->cursor;
    verts = s->verts;
    count = cursor[0];
    next = cursor + 1;
    s->cursor = next;
    quad = (UvbQuadIn *)next;
    if (count > 0) {
        do {
            gte_ldv3(&verts[quad->idx0], &verts[quad->idx1], &verts[quad->idx2]);
            gte_rtpt();
            setlen(prim, 5);
            colour = quad->colour;
            prim->rgb = colour;
            if (s->flags & UVB_EMIT_SEMITRANS) {
                prim->rgb = colour | EFFECT_PRIM_CODE(2);
            }
            if (s->flags & UVB_EMIT_OPAQUE) {
                prim->rgb &= ~EFFECT_PRIM_CODE(2);
            }
            gte_stflg(&s->gteFlag);
            if (!(s->gteFlag & UVB_GTE_OUT_OF_RANGE)) {
                gte_nclip();
                reject = 0;
                gte_stopz(&s->nclip);
                if (s->nclip >= 0 || (s->flags & UVB_EMIT_TWO_SIDED)) {
                    gte_stsxy3(&prim->x0, &prim->x1, &prim->x2);
                    gte_ldv0(&verts[quad->idx3]);
                    gte_rtps();
                    if (prim->x0 >= UVB_EMIT_CLIP_X) {
                        reject = UVB_CLIP_X0;
                    }
                    if (prim->x1 >= UVB_EMIT_CLIP_X) {
                        reject |= UVB_CLIP_X1;
                    }
                    if (prim->x2 >= UVB_EMIT_CLIP_X) {
                        reject |= UVB_CLIP_X2;
                    }
                    if (prim->y0 >= UVB_EMIT_CLIP_Y) {
                        reject |= UVB_CLIP_Y0;
                    }
                    if (prim->y1 >= UVB_EMIT_CLIP_Y) {
                        reject |= UVB_CLIP_Y1;
                    }
                    if (prim->y2 >= UVB_EMIT_CLIP_Y) {
                        reject |= UVB_CLIP_Y2;
                    }
                    gte_stsxy(&prim->x3);
                    gte_avsz4();
                    if (prim->x3 >= UVB_EMIT_CLIP_X) {
                        reject |= UVB_CLIP_X3;
                    }
                    if (prim->y3 >= UVB_EMIT_CLIP_Y) {
                        reject |= UVB_CLIP_Y3;
                    }
                    if ((reject & UVB_CLIP_QUADX) != UVB_CLIP_QUADX &&
                        (reject & UVB_CLIP_QUADY) != UVB_CLIP_QUADY) {
                        gte_stotz(&s->otz);
                        if (s->flags & UVB_EMIT_DEPTH_CUE) {
                            gte_ldrgb(&prim->rgb);
                            gte_lddp(s->depth);
                            gte_dpcs();
                            gte_strgb(&prim->rgb);
                        }
                        s->otz += s->unk010;
                        if (s->otz < 0) {
                            s->otz = 0;
                        }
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
    return prim;
}
#undef UVB_EMIT_QUAD
#undef UVB_EMIT_TRI

__asm__(".globl func_801A3010\nfunc_801A3010:\n\t.word 0x27BDFFF0\n\t.word 0x00805021\n\t.word 0xAFB00000\n\t.word 0x00A08021\n\t.word 0xAFB10004\n\t.word 0x00C08821\n\t.word 0x00002821\n\t.word 0xAFB20008\n\t.word 0x8D43002C\n\t.word 0x8D580004\n\t.word 0x24620004\n\t.word 0x8C660000\n\t.word 0x0040C821\n\t.word 0x18C0014A\n\t.word 0xAD59002C\n\t.word 0x3C0D00FF\n\t.word 0x35ADFFFF\n\t.word 0x3C0FFF00\n\t.word 0x246E000C\n\t.word 0x00E04821\n\t.L801A3060:\n\t.word 0x95C4FFFC\n\t.word 0x95C3FFFE\n\t.word 0x95C20000\n\t.word 0x00042080\n\t.word 0x03042021\n\t.word 0x00031880\n\t.word 0x03031821\n\t.word 0x00021080\n\t.word 0x03021021\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x24020007\n\t.word 0xA1220003\n\t.word 0x8F230000\n\t.word 0x00000000\n\t.word 0xAD230004\n\t.word 0x8D420014\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x10400003\n\t.word 0x3C020200\n\t.word 0x00621025\n\t.word 0xAD220004\n\t.L801A30D8:\n\t.word 0x8D420014\n\t.word 0x00000000\n\t.word 0x30420004\n\t.word 0x10400005\n\t.word 0x3C03FDFF\n\t.word 0x8D220004\n\t.word 0x3463FFFF\n\t.word 0x00431024\n\t.word 0xAD220004\n\t.L801A30FC:\n\t.word 0x8DC20004\n\t.word 0x00000000\n\t.word 0xAD22000C\n\t.word 0x8DC20008\n\t.word 0x00000000\n\t.word 0xAD220014\n\t.word 0x95C20002\n\t.word 0x00000000\n\t.word 0xAD22001C\n\t.word 0x2542003C\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8D42003C\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x14400107\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x00004021\n\t.word 0x25420030\n\t.word 0xE8580000\n\t.word 0x8D420030\n\t.word 0x00000000\n\t.word 0x04410006\n\t.word 0x24E40008\n\t.word 0x8D420014\n\t.word 0x00000000\n\t.word 0x30420010\n\t.word 0x104000F8\n\t.word 0x00000000\n\t.L801A3180:\n\t.word 0x24E30010\n\t.word 0x24E20018\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B58002D\n\t.word 0x95220008\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x24080001\n\t.L801A31B8:\n\t.word 0x95220010\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080002\n\t.L801A31D0:\n\t.word 0x95220018\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080004\n\t.L801A31E8:\n\t.word 0x9522000A\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080010\n\t.L801A3200:\n\t.word 0x95220012\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080020\n\t.L801A3218:\n\t.word 0x9522001A\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400003\n\t.word 0x31030007\n\t.word 0x35080040\n\t.word 0x31030007\n\t.L801A3234:\n\t.word 0x24020007\n\t.word 0x106200C8\n\t.word 0x31030070\n\t.word 0x24020070\n\t.word 0x106200C5\n\t.word 0x25420038\n\t.word 0xE8470000\n\t.word 0x8D420014\n\t.word 0x00000000\n\t.word 0x30420040\n\t.word 0x10400009\n\t.word 0x24E20004\n\t.word 0xC8460000\n\t.word 0x8D52000C\n\t.word 0x00000000\n\t.word 0x48924000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A780010\n\t.word 0xE8560000\n\t.L801A3284:\n\t.word 0x8D430038\n\t.word 0x8D420010\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0x04610002\n\t.word 0xAD430038\n\t.word 0xAD400038\n\t.L801A32A0:\n\t.word 0x8D420038\n\t.word 0x9543001A\n\t.word 0x95440018\n\t.word 0x02221007\n\t.word 0x00021080\n\t.word 0x00641825\n\t.word 0x1060009B\n\t.word 0x02025821\n\t.word 0x1080001D\n\t.word 0x00000000\n\t.word 0x9123000C\n\t.word 0x95420018\n\t.word 0x9124001C\n\t.word 0x00624021\n\t.word 0x91230014\n\t.word 0x00822021\n\t.word 0x00621821\n\t.word 0x01031025\n\t.word 0x00441025\n\t.word 0x28420100\n\t.word 0x1440000E\n\t.word 0x00000000\n\t.word 0x91420028\n\t.word 0x00000000\n\t.word 0x01021023\n\t.word 0xA122000C\n\t.word 0x91420028\n\t.word 0x00000000\n\t.word 0x00621023\n\t.word 0xA1220014\n\t.word 0x91420028\n\t.word 0x00000000\n\t.word 0x00821023\n\t.word 0x08068CCE\n\t.word 0xA122001C\n\t.L801A332C:\n\t.word 0xA128000C\n\t.word 0xA1230014\n\t.word 0xA124001C\n\t.L801A3338:\n\t.word 0x9542001A\n\t.word 0x00000000\n\t.word 0x1040001C\n\t.word 0x00000000\n\t.word 0x9123000D\n\t.word 0x9124001D\n\t.word 0x00624021\n\t.word 0x91230015\n\t.word 0x00822021\n\t.word 0x00621821\n\t.word 0x01031025\n\t.word 0x00441025\n\t.word 0x28420100\n\t.word 0x1440000E\n\t.word 0x00000000\n\t.word 0x9142002A\n\t.word 0x00000000\n\t.word 0x01021023\n\t.word 0xA122000D\n\t.word 0x9142002A\n\t.word 0x00000000\n\t.word 0x00621023\n\t.word 0xA1220015\n\t.word 0x9142002A\n\t.word 0x00000000\n\t.word 0x00821023\n\t.word 0x08068CED\n\t.word 0xA122001D\n\t.L801A33A8:\n\t.word 0xA128000D\n\t.word 0xA1230015\n\t.word 0xA124001D\n\t.L801A33B4:\n\t.word 0x24E70020\n\t.word 0x00E04021\n\t.word 0x01206021\n\t.word 0x2529002C\n\t.word 0x24020002\n\t.word 0xA1020003\n\t.word 0x2542001C\n\t.word 0x10400016\n\t.word 0x24E7000C\n\t.word 0x3C03E200\n\t.word 0x9144001E\n\t.word 0x9142001C\n\t.word 0x000420C2\n\t.word 0x000423C0\n\t.word 0x000210C2\n\t.word 0x00021280\n\t.word 0x00431025\n\t.word 0x00822025\n\t.word 0x85430022\n\t.word 0x85420020\n\t.word 0x00031823\n\t.word 0x00031880\n\t.word 0x306303E0\n\t.word 0x00832025\n\t.word 0x00021023\n\t.word 0x304200FF\n\t.word 0x000210C3\n\t.word 0x00822025\n\t.word 0x08068D0C\n\t.word 0xAD040004\n\t.L801A342C:\n\t.word 0xAD000004\n\t.L801A3430:\n\t.word 0x8D030000\n\t.word 0x2529000C\n\t.word 0xAD000008\n\t.word 0x8D620000\n\t.word 0x006F1824\n\t.word 0x004D1024\n\t.word 0x00621825\n\t.word 0x010D1024\n\t.word 0xAD030000\n\t.word 0x00E04021\n\t.word 0x8D630000\n\t.word 0x00000000\n\t.word 0x006F1824\n\t.word 0x00621825\n\t.word 0xAD630000\n\t.word 0x8D820000\n\t.word 0x006D1824\n\t.word 0x004F1024\n\t.word 0x00431025\n\t.word 0xAD820000\n\t.word 0x8D630000\n\t.word 0x018D1024\n\t.word 0x006F1824\n\t.word 0x00621825\n\t.word 0x24020002\n\t.word 0xAD630000\n\t.word 0xA1020003\n\t.word 0x25420024\n\t.word 0x10400016\n\t.word 0x24E7000C\n\t.word 0x3C03E200\n\t.word 0x91440026\n\t.word 0x91420024\n\t.word 0x000420C2\n\t.word 0x000423C0\n\t.word 0x000210C2\n\t.word 0x00021280\n\t.word 0x00431025\n\t.word 0x00822025\n\t.word 0x8543002A\n\t.word 0x85420028\n\t.word 0x00031823\n\t.word 0x00031880\n\t.word 0x306303E0\n\t.word 0x00832025\n\t.word 0x00021023\n\t.word 0x304200FF\n\t.word 0x000210C3\n\t.word 0x00822025\n\t.word 0x08068D40\n\t.word 0xAD040004\n\t.L801A34FC:\n\t.word 0xAD000004\n\t.L801A3500:\n\t.word 0x8D030000\n\t.word 0xAD000008\n\t.word 0x8D620000\n\t.word 0x006F1824\n\t.word 0x004D1024\n\t.word 0x00621825\n\t.word 0xAD030000\n\t.word 0x8D620000\n\t.word 0x08068D54\n\t.word 0x010D1824\n\t.L801A3528:\n\t.word 0x25290020\n\t.word 0x8CE30000\n\t.word 0x8D620000\n\t.word 0x006F1824\n\t.word 0x004D1024\n\t.word 0x00621825\n\t.word 0xACE30000\n\t.word 0x00ED1824\n\t.word 0x8D620000\n\t.word 0x24E70020\n\t.L801A3550:\n\t.word 0x004F1024\n\t.word 0x00431025\n\t.word 0xAD620000\n\t.L801A355C:\n\t.word 0x24A50001\n\t.word 0x25CE0014\n\t.word 0x00A6102A\n\t.word 0x1440FEBD\n\t.word 0x27390014\n\t.L801A3570:\n\t.word 0xAD59002C\n\t.word 0x00E01021\n\t.word 0x8FB20008\n\t.word 0x8FB10004\n\t.word 0x8FB00000\n\t.word 0x27BD0010\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x580 */

__asm__(".globl func_801A3590\nfunc_801A3590:\n\t.word 0x27BDFFF0\n\t.word 0x00805821\n\t.word 0xAFB00000\n\t.word 0x00A08021\n\t.word 0xAFB10004\n\t.word 0x00C08821\n\t.word 0x00002821\n\t.word 0xAFB20008\n\t.word 0x8D63002C\n\t.word 0x8D780004\n\t.word 0x24620004\n\t.word 0x8C660000\n\t.word 0x0040C821\n\t.word 0x18C00172\n\t.word 0xAD79002C\n\t.word 0x3C0D00FF\n\t.word 0x35ADFFFF\n\t.word 0x3C0FFF00\n\t.word 0x246E000E\n\t.word 0x00E04821\n\t.L801A35E0:\n\t.word 0x95C4FFFA\n\t.word 0x95C3FFFC\n\t.word 0x95C2FFFE\n\t.word 0x00042080\n\t.word 0x03042021\n\t.word 0x00031880\n\t.word 0x03031821\n\t.word 0x00021080\n\t.word 0x03021021\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x24020009\n\t.word 0xA1220003\n\t.word 0x8F230000\n\t.word 0x00000000\n\t.word 0xAD230004\n\t.word 0x8D620014\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x10400003\n\t.word 0x3C020200\n\t.word 0x00621025\n\t.word 0xAD220004\n\t.L801A3658:\n\t.word 0x8D620014\n\t.word 0x00000000\n\t.word 0x30420004\n\t.word 0x10400005\n\t.word 0x3C03FDFF\n\t.word 0x8D220004\n\t.word 0x3463FFFF\n\t.word 0x00431024\n\t.word 0xAD220004\n\t.L801A367C:\n\t.word 0x8DC20002\n\t.word 0x00000000\n\t.word 0xAD22000C\n\t.word 0x8DC20006\n\t.word 0x00000000\n\t.word 0xAD220014\n\t.word 0x8DC2000A\n\t.word 0x00000000\n\t.word 0xAD22001C\n\t.word 0x00021402\n\t.word 0xAD220024\n\t.word 0x2562003C\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8D62003C\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x1440012D\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x00004021\n\t.word 0x25620030\n\t.word 0xE8580000\n\t.word 0x8D620030\n\t.word 0x00000000\n\t.word 0x04410006\n\t.word 0x24E40008\n\t.word 0x8D620014\n\t.word 0x00000000\n\t.word 0x30420010\n\t.word 0x1040011E\n\t.word 0x00000000\n\t.L801A3708:\n\t.word 0x24E30010\n\t.word 0x24E20018\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x95C20000\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x03021021\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x95220008\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x24080001\n\t.L801A3758:\n\t.word 0x95220010\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080002\n\t.L801A3770:\n\t.word 0x95220018\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080004\n\t.L801A3788:\n\t.word 0x9522000A\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080010\n\t.L801A37A0:\n\t.word 0x95220012\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080020\n\t.L801A37B8:\n\t.word 0x9522001A\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x24E20020\n\t.word 0x35080040\n\t.L801A37D0:\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B68002E\n\t.word 0x95220020\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080008\n\t.L801A37F8:\n\t.word 0x95220022\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400003\n\t.word 0x3103000F\n\t.word 0x35080080\n\t.word 0x3103000F\n\t.L801A3814:\n\t.word 0x2402000F\n\t.word 0x106200D8\n\t.word 0x310300F0\n\t.word 0x240200F0\n\t.word 0x106200D5\n\t.word 0x25620038\n\t.word 0xE8470000\n\t.word 0x8D620014\n\t.word 0x00000000\n\t.word 0x30420040\n\t.word 0x10400009\n\t.word 0x24E20004\n\t.word 0xC8460000\n\t.word 0x8D72000C\n\t.word 0x00000000\n\t.word 0x48924000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A780010\n\t.word 0xE8560000\n\t.L801A3864:\n\t.word 0x8D630038\n\t.word 0x8D620010\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0x04610002\n\t.word 0xAD630038\n\t.word 0xAD600038\n\t.L801A3880:\n\t.word 0x8D620038\n\t.word 0x9563001A\n\t.word 0x95640018\n\t.word 0x02221007\n\t.word 0x00021080\n\t.word 0x00641825\n\t.word 0x106000AB\n\t.word 0x02026021\n\t.word 0x10800025\n\t.word 0x00000000\n\t.word 0x9124000C\n\t.word 0x95620018\n\t.word 0x91230014\n\t.word 0x00824021\n\t.word 0x00625021\n\t.word 0x9123001C\n\t.word 0x91240024\n\t.word 0x00621821\n\t.word 0x00822021\n\t.word 0x010A1025\n\t.word 0x00431025\n\t.word 0x00441025\n\t.word 0x28420100\n\t.word 0x14400012\n\t.word 0x00000000\n\t.word 0x91620028\n\t.word 0x00000000\n\t.word 0x01021023\n\t.word 0xA122000C\n\t.word 0x91620028\n\t.word 0x00000000\n\t.word 0x01421023\n\t.word 0xA1220014\n\t.word 0x91620028\n\t.word 0x00000000\n\t.word 0x00621023\n\t.word 0xA122001C\n\t.word 0x91620028\n\t.word 0x00000000\n\t.word 0x00821023\n\t.word 0x08068E4E\n\t.word 0xA1220024\n\t.L801A3928:\n\t.word 0xA128000C\n\t.word 0xA12A0014\n\t.word 0xA123001C\n\t.word 0xA1240024\n\t.L801A3938:\n\t.word 0x9562001A\n\t.word 0x00000000\n\t.word 0x10400024\n\t.word 0x00000000\n\t.word 0x9124000D\n\t.word 0x91230015\n\t.word 0x00824021\n\t.word 0x00625021\n\t.word 0x9123001D\n\t.word 0x91240025\n\t.word 0x00621821\n\t.word 0x00822021\n\t.word 0x010A1025\n\t.word 0x00431025\n\t.word 0x00441025\n\t.word 0x28420100\n\t.word 0x14400012\n\t.word 0x00000000\n\t.word 0x9162002A\n\t.word 0x00000000\n\t.word 0x01021023\n\t.word 0xA122000D\n\t.word 0x9162002A\n\t.word 0x00000000\n\t.word 0x01421023\n\t.word 0xA1220015\n\t.word 0x9162002A\n\t.word 0x00000000\n\t.word 0x00621023\n\t.word 0xA122001D\n\t.word 0x9162002A\n\t.word 0x00000000\n\t.word 0x00821023\n\t.word 0x08068E75\n\t.word 0xA1220025\n\t.L801A39C4:\n\t.word 0xA128000D\n\t.word 0xA12A0015\n\t.word 0xA123001D\n\t.word 0xA1240025\n\t.L801A39D4:\n\t.word 0x24E70028\n\t.word 0x00E04021\n\t.word 0x01205021\n\t.word 0x25290034\n\t.word 0x24020002\n\t.word 0xA1020003\n\t.word 0x2562001C\n\t.word 0x10400016\n\t.word 0x24E7000C\n\t.word 0x3C03E200\n\t.word 0x9164001E\n\t.word 0x9162001C\n\t.word 0x000420C2\n\t.word 0x000423C0\n\t.word 0x000210C2\n\t.word 0x00021280\n\t.word 0x00431025\n\t.word 0x00822025\n\t.word 0x85630022\n\t.word 0x85620020\n\t.word 0x00031823\n\t.word 0x00031880\n\t.word 0x306303E0\n\t.word 0x00832025\n\t.word 0x00021023\n\t.word 0x304200FF\n\t.word 0x000210C3\n\t.word 0x00822025\n\t.word 0x08068E94\n\t.word 0xAD040004\n\t.L801A3A4C:\n\t.word 0xAD000004\n\t.L801A3A50:\n\t.word 0x8D030000\n\t.word 0x2529000C\n\t.word 0xAD000008\n\t.word 0x8D820000\n\t.word 0x006F1824\n\t.word 0x004D1024\n\t.word 0x00621825\n\t.word 0x010D1024\n\t.word 0xAD030000\n\t.word 0x00E04021\n\t.word 0x8D830000\n\t.word 0x00000000\n\t.word 0x006F1824\n\t.word 0x00621825\n\t.word 0xAD830000\n\t.word 0x8D420000\n\t.word 0x006D1824\n\t.word 0x004F1024\n\t.word 0x00431025\n\t.word 0xAD420000\n\t.word 0x8D830000\n\t.word 0x014D1024\n\t.word 0x006F1824\n\t.word 0x00621825\n\t.word 0x24020002\n\t.word 0xAD830000\n\t.word 0xA1020003\n\t.word 0x25620024\n\t.word 0x10400016\n\t.word 0x24E7000C\n\t.word 0x3C03E200\n\t.word 0x91640026\n\t.word 0x91620024\n\t.word 0x000420C2\n\t.word 0x000423C0\n\t.word 0x000210C2\n\t.word 0x00021280\n\t.word 0x00431025\n\t.word 0x00822025\n\t.word 0x8563002A\n\t.word 0x85620028\n\t.word 0x00031823\n\t.word 0x00031880\n\t.word 0x306303E0\n\t.word 0x00832025\n\t.word 0x00021023\n\t.word 0x304200FF\n\t.word 0x000210C3\n\t.word 0x00822025\n\t.word 0x08068EC8\n\t.word 0xAD040004\n\t.L801A3B1C:\n\t.word 0xAD000004\n\t.L801A3B20:\n\t.word 0x8D030000\n\t.word 0xAD000008\n\t.word 0x8D820000\n\t.word 0x006F1824\n\t.word 0x004D1024\n\t.word 0x00621825\n\t.word 0xAD030000\n\t.word 0x8D820000\n\t.word 0x08068EDC\n\t.word 0x010D1824\n\t.L801A3B48:\n\t.word 0x25290028\n\t.word 0x8CE30000\n\t.word 0x8D820000\n\t.word 0x006F1824\n\t.word 0x004D1024\n\t.word 0x00621825\n\t.word 0xACE30000\n\t.word 0x00ED1824\n\t.word 0x8D820000\n\t.word 0x24E70028\n\t.L801A3B70:\n\t.word 0x004F1024\n\t.word 0x00431025\n\t.word 0xAD820000\n\t.L801A3B7C:\n\t.word 0x24A50001\n\t.word 0x25CE0018\n\t.word 0x00A6102A\n\t.word 0x1440FE95\n\t.word 0x27390018\n\t.L801A3B90:\n\t.word 0xAD79002C\n\t.word 0x00E01021\n\t.word 0x8FB20008\n\t.word 0x8FB10004\n\t.word 0x8FB00000\n\t.word 0x27BD0010\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x620 */

#define UVB_EMIT_G_SEMITRANS 0x2
#define UVB_EMIT_G_OPAQUE 0x8
#define UVB_EMIT_G_TWO_SIDED 0x20
#define UVB_EMIT_G_DEPTH_CUE 0x80

typedef struct {
    /* 0x00 */ u32 colour0;
    /* 0x04 */ u16 idx0;
    /* 0x06 */ u16 idx1;
    /* 0x08 */ u16 idx2;
    /* 0x0A */ u8 pad00A[0xC - 0xA];
    /* 0x0C */ u32 colour1;
    /* 0x10 */ u32 colour2;
} UvbEmitGouraudTri; /* 0x14 */

typedef struct {
    /* 0x00 */ u32 tag;
    /* 0x04 */ u32 rgb0;
    /* 0x08 */ u16 x0;
    /* 0x0A */ u16 y0;
    /* 0x0C */ u32 rgb1;
    /* 0x10 */ u16 x1;
    /* 0x12 */ u16 y1;
    /* 0x14 */ u32 rgb2;
    /* 0x18 */ u16 x2;
    /* 0x1A */ u16 y2;
} UvbGouraudTri; /* 0x1C */

void *func_801A3BB0(UvbBuild *s, u32 *ot, s32 otShift, void *poly) {
    UvbEmitGouraudTri *tri;
    UvbGouraudTri *prim;
    s32 *cursor;
    s32 *next;
    u32 *verts;
    u32 colour;
    s32 count;
    s32 reject;
    s32 i;

    i = 0;
    prim = (UvbGouraudTri *)poly;
    cursor = s->cursor;
    verts = s->verts;
    count = cursor[0];
    next = cursor + 1;
    s->cursor = next;
    tri = (UvbEmitGouraudTri *)next;
    if (count > 0) {
        do {
            do {
                gte_ldv3(&verts[tri->idx0], &verts[tri->idx1], &verts[tri->idx2]);
            } while (0);
            gte_rtpt();
            setlen(prim, 6);
            colour = tri->colour0;
            prim->rgb0 = colour;
            if (s->flags & UVB_EMIT_G_SEMITRANS) {
                prim->rgb0 = colour | EFFECT_PRIM_CODE(2);
            }
            if (s->flags & UVB_EMIT_G_OPAQUE) {
                prim->rgb0 &= ~EFFECT_PRIM_CODE(2);
            }
            gte_stflg(&s->gteFlag);
            if (!(s->gteFlag & UVB_GTE_OUT_OF_RANGE)) {
                gte_nclip();
                reject = 0;
                gte_stopz(&s->nclip);
                if (s->nclip >= 0 || (s->flags & UVB_EMIT_G_TWO_SIDED)) {
                    gte_stsxy3(&prim->x0, &prim->x1, &prim->x2);
                    gte_avsz3();
                    if (prim->x0 >= UVB_EMIT_CLIP_X) {
                        reject = UVB_CLIP_X0;
                    }
                    if (prim->x1 >= UVB_EMIT_CLIP_X) {
                        reject |= UVB_CLIP_X1;
                    }
                    if (prim->x2 >= UVB_EMIT_CLIP_X) {
                        reject |= UVB_CLIP_X2;
                    }
                    if (prim->y0 >= UVB_EMIT_CLIP_Y) {
                        reject |= UVB_CLIP_Y0;
                    }
                    if (prim->y1 >= UVB_EMIT_CLIP_Y) {
                        reject |= UVB_CLIP_Y1;
                    }
                    if (prim->y2 >= UVB_EMIT_CLIP_Y) {
                        reject |= UVB_CLIP_Y2;
                    }
                    if ((reject & UVB_CLIP_TRIX) != UVB_CLIP_TRIX &&
                        (reject & UVB_CLIP_TRIY) != UVB_CLIP_TRIY) {
                        gte_stotz(&s->otz);
                        if (s->flags & UVB_EMIT_G_DEPTH_CUE) {
                            gte_ldrgb3(&tri->colour1, &tri->colour2, &prim->rgb0);
                            gte_lddp(s->depth);
                            gte_dpct();
                            gte_strgb3(&prim->rgb1, &prim->rgb2, &prim->rgb0);
                        } else {
                            prim->rgb1 = tri->colour1;
                            prim->rgb2 = tri->colour2;
                        }
                        s->otz += s->unk010;
                        if (s->otz < 0) {
                            s->otz = 0;
                        }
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
    return prim;
}
#undef UVB_EMIT_G_DEPTH_CUE
#undef UVB_EMIT_G_TWO_SIDED
#undef UVB_EMIT_G_OPAQUE
#undef UVB_EMIT_G_SEMITRANS

typedef struct {
    u32 tag;
    u32 rgb0;
    u16 x0, y0;
    u32 rgb1;
    u16 x1, y1;
    u32 rgb2;
    u16 x2, y2;
    u32 rgb3;
    u16 x3, y3;
} func_801A3ED4_func_801A3C50_GouraudQuad;
typedef struct {
    u32 colour0;
    u16 idx0, idx1, idx2, idx3;
    u32 colour1;
    u32 colour2;
    u32 colour3;
} func_801A3ED4_func_801A3C50_GouraudQuadIn;

extern s32 func_801A3ED4__clone(UvbBuild *s, u32 *ot, s32 otShift, s32 poly) __asm__("func_801A3ED4");
s32 func_801A3ED4__clone(UvbBuild *s, u32 *ot, s32 otShift, s32 poly) {
    func_801A3ED4_func_801A3C50_GouraudQuadIn *quad;
    func_801A3ED4_func_801A3C50_GouraudQuad *prim;
    s32 *cursor;
    s32 *next;
    u32 *verts;
    u32 colour;
    s32 count;
    s32 reject;
    s32 i;

    i = 0;
    prim = (func_801A3ED4_func_801A3C50_GouraudQuad *)poly;
    cursor = s->cursor;
    verts = s->verts;
    count = cursor[0];
    next = cursor + 1;
    s->cursor = next;
    quad = (func_801A3ED4_func_801A3C50_GouraudQuadIn *)next;
    if (count > 0) {
        do {
            gte_ldv3(&verts[quad->idx0], &verts[quad->idx1],
                     &verts[quad->idx2]);
            gte_rtpt();
            setlen(prim, 8);
            colour = quad->colour0;
            prim->rgb0 = colour;
            if (s->flags & 0x2) {
                prim->rgb0 = colour | EFFECT_PRIM_CODE(2);
            }
            if (s->flags & 0x8) {
                prim->rgb0 &= ~EFFECT_PRIM_CODE(2);
            }
            gte_stflg(&s->gteFlag);
            if (!(s->gteFlag & UVB_GTE_OUT_OF_RANGE)) {
                gte_nclip();
                reject = 0;
                gte_stopz(&s->nclip);
                if (s->nclip >= 0 || (s->flags & 0x20)) {
                    gte_stsxy3(&prim->x0, &prim->x1, &prim->x2);
                    gte_ldv0(&verts[quad->idx3]);
                    gte_rtps();
                    if (prim->x0 >= UVB_EMIT_CLIP_X) {
                        reject = UVB_CLIP_X0;
                    }
                    if (prim->x1 >= UVB_EMIT_CLIP_X) {
                        reject |= UVB_CLIP_X1;
                    }
                    if (prim->x2 >= UVB_EMIT_CLIP_X) {
                        reject |= UVB_CLIP_X2;
                    }
                    if (prim->y0 >= UVB_EMIT_CLIP_Y) {
                        reject |= UVB_CLIP_Y0;
                    }
                    if (prim->y1 >= UVB_EMIT_CLIP_Y) {
                        reject |= UVB_CLIP_Y1;
                    }
                    if (prim->y2 >= UVB_EMIT_CLIP_Y) {
                        reject |= UVB_CLIP_Y2;
                    }
                    gte_stsxy(&prim->x3);
                    gte_avsz4();
                    if (prim->x3 >= UVB_EMIT_CLIP_X) {
                        reject |= UVB_CLIP_X3;
                    }
                    if (prim->y3 >= UVB_EMIT_CLIP_Y) {
                        reject |= UVB_CLIP_Y3;
                    }
                    if ((reject & UVB_CLIP_QUADX) != UVB_CLIP_QUADX &&
                        (reject & UVB_CLIP_QUADY) != UVB_CLIP_QUADY) {
                        gte_stotz(&s->otz);
                        if (s->flags & 0x80) {
                            gte_ldrgb3(&quad->colour1, &quad->colour2,
                                       &quad->colour3);
                            gte_lddp(s->depth);
                            gte_dpct();
                            gte_strgb3(&prim->rgb1, &prim->rgb2, &prim->rgb3);
                            gte_ldrgb(&prim->rgb0);
                            gte_dpcs();
                            gte_strgb(&prim->rgb0);
                        } else {
                            prim->rgb1 = quad->colour1;
                            prim->rgb2 = quad->colour2;
                            prim->rgb3 = quad->colour3;
                        }
                        s->otz += s->unk010;
                        if (s->otz < 0) {
                            s->otz = 0;
                        }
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
    return (s32)prim;
}

__asm__(".globl func_801A4278\nfunc_801A4278:\n\t.word 0x27BDFFF0\n\t.word 0x00805021\n\t.word 0xAFB00000\n\t.word 0x00A08021\n\t.word 0xAFB10004\n\t.word 0x00C08821\n\t.word 0x00002821\n\t.word 0xAFB20008\n\t.word 0x8D43002C\n\t.word 0x8D590004\n\t.word 0x24620004\n\t.word 0x8C660000\n\t.word 0x0040C021\n\t.word 0x18C0015A\n\t.word 0xAD58002C\n\t.word 0x3C0D00FF\n\t.word 0x35ADFFFF\n\t.word 0x3C0FFF00\n\t.word 0x246E001C\n\t.word 0x00E04821\n\t.L801A42C8:\n\t.word 0x95C4FFEC\n\t.word 0x95C3FFEE\n\t.word 0x95C2FFF0\n\t.word 0x00042080\n\t.word 0x03242021\n\t.word 0x00031880\n\t.word 0x03231821\n\t.word 0x00021080\n\t.word 0x03221021\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x24020009\n\t.word 0xA1220003\n\t.word 0x8F030000\n\t.word 0x00000000\n\t.word 0xAD230004\n\t.word 0x8D420014\n\t.word 0x00000000\n\t.word 0x30420002\n\t.word 0x10400003\n\t.word 0x3C020200\n\t.word 0x00621025\n\t.word 0xAD220004\n\t.L801A4340:\n\t.word 0x8D420014\n\t.word 0x00000000\n\t.word 0x30420008\n\t.word 0x10400005\n\t.word 0x3C03FDFF\n\t.word 0x8D220004\n\t.word 0x3463FFFF\n\t.word 0x00431024\n\t.word 0xAD220004\n\t.L801A4364:\n\t.word 0x8DC2FFF4\n\t.word 0x00000000\n\t.word 0xAD22000C\n\t.word 0x8DC2FFF8\n\t.word 0x00000000\n\t.word 0xAD220018\n\t.word 0x95C2FFF2\n\t.word 0x00000000\n\t.word 0xAD220024\n\t.word 0x2542003C\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8D42003C\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x14400117\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x00004021\n\t.word 0x25420030\n\t.word 0xE8580000\n\t.word 0x8D420030\n\t.word 0x00000000\n\t.word 0x04410006\n\t.word 0x24E40008\n\t.word 0x8D420014\n\t.word 0x00000000\n\t.word 0x30420020\n\t.word 0x10400108\n\t.word 0x00000000\n\t.L801A43E8:\n\t.word 0x24E30014\n\t.word 0x24E20020\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B58002D\n\t.word 0x95220008\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x24080001\n\t.L801A4420:\n\t.word 0x95220014\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080002\n\t.L801A4438:\n\t.word 0x95220020\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080004\n\t.L801A4450:\n\t.word 0x9522000A\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080010\n\t.L801A4468:\n\t.word 0x95220016\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080020\n\t.L801A4480:\n\t.word 0x95220022\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400003\n\t.word 0x31030007\n\t.word 0x35080040\n\t.word 0x31030007\n\t.L801A449C:\n\t.word 0x24020007\n\t.word 0x106200D8\n\t.word 0x31030070\n\t.word 0x24020070\n\t.word 0x106200D5\n\t.word 0x25420038\n\t.word 0xE8470000\n\t.word 0x8D420014\n\t.word 0x00000000\n\t.word 0x30420080\n\t.word 0x10400013\n\t.word 0x27020014\n\t.word 0x24E40004\n\t.word 0xC8540000\n\t.word 0xC9D50000\n\t.word 0xC8960000\n\t.word 0xC8860000\n\t.word 0x8D52000C\n\t.word 0x00000000\n\t.word 0x48924000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4AF8002A\n\t.word 0x24E30010\n\t.word 0x24E2001C\n\t.word 0xE8740000\n\t.word 0xE8550000\n\t.word 0xE8960000\n\t.word 0x0806914B\n\t.word 0x00000000\n\t.L801A4514:\n\t.word 0x8DC2FFFC\n\t.word 0x00000000\n\t.word 0xAD220010\n\t.word 0x8DC20000\n\t.word 0x00000000\n\t.word 0xAD22001C\n\t.L801A452C:\n\t.word 0x8D430038\n\t.word 0x8D420010\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0x04610002\n\t.word 0xAD430038\n\t.word 0xAD400038\n\t.L801A4548:\n\t.word 0x8D420038\n\t.word 0x9543001A\n\t.word 0x95440018\n\t.word 0x02221007\n\t.word 0x00021080\n\t.word 0x00641825\n\t.word 0x1060009B\n\t.word 0x02025821\n\t.word 0x1080001D\n\t.word 0x00000000\n\t.word 0x9123000C\n\t.word 0x95420018\n\t.word 0x91240024\n\t.word 0x00624021\n\t.word 0x91230018\n\t.word 0x00822021\n\t.word 0x00621821\n\t.word 0x01031025\n\t.word 0x00441025\n\t.word 0x28420100\n\t.word 0x1440000E\n\t.word 0x00000000\n\t.word 0x91420028\n\t.word 0x00000000\n\t.word 0x01021023\n\t.word 0xA122000C\n\t.word 0x91420028\n\t.word 0x00000000\n\t.word 0x00621023\n\t.word 0xA1220018\n\t.word 0x91420028\n\t.word 0x00000000\n\t.word 0x00821023\n\t.word 0x08069178\n\t.word 0xA1220024\n\t.L801A45D4:\n\t.word 0xA128000C\n\t.word 0xA1230018\n\t.word 0xA1240024\n\t.L801A45E0:\n\t.word 0x9542001A\n\t.word 0x00000000\n\t.word 0x1040001C\n\t.word 0x00000000\n\t.word 0x9123000D\n\t.word 0x91240025\n\t.word 0x00624021\n\t.word 0x91230019\n\t.word 0x00822021\n\t.word 0x00621821\n\t.word 0x01031025\n\t.word 0x00441025\n\t.word 0x28420100\n\t.word 0x1440000E\n\t.word 0x00000000\n\t.word 0x9142002A\n\t.word 0x00000000\n\t.word 0x01021023\n\t.word 0xA122000D\n\t.word 0x9142002A\n\t.word 0x00000000\n\t.word 0x00621023\n\t.word 0xA1220019\n\t.word 0x9142002A\n\t.word 0x00000000\n\t.word 0x00821023\n\t.word 0x08069197\n\t.word 0xA1220025\n\t.L801A4650:\n\t.word 0xA128000D\n\t.word 0xA1230019\n\t.word 0xA1240025\n\t.L801A465C:\n\t.word 0x24E70028\n\t.word 0x00E04021\n\t.word 0x01206021\n\t.word 0x25290034\n\t.word 0x24020002\n\t.word 0xA1020003\n\t.word 0x2542001C\n\t.word 0x10400016\n\t.word 0x24E7000C\n\t.word 0x3C03E200\n\t.word 0x9144001E\n\t.word 0x9142001C\n\t.word 0x000420C2\n\t.word 0x000423C0\n\t.word 0x000210C2\n\t.word 0x00021280\n\t.word 0x00431025\n\t.word 0x00822025\n\t.word 0x85430022\n\t.word 0x85420020\n\t.word 0x00031823\n\t.word 0x00031880\n\t.word 0x306303E0\n\t.word 0x00832025\n\t.word 0x00021023\n\t.word 0x304200FF\n\t.word 0x000210C3\n\t.word 0x00822025\n\t.word 0x080691B6\n\t.word 0xAD040004\n\t.L801A46D4:\n\t.word 0xAD000004\n\t.L801A46D8:\n\t.word 0x8D030000\n\t.word 0x2529000C\n\t.word 0xAD000008\n\t.word 0x8D620000\n\t.word 0x006F1824\n\t.word 0x004D1024\n\t.word 0x00621825\n\t.word 0x010D1024\n\t.word 0xAD030000\n\t.word 0x00E04021\n\t.word 0x8D630000\n\t.word 0x00000000\n\t.word 0x006F1824\n\t.word 0x00621825\n\t.word 0xAD630000\n\t.word 0x8D820000\n\t.word 0x006D1824\n\t.word 0x004F1024\n\t.word 0x00431025\n\t.word 0xAD820000\n\t.word 0x8D630000\n\t.word 0x018D1024\n\t.word 0x006F1824\n\t.word 0x00621825\n\t.word 0x24020002\n\t.word 0xAD630000\n\t.word 0xA1020003\n\t.word 0x25420024\n\t.word 0x10400016\n\t.word 0x24E7000C\n\t.word 0x3C03E200\n\t.word 0x91440026\n\t.word 0x91420024\n\t.word 0x000420C2\n\t.word 0x000423C0\n\t.word 0x000210C2\n\t.word 0x00021280\n\t.word 0x00431025\n\t.word 0x00822025\n\t.word 0x8543002A\n\t.word 0x85420028\n\t.word 0x00031823\n\t.word 0x00031880\n\t.word 0x306303E0\n\t.word 0x00832025\n\t.word 0x00021023\n\t.word 0x304200FF\n\t.word 0x000210C3\n\t.word 0x00822025\n\t.word 0x080691EA\n\t.word 0xAD040004\n\t.L801A47A4:\n\t.word 0xAD000004\n\t.L801A47A8:\n\t.word 0x8D030000\n\t.word 0xAD000008\n\t.word 0x8D620000\n\t.word 0x006F1824\n\t.word 0x004D1024\n\t.word 0x00621825\n\t.word 0xAD030000\n\t.word 0x8D620000\n\t.word 0x080691FE\n\t.word 0x010D1824\n\t.L801A47D0:\n\t.word 0x25290028\n\t.word 0x8CE30000\n\t.word 0x8D620000\n\t.word 0x006F1824\n\t.word 0x004D1024\n\t.word 0x00621825\n\t.word 0xACE30000\n\t.word 0x00ED1824\n\t.word 0x8D620000\n\t.word 0x24E70028\n\t.L801A47F8:\n\t.word 0x004F1024\n\t.word 0x00431025\n\t.word 0xAD620000\n\t.L801A4804:\n\t.word 0x24A50001\n\t.word 0x25CE001C\n\t.word 0x00A6102A\n\t.word 0x1440FEAD\n\t.word 0x2718001C\n\t.L801A4818:\n\t.word 0xAD58002C\n\t.word 0x00E01021\n\t.word 0x8FB20008\n\t.word 0x8FB10004\n\t.word 0x8FB00000\n\t.word 0x27BD0010\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x5C0 */

#include "common.h"

s32 func_801A4838__impl(void *a0, void *a1, s32 a2, s32 a3) __asm__("func_801A4838");
s32 func_801A4838__impl(void *a0, void *a1, s32 a2, s32 a3) {
    __asm__ volatile(".set noreorder\n"
        "\t.word 0x27BDFFF0\n"
        "\t.word 0x00805821\n"
        "\t.word 0xAFB00000\n"
        "\t.word 0x00A08021\n"
        "\t.word 0xAFB10004\n"
        "\t.word 0x00C08821\n"
        "\t.word 0x00002821\n"
        "\t.word 0xAFB20008\n"
        "\t.word 0x8D63002C\n"
        "\t.word 0x8D790004\n"
        "\t.word 0x24620004\n"
        "\t.word 0x8C660000\n"
        "\t.word 0x00407821\n"
        "\t.word 0x18C0018C\n"
        "\t.word 0xAD6F002C\n"
        "\t.word 0x3C0E00FF\n"
        "\t.word 0x35CEFFFF\n"
        "\t.word 0x3C18FF00\n"
        "\t.word 0x246D0024\n"
        "\t.word 0x00E04821\n"
        "\t.word 0x95A4FFE4\n"
        "\t.word 0x95A3FFE6\n"
        "\t.word 0x95A2FFE8\n"
        "\t.word 0x00042080\n"
        "\t.word 0x03242021\n"
        "\t.word 0x00031880\n"
        "\t.word 0x03231821\n"
        "\t.word 0x00021080\n"
        "\t.word 0x03221021\n"
        "\t.word 0xC8800000\n"
        "\t.word 0xC8810004\n"
        "\t.word 0xC8620000\n"
        "\t.word 0xC8630004\n"
        "\t.word 0xC8440000\n"
        "\t.word 0xC8450004\n"
        "\t.word 0x00000000\n"
        "\t.word 0x00000000\n"
        "\t.word 0x4A280030\n"
        "\t.word 0x2402000C\n"
        "\t.word 0xA1220003\n"
        "\t.word 0x8DE30000\n"
        "\t.word 0x00000000\n"
        "\t.word 0xAD230004\n"
        "\t.word 0x8D620014\n"
        "\t.word 0x00000000\n"
        "\t.word 0x30420002\n"
        "\t.word 0x10400003\n"
        "\t.word 0x3C020200\n"
        "\t.word 0x00621025\n"
        "\t.word 0xAD220004\n"
        "\t.word 0x8D620014\n"
        "\t.word 0x00000000\n"
        "\t.word 0x30420008\n"
        "\t.word 0x10400005\n"
        "\t.word 0x3C03FDFF\n"
        "\t.word 0x8D220004\n"
        "\t.word 0x3463FFFF\n"
        "\t.word 0x00431024\n"
        "\t.word 0xAD220004\n"
        "\t.word 0x8DA2FFEC\n"
        "\t.word 0x00000000\n"
        "\t.word 0xAD22000C\n"
        "\t.word 0x8DA2FFF0\n"
        "\t.word 0x00000000\n"
        "\t.word 0xAD220018\n"
        "\t.word 0x8DA2FFF4\n"
        "\t.word 0x00000000\n"
        "\t.word 0xAD220024\n"
        "\t.word 0x00021402\n"
        "\t.word 0xAD220030\n"
        "\t.word 0x2562003C\n"
        "\t.word 0x484CF800\n"
        "\t.word 0x00000000\n"
        "\t.word 0xAC4C0000\n"
        "\t.word 0x8D62003C\n"
        "\t.word 0x3C030006\n"
        "\t.word 0x00431024\n"
        "\t.word 0x14400147\n"
        "\t.word 0x00000000\n"
        "\t.word 0x00000000\n"
        "\t.word 0x00000000\n"
        "\t.word 0x4B400006\n"
        "\t.word 0x00004021\n"
        "\t.word 0x25620030\n"
        "\t.word 0xE8580000\n"
        "\t.word 0x8D620030\n"
        "\t.word 0x00000000\n"
        "\t.word 0x04410006\n"
        "\t.word 0x24E40008\n"
        "\t.word 0x8D620014\n"
        "\t.word 0x00000000\n"
        "\t.word 0x30420020\n"
        "\t.word 0x10400138\n"
        "\t.word 0x00000000\n"
        "\t.word 0x24E30014\n"
        "\t.word 0x24E20020\n"
        "\t.word 0xE88C0000\n"
        "\t.word 0xE86D0000\n"
        "\t.word 0xE84E0000\n"
        "\t.word 0x95A2FFEA\n"
        "\t.word 0x00000000\n"
        "\t.word 0x00021080\n"
        "\t.word 0x03221021\n"
        "\t.word 0xC8400000\n"
        "\t.word 0xC8410004\n"
        "\t.word 0x00000000\n"
        "\t.word 0x00000000\n"
        "\t.word 0x4A180001\n"
        "\t.word 0x95220008\n"
        "\t.word 0x00000000\n"
        "\t.word 0x2C420141\n"
        "\t.word 0x14400002\n"
        "\t.word 0x00000000\n"
        "\t.word 0x24080001\n"
        "\t.word 0x95220014\n"
        "\t.word 0x00000000\n"
        "\t.word 0x2C420141\n"
        "\t.word 0x14400002\n"
        "\t.word 0x00000000\n"
        "\t.word 0x35080002\n"
        "\t.word 0x95220020\n"
        "\t.word 0x00000000\n"
        "\t.word 0x2C420141\n"
        "\t.word 0x14400002\n"
        "\t.word 0x00000000\n"
        "\t.word 0x35080004\n"
        "\t.word 0x9522000A\n"
        "\t.word 0x00000000\n"
        "\t.word 0x2C4200D9\n"
        "\t.word 0x14400002\n"
        "\t.word 0x00000000\n"
        "\t.word 0x35080010\n"
        "\t.word 0x95220016\n"
        "\t.word 0x00000000\n"
        "\t.word 0x2C4200D9\n"
        "\t.word 0x14400002\n"
        "\t.word 0x00000000\n"
        "\t.word 0x35080020\n"
        "\t.word 0x95220022\n"
        "\t.word 0x00000000\n"
        "\t.word 0x2C4200D9\n"
        "\t.word 0x14400002\n"
        "\t.word 0x24E2002C\n"
        "\t.word 0x35080040\n"
        "\t.word 0xE84E0000\n"
        "\t.word 0x00000000\n"
        "\t.word 0x00000000\n"
        "\t.word 0x4B68002E\n"
        "\t.word 0x9522002C\n"
        "\t.word 0x00000000\n"
        "\t.word 0x2C420141\n"
        "\t.word 0x14400002\n"
        "\t.word 0x00000000\n"
        "\t.word 0x35080008\n"
        "\t.word 0x9522002E\n"
        "\t.word 0x00000000\n"
        "\t.word 0x2C4200D9\n"
        "\t.word 0x14400003\n"
        "\t.word 0x3103000F\n"
        "\t.word 0x35080080\n"
        "\t.word 0x3103000F\n"
        "\t.word 0x2402000F\n"
        "\t.word 0x106200F2\n"
        "\t.word 0x310300F0\n"
        "\t.word 0x240200F0\n"
        "\t.word 0x106200EF\n"
        "\t.word 0x25620038\n"
        "\t.word 0xE8470000\n"
        "\t.word 0x8D620014\n"
        "\t.word 0x00000000\n"
        "\t.word 0x30420080\n"
        "\t.word 0x1040001A\n"
        "\t.word 0x25E30018\n"
        "\t.word 0x25E2001C\n"
        "\t.word 0xC8740000\n"
        "\t.word 0xC8550000\n"
        "\t.word 0xC9B60000\n"
        "\t.word 0xC9A60000\n"
        "\t.word 0x8D72000C\n"
        "\t.word 0x00000000\n"
        "\t.word 0x48924000\n"
        "\t.word 0x00000000\n"
        "\t.word 0x00000000\n"
        "\t.word 0x4AF8002A\n"
        "\t.word 0x24E40010\n"
        "\t.word 0x24E3001C\n"
        "\t.word 0x24E20028\n"
        "\t.word 0xE8940000\n"
        "\t.word 0xE8750000\n"
        "\t.word 0xE8560000\n"
        "\t.word 0x24E20004\n"
        "\t.word 0xC8460000\n"
        "\t.word 0x00000000\n"
        "\t.word 0x00000000\n"
        "\t.word 0x4A780010\n"
        "\t.word 0xE8560000\n"
        "\t.word 0x080692DD\n"
        "\t.word 0x00000000\n"
        "\t.word 0x8DA2FFF8\n"
        "\t.word 0x00000000\n"
        "\t.word 0xAD220010\n"
        "\t.word 0x8DA2FFFC\n"
        "\t.word 0x00000000\n"
        "\t.word 0xAD22001C\n"
        "\t.word 0x8DA20000\n"
        "\t.word 0x00000000\n"
        "\t.word 0xAD220028\n"
        "\t.word 0x8D630038\n"
        "\t.word 0x8D620010\n"
        "\t.word 0x00000000\n"
        "\t.word 0x00621821\n"
        "\t.word 0x04610002\n"
        "\t.word 0xAD630038\n"
        "\t.word 0xAD600038\n"
        "\t.word 0x8D620038\n"
        "\t.word 0x9563001A\n"
        "\t.word 0x95640018\n"
        "\t.word 0x02221007\n"
        "\t.word 0x00021080\n"
        "\t.word 0x00641825\n"
        "\t.word 0x106000AB\n"
        "\t.word 0x02026021\n"
        "\t.word 0x10800025\n"
        "\t.word 0x00000000\n"
        "\t.word 0x9124000C\n"
        "\t.word 0x95620018\n"
        "\t.word 0x91230018\n"
        "\t.word 0x00824021\n"
        "\t.word 0x00625021\n"
        "\t.word 0x91230024\n"
        "\t.word 0x91240030\n"
        "\t.word 0x00621821\n"
        "\t.word 0x00822021\n"
        "\t.word 0x010A1025\n"
        "\t.word 0x00431025\n"
        "\t.word 0x00441025\n"
        "\t.word 0x28420100\n"
        "\t.word 0x14400012\n"
        "\t.word 0x00000000\n"
        "\t.word 0x91620028\n"
        "\t.word 0x00000000\n"
        "\t.word 0x01021023\n"
        "\t.word 0xA122000C\n"
        "\t.word 0x91620028\n"
        "\t.word 0x00000000\n"
        "\t.word 0x01421023\n"
        "\t.word 0xA1220018\n"
        "\t.word 0x91620028\n"
        "\t.word 0x00000000\n"
        "\t.word 0x00621023\n"
        "\t.word 0xA1220024\n"
        "\t.word 0x91620028\n"
        "\t.word 0x00000000\n"
        "\t.word 0x00821023\n"
        "\t.word 0x08069312\n"
        "\t.word 0xA1220030\n"
        "\t.word 0xA128000C\n"
        "\t.word 0xA12A0018\n"
        "\t.word 0xA1230024\n"
        "\t.word 0xA1240030\n"
        "\t.word 0x9562001A\n"
        "\t.word 0x00000000\n"
        "\t.word 0x10400024\n"
        "\t.word 0x00000000\n"
        "\t.word 0x9124000D\n"
        "\t.word 0x91230019\n"
        "\t.word 0x00824021\n"
        "\t.word 0x00625021\n"
        "\t.word 0x91230025\n"
        "\t.word 0x91240031\n"
        "\t.word 0x00621821\n"
        "\t.word 0x00822021\n"
        "\t.word 0x010A1025\n"
        "\t.word 0x00431025\n"
        "\t.word 0x00441025\n"
        "\t.word 0x28420100\n"
        "\t.word 0x14400012\n"
        "\t.word 0x00000000\n"
        "\t.word 0x9162002A\n"
        "\t.word 0x00000000\n"
        "\t.word 0x01021023\n"
        "\t.word 0xA122000D\n"
        "\t.word 0x9162002A\n"
        "\t.word 0x00000000\n"
        "\t.word 0x01421023\n"
        "\t.word 0xA1220019\n"
        "\t.word 0x9162002A\n"
        "\t.word 0x00000000\n"
        "\t.word 0x00621023\n"
        "\t.word 0xA1220025\n"
        "\t.word 0x9162002A\n"
        "\t.word 0x00000000\n"
        "\t.word 0x00821023\n"
        "\t.word 0x08069339\n"
        "\t.word 0xA1220031\n"
        "\t.word 0xA128000D\n"
        "\t.word 0xA12A0019\n"
        "\t.word 0xA1230025\n"
        "\t.word 0xA1240031\n"
        "\t.word 0x24E70034\n"
        "\t.word 0x00E04021\n"
        "\t.word 0x01205021\n"
        "\t.word 0x25290040\n"
        "\t.word 0x24020002\n"
        "\t.word 0xA1020003\n"
        "\t.word 0x2562001C\n"
        "\t.word 0x10400016\n"
        "\t.word 0x24E7000C\n"
        "\t.word 0x3C03E200\n"
        "\t.word 0x9164001E\n"
        "\t.word 0x9162001C\n"
        "\t.word 0x000420C2\n"
        "\t.word 0x000423C0\n"
        "\t.word 0x000210C2\n"
        "\t.word 0x00021280\n"
        "\t.word 0x00431025\n"
        "\t.word 0x00822025\n"
        "\t.word 0x85630022\n"
        "\t.word 0x85620020\n"
        "\t.word 0x00031823\n"
        "\t.word 0x00031880\n"
        "\t.word 0x306303E0\n"
        "\t.word 0x00832025\n"
        "\t.word 0x00021023\n"
        "\t.word 0x304200FF\n"
        "\t.word 0x000210C3\n"
        "\t.word 0x00822025\n"
        "\t.word 0x08069358\n"
        "\t.word 0xAD040004\n"
        "\t.word 0xAD000004\n"
        "\t.word 0x8D030000\n"
        "\t.word 0x2529000C\n"
        "\t.word 0xAD000008\n"
        "\t.word 0x8D820000\n"
        "\t.word 0x00781824\n"
        "\t.word 0x004E1024\n"
        "\t.word 0x00621825\n"
        "\t.word 0x010E1024\n"
        "\t.word 0xAD030000\n"
        "\t.word 0x00E04021\n"
        "\t.word 0x8D830000\n"
        "\t.word 0x00000000\n"
        "\t.word 0x00781824\n"
        "\t.word 0x00621825\n"
        "\t.word 0xAD830000\n"
        "\t.word 0x8D420000\n"
        "\t.word 0x006E1824\n"
        "\t.word 0x00581024\n"
        "\t.word 0x00431025\n"
        "\t.word 0xAD420000\n"
        "\t.word 0x8D830000\n"
        "\t.word 0x014E1024\n"
        "\t.word 0x00781824\n"
        "\t.word 0x00621825\n"
        "\t.word 0x24020002\n"
        "\t.word 0xAD830000\n"
        "\t.word 0xA1020003\n"
        "\t.word 0x25620024\n"
        "\t.word 0x10400016\n"
        "\t.word 0x24E7000C\n"
        "\t.word 0x3C03E200\n"
        "\t.word 0x91640026\n"
        "\t.word 0x91620024\n"
        "\t.word 0x000420C2\n"
        "\t.word 0x000423C0\n"
        "\t.word 0x000210C2\n"
        "\t.word 0x00021280\n"
        "\t.word 0x00431025\n"
        "\t.word 0x00822025\n"
        "\t.word 0x8563002A\n"
        "\t.word 0x85620028\n"
        "\t.word 0x00031823\n"
        "\t.word 0x00031880\n"
        "\t.word 0x306303E0\n"
        "\t.word 0x00832025\n"
        "\t.word 0x00021023\n"
        "\t.word 0x304200FF\n"
        "\t.word 0x000210C3\n"
        "\t.word 0x00822025\n"
        "\t.word 0x0806938C\n"
        "\t.word 0xAD040004\n"
        "\t.word 0xAD000004\n"
        "\t.word 0x8D030000\n"
        "\t.word 0xAD000008\n"
        "\t.word 0x8D820000\n"
        "\t.word 0x00781824\n"
        "\t.word 0x004E1024\n"
        "\t.word 0x00621825\n"
        "\t.word 0xAD030000\n"
        "\t.word 0x8D820000\n"
        "\t.word 0x080693A0\n"
        "\t.word 0x010E1824\n"
        "\t.word 0x25290034\n"
        "\t.word 0x8CE30000\n"
        "\t.word 0x8D820000\n"
        "\t.word 0x00781824\n"
        "\t.word 0x004E1024\n"
        "\t.word 0x00621825\n"
        "\t.word 0xACE30000\n"
        "\t.word 0x00EE1824\n"
        "\t.word 0x8D820000\n"
        "\t.word 0x24E70034\n"
        "\t.word 0x00581024\n"
        "\t.word 0x00431025\n"
        "\t.word 0xAD820000\n"
        "\t.word 0x24A50001\n"
        "\t.word 0x25AD0024\n"
        "\t.word 0x00A6102A\n"
        "\t.word 0x1440FE7B\n"
        "\t.word 0x25EF0024\n"
        "\t.word 0xAD6F002C\n"
        "\t.word 0x00E01021\n"
        "\t.word 0x8FB20008\n"
        "\t.word 0x8FB10004\n"
        "\t.word 0x8FB00000\n"
        "\t.word 0x27BD0010\n"
        : : : "memory");
}


/* $t4-$t6 hold the shifted far-colour components in this overlay. */
#define UVB_SetFarColor(r0, r1, r2) __asm__ volatile ( \
    "sll    $t4, %0, 4;"                              \
    "sll    $t5, %1, 4;"                              \
    "sll    $t6, %2, 4;"                              \
    "ctc2   $t4, $21;"                                \
    "ctc2   $t5, $22;"                                \
    "ctc2   $t6, $23"                                 \
    :                                                 \
    : "r"(r0), "r"(r1), "r"(r2)                       \
    : "$12", "$13", "$14")

extern UvbTri *func_801A29E8(UvbBuild *, u32 *, s32, UvbTri *);
extern UvbQuad *func_801A2CD0(UvbBuild *, u32 *, s32, UvbQuad *);
extern s32 func_801A3010(UvbBuild *, u32 *, s32, s32);
extern s32 func_801A3590(UvbBuild *, u32 *, s32, s32);
extern void *func_801A3BB0(UvbBuild *, u32 *, s32, void *);
extern s32 func_801A3ED4(UvbBuild *, u32 *, s32, s32);
extern s32 func_801A4278(UvbBuild *, u32 *, s32, s32);
extern s32 func_801A4838(UvbBuild *, u32 *, s32, s32);

s32 func_801A4EC0(UvbBuild *arg0, u32 *arg1, s32 arg2, s32 arg3) {
    s32 *v1;

    if (!(arg0->flags & 0x2000)) {
        arg0->verts = (u32 *)((u8 *)arg0->stream + 8);
    }
    v1 = (s32 *)((u8 *)arg0->stream + *(s32 *)arg0->stream);
    arg0->cursor = v1;
    UVB_SetFarColor(arg0->r, arg0->g, arg0->b);

    v1 = arg0->cursor;
    if (*v1 != 0) {
        arg3 = (s32)func_801A29E8(arg0, arg1, arg2, (UvbTri *)arg3);
    } else {
        arg0->cursor = v1 + 1;
    }

    v1 = arg0->cursor;
    if (*v1 != 0) {
        arg3 = (s32)func_801A2CD0(arg0, arg1, arg2, (UvbQuad *)arg3);
    } else {
        arg0->cursor = v1 + 1;
    }

    v1 = arg0->cursor;
    if (*v1 != 0) {
        arg3 = func_801A3010(arg0, arg1, arg2, arg3);
    } else {
        arg0->cursor = v1 + 1;
    }

    v1 = arg0->cursor;
    if (*v1 != 0) {
        arg3 = func_801A3590(arg0, arg1, arg2, arg3);
    } else {
        arg0->cursor = v1 + 1;
    }

    v1 = arg0->cursor;
    if (*v1 != 0) {
        arg3 = (s32)func_801A3BB0(arg0, arg1, arg2, (void *)arg3);
    } else {
        arg0->cursor = v1 + 1;
    }

    v1 = arg0->cursor;
    if (*v1 != 0) {
        arg3 = func_801A3ED4(arg0, arg1, arg2, arg3);
    } else {
        arg0->cursor = v1 + 1;
    }

    v1 = arg0->cursor;
    if (*v1 != 0) {
        arg3 = func_801A4278(arg0, arg1, arg2, arg3);
    } else {
        arg0->cursor = v1 + 1;
    }

    v1 = arg0->cursor;
    if (*v1 != 0) {
        arg3 = func_801A4838(arg0, arg1, arg2, arg3);
    } else {
        arg0->cursor = v1 + 1;
    }
    return arg3;
}

#undef UVB_SetFarColor

void func_801A50EC(u8 *arg0) {
    MATRIX m;
    BattleEffectPrim *prim;

    if (*(u16 *)(arg0 + 0x26) & EFFECT_FLAG_DONE) {
        return;
    }
    func_801A0BBC((u16 *)&m);
    func_801A0BF4(&m, *(s16 *)(arg0 + 0x44));
    func_801A0F10(&m, *(s16 *)(arg0 + 0x48));
    func_801A0D84(&m, *(s16 *)(arg0 + 0x46));
    m.t[0] = *(s16 *)(arg0 + 0x1C);
    m.t[1] = *(s16 *)(arg0 + 0x1E);
    m.t[2] = *(s16 *)(arg0 + 0x20);
    ScaleMatrix(&m, (VECTOR *)(arg0 + 0x30));
    CompMatrix(&D_800F02C8, &m, &m);
    SetRotMatrix(&m);
    SetTransMatrix(&m);
    prim = func_800B3698(0x58);
    prim->dispatch = *(s32 **)(arg0 + 0x4C);
    memcpy((u8 *)prim + 0x8, arg0 + 0x40, 4);
    prim->flags = COUNT6_COMP3_PRIM_TWO_SIDED | COUNT6_COMP3_PRIM_G_TWO_SIDED;
    prim->depth = *(s16 *)(arg0 + 0x50);
    prim->flags |= COUNT6_COMP3_PRIM_DEPTH_CUE | COUNT6_COMP3_PRIM_G_DEPTH_CUE;
    D_800FA5F0 = func_800CBC68(prim, D_800FA5E8->ot, 2, D_800FA5F0);
    func_800B36B8(0x58);
}

#define BATTLE_SPRITE_GTE_OUT_OF_RANGE ((1 << 18) | (1 << 17))
#define BATTLE_SPRITE_ADDITIVE_MODE (0xE1000000 | (1 << 9) | getTPage(0, 1, 0, 0))
#define BATTLE_SPRITE_UV_MAX 0xFF
typedef struct {
    u8 pad[0xB4];
    s16 unkB4;
} func_801A520C_Prim;
void *func_801A520C(BattleSpritePrim *prim, u32 *ot, s32 otShift, void *head) {
    POLY_FT4 *p = head;
    POLY_FT4 *next;
    BattleSprite *sprite = prim->sprites;
    s32 count = prim->spriteCount;
    s32 i;
    s32 flags;
    s32 value; /* angle, then each scale: one local, the target keeps all three in s0 */
    s32 w;
    s32 h;
    s32 uv;
    u32 shade;
    DR_MODE *tp;

    for (i = 0; i < count; i++, sprite++) {
        prim->m.m[2][1] = 0;
        prim->m.m[2][0] = 0;
        prim->m.m[1][2] = 0;
        prim->m.m[1][0] = 0;
        prim->m.m[0][2] = 0;
        prim->m.m[0][1] = 0;
        prim->m.m[2][2] = ONE;
        flags = sprite->flags;
        if (flags & BATTLE_SPRITE_TRANSFORMED) {
            value = sprite->angle;
            if (value == 0) {
                prim->cos = ONE;
                prim->sin = 0;
                prim->lastAngle = 0;
            } else if (value != prim->lastAngle) {
                prim->cos = rcos(value);
                prim->sin = rsin(value);
                prim->lastAngle = value;
            }
            value = sprite->scaleX;
            prim->m.m[0][0] = prim->cos * value >> 12;
            prim->m.m[1][0] = prim->sin * value >> 12;
            value = sprite->scaleY;
            prim->m.m[0][1] = -prim->sin * value >> 12;
            prim->m.m[1][1] = prim->cos * value >> 12;
        } else {
            prim->m.m[1][1] = ONE;
            prim->m.m[0][0] = ONE;
        }
        w = sprite->w;
        h = sprite->h;
        prim->corners[2].vx = -(w << 3);
        prim->corners[0].vx = -(w << 3);
        prim->corners[3].vx = w << 3;
        prim->corners[1].vx = w << 3;
        prim->corners[1].vy = -(h << 3);
        prim->corners[0].vy = -(h << 3);
        prim->corners[3].vy = h << 3;
        prim->corners[2].vy = h << 3;
        prim->m.t[0] = (sprite->x << 4) + (w << 3);
        prim->m.t[1] = (sprite->y << 4) + (h << 3);
        prim->m.t[2] = 0;
        /* m = mtx * m, a column at a time, with the packet filled in the GTE's shadow. */
        gte_SetRotMatrix(&prim->mtx);
        gte_ldclmv(&prim->m.m[0][0]);
        gte_rtir();
        setlen(p, 9);
        /* One word each: w, shade, h, code and u, v, clut are laid out as the packet's. */
        *(u32 *)&p->r0 = *(u32 *)&sprite->w;
        *(u32 *)&p->u0 = *(u32 *)&sprite->u;
        gte_stclmv(&prim->m.m[0][0]);
        gte_ldclmv(&prim->m.m[0][1]);
        gte_rtir();
        p->r0 = p->b0 = p->g0;
        shade = p->r0 * prim->colour.r;
        p->r0 = shade >> 7;
        gte_stclmv(&prim->m.m[0][1]);
        gte_ldclmv(&prim->m.m[0][2]);
        gte_rtir();
        p->u2 = sprite->u;
        shade = p->g0 * prim->colour.g;
        p->g0 = shade >> 7;
        gte_stclmv(&prim->m.m[0][2]);
        gte_SetTransMatrix(&prim->mtx);
        gte_ldlv0(prim->m.t);
        gte_rt();
        p->v1 = sprite->v;
        shade = p->b0 * prim->colour.b;
        p->b0 = shade >> 7;
        gte_stlvnl(prim->m.t);
        gte_SetRotMatrix(&prim->m);
        gte_SetTransMatrix(&prim->m);
        gte_ldv3(&prim->corners[0], &prim->corners[1], &prim->corners[2]);
        gte_rtpt();
        uv = sprite->u + w - prim->uvInset;
        if (uv > BATTLE_SPRITE_UV_MAX) {
            uv = BATTLE_SPRITE_UV_MAX;
        }
        p->u3 = uv;
        p->u1 = uv;
        /* The row select is the flag word's top nibble, unsigned. */
        p->clut += getClut(0, prim->clutRow[(u16)flags >> BATTLE_SPRITE_CLUT_ROW_SHIFT]);
        gte_stflg(&prim->gteFlag);
        if (!(prim->gteFlag & BATTLE_SPRITE_GTE_OUT_OF_RANGE)) {
            p->tpage = flags & BATTLE_SPRITE_TPAGE_MASK;
            gte_stsxy3(&p->x0, &p->x1, &p->x2);
            gte_ldv0(&prim->corners[3]);
            gte_rtps();
            uv = sprite->v + h - prim->uvInset;
            if (uv > BATTLE_SPRITE_UV_MAX) {
                uv = BATTLE_SPRITE_UV_MAX;
            }
            p->v3 = uv;
            p->v2 = uv;
            gte_stsxy(&p->x3);
            if (prim->otz >= 0) {
                prim->otz += ((func_801A520C_Prim *)prim)->unkB4;
                if (prim->otz < 0) {
                    prim->otz = 0;
                }
                addPrim(&ot[otShift], p);
                p++;
            } else {
                gte_avsz4();
                gte_stotz(&prim->otz);
                prim->otz += ((func_801A520C_Prim *)prim)->unkB4;
                if (prim->otz < 0) {
                    prim->otz = 0;
                }
                otShift = prim->otz >> otShift;
                if (prim->flags & BATTLE_SPRITE_FLAG_ADDITIVE) {
                    next = p + 1;
                    setlen(next, 1);
                    tp = (DR_MODE *)next;
                    next = (POLY_FT4 *)(tp + 1);
                    tp->code[0] = BATTLE_SPRITE_ADDITIVE_MODE;
                    addPrim(&ot[otShift], tp);
                    addPrim(&ot[otShift], p);
                    p = next;
                } else {
                    addPrim(&ot[otShift], p);
                    p++;
                }
            }
        }
    }
    return p;
}

extern void *func_801A5870__clone(BattleSpritePrim *prim, u32 *ot, s32 otShift, void *head) __asm__("func_801A5870");
void *func_801A5870__clone(BattleSpritePrim *prim, u32 *ot, s32 otShift, void *head) {
    BattleSpriteAnim *anim = prim->anim;
    u16 *offsets = anim->offsets;
    u8 *frame;

    prim->frameCount = anim->frameCount;
    /* Frames are byte offsets into the table; each starts with its count. */
    frame = (u8 *)anim + offsets[prim->frame];
    /* A byte cursor bumped past the count word; re-reading it through the
     * field (not frame + 4) is what the codegen wants. */
    prim->sprites = (BattleSprite *)frame;
    prim->spriteCount = *(s32 *)frame;
    prim->sprites = (BattleSprite *)((s32 *)prim->sprites + 1);
    prim->nextOffset = offsets[prim->frame + 1];
    if (prim->spriteCount < 0) {
        prim->spriteCount &= ~BATTLE_SPRITE_COUNT_FLAG;
        prim->flags |= BATTLE_SPRITE_FLAG_ADDITIVE;
    }
    prim->corners[3].vz = 0;
    prim->corners[2].vz = 0;
    prim->corners[1].vz = 0;
    prim->corners[0].vz = 0;
    gte_ReadRotMatrix(&prim->mtx);
    if (prim->flags & BATTLE_SPRITE_FLAG_ROTATE) {
        RotMatrixZ(prim->angle - D_800F02A0, &prim->mtx);
    } else if (!(prim->flags & BATTLE_SPRITE_FLAG_NO_ROLL)) {
        RotMatrixZ(-D_800F02A0, &prim->mtx);
    }
    if (prim->flags & BATTLE_SPRITE_FLAG_SCALE) {
        prim->scale.vz = ONE;
        ScaleMatrixL(&prim->mtx, &prim->scale);
    }
    if (!(prim->flags & BATTLE_SPRITE_FLAG_COLOUR)) {
        /* One word: the reset does not touch the four channels separately. */
        *(u32 *)&prim->colour = BATTLE_SPRITE_COLOUR_DEFAULT;
    }
    if (!(prim->flags & BATTLE_SPRITE_FLAG_KEEP_CLUT0)) {
        prim->clutRow[0] = anim->clutRow[0];
    }
    if (!(prim->flags & BATTLE_SPRITE_FLAG_KEEP_CLUT1)) {
        prim->clutRow[1] = anim->clutRow[1];
    }
    if (!(prim->flags & BATTLE_SPRITE_FLAG_KEEP_CLUT2)) {
        prim->clutRow[2] = anim->clutRow[2];
    }
    if (!(prim->flags & BATTLE_SPRITE_FLAG_KEEP_CLUT3)) {
        prim->clutRow[3] = anim->clutRow[3];
    }
    if (prim->flags & BATTLE_SPRITE_FLAG_UV_INSET) {
        prim->uvInset = 1;
    } else {
        prim->uvInset = 0;
    }
    prim->cos = ONE;
    prim->lastAngle = 0;
    prim->sin = 0;
    prim->otz = -1;
    return func_801A520C(prim, ot, otShift, head);
}

typedef struct {
    u8 pad[0xB8];
    MATRIX mtx;
    VECTOR scale;
} EffectRenderScratch;
typedef struct {
    u8 pad[0x1C];
    s16 unk1C;
    s16 unk1E;
    s16 unk20;
    u8 pad22[0x26 - 0x22];
    u16 flags;
    u8 pad28[0x44 - 0x28];
    s16 unk44;
    u8 pad46[0x4C - 0x46];
    void *unk4C;
    u16 unk50;
    u8 pad52[0x56 - 0x52];
    u16 unk56;
} EffectRenderEntity;
typedef struct {
    /* 0x00 */ s32 unk0;
    /* 0x04 */ u16 unk4;
    u8 pad06[0x24 - 0x06];
    /* 0x24 */ u16 unk24;
    u8 pad26[0xB4 - 0x26];
    /* 0xB4 */ u16 unkB4;
} EffectRenderTail;
extern void *func_801A5870(void *, void *, s32, void *);

void func_801A5AD8(u8 *arg0) {
    u8 *p;

    if (*(u16 *)(arg0 + 0x26) & 4) {
        return;
    }
    p = func_800B3698(0xD8);
    TransposeMatrix(&D_800F02C8, (MATRIX *)(p + 0xB8));
    *(s32 *)(p + 0xCC) = *(s16 *)(arg0 + 0x1C);
    *(s32 *)(p + 0xD0) = *(s16 *)(arg0 + 0x1E);
    *(s32 *)(p + 0xD4) = *(s16 *)(arg0 + 0x20);
    gte_SetRotMatrix(&D_800F02C8);
    gte_ldclmv(p + 0xB8);
    gte_rtir();
    gte_stclmv(p + 0xB8);
    gte_ldclmv(p + 0xBA);
    gte_rtir();
    gte_stclmv(p + 0xBA);
    gte_ldclmv(p + 0xBC);
    gte_rtir();
    gte_stclmv(p + 0xBC);
    gte_SetTransMatrix(&D_800F02C8);
    gte_ldlv0((VECTOR *)(p + 0xCC));
    gte_rt();
    gte_stlvnl((VECTOR *)(p + 0xCC));
    gte_SetRotMatrix((MATRIX *)(p + 0xB8));
    gte_SetTransMatrix((MATRIX *)(p + 0xB8));
    ((EffectRenderTail *)p)->unk0 = *(s32 *)(arg0 + 0x4C);
    ((EffectRenderTail *)p)->unk4 = *(u16 *)(arg0 + 0x50);
    ((EffectRenderTail *)p)->unk24 = 0;
    ((EffectRenderTail *)p)->unkB4 = *(u16 *)(arg0 + 0x56);
    D_801D933C = func_801A5870(p, (u8 *)D_800FA5E8 + 0x44, 2, D_801D933C);
    func_800B36B8(0xD8);
}


void func_801A5D24(u8 *arg0) {
    u8 *p;

    if (*(u16 *)(arg0 + 0x26) & 4) {
        return;
    }
    p = func_800B3698(0xD8);
    TransposeMatrix(&D_800F02C8, (MATRIX *)(p + 0xB8));
    func_801A0F10((MATRIX *)(p + 0xB8), *(s16 *)(arg0 + 0x44));
    *(s32 *)(p + 0xCC) = *(s16 *)(arg0 + 0x1C);
    *(s32 *)(p + 0xD0) = *(s16 *)(arg0 + 0x1E);
    *(s32 *)(p + 0xD4) = *(s16 *)(arg0 + 0x20);
    gte_SetRotMatrix(&D_800F02C8);
    gte_ldclmv(p + 0xB8);
    gte_rtir();
    gte_stclmv(p + 0xB8);
    gte_ldclmv(p + 0xBA);
    gte_rtir();
    gte_stclmv(p + 0xBA);
    gte_ldclmv(p + 0xBC);
    gte_rtir();
    gte_stclmv(p + 0xBC);
    gte_SetTransMatrix(&D_800F02C8);
    gte_ldlv0((VECTOR *)(p + 0xCC));
    gte_rt();
    gte_stlvnl((VECTOR *)(p + 0xCC));
    gte_SetRotMatrix((MATRIX *)(p + 0xB8));
    gte_SetTransMatrix((MATRIX *)(p + 0xB8));
    ((EffectRenderTail *)p)->unk0 = *(s32 *)(arg0 + 0x4C);
    ((EffectRenderTail *)p)->unk4 = *(u16 *)(arg0 + 0x50);
    ((EffectRenderTail *)p)->unk24 = 0;
    ((EffectRenderTail *)p)->unkB4 = *(u16 *)(arg0 + 0x56);
    D_801D933C = func_801A5870(p, (u8 *)D_800FA5E8 + 0x44, 2, D_801D933C);
    func_800B36B8(0xD8);
}


void func_801A5F7C(void *arg0, s16 arg1) {
    MATRIX *mtx;
    EffectRenderScratch *scratch;
    EffectRenderTail *tail;

    if (!(((EffectRenderEntity *)arg0)->flags & 4)) {
        scratch = func_800B3698(0xE8);
        tail = (EffectRenderTail *)scratch;
        mtx = &scratch->mtx;
        TransposeMatrix(&D_800F02C8, mtx);
        if (arg1 != 0x1000) {
            scratch->scale.vz = arg1;
            scratch->scale.vy = arg1;
            scratch->scale.vx = arg1;
            ScaleMatrix(mtx, &scratch->scale);
        }
        *(s32 *)((u8 *)tail + 0xCC) = ((EffectRenderEntity *)arg0)->unk1C;
        *(s32 *)((u8 *)tail + 0xD0) = ((EffectRenderEntity *)arg0)->unk1E;
        *(s32 *)((u8 *)tail + 0xD4) = ((EffectRenderEntity *)arg0)->unk20;
        gte_MulMatrix0(&D_800F02C8, mtx, mtx);
        gte_SetTransMatrix(&D_800F02C8);
        gte_ldlv0((VECTOR *)((u8 *)tail + 0xCC));
        gte_mvmva(1, 0, 0, 0, 0);
        gte_stlvnl((VECTOR *)((u8 *)tail + 0xCC));
        gte_SetRotMatrix(mtx);
        gte_SetTransMatrix(mtx);
        tail->unk0 = (s32)((EffectRenderEntity *)arg0)->unk4C;
        tail->unk4 = ((EffectRenderEntity *)arg0)->unk50;
        tail->unk24 = 0;
        tail->unkB4 = ((EffectRenderEntity *)arg0)->unk56;
        D_801D933C = func_801A5870(tail, (u8 *)D_800FA5E8 + 0x44, 2, D_801D933C);
        func_800B36B8(0xE8);
    }
}

void func_801A6204(void *arg0, s16 arg1) {
    MATRIX *mtx;
    EffectRenderScratch *scratch;
    EffectRenderTail *tail;

    if (!(((EffectRenderEntity *)arg0)->flags & 4)) {
        scratch = func_800B3698(0xE8);
        tail = (EffectRenderTail *)scratch;
        mtx = &scratch->mtx;
        func_801A0BBC((u16 *)mtx);
        if (arg1 != 0x1000) {
            scratch->scale.vz = arg1;
            scratch->scale.vy = arg1;
            scratch->scale.vx = arg1;
            ScaleMatrix(mtx, &scratch->scale);
        }
        *(s32 *)((u8 *)tail + 0xCC) = ((EffectRenderEntity *)arg0)->unk1C;
        *(s32 *)((u8 *)tail + 0xD0) = ((EffectRenderEntity *)arg0)->unk1E;
        *(s32 *)((u8 *)tail + 0xD4) = ((EffectRenderEntity *)arg0)->unk20;
        gte_SetRotMatrix(mtx);
        gte_SetTransMatrix(mtx);
        tail->unk0 = (s32)((EffectRenderEntity *)arg0)->unk4C;
        tail->unk4 = ((EffectRenderEntity *)arg0)->unk50;
        tail->unk24 = 0;
        tail->unkB4 = ((EffectRenderEntity *)arg0)->unk56;
        D_801D933C = func_801A5870(tail, (u8 *)D_800FA5E8 + 0x44, 2, D_801D933C);
        func_800B36B8(0xE8);
    }
}

s32 func_801A634C(u8 *a0) {
    typedef union { s16 s; u16 u; } H;
    H *h = (H *)(a0 + 0x52);
    u16 v = *(u16 *)(a0 + 0x50) + 1;
    int old = h->s;
    u16 oldu = h->u;
    *(u16 *)(a0 + 0x50) = v;
    if (old < (s16)v) {
        *(u16 *)(a0 + 0x50) = oldu;
        *(u16 *)(a0 + 0x26) |= 4;
        return 1;
    }
    return 0;
}

extern s16 D_801D89B4;
extern SVECTOR D_801D89B0;
extern void func_801A6394_Normal(MATRIX *, MATRIX *) __asm__("MatrixNormal");

s32 func_801A6394(u8 *arg0, s32 arg1, s32 arg2, MATRIX *arg3) {
    s16 out[3];
    s32 var_v0;
    s32 var_s0;
    s32 var_s3;
    u8 *base;
    u8 *p0;
    u8 *p;
    void *prim;

    var_s0 = arg1;
    var_s3 = arg2;
    if (!(*(u16 *)arg0 & 2)) {
        out[0] = *(u16 *)(arg0 + 0x1C);
        out[1] = *(u16 *)(arg0 + 0x1E);
        out[2] = *(u16 *)(arg0 + 0x20);
        return -1;
    }
    prim = func_800B3698(0x34);
    base = *(u8 **)(*(u32 **)(arg0 + 0x64));
    p0 = base + 0x10;
    if (var_s0 >= 0xF0) {
        var_s0 = *(u8 *)((base + var_s0) - 0xEC);
        if (var_s0 & 0x80) {
            var_s3 = 0x1000;
            var_s0 &= 0x7F;
        }
    }
    var_v0 = var_s0 * 2;
    p = p0 + ((var_v0 + var_s0) << 4);
    if (*(s16 *)p >= 0) {
        D_801D89B4 = (*(s16 *)(p + 2) * var_s3) >> 12;
    } else {
        D_801D89B4 = 0;
    }
    CompMatrix((MATRIX *)(arg0 + 0x40), (MATRIX *)(p + 0x10), (MATRIX *)prim);
    SetRotMatrix(prim);
    SetTransMatrix(prim);
    RotTrans(&D_801D89B0, (VECTOR *)((u8 *)prim + 0x20), (long *)((u8 *)prim + 0x30));
    out[0] = *(u16 *)((u8 *)prim + 0x20);
    out[1] = *(u16 *)((u8 *)prim + 0x24);
    out[2] = *(u16 *)((u8 *)prim + 0x28);
    func_801A6394_Normal(prim, arg3);
    arg3->t[0] = out[0];
    arg3->t[1] = out[1];
    arg3->t[2] = out[2];
    func_800B36B8(0x34);
    return 0;
}

s32 func_801A6528(s32 arg0, s32 arg1) {
    s32 diff;
    s32 rem;
    s32 res;

    if (arg0 == arg1) {
        return arg0;
    }
    diff = arg1 - arg0;
    rem = rand() % diff;
    res = rem;
    if (diff >= 0) {
        res = rem + arg0;
    } else {
        res = arg0 - rem;
    }
    return res;
}

s32 func_801A65AC(s32 arg0, s32 arg1) {
    s32 diff;
    s32 first;
    s32 rem;
    s32 res;

    if (arg0 == arg1) {
        return arg0;
    }
    diff = arg1 - arg0;
    first = rand();
    rem = (first * rand()) % diff;
    res = rem;
    if (diff >= 0) {
        res = rem + arg0;
    } else {
        res = arg0 - rem;
    }
    return res;
}

void func_801A6650(s32 *out, s32 **a, s32 **b) {

    out[0] = func_801A65AC(a[0], b[0]);
    out[1] = func_801A65AC(a[1], b[1]);
    out[2] = func_801A65AC(a[2], b[2]);
}

void func_801A66C8(s32 *arg0, MATRIX *m) {
    s16 rot[3];
    s32 v;

    v = arg0[0];
    if (v < 0) {
        v = v + 0xFFFF;
    }
    rot[0] = v >> 16;
    v = arg0[1];
    if (v < 0) {
        v = v + 0xFFFF;
    }
    rot[1] = v >> 16;
    v = arg0[2];
    if (v < 0) {
        v = v + 0xFFFF;
    }
    rot[2] = v >> 16;
    func_801A0BBC((u16 *)m);
    if (rot[2]) {
        func_801A0F10(m, rot[2]);
    }
    if (rot[0]) {
        func_801A0BF4(m, rot[0]);
    }
    if (rot[1]) {
        func_801A0D84(m, rot[1]);
    }
}

s32 func_801A6794(s32 base, s32 spread) {
    s32 half = spread / 2;
    s32 v = func_801A65AC(-half, half) + base;

    if (v >= 0) {
        while (v > 0xFFFFFFF) {
            v -= 0x10000000;
        }
    } else {
        while (v <= 0) {
            v += 0x10000000;
        }
    }
    return v;
}

void func_801A6828(s32 *out, s32 *a, s32 *b) {
    out[0] = func_801A6794(a[0], b[0]);
    out[1] = func_801A6794(a[1], b[1]);
    out[2] = func_801A6794(a[2], b[2]);
}



s32 func_801A68A0(s16 arg0, s16 arg1) {
    s32 a1, v;

    a1 = ((s32)(arg1 << 16) >> 16) + ((u32)(arg1 << 16) >> 31);
    a1 >>= 1;
    v = func_801A6528(-a1, a1) + arg0;
    if (v < 0) goto neg;
    if (v < 0x1000) goto done;
    do { v -= 0x1000; } while (v >= 0x1000);
    goto done;
neg:
    do { v += 0x1000; } while (v <= 0);
done:
    return v;
}

void func_801A6930(s16 *out, s16 *a, s16 *b) {

    out[0] = func_801A68A0(a[0], b[0]);
    out[1] = func_801A68A0(a[1], b[1]);
    out[2] = func_801A68A0(a[2], b[2]);
}

void func_801A69A8(s32 *arg0, s32 *arg1) {
    volatile s32 unused[4];

    arg1[0] = arg0[0];
    arg1[1] = arg0[1];
    arg1[2] = arg0[2];
}

void func_801A69D8(s32 arg0, s32 *arg1) {
    s32 temp_v1;
    s32 var_a0;
    s32 var_v0;
    s32 var_v0_2;

    var_a0 = arg0;
    if (var_a0 > 0x10000) {
        var_a0 = 0x10000;
    }
    if (var_a0 < 0) {
        var_a0 = 0;
    }
    temp_v1 = *arg1;
    var_v0 = temp_v1;
    if (temp_v1 < 0) {
        var_v0 = temp_v1 + 0xFF;
    }
    var_v0_2 = (var_v0 >> 8) * var_a0;
    if (var_v0_2 < 0) {
        var_v0_2 += 0xFF;
    }
    *arg1 = temp_v1 - (var_v0_2 >> 8);
}

void func_801A6A34(s32 arg0, s32 *arg1) {
    volatile s32 unused[4];
    s32 temp_a2;
    s32 temp_v1;
    s32 temp_v1_2;
    s32 var_a0;
    s32 var_v0;
    s32 var_v0_2;
    s32 var_v0_3;
    s32 var_v0_4;
    s32 var_v0_5;
    s32 var_v0_6;

    var_a0 = arg0;
    if (var_a0 > 0x10000) var_a0 = 0x10000;
    if (var_a0 < 0) var_a0 = 0;
    temp_v1 = arg1[0];
    var_v0 = temp_v1;
    if (temp_v1 < 0) var_v0 = temp_v1 + 0xFF;
    var_v0_2 = (var_v0 >> 8) * var_a0;
    if (var_v0_2 < 0) var_v0_2 += 0xFF;
    arg1[0] = temp_v1 - (var_v0_2 >> 8);

    temp_a2 = arg1[1];
    var_v0_3 = temp_a2;
    if (temp_a2 < 0) var_v0_3 = temp_a2 + 0xFF;
    var_v0_4 = (var_v0_3 >> 8) * var_a0;
    if (var_v0_4 < 0) var_v0_4 += 0xFF;
    arg1[1] = temp_a2 - (var_v0_4 >> 8);

    temp_v1_2 = arg1[2];
    var_v0_5 = temp_v1_2;
    if (temp_v1_2 < 0) var_v0_5 = temp_v1_2 + 0xFF;
    var_v0_6 = (var_v0_5 >> 8) * var_a0;
    if (var_v0_6 < 0) var_v0_6 += 0xFF;
    arg1[2] = temp_v1_2 - (var_v0_6 >> 8);
}

typedef struct {
    u8 pad000[0x1CA];
    s16 idx;
} func_801A6B00_Particle;

typedef struct {
    u8 pad000[0x12C];
    u8 *targets;
    u8 *framesA;
    u8 *framesB;
    s16 *weights;
} func_801A6B00_Step;

typedef struct {
    s32 unk000;
    s32 count;
    SVECTOR points[1];
} func_801A6B00_PointSet;

typedef struct {
    u8 pad000[0x22C];
    func_801A6B00_PointSet **targets;
    func_801A6B00_PointSet **frames;
} func_801A6B00_DrawList;

extern func_801A6B00_DrawList *func_801A6B00_draw __asm__("D_801D8DC4");

void func_801A6B00(func_801A6B00_Particle *particle, func_801A6B00_Step *step) {
    u8 *dstId = &step->targets[particle->idx];
    u8 *srcAId = &step->framesA[particle->idx];
    u8 *srcBId = &step->framesB[particle->idx];
    func_801A6B00_PointSet *target = func_801A6B00_draw->targets[*dstId];
    func_801A6B00_PointSet *a = func_801A6B00_draw->frames[*srcAId];
    func_801A6B00_PointSet *b = func_801A6B00_draw->frames[*srcBId];

    if (a != NULL && b != NULL) {
        s32 *weight = func_800B3698(8);
        SVECTOR *out = target->points;
        SVECTOR *pa = a->points;
        SVECTOR *pb = b->points;
        s32 i = 0;
        s32 t = step->weights[particle->idx];
        s32 n = target->count;

        weight[1] = t;
        weight[0] = ONE - t;
        for (; i < n; i++) {
            gte_lddp(weight[0]);
            gte_ldsv(pa);
            gte_gpf1();
            pa++;
            gte_lddp(weight[1]);
            gte_ldsv(pb);
            gte_gpl1();
            pb++;
            gte_stsv(out);
            out++;
        }
        func_800B36B8(8);
    }
}

#include "effect/lib/emit_flat.h"

DEFINE_FLAT_TRI(func_801A6C94)

DEFINE_FLAT_QUAD(func_801A6F60)

typedef struct { u32 tag; u32 rgb; u16 x0, y0, x1, y1, x2, y2; } func_801A7284_TexTriPrim;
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
} func_801A7284_TexTriBuild;
typedef union {
    u32 word;
    struct {
        u16 uv;
        u16 id;
    } h;
} func_801A7284_TexTriUV;
typedef struct {
    u32 tag;
    u32 rgb;
    u16 x0, y0;
    func_801A7284_TexTriUV uv0;
    u16 x1, y1;
    func_801A7284_TexTriUV uv1;
    u16 x2, y2;
    func_801A7284_TexTriUV uv2;
} func_801A7284_EffectTexTri;
typedef struct {
    u32 colour;
    u16 idx0;
    u16 idx1;
    u32 idx2uv2;
    u32 uv0;
    u32 uv1;
} func_801A7284_EffectEmitTexTri;
#define func_801A7284_EFFECT_EMIT_TPAGE_SET 0x100
#define func_801A7284_EFFECT_EMIT_CLUT_SET 0x200
#define func_801A7284_EFFECT_EMIT_TPAGE_ADD 0x400
#define func_801A7284_EFFECT_EMIT_CLUT_ADD 0x800

extern func_801A7284_TexTriPrim *func_801A7284__clone(func_801A7284_TexTriBuild *s, u32 *ot, s32 otShift, func_801A7284_TexTriPrim *poly) __asm__("func_801A7284");
func_801A7284_TexTriPrim *func_801A7284__clone(func_801A7284_TexTriBuild *s, u32 *ot, s32 otShift, func_801A7284_TexTriPrim *poly) {
    func_801A7284_EffectEmitTexTri *tri;
    func_801A7284_EffectTexTri *prim;
    s32 *cursor;
    s32 *next;
    u32 *verts;
    u32 colour;
    s32 count;
    s32 reject;
    s32 i;

    i = 0;
    prim = (func_801A7284_EffectTexTri *)poly;
    cursor = s->cursor;
    verts = s->verts;
    count = cursor[0];
    next = cursor + 1;
    s->cursor = next;
    tri = (func_801A7284_EffectEmitTexTri *)next;
    if (count > 0) {
        do {
            do {
                gte_ldv3(&verts[tri->idx0], &verts[tri->idx1],
                         &verts[(u16)tri->idx2uv2]);
            } while (0);
            gte_rtpt();
            setlen(prim, 7);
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
                if (s->flags & func_801A7284_EFFECT_EMIT_TPAGE_ADD) {
                    prim->uv1.h.id = prim->uv1.h.id + s->tpage;
                } else if (s->flags & func_801A7284_EFFECT_EMIT_TPAGE_SET) {
                    prim->uv1.h.id = s->tpage;
                }
                if (s->flags & func_801A7284_EFFECT_EMIT_CLUT_ADD) {
                    prim->uv0.h.id = prim->uv0.h.id + s->clut;
                } else if (s->flags & func_801A7284_EFFECT_EMIT_CLUT_SET) {
                    prim->uv0.h.id = s->clut;
                }
                reject = 0;
                gte_stopz(&s->nclip);
                if (s->nclip >= 0 || (s->flags & EFFECT_EMIT_TWO_SIDED)) {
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
    return (func_801A7284_TexTriPrim *)prim;
}

#define EFFECT_EMIT_TPAGE_SET 0x100
#define EFFECT_EMIT_CLUT_SET 0x200
#define EFFECT_EMIT_TPAGE_ADD 0x400
#define EFFECT_EMIT_CLUT_ADD 0x800

typedef struct {
    u32 tag;
    u32 rgb;
    u16 x0, y0, x1, y1, x2, y2;
} EffectTri;

typedef struct {
    s32 *stream;
    u32 *verts;
    u8 r, g, b, pad00B;
    s32 depth;
    u16 tpage;
    u8 pad012[2];
    u16 clut;
    u8 pad016[2];
    s32 unk018;
    u32 flags;
    s32 *cursor;
    s32 nclip;
    u8 pad028[4];
    s32 otz;
    u32 gteFlag;
    u8 pad034[0x24];
} EffectPrimBuild;

typedef union {
    u32 word;
    struct {
        u16 uv;
        u16 id;
    } h;
} EffectPrimUV;

typedef struct {
    u32 tag;
    u32 rgb;
    u16 x0;
    u16 y0;
    EffectPrimUV uv0;
    u16 x1;
    u16 y1;
    EffectPrimUV uv1;
    u16 x2;
    u16 y2;
    EffectPrimUV uv2;
    u16 x3;
    u16 y3;
    EffectPrimUV uv3;
} EffectTexQuad;

typedef struct {
    u32 colour;
    u16 idx0;
    u16 idx1;
    u16 idx2;
    u16 idx3;
    u32 uv0;
    u32 uv1;
    u32 uv23;
} EffectEmitTexQuad;

EffectTri *func_801A760C(EffectPrimBuild *s, u32 *ot, s32 otShift,
                         EffectTri *poly) {
    EffectEmitTexQuad *quad;
    EffectTexQuad *prim;
    s32 *cursor;
    s32 *next;
    u32 *verts;
    u32 colour;
    u32 uv;
    s32 count;
    s32 reject;
    s32 i;

    i = 0;
    prim = (EffectTexQuad *)poly;
    cursor = s->cursor;
    verts = s->verts;
    count = cursor[0];
    next = cursor + 1;
    s->cursor = next;
    quad = (EffectEmitTexQuad *)next;
    if (count > 0) {
        do {
            gte_ldv3(&verts[quad->idx0], &verts[quad->idx1],
                     &verts[quad->idx2]);
            gte_rtpt();
            setlen(prim, 9);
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
                if (s->nclip >= 0 || (s->flags & EFFECT_EMIT_TWO_SIDED)) {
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

typedef struct { u8 r, g, b, code; } func_801A79F0_func_801A2DF0_Color;
typedef struct { u32 tag; u32 rgb; u16 x0, y0, x1, y1, x2, y2; } func_801A79F0_func_801A2DF0_TriFlat;
typedef struct {
    s32 *stream; u32 *verts; func_801A79F0_func_801A2DF0_Color color; s32 depth;
    u16 tpage; u8 pad012[2]; u16 clut; u8 pad016[2]; s32 unk018;
    u32 flags; s32 *cursor; s32 nclip; u8 pad028[4]; s32 otz; u32 gteFlag;
    u8 pad034[0x24];
} func_801A79F0_func_801A2DF0_PrimBuild;
typedef struct { u32 colour0; u16 idx0, idx1, idx2; u8 pad00A[2]; u32 colour1, colour2; } func_801A79F0_func_801A2DF0_EmitTri;
typedef struct { u32 tag; u32 rgb0; u16 x0, y0; u32 rgb1; u16 x1, y1; u32 rgb2; u16 x2, y2; } func_801A79F0_func_801A2DF0_Tri;

extern func_801A79F0_func_801A2DF0_TriFlat *func_801A79F0__clone(func_801A79F0_func_801A2DF0_PrimBuild *s, u32 *ot,
                                        s32 otShift, func_801A79F0_func_801A2DF0_TriFlat *poly) __asm__("func_801A79F0");
static func_801A79F0_func_801A2DF0_TriFlat *func_801A79F0__clone(func_801A79F0_func_801A2DF0_PrimBuild *s, u32 *ot,
                                        s32 otShift, func_801A79F0_func_801A2DF0_TriFlat *poly) {
    func_801A79F0_func_801A2DF0_EmitTri *tri;
    func_801A79F0_func_801A2DF0_Tri *prim;
    s32 *cursor;
    s32 *next;
    u32 *verts;
    u32 colour;
    s32 count;
    s32 reject;
    s32 i;

    i = 0;
    prim = (func_801A79F0_func_801A2DF0_Tri *)poly;
    cursor = s->cursor;
    verts = s->verts;
    count = cursor[0];
    next = cursor + 1;
    s->cursor = next;
    tri = (func_801A79F0_func_801A2DF0_EmitTri *)next;
    if (count > 0) {
        do {
            do {
                gte_ldv3(&verts[tri->idx0], &verts[tri->idx1],
                         &verts[tri->idx2]);
            } while (0);
            gte_rtpt();
            setlen(prim, 6);
            colour = tri->colour0;
            prim->rgb0 = colour;
            if (s->flags & 0x2) {
                prim->rgb0 = colour | ((u32)2 << 24);
            }
            if (s->flags & 0x8) {
                prim->rgb0 &= ~((u32)2 << 24);
            }
            gte_stflg(&s->gteFlag);
            if (!(s->gteFlag & ((1 << 18) | (1 << 17)))) {
                gte_nclip();
                reject = 0;
                gte_stopz(&s->nclip);
                if (s->nclip >= 0 || (s->flags & 0x20)) {
                    gte_stsxy3(&prim->x0, &prim->x1, &prim->x2);
                    gte_avsz3();
                    if (prim->x0 >= 0x141) {
                        reject = 0x1;
                    }
                    if (prim->x1 >= 0x141) {
                        reject |= 0x2;
                    }
                    if (prim->x2 >= 0x141) {
                        reject |= 0x4;
                    }
                    if (prim->y0 >= 0xD9) {
                        reject |= 0x10;
                    }
                    if (prim->y1 >= 0xD9) {
                        reject |= 0x20;
                    }
                    if (prim->y2 >= 0xD9) {
                        reject |= 0x40;
                    }
                    if ((reject & 0x7) != 0x7 &&
                        (reject & 0x70) != 0x70) {
                        gte_stotz(&s->otz);
                        if (s->flags & 0x80) {
                            gte_ldrgb3(&tri->colour1, &tri->colour2,
                                       &prim->rgb0);
                            gte_lddp(s->depth);
                            gte_dpct();
                            gte_strgb3(&prim->rgb1, &prim->rgb2, &prim->rgb0);
                        } else {
                            prim->rgb1 = tri->colour1;
                            prim->rgb2 = tri->colour2;
                        }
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
    return (func_801A79F0_func_801A2DF0_TriFlat *)prim;
}

typedef struct {
    /* 0x00 */ u32 tag;
    /* 0x04 */ u32 rgb0;
    /* 0x08 */ u16 x0;
    /* 0x0A */ u16 y0;
    /* 0x0C */ u32 rgb1;
    /* 0x10 */ u16 x1;
    /* 0x12 */ u16 y1;
    /* 0x14 */ u32 rgb2;
    /* 0x18 */ u16 x2;
    /* 0x1A */ u16 y2;
    /* 0x1C */ u32 rgb3;
    /* 0x20 */ u16 x3;
    /* 0x22 */ u16 y3;
} func_801A7CF8_EffectGouraudQuad; /* 0x24 */
typedef struct {
    /* 0x00 */ u32 colour0;
    /* 0x04 */ u16 idx0;
    /* 0x06 */ u16 idx1;
    /* 0x08 */ u16 idx2;
    /* 0x0A */ u16 idx3;
    /* 0x0C */ u32 colour1;
    /* 0x10 */ u32 colour2;
    /* 0x14 */ u32 colour3;
} func_801A7CF8_EffectEmitGouraudQuad; /* 0x18 */

extern EffectTri *func_801A7CF8__clone(EffectPrimBuild *s, u32 *ot,
                                         s32 otShift, EffectTri *poly) __asm__("func_801A7CF8");
static EffectTri *func_801A7CF8__clone(EffectPrimBuild *s, u32 *ot,
                                         s32 otShift, EffectTri *poly) {
    func_801A7CF8_EffectEmitGouraudQuad *quad;
    func_801A7CF8_EffectGouraudQuad *prim;
    s32 *cursor;
    s32 *next;
    u32 *verts;
    u32 colour;
    s32 count;
    s32 reject;
    s32 i;

    i = 0;
    prim = (func_801A7CF8_EffectGouraudQuad *)poly;
    cursor = s->cursor;
    verts = s->verts;
    count = cursor[0];
    next = cursor + 1;
    s->cursor = next;
    quad = (func_801A7CF8_EffectEmitGouraudQuad *)next;
    if (count > 0) {
        do {
            do {
                gte_ldv3(&verts[quad->idx0], &verts[quad->idx1],
                         &verts[quad->idx2]);
            } while (0);
            gte_rtpt();
            setlen(prim, 8);
            colour = quad->colour0;
            prim->rgb0 = colour;
            if (s->flags & EFFECT_EMIT_G_SEMITRANS) {
                prim->rgb0 = colour | EFFECT_PRIM_CODE(2);
            }
            if (s->flags & EFFECT_EMIT_G_OPAQUE) {
                prim->rgb0 &= ~EFFECT_PRIM_CODE(2);
            }
            gte_stflg(&s->gteFlag);
            if (!(s->gteFlag & EFFECT_GTE_OUT_OF_RANGE)) {
                gte_nclip();
                reject = 0;
                gte_stopz(&s->nclip);
                if (s->nclip >= 0 || (s->flags & EFFECT_EMIT_G_TWO_SIDED)) {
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
                        if (s->flags & EFFECT_EMIT_G_DEPTH_CUE) {
                            gte_ldrgb3(&quad->colour1, &quad->colour2,
                                       &quad->colour3);
                            gte_lddp(s->depth);
                            gte_dpct();
                            gte_strgb3(&prim->rgb1, &prim->rgb2, &prim->rgb3);
                            gte_ldrgb(&prim->rgb0);
                            gte_dpcs();
                            gte_strgb(&prim->rgb0);
                        } else {
                            prim->rgb1 = quad->colour1;
                            prim->rgb2 = quad->colour2;
                            prim->rgb3 = quad->colour3;
                        }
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

typedef struct {
    /* 0x00 */ u32 tag;
    /* 0x04 */ u32 rgb0;
    /* 0x08 */ u16 x0;
    /* 0x0A */ u16 y0;
    /* 0x0C */ EffectPrimUV uv0; /**< Its id half is the CLUT. */
    /* 0x10 */ u32 rgb1;
    /* 0x14 */ u16 x1;
    /* 0x16 */ u16 y1;
    /* 0x18 */ EffectPrimUV uv1; /**< Its id half is the texture page. */
    /* 0x1C */ u32 rgb2;
    /* 0x20 */ u16 x2;
    /* 0x22 */ u16 y2;
    /* 0x24 */ EffectPrimUV uv2;
} func_801A8080_EffectGouraudTexTri; /* 0x28 */
typedef struct {
    /* 0x00 */ u32 colour0;
    /* 0x04 */ u16 idx0;
    /* 0x06 */ u16 idx1;
    /* 0x08 */ u32 idx2uv2; /**< Third vertex index, with its UV pair above it. */
    /* 0x0C */ u32 uv0;
    /* 0x10 */ u32 uv1;
    /* 0x14 */ u32 colour1;
    /* 0x18 */ u32 colour2;
} func_801A8080_EffectEmitGouraudTexTri; /* 0x1C */

extern EffectTri *func_801A8080__clone(EffectPrimBuild *s, u32 *ot,
                                           s32 otShift, EffectTri *poly) __asm__("func_801A8080");
static EffectTri *func_801A8080__clone(EffectPrimBuild *s, u32 *ot,
                                           s32 otShift, EffectTri *poly) {
    func_801A8080_EffectEmitGouraudTexTri *tri;
    func_801A8080_EffectGouraudTexTri *prim;
    s32 *cursor;
    s32 *next;
    u32 *verts;
    u32 colour;
    s32 count;
    s32 reject;
    s32 i;

    i = 0;
    prim = (func_801A8080_EffectGouraudTexTri *)poly;
    cursor = s->cursor;
    verts = s->verts;
    count = cursor[0];
    next = cursor + 1;
    s->cursor = next;
    tri = (func_801A8080_EffectEmitGouraudTexTri *)next;
    if (count > 0) {
        do {
            do {
                gte_ldv3(&verts[tri->idx0], &verts[tri->idx1],
                         &verts[(u16)tri->idx2uv2]);
            } while (0);
            gte_rtpt();
            setlen(prim, 9);
            colour = tri->colour0;
            prim->rgb0 = colour;
            if (s->flags & EFFECT_EMIT_G_SEMITRANS) {
                prim->rgb0 = colour | EFFECT_PRIM_CODE(2);
            }
            if (s->flags & EFFECT_EMIT_G_OPAQUE) {
                prim->rgb0 &= ~EFFECT_PRIM_CODE(2);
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
                if (s->nclip >= 0 || (s->flags & EFFECT_EMIT_G_TWO_SIDED)) {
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
                        if (s->flags & EFFECT_EMIT_G_DEPTH_CUE) {
                            gte_ldrgb3(&tri->colour1, &tri->colour2,
                                       &prim->rgb0);
                            gte_lddp(s->depth);
                            gte_dpct();
                            gte_strgb3(&prim->rgb1, &prim->rgb2, &prim->rgb0);
                        } else {
                            prim->rgb1 = tri->colour1;
                            prim->rgb2 = tri->colour2;
                        }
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
} func_801A843C_TexTriBuild;
typedef union {
    u32 word;
    struct {
        u16 uv;
        u16 id;
    } h;
} func_801A843C_TexTriUV;
typedef struct {
    u32 tag;
    u32 rgb0;
    u16 x0, y0;
    func_801A843C_TexTriUV uv0;
    u32 rgb1;
    u16 x1, y1;
    func_801A843C_TexTriUV uv1;
    u32 rgb2;
    u16 x2, y2;
    func_801A843C_TexTriUV uv2;
    u32 rgb3;
    u16 x3, y3;
    func_801A843C_TexTriUV uv3;
} func_801A843C_GouraudTexQuadPrim; /* 0x34 */
typedef struct {
    u32 colour0;
    u16 idx0, idx1, idx2, idx3;
    u32 uv0, uv1, uv23;
    u32 colour1, colour2, colour3;
} func_801A843C_EmitGouraudTexQuad; /* 0x24 */

extern func_801A843C_GouraudTexQuadPrim *func_801A843C__clone(func_801A843C_TexTriBuild *s, u32 *ot, s32 otShift, func_801A843C_GouraudTexQuadPrim *poly) __asm__("func_801A843C");
func_801A843C_GouraudTexQuadPrim *func_801A843C__clone(func_801A843C_TexTriBuild *s, u32 *ot, s32 otShift, func_801A843C_GouraudTexQuadPrim *poly) {
    func_801A843C_EmitGouraudTexQuad *quad;
    func_801A843C_GouraudTexQuadPrim *prim;
    s32 *cursor;
    s32 *next;
    u32 *verts;
    u32 colour;
    u32 uv;
    s32 count;
    s32 reject;
    s32 i;

    i = 0;
    prim = poly;
    cursor = s->cursor;
    verts = s->verts;
    count = cursor[0];
    next = cursor + 1;
    s->cursor = next;
    quad = (func_801A843C_EmitGouraudTexQuad *)next;
    if (count > 0) {
        do {
            gte_ldv3(&verts[quad->idx0], &verts[quad->idx1],
                     &verts[quad->idx2]);
            gte_rtpt();
            setlen(prim, 0xC);
            colour = quad->colour0;
            prim->rgb0 = colour;
            if (s->flags & EFFECT_EMIT_G_SEMITRANS) {
                prim->rgb0 = colour | EFFECT_PRIM_CODE(2);
            }
            if (s->flags & EFFECT_EMIT_G_OPAQUE) {
                prim->rgb0 &= ~EFFECT_PRIM_CODE(2);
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
                if (s->nclip >= 0 || (s->flags & EFFECT_EMIT_G_TWO_SIDED)) {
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
                        if (s->flags & EFFECT_EMIT_G_DEPTH_CUE) {
                            gte_ldrgb3(&quad->colour1, &quad->colour2,
                                       &quad->colour3);
                            gte_lddp(s->depth);
                            gte_dpct();
                            gte_strgb3(&prim->rgb1, &prim->rgb2, &prim->rgb3);
                            gte_ldrgb(&prim->rgb0);
                            gte_dpcs();
                            gte_strgb(&prim->rgb0);
                        } else {
                            prim->rgb1 = quad->colour1;
                            prim->rgb2 = quad->colour2;
                            prim->rgb3 = quad->colour3;
                        }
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
    return prim;
}

extern EffectTri *func_801A7284(EffectPrimBuild *, u32 *, s32, EffectTri *);
extern EffectTri *func_801A760C(EffectPrimBuild *, u32 *, s32, EffectTri *);
extern EffectTri *func_801A79F0(EffectPrimBuild *, u32 *, s32, EffectTri *);
extern EffectTri *func_801A7CF8(EffectPrimBuild *, u32 *, s32, EffectTri *);
extern EffectTri *func_801A8080(EffectPrimBuild *, u32 *, s32, EffectTri *);
extern EffectTri *func_801A843C(EffectPrimBuild *, u32 *, s32, EffectTri *);

EffectTri *func_801A8884(EffectPrimBuild *prim, u32 *ot, s32 otShift, EffectTri *head) {
    if (!(prim->flags & 0x2000)) {
        prim->verts = (u32 *)(prim->stream + 2);
    }
    prim->cursor = (s32 *)((u8 *)prim->stream + prim->stream[0]);
    if (!(prim->flags & 0x1000)) {
        prim->unk018 = 0;
    }
    gte_ldfcb(prim->r, prim->g, prim->b);
    if (*prim->cursor != 0) {
        head = (EffectTri *)func_801A6C94((FlatBuild *)prim, ot, otShift, (FlatTri *)head);
    } else {
        prim->cursor++;
    }
    if (*prim->cursor != 0) {
        head = (EffectTri *)func_801A6F60((FlatBuild *)prim, ot, otShift, (FlatTri *)head);
    } else {
        prim->cursor++;
    }
    if (*prim->cursor != 0) {
        head = func_801A7284(prim, ot, otShift, head);
    } else {
        prim->cursor++;
    }
    if (*prim->cursor != 0) {
        head = func_801A760C(prim, ot, otShift, head);
    } else {
        prim->cursor++;
    }
    if (*prim->cursor != 0) {
        head = func_801A79F0(prim, ot, otShift, head);
    } else {
        prim->cursor++;
    }
    if (*prim->cursor != 0) {
        head = func_801A7CF8(prim, ot, otShift, head);
    } else {
        prim->cursor++;
    }
    if (*prim->cursor != 0) {
        head = func_801A8080(prim, ot, otShift, head);
    } else {
        prim->cursor++;
    }
    if (*prim->cursor != 0) {
        head = func_801A843C(prim, ot, otShift, head);
    } else {
        prim->cursor++;
    }
    return head;
}

typedef struct {
    /* 0x00 */ u8 r;
    /* 0x01 */ u8 g;
    /* 0x02 */ u8 b;
    /* 0x03 */ u8 code;
} func_801AAEC4_Color;

typedef struct {
    /* 0x00 */ s32 offsetX;   /**< Offset added to the point, 16.16. */
    /* 0x04 */ s32 offsetY;
    /* 0x08 */ s32 offsetZ;
    /* 0x0C */ u8 pad00C[0x11 - 0xC];
    /* 0x11 */ u8 unk011;
    /* 0x12 */ u8 unk012;     /**< Frames an emitter allocated from this source lives. */
    /* 0x13 */ u8 unk013;  /**< Frame of the list's life the source fires on. */
    /* 0x14 */ u8 pad014[0x16 - 0x14];
    /* 0x16 */ u8 mode;       /**< 4 and 5 take the late step. */
    /* 0x17 */ u8 unk017;
    /* 0x18 */ u8 unk018;
    /* 0x19 */ u8 unk019;
    /* 0x1A */ u8 unk01A;
    /* 0x1B */ u8 unk01B;     /**< Set, the pose's Y is flattened every frame. */
    /* 0x1C */ u8 unk01C;
    /* 0x1D */ u8 unk01D;     /**< Which order the pose's three turns are applied in. */
    /* 0x1E */ u8 kind;       /**< Selects which of the four steps runs. */
    /* 0x1F */ u8 unk01F;
    /* 0x20 */ u8 unk020;
    /* 0x21 */ u8 unk021;     /**< Where a spawned node's own spin comes from. */
    /* 0x22 */ u8 unk022;     /**< Where the posed offsets are written back to. */
    /* 0x23 */ u8 pad023[0x25 - 0x23];
    /* 0x25 */ u8 anchor;     /**< Which of the trail's points the motes start at. */
    /* 0x26 */ u8 unk026;     /**< Set, the pose is turned before it is applied. */
    /* 0x27 */ u8 unk027;     /**< Which way the pose's offsets are built. */
    /* 0x28 */ u8 unk028;
    /* 0x29 */ u8 unk029;
    /* 0x2A */ u8 unk02A;
    /* 0x2B */ u8 unk02B;
    /* 0x2C */ u8 unk02C;
    /* 0x2D */ u8 unk02D;
    /* 0x2E */ u8 unk02E;
    /* 0x2F */ u8 unk02F;
    /* 0x30 */ u8 unk030;
    /* 0x31 */ u8 unk031;
    /* 0x32 */ u8 pad032;
    /* 0x33 */ u8 unk033;     /**< Set, the spawn speeds are taken as they come. */
    /* 0x34 */ u8 unk034;     /**< Which way a spawned node is aimed. */
    /* 0x35 */ u8 midpoint;   /**< Set, motes start midway along the node. */
    /* 0x36 */ u8 unk036;     /**< Splits a frame's work into chunks this big. */
    /* 0x37 */ u8 unk037;     /**< Set, the source fires once per strand point. */
    /* 0x038 */ s16 unk038;   /**< Added to the node's Z once it is placed. */
    /* 0x03A */ s16 unk03A;
    /* 0x03C */ SVECTOR unk03C;
    /* 0x044 */ SVECTOR unk044;
    /* 0x04C */ s32 unk04C;
    /* 0x050 */ s32 unk050;
    /* 0x054 */ s32 unk054;
    /* 0x058 */ s32 unk058;
    /* 0x05C */ s32 unk05C;
    /* 0x060 */ s32 unk060;
    /* 0x064 */ u16 unk064;   /**< Drag a spawned node keeps its motion with. */
    /* 0x066 */ u8 pad066[0x68 - 0x66];
    /* 0x068 */ VECTOR unk068;
    /* 0x078 */ VECTOR unk078;
    /* 0x088 */ VECTOR unk088;
    /* 0x098 */ VECTOR unk098;
    /* 0x0A8 */ VECTOR unk0A8;
    /* 0x0B8 */ VECTOR unk0B8;
    /*
     * 0x0C8 to 0x144 is one table per animated property, each indexed by the
     * frame the node is showing. They are stored as offsets from the pose
     * tables' own start; pose setup turns all thirty-two into
     * addresses the first time a script uses them.
     */
    /* 0x0C8 */ u8 *unk0C8;   /**< How many motes the source takes that frame. */
    /* 0x0CC */ u16 *unk0CC;
    /* 0x0D0 */ u16 *unk0D0;
    /* 0x0D4 */ u16 *unk0D4;
    /* 0x0D8 */ u16 *unk0D8;
    /* 0x0DC */ u16 *unk0DC;
    /* 0x0E0 */ u16 *unk0E0;
    /* 0x0E4 */ u16 *unk0E4;
    /* 0x0E8 */ u16 *unk0E8;
    /* 0x0EC */ u16 *unk0EC;
    /* 0x0F0 */ u8 *unk0F0;
    /* 0x0F4 */ u8 *unk0F4;
    /* 0x0F8 */ u8 *unk0F8;
    /* 0x0FC */ u16 *unk0FC;
    /* 0x100 */ u8 *unk100;
    /* 0x104 */ u8 *unk104;
    /* 0x108 */ u8 *unk108;
    /* 0x10C */ u8 *unk10C;
    /* 0x110 */ u16 *unk110;
    /* 0x114 */ u16 *unk114;
    /* 0x118 */ u16 *unk118;
    /* 0x11C */ u16 *unk11C;
    /* 0x120 */ u16 *unk120;
    /* 0x124 */ u16 *unk124;
    /* 0x128 */ s16 *unk128;
    /* 0x12C */ u8 *targets;  /**< One target point set per frame. */
    /* 0x130 */ u8 *framesA;  /**< First source point set per frame. */
    /* 0x134 */ u8 *framesB;  /**< Second source point set per frame. */
    /* 0x138 */ s16 *weights; /**< Weight of the second source, per frame. */
    /* 0x13C */ s16 *unk13C;
    /* 0x140 */ s16 *unk140;
    /* 0x144 */ s16 *unk144;
    /* 0x148 */ SVECTOR unk148;
    /* 0x150 */ SVECTOR unk150;
} func_801AAEC4_Step;
typedef struct func_801AAEC4_Emitter {
    /* 0x00 */ struct func_801AAEC4_Particle *prev;
    /* 0x04 */ struct func_801AAEC4_Particle *next;
    /* 0x08 */ u16 unk008;
    /* 0x0A */ u8 pad00A[0x2C - 0xA];
    /* 0x2C */ MATRIX mtx;   /**< Turns the step's offset into world space. */
    /* 0x4C */ VECTOR pos;   /**< Where the mote sits, 16.16. */
    /* 0x5C */ struct func_801AAEC4_Particle *owner;
    /* 0x60 */ s16 unk060;    /**< Frames this spark has been drawn for. */
    /* 0x62 */ s16 unk062;    /**< Zero until it has been set up once. */
    /* 0x64 */ s16 life;      /**< Counts down; the spark unlinks at zero. */
    /* 0x66 */ u8 pad066[0x68 - 0x66];
    /* 0x68 */ u8 kind;       /**< Selects the per-frame step below. */
    /* 0x69 */ u8 inUse;      /**< Cleared when the life runs out, freeing the slot. */
    /* 0x6A */ u8 unk06A;     /**< Which of the list's sources drives it. */
    /* 0x6B */ u8 unk06B;
} func_801AAEC4_Emitter;
typedef struct func_801AAEC4_Particle {
    /* 0x000 */ struct func_801AAEC4_Particle *prev;
    /* 0x004 */ struct func_801AAEC4_Particle *next;
    /* 0x008 */ s16 unk008;
    /* 0x00A */ u8 pad00A[0xC - 0xA];
    /* 0x00C */ MATRIX poses[2]; /**< One per copy; only two fit before the header. */
    /* 0x04C */ u8 pad04C[0x60 - 0x4C];
    /* 0x060 */ u16 unk060;    /**< Frames this node has been drawn for. */
    /* 0x062 */ s16 unk062;    /**< Zero until the node has been set up once. */
    /* 0x064 */ s16 life;      /**< Counts down; the node unlinks at zero. */
    /* 0x066 */ u8 pad066[0x68 - 0x66];
    /* 0x068 */ u8 kind;       /**< Selects the per-frame step below. */
    /* 0x069 */ u8 unk069;
    /* 0x06A */ u8 unk06A;     /**< Which of the list's sources drives the emitter. */
    /* 0x06B */ u8 pad06B[0x8C - 0x6B];
    /* 0x08C */ MATRIX orient; /**< Turn the particles hung off this emitter inherit. */
    /* 0x0AC */ MATRIX mtx;    /**< Pose the node's model is drawn with. */
    /* 0x0CC */ SVECTOR angle; /**< This frame's turn, wrapped to a whole circle. */
    /* 0x0D4 */ s16 scaleX;    /**< This frame's scale, before it is applied. */
    /* 0x0D6 */ s16 scaleY;
    /* 0x0D8 */ s16 scaleZ;
    /* 0x0DA */ u8 pad0DA[0xDC - 0xDA];
    /* 0x0DC */ VECTOR pos[4]; /**< Where each copy sits. */
    /* 0x11C */ VECTOR lastPos; /**< Where the first copy sat last frame. */
    /* 0x12C */ VECTOR offset[4]; /**< The turned offset each copy is drawn at. */
    /* 0x16C */ func_801AAEC4_Color color;
    /* 0x170 */ void *stream;  /**< What the node draws -- a mesh stream or a
                                    sprite animation, by kind -- or NULL. */
    /* 0x174 */ s32 spin[4];   /**< How far each copy has spun about its pose. */
    /* 0x184 */ s32 spinRate[4];
    /* 0x194 */ SVECTOR angleBase; /**< The turn this frame's angle starts from. */
    /* 0x19C */ SVECTOR offsets[1]; /**< Where each copy past the first is placed. */
    /* 0x1A4 */ u8 pad1A4[0x1BC - 0x1A4];
    /* 0x1BC */ struct func_801AAEC4_Emitter *owner;
    /* 0x1C0 */ u8 pad1C0[0x1C8 - 0x1C0];
    /* 0x1C8 */ s16 unk1C8;   /**< Counts down; a step fires when it goes negative. */
    /* 0x1CA */ s16 unk1CA;   /**< Which frame of the pose the node is showing. */
    /* 0x1CC */ s16 unk1CC;   /**< Which phase of its life the node is in. */
    /* 0x1CE */ s16 unk1CE;   /**< Depth cue: zero leaves the node unshaded. */
    /* 0x1D0 */ u8 unk1D0;    /**< Frames the current step has held for. */
    /* 0x1D1 */ u8 unk1D1;    /**< How long it holds before advancing. */
    /* 0x1D2 */ u8 unk1D2;
    /* 0x1D3 */ u8 unk1D3;
    /* 0x1D4 */ u8 unk1D4;
    /* 0x1D5 */ u8 unk1D5;    /**< Repeats left before the hold gives up. */
    /* 0x1D6 */ u8 unk1D6;    /**< Which of the list's sources this node came from. */
    /* 0x1D7 */ u8 inUse;     /**< Cleared when the phase ends, freeing the slot. */
    /* 0x1D8 */ u8 copies;    /**< How many times the node draws its model. */
    /* 0x1D9 */ u8 unk1D9;
    /* 0x1DA */ s16 unk1DA;   /**< Drag: how much of each frame's motion is kept. */
    /* 0x1DC */ s32 unk1DC;   /**< Added to every copy's Y velocity each frame. */
    /* 0x1E0 */ VECTOR vel[4];
    /* 0x220 */ VECTOR accel[4];
    /* 0x260 */ VECTOR jerk[4];
} func_801AAEC4_Particle;
extern u8 *D_alloc_AB5C __asm__("D_801D89C8");

typedef struct {
    /* 0x00 */ s32 *stream;
    /* 0x04 */ u32 *verts;
    /* 0x08 */ func_801AAEC4_Color color;
    /* 0x0C */ s32 depth;
    u8 pad010[0x1C - 0x10];
    /* 0x1C */ u32 flags;
    u8 pad020[0x58 - 0x20];
} func_801A8AC8_Prim; /* 0x58 */

extern s32 func_801A8AC8_emit(void *prim, u32 *ot, s32 otShift, s32 head) __asm__("func_801A8884");

void func_801A8AC8(func_801AAEC4_Particle *particle, func_801AAEC4_Step *step) {
    func_801A8AC8_Prim *prim;

    D_alloc_AB5C -= sizeof(func_801A8AC8_Prim);
    prim = (func_801A8AC8_Prim *)D_alloc_AB5C;
    prim->stream = particle->stream;
    prim->flags = 0;
    if (step->unk03A == 0) {
        prim->flags = EFFECT_EMIT_TWO_SIDED | EFFECT_EMIT_G_TWO_SIDED;
    }
    if (particle->unk1CE != 0) {
        prim->color = particle->color;
        prim->flags |= EFFECT_EMIT_DEPTH_CUE | EFFECT_EMIT_G_DEPTH_CUE;
        prim->depth = particle->unk1CE;
    }
    if (particle->copies == 1) {
        gte_SetRotMatrix(&particle->mtx);
        gte_SetTransMatrix(&particle->mtx);
        D_800FA5F0 = func_801A8AC8_emit(prim, D_800FA5E8->ot, 2, D_800FA5F0);
    } else {
        s32 i;

        for (i = 0; i < particle->copies; i++) {
            particle->mtx.t[0] = particle->offsets[i].vx;
            particle->mtx.t[1] = particle->offsets[i].vy;
            particle->mtx.t[2] = particle->offsets[i].vz;
            gte_SetRotMatrix(&particle->mtx);
            gte_SetTransMatrix(&particle->mtx);
            D_800FA5F0 = func_801A8AC8_emit(prim, D_800FA5E8->ot, 2, D_800FA5F0);
        }
    }
    D_alloc_AB5C += sizeof(func_801A8AC8_Prim);
}

extern u8 *func_801A8CD0__g __asm__("D_801D8DC4");
extern void func_801A8CD0__callee(u8 *, u8 *) __asm__("func_801A8AC8");

void func_801A8CD0(void) {
    u8 *p;
    u8 *item;

    p = *(u8 **)(func_801A8CD0__g + 0x2C);
    if (p != NULL) {
        do {
            if (*(s16 *)(p + 8) == 1) {
                item = *(u8 **)(*(u32 *)(func_801A8CD0__g + 0x224) + *(u8 *)(p + 0x1D6) * 4);
                if (((u8)(*(u8 *)(item + 0x16) - 4) < 2) && (*(u32 *)(p + 0x170) != 0)) {
                    func_801A8CD0__callee(p, item);
                }
            }
            p = *(u8 **)(p + 4);
        } while (p != NULL);
    }
}

extern void func_801A0BBC(u16 *arg0);
extern void func_801A0BF4(MATRIX *m, s32 angle);
extern void func_801A0D84(MATRIX *m, s32 angle);
extern void func_801A0F10(MATRIX *m, s32 angle);
extern void func_801A69D8(s32 arg0, s32 *arg1);
extern void func_801A6A34(s32 arg0, s32 *arg1);

typedef struct {
    /* 0x00 */ u8 pad000[0x2C];
    /* 0x2C */ MATRIX mtx;
    /* 0x4C */ VECTOR pos;
} func_801A8D88_Emitter;

typedef struct func_801A8D88_Particle {
    /* 0x000 */ u8 pad000[0xC];
    /* 0x00C */ MATRIX poses[2];
    /* 0x04C */ u8 pad04C[0xCC - 0x4C];
    /* 0x0CC */ SVECTOR angle;
    /* 0x0D4 */ u8 pad0D4[0xDC - 0xD4];
    /* 0x0DC */ VECTOR pos[4];
    /* 0x11C */ VECTOR lastPos;
    /* 0x12C */ VECTOR offset[4];
    /* 0x16C */ u8 pad16C[0x174 - 0x16C];
    /* 0x174 */ s32 spin[4];
    /* 0x184 */ s32 spinRate[4];
    /* 0x194 */ SVECTOR angleBase;
    /* 0x19C */ u8 pad19C[0x1BC - 0x19C];
    /* 0x1BC */ func_801A8D88_Emitter *owner;
    /* 0x1C0 */ u8 pad1C0[0x1CA - 0x1C0];
    /* 0x1CA */ s16 unk1CA;
    /* 0x1CC */ u8 pad1CC[0x1D8 - 0x1CC];
    /* 0x1D8 */ u8 copies;
    /* 0x1D9 */ u8 pad1D9;
    /* 0x1DA */ s16 unk1DA;
    /* 0x1DC */ s32 unk1DC;
    /* 0x1E0 */ VECTOR vel[4];
    /* 0x220 */ VECTOR accel[4];
    /* 0x260 */ VECTOR jerk[4];
} func_801A8D88_Particle; /* 0x2A0 */

typedef struct {
    /* 0x00 */ u8 pad000[0x1B];
    /* 0x1B */ u8 unk01B;
    /* 0x1C */ u8 pad01C[0x1D - 0x1C];
    /* 0x1D */ u8 unk01D;
    /* 0x1E */ u8 pad01E[0x22 - 0x1E];
    /* 0x22 */ u8 unk022;
    /* 0x23 */ u8 pad023[0x26 - 0x23];
    /* 0x26 */ u8 unk026;
    /* 0x27 */ u8 unk027;
    /* 0x28 */ u8 pad028[0xD8 - 0x28];
    /* 0xD8 */ u16 *unk0D8, *unk0DC, *unk0E0;
    /* 0xE4 */ u8 pad0E4[0x13C - 0xE4];
    /* 0x13C */ s16 *unk13C, *unk140, *unk144;
} func_801A8D88_Step; /* 0x148 */

extern void func_801A8D88_FadeVector(s32, VECTOR *) __asm__("func_801A6A34");
extern void func_801A8D88_Identity(MATRIX *) __asm__("func_801A0BBC");
extern MATRIX *D_801D89C4;

void func_801A8D88(func_801A8D88_Particle *particle, func_801A8D88_Step *step) {
    VECTOR posed[4];
    VECTOR spinOffset;
    VECTOR spun;
    MATRIX m;
    s32 i;

    particle->angle = particle->angleBase;
    particle->angle.vx += step->unk0D8[particle->unk1CA];
    particle->angle.vy += step->unk0DC[particle->unk1CA];
    particle->angle.vz += step->unk0E0[particle->unk1CA];
    particle->angle.vx &= 0xFFF;
    particle->angle.vy &= 0xFFF;
    particle->angle.vz &= 0xFFF;
    particle->lastPos = particle->pos[0];
    switch (step->unk027) {
    case 0:
        for (i = 0; i < particle->copies; i++) {
            if (particle->spinRate != NULL || particle->spin != NULL) {
                particle->spin[i] += particle->spinRate[i];
                if (particle->unk1DA != 0) {
                    func_801A69D8(particle->unk1DA, &particle->spin[i]);
                }
                spinOffset.vx = 0;
                spinOffset.vy = -particle->spin[i];
                spinOffset.vz = 0;
                ApplyMatrixLV(&particle->poses[i], &spinOffset, &spun);
                particle->offset[i].vx += spun.vx;
                particle->offset[i].vy += spun.vy;
                particle->offset[i].vz += spun.vz;
            }
            particle->accel[i].vx += particle->jerk[i].vx;
            particle->accel[i].vy += particle->jerk[i].vy;
            particle->accel[i].vz += particle->jerk[i].vz;
            particle->vel[i].vx += particle->accel[i].vx;
            particle->vel[i].vy += particle->accel[i].vy;
            particle->vel[i].vz += particle->accel[i].vz;
            particle->vel[i].vy += particle->unk1DC;
            if (particle->unk1DA != 0) {
                func_801A8D88_FadeVector(particle->unk1DA, &particle->vel[i]);
            }
            particle->offset[i].vx += particle->vel[i].vx;
            particle->offset[i].vy += particle->vel[i].vy;
            particle->offset[i].vz += particle->vel[i].vz;
        }
        break;
    case 1:
        for (i = 0; i < particle->copies; i++) {
            particle->offset[i].vx = step->unk13C[particle->unk1CA] << 16;
            particle->offset[i].vy = step->unk140[particle->unk1CA] << 16;
            particle->offset[i].vz = step->unk144[particle->unk1CA] << 16;
            if (particle->owner != NULL) {
                m = particle->owner->mtx;
            }
            func_801A8D88_Identity(&m);
            ApplyMatrixLV(&m, &particle->offset[i], &particle->offset[i]);
        }
        break;
    }
    if (step->unk026 == 1) {
        func_801A8D88_Emitter *owner = particle->owner;

        switch (step->unk01D) {
        case 0:
            func_801A8D88_Identity(&m);
            if (owner != NULL) {
                m = owner->mtx;
            }
            if (particle->angle.vz != 0) {
                func_801A0F10(&m, particle->angle.vz);
            }
            if (particle->angle.vx != 0) {
                func_801A0BF4(&m, particle->angle.vx);
            }
            if (particle->angle.vy != 0) {
                func_801A0D84(&m, particle->angle.vy);
            }
            break;
        case 1:
            func_801A8D88_Identity(&m);
            if (owner != NULL) {
                m = owner->mtx;
            }
            if (particle->angle.vy != 0) {
                func_801A0D84(&m, particle->angle.vy);
            }
            if (particle->angle.vx != 0) {
                func_801A0BF4(&m, particle->angle.vx);
            }
            if (particle->angle.vz != 0) {
                func_801A0F10(&m, particle->angle.vz);
            }
            break;
        case 2:
            TransposeMatrix(D_801D89C4, &m);
            if (particle->angle.vz != 0) {
                func_801A0F10(&m, particle->angle.vz);
            }
            if (particle->angle.vx != 0) {
                func_801A0BF4(&m, particle->angle.vx);
            }
            if (particle->angle.vy != 0) {
                func_801A0D84(&m, particle->angle.vy);
            }
            break;
        case 3:
            TransposeMatrix(D_801D89C4, &m);
            if (particle->angle.vy != 0) {
                func_801A0D84(&m, particle->angle.vy);
            }
            if (particle->angle.vx != 0) {
                func_801A0BF4(&m, particle->angle.vx);
            }
            if (particle->angle.vz != 0) {
                func_801A0F10(&m, particle->angle.vz);
            }
            break;
        }
        for (i = 0; i < particle->copies; i++) {
            ApplyMatrixLV(&m, &particle->offset[i], &posed[i]);
        }
    } else {
        for (i = 0; i < particle->copies; i++) {
            posed[i] = particle->offset[i];
        }
    }
    switch (step->unk022) {
    case 0:
        for (i = 0; i < particle->copies; i++) {
            particle->pos[i] = posed[i];
        }
        break;
    case 1: {
        func_801A8D88_Emitter *owner = particle->owner;

        if (owner != NULL) {
            for (i = 0; i < particle->copies; i++) {
                particle->pos[i] = owner->pos;
                particle->pos[i].vx += posed[i].vx;
                particle->pos[i].vy += posed[i].vy;
                particle->pos[i].vz += posed[i].vz;
            }
        }
        break;
    }
    }
    if (step->unk01B == 1) {
        for (i = 0; i < particle->copies; i++) {
            particle->pos[i].vy = 0;
        }
    }
}

void func_801A9590__func_801AA1C4(u8 *arg0, u8 *arg1) __asm__("func_801A9590");
void func_801A9590__func_801AA1C4(u8 *arg0, u8 *arg1) {
    u8 frame;
    u8 next;
    u8 repeats;
    u8 last;

    switch (arg1[0x16]) {
    case 0:
        frame = arg0[0x1D0] + 1;
        arg0[0x1D0] = frame;
        if (arg0[0x1D1] < (u8)(frame & 0xFF)) {
            arg0[0x1D0] = 0;
            arg0[0x1D2] = 1;
            return;
        }
        return;
    case 2:
        next = arg0[0x1D0] + 1;
        arg0[0x1D0] = next;
        if (arg0[0x1D4] < (u8)(next & 0xFF)) {
            repeats = arg0[0x1D5];
            if (repeats != 0) {
                arg0[0x1D5] = repeats - 1;
                arg0[0x1D0] = arg0[0x1D3];
            }
        }
        if (arg0[0x1D0] > arg0[0x1D1]) {
            arg0[0x1D0] = 0;
            arg0[0x1D2] = 1;
            return;
        }
        break;
    case 1:
        last = arg0[0x1D0] + 1;
        arg0[0x1D0] = last;
        if (arg0[0x1D1] < (u8)(last & 0xFF)) {
            arg0[0x1D0] = 0;
        }
        break;
    }
}

typedef struct {
    /* 0x00 */ u8 r;
    /* 0x01 */ u8 g;
    /* 0x02 */ u8 b;
    /* 0x03 */ u8 code;
} func_801A9684_Color; /* 0x04 */
typedef struct {
    /* 0x000 */ u8 pad000[0x16];
    /* 0x016 */ u8 mode;
    /* 0x017 */ u8 pad017[0x1B - 0x17];
    /* 0x01B */ u8 unk01B;
    /* 0x01C */ u8 pad01C[0x1D - 0x1C];
    /* 0x01D */ u8 unk01D;
    /* 0x01E */ u8 pad01E[0x38 - 0x1E];
    /* 0x038 */ s16 unk038;
    /* 0x03A */ u8 pad03A[0xE4 - 0x3A];
    /* 0x0E4 */ u16 *unk0E4, *unk0E8, *unk0EC;
    /* 0x0F0 */ u8 *unk0F0, *unk0F4, *unk0F8;
    /* 0x0FC */ u16 *unk0FC;
    /* 0x100 */ u8 pad100[0x12C - 0x100];
    /* 0x12C */ u8 *targets;
} func_801A9684_Step;
typedef struct func_801A9684_Emitter {
    /* 0x00 */ u8 pad00[0x2C];
    /* 0x2C */ MATRIX mtx;
} func_801A9684_Emitter; /* 0x4C */
typedef struct func_801A9684_Particle {
    /* 0x000 */ u8 pad000[0x8C];
    /* 0x08C */ MATRIX orient;
    /* 0x0AC */ MATRIX mtx;
    /* 0x0CC */ SVECTOR angle;
    /* 0x0D4 */ s16 scaleX, scaleY, scaleZ;
    /* 0x0DA */ u8 pad0DA[0xDC - 0xDA];
    /* 0x0DC */ VECTOR pos[4];
    /* 0x11C */ u8 pad11C[0x16C - 0x11C];
    /* 0x16C */ func_801A9684_Color color;
    /* 0x170 */ void *stream;
    /* 0x174 */ u8 pad174[0x19C - 0x174];
    /* 0x19C */ SVECTOR offsets[1];
    /* 0x1A4 */ u8 pad1A4[0x1BC - 0x1A4];
    /* 0x1BC */ func_801A9684_Emitter *owner;
    /* 0x1C0 */ u8 pad1C0[0x1CA - 0x1C0];
    /* 0x1CA */ s16 unk1CA;
    /* 0x1CC */ u8 pad1CC[0x1CE - 0x1CC];
    /* 0x1CE */ s16 unk1CE;
    /* 0x1D0 */ u8 pad1D0[0x1D8 - 0x1D0];
    /* 0x1D8 */ u8 copies;
} func_801A9684_Particle; /* 0x2A0 */
typedef struct {
    /* 0x000 */ u8 pad000[0x22C];
    /* 0x22C */ void **targets;
} func_801A9684_DrawList; /* 0x230 */

extern func_801A9684_DrawList *D_801D8DC4__pose __asm__("D_801D8DC4");
extern void func_801A6B00__pose(void) __asm__("func_801A6B00");
extern void func_801A9684_Identity(MATRIX *) __asm__("func_801A0BBC");
extern void func_801A9684_RotX(MATRIX *, s32) __asm__("func_801A0BF4");
extern void func_801A9684_RotY(MATRIX *, s32) __asm__("func_801A0D84");
extern void func_801A9684_RotZ(MATRIX *, s32) __asm__("func_801A0F10");
extern s16 func_801A9684_Heading(MATRIX *) __asm__("func_801A109C");

void func_801A9684(func_801A9684_Particle *particle, func_801A9684_Step *step) {
    VECTOR scale;
    /* The original reserved a second slot here and never read it. */
    VECTOR unused;
    s32 i;

    if (step->mode == 4 || step->mode == 5) {
        u8 *target = &step->targets[particle->unk1CA];

        particle->stream = D_801D8DC4__pose->targets[*target];
        if (step->mode == 5) {
            /* Called with no arguments: particle and step are already in $a0/$a1. */
            ((void (*)())func_801A6B00__pose)();
        }
    }
    switch (step->unk01B) {
    case 0:
        TransposeMatrix(D_801D89C4, &particle->orient);
        if (particle->angle.vz != 0) {
            func_801A9684_RotZ(&particle->orient, particle->angle.vz);
        }
        break;
    case 3: {
        func_801A9684_Emitter *owner = particle->owner;

        switch (step->unk01D) {
        case 0:
            if (owner != NULL) {
                particle->orient = owner->mtx;
            } else {
                func_801A9684_Identity(&particle->orient);
            }
            if (particle->angle.vz != 0) {
                func_801A9684_RotZ(&particle->orient, particle->angle.vz);
            }
            if (particle->angle.vx != 0) {
                func_801A9684_RotX(&particle->orient, particle->angle.vx);
            }
            if (particle->angle.vy != 0) {
                func_801A9684_RotY(&particle->orient, particle->angle.vy);
            }
            break;
        case 1:
            if (owner != NULL) {
                particle->orient = owner->mtx;
            } else {
                func_801A9684_Identity(&particle->orient);
            }
            if (particle->angle.vy != 0) {
                func_801A9684_RotY(&particle->orient, particle->angle.vy);
            }
            if (particle->angle.vx != 0) {
                func_801A9684_RotX(&particle->orient, particle->angle.vx);
            }
            if (particle->angle.vz != 0) {
                func_801A9684_RotZ(&particle->orient, particle->angle.vz);
            }
            break;
        case 2:
            TransposeMatrix(D_801D89C4, &particle->orient);
            if (particle->angle.vz != 0) {
                func_801A9684_RotZ(&particle->orient, particle->angle.vz);
            }
            if (particle->angle.vx != 0) {
                func_801A9684_RotX(&particle->orient, particle->angle.vx);
            }
            if (particle->angle.vy != 0) {
                func_801A9684_RotY(&particle->orient, particle->angle.vy);
            }
            break;
        case 3:
            TransposeMatrix(D_801D89C4, &particle->orient);
            if (particle->angle.vy != 0) {
                func_801A9684_RotY(&particle->orient, particle->angle.vy);
            }
            if (particle->angle.vx != 0) {
                func_801A9684_RotX(&particle->orient, particle->angle.vx);
            }
            if (particle->angle.vz != 0) {
                func_801A9684_RotZ(&particle->orient, particle->angle.vz);
            }
            break;
        }
        break;
    }
    case 1:
        func_801A9684_Identity(&particle->orient);
        func_801A9684_RotX(&particle->orient, 0x400);
        break;
    case 2: {
        s16 angle = func_801A9684_Heading(D_801D89C4);

        func_801A9684_Identity(&particle->orient);
        if (angle != 0) {
            func_801A9684_RotY(&particle->orient, angle);
        }
        break;
    }
    case 4: {
        func_801A9684_Emitter *owner = particle->owner;

        switch (step->unk01D) {
        case 0:
            if (owner != NULL) {
                particle->orient = owner->mtx;
            } else {
                func_801A9684_Identity(&particle->orient);
            }
            if (particle->angle.vz != 0) {
                func_801A9684_RotZ(&particle->orient, particle->angle.vz);
            }
            if (particle->angle.vx != 0) {
                func_801A9684_RotX(&particle->orient, particle->angle.vx);
            }
            if (particle->angle.vy != 0) {
                func_801A9684_RotY(&particle->orient, particle->angle.vy);
            }
            break;
        case 1:
            if (owner != NULL) {
                particle->orient = owner->mtx;
            } else {
                func_801A9684_Identity(&particle->orient);
            }
            if (particle->angle.vy != 0) {
                func_801A9684_RotY(&particle->orient, particle->angle.vy);
            }
            if (particle->angle.vx != 0) {
                func_801A9684_RotX(&particle->orient, particle->angle.vx);
            }
            if (particle->angle.vz != 0) {
                func_801A9684_RotZ(&particle->orient, particle->angle.vz);
            }
            break;
        case 2:
            TransposeMatrix(D_801D89C4, &particle->orient);
            if (particle->angle.vz != 0) {
                func_801A9684_RotZ(&particle->orient, particle->angle.vz);
            }
            if (particle->angle.vx != 0) {
                func_801A9684_RotX(&particle->orient, particle->angle.vx);
            }
            if (particle->angle.vy != 0) {
                func_801A9684_RotY(&particle->orient, particle->angle.vy);
            }
            break;
        case 3:
            TransposeMatrix(D_801D89C4, &particle->orient);
            if (particle->angle.vy != 0) {
                func_801A9684_RotY(&particle->orient, particle->angle.vy);
            }
            if (particle->angle.vx != 0) {
                func_801A9684_RotX(&particle->orient, particle->angle.vx);
            }
            if (particle->angle.vz != 0) {
                func_801A9684_RotZ(&particle->orient, particle->angle.vz);
            }
            break;
        }
        break;
    }
    }
    if (step->mode == 4 || step->mode == 5) {
        particle->color.r = step->unk0F0[particle->unk1CA];
        particle->color.g = step->unk0F4[particle->unk1CA];
        particle->color.b = step->unk0F8[particle->unk1CA];
        particle->unk1CE = step->unk0FC[particle->unk1CA];
        particle->scaleX = step->unk0E4[particle->unk1CA];
        particle->scaleY = step->unk0E8[particle->unk1CA];
        particle->scaleZ = step->unk0EC[particle->unk1CA];
        scale.vx = particle->scaleX;
        scale.vy = particle->scaleY;
        scale.vz = particle->scaleZ;
        ScaleMatrix(&particle->orient, &scale);
    }
    if (particle->copies == 1) {
        particle->orient.t[0] = particle->pos[0].vx / 0x10000;
        particle->orient.t[1] = particle->pos[0].vy / 0x10000;
        particle->orient.t[2] = particle->pos[0].vz / 0x10000;
        gte_MulMatrix0(D_801D89C4, &particle->orient, &particle->mtx);
        gte_SetTransMatrix(D_801D89C4);
        gte_ldlv0(particle->orient.t);
        gte_rt();
        gte_stlvnl(particle->mtx.t);
        particle->mtx.t[2] += step->unk038;
    } else {
        for (i = 0; i < particle->copies; i++) {
            particle->orient.t[0] = particle->pos[i].vx / 0x10000;
            particle->orient.t[1] = particle->pos[i].vy / 0x10000;
            particle->orient.t[2] = particle->pos[i].vz / 0x10000;
            gte_MulMatrix0(D_801D89C4, &particle->orient, &particle->mtx);
            gte_SetTransMatrix(D_801D89C4);
            gte_ldlv0(particle->orient.t);
            gte_rt();
            gte_stlvnl(particle->mtx.t);
            particle->offsets[i].vx = particle->mtx.t[0];
            particle->offsets[i].vy = particle->mtx.t[1];
            particle->offsets[i].vz = particle->mtx.t[2];
            particle->offsets[i].vz += step->unk038;
        }
    }
}

extern s16 D_801D8DCA;
extern s32 D_801D8DC0;
extern void *D_801D8DC4__k10 __asm__("D_801D8DC4");
extern void func_801ACC10(void *, u16);
void *func_801A9FC4(void *arg0, s32 arg1) {
    s32 var_s0;
    s32 var_a0;
    s32 var_a1;
    u8 *p;
    void *result = 0;

    var_s0 = D_801D8DCA;
    var_a1 = 0;
    var_a0 = var_s0 * 0x2A0;
loop_1:
    p = (u8 *)(var_a0 + D_801D8DC0);
    if (*(u8 *)(p + 0x1D7) == 0) {
        result = p;
        func_801A1E84((s32)p, 0x2A0);
        // Keep these stores in one block: gcc schedules them differently otherwise.
        do {
            *(u8 *)(p + 0x1D7) = 1;
            *(s8 *)(p + 0x1D6) = arg1;
            *(s32 *)(p + 0x1BC) = (s32)arg0;
            *(u8 *)(p + 0x1D9) = *(u8 *)((u8 *)arg0 + 0x6B);
            (*(u16 *)((u8 *)D_801D8DC4__k10 + 0x16))++;
            func_801ACC10(p, 1);
        } while (0);
        var_s0++;
        goto check;
    } else {
        var_s0++;
        var_a0 += 0x2A0;
        if (var_s0 >= 0x63) {
            var_a0 = 0;
            var_s0 = 0;
        }
        var_a1++;
        if (var_a1 >= 0x64) {
            var_s0++;
        } else {
            goto loop_1;
        }
    }
check:
    if (var_s0 >= 0x63) {
        var_s0 = 0;
    }
    D_801D8DCA = var_s0;
    return result;
}

s32 func_801AAD3C(s32, u8, u8);
extern void func_801ACC10(void *, u16);

void func_801AA0E0(u8 *arg0, u8 *arg1) {
    if (arg1[0x30] == 1)
        func_801AAD3C(arg0, arg1[0x31], arg0[0x1D9]);
}

typedef struct { u8 pad[0x1C8]; s16 unk1C8; u8 pad2[8]; u8 unk1D2; } func_801AA118_Particle;
typedef struct { u8 pad[0x1E]; u8 kind; } func_801AA118_Step;

extern void func_801AA0E0__u12c(u8 *, u8 *) __asm__("func_801AA0E0");

s32 func_801AA118(func_801AA118_Particle *particle, func_801AA118_Step *step) {
    switch (step->kind) {
    case 0:
        if (particle->unk1D2 != 1) {
            return 0;
        }
        break;
    case 1:
        particle->unk1C8--;
        if (particle->unk1C8 >= 0) {
            return 0;
        }
        func_801AA0E0__u12c((u8 *)particle, (u8 *)step);
        return 1;
    case 2:
        particle->unk1C8--;
        if (particle->unk1C8 < 0) {
            break;
        }
        if (particle->unk1D2 != 1) {
            return 0;
        }
        break;
    default:
        return 0;
    }
    func_801AA0E0__u12c((u8 *)particle, (u8 *)step);
    return 1;
}

typedef struct {
    u8 pad000[0x16];
    u16 unk16;
    u8 pad018[0x224 - 0x18];
    void **steps;
} func_801AA1C4_bank;

typedef struct {
    u8 pad000[0x170];
    void *stream;
    u8 pad174[0x1CA - 0x174];
    s16 unk1CA;
    s16 unk1CC;
    u8 pad1CE[0x1D6 - 0x1CE];
    u8 unk1D6;
    u8 inUse;
} func_801AA1C4_arg0;

extern func_801AA1C4_bank *D_801D8DC4__func_801AA1C4 __asm__("D_801D8DC4");
extern void func_801A9590__func_801AA1C4(u8 *, u8 *) __asm__("func_801A9590");
extern s32 func_801AA118__func_801AA1C4(func_801AA1C4_arg0 *, void *) __asm__("func_801AA118");
extern void func_801A8D88__func_801AA1C4(func_801AA1C4_arg0 *, void *) __asm__("func_801A8D88");
extern void func_801A9684__func_801AA1C4(func_801AA1C4_arg0 *, void *) __asm__("func_801A9684");
extern void func_801ACC4C__func_801AA1C4(void *) __asm__("func_801ACC4C");

void func_801AA1C4(func_801AA1C4_arg0 *p) {
    s16 phase = p->unk1CC;
    void *step = D_801D8DC4__func_801AA1C4->steps[p->unk1D6];

    switch (phase) {
    case 0:
        func_801A9590__func_801AA1C4(p, step);
        if (func_801AA118__func_801AA1C4(p, step) == 0) {
            func_801A8D88__func_801AA1C4(p, step);
            func_801A9684__func_801AA1C4(p, step);
            p->unk1CA++;
        } else {
            p->stream = NULL;
            p->unk1CC++;
        }
        break;
    case 1:
        func_801ACC4C__func_801AA1C4(p);
        p->inUse = 0;
        D_801D8DC4__func_801AA1C4->unk16--;
        break;
    }
}

typedef struct {
    u8 pad[8];
    s16 unk8;
} UnkStruct8;

s16 func_801AA2B0(UnkStruct8 *arg0) {
    return arg0->unk8 - 1;
}

#define BATTLE_SPRITE_GTE_OUT_OF_RANGE ((1 << 18) | (1 << 17))
#define BATTLE_SPRITE_ADDITIVE_MODE (0xE1000000 | (1 << 9) | getTPage(0, 1, 0, 0))
#define BATTLE_SPRITE_UV_MAX 0xFF

void *func_801AA2C8(BattleSpritePrim *prim, u32 *ot, s32 otShift, void *head) {
    POLY_FT4 *p = head;
    POLY_FT4 *next;
    BattleSprite *sprite = prim->sprites;
    s32 count = prim->spriteCount;
    s32 i;
    s32 flags;
    s32 value; /* angle, then each scale: one local, the target keeps all three in s0 */
    s32 w;
    s32 h;
    s32 uv;
    u32 shade;
    DR_MODE *tp;

    for (i = 0; i < count; i++, sprite++) {
        prim->m.m[2][1] = 0;
        prim->m.m[2][0] = 0;
        prim->m.m[1][2] = 0;
        prim->m.m[1][0] = 0;
        prim->m.m[0][2] = 0;
        prim->m.m[0][1] = 0;
        prim->m.m[2][2] = ONE;
        flags = sprite->flags;
        if (flags & BATTLE_SPRITE_TRANSFORMED) {
            value = sprite->angle;
            if (value == 0) {
                prim->cos = ONE;
                prim->sin = 0;
                prim->lastAngle = 0;
            } else if (value != prim->lastAngle) {
                prim->cos = rcos(value);
                prim->sin = rsin(value);
                prim->lastAngle = value;
            }
            value = sprite->scaleX;
            prim->m.m[0][0] = prim->cos * value >> 12;
            prim->m.m[1][0] = prim->sin * value >> 12;
            value = sprite->scaleY;
            prim->m.m[0][1] = -prim->sin * value >> 12;
            prim->m.m[1][1] = prim->cos * value >> 12;
        } else {
            prim->m.m[1][1] = ONE;
            prim->m.m[0][0] = ONE;
        }
        w = sprite->w;
        h = sprite->h;
        prim->corners[2].vx = -(w << 3);
        prim->corners[0].vx = -(w << 3);
        prim->corners[3].vx = w << 3;
        prim->corners[1].vx = w << 3;
        prim->corners[1].vy = -(h << 3);
        prim->corners[0].vy = -(h << 3);
        prim->corners[3].vy = h << 3;
        prim->corners[2].vy = h << 3;
        prim->m.t[0] = (sprite->x << 4) + (w << 3);
        prim->m.t[1] = (sprite->y << 4) + (h << 3);
        prim->m.t[2] = 0;
        /* m = mtx * m, a column at a time, with the packet filled in the GTE's shadow. */
        gte_SetRotMatrix(&prim->mtx);
        gte_ldclmv(&prim->m.m[0][0]);
        gte_rtir();
        setlen(p, 9);
        /* One word each: w, shade, h, code and u, v, clut are laid out as the packet's. */
        *(u32 *)&p->r0 = *(u32 *)&sprite->w;
        *(u32 *)&p->u0 = *(u32 *)&sprite->u;
        gte_stclmv(&prim->m.m[0][0]);
        gte_ldclmv(&prim->m.m[0][1]);
        gte_rtir();
        p->r0 = p->b0 = p->g0;
        shade = p->r0 * prim->colour.r;
        p->r0 = shade >> 7;
        gte_stclmv(&prim->m.m[0][1]);
        gte_ldclmv(&prim->m.m[0][2]);
        gte_rtir();
        p->u2 = sprite->u;
        shade = p->g0 * prim->colour.g;
        p->g0 = shade >> 7;
        gte_stclmv(&prim->m.m[0][2]);
        gte_SetTransMatrix(&prim->mtx);
        gte_ldlv0(prim->m.t);
        gte_rt();
        p->v1 = sprite->v;
        shade = p->b0 * prim->colour.b;
        p->b0 = shade >> 7;
        gte_stlvnl(prim->m.t);
        gte_SetRotMatrix(&prim->m);
        gte_SetTransMatrix(&prim->m);
        gte_ldv3(&prim->corners[0], &prim->corners[1], &prim->corners[2]);
        gte_rtpt();
        uv = sprite->u + w - prim->uvInset;
        if (uv > BATTLE_SPRITE_UV_MAX) {
            uv = BATTLE_SPRITE_UV_MAX;
        }
        p->u3 = uv;
        p->u1 = uv;
        /* The row select is the flag word's top nibble, unsigned. */
        p->clut += getClut(0, prim->clutRow[(u16)flags >> BATTLE_SPRITE_CLUT_ROW_SHIFT]);
        gte_stflg(&prim->gteFlag);
        if (!(prim->gteFlag & BATTLE_SPRITE_GTE_OUT_OF_RANGE)) {
            p->tpage = flags & BATTLE_SPRITE_TPAGE_MASK;
            gte_stsxy3(&p->x0, &p->x1, &p->x2);
            gte_ldv0(&prim->corners[3]);
            gte_rtps();
            uv = sprite->v + h - prim->uvInset;
            if (uv > BATTLE_SPRITE_UV_MAX) {
                uv = BATTLE_SPRITE_UV_MAX;
            }
            p->v3 = uv;
            p->v2 = uv;
            gte_stsxy(&p->x3);
            if (prim->otz >= 0) {
                addPrim(&ot[otShift], p);
                p++;
            } else {
                gte_avsz4();
                gte_stotz(&prim->otz);
                otShift = prim->otz >> otShift;
                if (prim->flags & BATTLE_SPRITE_FLAG_ADDITIVE) {
                    next = p + 1;
                    setlen(next, 1);
                    tp = (DR_MODE *)next;
                    next = (POLY_FT4 *)(tp + 1);
                    tp->code[0] = BATTLE_SPRITE_ADDITIVE_MODE;
                    addPrim(&ot[otShift], tp);
                    addPrim(&ot[otShift], p);
                    p = next;
                } else {
                    addPrim(&ot[otShift], p);
                    p++;
                }
            }
        }
    }
    return p;
}

void *func_801AA8F4(BattleSpritePrim *prim, u32 *ot, s32 otShift, void *head) {
    BattleSpriteAnim *anim = prim->anim;
    u16 *offsets = anim->offsets;
    u8 *frame;

    prim->frameCount = anim->frameCount;
    /* Frames are byte offsets into the table; each starts with its count. */
    frame = (u8 *)anim + offsets[prim->frame];
    /* A byte cursor bumped past the count word; re-reading it through the
     * field (not frame + 4) is what the codegen wants. */
    prim->sprites = (BattleSprite *)frame;
    prim->spriteCount = *(s32 *)frame;
    prim->sprites = (BattleSprite *)((s32 *)prim->sprites + 1);
    prim->nextOffset = offsets[prim->frame + 1];
    if (prim->spriteCount < 0) {
        prim->spriteCount &= ~BATTLE_SPRITE_COUNT_FLAG;
        prim->flags |= BATTLE_SPRITE_FLAG_ADDITIVE;
    }
    prim->corners[3].vz = 0;
    prim->corners[2].vz = 0;
    prim->corners[1].vz = 0;
    prim->corners[0].vz = 0;
    gte_ReadRotMatrix(&prim->mtx);
    if (prim->flags & BATTLE_SPRITE_FLAG_ROTATE) {
        RotMatrixZ(prim->angle - D_800F02A0, &prim->mtx);
    } else if (!(prim->flags & BATTLE_SPRITE_FLAG_NO_ROLL)) {
        RotMatrixZ(-D_800F02A0, &prim->mtx);
    }
    if (prim->flags & BATTLE_SPRITE_FLAG_SCALE) {
        prim->scale.vz = ONE;
        ScaleMatrixL(&prim->mtx, &prim->scale);
    }
    if (!(prim->flags & BATTLE_SPRITE_FLAG_COLOUR)) {
        /* One word: the reset does not touch the four channels separately. */
        *(u32 *)&prim->colour = BATTLE_SPRITE_COLOUR_DEFAULT;
    }
    if (!(prim->flags & BATTLE_SPRITE_FLAG_KEEP_CLUT0)) {
        prim->clutRow[0] = anim->clutRow[0];
    }
    if (!(prim->flags & BATTLE_SPRITE_FLAG_KEEP_CLUT1)) {
        prim->clutRow[1] = anim->clutRow[1];
    }
    if (!(prim->flags & BATTLE_SPRITE_FLAG_KEEP_CLUT2)) {
        prim->clutRow[2] = anim->clutRow[2];
    }
    if (!(prim->flags & BATTLE_SPRITE_FLAG_KEEP_CLUT3)) {
        prim->clutRow[3] = anim->clutRow[3];
    }
    if (prim->flags & BATTLE_SPRITE_FLAG_UV_INSET) {
        prim->uvInset = 1;
    } else {
        prim->uvInset = 0;
    }
    prim->cos = ONE;
    prim->lastAngle = 0;
    prim->sin = 0;
    prim->otz = -1;
    return func_801AA2C8(prim, ot, otShift, head);
}

extern s32 D_out_AB5C __asm__("D_801D933C");
extern s32 emit_AB5C(void *, void *, s32, s32) __asm__("func_801AA8F4");

void func_801AAB5C(u8 *arg0) {
    BattleSpritePrim *prim;

    D_alloc_AB5C -= 0xB4;
    prim = (BattleSpritePrim *)D_alloc_AB5C;
    gte_SetRotMatrix((MATRIX *)(arg0 + 0xAC));
    gte_SetTransMatrix((MATRIX *)(arg0 + 0xAC));
    prim->anim = *(BattleSpriteAnim **)(arg0 + 0x170);
    prim->frame = *(u8 *)(arg0 + 0x1D0);
    prim->flags = 0;
    D_out_AB5C = emit_AB5C(prim, (u8 *)D_800FA5E8 + 0x44, 2, D_out_AB5C);
    D_alloc_AB5C += 0xB4;
}

extern u8 *D_801D8DC4__b061 __asm__("D_801D8DC4");
extern void func_801AAB5C__b061(u8 *, u8 *) __asm__("func_801AAB5C");

void func_801AAC1C(void) {
    u8 *q;
    u8 *p;
    u8 *item;
    u8 *new_var;
    s16 kind;
    s32 i;
    u8 count;

    p = *(u8 **)(D_801D8DC4__b061 + 0x2C);
    if (p != NULL) {
        do {
            kind = *(s16 *)(p + 8);
            if (kind == 1) {
                item = *(u8 **)(*(u32 *)(D_801D8DC4__b061 + 0x224) + *(u8 *)(p + 0x1D6) * 4);
                q = p;
                if (*(u8 *)(item + 0x16) < 3 && *(u32 *)(p + 0x170) != 0) {
                    count = *(u8 *)(p + 0x1D8);
                    if ((u16)(count == kind)) {
                        func_801AAB5C__b061(q, item);
                    } else {
                        // Keep the initialisation in one block: gcc schedules it differently otherwise.
                        do {
                            i = 0;
                            new_var = p;
                            if (count != 0) {
                                do {
                                    *(s32 *)(q + 0xC0) = *(s16 *)((new_var + i * 8) + 0x19C);
                                    *(s32 *)(q + 0xC4) = *(s16 *)((new_var + i * 8) + 0x19E);
                                    *(s32 *)(q + 0xC8) = *(s16 *)((new_var + i * 8) + 0x1A0);
                                    func_801AAB5C__b061(q, item);
                                    i++;
                                } while (i < *(u8 *)(q + 0x1D8));
                            }
                        } while (0);
                    }
                }
            }
            p = *(u8 **)(p + 4);
        } while (p != NULL);
    }
}

extern s32 D_801D8DBC;
extern s16 D_801D8DC8;

typedef struct {
    u8 unk00[0x5C];
    s32 unk5C;
    u8 unk60[9];
    u8 unk69;
    u8 unk6A;
    u8 unk6B;
} Slot;

s32 func_801AAD3C(s32 arg0, u8 arg1, u8 arg2) {
    extern u8 *D_801D8DC4__b4 __asm__("D_801D8DC4");
    s32 var_s0;
    s32 var_a0;
    s32 var_a1;
    Slot *temp_v1;
    Slot *var_s1;

    var_s1 = 0;
    var_s0 = D_801D8DC8;
    var_a1 = 0;
    var_a0 = var_s0 * 0x6C;
    while (var_a1 < 0x14) {
        temp_v1 = (Slot *)(var_a0 + D_801D8DBC);
        if (temp_v1->unk69 == 0) {
            var_s1 = temp_v1;
            func_801A1E84((s32)temp_v1, 0x6C);
            var_s1->unk69 = 1;
            var_s1->unk6A = arg1;
            var_s1->unk6B = arg2;
            var_s1->unk5C = arg0;
            *(u16 *)((u8 *)D_801D8DC4__b4 + 0x14) = *(u16 *)((u8 *)D_801D8DC4__b4 + 0x14) + 1;
            func_801ACC10(var_s1, 0);
            break;
        }
        var_s0++;
        var_a0 += 0x6C;
        if (var_s0 >= 0x13) {
            var_a0 = 0;
            var_s0 = 0;
        }
        var_a1++;
    }
    var_s0++;
    if (var_s0 >= 0x13) {
        var_s0 = 0;
    }
    D_801D8DC8 = var_s0;
    return (s32)var_s1;
}

extern u16 *func_801AAE5C_counter __asm__("D_801D8DC4");

void func_801AAE5C(u8 *arg0) {
    u16 temp = *(u16 *)(arg0 + 0x64) - 1;
    *(u16 *)(arg0 + 0x64) = temp;
    if ((s16)temp <= 0) {
        func_801ACC4C__func_801AA1C4(arg0);
        arg0[0x69] = 0;
        func_801AAE5C_counter[0xA]--;
    }
}

typedef struct {
    u8 pad[0x228];
    void **unk228;
} func_801AAEC4_bank;

extern func_801AAEC4_bank *func_801AAEC4_bank_ptr __asm__("D_801D8DC4");

typedef struct {
    /* 0x00 */ MATRIX m;
    /* 0x20 */ SVECTOR dir;
    /* 0x28 */ SVECTOR angle;
    /* 0x30 */ SVECTOR spin;
    /* 0x38 */ VECTOR vel;
    /* 0x48 */ s16 speedX;
    /* 0x4A */ s16 speedY;
    /* 0x4C */ s16 speedZ;
    /* 0x4E */ s16 frame;
} func_801AAEC4_Scratch; /* 0x50 */

extern func_801AAEC4_Particle *func_801AAEC4_alloc(func_801AAEC4_Emitter *owner, u8 source) __asm__("func_801A9FC4");
extern s16 func_801AAEC4_countStep(void *stream) __asm__("func_801AA2B0");
extern s32 func_801AAEC4_randBetween(s32 lo, s32 hi) __asm__("func_801A6528");
extern void func_801AAEC4_matrixIdentity(MATRIX *m) __asm__("func_801A0BBC");
extern void func_801AAEC4_rotZ(MATRIX *m, s32 angle) __asm__("func_801A0F10");
extern void func_801AAEC4_rotX(MATRIX *m, s32 angle) __asm__("func_801A0BF4");
extern void func_801AAEC4_rotY(MATRIX *m, s32 angle) __asm__("func_801A0D84");
extern s32 func_801AAEC4_randProduct(s32 lo, s32 hi) __asm__("func_801A65AC");
extern void func_801AAEC4_jitter(SVECTOR *out, SVECTOR *a, SVECTOR *b) __asm__("func_801A6930");
extern void func_801AAEC4_randVector(VECTOR *out, VECTOR *a, VECTOR *b) __asm__("func_801A6650");
extern void func_801AAEC4_fireSlots(func_801AAEC4_Particle *p, func_801AAEC4_Step *s) __asm__("func_801ACF60");

void func_801AAEC4(func_801AAEC4_Emitter *emitter, func_801AAEC4_Step *step, s32 copies) {
    func_801AAEC4_Scratch *s;
    func_801AAEC4_Particle *particle;
    s32 i;

    D_alloc_AB5C -= sizeof(func_801AAEC4_Scratch);
    s = (func_801AAEC4_Scratch *)D_alloc_AB5C;
    particle = func_801AAEC4_alloc(emitter, emitter->unk06A);
    particle->copies = copies;
    s->frame = emitter->unk060;
    if (step->mode < 3) {
        particle->stream = func_801AAEC4_bank_ptr->unk228[emitter->unk06A];
        particle->unk1D1 = func_801AAEC4_countStep(particle->stream);
        if (step->mode == 2) {
            particle->unk1D3 = step->unk017;
            particle->unk1D4 = step->unk018;
            particle->unk1D5 = func_801AAEC4_randBetween(step->unk019, step->unk01A);
        }
    }
    particle->unk1DA = step->unk064;
    for (i = 0; i < copies; i++) {
        particle->pos[i] = emitter->pos;
        if (step->unk022 == 0) {
            particle->offset[i] = emitter->pos;
        }
        if (step->unk034 == 1) {
            s->angle.vx = rand() & 0xFFF;
            s->angle.vy = rand() & 0xFFF;
            s->angle.vz = rand() & 0xFFF;
            func_801AAEC4_matrixIdentity(&s->m);
            if (s->angle.vz != 0) {
                func_801AAEC4_rotZ(&s->m, s->angle.vz);
            }
            if (s->angle.vx != 0) {
                func_801AAEC4_rotX(&s->m, s->angle.vx);
            }
            if (s->angle.vy != 0) {
                func_801AAEC4_rotY(&s->m, s->angle.vy);
            }
            if (step->unk033 == 0) {
                s->speedX = step->unk0CC[s->frame];
                s->speedY = step->unk0D0[s->frame];
                s->speedZ = step->unk0D4[s->frame];
                if (s->speedX != 0) {
                    s->speedX = rand() % s->speedX;
                }
                if (s->speedY != 0) {
                    s->speedY = rand() % s->speedY;
                }
                if (s->speedZ != 0) {
                    s->speedZ = rand() % s->speedZ;
                }
            } else {
                s->speedX = step->unk0CC[s->frame];
                s->speedY = step->unk0D0[s->frame];
                s->speedZ = step->unk0D4[s->frame];
            }
            s->dir.vx = 0;
            s->dir.vy = -0x1000;
            s->dir.vz = 0;
            gte_SetRotMatrix(&s->m);
            gte_ldv0(&s->dir);
            gte_mvmva(1, 0, 0, 3, 0);
            gte_stsv(&s->dir);
            s->vel.vx = s->dir.vx * s->speedX << 4;
            s->vel.vy = s->dir.vy * s->speedY << 4;
            s->vel.vz = s->dir.vz * s->speedZ << 4;
            particle->offset[i].vx += s->vel.vx;
            particle->offset[i].vy += s->vel.vy;
            particle->offset[i].vz += s->vel.vz;
        } else if (step->unk034 == 2) {
            s->angle.vx = rand() & 0xFFF;
            s->angle.vy = 0;
            s->angle.vz = 0x400;
            func_801AAEC4_matrixIdentity(&s->m);
            if (s->angle.vz != 0) {
                func_801AAEC4_rotZ(&s->m, s->angle.vz);
            }
            if (s->angle.vx != 0) {
                func_801AAEC4_rotX(&s->m, s->angle.vx);
            }
            if (s->angle.vy != 0) {
                func_801AAEC4_rotY(&s->m, s->angle.vy);
            }
            if (step->unk033 == 0) {
                s->speedX = step->unk0CC[s->frame];
                s->speedY = step->unk0D0[s->frame];
                s->speedZ = step->unk0D4[s->frame];
                if (s->speedX != 0) {
                    s->speedX = rand() % s->speedX;
                }
                if (s->speedY != 0) {
                    s->speedY = rand() % s->speedY;
                }
                if (s->speedZ != 0) {
                    s->speedZ = rand() % s->speedZ;
                }
            } else if (step->unk033 != 1) {
                s->speedX = step->unk0CC[s->frame];
                s->speedY = step->unk0D0[s->frame];
                s->speedZ = step->unk0D4[s->frame];
                if (s->speedX != 0) {
                    s->speedX = rand() % s->speedX;
                }
                if (s->speedY != 0) {
                    s->speedY = rand() % s->speedY;
                }
                if (s->speedZ != 0) {
                    s->speedZ = rand() % s->speedZ;
                }
            } else {
                s->speedX = step->unk0CC[s->frame];
                s->speedY = step->unk0D0[s->frame];
                if (s->speedY != 0) {
                    s->speedY = rand() % s->speedY;
                }
                s->speedZ = step->unk0D4[s->frame];
            }
            if (rand() & 1) {
                s32 speed = s->speedY;

                s->speedY = -speed;
            }
            s->dir.vx = 0;
            s->dir.vy = -0x1000;
            s->dir.vz = 0;
            gte_SetRotMatrix(&s->m);
            gte_ldv0(&s->dir);
            gte_mvmva(1, 0, 0, 3, 0);
            gte_stsv(&s->dir);
            s->vel.vx = s->dir.vx * s->speedX << 4;
            s->vel.vy = s->speedY << 16;
            s->vel.vz = s->dir.vz * s->speedZ << 4;
            particle->offset[i].vx += s->vel.vx;
            particle->offset[i].vy += s->vel.vy;
            particle->offset[i].vz += s->vel.vz;
        }
        switch (step->unk021) {
        case 0:
            func_801AAEC4_jitter(&s->spin, &step->unk03C, &step->unk044);
            break;
        case 1:
            s->spin = s->angle;
            break;
        }
        func_801AAEC4_matrixIdentity(&particle->poses[i]);
        if (s->spin.vz != 0) {
            func_801AAEC4_rotZ(&particle->poses[i], s->spin.vz);
        }
        if (s->spin.vx != 0) {
            func_801AAEC4_rotX(&particle->poses[i], s->spin.vx);
        }
        if (s->spin.vy != 0) {
            func_801AAEC4_rotY(&particle->poses[i], s->spin.vy);
        }
        gte_MulMatrix0(&emitter->mtx, &particle->poses[i], &particle->poses[i]);
        if (step->unk027 == 0) {
            particle->spin[i] = func_801AAEC4_randProduct(step->unk04C, step->unk050);
            particle->spinRate[i] = func_801AAEC4_randProduct(step->unk054, step->unk058);
        }
    }
    func_801AAEC4_jitter(&particle->angleBase, &step->unk148, &step->unk150);
    if (step->kind == 1 || step->kind == 2) {
        particle->unk1C8 = func_801AAEC4_randBetween(step->unk01F, step->unk020);
    }
    if (step->unk027 == 0) {
        particle->unk1DC = func_801AAEC4_randProduct(step->unk05C, step->unk060);
        for (i = 0; i < copies; i++) {
            func_801AAEC4_randVector(&particle->vel[i], &step->unk068, &step->unk078);
            func_801AAEC4_randVector(&particle->accel[i], &step->unk088, &step->unk098);
            func_801AAEC4_randVector(&particle->jerk[i], &step->unk0A8, &step->unk0B8);
        }
    }
    func_801AAEC4_fireSlots(particle, step);
    D_alloc_AB5C += sizeof(func_801AAEC4_Scratch);
}

typedef struct {
    u8 pad[0x224];
    void **unk224;
} func_801AB960_bank;

extern func_801AB960_bank *func_801AB960_bank_ptr __asm__("D_801D8DC4");

void func_801AB960(func_801AAEC4_Emitter *arg0) {
    func_801AAEC4_Step *step = func_801AB960_bank_ptr->unk224[arg0->unk06A];

    if (arg0->unk060 < 0x28) {
        s32 v = *(step->unk0C8 + arg0->unk060);

        if (v != 0) {
            s32 q = v / step->unk036;
            s32 r = v % step->unk036;
            s32 i;

            for (i = 0; i < q; i++) {
                func_801AAEC4(arg0, step, step->unk036);
            }
            if (r > 0) {
                func_801AAEC4(arg0, step, r);
            }
        }
    }
}

extern void func_801ABF90__aba60(u8 *) __asm__("func_801ABF90");
extern void func_801AB960__aba60(u8 *) __asm__("func_801AB960");
extern void func_801ABA60__slide(u8 *) __asm__("func_801AC1A0");

void func_801ABA60(u8 *arg0) {
    if (*(s16 *)(arg0 + 0x62) == 0) {
        func_801ACD2C(arg0);
        *(u16 *)(arg0 + 0x62) = *(u16 *)(arg0 + 0x62) + 1;
    }
    switch (arg0[0x68]) {
    case 3:
        func_801ABF90__aba60(arg0);
        break;
    case 4:
        func_801ABA60__slide(arg0);
        break;
    }
    func_801AB960__aba60(arg0);
    *(u16 *)(arg0 + 0x60) = *(u16 *)(arg0 + 0x60) + 1;
    func_801AAE5C(arg0);
}

typedef struct {
    s32 offsetX;
    s32 offsetY;
    s32 offsetZ;
    u8 pad0C[0x19];
    u8 anchor;
} func_801ABB00_Step;

typedef struct {
    u8 pad00[0x2C];
    MATRIX mtx;
    VECTOR pos;
    u8 pad5C[0x0E];
    u8 unk06A;
    u8 unk06B;
} func_801ABB00_Emitter;

typedef struct {
    u8 pad000[0x54];
    VECTOR strands[5][4];
    u8 pad194[0x90];
    func_801ABB00_Step **sources;
} func_801ABB00_List;

extern func_801ABB00_List *D_801D8DC4__clone_abb00 __asm__("D_801D8DC4");

void func_801ABB00(func_801ABB00_Emitter *emitter) {
    func_801ABB00_Step *step = D_801D8DC4__clone_abb00->sources[emitter->unk06A];
    SVECTOR offset;
    SVECTOR turned;
    MATRIX m;

    switch (step->anchor) {
    case 0:
        emitter->pos = D_801D8DC4__clone_abb00->strands[1][emitter->unk06B];
        break;
    case 1:
        emitter->pos = D_801D8DC4__clone_abb00->strands[2][emitter->unk06B];
        break;
    case 2:
        emitter->pos = D_801D8DC4__clone_abb00->strands[3][emitter->unk06B];
        break;
    case 3:
        emitter->pos = D_801D8DC4__clone_abb00->strands[4][emitter->unk06B];
        break;
    }
    offset.vx = step->offsetX / 0x10000;
    offset.vy = step->offsetY / 0x10000;
    offset.vz = step->offsetZ / 0x10000;
    m = emitter->mtx;
    gte_SetRotMatrix(&m);
    gte_ldv0(&offset);
    gte_mvmva(1, 0, 0, 3, 0);
    gte_stsv(&turned);
    emitter->pos.vx += turned.vx << 16;
    emitter->pos.vy += turned.vy << 16;
    emitter->pos.vz += turned.vz << 16;
}

typedef struct {
    s32 offsetX;
    s32 offsetY;
    s32 offsetZ;
    u8 pad00C[0x1C - 0xC];
    u8 unk01C;
    u8 pad01D[0x25 - 0x1D];
    u8 anchor;
    u8 pad026[0x35 - 0x26];
    u8 midpoint;
} func_801ABD88_poseStep;

typedef struct func_801ABD88_particle {
    u8 pad000[0x8C];
    MATRIX orient;
    u8 pad0AC[0xDC - 0xAC];
    VECTOR pos[1];
    u8 pad0EC[0x11C - 0xEC];
    VECTOR lastPos;
} func_801ABD88_particle;

typedef struct {
    u8 pad000[0x2C];
    MATRIX mtx;
    VECTOR pos;
    func_801ABD88_particle *owner;
    u8 pad060[0xA];
    u8 unk06A;
} func_801ABD88_emitter;

typedef struct {
    u8 pad000[0x1B4];
    VECTOR trail[6];
    u8 pad214[0x224 - 0x214];
    func_801ABD88_poseStep **sources;
} func_801ABD88_drawList;

extern func_801ABD88_drawList *D_801D8DC4__abd88 __asm__("D_801D8DC4");

void func_801ABD88(func_801ABD88_emitter *emitter) {
    func_801ABD88_poseStep *step = D_801D8DC4__abd88->sources[emitter->unk06A];
    SVECTOR offset;
    SVECTOR turned;

    switch (step->anchor) {
    case 0:
        emitter->pos = D_801D8DC4__abd88->trail[2];
        break;
    case 1:
        emitter->pos = D_801D8DC4__abd88->trail[3];
        break;
    case 2:
        emitter->pos = D_801D8DC4__abd88->trail[4];
        break;
    case 3:
        emitter->pos = D_801D8DC4__abd88->trail[5];
        break;
    }
    offset.vx = step->offsetX / 0x10000;
    offset.vy = step->offsetY / 0x10000;
    offset.vz = step->offsetZ / 0x10000;
    gte_SetRotMatrix(&emitter->mtx);
    gte_ldv0(&offset);
    gte_mvmva(1, 0, 0, 3, 0);
    gte_stsv(&turned);
    emitter->pos.vx += turned.vx << 16;
    emitter->pos.vy += turned.vy << 16;
    emitter->pos.vz += turned.vz << 16;
}

void func_801ABF90(u8 *arg0) {
    func_801ABD88_emitter *emitter = (func_801ABD88_emitter *)arg0;
    func_801ABD88_poseStep *step = D_801D8DC4__abd88->sources[emitter->unk06A];
    func_801ABD88_particle *owner = emitter->owner;

    if (owner != NULL) {
        SVECTOR offset;
        SVECTOR turned;

        if (step->midpoint == 1) {
            emitter->pos.vx = (owner->pos[0].vx + owner->lastPos.vx) / 2;
            emitter->pos.vy = (owner->pos[0].vy + owner->lastPos.vy) / 2;
            emitter->pos.vz = (owner->pos[0].vz + owner->lastPos.vz) / 2;
        } else {
            emitter->pos = owner->pos[0];
        }
        if (step->unk01C == 3) {
            emitter->mtx = owner->orient;
            offset.vx = step->offsetX / 0x10000;
            offset.vy = step->offsetY / 0x10000;
            offset.vz = step->offsetZ / 0x10000;
            gte_SetRotMatrix(&emitter->mtx);
            gte_ldv0(&offset);
            gte_mvmva(1, 0, 0, 3, 0);
            gte_stsv(&turned);
            emitter->pos.vx += turned.vx << 16;
            emitter->pos.vy += turned.vy << 16;
            emitter->pos.vz += turned.vz << 16;
        }
    }
}

typedef struct {
    /* 0x000 */ u8 pad000[0x100];
    /* 0x100 */ u8 *unk100;
    /* 0x104 */ u8 *unk104;
    /* 0x108 */ u8 *unk108;
    /* 0x10C */ u8 *unk10C;
    /* 0x110 */ u16 *unk110, *unk114, *unk118, *unk11C, *unk120, *unk124;
    /* 0x128 */ s16 *unk128;
} func_801AC1A0_Step; /* 0x12C */
typedef struct {
    /* 0x00 */ u8 pad00[0x2C];
    /* 0x2C */ MATRIX mtx;
    /* 0x4C */ VECTOR pos;
    /* 0x5C */ u8 pad5C[0x60 - 0x5C];
    /* 0x60 */ s16 unk060;
    /* 0x62 */ u8 pad62[0x6A - 0x62];
    /* 0x6A */ u8 unk06A;
    /* 0x6B */ u8 unk06B;
} func_801AC1A0_Emitter; /* 0x6C */
typedef struct {
    /* 0x000 */ u8 pad000[0x54];
    /* 0x054 */ VECTOR strands[5][4];
    /* 0x194 */ VECTOR strandSeed;
    /* 0x1A4 */ VECTOR strandHead;
    /* 0x1B4 */ VECTOR trail[6];
    /* 0x214 */ u8 pad214[0x224 - 0x214];
    /* 0x224 */ func_801AC1A0_Step **sources;
} func_801AC1A0_DrawList; /* 0x228 */

extern func_801AC1A0_DrawList *D_801D8DC4__slide __asm__("D_801D8DC4");

void func_801AC1A0(func_801AC1A0_Emitter *emitter) {
    func_801AC1A0_Step *step = D_801D8DC4__slide->sources[emitter->unk06A];
    u8 kind;
    s32 index;
    SVECTOR from;
    SVECTOR to;
    SVECTOR offset;
    SVECTOR turned;
    s32 t;

    kind = step->unk100[emitter->unk060];
    index = step->unk108[emitter->unk060];
    switch (kind) {
    case 0:
        switch (index) {
        case 0:
            from.vx = D_801D8DC4__slide->strands[1][emitter->unk06B].vx / 0x10000;
            from.vy = D_801D8DC4__slide->strands[1][emitter->unk06B].vy / 0x10000;
            from.vz = D_801D8DC4__slide->strands[1][emitter->unk06B].vz / 0x10000;
            break;
        case 1:
            from.vx = D_801D8DC4__slide->strands[2][emitter->unk06B].vx / 0x10000;
            from.vy = D_801D8DC4__slide->strands[2][emitter->unk06B].vy / 0x10000;
            from.vz = D_801D8DC4__slide->strands[2][emitter->unk06B].vz / 0x10000;
            break;
        case 2:
            from.vx = D_801D8DC4__slide->strands[3][emitter->unk06B].vx / 0x10000;
            from.vy = D_801D8DC4__slide->strands[3][emitter->unk06B].vy / 0x10000;
            from.vz = D_801D8DC4__slide->strands[3][emitter->unk06B].vz / 0x10000;
            break;
        case 3:
            from.vx = D_801D8DC4__slide->strands[4][emitter->unk06B].vx / 0x10000;
            from.vy = D_801D8DC4__slide->strands[4][emitter->unk06B].vy / 0x10000;
            from.vz = D_801D8DC4__slide->strands[4][emitter->unk06B].vz / 0x10000;
            break;
        }
        break;
    case 1:
        switch (index) {
        case 0:
            from.vx = D_801D8DC4__slide->trail[2].vx / 0x10000;
            from.vy = D_801D8DC4__slide->trail[2].vy / 0x10000;
            from.vz = D_801D8DC4__slide->trail[2].vz / 0x10000;
            break;
        case 1:
            from.vx = D_801D8DC4__slide->trail[3].vx / 0x10000;
            from.vy = D_801D8DC4__slide->trail[3].vy / 0x10000;
            from.vz = D_801D8DC4__slide->trail[3].vz / 0x10000;
            break;
        case 2:
            from.vx = D_801D8DC4__slide->trail[4].vx / 0x10000;
            from.vy = D_801D8DC4__slide->trail[4].vy / 0x10000;
            from.vz = D_801D8DC4__slide->trail[4].vz / 0x10000;
            break;
        case 3:
            from.vx = D_801D8DC4__slide->trail[5].vx / 0x10000;
            from.vy = D_801D8DC4__slide->trail[5].vy / 0x10000;
            from.vz = D_801D8DC4__slide->trail[5].vz / 0x10000;
            break;
        }
        break;
    }
    offset.vx = step->unk110[emitter->unk060];
    offset.vy = step->unk114[emitter->unk060];
    offset.vz = step->unk118[emitter->unk060];
    gte_SetRotMatrix(&emitter->mtx);
    gte_ldv0(&offset);
    gte_mvmva(1, 0, 0, 3, 0);
    gte_stsv(&turned);
    from.vx += turned.vx;
    from.vy += turned.vy;
    from.vz += turned.vz;
    kind = step->unk104[emitter->unk060];
    index = step->unk10C[emitter->unk060];
    switch (kind) {
    case 0:
        switch (index) {
        case 0:
            to.vx = D_801D8DC4__slide->strands[1][emitter->unk06B].vx / 0x10000;
            to.vy = D_801D8DC4__slide->strands[1][emitter->unk06B].vy / 0x10000;
            to.vz = D_801D8DC4__slide->strands[1][emitter->unk06B].vz / 0x10000;
            break;
        case 1:
            to.vx = D_801D8DC4__slide->strands[2][emitter->unk06B].vx / 0x10000;
            to.vy = D_801D8DC4__slide->strands[2][emitter->unk06B].vy / 0x10000;
            to.vz = D_801D8DC4__slide->strands[2][emitter->unk06B].vz / 0x10000;
            break;
        case 2:
            to.vx = D_801D8DC4__slide->strands[3][emitter->unk06B].vx / 0x10000;
            to.vy = D_801D8DC4__slide->strands[3][emitter->unk06B].vy / 0x10000;
            to.vz = D_801D8DC4__slide->strands[3][emitter->unk06B].vz / 0x10000;
            break;
        case 3:
            to.vx = D_801D8DC4__slide->strands[4][emitter->unk06B].vx / 0x10000;
            to.vy = D_801D8DC4__slide->strands[4][emitter->unk06B].vy / 0x10000;
            to.vz = D_801D8DC4__slide->strands[4][emitter->unk06B].vz / 0x10000;
            break;
        }
        break;
    case 1:
        switch (index) {
        case 0:
            to.vx = D_801D8DC4__slide->trail[2].vx / 0x10000;
            to.vy = D_801D8DC4__slide->trail[2].vy / 0x10000;
            to.vz = D_801D8DC4__slide->trail[2].vz / 0x10000;
            break;
        case 1:
            to.vx = D_801D8DC4__slide->trail[3].vx / 0x10000;
            to.vy = D_801D8DC4__slide->trail[3].vy / 0x10000;
            to.vz = D_801D8DC4__slide->trail[3].vz / 0x10000;
            break;
        case 2:
            to.vx = D_801D8DC4__slide->trail[4].vx / 0x10000;
            to.vy = D_801D8DC4__slide->trail[4].vy / 0x10000;
            to.vz = D_801D8DC4__slide->trail[4].vz / 0x10000;
            break;
        case 3:
            to.vx = D_801D8DC4__slide->trail[5].vx / 0x10000;
            to.vy = D_801D8DC4__slide->trail[5].vy / 0x10000;
            to.vz = D_801D8DC4__slide->trail[5].vz / 0x10000;
            break;
        }
        break;
    }
    offset.vx = step->unk11C[emitter->unk060];
    offset.vy = step->unk120[emitter->unk060];
    offset.vz = step->unk124[emitter->unk060];
    gte_SetRotMatrix(&emitter->mtx);
    gte_ldv0(&offset);
    gte_mvmva(1, 0, 0, 3, 0);
    gte_stsv(&turned);
    to.vx += turned.vx;
    to.vy += turned.vy;
    to.vz += turned.vz;
    t = step->unk128[emitter->unk060];
    emitter->pos.vx = (from.vx << 16) + ((to.vx - from.vx) * t << 4);
    emitter->pos.vy = (from.vy << 16) + ((to.vy - from.vy) * t << 4);
    emitter->pos.vz = (from.vz << 16) + ((to.vz - from.vz) * t << 4);
}

void func_801ACC10(void* arg0, u16 arg1) {
    typedef struct S {
        struct S *unk0;
        struct S *unk4;
        u16 unk8;
        u8 pad[0x22];
        struct S *unk2C;
        struct S *unk30;
    } S;
    S* sarg = (S*)arg0;
    extern S *D_801D8DC4;
    S* d = D_801D8DC4;
    S* temp;
    sarg->unk8 = arg1;
    if (d->unk2C == 0) {
        d->unk2C = sarg;
    } else {
        temp = d->unk30;
        temp->unk4 = sarg;
        sarg->unk0 = temp;
    }
    d->unk30 = sarg;
}

extern s16 *D_801D8DC4;

void func_801ACC4C(void *arg0) {
    s32 a1;
    s32 v1;

    a1 = *(s32 *)((u8 *)arg0 + 0);
    v1 = *(s32 *)((u8 *)arg0 + 4);
    if (a1 == 0) {
        *(s32 *)((u8 *)D_801D8DC4 + 0x2C) = v1;
    } else {
        *(s32 *)((u8 *)a1 + 4) = v1;
    }
    if (v1 == 0) {
        *(s32 *)((u8 *)D_801D8DC4 + 0x30) = a1;
    } else {
        *(s32 *)((u8 *)v1 + 0) = a1;
    }
}

void func_801ACC8C(void) {
    extern s16 * D_801D8DC4;
    *(u32 *)((u8 *)D_801D8DC4 + 0x2C) = 0;
    *(u32 *)((u8 *)D_801D8DC4 + 0x30) = 0;
}

typedef struct func_801ACCA4_Particle {
    struct func_801ACCA4_Particle *prev;
    struct func_801ACCA4_Particle *next;
    s16 unk008;
} func_801ACCA4_Particle;

typedef struct {
    /* 0x00 */ u8 pad000[0x2C];
    /* 0x2C */ func_801ACCA4_Particle *head;
} func_801ACCA4_List;

extern func_801ACCA4_List *D_801D8DC4__cca4 __asm__("D_801D8DC4");
extern void func_801ABA60__cca4(func_801ACCA4_Particle *) __asm__("func_801ABA60");
extern void func_801AA1C4__cca4(func_801ACCA4_Particle *) __asm__("func_801AA1C4");

void func_801ACCA4(void) {
    func_801ACCA4_Particle *particle = D_801D8DC4__cca4->head;

    while (particle != NULL) {
        switch (particle->unk008) {
        case 0:
            func_801ABA60__cca4(particle);
            break;
        case 1:
            func_801AA1C4__cca4(particle);
            break;
        }
        particle = particle->next;
    }
}

typedef struct {
    u8 pad00[0x11];
    u8 unk11;
    u8 unk12;
    u8 pad13[0x1C - 0x13];
    u8 unk1C;
} func_801ACD2C_Step;

typedef struct {
    s32 x, y, z, w;
} func_801ACD2C_Vec;

typedef struct {
    u8 pad00[0x1E];
    s16 unk1E;
    u8 pad20[0x34];
    func_801ACD2C_Vec unk54[4];
    u8 pad94[0x130];
    func_801ACD2C_Vec unk1C4;
    u8 pad1D4[0x50];
    func_801ACD2C_Step **sources;
} func_801ACD2C_Bank;

typedef struct {
    u8 pad00[0x8C];
    MATRIX orient;
} func_801ACD2C_Particle;

typedef struct {
    u8 pad00[0x2C];
    MATRIX mtx;
    u8 pad4C[0x10];
    func_801ACD2C_Particle *owner;
    u8 pad60[4];
    u16 unk64;
    u8 pad66[2];
    u8 unk68;
    u8 pad69;
    u8 unk6A;
    u8 unk6B;
} func_801ACD2C_Emitter;

extern func_801ACD2C_Bank *D_801D8DC4__init __asm__("D_801D8DC4");

void func_801ACD2C(u8 *arg) {
    func_801ACD2C_Emitter *arg0 = (func_801ACD2C_Emitter *)arg;
    func_801ACD2C_Particle *owner = arg0->owner;
    func_801ACD2C_Step *step = D_801D8DC4__init->sources[arg0->unk6A];
    s32 angle;

    arg0->unk68 = step->unk11;
    switch (step->unk1C) {
    case 0:
        func_801A0BBC(&arg0->mtx);
        break;
    case 1:
        func_801A0BBC(&arg0->mtx);
        angle = ratan2(D_801D8DC4__init->unk1C4.x - D_801D8DC4__init->unk54[arg0->unk6B].x,
                       D_801D8DC4__init->unk1C4.z - D_801D8DC4__init->unk54[arg0->unk6B].z);
        if (angle != 0) {
            func_801A0D84(&arg0->mtx, angle);
        }
        break;
    case 2:
        func_801A0BBC(&arg0->mtx);
        angle = ratan2(D_801D8DC4__init->unk54[arg0->unk6B].x - D_801D8DC4__init->unk1C4.x,
                       D_801D8DC4__init->unk54[arg0->unk6B].z - D_801D8DC4__init->unk1C4.z);
        if (angle != 0) {
            func_801A0D84(&arg0->mtx, angle);
        }
        break;
    case 3:
        arg0->mtx = owner->orient;
        break;
    case 4:
        func_801A0BBC(&arg0->mtx);
        angle = D_800EF2D0[D_801D8DC4__init->unk1E].facing;
        if (angle != 0) {
            func_801A0D84(&arg0->mtx, angle);
        }
        break;
    }
    switch (arg0->unk68) {
    case 0:
        func_801ABB00((u8 *)arg0);
        break;
    case 1:
        func_801ABD88((u8 *)arg0);
        break;
    case 2:
    case 3:
        func_801ABF90((u8 *)arg0);
        break;
    case 4:
        func_801AC1A0((u8 *)arg0);
        break;
    }
    arg0->unk64 = step->unk12;
}

extern void func_801AAD3C__cf60(u8 *, u8, u8) __asm__("func_801AAD3C");
void func_801ACF60(u8 *arg0, u8 *arg1) {
    if (arg1[0x28] == 1) {
        func_801AAD3C__cf60(arg0, arg1[0x2C], arg0[0x1D9]);
    }
    if (arg1[0x29] == 1) {
        func_801AAD3C__cf60(arg0, arg1[0x2D], arg0[0x1D9]);
    }
    if (arg1[0x2A] == 1) {
        func_801AAD3C__cf60(arg0, arg1[0x2E], arg0[0x1D9]);
    }
    if (arg1[0x2B] == 1) {
        func_801AAD3C__cf60(arg0, arg1[0x2F], arg0[0x1D9]);
    }
}

typedef struct {
    u8 pad00[0x18];
    s16 unk18;
    u8 pad1A[2];
    s16 unk1C;
    u8 pad1E[4];
    u16 unk22;
    u8 pad24[0x224 - 0x24];
    void **unk224;
} func_801AD014_bank;

typedef struct {
    u8 pad00[0x11];
    u8 unk11;
    u8 unk12;
    u8 unk13;
    u8 pad14[0x37 - 0x14];
    u8 unk37;
} func_801AD014_step;

extern func_801AD014_bank *D_801D8DC4__cue __asm__("D_801D8DC4");
extern s32 func_801AAD3C__cue(void *, s16, s16) __asm__("func_801AAD3C");

void func_801AD014(void) {
    s32 source;

    for (source = 0; source < 0x10; source++) {
        func_801AD014_step *step = D_801D8DC4__cue->unk224[source];

        if (step != NULL && !((D_801D8DC4__cue->unk22 >> source) & 1)) {
            if (step->unk11 < 2 || step->unk11 == 4) {
                if (step->unk13 == D_801D8DC4__cue->unk18) {
                    if (step->unk37 == 1) {
                        s32 i;

                        for (i = 0; i < D_801D8DC4__cue->unk1C; i++) {
                            func_801AAD3C__cue(NULL, source, i);
                        }
                    } else {
                        func_801AAD3C__cue(NULL, source, 0);
                    }
                }
            }
        }
    }
}

typedef struct {
    u8 pad00[0x1B4];
    VECTOR trail[6];
} func_801AD150_bank;

typedef struct {
    u8 pad00[0x290];
    s16 unk290;
    s16 unk292;
    s16 unk294;
} func_801AD150_arg0;

extern func_801AD150_bank *trailList__x __asm__("D_801D8DC4");

void func_801AD150(func_801AD150_arg0 *arg0) {
    func_801AD150_bank *list = trailList__x;

    list->trail[0].vx = arg0->unk290 << 16;
    list->trail[0].vy = arg0->unk292 << 16;
    list->trail[0].vz = arg0->unk294 << 16;
    list->trail[5] = list->trail[0];
    list->trail[4] = list->trail[5];
    list->trail[3] = list->trail[4];
    list->trail[2] = list->trail[3];
    list->trail[1] = list->trail[2];
}

typedef struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
} func_801AD22C_vec;

typedef struct {
    u8 pad00[0x1E];
    s16 unk1E;
    u8 pad20[4];
    s16 unk24;
    u8 pad26[0x19E];
    func_801AD22C_vec unk1C4;
    func_801AD22C_vec unk1D4;
    func_801AD22C_vec unk1E4;
    func_801AD22C_vec unk1F4;
    func_801AD22C_vec unk204;
} func_801AD22C_bank;

typedef struct { u32 a, b; } __attribute__((packed)) func_801AD22C_Pair;

extern func_801AD22C_bank *func_801AD22C_bank_ptr __asm__("D_801D8DC4");
extern func_801AD22C_Pair *func_801AD22C_src __asm__("D_801AF21C");

void func_801AD22C(void) {
    BattleEffectSlot *slot = &D_800EF2D0[func_801AD22C_bank_ptr->unk1E];
    SVECTOR pt;

    if (func_801AD22C_bank_ptr->unk24 == 2) {
        *(func_801AD22C_Pair *)&pt = *func_801AD22C_src;
    } else {
        func_800B3960(slot, 0xF1, 0, &pt);
    }
    pt.vy = slot->unk024;
    func_801AD22C_bank_ptr->unk1C4.unk0 = pt.vx << 0x10;
    func_801AD22C_bank_ptr->unk1C4.unk4 = pt.vy << 0x10;
    func_801AD22C_bank_ptr->unk1C4.unk8 = pt.vz << 0x10;
    func_801AD22C_bank_ptr->unk1D4.unk4 = 0;
    func_801AD22C_bank_ptr->unk1D4.unk0 = func_801AD22C_bank_ptr->unk1C4.unk0;
    func_801AD22C_bank_ptr->unk1D4.unk8 = func_801AD22C_bank_ptr->unk1C4.unk8;
    if (func_801AD22C_bank_ptr->unk24 == 2) {
        *(func_801AD22C_Pair *)&pt = *func_801AD22C_src;
    } else {
        func_800B3960(slot, 0xF1, 0, &pt);
    }
    func_801AD22C_bank_ptr->unk1E4.unk0 = pt.vx << 0x10;
    func_801AD22C_bank_ptr->unk1E4.unk4 = pt.vy << 0x10;
    func_801AD22C_bank_ptr->unk1E4.unk8 = pt.vz << 0x10;
    if (func_801AD22C_bank_ptr->unk24 == 2) {
        *(func_801AD22C_Pair *)&pt = *func_801AD22C_src;
    } else {
        func_800B3960(slot, 0xF0, 0, &pt);
    }
    func_801AD22C_bank_ptr->unk1F4.unk0 = pt.vx << 0x10;
    func_801AD22C_bank_ptr->unk1F4.unk4 = pt.vy << 0x10;
    func_801AD22C_bank_ptr->unk1F4.unk8 = pt.vz << 0x10;
    func_801AD22C_bank_ptr->unk204.unk0 = func_801AD22C_bank_ptr->unk1C4.unk0;
    func_801AD22C_bank_ptr->unk204.unk4 = slot->unk03C << 0x10;
    func_801AD22C_bank_ptr->unk204.unk8 = func_801AD22C_bank_ptr->unk1C4.unk8;
}

typedef struct {
    u8 pad00[0x1C];
    s16 unk1C;
    u8 pad1E[0x36];
    VECTOR unk54[4];
    VECTOR unk94[4];
    VECTOR unkD4[4];
    VECTOR unk114[4];
    VECTOR unk154[4];
    VECTOR unk194;
} func_801AD444_bank;

extern func_801AD444_bank *func_801AD444_bank_ptr __asm__("D_801D8DC4");

void func_801AD444(void) {
    s32 i;

    for (i = 0; i < func_801AD444_bank_ptr->unk1C; i++) {
        func_801AD444_bank_ptr->unk54[i] = func_801AD444_bank_ptr->unk194;
        func_801AD444_bank_ptr->unk94[i] = func_801AD444_bank_ptr->unk194;
        func_801AD444_bank_ptr->unkD4[i] = func_801AD444_bank_ptr->unk194;
        func_801AD444_bank_ptr->unk114[i] = func_801AD444_bank_ptr->unk194;
        func_801AD444_bank_ptr->unk154[i] = func_801AD444_bank_ptr->unk194;
    }
}

typedef struct {
    u8 pad000[0x1C];
    s16 strandLen;
    u8 pad01E[0x54 - 0x1E];
    VECTOR strands[5][4];
    VECTOR strandSeed;
    VECTOR strandHead;
} func_801AD550_drawList;

typedef struct {
    u8 pad000[0x288];
    s16 unk288;
    s16 unk28A;
    s16 unk28C;
} func_801AD550_script;

extern func_801AD550_drawList *g_effectDrawList __asm__("D_801D8DC4");

void func_801AD550(func_801AD550_script *script) {
    s32 i;

    for (i = 0; i < g_effectDrawList->strandLen; i++) {
        func_801AD550_drawList *list = g_effectDrawList;

        list->strandHead.vx = script->unk288 << 16;
        list->strandHead.vy = script->unk28A << 16;
        list->strandHead.vz = script->unk28C << 16;
        list->strands[4][i] = list->strandHead;
        list->strands[3][i] = list->strands[4][i];
        list->strands[2][i] = list->strands[3][i];
        list->strands[1][i] = list->strands[2][i];
        list->strands[0][i] = list->strands[1][i];
    }
}

__asm__(".globl func_801AD668\nfunc_801AD668:\n\t.word 0x3C06801E\n\t.word 0x8CC28DC4\n\t.word 0x27BDFFC8\n\t.word 0xAFBF0030\n\t.word 0xAFB5002C\n\t.word 0xAFB40028\n\t.word 0xAFB30024\n\t.word 0xAFB20020\n\t.word 0xAFB1001C\n\t.word 0xAFB00018\n\t.word 0x8442001C\n\t.word 0x00000000\n\t.word 0x18400086\n\t.word 0x00008021\n\t.word 0x24150002\n\t.word 0x3C14801B\n\t.word 0x00C09821\n\t.word 0x02009021\n\t.L801AD6B0:\n\t.word 0x8CC48DC4\n\t.word 0x00101080\n\t.word 0x00441021\n\t.word 0x8C430004\n\t.word 0x84840024\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x3C03800F\n\t.word 0x2463F2D0\n\t.word 0x1495000D\n\t.word 0x00438821\n\t.word 0x8E82F21C\n\t.word 0x00000000\n\t.word 0x8843000B\n\t.word 0x98430008\n\t.word 0x8844000F\n\t.word 0x9844000C\n\t.word 0xABA30013\n\t.word 0xBBA30010\n\t.word 0xABA40017\n\t.word 0xBBA40014\n\t.word 0x0806B5CB\n\t.word 0x00000000\n\t.L801AD718:\n\t.word 0x02202021\n\t.word 0x240500F1\n\t.word 0x00003021\n\t.word 0x0C02CE58\n\t.word 0x27A70010\n\t.L801AD72C:\n\t.word 0x96220024\n\t.word 0x8E658DC4\n\t.word 0xA7A20012\n\t.word 0x87A20010\n\t.word 0x00B21821\n\t.word 0x00021400\n\t.word 0xAC620054\n\t.word 0x87A20012\n\t.word 0x00000000\n\t.word 0x00021400\n\t.word 0xAC620058\n\t.word 0x87A20014\n\t.word 0x00000000\n\t.word 0x00021400\n\t.word 0xAC62005C\n\t.word 0x8C620054\n\t.word 0x8C64005C\n\t.word 0xAC600098\n\t.word 0xAC620094\n\t.word 0xAC64009C\n\t.word 0x84A20024\n\t.word 0x00000000\n\t.word 0x1455000D\n\t.word 0x02202021\n\t.word 0x8E82F21C\n\t.word 0x00000000\n\t.word 0x8843000B\n\t.word 0x98430008\n\t.word 0x8844000F\n\t.word 0x9844000C\n\t.word 0xABA30013\n\t.word 0xBBA30010\n\t.word 0xABA40017\n\t.word 0xBBA40014\n\t.word 0x0806B5F3\n\t.word 0x00000000\n\t.L801AD7BC:\n\t.word 0x240500F1\n\t.word 0x00003021\n\t.word 0x0C02CE58\n\t.word 0x27A70010\n\t.L801AD7CC:\n\t.word 0x8E648DC4\n\t.word 0x87A20010\n\t.word 0x00921821\n\t.word 0x00021400\n\t.word 0xAC6200D4\n\t.word 0x87A20012\n\t.word 0x00000000\n\t.word 0x00021400\n\t.word 0xAC6200D8\n\t.word 0x87A20014\n\t.word 0x00000000\n\t.word 0x00021400\n\t.word 0xAC6200DC\n\t.word 0x84820024\n\t.word 0x00000000\n\t.word 0x1455000D\n\t.word 0x02202021\n\t.word 0x8E82F21C\n\t.word 0x00000000\n\t.word 0x8843000B\n\t.word 0x98430008\n\t.word 0x8844000F\n\t.word 0x9844000C\n\t.word 0xABA30013\n\t.word 0xBBA30010\n\t.word 0xABA40017\n\t.word 0xBBA40014\n\t.word 0x0806B614\n\t.word 0x00000000\n\t.L801AD840:\n\t.word 0x240500F0\n\t.word 0x00003021\n\t.word 0x0C02CE58\n\t.word 0x27A70010\n\t.L801AD850:\n\t.word 0x8E658DC4\n\t.word 0x87A20010\n\t.word 0x00B21821\n\t.word 0x00021400\n\t.word 0xAC620114\n\t.word 0x87A20012\n\t.word 0x8C640054\n\t.word 0x00021400\n\t.word 0xAC620118\n\t.word 0x87A20014\n\t.word 0x26100001\n\t.word 0xAC640154\n\t.word 0x8C64005C\n\t.word 0x00021400\n\t.word 0xAC62011C\n\t.word 0x8622003C\n\t.word 0x02603021\n\t.word 0xAC64015C\n\t.word 0x00021400\n\t.word 0xAC620158\n\t.word 0x84A2001C\n\t.word 0x00000000\n\t.word 0x0202102A\n\t.word 0x1440FF80\n\t.word 0x26520010\n\t.L801AD8B4:\n\t.word 0x00004021\n\t.word 0x01003021\n\t.word 0x00C03821\n\t.word 0x00C04821\n\t.word 0x3C02801E\n\t.word 0x8C438DC4\n\t.word 0x00C08021\n\t.word 0x8462001C\n\t.word 0x00000000\n\t.word 0x18400027\n\t.word 0x00C02821\n\t.word 0x00602021\n\t.L801AD8E4:\n\t.word 0x00091400\n\t.word 0x14400006\n\t.word 0x00000000\n\t.word 0x8C860054\n\t.word 0x8C85005C\n\t.word 0x00C03821\n\t.word 0x0806B655\n\t.word 0x00A04021\n\t.L801AD904:\n\t.word 0x8C830054\n\t.word 0x00000000\n\t.word 0x0067102A\n\t.word 0x10400003\n\t.word 0x00C3102A\n\t.word 0x0806B64B\n\t.word 0x00603821\n\t.L801AD920:\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0x00603021\n\t.L801AD92C:\n\t.word 0x8C83005C\n\t.word 0x00000000\n\t.word 0x0068102A\n\t.word 0x10400003\n\t.word 0x00A3102A\n\t.word 0x0806B655\n\t.word 0x00604021\n\t.L801AD948:\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0x00602821\n\t.L801AD954:\n\t.word 0x25290001\n\t.word 0x3C02801E\n\t.word 0x8C428DC4\n\t.word 0x00000000\n\t.word 0x8442001C\n\t.word 0x26100001\n\t.word 0x0202102A\n\t.word 0x1440FFDC\n\t.word 0x24840010\n\t.L801AD978:\n\t.word 0x3C04801E\n\t.word 0x00E61021\n\t.word 0x00021FC2\n\t.word 0x00431021\n\t.word 0x8C848DC4\n\t.word 0x00021043\n\t.word 0xAC820194\n\t.word 0x01051021\n\t.word 0x00021FC2\n\t.word 0x00431021\n\t.word 0x00021043\n\t.word 0xAC800198\n\t.word 0xAC82019C\n\t.word 0x8FBF0030\n\t.word 0x8FB5002C\n\t.word 0x8FB40028\n\t.word 0x8FB30024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0038\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x36C */

typedef struct {
    u8 pad000[0xC8];
    u8 *unk0C8;
    u16 *unk0CC;
    u16 *unk0D0;
    u16 *unk0D4;
    u16 *unk0D8;
    u16 *unk0DC;
    u16 *unk0E0;
    u16 *unk0E4;
    u16 *unk0E8;
    u16 *unk0EC;
    u8 *unk0F0;
    u8 *unk0F4;
    u8 *unk0F8;
    u16 *unk0FC;
    u8 *unk100;
    u8 *unk104;
    u8 *unk108;
    u8 *unk10C;
    u16 *unk110;
    u16 *unk114;
    u16 *unk118;
    u16 *unk11C;
    u16 *unk120;
    u16 *unk124;
    s16 *unk128;
    u8 *targets;
    u8 *framesA;
    u8 *framesB;
    s16 *weights;
    s16 *unk13C;
    s16 *unk140;
    s16 *unk144;
} func_801AD9D4_Step;

typedef struct {
    u8 pad000[0x224];
    func_801AD9D4_Step **sources;
    void **unk228;
    void **targets;
    void **frames;
} func_801AD9D4_List;

extern func_801AD9D4_List *D_801D8DC4__clone_ad9d4 __asm__("D_801D8DC4");

void func_801AD9D4(void *tables) {
    s32 base = (s32)tables;
    s32 *entry;
    s32 i;

    entry = (s32 *)D_801D8DC4__clone_ad9d4->sources;
    for (i = 0; i < 16; i++) {
        if (entry[i] != 0) {
            entry[i] += base;
        }
    }
    entry = (s32 *)D_801D8DC4__clone_ad9d4->unk228;
    for (i = 0; i < 16; i++) {
        if (entry[i] != 0) {
            entry[i] += base;
        }
    }
    entry = (s32 *)D_801D8DC4__clone_ad9d4->targets;
    for (i = 0; i < 16; i++) {
        if (entry[i] != 0) {
            entry[i] += base;
        }
    }
    entry = (s32 *)D_801D8DC4__clone_ad9d4->frames;
    for (i = 0; i < 16; i++) {
        if (entry[i] != 0) {
            entry[i] += base;
        }
    }
    for (i = 0; i < 16; i++) {
        func_801AD9D4_Step *step = D_801D8DC4__clone_ad9d4->sources[i];

        if (step != NULL) {
        step->unk0C8 += base;
        step->unk0CC = (u16 *)((u8 *)step->unk0CC + base);
        step->unk0D0 = (u16 *)((u8 *)step->unk0D0 + base);
        step->unk0D4 = (u16 *)((u8 *)step->unk0D4 + base);
        step->unk0D8 = (u16 *)((u8 *)step->unk0D8 + base);
        step->unk0DC = (u16 *)((u8 *)step->unk0DC + base);
        step->unk0E0 = (u16 *)((u8 *)step->unk0E0 + base);
        step->unk0E4 = (u16 *)((u8 *)step->unk0E4 + base);
        step->unk0E8 = (u16 *)((u8 *)step->unk0E8 + base);
        step->unk0EC = (u16 *)((u8 *)step->unk0EC + base);
        step->unk0F0 += base;
        step->unk0F4 += base;
        step->unk0F8 += base;
        step->unk0FC = (u16 *)((u8 *)step->unk0FC + base);
        step->unk100 += base;
        step->unk104 += base;
        step->unk108 += base;
        step->unk10C += base;
        step->unk110 = (u16 *)((u8 *)step->unk110 + base);
        step->unk114 = (u16 *)((u8 *)step->unk114 + base);
        step->unk118 = (u16 *)((u8 *)step->unk118 + base);
        step->unk11C = (u16 *)((u8 *)step->unk11C + base);
        step->unk120 = (u16 *)((u8 *)step->unk120 + base);
        step->unk124 = (u16 *)((u8 *)step->unk124 + base);
        step->unk128 = (s16 *)((u8 *)step->unk128 + base);
        step->targets += base;
        step->framesA += base;
        step->framesB += base;
        step->weights = (s16 *)((u8 *)step->weights + base);
        step->unk13C = (s16 *)((u8 *)step->unk13C + base);
        step->unk140 = (s16 *)((u8 *)step->unk140 + base);
        step->unk144 = (s16 *)((u8 *)step->unk144 + base);
        }
    }
}

extern u8 D_801D932C;

void func_801ADC78(u8* arg0, void* arg1, s32 arg2, s16 arg3, s16 arg4, s16 arg5) {
    extern u8* func_801A1374(void*, void*, s32, u8*);
    extern u8 D_801D932C;
    u8* v = func_801A1374(&D_801D932C, arg1, 0x2A4, arg0);
    *(s32*)(v + 0x30) = arg2;
    *(s16*)(v + 0x298) = arg3;
    *(s16*)(v + 0x29C) = arg5;
    *(s16*)(v + 0x29E) = arg4;
}


extern s32 D_801D8DBC;
extern s32 D_801D8DC0;
extern s16 D_801D8DC8;
extern s16 D_801D8DCA;
extern s16 D_801D8DD0;
extern s16 D_801D8DD2;

void func_801ADCE8(void) {
    func_801A1E84(D_801D8DBC, 0x870);
    func_801A1E84(D_801D8DC0, 0x10680);
    D_801D8DC8 = 0;
    D_801D8DCA = 0;
    D_801D8DD0 = 0;
    D_801D8DD2 = 0;
}

typedef struct {
    /* 0x00 */ u8 r;
    /* 0x01 */ u8 g;
    /* 0x02 */ u8 b;
    /* 0x03 */ u8 code;
} func_801ADD40_EffectPrimColor; /* 0x04 */
typedef struct {
    /* 0x00 */ s32 offsetX;   /**< Offset added to the point, 16.16. */
    /* 0x04 */ s32 offsetY;
    /* 0x08 */ s32 offsetZ;
    /* 0x0C */ u8 pad00C[0x11 - 0xC];
    /* 0x11 */ u8 unk011;
    /* 0x12 */ u8 unk012;     /**< Frames an emitter allocated from this source lives. */
    /* 0x13 */ u8 unk013;  /**< Frame of the list's life the source fires on. */
    /* 0x14 */ u8 pad014[0x16 - 0x14];
    /* 0x16 */ u8 mode;       /**< 4 and 5 take the late step. */
    /* 0x17 */ u8 unk017;
    /* 0x18 */ u8 unk018;
    /* 0x19 */ u8 unk019;
    /* 0x1A */ u8 unk01A;
    /* 0x1B */ u8 unk01B;     /**< Set, the pose's Y is flattened every frame. */
    /* 0x1C */ u8 unk01C;
    /* 0x1D */ u8 unk01D;     /**< Which order the pose's three turns are applied in. */
    /* 0x1E */ u8 kind;       /**< Selects which of the four steps runs. */
    /* 0x1F */ u8 unk01F;
    /* 0x20 */ u8 unk020;
    /* 0x21 */ u8 unk021;     /**< Where a spawned node's own spin comes from. */
    /* 0x22 */ u8 unk022;     /**< Where the posed offsets are written back to. */
    /* 0x23 */ u8 pad023[0x25 - 0x23];
    /* 0x25 */ u8 anchor;     /**< Which of the trail's points the motes start at. */
    /* 0x26 */ u8 unk026;     /**< Set, the pose is turned before it is applied. */
    /* 0x27 */ u8 unk027;     /**< Which way the pose's offsets are built. */
    /* 0x28 */ u8 unk028;
    /* 0x29 */ u8 unk029;
    /* 0x2A */ u8 unk02A;
    /* 0x2B */ u8 unk02B;
    /* 0x2C */ u8 unk02C;
    /* 0x2D */ u8 unk02D;
    /* 0x2E */ u8 unk02E;
    /* 0x2F */ u8 unk02F;
    /* 0x30 */ u8 unk030;
    /* 0x31 */ u8 unk031;
    /* 0x32 */ u8 pad032;
    /* 0x33 */ u8 unk033;     /**< Set, the spawn speeds are taken as they come. */
    /* 0x34 */ u8 unk034;     /**< Which way a spawned node is aimed. */
    /* 0x35 */ u8 midpoint;   /**< Set, motes start midway along the node. */
    /* 0x36 */ u8 unk036;     /**< Splits a frame's work into chunks this big. */
    /* 0x37 */ u8 unk037;     /**< Set, the source fires once per strand point. */
    /* 0x038 */ s16 unk038;   /**< Added to the node's Z once it is placed. */
    /* 0x03A */ s16 unk03A;
    /* 0x03C */ SVECTOR unk03C;
    /* 0x044 */ SVECTOR unk044;
    /* 0x04C */ s32 unk04C;
    /* 0x050 */ s32 unk050;
    /* 0x054 */ s32 unk054;
    /* 0x058 */ s32 unk058;
    /* 0x05C */ s32 unk05C;
    /* 0x060 */ s32 unk060;
    /* 0x064 */ u16 unk064;   /**< Drag a spawned node keeps its motion with. */
    /* 0x066 */ u8 pad066[0x68 - 0x66];
    /* 0x068 */ VECTOR unk068;
    /* 0x078 */ VECTOR unk078;
    /* 0x088 */ VECTOR unk088;
    /* 0x098 */ VECTOR unk098;
    /* 0x0A8 */ VECTOR unk0A8;
    /* 0x0B8 */ VECTOR unk0B8;
    /*
     * 0x0C8 to 0x144 is one table per animated property, each indexed by the
     * frame the node is showing. They are stored as offsets from the pose
     * tables' own start; @ref func_801A8CE4 turns all thirty-two into
     * addresses the first time a script uses them.
     */
    /* 0x0C8 */ u8 *unk0C8;   /**< How many motes the source takes that frame. */
    /* 0x0CC */ u16 *unk0CC;
    /* 0x0D0 */ u16 *unk0D0;
    /* 0x0D4 */ u16 *unk0D4;
    /* 0x0D8 */ u16 *unk0D8;
    /* 0x0DC */ u16 *unk0DC;
    /* 0x0E0 */ u16 *unk0E0;
    /* 0x0E4 */ u16 *unk0E4;
    /* 0x0E8 */ u16 *unk0E8;
    /* 0x0EC */ u16 *unk0EC;
    /* 0x0F0 */ u8 *unk0F0;
    /* 0x0F4 */ u8 *unk0F4;
    /* 0x0F8 */ u8 *unk0F8;
    /* 0x0FC */ u16 *unk0FC;
    /* 0x100 */ u8 *unk100;
    /* 0x104 */ u8 *unk104;
    /* 0x108 */ u8 *unk108;
    /* 0x10C */ u8 *unk10C;
    /* 0x110 */ u16 *unk110;
    /* 0x114 */ u16 *unk114;
    /* 0x118 */ u16 *unk118;
    /* 0x11C */ u16 *unk11C;
    /* 0x120 */ u16 *unk120;
    /* 0x124 */ u16 *unk124;
    /* 0x128 */ s16 *unk128;
    /* 0x12C */ u8 *targets;  /**< One target point set per frame. */
    /* 0x130 */ u8 *framesA;  /**< First source point set per frame. */
    /* 0x134 */ u8 *framesB;  /**< Second source point set per frame. */
    /* 0x138 */ s16 *weights; /**< Weight of the second source, per frame. */
    /* 0x13C */ s16 *unk13C;
    /* 0x140 */ s16 *unk140;
    /* 0x144 */ s16 *unk144;
    /* 0x148 */ SVECTOR unk148;
    /* 0x150 */ SVECTOR unk150;
} func_801ADD40_EffectPoseStep; /* 0x158 */
typedef struct func_801ADD40_EffectEmitter {
    /* 0x00 */ struct func_801ADD40_EffectParticle *prev;
    /* 0x04 */ struct func_801ADD40_EffectParticle *next;
    /* 0x08 */ u16 unk008;
    /* 0x0A */ u8 pad00A[0x2C - 0xA];
    /* 0x2C */ MATRIX mtx;   /**< Turns the step's offset into world space. */
    /* 0x4C */ VECTOR pos;   /**< Where the mote sits, 16.16. */
    /* 0x5C */ struct func_801ADD40_EffectParticle *owner;
    /* 0x60 */ s16 unk060;    /**< Frames this spark has been drawn for. */
    /* 0x62 */ s16 unk062;    /**< Zero until it has been set up once. */
    /* 0x64 */ s16 life;      /**< Counts down; the spark unlinks at zero. */
    /* 0x66 */ u8 pad066[0x68 - 0x66];
    /* 0x68 */ u8 kind;       /**< Selects the per-frame step below. */
    /* 0x69 */ u8 inUse;      /**< Cleared when the life runs out, freeing the slot. */
    /* 0x6A */ u8 unk06A;     /**< Which of the list's sources drives it. */
    /* 0x6B */ u8 unk06B;
} func_801ADD40_EffectEmitter; /* 0x6C */
typedef struct func_801ADD40_EffectParticle {
    /* 0x000 */ struct func_801ADD40_EffectParticle *prev;
    /* 0x004 */ struct func_801ADD40_EffectParticle *next;
    /* 0x008 */ s16 unk008;
    /* 0x00A */ u8 pad00A[0xC - 0xA];
    /* 0x00C */ MATRIX poses[2]; /**< One per copy; only two fit before the header. */
    /* 0x04C */ u8 pad04C[0x60 - 0x4C];
    /* 0x060 */ u16 unk060;    /**< Frames this node has been drawn for. */
    /* 0x062 */ s16 unk062;    /**< Zero until the node has been set up once. */
    /* 0x064 */ s16 life;      /**< Counts down; the node unlinks at zero. */
    /* 0x066 */ u8 pad066[0x68 - 0x66];
    /* 0x068 */ u8 kind;       /**< Selects the per-frame step below. */
    /* 0x069 */ u8 unk069;
    /* 0x06A */ u8 unk06A;     /**< Which of the list's sources drives the emitter. */
    /* 0x06B */ u8 pad06B[0x8C - 0x6B];
    /* 0x08C */ MATRIX orient; /**< Turn the particles hung off this emitter inherit. */
    /* 0x0AC */ MATRIX mtx;    /**< Pose the node's model is drawn with. */
    /* 0x0CC */ SVECTOR angle; /**< This frame's turn, wrapped to a whole circle. */
    /* 0x0D4 */ s16 scaleX;    /**< This frame's scale, before it is applied. */
    /* 0x0D6 */ s16 scaleY;
    /* 0x0D8 */ s16 scaleZ;
    /* 0x0DA */ u8 pad0DA[0xDC - 0xDA];
    /* 0x0DC */ VECTOR pos[4]; /**< Where each copy sits. */
    /* 0x11C */ VECTOR lastPos; /**< Where the first copy sat last frame. */
    /* 0x12C */ VECTOR offset[4]; /**< The turned offset each copy is drawn at. */
    /* 0x16C */ func_801ADD40_EffectPrimColor color;
    /* 0x170 */ void *stream;  /**< What the node draws -- a mesh stream or a
                                    sprite animation, by kind -- or NULL. */
    /* 0x174 */ s32 spin[4];   /**< How far each copy has spun about its pose. */
    /* 0x184 */ s32 spinRate[4];
    /* 0x194 */ SVECTOR angleBase; /**< The turn this frame's angle starts from. */
    /* 0x19C */ SVECTOR offsets[1]; /**< Where each copy past the first is placed. */
    /* 0x1A4 */ u8 pad1A4[0x1BC - 0x1A4];
    /* 0x1BC */ struct func_801ADD40_EffectEmitter *owner;
    /* 0x1C0 */ u8 pad1C0[0x1C8 - 0x1C0];
    /* 0x1C8 */ s16 unk1C8;   /**< Counts down; a step fires when it goes negative. */
    /* 0x1CA */ s16 unk1CA;   /**< Which frame of the pose the node is showing. */
    /* 0x1CC */ s16 unk1CC;   /**< Which phase of its life the node is in. */
    /* 0x1CE */ s16 unk1CE;   /**< Depth cue: zero leaves the node unshaded. */
    /* 0x1D0 */ u8 unk1D0;    /**< Frames the current step has held for. */
    /* 0x1D1 */ u8 unk1D1;    /**< How long it holds before advancing. */
    /* 0x1D2 */ u8 unk1D2;
    /* 0x1D3 */ u8 unk1D3;
    /* 0x1D4 */ u8 unk1D4;
    /* 0x1D5 */ u8 unk1D5;    /**< Repeats left before the hold gives up. */
    /* 0x1D6 */ u8 unk1D6;    /**< Which of the list's sources this node came from. */
    /* 0x1D7 */ u8 inUse;     /**< Cleared when the phase ends, freeing the slot. */
    /* 0x1D8 */ u8 copies;    /**< How many times the node draws its model. */
    /* 0x1D9 */ u8 unk1D9;
    /* 0x1DA */ s16 unk1DA;   /**< Drag: how much of each frame's motion is kept. */
    /* 0x1DC */ s32 unk1DC;   /**< Added to every copy's Y velocity each frame. */
    /* 0x1E0 */ VECTOR vel[4];
    /* 0x220 */ VECTOR accel[4];
    /* 0x260 */ VECTOR jerk[4];
} func_801ADD40_EffectParticle; /* 0x2A0 */
typedef struct func_801ADD40_EffectPointSet {
    /* 0x00 */ s32 unk000;
    /* 0x04 */ s32 count;
    /* 0x08 */ SVECTOR points[1];
} func_801ADD40_EffectPointSet;
typedef struct {
    /* 0x000 */ s32 ready;
    /* 0x004 */ func_801ADD40_EffectPoseStep *sources[16];
    /* 0x044 */ void *unk044[16];
    /* 0x084 */ func_801ADD40_EffectPointSet *targets[16];
    /* 0x0C4 */ func_801ADD40_EffectPointSet *frames[16];
} func_801ADD40_EffectPoseTables; /* 0x104 */
typedef struct {
    /* 0x000 */ s32 spread;    /**< Distance between the two slots the effect spans. */
    /* 0x004 */ s32 parts[4];  /**< The model part each strand is built from. */
    /* 0x014 */ u16 count;
    /* 0x016 */ u16 live;      /**< Nodes still on the list. */
    /* 0x018 */ s16 age;       /**< Frames this list has been running. */
    /* 0x01A */ s16 span;      /**< How long it runs before it may finish. */
    /* 0x01C */ s16 strandLen; /**< How many points of each strand are used. */
    /* 0x01E */ s16 slot;      /**< Battle slot the effect is aimed at. */
    /* 0x020 */ s16 phase;     /**< Which stage of its life the list is in. */
    /* 0x022 */ u16 held;      /**< One bit per source: set, the source is held off. */
    /* 0x024 */ s16 unk024;
    /* 0x026 */ u8 pad026[0x2C - 0x26];
    /* 0x02C */ func_801ADD40_EffectParticle *head;
    /* 0x030 */ func_801ADD40_EffectParticle *tail;
    /* 0x034 */ u8 pad034[0x54 - 0x34];
    /* 0x054 */ VECTOR strands[5][4]; /**< The five strands the effect draws. */
    /* 0x194 */ VECTOR strandSeed;    /**< The point every strand starts from. */
    /* 0x1A4 */ VECTOR strandHead;    /**< The newest point, pushed on each frame. */
    /* 0x1B4 */ VECTOR trail[6];   /**< Where the head has been, newest first. */
    /* 0x214 */ s32 unk214;
    /* 0x218 */ s32 unk218;
    /* 0x21C */ s32 unk21C;
    /* 0x220 */ u8 pad220[0x224 - 0x220];
    /* 0x224 */ func_801ADD40_EffectPoseStep **sources;
    /* 0x228 */ void **unk228;
    /* 0x22C */ struct func_801ADD40_EffectPointSet **targets; /**< Point sets the poses write. */
    /* 0x230 */ struct func_801ADD40_EffectPointSet **frames;  /**< Point sets the poses read. */
} func_801ADD40_EffectDrawList; /* 0x234 */
typedef struct {
    /* 0x000 */ u8 pad000[0xC];   /**< The @ref EffectEntity the engine steps. */
    /* 0x00C */ EffectAnimSet *animSet;
    /* 0x010 */ EffectModel *model;
    /* 0x014 */ u8 pad014[0x2A - 0x14];
    /* 0x02A */ u8 anim;          /**< Which of the set's animations is playing. */
    /* 0x02B */ u8 pad02B;
    /* 0x02C */ u8 slot;          /**< Battle slot the effect is aimed at. */
    /* 0x02D */ u8 pad02D[0x30 - 0x2D];
    /* 0x030 */ func_801ADD40_EffectPoseTables *tables; /**< The tables the script was started on. */
    /* 0x034 */ func_801ADD40_EffectDrawList list;
    /* 0x268 */ u8 pad268[0x288 - 0x268];
    /* 0x288 */ s16 unk288;       /**< Where the strands are seeded from. */
    /* 0x28A */ s16 unk28A;
    /* 0x28C */ s16 unk28C;
    /* 0x28E */ u8 pad28E[0x290 - 0x28E];
    /* 0x290 */ s16 unk290;       /**< Where the trail's newest point goes. */
    /* 0x292 */ s16 unk292;
    /* 0x294 */ s16 unk294;
    /* 0x296 */ u8 pad296[0x298 - 0x296];
    /* 0x298 */ s16 stopFrame;    /**< Frame the script starts drawing on. */
    /* 0x29A */ u16 unk29A;
    /* 0x29C */ s16 unk29C;
    /* 0x29E */ s16 unk29E;
    /* 0x2A0 */ u8 pad2A0[0x2A4 - 0x2A0];
} func_801ADD40_EffectDrawScript; /* 0x2A4 */

extern void func_801ADD40__clone(func_801ADD40_EffectDrawScript *script) __asm__("func_801ADD40");
extern func_801ADD40_EffectDrawList *D_801D8DC4__clone __asm__("D_801D8DC4");
extern func_801ADD40_EffectEmitter *g_effectEmitterBank;
extern func_801ADD40_EffectParticle *g_effectParticleBank;

void func_801ADD40__clone(func_801ADD40_EffectDrawScript *script) {
    EffectModel *model = script->model;
    func_801ADD40_EffectPoseTables *tables = script->tables;
    s32 slot = script->slot;
    func_801ADD40_EffectDrawList *list = &script->list;
    SVECTOR from;
    SVECTOR to;
    s32 i;

    list->held = script->unk29A;
    list->unk024 = script->unk29C;
    list->sources = tables->sources;
    list->unk228 = tables->unk044;
    list->targets = tables->targets;
    list->frames = tables->frames;
    D_801D8DC4__clone = list;
    if (tables->ready == 0) {
        func_801AD9D4(tables);
        tables->ready = 1;
    }
    D_801D8DC4__clone->slot = slot;
    D_801D8DC4__clone->strandLen = model->unk05A;
    for (i = 0; i < D_801D8DC4__clone->strandLen; i++) {
        D_801D8DC4__clone->parts[i] =
            script->animSet->anims[script->anim].parts[i].unk000;
    }
    D_801D8DC4__clone->span = script->unk29E;
    func_801AD22C();
    if (D_801D8DC4__clone->unk024 == 4) {
        func_801AD150(script);
    }
    func_801AD668(script);
    if (D_801D8DC4__clone->unk024 == 1) {
        /* Handed the script the others take, though this one reads nothing. */
        ((void (*)())func_801AD444)(script);
    }
    if (D_801D8DC4__clone->unk024 == 3) {
        func_801AD550(script);
    }
    from = D_800EF2D0[D_801D8DC4__clone->slot].pos;
    to = D_800EF2D0[D_801D8DC4__clone->parts[0]].pos;
    from.vx -= to.vx;
    from.vy -= to.vy;
    from.vz -= to.vz;
    D_801D8DC4__clone->spread =
        SquareRoot0(from.vx * from.vx + from.vy * from.vy + from.vz * from.vz);
}

typedef struct {
    u8 pad0[0x14];
    u16 unk14;
    u16 unk16;
    u16 unk18;
    s16 unk1A;
    u8 pad1C[4];
    s16 unk20;
} func_801ADFE8_arg0;

extern func_801ADFE8_arg0 *D_801D8DC4__801ADFE8 __asm__("D_801D8DC4");
extern u16 D_801D8DCC;
extern u16 D_801D8DCE;
extern void func_801AD014(void);
extern void func_801ACCA4(void);
extern void func_801AAC1C(void);
extern void func_801A8CD0(void);

s32 func_801ADFE8(u8 *arg0) {
    func_801ADFE8_arg0 *ptr;
    s16 v1;
    u16 a1;
    s16 s1;
    u16 v0;

    s1 = 0;
    D_801D8DC4__801ADFE8 = (func_801ADFE8_arg0 *)(arg0 + 0x34);
    ptr = D_801D8DC4__801ADFE8;
    v1 = ptr->unk20;
    a1 = D_801D8DC4__801ADFE8->unk20;
    switch (v1) {
    case 0:
        ptr->unk20 = a1 + 1;
        break;
    case 1:
        func_801AD014();
        func_801ACCA4();
        func_801AAC1C();
        func_801A8CD0();
        v0 = D_801D8DC4__801ADFE8->unk18 + 1;
        D_801D8DC4__801ADFE8->unk18 = v0;
        if ((s16)v0 >= D_801D8DC4__801ADFE8->unk1A) {
            if (*(s32 *)&D_801D8DC4__801ADFE8->unk14 == 0) {
                D_801D8DC4__801ADFE8->unk20 = D_801D8DC4__801ADFE8->unk20 + 1;
            }
        }
        break;
    case 2:
        s1 = 1;
        break;
    }
    D_801D8DCC += D_801D8DC4__801ADFE8->unk14;
    D_801D8DCE += D_801D8DC4__801ADFE8->unk16;
    return s1;
}

typedef struct {
    u8 pad[0x214];
    s32 unk214;
    s32 unk218;
    s32 unk21C;
} func_801AE110_drawList;

extern func_801AE110_drawList *func_801AE110_pose __asm__("D_801D8DC4");

void func_801AE110(s16 arg0) {
    BattleEffectSlot *slot = &D_800EF2D0[arg0];
    s16 diff = slot->unk03C - slot->unk036;
    s16 v = diff * 3;
    s16 out = v;

    if (v > 0x4000) {
        out = 0x4000;
    } else if (v < 0x400) {
        out = 0x400;
    }
    func_801AE110_pose->unk21C = out;
    func_801AE110_pose->unk218 = out;
    func_801AE110_pose->unk214 = out;
}

void func_801AE1A4(u8 *arg0) {
    if (*(s16 *)(arg0 + 0x24) >= *(s16 *)(arg0 + 0x298)) {
        func_801ADD40(arg0);
        func_801ADFE8(arg0);
        arg0[0x29] = arg0[0x29] + 1;
    }
}

void func_801AE200(u8 *a) {
    extern s32 func_801ADFE8(u8 *arg0);
    if (func_801ADFE8(a)) {
        *(u16 *)(a + 0x26) |= 1;
        *(u8 *)(a + 0x29) += 1;
    }
}

void func_801AE248(void) {
}

typedef void (*func_801AE250_handler)(u8 *);

typedef struct {
    func_801AE250_handler f0;
    func_801AE250_handler f1;
    func_801AE250_handler f2;
} func_801AE250_table;

extern func_801AE250_table D_801AF1A4;

s32 func_801AE250(u8 *arg0) {
    func_801AE250_table t = D_801AF1A4;

    ((func_801AE250_handler *)&t)[arg0[0x29]](arg0);
    (*(u16 *)(arg0 + 0x24))++;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (arg0[0x28] == 0) {
            func_801A134C(arg0);
            return 2;
        }
    }
    return 0;
}

typedef struct {
    u8 pad0[3];
    u8 code;
    u8 r, g, b;
    u8 semi;
    s16 x0, y0, x1, y1;
} TilePrim;

void func_801AE2F0(SVECTOR *a0) {
    struct { u8 pad[0x20]; u16 xy[2]; } sp;
    s32 ot = (s32)D_800FA5E8 + 0x44;
    TilePrim *p;
    s32 cursor, code, semi, green;
    s32 eight = 8;

    gte_SetTransMatrix(&D_800F02C8);
    gte_SetRotMatrix(&D_800F02C8);
    gte_ldv0(a0);
    gte_rtps();
    gte_stsxy(&sp.xy);

    cursor = D_800FA5F0;
    code = 3;
    semi = 0x40;
    green = 0xFF;
    p = (TilePrim *)cursor;
    p->code = code;
    p->semi = semi;
    p->r = 0;
    p->g = green;
    p->b = 0;
    p->x0 = sp.xy[0] - eight;
    p->y0 = sp.xy[1] - eight;
    p->x1 = sp.xy[0] + eight;
    p->y1 = sp.xy[1] + eight;
    AddPrim((void *)ot, p);
    p = (TilePrim *)((u8 *)p + 0x10);
    cursor = eight;
    p->code = code;
    p->semi = semi;
    p->r = 0;
    p->g = green;
    p->b = 0;
    p->x0 = sp.xy[0] + eight;
    p->y0 = sp.xy[1] - eight;
    p->x1 = sp.xy[0] - cursor;
    p->y1 = sp.xy[1] + eight;
    AddPrim((void *)ot, p);
    D_800FA5F0 = (s32)((u8 *)p + 0x10);
}

typedef struct { s16 x, y, z; s16 pad; } B5S_func_801AE480_SV;

void func_801AE480(void *arg0, s16 arg1, s16 arg2) {
    B5S_func_801AE480_SV sp;
    func_800B3960(arg0, arg1, arg2, &sp);
    func_801AE2F0(&sp);
}

extern s16 D_801D89B8;
extern s16 D_801D89BA __asm__("D_801D89B8+2");

void func_801AE4B8(void *arg0) {
    s32 pad;
    u16 v;

    pad = GetPressedButtons(0, 0);
    if (pad & 0x1000) {
        v = (u16)D_801D89B8 + 1;
        D_801D89B8 = v;
        if ((s16)v >= 0x3F) {
            D_801D89B8 = 0x3E;
        }
    }
    if (pad & 0x4000) {
        v = (u16)D_801D89B8 - 1;
        D_801D89B8 = v;
        if ((s16)v < 0) {
            D_801D89B8 = 0;
        }
    }
    if (pad & 0x2000) {
        v = (u16)D_801D89BA + 0x100;
        D_801D89BA = v;
        if ((s16)v >= 0x1001) {
            D_801D89BA = 0x1000;
        }
    }
    if (pad & 0x8000) {
        v = (u16)D_801D89BA - 0x100;
        D_801D89BA = v;
        if ((s16)v < 0) {
            D_801D89BA = 0;
        }
    }
    func_801AE480(arg0, D_801D89B8, D_801D89BA);
}

void func_801AE5CC(u8 *arg0) {
    typedef struct {
        u16 unk0;
        u8 pad2[2];
        u16 unk4;
        u8 pad6[2];
        u16 unk8;
        u16 unkA;
        u16 unkC;
        u8 padE[0x3C];
        u16 unk4A;
    } View;
    SVECTOR sp;

    func_801A1E84(D_801AF21C, 0x54);
    *(SVECTOR *)((u8 *)D_801AF21C + 8) = D_800EF2D0[arg0[0x2D]].pos;
    *(SVECTOR *)D_801AF21C = D_800EF2D0[arg0[0x2C]].pos;
    sp.vx = ((View *)D_801AF21C)->unk8 - ((View *)D_801AF21C)->unk0;
    sp.vz = ((View *)D_801AF21C)->unkC - ((View *)D_801AF21C)->unk4;
    ((View *)D_801AF21C)->unk4A = (ratan2(sp.vx, sp.vz) + 0x800) & 0xFFF;
}

/** @brief Opcode handler: clear the screen tint. */
void func_801AE6E4(EffectEntity *entity) {
    BattleTint *tint = D_800EF738;
    s32 i;

    entity->pos.vx = 0;
    for (i = 0; i < 4; i++) {
        tint->level = entity->pos.vx;
        tint->b = 0;
        tint->g = 0;
        tint->r = 0;
        tint++;
    }
    entity->pc++;
}

void func_801AE730(u8 *a0) {
    u8 *q = D_800EF738;
    s16 v = *(u16 *)(a0 + 0x1C) + 0x200;
    *(u16 *)(a0 + 0x1C) = v;
    if (v >= 0x800) { a0[0x29]++; *(u16 *)(a0 + 0x1C) = 0x800; }
    { s32 i; for (i = 3; i >= 0; i--) { *(u16 *)(q + 2) = *(u16 *)(a0 + 0x1C); q += 0x2C; } }
}

void func_801AE78C(u8 *arg0) {
    if (*(s16 *)(arg0 + 0x24) >= 0x28) {
        arg0[0x29]++;
    }
}

/** @brief Lower pos.vx by 0x100, stop at zero, and copy it to four tints. */
void func_801AE7B8(EffectEntity *arg0) {
    BattleTint *tint = D_800EF738;
    s32 i;

    arg0->pos.vx -= 0x100;
    if (arg0->pos.vx <= 0) {
        arg0->pos.vx = 0;
        arg0->flags |= 1;
        arg0->pc++;
    }
    for (i = 3; i >= 0; i--) {
        tint->level = arg0->pos.vx;
        tint++;
    }
}

void func_801AE814(void) {
}

typedef void (*OpFn5)(u8 *);
typedef struct { OpFn5 f0, f1, f2, f3, f4; } OpTable5;
extern OpTable5 D_801AF1B0;

s32 func_801AE81C(u8 *arg0) {
    OpTable5 t = D_801AF1B0;
    ((OpFn5 *)&t)[arg0[0x29]](arg0);
    (*(u16 *)(arg0 + 0x24))++;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (arg0[0x28] == 0) {
            func_801A134C(arg0);
            return 2;
        }
    }
    return 0;
}

extern s32 func_801A0228(s32);

void func_801AE8CC(EffectEntity *arg0) {
    if (func_801A0228(1) != 0) {
        arg0->pc++;
    }
}

extern void func_800C4764(u8*, s32, s32);
extern u8 D_801AF220;
void func_801AE910(u8 *arg0) {
    if (func_801A02F0(1) != 0) {
        func_800C4764(&D_801AF220, 0, 0x80);
        arg0[0x29]++;
    }
}
; /* 0x54 */

void func_801AE964(u8 *arg0) {
    extern void * D_801AF21C;

    if (*(s16 *)((u8 *)D_801AF21C + 0x46) >= 0x28) {
        *(s16 *)((u8 *)D_801AF21C + 0x48) = 1;
        arg0[0x29]++;
    }
}

void func_801AE9A0(EffectEntity *arg0) {
    if (func_801A0228(2) != 0) {
        arg0->pc++;
    }
}

typedef struct {
    u8 pad[0x26];
    u16 unk26;
    u8 pad2[1];
    u8 unk29;
} UnkStruct29b;

void func_801AE9E4(UnkStruct29b *arg0) {
    arg0->unk26 |= 1;
    arg0->unk29 = arg0->unk29 + 1;
}

void func_801AEA00(void) {
}

extern void func_801A026C(u8 *);
typedef struct { OpFn5 f0, f1, f2, f3, f4, f5; } OpTable6;
extern OpTable6 D_801AF1C4;

s32 func_801AEA08(u8 *arg0) {
    OpTable6 t = D_801AF1C4;
    func_801A026C(arg0);
    ((OpFn5 *)&t)[arg0[0x29]](arg0);
    (*(u16 *)(arg0 + 0x24))++;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (arg0[0x28] == 0) {
            func_801A134C(arg0);
            return 2;
        }
    }
    return 0;
}

void func_801AEAC8(void) {
}

__asm__(".globl func_801AEAD0\nfunc_801AEAD0:\n\t.word 0x3C02801B\n\t.word 0x8C42F21C\n\t.word 0x27BDFFE0\n\t.word 0xAFB00018\n\t.word 0xAFBF001C\n\t.word 0x84430040\n\t.word 0x24020001\n\t.word 0x14620011\n\t.word 0x00808021\n\t.word 0x3C05801B\n\t.word 0x24A5E250\n\t.word 0x3C06801E\n\t.word 0x24C6B13C\n\t.word 0x24070004\n\t.word 0x2402000F\n\t.word 0xAFA20010\n\t.word 0x0C06B71E\n\t.word 0xAFA00014\n\t.word 0x3C04801E\n\t.word 0x2484B10C\n\t.word 0x3C05801B\n\t.word 0x24A5E81C\n\t.word 0x2406008C\n\t.word 0x0C0684DD\n\t.word 0x02003821\n\t.L801AEB34:\n\t.word 0x8FBF001C\n\t.word 0x8FB00018\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x78 */

extern void func_801AE5CC(u8*);
extern s32 func_801AEA08(u8 *);
extern void func_801A1374(u8*, void*, s32, u8*);
extern u8 D_801D8B1C;
void func_801AEB48(u8 *arg0) {
    func_801AE5CC(arg0);
    func_801A1374(&D_801D8B1C, func_801AEA08, 0x48, arg0);
    arg0[0x29]++;
}
; /* 0x54 */

extern void func_800BFE1C(void *part);

void func_801AEB9C(u8 *arg0) {
    if (*(s16 *)((u8 *)D_801AF21C + 0x48) == 1) {
        u8 *parts = *(u8 **)(*(u32 *)(arg0 + 0xC) + 4);

        func_800BFE1C(*(u8 **)(parts + arg0[0x2A] * 20 + 8) + arg0[0x2B] * 0x18);
        arg0[0x29]++;
    }
}

void func_801AEC1C(u8 *arg0) {
    if ((*(u8 *)((u8 *)arg0 + 0x28) == 0) || (*(s16 *)((u8 *)D_801AF21C + 0x4C) == 1)) {
        arg0[0x29]++;
    }
}

void func_801AEC5C(u8 *arg0) {
    u8 *p = *(u8 **)(arg0 + 0x10);

    p[0x63] = 0;
    *(u16 *)(arg0 + 0x26) |= 1;
    arg0[0x29]++;
}

void func_801AEC84(void) {
}

typedef void (*H_func_801AEC8C)(u8 *);
typedef struct { H_func_801AEC8C f[5]; } T_func_801AEC8C;
extern T_func_801AEC8C D_801AF1DC;
extern void func_801A1500(EffectEntity *);
extern void func_801A1890(u8 *);
extern void func_801A134C(u8 *);

s32 func_801AEC8C(u8 *arg0) {
    T_func_801AEC8C t;

    t = D_801AF1DC;
    func_801A1500(arg0);
    func_801A1890(arg0);
    t.f[arg0[0x29]](arg0);
    *(u16 *)(arg0 + 0x24) = *(u16 *)(arg0 + 0x24) + 1;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (arg0[0x28] == 0) {
            func_801A134C(arg0);
            return 2;
        }
    }
    return 0;
}

typedef struct {
    u8 pad[0x29];
    u8 unk29;
} UnkStruct29;

void func_801AED4C(UnkStruct29 *arg0) {
    arg0->unk29 = arg0->unk29 + 1;
}

void func_801AED60(UnkStruct29 *arg0) {
    arg0->unk29 = arg0->unk29 + 1;
}

extern s32 D_801D89CC__arena __asm__("D_801D89CC");

void func_801AED74(EffectEntity *entity) {
    s32 arena;

    if (entity->wait == 0) {
        arena = D_801D89CC__arena;
        D_801D8DBC = arena;
        arena += 0x870;
        D_801D89CC__arena = arena;
        D_801D8DC0 = arena;
        D_801D89CC__arena = arena + 0x10680;
        func_801ADCE8();
        entity->pc++;
    }
}

extern u8 D_801D959C__b3alias[] __asm__("D_801D959C");
extern void func_801AEC8C__b3alias(void) __asm__("func_801AEC8C");
extern s32 func_801A1374__b3alias(u8 *, void *, s32, u8 *) __asm__("func_801A1374");

void func_801AEDE8(u8 *arg0) {
    arg0[0x63] = 1;
    func_801A1374__b3alias(D_801D959C__b3alias, func_801AEC8C__b3alias, 0x58, arg0);
    arg0[0x29]++;
}


static void func_801AEE40(EffectEntity *entity) {
    if (entity->unk063 != 0) {
        return;
    }
    if (entity->unk02A < entity->unk058) {
        entity->unk02A++;
        entity->unk02E++;
        entity->pc--;
    } else {
        entity->pc++;
    }
}

void func_801AEEA0(UnkStruct29 *arg0) {
    arg0->unk29 = arg0->unk29 + 1;
}

typedef struct {
    u8 pad[0x29];
    u8 unk29;
    u8 pad2[0x34];
    s16 unk5E;
} UnkStruct5E;

void func_801AEEB4(UnkStruct5E *arg0) {
    if (arg0->unk5E == 0) {
        arg0->unk29 = arg0->unk29 + 1;
    }
}

void func_801AEEDC(UnkStruct29 *arg0) {
    arg0->unk29 = arg0->unk29 + 1;
}

void func_801AEEF0(UnkStruct29 *arg0) {
    arg0->unk29 = arg0->unk29 + 1;
}

void func_801AEF04(UnkStruct29b *arg0) {
    arg0->unk26 |= 1;
    arg0->unk29 = arg0->unk29 + 1;
}

void func_801AEF20(void) {
}

#define EFFECT_SCRATCHPAD ((MATRIX *)0x1F8002E0)

typedef struct { EffectHandler handlers[11]; } func_801AEF28_table;
extern func_801AEF28_table func_801AEF28_tbl __asm__("D_801AF1F0");
extern u8 *g_effectStackTop__b061f __asm__("D_801D89C8");
extern void *g_effectStackBase__b061f __asm__("D_801D89C4");
extern void *g_effectPrimCursor__b061f __asm__("D_801D933C");
extern void *D_801D9340__b061f __asm__("D_801D9340");
extern void *D_801D9344__b061f __asm__("D_801D9344");
extern void *D_801D934C__b061f __asm__("D_801D934C");
extern void *D_801D9348__b061f __asm__("D_801D9348");
extern void *D_801D9350__b061f __asm__("D_801D9350");
extern s16 D_801D8DCC__b061f __asm__("D_801D8DCC");
extern s16 D_801D8DCE__b061f __asm__("D_801D8DCE");
extern s32 D_801D959C__b061f __asm__("D_801D959C");
extern s32 D_801D8B1C__b061f __asm__("D_801D8B1C");
extern s32 D_801D932C__b061f __asm__("D_801D932C");
extern s32 D_801DB10C__b061f __asm__("D_801DB10C");
extern s32 D_801D8DAC__b061f __asm__("D_801D8DAC");
extern void func_801A16C4(EffectEntity *entity);
extern void func_801A134C__release(EffectEntity *entity) __asm__("func_801A134C");

s32 func_801AEF28(EffectEntity *entity) {
    func_801AEF28_table table = func_801AEF28_tbl;
    MATRIX *view = EFFECT_SCRATCHPAD;

    *view = D_800F02C8;
    g_effectStackTop__b061f = (u8 *)view;
    g_effectStackBase__b061f = view;
    if (entity->unk05C & 1) {
        g_effectPrimCursor__b061f = D_801D9344__b061f;
        D_801D9340__b061f = D_801D934C__b061f;
    } else {
        g_effectPrimCursor__b061f = D_801D9348__b061f;
        D_801D9340__b061f = D_801D9350__b061f;
    }
    func_801A16C4(entity);
    table.handlers[entity->pc](entity);
    D_801D8DCC__b061f = 0;
    entity->unk05E = 0;
    D_801D8DCE__b061f = 0;
    entity->unk05E += func_800B2B68(&D_801D959C__b061f);
    entity->unk05E += func_800B2B68(&D_801D8B1C__b061f);
    entity->unk05E += func_800B2B68(&D_801D932C__b061f);
    entity->unk05E += func_800B2B68(&D_801DB10C__b061f);
    entity->unk05E += func_800B2B68(&D_801D8DAC__b061f);
    entity->unk05C++;
    entity->unk024++;
    if (entity->flags & EFFECT_FLAG_STOP) {
        if (entity->wait == 0) {
            func_801A134C__release(entity);
            return 2;
        }
    }
    return 0;
}
