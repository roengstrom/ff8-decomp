/**
 * @file effect_049.c
 * @brief Resonance
 */
#include "common.h"
#include "game.h"
#include "effect.h"
#include "battle.h"
#include "psxsdk/libc.h"
#include "battle/bc_object16.h"
#include "effect/lib/count6_comp3.h"
typedef struct { s16 m[3][3]; s32 t[3]; } RotMatDecomp;
extern s32 rsin(s32);
extern s32 rcos(s32);


extern u8 D_801D6E00__b049[] __asm__("D_801D318C");
extern u8 D_801D6D30__b049[] __asm__("D_801D30BC");
extern u8 D_801D6F70__b049[] __asm__("D_801D32FC");
extern u8 D_801D6E10__b049[] __asm__("D_801D319C");
extern u8 D_801D64F0__b049[] __asm__("D_801D2DFC");
extern u8 D_801D6410__b049[] __asm__("D_801D2D1C");
extern u8 D_801D6D00__b049[] __asm__("D_801D41AC");
extern u8 D_801D67B0__b049[] __asm__("D_801D3ADC");
extern u8 D_801D8AE0__b049[] __asm__("D_801D3ACC");
extern u8 D_801D6F80__b049[] __asm__("D_801D36CC");
extern u8 D_801D6780__b049[] __asm__("D_801D308C");
extern u8 D_801D6500__b049[] __asm__("D_801D2E0C");
extern u8 D_801AD59C__b049[] __asm__("D_801A98E0");
extern u8 D_801AD754__b049[] __asm__("D_801A9A00");
extern s32 D_801D6390__b049 __asm__("D_801D2CA4");
extern s32 D_801D6394__b049 __asm__("D_801D2CA8");
extern s32 D_801D63A0__b049 __asm__("D_801D2CB4");
extern u8 *D_801D6D18__b049 __asm__("D_801D30AC");
extern u8 *D_801D6D1C__b049 __asm__("D_801D30B0");
extern u8 *D_801D6D20__b049 __asm__("D_801D30B4");
extern u8 *D_801D6D24__b049 __asm__("D_801D30B8");
extern void *spawn__b049(void *, void *, s32, void *) __asm__("func_801A11FC");
extern void task__b049(void) __asm__("func_801A94E4");

void *func_801A0000(EffectAnimSet *animSet) {
    u8 *bank0;
    EffectEntity *entity;
    u8 *bank1;
    u8 *frames;

    D_801D6390__b049 = 0;
    D_801D6394__b049 = 0;
    func_800B2A00(D_801D6E00__b049, D_801D6D30__b049, 0x64, 0x2);
    entity = (EffectEntity *)spawn__b049(D_801D6E00__b049, task__b049, 0x64, NULL);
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
        func_800C3BE0(D_801AD59C__b049);
        func_800BB084(D_801AD754__b049);
    }
    D_801D63A0__b049 = (s32)D_801AD754__b049;
    bank0 = D_801AD754__b049;
    D_801D6D18__b049 = bank0;
    bank1 = bank0 + 0xC000;
    D_801D6D20__b049 = bank1;
    D_801D63A0__b049 = (s32)bank1;
    D_801D6D1C__b049 = bank1;
    frames = bank1 + 0xC000;
    D_801D63A0__b049 = (s32)frames;
    D_801D6D24__b049 = frames;
    func_800B2A00(D_801D6F70__b049, D_801D6E10__b049, 0x58, 0x4);
    func_800B2A00(D_801D64F0__b049, D_801D6410__b049, 0x48, 0x3);
    func_800B2A00(D_801D6D00__b049, D_801D67B0__b049, 0x368, 0x2);
    func_800B2A00(D_801D8AE0__b049, D_801D6F80__b049, 0x80, 0x8);
    func_800B2A00(D_801D6780__b049, D_801D6500__b049, 0x40, 0xa);
    return D_801D6E00__b049;
}

s32 func_801A0228(s32 a) {
    extern u8 *D_801A97AC;
    s32 r = 0;
    if (*(s16 *)(D_801A97AC + 0x44) == *(s16 *)(D_801A97AC + 0x40)) {
        if (*(s16 *)(D_801A97AC + 0x44) == (s16)a - 1) {
            *(s16 *)(D_801A97AC + 0x44) = a;
            r = 1;
        }
    }
    return r;
}

extern u8 *D_801A97AC;
extern void func_801A8FEC(u8 *arg0);
extern void func_801A8FE4_clone(u8 *arg0) __asm__("func_801A8FE4");

void func_801A026C(EffectEntity *arg0) {
    u8 *q = D_801A97AC;
    u16 value;

    *(u16 *)(q + 0x46) = *(u16 *)(q + 0x46) + 1;
    if (*(s16 *)(q + 0x40) != *(s16 *)(q + 0x42)) {
        *(u16 *)(q + 0x40) = *(u16 *)(q + 0x42);
        *(u16 *)(q + 0x46) = 0;
        func_801A8FEC((u8 *)arg0);
    }
    {
        u8 *r = D_801A97AC;

        if (*(s16 *)(r + 0x42) != *(s16 *)(r + 0x44)) {
            value = *(u16 *)(r + 0x44);
            *(u16 *)(r + 0x42) = value;
            func_801A8FE4_clone((u8 *)arg0);
        }
    }
}

extern u8 *D_801A97AC;

s32 func_801A02F0(s16 arg0) {
    return ((*(s16 *)((s8 *)(D_801A97AC) + (0x40))) < arg0) ^ 1;
}

extern u8 *D_801A97AC;

s32 func_801A0310(s16 arg0) {
    return ((*(s16 *)((s8 *)(D_801A97AC) + (0x42))) < arg0) ^ 1;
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


    s32 i;
    u8 *p;
    u8 *q;
    p = ((u8 *)D_800EF2D0);
    i = 0;
    q = ((u8 *)D_801A97AC);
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
    u8 *q = D_801A97AC;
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
    u8 *q = (u8 *)D_801A97AC + 0xC;
    u16 *p = (u16 *)(base + 0x1D4);

    for (; i < 7; i++) {
        if (*p & BATTLE_SLOT_FLAG_UNK02) {
            *(u32 *)(q + 0x20) = *p;
            *p |= BATTLE_SLOT_FLAG_UNK04;
        }
        p = (u16 *)((u8 *)p + 0x9C);
        q += 4;
    }
}

void func_801A04C8(void) {
    s32 i = 3;
    u8 *base = (u8 *)D_800EF2D0;
    u8 *q = (u8 *)D_801A97AC + 0xC;
    u16 *p = (u16 *)(base + 0x1D4);

    for (; i < 7; i++) {
        u16 v = *p;
        if (v & BATTLE_SLOT_FLAG_UNK02) {
            v &= ~BATTLE_SLOT_FLAG_UNK04;
            *p = v;
            *p = v | (*(u16 *)(q + 0x20) & BATTLE_SLOT_FLAG_UNK04);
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
    q = ((u8 *)D_801A97AC);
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
    u8 *q = D_801A97AC;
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
    s32 i = 0;
    s32 limit = arg0;
    BattleEffectSlot *slot = D_800EF2D0;
    u8 *q = D_801A97AC;

    for (; i < 7; slot++, i++, q += 4) {
        if (i != limit && (slot->flags & BATTLE_SLOT_FLAG_UNK02)) {
            *(s32 *)(q + 0x20) = slot->flags;
            slot->flags |= BATTLE_SLOT_FLAG_UNK04;
        }
    }
}

void func_801A0658(s16 arg0) {
    s32 i;
    s32 v;
    u16 *p;
    u8 *q;

    i = 0;
    v = arg0;
    p = (u16 *)D_800EF2D0;
    q = D_801A97AC;
    for (; i < 7; i++) {
        if (i != v) {
            u16 t = *p;
            if (t & BATTLE_SLOT_FLAG_UNK02) {
                t &= ~BATTLE_SLOT_FLAG_UNK04;
                *p = t;
                *p = t | (*(u16 *)(q + 0x20) & BATTLE_SLOT_FLAG_UNK04);
            }
        }
        p = (u16 *)((u8 *)p + 0x9C);
        q += 4;
    }
}

void func_801A06C4(s16 arg0) {
    s32 i;
    s32 v;
    u8 *p;
    u8 *q;

    i = 0;
    v = arg0;
    p = (u8 *)D_800EF2D0;
    q = D_801A97AC;
    for (; i < 3; i++) {
        if (i != v) {
            if (*(u16 *)p & 2) {
                *(u32 *)(q + 0x20) = *(u16 *)p;
                *(u16 *)p |= 4;
            }
        }
        p += 0x9C;
        q += 4;
    }
}

void func_801A0734(s16 arg0) {
    s32 i;
    s32 v;
    u16 *p;
    u8 *q;

    i = 0;
    v = arg0;
    p = (u16 *)D_800EF2D0;
    q = D_801A97AC;
    for (; i < 3; i++) {
        if (i != v) {
            u16 t = *p;
            if (t & BATTLE_SLOT_FLAG_UNK02) {
                t &= ~BATTLE_SLOT_FLAG_UNK04;
                *p = t;
                *p = t | (*(u16 *)(q + 0x20) & BATTLE_SLOT_FLAG_UNK04);
            }
        }
        p = (u16 *)((u8 *)p + 0x9C);
        q += 4;
    }
}

extern void *func_8002C56C(void *, void *, s32, s32, u8 *, s32);
extern u8 D_801D41BC[];
extern s32 D_801D41D0;
extern s32 D_801D41D4;
extern s32 D_801D41D8;

void func_801A07A0(void) {
    D_801D41BC[0] = getMenuString(11)[1];
    D_801D41BC[1] = getMenuString(11)[2];
    D_801D41BC[2] = getMenuString(11)[3];
    D_801D41BC[3] = getMenuString(11)[4];
    D_801D41BC[4] = getMenuString(11)[5];
    D_801D41BC[5] = getMenuString(11)[6];
    D_801D41BC[6] = getMenuString(11)[7];
    D_801D41BC[7] = getMenuString(11)[8];
    D_801D41BC[8] = getMenuString(11)[9];
    D_801D41BC[9] = getMenuString(11)[10];
    D_801D41BC[10] = getMenuString(11)[11];
    D_801D41BC[11] = getMenuString(11)[12];
    D_801D41BC[12] = getMenuString(11)[13];
    D_801D41BC[13] = getMenuString(11)[14];
    D_801D41BC[14] = getMenuString(11)[15];
    D_801D41BC[15] = getMenuString(11)[16];
    D_801D41BC[16] = 0;
    D_801D41D0 = 10;
    D_801D41D4 = 20;
    D_801D41D8 = 3;
}

void func_801A08F0(u32 arg0) {
    u32 *ot = D_800FA5E8->frontOT;
    u8 text[9];
    s32 i;

    for (i = 7; i >= 0; i--) {
        text[i] = D_801D41BC[arg0 & 0xF];
        arg0 >>= 4;
    }
    text[8] = 0;
    D_800FA5F0 = (s32)func_8002C56C(ot, (void *)D_800FA5F0, D_801D41D0, D_801D41D4, text, D_801D41D8);
    D_801D41D0 += 0x48;
}

void func_801A099C(void) {
    D_801D41D0 = 0xA;
    D_801D41D4 += 0xA;
}

void func_801A09BC(void) {
}

extern void *D_801D30A4;

void func_801A09C4(s16 x, s16 y, s16 tx, s16 ty, u32 clutX, s32 clutY, s32 abr) {
    POLY_FT4 *poly = D_801D30A4;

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
    poly->x1 = poly->x3 = x + 0x7F;
    poly->y0 = poly->y1 = y;
    poly->y2 = poly->y3 = y + 0x7F;
    AddPrim(D_800FA5E8, poly);
    poly++;
    D_801D30A4 = poly;
}

void func_801A0AC0(s16 x, s16 y, s16 tx, s16 ty, u32 clutX, s32 clutY, s32 abr) {
    POLY_FT4 *poly = D_801D30A4;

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
    D_801D30A4 = poly;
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

typedef struct {
    u8 pad[0x1C];
    SVECTOR pos;
} ScatterEntity;

void func_801A10CC(ScatterEntity *arg0, s16 radius) {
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

void func_801A11D4(u8 *arg0) {
    u8 *p = *(u8 **)(arg0 + 0x18);

    if (p != NULL) {
        p[0x28]--;
    }
}

extern void *func_800B2A84(void *, s32);
extern void *func_801A11FC__clone(void *, void *, s32, EffectEntity *) __asm__("func_801A11FC");

void *func_801A11FC__clone(void *pool, void *task, s32 stride,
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

void func_801A1388(EffectEntity *entity) {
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

void func_801A14BC(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x14);

    memcpy(arg1, p + 0x30, 8);
}

void func_801A14EC(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x14);

    memcpy(arg1, p + 0x38, 8);
}

void func_801A151C(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x14);

    memcpy(arg1, p + 0x40, 8);
}

void func_801A154C(EffectEntity *entity) {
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

void func_801A1688(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x10);

    memcpy(arg1, p + 0x30, 8);
}

void func_801A16B8(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x10);

    memcpy(arg1, p + 0x38, 8);
}

void func_801A16E8(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x10);

    memcpy(arg1, p + 0x40, 8);
}

void func_801A1718(u8 *arg0) {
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

void func_801A1964(u8 *arg0, u8 *arg1, u8 *arg2) {
    u8 *p = *(u8 **)(arg0 + 0x14);

    memcpy(arg1, p + 0x48, 8);
    memcpy(arg2, p + 0x50, 8);
}

s32 func_801A19B4(u8 *arg0) {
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

s16 func_801A1A58(u8 *arg0) {
    u8 *p = *(u8 **)(arg0 + 0x14);
    s16 diff = *(u16 *)(p + 0x52) - *(u16 *)(p + 0x4A);

    return diff / 2;
}

s32 func_801A1A88(u8 *a0) {
    u8 *p = *(u8 **)(a0 + 0x14);
    s16 d1 = *(u16 *)(p + 0x50) - *(u16 *)(p + 0x48);
    s16 d2 = *(u16 *)(p + 0x54) - *(u16 *)(p + 0x4C);
    if (d1 > d2) { return d1 / 2; }
    return d2 / 2;
}

s16 func_801A1AE0(u8 *arg0) {
    u8 *p = *(u8 **)(arg0 + 0x14);

    return (s16)(*(u16 *)(p + 0x52) - *(u16 *)(p + 0x4A));
}

s16 func_801A1B04(EffectEntity *entity) {
    BattleEffectSlot *slot = &D_800EF2D0[entity->unk02D];

    return slot->pos.vy + entity->unk014->boundsMax.vy;
}

s16 func_801A1B4C(EffectEntity *entity) {
    BattleEffectSlot *slot = &D_800EF2D0[entity->unk02D];

    return slot->pos.vy + entity->unk014->boundsMin.vy;
}

s16 func_801A1B94(EffectEntity *entity) {
    BattleEffectSlot *slot = &D_800EF2D0[entity->unk02D];
    EffectModel *model = entity->unk014;
    s16 height = model->boundsMax.vy - model->boundsMin.vy;
    s16 offset = (rand() & 0xFFF) * height / 4096;

    return slot->pos.vy + model->boundsMax.vy - offset / 2;
}

s16 func_801A1C4C(EffectEntity *arg0) {
    EffectModel *model = arg0->unk014;

    return D_800EF2D0[arg0->unk02D].pos.vy +
           (model->boundsMax.vy + model->boundsMin.vy) / 2;
}

void func_801A1CA0(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x14);

    *(s16 *)(arg1 + 0x00) = (*(s16 *)(p + 0x50) + *(s16 *)(p + 0x48)) / 2;
    *(s16 *)(arg1 + 0x02) = (*(s16 *)(p + 0x52) + *(s16 *)(p + 0x4A)) / 2;
    *(s16 *)(arg1 + 0x04) = (*(s16 *)(p + 0x54) + *(s16 *)(p + 0x4C)) / 2;
}

void func_801A1D0C(s32 *arg0, s32 arg1) {
    s32 *var_a0;
    s32 var_v0;
    s32 var_v1;

    var_a0 = arg0;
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

void func_801A1D44(SVECTOR *out) {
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
} func_801A1E74_slot;

void func_801A1E74(u16 *out) {
    volatile unsigned long pad;
    s16 count = 0;
    s32 i = 3;
    u8 *base;
    func_801A1E74_slot *slot;
    base = (u8 *)D_800EF2D0;
    slot = (func_801A1E74_slot *)(base + 0x1D4);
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
void func_801A1F74(SVECTOR *out) {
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

extern s32 D_801D2CA4;
s32 func_801A20A0(u8 *a) {
    u16 v; s32 x; s32 b;
    if (D_801D2CA4) return D_801D2CA4;
    v=*(u16*)(a+0x38)-1; *(u16*)(a+0x38)=v;
    x=(s32)(v<<16);
    if (x>0) return x;
    b=*(u8*)(a+0x29)+1; *(u16*)(a+0x38)=0; *(u8*)(a+0x29)=b; return b;
}

#define EFFECT_TINT_XY(x, y) ((x) | ((y) << 16))
#define EFFECT_TINT_CODE 0x2A
typedef struct { u8 r, g, b, op; } func_801A20E8_TintStep;
typedef struct {
    u8 pad000[0x24]; s16 frame; u16 flags; u8 wait; u8 pad029[0x30 - 0x29];
    func_801A20E8_TintStep tint; func_801A20E8_TintStep *steps;
    u8 pad038[0x3A - 0x38]; s16 step;
} func_801A20E8_TintScript;
typedef struct { u32 tag, rgb, xy0, xy1, xy2, xy3; } func_801A20E8_TintQuad;

void func_801A20E8(func_801A20E8_TintScript *script) {
    func_801A20E8_TintStep *steps = script->steps;
    func_801A20E8_TintStep step = steps[script->step];
    s32 draw = 1;

    if (step.op == 0xFF) {
        script->flags |= 1;
        draw = 0;
    } else if (step.op == 0xFE) {
        if (script->frame >= step.b && D_801D6390__b049 == 0) {
            script->step++;
            script->tint = steps[script->step];
        }
    } else {
        script->tint = steps[script->step];
        if (D_801D6390__b049 == 0) {
            script->step++;
        }
    }
    if (draw == 1) {
        u32 *ot = &D_800FA5E8->frontOT[2];
        func_801A20E8_TintQuad *quad = (func_801A20E8_TintQuad *)D_800FA5F0;
        DR_MODE *mode;

        quad->rgb = *(u32 *)&script->tint;
        setlen(quad, 5);
        setcode(quad, EFFECT_TINT_CODE);
        quad->xy0 = EFFECT_TINT_XY(0, 0);
        quad->xy1 = EFFECT_TINT_XY(0xA0, 0);
        quad->xy2 = EFFECT_TINT_XY(0, 0x78);
        quad->xy3 = EFFECT_TINT_XY(0xA0, 0x78);
        AddPrim(ot, quad);
        quad++;
        quad->rgb = *(u32 *)&script->tint;
        setlen(quad, 5);
        setcode(quad, EFFECT_TINT_CODE);
        quad->xy0 = EFFECT_TINT_XY(0xA0, 0);
        quad->xy1 = EFFECT_TINT_XY(0x140, 0);
        quad->xy2 = EFFECT_TINT_XY(0xA0, 0x78);
        quad->xy3 = EFFECT_TINT_XY(0x140, 0x78);
        AddPrim(ot, quad);
        quad++;
        quad->rgb = *(u32 *)&script->tint;
        setlen(quad, 5);
        setcode(quad, EFFECT_TINT_CODE);
        quad->xy0 = EFFECT_TINT_XY(0, 0x78);
        quad->xy1 = EFFECT_TINT_XY(0xA0, 0x78);
        quad->xy2 = EFFECT_TINT_XY(0, 0xF0);
        quad->xy3 = EFFECT_TINT_XY(0xA0, 0xF0);
        AddPrim(ot, quad);
        quad++;
        quad->rgb = *(u32 *)&script->tint;
        setlen(quad, 5);
        setcode(quad, EFFECT_TINT_CODE);
        quad->xy0 = EFFECT_TINT_XY(0xA0, 0x78);
        quad->xy1 = EFFECT_TINT_XY(0x140, 0x78);
        quad->xy2 = EFFECT_TINT_XY(0xA0, 0xF0);
        quad->xy3 = EFFECT_TINT_XY(0x140, 0xF0);
        AddPrim(ot, quad);
        quad++;
        mode = (DR_MODE *)quad;
        SetDrawMode(mode, 0, 0, GetTPage(0, 1, 0x280, 0) & 0xFFFF, 0);
        AddPrim(ot, mode);
        D_800FA5F0 = (s32)(mode + 1);
    }
}

void func_801A23A4(void) {
}

extern char func_801A20A0__t801A96F4[] __asm__("func_801A20A0");
extern char func_801A20E8__t801A96F4[] __asm__("func_801A20E8");
extern char func_801A23A4__t801A96F4[] __asm__("func_801A23A4");
void *const D_801A96F4__tbl[] __asm__("D_801A96F4") = {
    &func_801A20A0__t801A96F4, &func_801A20E8__t801A96F4, &func_801A23A4__t801A96F4,
};

typedef void (*OpFn801A23AC)(u8 *);
typedef struct { OpFn801A23AC f0, f1, f2; } FT801A23AC;
extern FT801A23AC D_801A96F4;
extern s32 D_801D2CA4;
extern void func_801A11D4(u8 *);

s32 func_801A23AC(u8 *arg0) {
    FT801A23AC t = D_801A96F4;

    ((OpFn801A23AC *)&t)[arg0[0x29]](arg0);
    if (D_801D2CA4 == 0) {
        (*(u16 *)(arg0 + 0x3C))++;
    }
    (*(u16 *)(arg0 + 0x24))++;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (arg0[0x28] == 0) {
            func_801A11D4(arg0);
            return 2;
        }
    }
    return 0;
}

typedef struct { u8 r, g, b, op; } TintStep2470;
typedef struct {
    u8 pad000[0x24];
    s16 frame;
    u16 flags;
    u8 wait;
    u8 pad029[0x30 - 0x29];
    TintStep2470 tint;
    TintStep2470 *steps;
    u8 pad038[0x3A - 0x38];
    s16 step;
} TintScript2470;
typedef struct { u32 tag, rgb, xy0, xy1, xy2, xy3; } TintQuad2470;

extern s32 D_801D2CA4__2470 __asm__("D_801D2CA4");
extern s32 D_800FA5F0;

void func_801A2470(TintScript2470 *script) {
    TintStep2470 *steps = script->steps;
    TintStep2470 step = steps[script->step];
    s32 draw = 1;

    if (step.op == 0xFF) {
        script->flags |= 1;
        draw = 0;
    } else if (step.op == 0xFE) {
        if (script->frame >= step.b && D_801D2CA4__2470 == 0) {
            script->step++;
            script->tint = steps[script->step];
        }
    } else {
        script->tint = steps[script->step];
        if (D_801D2CA4__2470 == 0) {
            script->step++;
        }
    }
    if (draw == 1) {
        u32 *ot = &D_800FA5E8->frontOT[2];
        TintQuad2470 *quad = (TintQuad2470 *)D_800FA5F0;
        DR_MODE *mode;

        quad->rgb = *(u32 *)&script->tint;
        setlen(quad, 5);
        setcode(quad, EFFECT_TINT_CODE);
        quad->xy0 = EFFECT_TINT_XY(0, 0);
        quad->xy1 = EFFECT_TINT_XY(0xA0, 0);
        quad->xy2 = EFFECT_TINT_XY(0, 0x78);
        quad->xy3 = EFFECT_TINT_XY(0xA0, 0x78);
        AddPrim(ot, quad);
        quad++;
        quad->rgb = *(u32 *)&script->tint;
        setlen(quad, 5);
        setcode(quad, EFFECT_TINT_CODE);
        quad->xy0 = EFFECT_TINT_XY(0xA0, 0);
        quad->xy1 = EFFECT_TINT_XY(0x140, 0);
        quad->xy2 = EFFECT_TINT_XY(0xA0, 0x78);
        quad->xy3 = EFFECT_TINT_XY(0x140, 0x78);
        AddPrim(ot, quad);
        quad++;
        quad->rgb = *(u32 *)&script->tint;
        setlen(quad, 5);
        setcode(quad, EFFECT_TINT_CODE);
        quad->xy0 = EFFECT_TINT_XY(0, 0x78);
        quad->xy1 = EFFECT_TINT_XY(0xA0, 0x78);
        quad->xy2 = EFFECT_TINT_XY(0, 0xF0);
        quad->xy3 = EFFECT_TINT_XY(0xA0, 0xF0);
        AddPrim(ot, quad);
        quad++;
        quad->rgb = *(u32 *)&script->tint;
        setlen(quad, 5);
        setcode(quad, EFFECT_TINT_CODE);
        quad->xy0 = EFFECT_TINT_XY(0xA0, 0x78);
        quad->xy1 = EFFECT_TINT_XY(0x140, 0x78);
        quad->xy2 = EFFECT_TINT_XY(0xA0, 0xF0);
        quad->xy3 = EFFECT_TINT_XY(0x140, 0xF0);
        AddPrim(ot, quad);
        quad++;
        mode = (DR_MODE *)quad;
        SetDrawMode(mode, 0, 0, GetTPage(0, 1, 0x280, 0) & 0xFFFF, 0);
        AddPrim(ot, mode);
        D_800FA5F0 = (s32)(mode + 1);
    }
}

void func_801A2470();                                  /* extern */

void func_801A272C(u8 *arg0) {
    u16 v;
    v = *(u16 *)(arg0 + 0x38) - 1;
    *(u16 *)(arg0 + 0x38) = v;
    if ((s16)v > 0) return;
    *(u16 *)(arg0 + 0x38) = 0;
    func_801A2470((TintScript2470 *)arg0);
    arg0[0x29] = arg0[0x29] + 1;
}

void func_801A2470(TintScript2470 *script);

void func_801A2784(u8 *arg0) {
    func_801A2470((TintScript2470 *)arg0);
}

void func_801A27A4(void) {
}

extern char func_801A272C__t801A9700[] __asm__("func_801A272C");
extern char func_801A2784__t801A9700[] __asm__("func_801A2784");
extern char func_801A27A4__t801A9700[] __asm__("func_801A27A4");
void *const D_801A9700__tbl[] __asm__("D_801A9700") = {
    &func_801A272C__t801A9700, &func_801A2784__t801A9700, &func_801A27A4__t801A9700,
};
typedef void (*OpHandler)(u8 *);
typedef struct { OpHandler f0, f1, f2; } OpHandlers3;
extern OpHandlers3 D_801A9700;
s32 func_801A27AC(u8 *arg0) {
    OpHandlers3 t = D_801A9700;
    ((OpHandler *)&t)[arg0[0x29]](arg0);
    if (D_801D2CA4 == 0) {
        (*(u16 *)(arg0 + 0x3C))++;
    }
    (*(u16 *)(arg0 + 0x24))++;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (arg0[0x28] == 0) {
            func_801A11D4(arg0);
            return 2;
        }
    }
    return 0;
}

#define UVB_EMIT_TRI func_801A2870
#define UVB_EMIT_QUAD func_801A2B58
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

__asm__(".globl func_801A2E98\nfunc_801A2E98:\n\t.word 0x27BDFFF0\n\t.word 0x00805021\n\t.word 0xAFB00000\n\t.word 0x00A08021\n\t.word 0xAFB10004\n\t.word 0x00C08821\n\t.word 0x00002821\n\t.word 0xAFB20008\n\t.word 0x8D43002C\n\t.word 0x8D580004\n\t.word 0x24620004\n\t.word 0x8C660000\n\t.word 0x0040C821\n\t.word 0x18C0014A\n\t.word 0xAD59002C\n\t.word 0x3C0D00FF\n\t.word 0x35ADFFFF\n\t.word 0x3C0FFF00\n\t.word 0x246E000C\n\t.word 0x00E04821\n\t.L801A2EE8:\n\t.word 0x95C4FFFC\n\t.word 0x95C3FFFE\n\t.word 0x95C20000\n\t.word 0x00042080\n\t.word 0x03042021\n\t.word 0x00031880\n\t.word 0x03031821\n\t.word 0x00021080\n\t.word 0x03021021\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x24020007\n\t.word 0xA1220003\n\t.word 0x8F230000\n\t.word 0x00000000\n\t.word 0xAD230004\n\t.word 0x8D420014\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x10400003\n\t.word 0x3C020200\n\t.word 0x00621025\n\t.word 0xAD220004\n\t.L801A2F60:\n\t.word 0x8D420014\n\t.word 0x00000000\n\t.word 0x30420004\n\t.word 0x10400005\n\t.word 0x3C03FDFF\n\t.word 0x8D220004\n\t.word 0x3463FFFF\n\t.word 0x00431024\n\t.word 0xAD220004\n\t.L801A2F84:\n\t.word 0x8DC20004\n\t.word 0x00000000\n\t.word 0xAD22000C\n\t.word 0x8DC20008\n\t.word 0x00000000\n\t.word 0xAD220014\n\t.word 0x95C20002\n\t.word 0x00000000\n\t.word 0xAD22001C\n\t.word 0x2542003C\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8D42003C\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x14400107\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x00004021\n\t.word 0x25420030\n\t.word 0xE8580000\n\t.word 0x8D420030\n\t.word 0x00000000\n\t.word 0x04410006\n\t.word 0x24E40008\n\t.word 0x8D420014\n\t.word 0x00000000\n\t.word 0x30420010\n\t.word 0x104000F8\n\t.word 0x00000000\n\t.L801A3008:\n\t.word 0x24E30010\n\t.word 0x24E20018\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B58002D\n\t.word 0x95220008\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x24080001\n\t.L801A3040:\n\t.word 0x95220010\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080002\n\t.L801A3058:\n\t.word 0x95220018\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080004\n\t.L801A3070:\n\t.word 0x9522000A\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080010\n\t.L801A3088:\n\t.word 0x95220012\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080020\n\t.L801A30A0:\n\t.word 0x9522001A\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400003\n\t.word 0x31030007\n\t.word 0x35080040\n\t.word 0x31030007\n\t.L801A30BC:\n\t.word 0x24020007\n\t.word 0x106200C8\n\t.word 0x31030070\n\t.word 0x24020070\n\t.word 0x106200C5\n\t.word 0x25420038\n\t.word 0xE8470000\n\t.word 0x8D420014\n\t.word 0x00000000\n\t.word 0x30420040\n\t.word 0x10400009\n\t.word 0x24E20004\n\t.word 0xC8460000\n\t.word 0x8D52000C\n\t.word 0x00000000\n\t.word 0x48924000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A780010\n\t.word 0xE8560000\n\t.L801A310C:\n\t.word 0x8D430038\n\t.word 0x8D420010\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0x04610002\n\t.word 0xAD430038\n\t.word 0xAD400038\n\t.L801A3128:\n\t.word 0x8D420038\n\t.word 0x9543001A\n\t.word 0x95440018\n\t.word 0x02221007\n\t.word 0x00021080\n\t.word 0x00641825\n\t.word 0x1060009B\n\t.word 0x02025821\n\t.word 0x1080001D\n\t.word 0x00000000\n\t.word 0x9123000C\n\t.word 0x95420018\n\t.word 0x9124001C\n\t.word 0x00624021\n\t.word 0x91230014\n\t.word 0x00822021\n\t.word 0x00621821\n\t.word 0x01031025\n\t.word 0x00441025\n\t.word 0x28420100\n\t.word 0x1440000E\n\t.word 0x00000000\n\t.word 0x91420028\n\t.word 0x00000000\n\t.word 0x01021023\n\t.word 0xA122000C\n\t.word 0x91420028\n\t.word 0x00000000\n\t.word 0x00621023\n\t.word 0xA1220014\n\t.word 0x91420028\n\t.word 0x00000000\n\t.word 0x00821023\n\t.word 0x08068C70\n\t.word 0xA122001C\n\t.L801A31B4:\n\t.word 0xA128000C\n\t.word 0xA1230014\n\t.word 0xA124001C\n\t.L801A31C0:\n\t.word 0x9542001A\n\t.word 0x00000000\n\t.word 0x1040001C\n\t.word 0x00000000\n\t.word 0x9123000D\n\t.word 0x9124001D\n\t.word 0x00624021\n\t.word 0x91230015\n\t.word 0x00822021\n\t.word 0x00621821\n\t.word 0x01031025\n\t.word 0x00441025\n\t.word 0x28420100\n\t.word 0x1440000E\n\t.word 0x00000000\n\t.word 0x9142002A\n\t.word 0x00000000\n\t.word 0x01021023\n\t.word 0xA122000D\n\t.word 0x9142002A\n\t.word 0x00000000\n\t.word 0x00621023\n\t.word 0xA1220015\n\t.word 0x9142002A\n\t.word 0x00000000\n\t.word 0x00821023\n\t.word 0x08068C8F\n\t.word 0xA122001D\n\t.L801A3230:\n\t.word 0xA128000D\n\t.word 0xA1230015\n\t.word 0xA124001D\n\t.L801A323C:\n\t.word 0x24E70020\n\t.word 0x00E04021\n\t.word 0x01206021\n\t.word 0x2529002C\n\t.word 0x24020002\n\t.word 0xA1020003\n\t.word 0x2542001C\n\t.word 0x10400016\n\t.word 0x24E7000C\n\t.word 0x3C03E200\n\t.word 0x9144001E\n\t.word 0x9142001C\n\t.word 0x000420C2\n\t.word 0x000423C0\n\t.word 0x000210C2\n\t.word 0x00021280\n\t.word 0x00431025\n\t.word 0x00822025\n\t.word 0x85430022\n\t.word 0x85420020\n\t.word 0x00031823\n\t.word 0x00031880\n\t.word 0x306303E0\n\t.word 0x00832025\n\t.word 0x00021023\n\t.word 0x304200FF\n\t.word 0x000210C3\n\t.word 0x00822025\n\t.word 0x08068CAE\n\t.word 0xAD040004\n\t.L801A32B4:\n\t.word 0xAD000004\n\t.L801A32B8:\n\t.word 0x8D030000\n\t.word 0x2529000C\n\t.word 0xAD000008\n\t.word 0x8D620000\n\t.word 0x006F1824\n\t.word 0x004D1024\n\t.word 0x00621825\n\t.word 0x010D1024\n\t.word 0xAD030000\n\t.word 0x00E04021\n\t.word 0x8D630000\n\t.word 0x00000000\n\t.word 0x006F1824\n\t.word 0x00621825\n\t.word 0xAD630000\n\t.word 0x8D820000\n\t.word 0x006D1824\n\t.word 0x004F1024\n\t.word 0x00431025\n\t.word 0xAD820000\n\t.word 0x8D630000\n\t.word 0x018D1024\n\t.word 0x006F1824\n\t.word 0x00621825\n\t.word 0x24020002\n\t.word 0xAD630000\n\t.word 0xA1020003\n\t.word 0x25420024\n\t.word 0x10400016\n\t.word 0x24E7000C\n\t.word 0x3C03E200\n\t.word 0x91440026\n\t.word 0x91420024\n\t.word 0x000420C2\n\t.word 0x000423C0\n\t.word 0x000210C2\n\t.word 0x00021280\n\t.word 0x00431025\n\t.word 0x00822025\n\t.word 0x8543002A\n\t.word 0x85420028\n\t.word 0x00031823\n\t.word 0x00031880\n\t.word 0x306303E0\n\t.word 0x00832025\n\t.word 0x00021023\n\t.word 0x304200FF\n\t.word 0x000210C3\n\t.word 0x00822025\n\t.word 0x08068CE2\n\t.word 0xAD040004\n\t.L801A3384:\n\t.word 0xAD000004\n\t.L801A3388:\n\t.word 0x8D030000\n\t.word 0xAD000008\n\t.word 0x8D620000\n\t.word 0x006F1824\n\t.word 0x004D1024\n\t.word 0x00621825\n\t.word 0xAD030000\n\t.word 0x8D620000\n\t.word 0x08068CF6\n\t.word 0x010D1824\n\t.L801A33B0:\n\t.word 0x25290020\n\t.word 0x8CE30000\n\t.word 0x8D620000\n\t.word 0x006F1824\n\t.word 0x004D1024\n\t.word 0x00621825\n\t.word 0xACE30000\n\t.word 0x00ED1824\n\t.word 0x8D620000\n\t.word 0x24E70020\n\t.L801A33D8:\n\t.word 0x004F1024\n\t.word 0x00431025\n\t.word 0xAD620000\n\t.L801A33E4:\n\t.word 0x24A50001\n\t.word 0x25CE0014\n\t.word 0x00A6102A\n\t.word 0x1440FEBD\n\t.word 0x27390014\n\t.L801A33F8:\n\t.word 0xAD59002C\n\t.word 0x00E01021\n\t.word 0x8FB20008\n\t.word 0x8FB10004\n\t.word 0x8FB00000\n\t.word 0x27BD0010\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x580 */

__asm__(".globl func_801A3418\nfunc_801A3418:\n\t.word 0x27BDFFF0\n\t.word 0x00805821\n\t.word 0xAFB00000\n\t.word 0x00A08021\n\t.word 0xAFB10004\n\t.word 0x00C08821\n\t.word 0x00002821\n\t.word 0xAFB20008\n\t.word 0x8D63002C\n\t.word 0x8D780004\n\t.word 0x24620004\n\t.word 0x8C660000\n\t.word 0x0040C821\n\t.word 0x18C00172\n\t.word 0xAD79002C\n\t.word 0x3C0D00FF\n\t.word 0x35ADFFFF\n\t.word 0x3C0FFF00\n\t.word 0x246E000E\n\t.word 0x00E04821\n\t.L801A3468:\n\t.word 0x95C4FFFA\n\t.word 0x95C3FFFC\n\t.word 0x95C2FFFE\n\t.word 0x00042080\n\t.word 0x03042021\n\t.word 0x00031880\n\t.word 0x03031821\n\t.word 0x00021080\n\t.word 0x03021021\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x24020009\n\t.word 0xA1220003\n\t.word 0x8F230000\n\t.word 0x00000000\n\t.word 0xAD230004\n\t.word 0x8D620014\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x10400003\n\t.word 0x3C020200\n\t.word 0x00621025\n\t.word 0xAD220004\n\t.L801A34E0:\n\t.word 0x8D620014\n\t.word 0x00000000\n\t.word 0x30420004\n\t.word 0x10400005\n\t.word 0x3C03FDFF\n\t.word 0x8D220004\n\t.word 0x3463FFFF\n\t.word 0x00431024\n\t.word 0xAD220004\n\t.L801A3504:\n\t.word 0x8DC20002\n\t.word 0x00000000\n\t.word 0xAD22000C\n\t.word 0x8DC20006\n\t.word 0x00000000\n\t.word 0xAD220014\n\t.word 0x8DC2000A\n\t.word 0x00000000\n\t.word 0xAD22001C\n\t.word 0x00021402\n\t.word 0xAD220024\n\t.word 0x2562003C\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8D62003C\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x1440012D\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x00004021\n\t.word 0x25620030\n\t.word 0xE8580000\n\t.word 0x8D620030\n\t.word 0x00000000\n\t.word 0x04410006\n\t.word 0x24E40008\n\t.word 0x8D620014\n\t.word 0x00000000\n\t.word 0x30420010\n\t.word 0x1040011E\n\t.word 0x00000000\n\t.L801A3590:\n\t.word 0x24E30010\n\t.word 0x24E20018\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x95C20000\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x03021021\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x95220008\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x24080001\n\t.L801A35E0:\n\t.word 0x95220010\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080002\n\t.L801A35F8:\n\t.word 0x95220018\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080004\n\t.L801A3610:\n\t.word 0x9522000A\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080010\n\t.L801A3628:\n\t.word 0x95220012\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080020\n\t.L801A3640:\n\t.word 0x9522001A\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x24E20020\n\t.word 0x35080040\n\t.L801A3658:\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B68002E\n\t.word 0x95220020\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080008\n\t.L801A3680:\n\t.word 0x95220022\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400003\n\t.word 0x3103000F\n\t.word 0x35080080\n\t.word 0x3103000F\n\t.L801A369C:\n\t.word 0x2402000F\n\t.word 0x106200D8\n\t.word 0x310300F0\n\t.word 0x240200F0\n\t.word 0x106200D5\n\t.word 0x25620038\n\t.word 0xE8470000\n\t.word 0x8D620014\n\t.word 0x00000000\n\t.word 0x30420040\n\t.word 0x10400009\n\t.word 0x24E20004\n\t.word 0xC8460000\n\t.word 0x8D72000C\n\t.word 0x00000000\n\t.word 0x48924000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A780010\n\t.word 0xE8560000\n\t.L801A36EC:\n\t.word 0x8D630038\n\t.word 0x8D620010\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0x04610002\n\t.word 0xAD630038\n\t.word 0xAD600038\n\t.L801A3708:\n\t.word 0x8D620038\n\t.word 0x9563001A\n\t.word 0x95640018\n\t.word 0x02221007\n\t.word 0x00021080\n\t.word 0x00641825\n\t.word 0x106000AB\n\t.word 0x02026021\n\t.word 0x10800025\n\t.word 0x00000000\n\t.word 0x9124000C\n\t.word 0x95620018\n\t.word 0x91230014\n\t.word 0x00824021\n\t.word 0x00625021\n\t.word 0x9123001C\n\t.word 0x91240024\n\t.word 0x00621821\n\t.word 0x00822021\n\t.word 0x010A1025\n\t.word 0x00431025\n\t.word 0x00441025\n\t.word 0x28420100\n\t.word 0x14400012\n\t.word 0x00000000\n\t.word 0x91620028\n\t.word 0x00000000\n\t.word 0x01021023\n\t.word 0xA122000C\n\t.word 0x91620028\n\t.word 0x00000000\n\t.word 0x01421023\n\t.word 0xA1220014\n\t.word 0x91620028\n\t.word 0x00000000\n\t.word 0x00621023\n\t.word 0xA122001C\n\t.word 0x91620028\n\t.word 0x00000000\n\t.word 0x00821023\n\t.word 0x08068DF0\n\t.word 0xA1220024\n\t.L801A37B0:\n\t.word 0xA128000C\n\t.word 0xA12A0014\n\t.word 0xA123001C\n\t.word 0xA1240024\n\t.L801A37C0:\n\t.word 0x9562001A\n\t.word 0x00000000\n\t.word 0x10400024\n\t.word 0x00000000\n\t.word 0x9124000D\n\t.word 0x91230015\n\t.word 0x00824021\n\t.word 0x00625021\n\t.word 0x9123001D\n\t.word 0x91240025\n\t.word 0x00621821\n\t.word 0x00822021\n\t.word 0x010A1025\n\t.word 0x00431025\n\t.word 0x00441025\n\t.word 0x28420100\n\t.word 0x14400012\n\t.word 0x00000000\n\t.word 0x9162002A\n\t.word 0x00000000\n\t.word 0x01021023\n\t.word 0xA122000D\n\t.word 0x9162002A\n\t.word 0x00000000\n\t.word 0x01421023\n\t.word 0xA1220015\n\t.word 0x9162002A\n\t.word 0x00000000\n\t.word 0x00621023\n\t.word 0xA122001D\n\t.word 0x9162002A\n\t.word 0x00000000\n\t.word 0x00821023\n\t.word 0x08068E17\n\t.word 0xA1220025\n\t.L801A384C:\n\t.word 0xA128000D\n\t.word 0xA12A0015\n\t.word 0xA123001D\n\t.word 0xA1240025\n\t.L801A385C:\n\t.word 0x24E70028\n\t.word 0x00E04021\n\t.word 0x01205021\n\t.word 0x25290034\n\t.word 0x24020002\n\t.word 0xA1020003\n\t.word 0x2562001C\n\t.word 0x10400016\n\t.word 0x24E7000C\n\t.word 0x3C03E200\n\t.word 0x9164001E\n\t.word 0x9162001C\n\t.word 0x000420C2\n\t.word 0x000423C0\n\t.word 0x000210C2\n\t.word 0x00021280\n\t.word 0x00431025\n\t.word 0x00822025\n\t.word 0x85630022\n\t.word 0x85620020\n\t.word 0x00031823\n\t.word 0x00031880\n\t.word 0x306303E0\n\t.word 0x00832025\n\t.word 0x00021023\n\t.word 0x304200FF\n\t.word 0x000210C3\n\t.word 0x00822025\n\t.word 0x08068E36\n\t.word 0xAD040004\n\t.L801A38D4:\n\t.word 0xAD000004\n\t.L801A38D8:\n\t.word 0x8D030000\n\t.word 0x2529000C\n\t.word 0xAD000008\n\t.word 0x8D820000\n\t.word 0x006F1824\n\t.word 0x004D1024\n\t.word 0x00621825\n\t.word 0x010D1024\n\t.word 0xAD030000\n\t.word 0x00E04021\n\t.word 0x8D830000\n\t.word 0x00000000\n\t.word 0x006F1824\n\t.word 0x00621825\n\t.word 0xAD830000\n\t.word 0x8D420000\n\t.word 0x006D1824\n\t.word 0x004F1024\n\t.word 0x00431025\n\t.word 0xAD420000\n\t.word 0x8D830000\n\t.word 0x014D1024\n\t.word 0x006F1824\n\t.word 0x00621825\n\t.word 0x24020002\n\t.word 0xAD830000\n\t.word 0xA1020003\n\t.word 0x25620024\n\t.word 0x10400016\n\t.word 0x24E7000C\n\t.word 0x3C03E200\n\t.word 0x91640026\n\t.word 0x91620024\n\t.word 0x000420C2\n\t.word 0x000423C0\n\t.word 0x000210C2\n\t.word 0x00021280\n\t.word 0x00431025\n\t.word 0x00822025\n\t.word 0x8563002A\n\t.word 0x85620028\n\t.word 0x00031823\n\t.word 0x00031880\n\t.word 0x306303E0\n\t.word 0x00832025\n\t.word 0x00021023\n\t.word 0x304200FF\n\t.word 0x000210C3\n\t.word 0x00822025\n\t.word 0x08068E6A\n\t.word 0xAD040004\n\t.L801A39A4:\n\t.word 0xAD000004\n\t.L801A39A8:\n\t.word 0x8D030000\n\t.word 0xAD000008\n\t.word 0x8D820000\n\t.word 0x006F1824\n\t.word 0x004D1024\n\t.word 0x00621825\n\t.word 0xAD030000\n\t.word 0x8D820000\n\t.word 0x08068E7E\n\t.word 0x010D1824\n\t.L801A39D0:\n\t.word 0x25290028\n\t.word 0x8CE30000\n\t.word 0x8D820000\n\t.word 0x006F1824\n\t.word 0x004D1024\n\t.word 0x00621825\n\t.word 0xACE30000\n\t.word 0x00ED1824\n\t.word 0x8D820000\n\t.word 0x24E70028\n\t.L801A39F8:\n\t.word 0x004F1024\n\t.word 0x00431025\n\t.word 0xAD820000\n\t.L801A3A04:\n\t.word 0x24A50001\n\t.word 0x25CE0018\n\t.word 0x00A6102A\n\t.word 0x1440FE95\n\t.word 0x27390018\n\t.L801A3A18:\n\t.word 0xAD79002C\n\t.word 0x00E01021\n\t.word 0x8FB20008\n\t.word 0x8FB10004\n\t.word 0x8FB00000\n\t.word 0x27BD0010\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x620 */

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

void *func_801A3A38(UvbBuild *s, u32 *ot, s32 otShift, void *poly) {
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
} func_801A3D5C_GouraudQuad;

typedef struct {
    u32 colour0;
    u16 idx0, idx1, idx2, idx3;
    u32 colour1, colour2, colour3;
} func_801A3D5C_GouraudQuadIn;

s32 func_801A3D5C(UvbBuild *s, u32 *ot, s32 otShift, s32 poly) {
    func_801A3D5C_GouraudQuadIn *quad;
    func_801A3D5C_GouraudQuad *prim;
    s32 *cursor;
    s32 *next;
    u32 *verts;
    u32 colour;
    s32 count;
    s32 reject;
    s32 i;

    i = 0;
    prim = (func_801A3D5C_GouraudQuad *)poly;
    cursor = s->cursor;
    verts = s->verts;
    count = cursor[0];
    next = cursor + 1;
    s->cursor = next;
    quad = (func_801A3D5C_GouraudQuadIn *)next;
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

__asm__(".globl func_801A4100\nfunc_801A4100:\n\t.word 0x27BDFFF0\n\t.word 0x00805021\n\t.word 0xAFB00000\n\t.word 0x00A08021\n\t.word 0xAFB10004\n\t.word 0x00C08821\n\t.word 0x00002821\n\t.word 0xAFB20008\n\t.word 0x8D43002C\n\t.word 0x8D590004\n\t.word 0x24620004\n\t.word 0x8C660000\n\t.word 0x0040C021\n\t.word 0x18C0015A\n\t.word 0xAD58002C\n\t.word 0x3C0D00FF\n\t.word 0x35ADFFFF\n\t.word 0x3C0FFF00\n\t.word 0x246E001C\n\t.word 0x00E04821\n\t.L801A4150:\n\t.word 0x95C4FFEC\n\t.word 0x95C3FFEE\n\t.word 0x95C2FFF0\n\t.word 0x00042080\n\t.word 0x03242021\n\t.word 0x00031880\n\t.word 0x03231821\n\t.word 0x00021080\n\t.word 0x03221021\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x24020009\n\t.word 0xA1220003\n\t.word 0x8F030000\n\t.word 0x00000000\n\t.word 0xAD230004\n\t.word 0x8D420014\n\t.word 0x00000000\n\t.word 0x30420002\n\t.word 0x10400003\n\t.word 0x3C020200\n\t.word 0x00621025\n\t.word 0xAD220004\n\t.L801A41C8:\n\t.word 0x8D420014\n\t.word 0x00000000\n\t.word 0x30420008\n\t.word 0x10400005\n\t.word 0x3C03FDFF\n\t.word 0x8D220004\n\t.word 0x3463FFFF\n\t.word 0x00431024\n\t.word 0xAD220004\n\t.L801A41EC:\n\t.word 0x8DC2FFF4\n\t.word 0x00000000\n\t.word 0xAD22000C\n\t.word 0x8DC2FFF8\n\t.word 0x00000000\n\t.word 0xAD220018\n\t.word 0x95C2FFF2\n\t.word 0x00000000\n\t.word 0xAD220024\n\t.word 0x2542003C\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8D42003C\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x14400117\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x00004021\n\t.word 0x25420030\n\t.word 0xE8580000\n\t.word 0x8D420030\n\t.word 0x00000000\n\t.word 0x04410006\n\t.word 0x24E40008\n\t.word 0x8D420014\n\t.word 0x00000000\n\t.word 0x30420020\n\t.word 0x10400108\n\t.word 0x00000000\n\t.L801A4270:\n\t.word 0x24E30014\n\t.word 0x24E20020\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B58002D\n\t.word 0x95220008\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x24080001\n\t.L801A42A8:\n\t.word 0x95220014\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080002\n\t.L801A42C0:\n\t.word 0x95220020\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080004\n\t.L801A42D8:\n\t.word 0x9522000A\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080010\n\t.L801A42F0:\n\t.word 0x95220016\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080020\n\t.L801A4308:\n\t.word 0x95220022\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400003\n\t.word 0x31030007\n\t.word 0x35080040\n\t.word 0x31030007\n\t.L801A4324:\n\t.word 0x24020007\n\t.word 0x106200D8\n\t.word 0x31030070\n\t.word 0x24020070\n\t.word 0x106200D5\n\t.word 0x25420038\n\t.word 0xE8470000\n\t.word 0x8D420014\n\t.word 0x00000000\n\t.word 0x30420080\n\t.word 0x10400013\n\t.word 0x27020014\n\t.word 0x24E40004\n\t.word 0xC8540000\n\t.word 0xC9D50000\n\t.word 0xC8960000\n\t.word 0xC8860000\n\t.word 0x8D52000C\n\t.word 0x00000000\n\t.word 0x48924000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4AF8002A\n\t.word 0x24E30010\n\t.word 0x24E2001C\n\t.word 0xE8740000\n\t.word 0xE8550000\n\t.word 0xE8960000\n\t.word 0x080690ED\n\t.word 0x00000000\n\t.L801A439C:\n\t.word 0x8DC2FFFC\n\t.word 0x00000000\n\t.word 0xAD220010\n\t.word 0x8DC20000\n\t.word 0x00000000\n\t.word 0xAD22001C\n\t.L801A43B4:\n\t.word 0x8D430038\n\t.word 0x8D420010\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0x04610002\n\t.word 0xAD430038\n\t.word 0xAD400038\n\t.L801A43D0:\n\t.word 0x8D420038\n\t.word 0x9543001A\n\t.word 0x95440018\n\t.word 0x02221007\n\t.word 0x00021080\n\t.word 0x00641825\n\t.word 0x1060009B\n\t.word 0x02025821\n\t.word 0x1080001D\n\t.word 0x00000000\n\t.word 0x9123000C\n\t.word 0x95420018\n\t.word 0x91240024\n\t.word 0x00624021\n\t.word 0x91230018\n\t.word 0x00822021\n\t.word 0x00621821\n\t.word 0x01031025\n\t.word 0x00441025\n\t.word 0x28420100\n\t.word 0x1440000E\n\t.word 0x00000000\n\t.word 0x91420028\n\t.word 0x00000000\n\t.word 0x01021023\n\t.word 0xA122000C\n\t.word 0x91420028\n\t.word 0x00000000\n\t.word 0x00621023\n\t.word 0xA1220018\n\t.word 0x91420028\n\t.word 0x00000000\n\t.word 0x00821023\n\t.word 0x0806911A\n\t.word 0xA1220024\n\t.L801A445C:\n\t.word 0xA128000C\n\t.word 0xA1230018\n\t.word 0xA1240024\n\t.L801A4468:\n\t.word 0x9542001A\n\t.word 0x00000000\n\t.word 0x1040001C\n\t.word 0x00000000\n\t.word 0x9123000D\n\t.word 0x91240025\n\t.word 0x00624021\n\t.word 0x91230019\n\t.word 0x00822021\n\t.word 0x00621821\n\t.word 0x01031025\n\t.word 0x00441025\n\t.word 0x28420100\n\t.word 0x1440000E\n\t.word 0x00000000\n\t.word 0x9142002A\n\t.word 0x00000000\n\t.word 0x01021023\n\t.word 0xA122000D\n\t.word 0x9142002A\n\t.word 0x00000000\n\t.word 0x00621023\n\t.word 0xA1220019\n\t.word 0x9142002A\n\t.word 0x00000000\n\t.word 0x00821023\n\t.word 0x08069139\n\t.word 0xA1220025\n\t.L801A44D8:\n\t.word 0xA128000D\n\t.word 0xA1230019\n\t.word 0xA1240025\n\t.L801A44E4:\n\t.word 0x24E70028\n\t.word 0x00E04021\n\t.word 0x01206021\n\t.word 0x25290034\n\t.word 0x24020002\n\t.word 0xA1020003\n\t.word 0x2542001C\n\t.word 0x10400016\n\t.word 0x24E7000C\n\t.word 0x3C03E200\n\t.word 0x9144001E\n\t.word 0x9142001C\n\t.word 0x000420C2\n\t.word 0x000423C0\n\t.word 0x000210C2\n\t.word 0x00021280\n\t.word 0x00431025\n\t.word 0x00822025\n\t.word 0x85430022\n\t.word 0x85420020\n\t.word 0x00031823\n\t.word 0x00031880\n\t.word 0x306303E0\n\t.word 0x00832025\n\t.word 0x00021023\n\t.word 0x304200FF\n\t.word 0x000210C3\n\t.word 0x00822025\n\t.word 0x08069158\n\t.word 0xAD040004\n\t.L801A455C:\n\t.word 0xAD000004\n\t.L801A4560:\n\t.word 0x8D030000\n\t.word 0x2529000C\n\t.word 0xAD000008\n\t.word 0x8D620000\n\t.word 0x006F1824\n\t.word 0x004D1024\n\t.word 0x00621825\n\t.word 0x010D1024\n\t.word 0xAD030000\n\t.word 0x00E04021\n\t.word 0x8D630000\n\t.word 0x00000000\n\t.word 0x006F1824\n\t.word 0x00621825\n\t.word 0xAD630000\n\t.word 0x8D820000\n\t.word 0x006D1824\n\t.word 0x004F1024\n\t.word 0x00431025\n\t.word 0xAD820000\n\t.word 0x8D630000\n\t.word 0x018D1024\n\t.word 0x006F1824\n\t.word 0x00621825\n\t.word 0x24020002\n\t.word 0xAD630000\n\t.word 0xA1020003\n\t.word 0x25420024\n\t.word 0x10400016\n\t.word 0x24E7000C\n\t.word 0x3C03E200\n\t.word 0x91440026\n\t.word 0x91420024\n\t.word 0x000420C2\n\t.word 0x000423C0\n\t.word 0x000210C2\n\t.word 0x00021280\n\t.word 0x00431025\n\t.word 0x00822025\n\t.word 0x8543002A\n\t.word 0x85420028\n\t.word 0x00031823\n\t.word 0x00031880\n\t.word 0x306303E0\n\t.word 0x00832025\n\t.word 0x00021023\n\t.word 0x304200FF\n\t.word 0x000210C3\n\t.word 0x00822025\n\t.word 0x0806918C\n\t.word 0xAD040004\n\t.L801A462C:\n\t.word 0xAD000004\n\t.L801A4630:\n\t.word 0x8D030000\n\t.word 0xAD000008\n\t.word 0x8D620000\n\t.word 0x006F1824\n\t.word 0x004D1024\n\t.word 0x00621825\n\t.word 0xAD030000\n\t.word 0x8D620000\n\t.word 0x080691A0\n\t.word 0x010D1824\n\t.L801A4658:\n\t.word 0x25290028\n\t.word 0x8CE30000\n\t.word 0x8D620000\n\t.word 0x006F1824\n\t.word 0x004D1024\n\t.word 0x00621825\n\t.word 0xACE30000\n\t.word 0x00ED1824\n\t.word 0x8D620000\n\t.word 0x24E70028\n\t.L801A4680:\n\t.word 0x004F1024\n\t.word 0x00431025\n\t.word 0xAD620000\n\t.L801A468C:\n\t.word 0x24A50001\n\t.word 0x25CE001C\n\t.word 0x00A6102A\n\t.word 0x1440FEAD\n\t.word 0x2718001C\n\t.L801A46A0:\n\t.word 0xAD58002C\n\t.word 0x00E01021\n\t.word 0x8FB20008\n\t.word 0x8FB10004\n\t.word 0x8FB00000\n\t.word 0x27BD0010\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x5C0 */

#include "common.h"

s32 func_801A46C0__impl(void *a0, void *a1, s32 a2, s32 a3) __asm__("func_801A46C0");
s32 func_801A46C0__impl(void *a0, void *a1, s32 a2, s32 a3) {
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
        "\t.word 0x0806927F\n"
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
        "\t.word 0x080692B4\n"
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
        "\t.word 0x080692DB\n"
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
        "\t.word 0x080692FA\n"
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
        "\t.word 0x0806932E\n"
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
        "\t.word 0x08069342\n"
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

extern void *func_801A2870__b049(void *, u32 *, s32, void *) __asm__("func_801A2870");
extern void *func_801A2B58__b049(void *, u32 *, s32, void *) __asm__("func_801A2B58");
extern void *func_801A2E98__b049(void *, u32 *, s32, void *) __asm__("func_801A2E98");
extern void *func_801A3418__b049(void *, u32 *, s32, void *) __asm__("func_801A3418");
extern void *func_801A3A38__b049(void *, u32 *, s32, void *) __asm__("func_801A3A38");
extern void *func_801A3D5C__b049(void *, u32 *, s32, void *) __asm__("func_801A3D5C");
extern void *func_801A4100__b049(void *, u32 *, s32, void *) __asm__("func_801A4100");
extern void *func_801A46C0__b049(void *, u32 *, s32, void *) __asm__("func_801A46C0");

s32 func_801A4D48(UvbBuild *arg0, u32 *arg1, s32 arg2, s32 arg3) {
    s32 *v1;

    if (!(arg0->flags & 0x2000)) {
        arg0->verts = (u32 *)((u8 *)arg0->stream + 8);
    }
    v1 = (s32 *)((u8 *)arg0->stream + *(s32 *)arg0->stream);
    arg0->cursor = v1;
    UVB_SetFarColor(arg0->r, arg0->g, arg0->b);

    v1 = arg0->cursor;
    if (*v1 != 0) {
        arg3 = (s32)func_801A2870__b049(arg0, arg1, arg2, (UvbTri *)arg3);
    } else {
        arg0->cursor = v1 + 1;
    }

    v1 = arg0->cursor;
    if (*v1 != 0) {
        arg3 = (s32)func_801A2B58__b049(arg0, arg1, arg2, (UvbQuad *)arg3);
    } else {
        arg0->cursor = v1 + 1;
    }

    v1 = arg0->cursor;
    if (*v1 != 0) {
        arg3 = func_801A2E98__b049(arg0, arg1, arg2, arg3);
    } else {
        arg0->cursor = v1 + 1;
    }

    v1 = arg0->cursor;
    if (*v1 != 0) {
        arg3 = func_801A3418__b049(arg0, arg1, arg2, arg3);
    } else {
        arg0->cursor = v1 + 1;
    }

    v1 = arg0->cursor;
    if (*v1 != 0) {
        arg3 = func_801A3A38__b049(arg0, arg1, arg2, arg3);
    } else {
        arg0->cursor = v1 + 1;
    }

    v1 = arg0->cursor;
    if (*v1 != 0) {
        arg3 = func_801A3D5C__b049(arg0, arg1, arg2, arg3);
    } else {
        arg0->cursor = v1 + 1;
    }

    v1 = arg0->cursor;
    if (*v1 != 0) {
        arg3 = func_801A4100__b049(arg0, arg1, arg2, arg3);
    } else {
        arg0->cursor = v1 + 1;
    }

    v1 = arg0->cursor;
    if (*v1 != 0) {
        arg3 = func_801A46C0__b049(arg0, arg1, arg2, arg3);
    } else {
        arg0->cursor = v1 + 1;
    }
    return arg3;
}
#undef UVB_SetFarColor

void func_801A4F74(u8 *arg0) {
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
} func_801A5094_Prim;

void *func_801A5094(BattleSpritePrim *prim, u32 *ot, s32 otShift, void *head) {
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
                prim->otz += ((func_801A5094_Prim *)prim)->unkB4;
                if (prim->otz < 0) {
                    prim->otz = 0;
                }
                addPrim(&ot[otShift], p);
                p++;
            } else {
                gte_avsz4();
                gte_stotz(&prim->otz);
                prim->otz += ((func_801A5094_Prim *)prim)->unkB4;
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

void *func_801A56F8(BattleSpritePrim *prim, u32 *ot, s32 otShift, void *head) {
    BattleSpriteAnim *anim = prim->anim;
    u16 *offsets = anim->offsets;
    u8 *frame;

    prim->frameCount = anim->frameCount;
    frame = (u8 *)anim + offsets[prim->frame];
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
    return func_801A5094(prim, ot, otShift, head);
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
extern void *func_801A56F8(BattleSpritePrim *, u32 *, s32, void *);

void func_801A5960(u8 *arg0) {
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
    D_800FA5F0 = (s32)func_801A56F8((BattleSpritePrim *)p, (u32 *)((u8 *)D_800FA5E8 + 0x44), 2, (void *)D_800FA5F0);
    func_800B36B8(0xD8);
}

void func_801A5BAC(u8 *arg0) {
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
    D_800FA5F0 = (s32)func_801A56F8((BattleSpritePrim *)p, (u32 *)((u8 *)D_800FA5E8 + 0x44), 2, (void *)D_800FA5F0);
    func_800B36B8(0xD8);
}

void func_801A5E04(void *arg0, s16 arg1) {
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
        D_800FA5F0 = (s32)func_801A56F8((BattleSpritePrim *)tail, (u32 *)((u8 *)D_800FA5E8 + 0x44), 2, (void *)D_800FA5F0);
        func_800B36B8(0xE8);
    }
}

void func_801A608C(void *arg0, s16 arg1) {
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
        D_800FA5F0 = (s32)func_801A56F8((BattleSpritePrim *)tail, (u32 *)((u8 *)D_800FA5E8 + 0x44), 2, (void *)D_800FA5F0);
        func_800B36B8(0xE8);
    }
}

s32 func_801A61D4(u8 *a) {
    u16 v50 = *(u16 *)(a + 0x50);
    s32 v52 = *(s16 *)(a + 0x52);
    u16 raw52 = *(u16 *)(a + 0x52);
    v50++;
    *(u16 *)(a + 0x50) = v50;
    if (v52 < (s16)v50) {
        *(u16 *)(a + 0x50) = raw52;
        *(u16 *)(a + 0x26) |= 4;
        return 1;
    }
    return 0;
}


extern s16 func_801A621C_RotY __asm__("D_801D2A24");
extern SVECTOR func_801A621C_Origin __asm__("D_801D2A20");
extern void MatrixNormal(MATRIX *, MATRIX *);

s32 func_801A621C(u8 *arg0, s32 arg1, s32 arg2, MATRIX *arg3) {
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
        func_801A621C_RotY = (*(s16 *)(p + 2) * var_s3) >> 12;
    } else {
        func_801A621C_RotY = 0;
    }
    CompMatrix((MATRIX *)(arg0 + 0x40), (MATRIX *)(p + 0x10), (MATRIX *)prim);
    SetRotMatrix(prim);
    SetTransMatrix(prim);
    RotTrans(&func_801A621C_Origin, (VECTOR *)((u8 *)prim + 0x20), (long *)((u8 *)prim + 0x30));
    out[0] = *(u16 *)((u8 *)prim + 0x20);
    out[1] = *(u16 *)((u8 *)prim + 0x24);
    out[2] = *(u16 *)((u8 *)prim + 0x28);
    MatrixNormal(prim, arg3);
    arg3->t[0] = out[0];
    arg3->t[1] = out[1];
    arg3->t[2] = out[2];
    func_800B36B8(0x34);
    return 0;
}

void func_801A63B0(s32 *arg0, s32 arg1, s32 arg2) {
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

void func_801A63D4(s16 angle, RotMatDecomp *m) {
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

void func_801A6450(s16 angle, RotMatDecomp *m) {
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

void func_801A64D0(s16 angle, RotMatDecomp *m) {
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

void func_801A654C(SVECTOR *angles, MATRIX *out) {
    MATRIX a;
    MATRIX b;
    MATRIX c;
    MATRIX d;

    func_801A64D0(angles->vz, (RotMatDecomp *)&a);
    func_801A63D4(angles->vx, (RotMatDecomp *)&b);
    MulMatrix0(&a, &b, &d);
    func_801A6450(angles->vy, (RotMatDecomp *)&c);
    MulMatrix0(&d, &c, out);
}

__asm__(".globl func_801A65DC\nfunc_801A65DC:\n\t.word 0x8FA80010\n\t.word 0x14A00003\n\t.word 0x00000000\n\t.word 0x08069983\n\t.word 0x2485000C\n\t.L801A65F0:\n\t.word 0x8C820004\n\t.word 0x00000000\n\t.word 0x00A20018\n\t.word 0x00004812\n\t.word 0x000910C0\n\t.word 0x2442000C\n\t.word 0x00822821\n\t.L801A660C:\n\t.word 0x10C00008\n\t.word 0x2483000C\n\t.word 0x8C820004\n\t.word 0x00000000\n\t.word 0x00C20018\n\t.word 0x00004812\n\t.word 0x000910C0\n\t.word 0x2442000C\n\t.word 0x00821821\n\t.L801A6630:\n\t.word 0x48874000\n\t.word 0x8C840004\n\t.word 0x2402FFFF\n\t.word 0x2484FFFF\n\t.word 0x10820025\n\t.word 0x00000000\n\t.L801A6648:\n\t.word 0x946C0000\n\t.word 0x94AD0000\n\t.word 0x00000000\n\t.word 0x018D6022\n\t.word 0x488C4800\n\t.word 0x946C0002\n\t.word 0x94AE0002\n\t.word 0x00000000\n\t.word 0x018E6022\n\t.word 0x488C5000\n\t.word 0x946C0004\n\t.word 0x94AF0004\n\t.word 0x00000000\n\t.word 0x018F6022\n\t.word 0x488C5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B98003D\n\t.word 0x24A50008\n\t.word 0x24630008\n\t.word 0x480C4800\n\t.word 0x00000000\n\t.word 0x018D6020\n\t.word 0xA50C0000\n\t.word 0x480C5000\n\t.word 0x00000000\n\t.word 0x018E6020\n\t.word 0xA50C0002\n\t.word 0x480C5800\n\t.word 0x00000000\n\t.word 0x018F6020\n\t.word 0xA50C0004\n\t.word 0x25080008\n\t.word 0x2484FFFF\n\t.word 0x1482FFDD\n\t.word 0x00000000\n\t.L801A66D8:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x104 */

__asm__(".globl func_801A66E0\nfunc_801A66E0:\n\t.word 0x27BDFF80\n\t.word 0xAFB00070\n\t.word 0x00808021\n\t.word 0xAFB10074\n\t.word 0x00A08821\n\t.word 0xAFBF007C\n\t.word 0xAFB20078\n\t.word 0x8623001C\n\t.word 0x8E220018\n\t.word 0x00000000\n\t.word 0x00431025\n\t.word 0x104000AF\n\t.word 0x00C09021\n\t.word 0x86220024\n\t.word 0x00000000\n\t.word 0x28421000\n\t.word 0x14400005\n\t.word 0x00000000\n\t.word 0x8E220020\n\t.word 0x00000000\n\t.word 0x104000A6\n\t.word 0x00000000\n\t.L801A6738:\n\t.word 0x0C02CDA6\n\t.word 0x24040068\n\t.word 0x86230002\n\t.word 0x8E040000\n\t.word 0x00031880\n\t.word 0x00641821\n\t.word 0x8C630008\n\t.word 0x00408021\n\t.word 0x00832021\n\t.word 0xAE040000\n\t.word 0x86250028\n\t.word 0x8626002A\n\t.word 0x00000000\n\t.word 0x14A60005\n\t.word 0x00000000\n\t.word 0x10C00010\n\t.word 0x00000000\n\t.word 0x080699F0\n\t.word 0x00000000\n\t.L801A6784:\n\t.word 0x86270026\n\t.word 0x00000000\n\t.word 0x14E00006\n\t.word 0x24021000\n\t.word 0x10A00008\n\t.word 0x00000000\n\t.word 0x8C820004\n\t.word 0x080699F3\n\t.word 0x00A20018\n\t.L801A67A8:\n\t.word 0x14E2000E\n\t.word 0x00000000\n\t.word 0x14C00003\n\t.word 0x00000000\n\t.L801A67B8:\n\t.word 0x080699F7\n\t.word 0x2484000C\n\t.L801A67C0:\n\t.word 0x8C820004\n\t.word 0x00000000\n\t.word 0x00C20018\n\t.L801A67CC:\n\t.word 0x00004012\n\t.word 0x000810C0\n\t.word 0x2442000C\n\t.word 0x00822021\n\t.L801A67DC:\n\t.word 0x08069A02\n\t.word 0xAE040004\n\t.L801A67E4:\n\t.word 0x8E420048\n\t.word 0x00000000\n\t.word 0xAFA20010\n\t.word 0x8E040000\n\t.word 0x0C069977\n\t.word 0x00000000\n\t.word 0x8E420048\n\t.word 0x00000000\n\t.word 0xAE020004\n\t.L801A6808:\n\t.word 0x26240010\n\t.word 0x0C069953\n\t.word 0x27A50018\n\t.word 0x96240008\n\t.word 0x00000000\n\t.word 0xA7A40038\n\t.word 0x9622000A\n\t.word 0x00000000\n\t.word 0xA7A2003A\n\t.word 0x9623000C\n\t.word 0x00000000\n\t.word 0xA7A3003C\n\t.word 0x8E4C0000\n\t.word 0x8E4D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8E4C0008\n\t.word 0x8E4D000C\n\t.word 0x8E4E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x27A20038\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A486012\n\t.word 0x27A2002C\n\t.word 0xE8590000\n\t.word 0xE85A0004\n\t.word 0xE85B0008\n\t.word 0x8E220004\n\t.word 0x00000000\n\t.word 0x30428000\n\t.word 0x14400003\n\t.word 0x02402021\n\t.word 0x0C0100DD\n\t.word 0x27A50018\n\t.L801A68A4:\n\t.word 0x8FA2002C\n\t.word 0x8E430014\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAFA2002C\n\t.word 0x8FA20030\n\t.word 0x8E430018\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAFA20030\n\t.word 0x8FA20034\n\t.word 0x8E43001C\n\t.word 0x3C041000\n\t.word 0x00431021\n\t.word 0xAFA20034\n\t.word 0x8E220018\n\t.word 0x34841000\n\t.word 0x14440005\n\t.word 0x24021000\n\t.word 0x8623001C\n\t.word 0x00000000\n\t.word 0x1062000B\n\t.word 0x00000000\n\t.L801A6900:\n\t.word 0x86220018\n\t.word 0x00000000\n\t.word 0xAFA20040\n\t.word 0x8622001A\n\t.word 0x27A40018\n\t.word 0xAFA20044\n\t.word 0x8622001C\n\t.word 0x27A50040\n\t.word 0x0C010159\n\t.word 0xAFA20048\n\t.L801A6928:\n\t.word 0x0C0101A9\n\t.word 0x27A40018\n\t.word 0x0C0101CD\n\t.word 0x27A40018\n\t.word 0x24022030\n\t.word 0xAE020014\n\t.word 0x86220024\n\t.word 0x00000000\n\t.word 0x10400008\n\t.word 0xAE02000C\n\t.word 0x8E020014\n\t.word 0x00000000\n\t.word 0x344200C0\n\t.word 0xAE020014\n\t.word 0x8E220020\n\t.word 0x00000000\n\t.word 0xAE020008\n\t.L801A696C:\n\t.word 0x02002021\n\t.word 0x3C10801D\n\t.word 0x24060002\n\t.word 0x3C028010\n\t.word 0x8E0730A4\n\t.word 0x86430058\n\t.word 0x8C45A5E8\n\t.word 0x24020100\n\t.word 0xA4800018\n\t.word 0xA480001A\n\t.word 0xA480001E\n\t.word 0xA480001C\n\t.word 0xA4820022\n\t.word 0xA4820020\n\t.word 0xA4800026\n\t.word 0xA4800024\n\t.word 0xA482002A\n\t.word 0xA4820028\n\t.word 0x24A50044\n\t.word 0x0C069352\n\t.word 0xAC830010\n\t.word 0x24040068\n\t.word 0x0C02CDAE\n\t.word 0xAE0230A4\n\t.L801A69CC:\n\t.word 0x8FBF007C\n\t.word 0x8FB20078\n\t.word 0x8FB10074\n\t.word 0x8FB00070\n\t.word 0x27BD0080\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x308 */

#ifndef EFFECT_POSE_KEY0
#define EFFECT_POSE_KEY0 0x1
#endif
#ifndef EFFECT_POSE_VEL0
#define EFFECT_POSE_VEL0 0x2
#endif
#ifndef EFFECT_POSE_ACC0
#define EFFECT_POSE_ACC0 0x4
#endif
#ifndef EFFECT_POSE_KEY1
#define EFFECT_POSE_KEY1 0x8
#endif
#ifndef EFFECT_POSE_VEL1
#define EFFECT_POSE_VEL1 0x10
#endif
#ifndef EFFECT_POSE_ACC1
#define EFFECT_POSE_ACC1 0x20
#endif
#ifndef EFFECT_POSE_SCALE_KEY
#define EFFECT_POSE_SCALE_KEY 0x40
#endif
#ifndef EFFECT_POSE_SCALE_VEL
#define EFFECT_POSE_SCALE_VEL 0x80
#endif
#ifndef EFFECT_POSE_SCALE_ACC
#define EFFECT_POSE_SCALE_ACC 0x100
#endif
#ifndef EFFECT_POSE_KEY3
#define EFFECT_POSE_KEY3 0x200
#endif
#ifndef EFFECT_POSE_VEL3
#define EFFECT_POSE_VEL3 0x400
#endif
#ifndef EFFECT_POSE_ACC3
#define EFFECT_POSE_ACC3 0x800
#endif
#ifndef EFFECT_POSE_DEPTH
#define EFFECT_POSE_DEPTH 0x1000
#endif
#ifndef EFFECT_POSE_ANIM
#define EFFECT_POSE_ANIM 0x2000
#endif

typedef struct { s32 unk000; s32 partsOffset; } func_801A69E8_Model;
typedef struct { s32 unk000; s32 flags; } func_801A69E8_Part;
typedef struct { s32 count; s32 unk004; s32 offsets[1]; } func_801A69E8_Parts;

extern void func_801A69E8_Init(s32 *, s32, s32) __asm__("func_801A63B0");

void func_801A69E8(func_801A69E8_Model *model, s32 *out, s32 size) {
    func_801A69E8_Parts *parts;
    func_801A69E8_Part *part;
    s32 *offset;
    s32 *slot;
    s32 count;
    s32 flags;
    s32 i;

    func_801A69E8_Init(out, 0, size >> 2);
    out[0] = (s32)model;
    slot = out + 2;
    parts = (func_801A69E8_Parts *)((u8 *)model + model->partsOffset);
    count = parts->count;
    offset = parts->offsets;
    for (i = 0; i < count; i++) {
        part = (func_801A69E8_Part *)((u8 *)parts + *offset++);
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

void func_801A6B68(s32 key, s32 *table, s16 *out) {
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

void func_801A6BD0(s32 key, s32 *table, s32 *out) {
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

s32 *func_801A6C38(s32 flags, u8 *base, s32 **cursorPtr, s32 *slot, s32 key, s16 *out) {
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
        func_801A6BD0(key, (s32 *)(base + *cursor++), slot);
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
        func_801A6BD0(key, (s32 *)(base + *cursor++), slot);
        slot += 3;
    } else if (flags & EFFECT_POSE_ACC0) {
        slot += 3;
    }
    if (flags & EFFECT_POSE_ACC0) {
        func_801A6BD0(key, (s32 *)(base + *cursor++), slot);
        slot += 3;
    }
    *cursorPtr = cursor;
    return slot;
}

typedef struct { u8 r, g, b, cd; } func_801A068C_Colour;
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
    /* 0x20 */ func_801A068C_Colour colour;
    /* 0x24 */ s16 depth;
    /* 0x26 */ s16 weight;
    /* 0x28 */ s16 frameA;
    /* 0x2A */ s16 frameB;
} func_801A068C_Part; /* 0x2C */
typedef struct {
    /* 0x00 */ void *m;
    /* 0x04 */ u32 *colours;
    /* 0x08 */ void *unk08;
    /* 0x0C */ s32 unk00C;
    /* 0x10 */ s16 unk010;
    /* 0x12 */ u8 pad012[2];
} func_801A068C_Req; /* 0x14 */
typedef void (*func_801A068C_EffectPartFn)(s32 *, func_801A068C_Part *, func_801A068C_Req *);
#ifndef ONE
#define ONE 4096
#endif
#ifndef EFFECT_POSE_KEY3
#define EFFECT_POSE_KEY3 0x200
#endif
#ifndef EFFECT_POSE_VEL3
#define EFFECT_POSE_VEL3 0x400
#endif
#ifndef EFFECT_POSE_ACC3
#define EFFECT_POSE_ACC3 0x800
#endif
#ifndef EFFECT_POSE_DEPTH
#define EFFECT_POSE_DEPTH 0x1000
#endif
#ifndef EFFECT_POSE_ANIM
#define EFFECT_POSE_ANIM 0x2000
#endif
#ifndef EFFECT_POSE_RAMP_MAX
#define EFFECT_POSE_RAMP_MAX 0x10000000
#endif
extern s32 *func_801A6C38(s32, u8 *, s32 **, s32 *, s32, s16 *);

s32 func_801A6E28(s32 *pose, func_801A068C_EffectPartFn fn, func_801A068C_Req *req) {
    func_801A068C_Part part;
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
        func_801A63B0((s32 *)&part, 0, sizeof(part) / sizeof(s32));
        entry = (u8 *)script + *offsets++;
        part.index = i;
        part.scale[2] = ONE;
        part.scale[1] = ONE;
        part.scale[0] = ONE;
        cursor = (s32 *)entry;
        part.unk004 = *cursor++;
        part.mesh = (u8)part.unk004;
        flags = *cursor++;
        slot = func_801A6C38(flags, entry, &cursor, slot, pose[1],
                                     part.pos);
        slot = func_801A6C38(flags >> 3, entry, &cursor, slot, pose[1],
                                     part.rot);
        slot = func_801A6C38(flags >> 6, entry, &cursor, slot, pose[1],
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
            func_801A6B68(pose[1], (s32 *)(entry + *cursor++),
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
            func_801A6B68(pose[1], (s32 *)(entry + *cursor++),
                                 (s16 *)slot);
            slot += 2;
        } else if (flags & EFFECT_POSE_ACC3) {
            slot += 2;
        }
        if (flags & EFFECT_POSE_ACC3) {
            func_801A6B68(pose[1], (s32 *)(entry + *cursor++),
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

u8 *func_801A73E4(u8 *arg0, void *arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    u8 *v = spawn__b049(D_801D6D00__b049, arg1, 0x368, arg0);

    *(void **)(v + 0x74) = (void *)arg2;
    *(s32 *)(v + 0x78) = (s16)arg3;
    *(s16 *)(v + 0x80) = arg4;
    *(s16 *)(v + 0x82) = arg5;
    return v;
}

typedef struct {
    MATRIX m;
    u8 pad20[0x18];
    s32 unk38;
    u8 pad3C[0x8];
    s32 unk44;
    s32 *dispatch;
    u16 unk4C;
    u16 unk4E;
    u16 unk50;
    u16 unk52;
    u16 unk54;
    u16 unk56;
    u16 unk58;
    u8 pad58[6]; // frame space needed for the original stack layout
} Work;

extern s32 func_801A6E28(s32 *, func_801A068C_EffectPartFn, func_801A068C_Req *);
extern s32 func_801A66E0;
extern s32 D_801D330C;

s32 func_801A745C(u8 *arg0) {
    Work sp10;

    func_801A0BBC((u16 *)&sp10.m);
    if (*(s16 *)(arg0 + 0x62) != 0) {
        func_801A0D84(&sp10.m, *(s16 *)(arg0 + 0x62));
    }
    if (*(s16 *)(arg0 + 0x60) != 0) {
        func_801A0BF4(&sp10.m, *(s16 *)(arg0 + 0x60));
    }
    if (*(s16 *)(arg0 + 0x64) != 0) {
        func_801A0F10(&sp10.m, *(s16 *)(arg0 + 0x64));
    }
    ScaleMatrix(&sp10.m, (VECTOR *)(arg0 + 0x50));
    sp10.m.t[0] = *(s16 *)(arg0 + 0x1C);
    sp10.m.t[1] = *(s16 *)(arg0 + 0x1E);
    sp10.m.t[2] = *(s16 *)(arg0 + 0x20);
    CompMatrix(&D_800F02C8, &sp10.m, &sp10.m);
    sp10.dispatch = &D_801D330C;
    sp10.unk54 = *(u16 *)(arg0 + 0x86);
    sp10.unk44 = *(s32 *)(arg0 + 0x7C);
    memcpy(&sp10.unk38, arg0 + 0x70, 4);
    sp10.unk4C = *(u16 *)(arg0 + 0x8C);
    sp10.unk4E = *(u16 *)(arg0 + 0x8E);
    sp10.unk50 = *(u16 *)(arg0 + 0x90);
    sp10.unk52 = *(u16 *)(arg0 + 0x92);
    sp10.unk56 = *(u16 *)(arg0 + 0x80);
    sp10.unk58 = *(u16 *)(arg0 + 0x88);
    func_801A6E28(arg0 + 0x94, &func_801A66E0, &sp10);
}

s32 func_801A758C(u8 *arg0) {
    Work sp10;

    sp10.m = *(MATRIX *)(arg0 + 0x30);
    ScaleMatrix(&sp10.m, (VECTOR *)(arg0 + 0x50));
    sp10.m.t[0] = *(s16 *)(arg0 + 0x1C);
    sp10.m.t[1] = *(s16 *)(arg0 + 0x1E);
    sp10.m.t[2] = *(s16 *)(arg0 + 0x20);
    CompMatrix(&D_800F02C8, &sp10.m, &sp10.m);
    sp10.dispatch = &D_801D330C;
    sp10.unk54 = *(u16 *)(arg0 + 0x86);
    sp10.unk44 = *(s32 *)(arg0 + 0x7C);
    memcpy(&sp10.unk38, arg0 + 0x70, 4);
    sp10.unk4C = *(u16 *)(arg0 + 0x8C);
    sp10.unk4E = *(u16 *)(arg0 + 0x8E);
    sp10.unk50 = *(u16 *)(arg0 + 0x90);
    sp10.unk52 = *(u16 *)(arg0 + 0x92);
    sp10.unk56 = *(u16 *)(arg0 + 0x80);
    sp10.unk58 = *(u16 *)(arg0 + 0x88);
    func_801A6E28(arg0 + 0x94, &func_801A66E0, &sp10);
}

void func_801A76B8(u8 *arg0) {
    Work sp10;

    func_801A0BBC((u16 *)&sp10.m);
    sp10.m.t[0] = *(s16 *)(arg0 + 0x1C);
    sp10.m.t[1] = *(s16 *)(arg0 + 0x1E);
    sp10.m.t[2] = *(s16 *)(arg0 + 0x20);
    sp10.dispatch = &D_801D330C;
    func_801A6E28(arg0 + 0x94, &func_801A66E0, &sp10);
}

extern void func_801A69E8__clone(s32, u8 *, s32) __asm__("func_801A69E8");
extern s32 func_801A745C(u8 *);

void func_801A771C(u8 *arg0) {
    u8 *slot;

    if ((s16)*(u16 *)(arg0 + 0x24) < 0x14) return;
    slot = (u8 *)&D_800EF2D0[arg0[0x2C]];
    func_801A69E8__clone(*(s32 *)(arg0 + 0x74), arg0 + 0x94, *(s32 *)(arg0 + 0x78));
    func_800B3960(slot, 0xF0, 0x1000, (SVECTOR *)(arg0 + 0x1C));
    *(u32 *)(arg0 + 0x58) = 0x1000;
    *(u32 *)(arg0 + 0x54) = 0x1000;
    *(u32 *)(arg0 + 0x50) = 0x1000;
    *(s16 *)(arg0 + 0x88) = -0x80;
    *(u16 *)(arg0 + 0x62) = *(u16 *)(slot + 0xE);
    func_801A745C(arg0);
    arg0[0x29]++;
}

void func_801A77D8(u8 *a) {
    extern s32 func_801A745C(u8 *);
    if (!func_801A745C(a)) {
        *(u16 *)(a + 0x26) |= 1;
        *(u8 *)(a + 0x29) += 1;
    }
}

void func_801A7820(void) {
}

extern char func_801A771C__t801A970C[] __asm__("func_801A771C");
extern char func_801A77D8__t801A970C[] __asm__("func_801A77D8");
extern char func_801A7820__t801A970C[] __asm__("func_801A7820");
void *const D_801A970C__tbl[] __asm__("D_801A970C") = {
    &func_801A771C__t801A970C, &func_801A77D8__t801A970C, &func_801A7820__t801A970C,
};

typedef void (*func_801A7828_Fn)(u8 *);
typedef struct {
    func_801A7828_Fn f0, f1, f2;
} func_801A7828_Table;
extern func_801A7828_Table D_801A970C;
extern func_801A7828_Table D_801A9718;

s32 func_801A7828(u8 *arg0) {
    func_801A7828_Table t = D_801A970C;

    ((func_801A7828_Fn *)&t)[arg0[0x29]](arg0);
    (*(u16 *)(arg0 + 0x24))++;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (arg0[0x28] == 0) {
            func_801A11D4(arg0);
            return 2;
        }
    }
    return 0;
}

void func_801A78C8(u8 *arg0) {
    u8 *slot;

    if ((s16)*(u16 *)(arg0 + 0x24) < 0x14) return;
    slot = (u8 *)&D_800EF2D0[arg0[0x2C]];
    func_801A69E8__clone(*(s32 *)(arg0 + 0x74), arg0 + 0x94, *(s32 *)(arg0 + 0x78));
    func_800B3960(slot, 0xF0, 0x1000, (SVECTOR *)(arg0 + 0x1C));
    *(u32 *)(arg0 + 0x58) = 0x1000;
    *(u32 *)(arg0 + 0x54) = 0x1000;
    *(u32 *)(arg0 + 0x50) = 0x1000;
    *(s16 *)(arg0 + 0x88) = -0x80;
    *(u16 *)(arg0 + 0x62) = *(u16 *)(slot + 0xE);
    func_801A745C(arg0);
    arg0[0x29]++;
}

void func_801A7984(u8 *a) {
    extern s32 func_801A745C(u8 *);
    if (!func_801A745C(a)) {
        *(u16 *)(a + 0x26) |= 1;
        *(u8 *)(a + 0x29) += 1;
    }
}

void func_801A79CC(void) {
}

extern char func_801A78C8__t801A9718[] __asm__("func_801A78C8");
extern char func_801A7984__t801A9718[] __asm__("func_801A7984");
extern char func_801A79CC__t801A9718[] __asm__("func_801A79CC");
void *const D_801A9718__tbl[] __asm__("D_801A9718") = {
    &func_801A78C8__t801A9718, &func_801A7984__t801A9718, &func_801A79CC__t801A9718,
};

s32 func_801A79D4(u8 *arg0) {
    func_801A7828_Table t = D_801A9718;

    ((func_801A7828_Fn *)&t)[arg0[0x29]](arg0);
    (*(u16 *)(arg0 + 0x24))++;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (arg0[0x28] == 0) {
            func_801A11D4(arg0);
            return 2;
        }
    }
    return 0;
}

typedef struct { u32 a, b; } __attribute__((packed)) func_801A7A74_Two;
typedef struct {
    u8 pad[0x1C];
    func_801A7A74_Two pos;
    u8 pad2[0x9C - 0x24];
} func_801A7A74_Slot;
typedef struct {
    u16 unk0, unk2, unk4, unk6;
    u16 unk8, unkA, unkC;
    u8 padE[0x3C];
    u16 unk4A;
} func_801A7A74_View;

extern func_801A7A74_Slot D_801A7A74_slot[] __asm__("D_800EF2D0");
extern void func_801A1D0C(s32 *, s32);

void func_801A7A74(u8 *arg0) {
    register u8 *entity asm("$16") = arg0; /* s0: caller entity */
    register u8 **ptrAddr asm("$17") = &D_801A97AC; /* s1: pointer global */
    SVECTOR sp;

    func_801A1D0C((s32 *)*ptrAddr, 0x54);
    *(func_801A7A74_Two *)((u8 *)*ptrAddr + 8) = D_801A7A74_slot[entity[0x2D]].pos;
    ((func_801A7A74_View *)*ptrAddr)->unk0 = 0;
    ((func_801A7A74_View *)*ptrAddr)->unk2 = 0;
    ((func_801A7A74_View *)*ptrAddr)->unk4 = 0;
    sp.vx = ((func_801A7A74_View *)*ptrAddr)->unk8 - ((func_801A7A74_View *)*ptrAddr)->unk0;
    sp.vz = ((func_801A7A74_View *)*ptrAddr)->unkC - ((func_801A7A74_View *)*ptrAddr)->unk4;
    ((func_801A7A74_View *)*ptrAddr)->unk4A = (ratan2(sp.vx, sp.vz) + 0x800) & 0xFFF;
}

__asm__(".globl func_801A7B50\nfunc_801A7B50:\n\t.word 0x27BDFFD8\n\t.word 0x3C02800E\n\t.word 0x90443F78\n\t.word 0x3C02801D\n\t.word 0x24422A2C\n\t.word 0xAFBF0020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x24840001\n\t.word 0x30840001\n\t.word 0x00041980\n\t.word 0x00629021\n\t.word 0x3C02801D\n\t.word 0x24422AAC\n\t.word 0x00629821\n\t.word 0x00041840\n\t.word 0x00641821\n\t.word 0x000318C0\n\t.word 0x00641823\n\t.word 0x00031880\n\t.word 0x3C02801D\n\t.word 0x24422B2C\n\t.word 0x00624821\n\t.word 0x3C02801D\n\t.word 0x24422BEC\n\t.word 0x00628821\n\t.word 0x02203821\n\t.word 0x3C028010\n\t.word 0x2442A508\n\t.word 0x00623021\n\t.word 0x24C80050\n\t.L801A7BD4:\n\t.word 0x8CC20000\n\t.word 0x8CC30004\n\t.word 0x8CC40008\n\t.word 0x8CC5000C\n\t.word 0xACE20000\n\t.word 0xACE30004\n\t.word 0xACE40008\n\t.word 0xACE5000C\n\t.word 0x24C60010\n\t.word 0x14C8FFF6\n\t.word 0x24E70010\n\t.word 0x8CC20000\n\t.word 0x8CC30004\n\t.word 0x8CC40008\n\t.word 0xACE20000\n\t.word 0xACE30004\n\t.word 0xACE40008\n\t.word 0x01203821\n\t.word 0x02203021\n\t.word 0x26280050\n\t.L801A7C24:\n\t.word 0x8CC20000\n\t.word 0x8CC30004\n\t.word 0x8CC40008\n\t.word 0x8CC5000C\n\t.word 0xACE20000\n\t.word 0xACE30004\n\t.word 0xACE40008\n\t.word 0xACE5000C\n\t.word 0x24C60010\n\t.word 0x14C8FFF6\n\t.word 0x24E70010\n\t.word 0x8CC20000\n\t.word 0x8CC30004\n\t.word 0x8CC40008\n\t.word 0xACE20000\n\t.word 0xACE30004\n\t.word 0xACE40008\n\t.word 0x02402021\n\t.word 0x01202821\n\t.word 0x24060240\n\t.word 0x24030100\n\t.word 0x24020140\n\t.word 0xA4A20004\n\t.word 0x240200F0\n\t.word 0xA4A20006\n\t.word 0x24020001\n\t.word 0xA4A60000\n\t.word 0xA4A30002\n\t.word 0xA4A60008\n\t.word 0xA4A3000A\n\t.word 0xA0A20018\n\t.word 0xA0A00019\n\t.word 0xA0A0001A\n\t.word 0xA0A0001B\n\t.word 0x0C0126DE\n\t.word 0xA2200018\n\t.word 0x3C108010\n\t.word 0x8E04A5E8\n\t.word 0x02402821\n\t.word 0x0C013561\n\t.word 0x24844484\n\t.word 0x02602021\n\t.word 0x0C0126DE\n\t.word 0x02202821\n\t.word 0x8E04A5E8\n\t.word 0x02602821\n\t.word 0x0C013561\n\t.word 0x24840014\n\t.word 0x8FBF0020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1B4 */

void func_801A7D04(void) {
    extern u16 *D_801D2A28;
    u16 **pp = &D_801D2A28;
    s32 v;
    s16 a;
    s32 b;

    (*pp)[1] = 0xA0;
    (*pp)[4] = ((*pp)[4] + 0x80) & 0xFFF;
    (*pp)[2] = 0x78;
    v = rsin((s16)(*pp)[4]);
    (*pp)[1] = (*pp)[1] + (v * (s16)(*pp)[3]) / 4096;
    v = rcos((s16)(*pp)[4]);
    (*pp)[2] = (*pp)[2] + (v * (s16)(*pp)[3]) / 4096;
    (*pp)[6] = ((*pp)[6] + 0x26) & 0xFFF;
    a = rsin((s16)(*pp)[6]);
    (*pp)[5] = a;
    b = a;
    if (b < 0) {
        b += 3;
    }
    (*pp)[5] = b >> 2;
}

__asm__(".globl func_801A7DF8\nfunc_801A7DF8:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x3C10801D\n\t.word 0x8E042A28\n\t.word 0xAFBF0014\n\t.word 0x0C068743\n\t.word 0x24050010\n\t.word 0x0C011F3D\n\t.word 0x00000000\n\t.word 0x3042003F\n\t.word 0x8E032A28\n\t.word 0x24420020\n\t.word 0x0C011F3D\n\t.word 0xA4620006\n\t.word 0x8E032A28\n\t.word 0x30420FFF\n\t.word 0x0C011F3D\n\t.word 0xA4620008\n\t.word 0x00004821\n\t.word 0x3C03801D\n\t.word 0x246B423C\n\t.word 0x01206821\n\t.word 0x8E032A28\n\t.word 0x30420FFF\n\t.word 0xA462000C\n\t.L801A7E5C:\n\t.word 0x00095140\n\t.word 0x00004021\n\t.word 0x00091540\n\t.word 0x00021403\n\t.word 0x284C0100\n\t.word 0x01A03021\n\t.L801A7E74:\n\t.word 0x00CB1021\n\t.word 0xA04A0004\n\t.word 0x00CB2821\n\t.word 0x90A20004\n\t.word 0x00000000\n\t.word 0x24420020\n\t.word 0xA0A20006\n\t.word 0x304200FF\n\t.word 0x14400003\n\t.word 0x00083940\n\t.word 0x240200FF\n\t.word 0xA0A20006\n\t.L801A7EA4:\n\t.word 0x24C6000C\n\t.word 0x25080001\n\t.word 0x90A30004\n\t.word 0x90A40006\n\t.word 0x24E20020\n\t.word 0xA0A2000B\n\t.word 0xA0A20009\n\t.word 0x29020008\n\t.word 0xA0A70007\n\t.word 0xA0A70005\n\t.word 0xA0A30008\n\t.word 0x1440FFE8\n\t.word 0xA0A4000A\n\t.word 0x25290001\n\t.word 0x2922000B\n\t.word 0x1440FFDE\n\t.word 0x25AD0060\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x104 */

__asm__(".globl func_801A7EFC\nfunc_801A7EFC:\n\t.word 0x27BDFFB0\n\t.word 0xAFB30044\n\t.word 0x00809821\n\t.word 0xAFBF0048\n\t.word 0xAFB20040\n\t.word 0xAFB1003C\n\t.word 0xAFB00038\n\t.word 0x96680000\n\t.word 0x00000000\n\t.word 0x2502FF70\n\t.word 0x00401821\n\t.word 0x00021400\n\t.word 0x00021403\n\t.word 0x04410002\n\t.word 0x00A09021\n\t.word 0x00021823\n\t.L801A7F3C:\n\t.word 0x3C0238E3\n\t.word 0x34428E39\n\t.word 0x00031C00\n\t.word 0x00031903\n\t.word 0x00620018\n\t.word 0x96440000\n\t.word 0x00031FC3\n\t.word 0x24071000\n\t.word 0x2484FFA0\n\t.word 0x00802821\n\t.word 0x00042400\n\t.word 0x00042403\n\t.word 0x00004810\n\t.word 0x00091143\n\t.word 0x00431023\n\t.word 0x04810002\n\t.word 0x00E23023\n\t.word 0x00042823\n\t.L801A7F84:\n\t.word 0x3C022AAA\n\t.word 0x3442AAAB\n\t.word 0x00051C00\n\t.word 0x00031903\n\t.word 0x00620018\n\t.word 0x00031FC3\n\t.word 0x00004810\n\t.word 0x00091103\n\t.word 0x00431023\n\t.word 0x00E21023\n\t.word 0x00402821\n\t.word 0x00061C00\n\t.word 0x00021400\n\t.word 0x0062182A\n\t.word 0x10600002\n\t.word 0x3C11801D\n\t.word 0x00C02821\n\t.L801A7FC8:\n\t.word 0x8E242A28\n\t.word 0x00051400\n\t.word 0x84830000\n\t.word 0x00021403\n\t.word 0x00430018\n\t.word 0x00001012\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x24420FFF\n\t.L801A7FEC:\n\t.word 0x8483000A\n\t.word 0x00021100\n\t.word 0x00021403\n\t.word 0x00620018\n\t.word 0x00008012\n\t.word 0x06010002\n\t.word 0x00000000\n\t.word 0x26100FFF\n\t.L801A800C:\n\t.word 0x00108303\n\t.word 0x94820002\n\t.word 0x32100FFF\n\t.word 0x01021023\n\t.word 0xA7A20030\n\t.word 0x96420000\n\t.word 0x94830004\n\t.word 0x27A40010\n\t.word 0xA7A00034\n\t.word 0x00431023\n\t.word 0x0C0682EF\n\t.word 0xA7A20032\n\t.word 0x27A40010\n\t.word 0x0C0683C4\n\t.word 0x02002821\n\t.word 0x27A20010\n\t.word 0x8C4C0000\n\t.word 0x8C4D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8C4C0008\n\t.word 0x8C4D000C\n\t.word 0x8C4E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x27A20030\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A486012\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA44C0000\n\t.word 0xA44D0002\n\t.word 0xA44E0004\n\t.word 0x8E232A28\n\t.word 0x97A20030\n\t.word 0x94630002\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA6620000\n\t.word 0x8E232A28\n\t.word 0x97A20032\n\t.word 0x94630004\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA6420000\n\t.word 0x8FBF0048\n\t.word 0x8FB30044\n\t.word 0x8FB20040\n\t.word 0x8FB1003C\n\t.word 0x8FB00038\n\t.word 0x27BD0050\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1F8 */

typedef struct { u16 x[2]; } U16Pair;
extern u8 D_801D423C[];
extern u8 D_801D41EC[];
extern u8 D_801D420C[];
s32 func_801A80F4(s32 arg0) {
    s16 o2 = 0;
    s32 i = 0;
    s32 j;
    int new_var;
    for (; i < 11; i++) {
        s16 o4 = 0;
        for (j = 0; j < 8; j++) {
            u16 *d = (u16 *)((D_801D423C + (i * 0x60)) + (j * 0xC));
            if (i == 0) {
                *d = 0;
            } else if (i == 10) {
                *d = 0x140;
            } else {
                *d = ((U16Pair *)D_801D41EC)[j].x[arg0] + o2;
            }
            if (j == 0) {
                d[1] = 0;
            } else if (j == 7) {
                d[1] = 0xF0;
            } else {
                d[1] = ((U16Pair *)D_801D420C)[i].x[arg0] + o4;
            }
            o4 += 0x20;
        }
        new_var = 0x20;
        o2 += new_var;
    }
}

__asm__(".globl func_801A81C8\nfunc_801A81C8:\n\t.word 0x27BDFF80\n\t.word 0x3C028010\n\t.word 0x27A90018\n\t.word 0xAFB30064\n\t.word 0x8C53A5F0\n\t.word 0x3C028010\n\t.word 0x8C43A5E8\n\t.word 0x24020009\n\t.word 0xAFBF007C\n\t.word 0xAFBE0078\n\t.word 0xAFB70074\n\t.word 0xAFB60070\n\t.word 0xAFB5006C\n\t.word 0xAFB40068\n\t.word 0xAFB20060\n\t.word 0xAFB1005C\n\t.word 0xAFB00058\n\t.word 0xA1220003\n\t.word 0x2402002D\n\t.word 0x00052880\n\t.word 0x00063400\n\t.word 0x00063403\n\t.word 0xA1220007\n\t.word 0x24020001\n\t.word 0x14C20003\n\t.word 0x0065A021\n\t.word 0x2402002F\n\t.word 0xA1220007\n\t.L801A8238:\n\t.word 0x240B0119\n\t.word 0xA7AB0040\n\t.word 0x0000F021\n\t.word 0x3C02801D\n\t.word 0x244A423C\n\t.word 0x3C1200FF\n\t.word 0x3652FFFF\n\t.word 0x03C0B821\n\t.L801A8258:\n\t.word 0x24020008\n\t.word 0x17C20003\n\t.word 0x0000B021\n\t.word 0x240B011D\n\t.word 0xA7AB0040\n\t.L801A826C:\n\t.word 0xAFB70044\n\t.word 0x3C08FF00\n\t.word 0x02E08821\n\t.word 0x0140A821\n\t.word 0x26700028\n\t.L801A8280:\n\t.word 0x8D220000\n\t.word 0x00000000\n\t.word 0xAE620000\n\t.word 0x91220007\n\t.word 0x00000000\n\t.word 0xA202FFDF\n\t.word 0x8FAB0044\n\t.word 0x00002021\n\t.word 0x01751821\n\t.word 0x94620004\n\t.word 0x24050001\n\t.word 0xA602FFE4\n\t.word 0x94620006\n\t.word 0x00803021\n\t.word 0xA602FFEC\n\t.word 0x94620008\n\t.word 0x00803821\n\t.word 0xA602FFF4\n\t.word 0x9462000A\n\t.word 0x3C0B801D\n\t.word 0xA602FFFC\n\t.word 0x022A1021\n\t.word 0x8C420000\n\t.word 0x256B42A8\n\t.word 0xAE02FFE0\n\t.word 0x01511021\n\t.word 0x8C420060\n\t.word 0x26B5000C\n\t.word 0xAE02FFE8\n\t.word 0x01511021\n\t.word 0x8C42000C\n\t.word 0x022B1821\n\t.word 0xAE02FFF0\n\t.word 0x8C620000\n\t.word 0x97AB0040\n\t.word 0x2631000C\n\t.word 0xA60BFFEE\n\t.word 0xAE02FFF8\n\t.word 0xAFA80048\n\t.word 0xAFA9004C\n\t.word 0x0C013549\n\t.word 0xAFAA0050\n\t.word 0x02002021\n\t.word 0x00002821\n\t.word 0x00A03021\n\t.word 0x3047FFFF\n\t.word 0x0C0126C9\n\t.word 0xAFA00010\n\t.word 0x26D60001\n\t.word 0x8E020000\n\t.word 0x8FA80048\n\t.word 0x8E830000\n\t.word 0x00481024\n\t.word 0x00721824\n\t.word 0x00431025\n\t.word 0xAE020000\n\t.word 0x02121024\n\t.word 0x8E830000\n\t.word 0x26100034\n\t.word 0x00681824\n\t.word 0x00621825\n\t.word 0xAE830000\n\t.word 0x8E620000\n\t.word 0x00721824\n\t.word 0x00481024\n\t.word 0x00431025\n\t.word 0x02721824\n\t.word 0xAE620000\n\t.word 0x8E820000\n\t.word 0x00000000\n\t.word 0x00481024\n\t.word 0x00431025\n\t.word 0xAE820000\n\t.word 0x2AC20007\n\t.word 0x8FA9004C\n\t.word 0x8FAA0050\n\t.word 0x1440FFB3\n\t.word 0x26730034\n\t.word 0x27DE0001\n\t.word 0x2BC2000A\n\t.word 0x1440FFA5\n\t.word 0x26F70060\n\t.word 0x3C028010\n\t.word 0xAC53A5F0\n\t.word 0x8FBF007C\n\t.word 0x8FBE0078\n\t.word 0x8FB70074\n\t.word 0x8FB60070\n\t.word 0x8FB5006C\n\t.word 0x8FB40068\n\t.word 0x8FB30064\n\t.word 0x8FB20060\n\t.word 0x8FB1005C\n\t.word 0x8FB00058\n\t.word 0x27BD0080\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x23C */

__asm__(".globl func_801A8404\nfunc_801A8404:\n\t.word 0x27BDFFC0\n\t.word 0xAFB60030\n\t.word 0x0080B021\n\t.word 0xAFBF0038\n\t.word 0xAFB70034\n\t.word 0xAFB5002C\n\t.word 0xAFB40028\n\t.word 0xAFB30024\n\t.word 0xAFB20020\n\t.word 0xAFB1001C\n\t.word 0x0C011F3D\n\t.word 0xAFB00018\n\t.word 0x0000A821\n\t.word 0x304200FF\n\t.word 0x96C30058\n\t.word 0x24420100\n\t.word 0x00621821\n\t.word 0x30630FFF\n\t.word 0x0C011F3D\n\t.word 0xA6C30058\n\t.word 0x304200FF\n\t.word 0x96C3005A\n\t.word 0x24420100\n\t.word 0x00621821\n\t.word 0x30630FFF\n\t.word 0x0C011F3D\n\t.word 0xA6C3005A\n\t.word 0x304200FF\n\t.word 0x96C3005C\n\t.word 0x24420100\n\t.word 0x00621821\n\t.word 0x30630FFF\n\t.word 0x0C011F3D\n\t.word 0xA6C3005C\n\t.word 0x304200FF\n\t.word 0x96C30068\n\t.word 0x24420100\n\t.word 0x00621821\n\t.word 0x30630FFF\n\t.word 0x0C011F3D\n\t.word 0xA6C30068\n\t.word 0x304200FF\n\t.word 0x96C3006A\n\t.word 0x24420100\n\t.word 0x00621821\n\t.word 0x30630FFF\n\t.word 0x0C011F3D\n\t.word 0xA6C3006A\n\t.word 0x3C03801D\n\t.word 0x247741EC\n\t.word 0x02C09821\n\t.word 0x304200FF\n\t.word 0x96C3006C\n\t.word 0x24420100\n\t.word 0x00621821\n\t.word 0x30630FFF\n\t.word 0xA6C3006C\n\t.L801A84E8:\n\t.word 0x00008021\n\t.word 0x02E09021\n\t.word 0x96710058\n\t.word 0x96740060\n\t.L801A84F8:\n\t.word 0x00112400\n\t.word 0x0C00FB59\n\t.word 0x00042403\n\t.word 0x3C03801D\n\t.word 0x8C632A28\n\t.word 0x00000000\n\t.word 0x84630000\n\t.word 0x00000000\n\t.word 0x00430018\n\t.word 0x00001812\n\t.word 0x04610004\n\t.word 0x02B22021\n\t.word 0x3C02001F\n\t.word 0x3442FFFF\n\t.word 0x00621821\n\t.L801A8534:\n\t.word 0x00031543\n\t.word 0xA4820000\n\t.word 0x02341021\n\t.word 0x30510FFF\n\t.word 0x26100001\n\t.word 0x2A020008\n\t.word 0x1440FFEA\n\t.word 0x26520004\n\t.word 0x26730002\n\t.word 0x26C20004\n\t.word 0x0262102A\n\t.word 0x1440FFE1\n\t.word 0x26B50002\n\t.word 0x3C02801D\n\t.word 0x2457420C\n\t.word 0x0000A021\n\t.word 0x02C09821\n\t.L801A8578:\n\t.word 0x00008021\n\t.word 0x02E09021\n\t.word 0x96710068\n\t.word 0x96750070\n\t.L801A8588:\n\t.word 0x00112400\n\t.word 0x0C00FB59\n\t.word 0x00042403\n\t.word 0x3C03801D\n\t.word 0x8C632A28\n\t.word 0x00000000\n\t.word 0x84630000\n\t.word 0x00000000\n\t.word 0x00430018\n\t.word 0x00001812\n\t.word 0x04610004\n\t.word 0x02922021\n\t.word 0x3C02001F\n\t.word 0x3442FFFF\n\t.word 0x00621821\n\t.L801A85C4:\n\t.word 0x00031543\n\t.word 0xA4820000\n\t.word 0x02351021\n\t.word 0x30510FFF\n\t.word 0x26100001\n\t.word 0x2A02000B\n\t.word 0x1440FFEA\n\t.word 0x26520004\n\t.word 0x26730002\n\t.word 0x26C20004\n\t.word 0x0262102A\n\t.word 0x1440FFE1\n\t.word 0x26940002\n\t.word 0x8FBF0038\n\t.word 0x8FB70034\n\t.word 0x8FB60030\n\t.word 0x8FB5002C\n\t.word 0x8FB40028\n\t.word 0x8FB30024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0040\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x224 */

s32 func_801A80F4(s32);                                 /* extern */
s32 func_801A81C8(s32, s32, s32);                         /* extern */
s32 func_801A8404();                                  /* extern */

void func_801A8628(s32 arg0, s32 arg1) {
    func_801A8404();
    func_801A80F4(1);
    func_801A81C8(arg0, arg1, 1);
    func_801A80F4(0);
    func_801A81C8(arg0, arg1, 0);
}

typedef struct {
    /* 0x00 */ u8 pad00[3];
    /* 0x03 */ u8 code;
    /* 0x04 */ u8 r, g, b, semi;
    /* 0x08 */ s16 x0, y0, x1, y1;
} func_801A868C_Prim;

void func_801A868C(void) {
    func_801A868C_Prim *prim = (func_801A868C_Prim *)D_800FA5F0;
    u32 *ot = &D_800FA5E8->frontOT[2];
    s32 i = 0;
    // The prim colours stay in registers across both loops in the original build.
    register s32 code asm("$23") = 3;
    register s32 semi asm("$22") = 0x40;
    register s32 red asm("$21") = 0xFF;
    register s32 edge asm("$20") = 0xF0;

    do {
        prim->code = code;
        prim->semi = semi;
        prim->r = red;
        prim->g = 0;
        prim->b = 0;
        prim->x0 = i;
        prim->y0 = 0;
        prim->x1 = i;
        prim->y1 = edge;
        AddPrim(ot, prim);
        prim++;
        i += 0x10;
    } while (i < 0x140);

    i = 0;
    code = 3;
    semi = 0x40;
    red = 0xFF;
    edge = 0x140;
    do {
        prim->code = code;
        prim->semi = semi;
        prim->r = red;
        prim->g = 0;
        prim->b = 0;
        prim->x0 = 0;
        prim->y0 = i;
        prim->x1 = edge;
        prim->y1 = i;
        AddPrim(ot, prim);
        prim++;
        i += 0x10;
    } while (i < 0xF0);
    D_800FA5F0 = (s32)prim;
}

extern void func_801A7DF8(u8 *arg0);

void func_801A87B8(u8 *arg0) {
    if (*(s16 *)(arg0 + 0x24) >= 0x20) {
        func_801A7DF8(arg0);
        arg0[0x29]++;
    }
}

void func_801A8808(u8 *arg0) {
    *(u16 *)(arg0 + 0x5A) = 0x400;
    *(u16 *)(arg0 + 0x5C) = 0x800;
    *(u16 *)(arg0 + 0x64) = 0x200;
    *(u16 *)(arg0 + 0x62) = 0x200;
    *(u16 *)(arg0 + 0x60) = 0x200;
    *(u16 *)(arg0 + 0x74) = 0x200;
    *(u16 *)(arg0 + 0x72) = 0x200;
    *(u16 *)(arg0 + 0x70) = 0x200;
    *(u16 *)(arg0 + 0x58) = 0;
    arg0[0x7C] = 0x80;
    arg0[0x7D] = 0x80;
    arg0[0x7E] = 0x80;
    func_801A8628((s32)arg0, 5);
    func_801A7B50();
    arg0[0x29]++;
}

typedef struct { u8 pad[0x29]; u8 unk29; } Arg;
extern u16*D_801D2A28;
extern void func_801A7B50(void);

void func_801A888C(Arg *arg0) {
    u16 *p = D_801D2A28;
    u16 v = *p + 0x100;

    *p = v;
    if (((s32)(v << 16) >> 16) >= 0x1000) {
        *p = 0x1000;
        arg0->unk29 = arg0->unk29 + 1;
    }
    func_801A8628((s32)arg0, 5);
    func_801A7B50();
}

void func_801A88F4(EffectEntity *arg0) {
    if (arg0->unk024 >= 0x39) {
        arg0->pc++;
    }
    func_801A8628((s32)arg0, 5);
    func_801A7B50();
}


void func_801A8940(Arg *arg0) {
    u16 *p = D_801D2A28;
    u16 v = *p - 0x80;
    *p = v;
    if ((s32)(v << 16) <= 0) {
        *p = 0;
        arg0->unk29 = arg0->unk29 + 1;
    }
    func_801A8628((s32)arg0, 5);
    func_801A7B50();
}


typedef struct {
    u8 pad[0x26];
    u16 unk26;
    u8 pad2[1];
    u8 unk29;
} UnkStruct29b;

void func_801A89A0(UnkStruct29b *arg0) {
    arg0->unk26 |= 1;
    arg0->unk29 = arg0->unk29 + 1;
}

void func_801A89BC(void) {
}

extern char func_801A87B8__t801A9724[] __asm__("func_801A87B8");
extern char func_801A8808__t801A9724[] __asm__("func_801A8808");
extern char func_801A888C__t801A9724[] __asm__("func_801A888C");
extern char func_801A88F4__t801A9724[] __asm__("func_801A88F4");
extern char func_801A8940__t801A9724[] __asm__("func_801A8940");
extern char func_801A89A0__t801A9724[] __asm__("func_801A89A0");
extern char func_801A89BC__t801A9724[] __asm__("func_801A89BC");
void *const D_801A9724__tbl[] __asm__("D_801A9724") = {
    &func_801A87B8__t801A9724, &func_801A8808__t801A9724, &func_801A888C__t801A9724, &func_801A88F4__t801A9724, &func_801A8940__t801A9724, &func_801A89A0__t801A9724, &func_801A89BC__t801A9724,
};

typedef void (*A89C4Handler)(u8 *);
typedef struct { A89C4Handler f0, f1, f2, f3, f4, f5, f6; } Handlers7;
extern Handlers7 D_801A9724;

s32 func_801A89C4(u8 *arg0) {
    Handlers7 t = D_801A9724;

    ((A89C4Handler *)&t)[arg0[0x29]](arg0);
    (*(u16 *)(arg0 + 0x24))++;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (arg0[0x28] == 0) {
            func_801A11D4(arg0);
            return 2;
        }
    }
    return 0;
}

void func_801A8A88(u8 *arg0) {
    BattleEffectSlot *slot = &D_800EF2D0[arg0[0x2D]];
    s32 r = rand();
    s32 choice = r & 1;

    switch (choice) {
        case 0:
            r = 4;
            break;
        case 1:
            r = 5;
            break;
        default:
            goto call;
    }
    *(s16 *)(arg0 + 0x78) = r;
call:
    func_800C2BD0(slot, *(s16 *)(arg0 + 0x78));
}

void func_801A8B10(EffectEntity *arg0) {
    arg0->unk078 = 6;
    func_800C2BD0(&D_800EF2D0[arg0->unk02D], 6);
}

extern u8 *D_801A97AC;
void func_801A8B5C(u8 *arg0) {
    if (*(s16 *)(D_801A97AC + 0x46) >= 0x1C) {
        func_801A8A88(arg0);
        arg0[0x29]++;
    }
}
; /* 0x54 */

extern void func_801A8B10(EffectEntity *arg0);
void func_801A8BB0(EffectEntity *arg0) {
    BattleEffectSlot *slot = &D_800EF2D0[arg0->unk02D];

    if (arg0->unk078 == *(u8 *)slot->unk074) {
        return;
    }
    func_801A8B10(arg0);
    arg0->pc++;
}

extern u8 *D_801A97AC;
void func_801A8C2C(u8 *arg0) {
    if (*(s16 *)((u8 *)((u8 *)D_801A97AC) + 0x46) >= 0x37) {
        arg0[0x29]++;
    }
}

extern u8 *D_801A97AC;
void func_801A8C64(u8 *arg0) {
    if (*(s16 *)((u8 *)((u8 *)D_801A97AC) + 0x46) >= 0x4B) {
        arg0[0x29]++;
    }
}

void func_801A8C9C(EffectEntity *entity) {
    BattleEffectSlot *slot = &D_800EF2D0[entity->unk02D];
    if (entity->unk078 != *(u8 *)slot->unk074) {
        func_800BFE1C(&entity->animSet->anims[entity->unk02A].parts[entity->unk02B]);
        entity->flags |= EFFECT_FLAG_STOP;
        entity->pc++;
    }
}

void func_801A8D50(void) {
}

extern char func_801A8B5C__t801A9740[] __asm__("func_801A8B5C");
extern char func_801A8BB0__t801A9740[] __asm__("func_801A8BB0");
extern char func_801A8C2C__t801A9740[] __asm__("func_801A8C2C");
extern char func_801A8C64__t801A9740[] __asm__("func_801A8C64");
extern char func_801A8C9C__t801A9740[] __asm__("func_801A8C9C");
extern char func_801A8D50__t801A9740[] __asm__("func_801A8D50");
void *const D_801A9740__tbl[] __asm__("D_801A9740") = {
    &func_801A8B5C__t801A9740, &func_801A8BB0__t801A9740, &func_801A8C2C__t801A9740, &func_801A8C64__t801A9740, &func_801A8C9C__t801A9740, &func_801A8D50__t801A9740,
};

typedef void (*Handler)(u8 *);
typedef struct { Handler f0, f1, f2, f3, f4, f5; } Handlers6;
extern Handlers6 D_801A9740;

s32 func_801A8D58(u8 *arg0) {
    Handlers6 t = D_801A9740;

    ((Handler *)&t)[arg0[0x29]](arg0);
    (*(u16 *)(arg0 + 0x24))++;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (arg0[0x28] == 0) {
            func_801A11D4(arg0);
            return 2;
        }
    }
    return 0;
}

extern s32 func_801A0228(s32);

void func_801A8E10(EffectEntity *arg0) {
    if (func_801A0228(1) != 0) {
        arg0->pc++;
    }
}

void func_801A8E54(s32 a) {
    if (func_801A02F0(0x1)) {
        *(u8 *)(a + 0x29) += 1;
    }
}

void func_801A8E98(u8 *arg0) {
    extern u8 *D_801A97AC;
    extern u8 D_801A97B0[];
    extern void func_800C4764();

    if (*(s16 *)(D_801A97AC + 0x46) >= 0xE) {
        func_800C4764(D_801A97B0, 0, 0x80);
        arg0[0x29]++;
    }
}


extern u8 *D_801A97AC;

void func_801A8EF8(void *arg0) {
    *(s16 *)((s8 *)D_801A97AC + 0x48) = 1;
    *(u16 *)((s8 *)arg0 + 0x26) |= 1;
    *(u8 *)((s8 *)arg0 + 0x29) += 1;
}

void func_801A8F24(void) {
}

extern char func_801A8E10__t801A9758[] __asm__("func_801A8E10");
extern char func_801A8E54__t801A9758[] __asm__("func_801A8E54");
extern char func_801A8E98__t801A9758[] __asm__("func_801A8E98");
extern char func_801A8EF8__t801A9758[] __asm__("func_801A8EF8");
extern char func_801A8F24__t801A9758[] __asm__("func_801A8F24");
void *const D_801A9758__tbl[] __asm__("D_801A9758") = {
    &func_801A8E10__t801A9758, &func_801A8E54__t801A9758, &func_801A8E98__t801A9758, &func_801A8EF8__t801A9758, &func_801A8F24__t801A9758,
};

typedef struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
} HandlerTable049;

extern HandlerTable049 D_801A9758;
void func_801A026C(EffectEntity *entity);

s32 func_801A8F2C(u8 *arg0) {
    EffectEntity *entity = (EffectEntity *)arg0;
    HandlerTable049 handlers = D_801A9758;

    func_801A026C(entity);
    ((EffectHandler *)&handlers)[entity->pc](entity);
    entity->unk024++;
    if (entity->flags & EFFECT_FLAG_STOP) {
        if (entity->wait != 0) {
            return 0;
        }
        func_801A11D4(arg0);
        return 2;
    }
    return 0;
}

void func_801A8FE4(void) {
}

extern s32 D_801D465C __asm__("D_801D465C");
extern s32 D_801D792C __asm__("D_801D792C");

void func_801A8FEC(u8 *arg0) {
    s16 value;
    s32 i;
    u8 *child;

    value = *(s16 *)(D_801A97AC + 0x40);
    if (value == 1) {
        spawn__b049(D_801D8AE0__b049, func_801A89C4, 0x80, arg0);
        func_801A73E4(arg0, func_801A7828, (s32)&D_801D465C, 0x2D4, 0, 0)[0x2C] = 3;
        func_801A73E4(arg0, func_801A79D4, (s32)&D_801D792C, 0x2C8, value, 0)[0x2C] = 4;
        for (i = 0; i < ((EffectEntity *)arg0)->animSet->anims[((EffectEntity *)arg0)->unk02A].unk010; i++) {
            child = spawn__b049(D_801D8AE0__b049, func_801A8D58, 0x80, arg0);
            child[0x2D] =
                ((EffectEntity *)arg0)->animSet->anims[((EffectEntity *)arg0)->unk02A].parts[i].unk000;
            child[0x2B] = i;
        }
    }
}

extern void func_801A7A74(u8*);
extern void func_801A11FC(u8*, void*, s32, u8*);
extern u8 D_801D2DFC;
void func_801A9158(u8 *arg0) {
    func_801A7A74(arg0);
    func_801A11FC(&D_801D2DFC, func_801A8F2C, 0x48, arg0);
    arg0[0x29]++;
}
; /* 0x54 */

extern u8 *D_801A97AC;
void func_801A91AC(u8 *arg0) {
    if (*(s16 *)((u8 *)((u8 *)D_801A97AC) + 0x48) == 1) {
        arg0[0x29]++;
    }
}

void func_801A91E0(u8 *arg0) {
    if ((*(u8 *)((u8 *)arg0 + 0x28) == 0) || (*(s16 *)((u8 *)D_801A97AC + 0x4C) == 1)) {
        arg0[0x29]++;
    }
}

void func_801A9220(u8 *arg0) {
    u8 *p = *(u8 **)(arg0 + 0x10);

    p[0x63] = 0;
    *(u16 *)(arg0 + 0x26) |= 1;
    arg0[0x29]++;
}

void func_801A9248(void) {
}

extern char func_801A9158__t801A976C[] __asm__("func_801A9158");
extern char func_801A91AC__t801A976C[] __asm__("func_801A91AC");
extern char func_801A91E0__t801A976C[] __asm__("func_801A91E0");
extern char func_801A9220__t801A976C[] __asm__("func_801A9220");
extern char func_801A9248__t801A976C[] __asm__("func_801A9248");
void *const D_801A976C__tbl[] __asm__("D_801A976C") = {
    &func_801A9158__t801A976C, &func_801A91AC__t801A976C, &func_801A91E0__t801A976C, &func_801A9220__t801A976C, &func_801A9248__t801A976C,
};
typedef void (*OpFn5)(u8 *);
typedef struct { OpFn5 f0, f1, f2, f3, f4; } OpTable5;
extern OpTable5 D_801A976C;
extern void func_801A1718(u8 *);

s32 func_801A9250(u8 *arg0) {
    OpTable5 t = D_801A976C;

    func_801A1388((EffectEntity *)arg0);
    func_801A1718(arg0);
    ((OpFn5 *)&t)[arg0[0x29]](arg0);
    (*(u16 *)(arg0 + 0x24))++;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (arg0[0x28] == 0) {
            func_801A11D4(arg0);
            return 2;
        }
    }
    return 0;
}

typedef struct {
    u8 pad[0x29];
    u8 unk29;
} UnkStruct29;

void func_801A9310(UnkStruct29 *arg0) {
    arg0->unk29 = arg0->unk29 + 1;
}

void func_801A9324(UnkStruct29 *arg0) {
    arg0->unk29 = arg0->unk29 + 1;
}

typedef struct {
    u8 pad[0x28];
    u8 unk28;
    u8 unk29;
} UnkStruct28c;

void func_801A9338(UnkStruct28c *arg0) {
    if (arg0->unk28 == 0) {
        arg0->unk29 = arg0->unk29 + 1;
    }
}

void func_801A9360(u8 *arg0) {
    extern u8 D_801D32FC;

    arg0[0x63] = 1;
    func_801A11FC(&D_801D32FC, func_801A9250, 0x58, arg0);
    arg0[0x29]++;
}
; /* 0x58 */

static void func_801A93B8(EffectEntity *entity) {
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

void func_801A9418(UnkStruct29 *arg0) {
    arg0->unk29 = arg0->unk29 + 1;
}

typedef struct {
    u8 pad[0x29];
    u8 unk29;
    u8 pad2[0x34];
    s16 unk5E;
} UnkStruct5E;

void func_801A942C(UnkStruct5E *arg0) {
    if (arg0->unk5E == 0) {
        arg0->unk29 = arg0->unk29 + 1;
    }
}

void func_801A9454(s32 a) {
    extern u8 D_801A9A00[];
    func_800B2FF8(D_801A9A00, a + 0x62);
    *(u8 *)(a + 0x29) += 1;
}

typedef struct {
    u8 pad[0x29];
    u8 unk29;
    u8 pad2[0x38];
    u8 unk62;
} UnkStruct62;

void func_801A9498(UnkStruct62 *arg0) {
    if (arg0->unk62 != 0) {
        arg0->unk29 = arg0->unk29 + 1;
    }
}

void func_801A94C0(UnkStruct29b *arg0) {
    arg0->unk26 |= 1;
    arg0->unk29 = arg0->unk29 + 1;
}

void func_801A94DC(void) {
}

extern char func_801A9310__t801A9780[] __asm__("func_801A9310");
extern char func_801A9324__t801A9780[] __asm__("func_801A9324");
extern char func_801A9338__t801A9780[] __asm__("func_801A9338");
extern char func_801A9360__t801A9780[] __asm__("func_801A9360");
extern char func_801A93B8__t801A9780[] __asm__("func_801A93B8");
extern char func_801A9418__t801A9780[] __asm__("func_801A9418");
extern char func_801A942C__t801A9780[] __asm__("func_801A942C");
extern char func_801A9454__t801A9780[] __asm__("func_801A9454");
extern char func_801A9498__t801A9780[] __asm__("func_801A9498");
extern char func_801A94C0__t801A9780[] __asm__("func_801A94C0");
extern char func_801A94DC__t801A9780[] __asm__("func_801A94DC");
void *const D_801A9780__tbl[] __asm__("D_801A9780") = {
    &func_801A9310__t801A9780, &func_801A9324__t801A9780, &func_801A9338__t801A9780, &func_801A9360__t801A9780, &func_801A93B8__t801A9780, &func_801A9418__t801A9780, &func_801A942C__t801A9780, &func_801A9454__t801A9780, &func_801A9498__t801A9780, &func_801A94C0__t801A9780, &func_801A94DC__t801A9780,
};
__asm__("\t.section .text\n\t.globl func_801A94E4\n\tfunc_801A94E4:\n\t.word 0x27BDFFB8\n\t.word 0xAFB00040\n\t.word 0x00808021\n\t.word 0x27A70010\n\t.word 0x3C02801B\n\t.word 0x24469780\n\t.word 0x24C80020\n\t.word 0xAFBF0044\n\t.L801A9504:\n\t.word 0x8CC20000\n\t.word 0x8CC30004\n\t.word 0x8CC40008\n\t.word 0x8CC5000C\n\t.word 0xACE20000\n\t.word 0xACE30004\n\t.word 0xACE40008\n\t.word 0xACE5000C\n\t.word 0x24C60010\n\t.word 0x14C8FFF6\n\t.word 0x24E70010\n\t.word 0x8CC20000\n\t.word 0x8CC30004\n\t.word 0x8CC40008\n\t.word 0xACE20000\n\t.word 0xACE30004\n\t.word 0xACE40008\n\t.word 0x3C041F80\n\t.word 0x348402E0\n\t.word 0x3C02800F\n\t.word 0x244702C8\n\t.word 0x8CE30000\n\t.word 0x8CE50004\n\t.word 0x8CE60008\n\t.word 0xAC830000\n\t.word 0xAC850004\n\t.word 0xAC860008\n\t.word 0x8CE3000C\n\t.word 0x8CE50010\n\t.word 0x8CE60014\n\t.word 0xAC83000C\n\t.word 0xAC850010\n\t.word 0xAC860014\n\t.word 0x8CE30018\n\t.word 0x8CE5001C\n\t.word 0xAC830018\n\t.word 0xAC85001C\n\t.word 0x3C02801D\n\t.word 0xAC442CB0\n\t.word 0x9602005C\n\t.word 0x3C03801D\n\t.word 0x30420001\n\t.word 0x10400009\n\t.word 0xAC642CAC\n\t.word 0x3C02801D\n\t.word 0x8C4330AC\n\t.word 0x3C02801D\n\t.word 0xAC4330A4\n\t.word 0x3C02801D\n\t.word 0x8C4330B4\n\t.word 0x0806A57C\n\t.word 0x3C02801D\n\t.L801A95D4:\n\t.word 0x3C02801D\n\t.word 0x8C4330B0\n\t.word 0x3C02801D\n\t.word 0xAC4330A4\n\t.word 0x3C02801D\n\t.word 0x8C4330B8\n\t.word 0x3C02801D\n\t.L801A95F0:\n\t.word 0xAC4330A8\n\t.word 0x0C068553\n\t.word 0x02002021\n\t.word 0x92020029\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x03A21021\n\t.word 0x8C420010\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x02002021\n\t.word 0x3C04801D\n\t.word 0x248432FC\n\t.word 0x0C02CADA\n\t.word 0xA600005E\n\t.word 0x3C04801D\n\t.word 0x9603005E\n\t.word 0x24842DFC\n\t.word 0x00621821\n\t.word 0x0C02CADA\n\t.word 0xA603005E\n\t.word 0x3C04801D\n\t.word 0x9603005E\n\t.word 0x24843ACC\n\t.word 0x00621821\n\t.word 0x0C02CADA\n\t.word 0xA603005E\n\t.word 0x3C04801D\n\t.word 0x9603005E\n\t.word 0x248441AC\n\t.word 0x00621821\n\t.word 0x0C02CADA\n\t.word 0xA603005E\n\t.word 0x3C04801D\n\t.word 0x9603005E\n\t.word 0x2484308C\n\t.word 0x00621821\n\t.word 0x0C02CADA\n\t.word 0xA603005E\n\t.word 0x9603005E\n\t.word 0x9604005C\n\t.word 0x00621821\n\t.word 0x96020024\n\t.word 0xA603005E\n\t.word 0x96030026\n\t.word 0x24840001\n\t.word 0xA604005C\n\t.word 0x24420001\n\t.word 0x30630001\n\t.word 0x10600009\n\t.word 0xA6020024\n\t.word 0x92020028\n\t.word 0x00000000\n\t.word 0x14400006\n\t.word 0x00001021\n\t.word 0x0C068475\n\t.word 0x02002021\n\t.word 0x0806A5B8\n\t.word 0x24020002\n\t.L801A96DC:\n\t.word 0x00001021\n\t.L801A96E0:\n\t.word 0x8FBF0044\n\t.word 0x8FB00040\n\t.word 0x27BD0048\n\t.word 0x03E00008\n\t.word 0x00000000");
