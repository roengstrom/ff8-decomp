/**
 * @file effect_042.c
 * @brief Shoot
 */
#include "common.h"
#include "effect.h"
#include "psxsdk/libgte.h"
#include "psxsdk/libc.h"

extern void effectReleaseWait(EffectEntity *entity);

typedef long long s64;
typedef unsigned long long u64;
typedef float f32;
typedef double f64;


extern u8 D_801E9B90;

void func_801AD6C8(u8 *arg0, void *arg1, void *arg2, s16 arg3, s16 arg4, s16 arg5) {
    extern void *effectSpawnTask(void *, void *, s32, EffectEntity *);
    u8 *v = effectSpawnTask(&D_801E9B90, arg1, 0x118, (EffectEntity *)arg0);

    *(void **)(v + 0x74) = arg2;
    *(s32 *)(v + 0x78) = arg3;
    *(u16 *)(v + 0x80) = arg4;
    *(u16 *)(v + 0x82) = arg5;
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
    u8 pad58[8]; // frame space needed for the original stack layout
} Work;

extern MATRIX D_800F02C8;
extern void effectMatrixIdentity(u16 *);
extern void effectMatrixRotY(MATRIX *, s32);
extern void effectMatrixRotX(MATRIX *, s32);
extern void effectMatrixRotZ(MATRIX *, s32);
extern s32 effectPoseWalk(void *, void *, void *);
extern s32 func_801AC9A4;
extern s32 D_801DD040;

void func_801AD740(u8 *arg0) {
    Work sp10;

    effectMatrixIdentity((u16 *)&sp10);
    if (*(s16 *)(arg0 + 0x62) != 0) {
        effectMatrixRotY(&sp10.m, *(s16 *)(arg0 + 0x62));
    }
    if (*(s16 *)(arg0 + 0x60) != 0) {
        effectMatrixRotX(&sp10.m, *(s16 *)(arg0 + 0x60));
    }
    if (*(s16 *)(arg0 + 0x64) != 0) {
        effectMatrixRotZ(&sp10.m, *(s16 *)(arg0 + 0x64));
    }
    ScaleMatrix(&sp10.m, (VECTOR *)(arg0 + 0x50));
    sp10.m.t[0] = *(s16 *)(arg0 + 0x1C);
    sp10.m.t[1] = *(s16 *)(arg0 + 0x1E);
    sp10.m.t[2] = *(s16 *)(arg0 + 0x20);
    CompMatrix(&D_800F02C8, &sp10.m, &sp10.m);
    sp10.dispatch = &D_801DD040;
    sp10.unk54 = *(u16 *)(arg0 + 0x86);
    sp10.unk44 = *(s32 *)(arg0 + 0x7C);
    memcpy(&sp10.unk38, arg0 + 0x70, 4);
    sp10.unk4C = *(u16 *)(arg0 + 0x8C);
    sp10.unk4E = *(u16 *)(arg0 + 0x8E);
    sp10.unk50 = *(u16 *)(arg0 + 0x90);
    sp10.unk52 = *(u16 *)(arg0 + 0x92);
    sp10.unk56 = *(u16 *)(arg0 + 0x80);
    effectPoseWalk(arg0 + 0x94, &func_801AC9A4, &sp10);
}


s32 func_801AD864(u8 *arg0) {
    Work sp10;

    sp10.m = *(MATRIX *)(arg0 + 0x30);
    ScaleMatrix(&sp10.m, (VECTOR *)(arg0 + 0x50));
    sp10.m.t[0] = *(s16 *)(arg0 + 0x1C);
    sp10.m.t[1] = *(s16 *)(arg0 + 0x1E);
    sp10.m.t[2] = *(s16 *)(arg0 + 0x20);
    CompMatrix(&D_800F02C8, &sp10.m, &sp10.m);
    sp10.dispatch = &D_801DD040;
    sp10.unk54 = *(u16 *)(arg0 + 0x86);
    sp10.unk44 = *(s32 *)(arg0 + 0x7C);
    memcpy(&sp10.unk38, arg0 + 0x70, 4);
    sp10.unk4C = *(u16 *)(arg0 + 0x8C);
    sp10.unk4E = *(u16 *)(arg0 + 0x8E);
    sp10.unk50 = *(u16 *)(arg0 + 0x90);
    sp10.unk52 = *(u16 *)(arg0 + 0x92);
    sp10.unk56 = *(u16 *)(arg0 + 0x80);
    effectPoseWalk(arg0 + 0x94, &func_801AC9A4, &sp10);
}

void func_801AD984(u8 *arg0) {
    Work sp10;

    effectMatrixIdentity((u16 *)&sp10);
    sp10.m.t[0] = *(s16 *)(arg0 + 0x1C);
    sp10.m.t[1] = *(s16 *)(arg0 + 0x1E);
    sp10.m.t[2] = *(s16 *)(arg0 + 0x20);
    sp10.dispatch = &D_801DD040;
    effectPoseWalk(arg0 + 0x94, &func_801AC9A4, &sp10);
}

extern u8 D_801E9BC0[];
extern void effectPoseInit(s32, s32, s32);

void func_801AD9E8(u8 *arg0) {
    Work sp10;
    u8 *d = D_801E9BC0;

    switch (*(s16 *)(d + 0xDE)) {
    case 0:
        break;
    case 1:
        effectPoseInit(*(s32 *)(arg0 + 0x74), (s32)(arg0 + 0x94), *(s32 *)(arg0 + 0x78));
        *(s16 *)(d + 0xDE) = 2;
        break;
    case 3:
        *(u16 *)(arg0 + 0x26) |= 1;
        arg0[0x29]++;
        break;
    }
    if (*(s16 *)(d + 0xDE) == 2) {
        memcpy(arg0 + 0x1C, d + 0x7C, 8);
        effectMatrixIdentity((u16 *)&sp10);
        sp10.m.t[0] = *(s16 *)(arg0 + 0x1C);
        sp10.m.t[1] = *(s16 *)(arg0 + 0x1E);
        sp10.m.t[2] = *(s16 *)(arg0 + 0x20);
        if (*(s16 *)(d + 0xA4) != 0) {
            effectMatrixRotX(&sp10.m, *(s16 *)(d + 0xA4));
        }
        if (*(s16 *)(d + 0xA8) != 0) {
            effectMatrixRotZ(&sp10.m, *(s16 *)(d + 0xA8));
        }
        CompMatrix(&D_800F02C8, &sp10.m, &sp10.m);
        sp10.dispatch = &D_801DD040;
        if (effectPoseWalk(arg0 + 0x94, &func_801AC9A4, &sp10) == 0) {
            *(s16 *)(d + 0xDE) = 0;
        }
    }
}

void func_801ADB40(void) {
}

s32 func_801ADB48(EffectEntity *entity) {
    EffectHandler handlers[2] = { (EffectHandler)func_801AD9E8, (EffectHandler)func_801ADB40 };

    handlers[entity->pc](entity);
    entity->unk024++;
    if (entity->flags & EFFECT_FLAG_STOP) {
        if (entity->wait != 0) {
            return 0;
        }
        effectReleaseWait(entity);
        return 2;
    }
    return 0;
}

typedef struct {
    u8 pad[0x26];
    u16 unk26;
    u8 pad2[1];
    u8 unk29;
} UnkStruct29b;

void func_801ADBE0(UnkStruct29b *arg0) {
    arg0->unk26 |= 1;
    arg0->unk29 = arg0->unk29 + 1;
}

void func_801ADBFC(void) {
}

s32 func_801ADC04(EffectEntity *entity) {
    EffectHandler handlers[2] = { (EffectHandler)func_801ADBE0, (EffectHandler)func_801ADBFC };

    handlers[entity->pc](entity);
    entity->unk024++;
    if (entity->flags & EFFECT_FLAG_STOP) {
        if (entity->wait != 0) {
            return 0;
        }
        effectReleaseWait(entity);
        return 2;
    }
    return 0;
}

void func_801ADC9C(s32 a) {
    extern void effectPoseInit(s32, s32, s32);
    effectPoseInit(*(s32 *)(a + 0x74), a + 0x94, *(s32 *)(a + 0x78));
    *(u8 *)(a + 0x29) += 1;
}

void func_801ADCE0(UnkStruct29b *arg0) {
    Work sp10;

    CompMatrix(&D_800F02C8, (MATRIX *)((u8 *)arg0 + 0x30), &sp10.m);
    sp10.dispatch = &D_801DD040;
    if (effectPoseWalk((u8 *)arg0 + 0x94, &func_801AC9A4, &sp10) == 0) {
        arg0->unk26 |= 1;
        arg0->unk29++;
    }
}

void func_801ADD58(void) {
}

s32 func_801ADD60(EffectEntity *entity) {
    typedef void (*Handler)(EffectEntity *);
    typedef struct { Handler f0, f1, f2; } HandlerTable;
    extern HandlerTable D_801AE560;
    HandlerTable t = D_801AE560;

    ((Handler *)&t)[entity->pc](entity);
    entity->unk024++;
    if (entity->flags & EFFECT_FLAG_STOP) {
        if (entity->wait != 0) {
            return 0;
        }
        effectReleaseWait(entity);
        return 2;
    }
    return 0;
}

void func_801ADE00(u8 *arg0) {
    extern u8 D_801AEF64[];
    extern u8 D_801B07F4[];
    extern u8 D_801B1BA0[];
    extern u8 D_801E2300[];
    extern void func_801A94D8(void);
    extern void func_801AC544(void);
    extern void func_801AD6C8(u8 *, void *, void *, s16, s16, s16);
    extern void effectStartChildScript(u8 *, void *, void *, s16, s16, s16);
    extern void effectSpawnTask(void *, void *, s32, u8 *);

    func_801AD6C8(arg0, &func_801ADB48, D_801AEF64, 0x54, 0, 0);
    func_801AD6C8(arg0, &func_801ADC04, D_801B07F4, 0x84, 1, 0);
    effectStartChildScript(arg0, &func_801A94D8, D_801B1BA0, 0xF, 0x2D, 0);
    effectSpawnTask(D_801E2300, &func_801AC544, 0x1FC, arg0);
    arg0[0x29] = (u8)(arg0[0x29] + 1);
}

void func_801ADEC0(u8 *arg0) {
    if (*(s16 *)(arg0 + 0x24) == 0x7D) {
        *(u8 *)(*(u8 **)(arg0 + 0x10) + 0x63) = 0;
        arg0[0x29]++;
    }
}

void func_801ADEF4(EffectEntity *arg0) {
    s32 i;

    if (arg0->unk024 >= 125) {
        for (i = 0; i < arg0->animSet->anims[arg0->unk02A].unk010; i++) {
            func_800BFE1C(&arg0->animSet->anims[arg0->unk02A].parts[i]);
        }
        arg0->flags |= EFFECT_FLAG_STOP;
        arg0->pc++;
    }
}

void func_801ADFD8(void) {
}

typedef void (*OpFn_801ADFE0)(u8 *);
typedef struct { OpFn_801ADFE0 f0, f1, f2, f3; } OpTable_801ADFE0;
extern OpTable_801ADFE0 D_801AE56C;
extern u8 D_801AE5A8[];

s32 func_801ADFE0(u8 *arg0) {
    OpTable_801ADFE0 t = D_801AE56C;

    effectCacheSlotAnchors((EffectEntity *)arg0);
    effectUpdateModelBounds((EffectEntity *)arg0);
    ((OpFn_801ADFE0 *)&t)[arg0[0x29]](arg0);
    if (*(s16 *)(arg0 + 0x24) == 0x11) {
        func_800C4764(D_801AE5A8, 0, 0x80);
    }
    (*(u16 *)(arg0 + 0x24))++;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (arg0[0x28] == 0) {
            effectReleaseWait((EffectEntity *)arg0);
            return 2;
        }
    }
    return 0;
}

typedef struct {
    u8 pad[0x29];
    u8 unk29;
} UnkStruct29;

void func_801AE0BC(UnkStruct29 *arg0) {
    arg0->unk29 = arg0->unk29 + 1;
}

void func_801AE0D0(UnkStruct29 *arg0) {
    arg0->unk29 = arg0->unk29 + 1;
}

__asm__(".globl arena_ae0e4\narena_ae0e4 = 0x801DC5B0");
__asm__(".globl emitterBank_ae0e4\nemitterBank_ae0e4 = 0x801DC5B4");
__asm__(".globl particleBank_ae0e4\nparticleBank_ae0e4 = 0x801DC5B8");
extern u8 *arena__ae0e4 __asm__("arena_ae0e4");
extern u8 *emitterBank__ae0e4 __asm__("emitterBank_ae0e4");
extern u8 *particleBank__ae0e4 __asm__("particleBank_ae0e4");
extern void effectBanksClear(void);

void func_801AE0E4(EffectEntity *entity) {
    if (entity->wait == 0) {
        emitterBank__ae0e4 = arena__ae0e4;
        arena__ae0e4 += 0x438;
        particleBank__ae0e4 = arena__ae0e4;
        arena__ae0e4 += 0x4EC0;
        effectBanksClear();
        entity->pc++;
    }
}

extern s32 D_801DD030__b3alias __asm__("D_801DD030");
extern s32 func_801ADFE0__b3alias __asm__("func_801ADFE0");
extern s32 effectSpawnTask(s32 *, s32 *, s32, void *);

void func_801AE150(u8 *arg0) {
    arg0[0x63] = 1;
    effectSpawnTask(&D_801DD030__b3alias, &func_801ADFE0__b3alias, 0x58, arg0);
    arg0[0x29]++;
}


static void func_801AE1A8(EffectEntity *entity) {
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

void func_801AE208(UnkStruct29 *arg0) {
    arg0->unk29 = arg0->unk29 + 1;
}

typedef struct {
    u8 pad[0x29];
    u8 unk29;
    u8 pad2[0x34];
    s16 unk5E;
} UnkStruct5E;

void func_801AE21C(UnkStruct5E *arg0) {
    if (arg0->unk5E == 0) {
        arg0->unk29 = arg0->unk29 + 1;
    }
}

void func_801AE244(UnkStruct29 *arg0) {
    arg0->unk29 = arg0->unk29 + 1;
}

void func_801AE258(UnkStruct29 *arg0) {
    arg0->unk29 = arg0->unk29 + 1;
}

void func_801AE26C(UnkStruct29b *arg0) {
    arg0->unk26 |= 1;
    arg0->unk29 = arg0->unk29 + 1;
}

void func_801AE288(void) {
}

#define EFFECT_SCRATCHPAD ((MATRIX *)0x1F8002E0)

extern u8 *g_effectStackTop;
extern void *g_effectStackBase;
extern void *g_effectPrimCursor;
extern void *D_801DCDD4__b42 __asm__("D_801DCDD4");
extern void *D_801DCDD8__b42 __asm__("D_801DCDD8");
extern void *D_801DCDE0__b42 __asm__("D_801DCDE0");
extern void *D_801DCDDC__b42 __asm__("D_801DCDDC");
extern void *D_801DCDE4__b42 __asm__("D_801DCDE4");
extern s16 g_effectParticleTotal;
extern s16 g_effectLiveTotal;
extern s32 g_effectChildPool;
extern s32 D_801E2300__b42 __asm__("D_801E2300");
typedef struct { EffectHandler handlers[11]; } func_801AE290_table;
extern func_801AE290_table func_801AE290_tbl __asm__("D_801AE57C");
extern void effectCacheAnimSlotAnchors(EffectEntity *entity);

s32 func_801AE290(EffectEntity *entity) {
    func_801AE290_table table = func_801AE290_tbl;
    MATRIX *view = EFFECT_SCRATCHPAD;

    *view = D_800F02C8;
    g_effectStackTop = (u8 *)view;
    g_effectStackBase = view;
    if (entity->unk05C & 1) {
        g_effectPrimCursor = D_801DCDD8__b42;
        D_801DCDD4__b42 = D_801DCDE0__b42;
    } else {
        g_effectPrimCursor = D_801DCDDC__b42;
        D_801DCDD4__b42 = D_801DCDE4__b42;
    }
    effectCacheAnimSlotAnchors(entity);
    table.handlers[entity->pc](entity);
    g_effectParticleTotal = 0;
    entity->unk05E = 0;
    g_effectLiveTotal = 0;
    entity->unk05E += func_800B2B68(&D_801DD030__b3alias);
    entity->unk05E += func_800B2B68(&g_effectChildPool);
    entity->unk05E += func_800B2B68(&D_801E2300__b42);
    entity->unk05E += func_800B2B68(&D_801E9B90);
    entity->unk05C++;
    entity->unk024++;
    if (entity->flags & EFFECT_FLAG_STOP) {
        if (entity->wait == 0) {
            effectReleaseWait(entity);
            return 2;
        }
    }
    return 0;
}
