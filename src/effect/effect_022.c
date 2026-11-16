/**
 * @file effect_022.c
 * @brief Bio
 */
#include "common.h"
#include "battle.h"
#include "effect.h"
#include "battle/bc_object8.h"
#include "battle/bc_object11.h"
#include "battle/bc_object12.h"
#include "battle/bc_object13.h"
#include "effect/lib/common.h"
#include "effect/lib/entity.h"
#include "effect/lib/scatter.h"
#include "effect/lib/step.h"
#include "effect/lib/tint.h"
#include "effect/effect_022_0D00.h"
#include "effect/effect_022.h"

extern u8 D_801A9CA8[];
extern u8 D_801A9E1C[];
extern u8 D_801A8F80[];
extern u8 D_801AD3C4[];
extern u8 D_801AC818[];
extern u8 D_801AD3A8[];
extern u8 *D_801A9944[];
extern u8 D_801A90C4[];
extern u8 D_801AE264[];
extern u8 D_801B328C[];
extern u8 D_801B412C[];
extern s32 D_801BA9DC[];
extern u8 D_801E3D38[];
extern u8 D_801A9950[];
extern u8 D_801A9AFC[];
extern u8 D_801AA234[];
extern u8 D_801AA0D4[];

void func_801A568C(EffectEntity *arg0, s16 x);

static void func_801A74CC(EffectEntity *arg0);
static void func_801A764C(EffectEntity *arg0);
static void func_801A77C8(EffectEntity *arg0);
static void func_801A7870(EffectEntity *arg0);
static s32 func_801A7878(EffectEntity *arg0);
static void func_801A7DA8(EffectEntity *arg0);
static void func_801A7F90(EffectEntity *arg0);
static void func_801A82A8(EffectEntity *arg0);
static s32 func_801A82B0(EffectEntity *arg0);
static void func_801A8750(EffectEntity *arg0);
static void func_801A87B8(EffectEntity *arg0);
static void func_801A8820(EffectEntity *arg0);
static void func_801A8888(EffectEntity *arg0);
static void func_801A8A50(EffectEntity *arg0);
static void func_801A8CEC(EffectEntity *arg0);

INCLUDE_ASM("asm/ovl/effect_022/nonmatchings/effect_022", func_801A568C);

INCLUDE_ASM("asm/ovl/effect_022/nonmatchings/effect_022", func_801A5724);

INCLUDE_ASM("asm/ovl/effect_022/nonmatchings/effect_022", func_801A5820);

/**
 * @brief Initialise the stripe renderer and hand off to the tint renderer.
 */
void func_801A5A40(EffectEntity *arg0) {
    EffectModel *model;
    u16 top;
    s32 rate;

    model = arg0->unk014;
    arg0->pos = model->unk078;
    top = model->unk082;
    *(s32 *)&arg0->unk06C = (s32)D_801AD3C4;
    arg0->unk04C = (BattleSpriteAnim *)D_801AE264;
    arg0->unk084 = 0x400;
    arg0->unk070 = (BattleSpriteAnim *)D_801B328C;
    arg0->unk050 = 0;
    ((s16 *)&arg0->unk040)[3] = top;
    rate = model->unk086;
    ((s32 *)&arg0->unk030)[2] = rate;
    ((s32 *)&arg0->unk030)[1] = rate;
    ((s32 *)&arg0->unk030)[0] = rate;
    func_801A5528(*(s32 *)&arg0->unk06C, arg0->unk070, arg0->unk04C, arg0->unk084);
    if (model->unk088 == 1) {
        func_801A4F6C(arg0);
    } else {
        func_801A4C7C(arg0);
    }
    arg0->pc++;
}

/**
 * @brief Animate the stripe scale and advance to the next renderer step.
 */
void func_801A5B2C(EffectEntity *arg0) {
    EffectModel *model;

    model = arg0->unk014;
    arg0->unk084 += 0x400;
    if (arg0->unk084 >= 0x1000) {
        arg0->unk074 = 4;
        arg0->unk04C = (BattleSpriteAnim *)D_801B412C;
        arg0->unk076 = 0;
        *(s32 *)&arg0->unk06C = D_801BA9DC[arg0->unk074];
        arg0->unk070 = (BattleSpriteAnim *)D_801BA9DC[arg0->unk076];
        arg0->unk084 = 0;
        arg0->pc++;
    }
    func_801A5528(*(s32 *)&arg0->unk06C, arg0->unk070, arg0->unk04C, arg0->unk084);
    if (model->unk088 == 1) {
        func_801A4F6C(arg0);
    } else {
        func_801A4C7C(arg0);
    }
}

/**
 * @brief Cycle the stripe frame, then spawn the tint task after five cycles.
 */
void func_801A5C14(EffectEntity *arg0) {
    EffectModel *model;
    EffectEntity *child;
    u16 next;
    s32 r;

    model = arg0->unk014;
    arg0->unk084 += 0x400;
    if (arg0->unk084 >= 0x1000) {
        arg0->unk074 = arg0->unk076;
        r = rand();
        next = arg0->unk076 + 1;
        arg0->unk076 = next + r % 3;
        while (arg0->unk076 >= 4) {
            arg0->unk076 -= 4;
        }
        *(s32 *)&arg0->unk06C = D_801BA9DC[arg0->unk074];
        arg0->unk070 = (BattleSpriteAnim *)D_801BA9DC[arg0->unk076];
        arg0->unk084 = 0;
        arg0->unk08A++;
    }
    func_801A5528(*(s32 *)&arg0->unk06C, arg0->unk070, arg0->unk04C, arg0->unk084);
    if (model->unk088 == 1) {
        func_801A4F6C(arg0);
    } else {
        func_801A4C7C(arg0);
    }
    if (arg0->unk08A >= 5) {
        func_801A5820(arg0, 0);
        model->unk080 = 1;
        child = effectSpawnTask(&D_801ED308, (void *)effectTintPlay, 0x3C, arg0);
        *(s32 *)&child->unk030 = (s32)D_801E3D38;
        arg0->pc++;
    }
}

/**
 * @brief Call func_801A5820 with mode 1, then advance the script pc.
 */
void func_801A5DB8(EffectEntity *arg0) {
    func_801A5820(arg0, 1);
    arg0->pc++;
}

/**
 * @brief Call func_801A5820 with mode 2, then advance the script pc.
 */
void func_801A5DF4(EffectEntity *arg0) {
    func_801A5820(arg0, 2);
    arg0->pc++;
}

/**
 * @brief Set effect flag bit 0 and advance the script program counter.
 */
void func_801A5E30(EffectEntity *arg0) {
    arg0->flags |= 1;
    arg0->pc++;
}

void func_801A5E4C(void) {
}

INCLUDE_ASM("asm/ovl/effect_022/nonmatchings/effect_022", func_801A5E54);

INCLUDE_ASM("asm/ovl/effect_022/nonmatchings/effect_022", func_801A60B8);

INCLUDE_ASM("asm/ovl/effect_022/nonmatchings/effect_022", func_801A6234);

/**
 * @brief Advance the stripe frame and retarget its two table entries.
 */
void func_801A66D4(EffectEntity *arg0) {
    EffectModel *model;
    u16 old;

    old = arg0->unk084;
    arg0->unk084 += 0x800;
    if (arg0->unk084 >= 0x1001) {
        arg0->unk084 = old - 0x800;
        arg0->unk074++;
        arg0->unk076++;
        if (arg0->unk074 >= 4) {
            model = arg0->unk014;
            arg0->unk04C = (BattleSpriteAnim *)D_801AC818;
            arg0->unk074 = 5;
            arg0->unk076 = 6;
            arg0->unk090 = 0x1E - model->unk024;
            arg0->unk082 = (arg0->unk078 - model->unk082) & 0xFFF;
            arg0->unk096 = arg0->unk030.vx - model->unk086;
            if (arg0->unk082 >= 0x800) {
                arg0->unk082 -= 0x1000;
            }
            arg0->unk094 = 1;
            arg0->pc++;
        }
        *(s32 *)&arg0->unk06C = ((s32 *)D_801AD3A8)[arg0->unk074];
        arg0->unk070 = (BattleSpriteAnim *)((s32 *)D_801AD3A8)[arg0->unk076];
    }
}

INCLUDE_ASM("asm/ovl/effect_022/nonmatchings/effect_022", func_801A67E8);
INCLUDE_ASM("asm/ovl/effect_022/nonmatchings/effect_022", func_801A6934);
/**
 * @brief If the model's unk024 is at least 0x1E, set flag bit 0 and advance pc.
 */
void func_801A6A7C(EffectEntity *arg0) {
    if (arg0->unk014->unk024 >= 0x1E) {
        arg0->flags |= 1;
        arg0->pc++;
    }
}

void func_801A6AB8(void) {
}

/**
 * @brief Dispatch the multi-step handler, update its model, and report disposition.
 */
s32 func_801A6AC0(EffectEntity *arg0) {
    EffectHandler handlers[6] = {
        func_801A6234,
        func_801A66D4,
        func_801A67E8,
        func_801A6934,
        func_801A6A7C,
        (EffectHandler)func_801A6AB8,
    };

    handlers[arg0->pc](arg0);
    func_801A60B8(arg0);
    func_801A5528(*(s32 *)&arg0->unk06C, arg0->unk070, arg0->unk04C, arg0->unk084);
    if (arg0->unk094 == 0) {
        func_801A4C7C(arg0);
    } else {
        func_801A4F6C(arg0);
    }
    arg0->unk024++;
    if ((arg0->flags & 1) && arg0->wait == 0) {
        effectReleaseWait(arg0);
        return 2;
    }
    return 0;
}

/**
 * @brief Seed three position words from a random fraction of the model rate.
 */
void func_801A6BC0(EffectEntity *arg0) {
    EffectModel *model;
    s32 value;

    model = arg0->unk014;
    value = model->unk086 * ((rand() & 7) + 1) / 8;
    ((s32 *)&arg0->unk030)[2] = value;
    ((s32 *)&arg0->unk030)[1] = value;
    ((s32 *)&arg0->unk030)[0] = value;
    arg0->unk04C = (BattleSpriteAnim *)D_801AA0D4;
    arg0->unk052 = 0xC;
    arg0->pc++;
}

/**
 * @brief Integrate velocity with gravity, advance position, and advance pc on
 * completion.
 */
void func_801A6C48(EffectEntity *arg0) {
    arg0->unk058 += ((SVECTOR *)arg0->unk060)->vx;
    arg0->unk05A += ((SVECTOR *)arg0->unk060)->vy;
    arg0->unk05C += ((SVECTOR *)arg0->unk060)->vz;
    arg0->unk05A -= 6;
    arg0->pos.vx += arg0->unk058;
    arg0->pos.vy += arg0->unk05A;
    arg0->pos.vz += arg0->unk05C;
    if (effectStepCounter(arg0) != 0) {
        arg0->flags |= 1;
        arg0->pc++;
    }
}

void func_801A6CFC(void) {
}

/**
 * @brief Run one of three position handlers, release on completion, and return
 * the effect slot's disposition.
 */
s32 func_801A6D04(EffectEntity *arg0) {
    EffectHandler handlers[3] = {
        func_801A6BC0,
        func_801A6C48,
        (EffectHandler)func_801A6CFC,
    };

    handlers[arg0->pc](arg0);
    if (arg0->pos.vy > 0) {
        arg0->flags |= 0x5;
    }
    func_801A568C(arg0, arg0->unk030.vx);
    arg0->unk024++;
    if ((arg0->flags & 1) && arg0->wait == 0) {
        effectReleaseWait(arg0);
        return 2;
    }
    return 0;
}

/**
 * @brief Select a sprite table, seed its timing fields, and advance pc.
 */
void func_801A6DD0(EffectEntity *arg0) {
    if (arg0->unk068 == 0) {
        arg0->unk04C = (BattleSpriteAnim *)D_801A9950;
    } else {
        arg0->unk04C = (BattleSpriteAnim *)D_801A9AFC;
    }
    arg0->unk052 = 0xF;
    arg0->unk05A = -0x40;
    arg0->unk06A = rand() & 0xFFF;
    arg0->unk06C = (rand() & 0x80) + 0x1C0;
    arg0->pc++;
}

/**
 * @brief Orbit the position by the sine/cosine of the accumulated angle.
 */
void func_801A6E50(EffectEntity *arg0) {
    arg0->unk06A = (arg0->unk06A + arg0->unk06C) & 0xFFF;
    arg0->unk058 = rsin(arg0->unk06A) / 128;
    arg0->unk05C = rcos(arg0->unk06A) / 128;
    arg0->pos.vx += arg0->unk058;
    arg0->pos.vy += arg0->unk05A;
    arg0->pos.vz += arg0->unk05C;
    if (effectStepCounter(arg0) != 0) {
        arg0->flags |= 1;
        arg0->pc++;
    }
}

void func_801A6F18(void) {
}

/**
 * @brief Dispatch the sprite handler, update position, and report disposition.
 */
s32 func_801A6F20(EffectEntity *arg0) {
    EffectHandler handlers[3] = {
        func_801A6DD0,
        func_801A6E50,
        (EffectHandler)func_801A6F18,
    };

    handlers[arg0->pc](arg0);
    func_801A568C(arg0, arg0->unk030.vx);
    arg0->unk024++;
    if ((arg0->flags & 1) && arg0->wait == 0) {
        effectReleaseWait(arg0);
        return 2;
    }
    return 0;
}

/**
 * @brief Select a battle sprite table based on unk068 and initialize fields.
 */
void func_801A6FCC(EffectEntity *arg0) {
    arg0->unk040.vx = 0x400;
    if (arg0->unk068 == 0) {
        arg0->unk04C = (BattleSpriteAnim *)D_801A9CA8;
    } else {
        arg0->unk04C = (BattleSpriteAnim *)D_801A9E1C;
    }
    arg0->unk052 = 0xC;
    arg0->pc++;
}

/**
 * @brief Spawn and initialize a child effect task, then advance pc.
 */
void func_801A700C(EffectEntity *arg0) {
    typedef struct { s32 w[4]; } PosCopy;
    EffectEntity *child;
    PosCopy *dst;

    if (effectStepCounter(arg0) != 0) {
        child = effectSpawnTask(&D_801EC688, func_801A6F20, 0x70, arg0);
        child->unk068 = arg0->unk068;
        dst = (PosCopy *)&child->unk030;
        *dst = *(PosCopy *)&arg0->unk030;
        arg0->flags |= 1;
        arg0->pc++;
    }
}

void func_801A7098(void) {
}

/**
 * @brief Dispatch the scatter handler, update the entity, and report disposition.
 */
s32 func_801A70A0(EffectEntity *arg0) {
    EffectHandler handlers[3] = {
        func_801A6FCC,
        func_801A700C,
        (EffectHandler)func_801A7098,
    };

    handlers[arg0->pc](arg0);
    func_801A5724(arg0);
    arg0->unk024++;
    if ((arg0->flags & 1) && arg0->wait == 0) {
        effectReleaseWait(arg0);
        return 2;
    }
    return 0;
}

/**
 * @brief Copy the model position, scatter by its animation rate, and advance pc.
 */
void func_801A7148(EffectEntity *arg0) {
    EffectModel *model;

    model = arg0->unk014;
    arg0->pos = model->unk078;
    effectScatter(arg0, model->unk086 * 3 * 256 / 4096);
    arg0->unk04C = (BattleSpriteAnim *)D_801AA234;
    arg0->unk052 = 0xF;
    arg0->pc++;
}

/**
 * @brief Set flag bit 0 and advance pc when effectStepCounter succeeds.
 */
void func_801A71DC(EffectEntity *arg0) {
    if (effectStepCounter(arg0) != 0) {
        arg0->flags |= 1;
        arg0->pc++;
    }
}

void func_801A7224(void) {
}

/**
 * @brief Dispatch the trail handler, update position, and report disposition.
 */
s32 func_801A722C(EffectEntity *arg0) {
    EffectHandler handlers[3] = {
        func_801A7148,
        func_801A71DC,
        (EffectHandler)func_801A7224,
    };

    handlers[arg0->pc](arg0);
    if (arg0->pos.vy > 0) {
        arg0->flags |= 0x5;
    }
    func_801A568C(arg0, arg0->unk030.vx);
    arg0->unk024++;
    if ((arg0->flags & 1) && arg0->wait == 0) {
        effectReleaseWait(arg0);
        return 2;
    }
    return 0;
}

INCLUDE_ASM("asm/ovl/effect_022/nonmatchings/effect_022", func_801A72F8);
static void func_801A74CC(EffectEntity *arg0) {
    // 0x60..0x65 holds an SVECTOR on this path, overlaying unk060 and unk063.
    arg0->unk058 += ((SVECTOR *)arg0->unk060)->vx;
    arg0->unk05A += ((SVECTOR *)arg0->unk060)->vy;
    arg0->unk05C += ((SVECTOR *)arg0->unk060)->vz;
    arg0->pos.vx += arg0->unk058;
    arg0->pos.vy += arg0->unk05A;
    arg0->pos.vz += arg0->unk05C;
    if (effectStepCounter(arg0)) {
        arg0->flags |= EFFECT_FLAG_STOP;
        arg0->pc++;
    }
}

void func_801A7578(void) {
}

/**
 * @brief Dispatch the burst handler, update position, and report disposition.
 */
s32 func_801A7580(EffectEntity *arg0) {
    EffectHandler handlers[3] = {
        func_801A72F8,
        func_801A74CC,
        (EffectHandler)func_801A7578,
    };

    handlers[arg0->pc](arg0);
    if (arg0->pos.vy > 0) {
        arg0->flags |= 0x5;
    }
    func_801A568C(arg0, arg0->unk030.vx);
    arg0->unk024++;
    if ((arg0->flags & 1) && arg0->wait == 0) {
        effectReleaseWait(arg0);
        return 2;
    }
    return 0;
}

static void func_801A764C(EffectEntity *arg0) {
    BattleEffectSlot *slot = &D_800EF2D0[arg0->unk02D];

    func_801A1508(&D_801F3118, &D_801F3108, &D_801ED318, &D_801ED348, slot, arg0->unk02D);
    arg0->flags |= EFFECT_FLAG_UNK08;
    slot->flags |= BATTLE_SLOT_FLAG_UNK04;
    arg0->pc++;
}

/**
 * @brief Ramp two render fields and advance pc when the second clamps.
 */
void func_801A76FC(EffectEntity *arg0) {
    D_801F3118.unk0F2 += 0x40;
    if (D_801F3118.unk0F2 > 0x300) {
        D_801F3118.unk0F2 = 0x300;
    }
    D_801F3118.unk0CE += 0x200;
    if (D_801F3118.unk0CE >= 0x1000) {
        D_801F3118.unk0CE = 0x1000;
        arg0->pc++;
    }
}

/**
 * @brief Ramp unk0F2 and advance pc once unk024 reaches 0x1A.
 */
void func_801A776C(EffectEntity *arg0) {
    D_801F3118.unk0F2 += 0x40;
    if (D_801F3118.unk0F2 > 0x300) {
        D_801F3118.unk0F2 = 0x300;
    }
    if (arg0->unk024 >= 0x1A) {
        arg0->pc++;
    }
}

static void func_801A77C8(EffectEntity *arg0) {
    BattleEffectSlot *slot;
    EffectModel *model;

    D_801F3118.unk0F2 -= 64;
    if (D_801F3118.unk0F2 < 0) {
        D_801F3118.unk0F2 = 0;
    }
    D_801F3118.unk0CE -= 256;
    if (D_801F3118.unk0CE <= 0) {
        arg0->flags &= ~EFFECT_FLAG_UNK08;
        slot = &D_800EF2D0[arg0->unk02D];
        model = arg0->unk010;
        slot->flags &= ~BATTLE_SLOT_FLAG_UNK04;
        model->unk063 = 0;
        arg0->flags |= EFFECT_FLAG_STOP;
        arg0->pc++;
    }
}

static void func_801A7870(EffectEntity *arg0) {
}

static s32 func_801A7878(EffectEntity *arg0) {
    EffectHandler handlers[5] = {
        func_801A764C, func_801A76FC, func_801A776C, func_801A77C8,
        func_801A7870
    };
    EffectRender *render = &D_801F3118;

    handlers[arg0->pc](arg0);
    render->unk0CC = (render->unk0CC + 160) & 0xFFF;
    if (arg0->flags & EFFECT_FLAG_UNK08) {
        func_801A1E00(render);
    }
    arg0->unk024++;
    if (arg0->flags & EFFECT_FLAG_STOP) {
        if (arg0->wait != 0) {
            return 0;
        }
        effectReleaseWait(arg0);
        return 2;
    }
    return 0;
}

/**
 * @brief Copy the model's unk078 vector into pos and advance pc.
 */
void func_801A7964(EffectEntity *arg0) {
    arg0->pos = arg0->unk014->unk078;
    arg0->pc++;
}

INCLUDE_ASM("asm/ovl/effect_022/nonmatchings/effect_022", func_801A79A0);

void func_801A7CC4(void) {
}

/**
 * @brief Dispatch the trail handler and report the effect slot's disposition.
 */
s32 func_801A7CCC(EffectEntity *arg0) {
    EffectHandler handlers[3] = {
        func_801A7964,
        func_801A79A0,
        (EffectHandler)func_801A7CC4,
    };

    handlers[arg0->pc](arg0);
    arg0->unk024++;
    if ((arg0->flags & 1) && arg0->wait == 0) {
        effectReleaseWait(arg0);
        return 2;
    }
    return 0;
}

/**
 * @brief Copy the model's unk078 vector into pos and advance pc.
 */
void func_801A7D6C(EffectEntity *arg0) {
    arg0->pos = arg0->unk014->unk078;
    arg0->pc++;
}

static void func_801A7DA8(EffectEntity *arg0) {
    func_801A722C_arg0 *child;
    EffectModel *model;
    s32 count;
    s32 i;

    if (arg0->unk024 < 25) {
        count = D_801E3D88[arg0->unk024];
        model = arg0->unk014;
        for (i = 0; i < count; i++) {
            child = effectSpawnTask(&D_801EC688, func_801A722C, 112, arg0);
            if (rand() & 0x1) {
                child->unk030.vx = child->unk030.vy = child->unk030.vz = model->unk086;
            } else {
                child->unk030.vx = child->unk030.vy = child->unk030.vz = model->unk086 / 2;
            }
        }
    } else {
        arg0->flags |= EFFECT_FLAG_STOP;
        arg0->pc++;
    }
}

void func_801A7EAC(void) {
}

/**
 * @brief Dispatch the spark handler and report the effect slot's disposition.
 */
s32 func_801A7EB4(EffectEntity *arg0) {
    EffectHandler handlers[3] = {
        func_801A7D6C,
        func_801A7DA8,
        (EffectHandler)func_801A7EAC,
    };

    handlers[arg0->pc](arg0);
    arg0->unk024++;
    if ((arg0->flags & 1) && arg0->wait == 0) {
        effectReleaseWait(arg0);
        return 2;
    }
    return 0;
}

/**
 * @brief Copy the model's unk078 vector into pos and advance pc.
 */
void func_801A7F54(EffectEntity *arg0) {
    arg0->pos = arg0->unk014->unk078;
    arg0->pc++;
}

static void func_801A7F90(EffectEntity *arg0) {
    func_801A722C_arg0 *child;
    EffectModel *model;
    s32 count;
    s32 i;

    if (arg0->unk024 < 21) {
        count = D_801E3DA8[arg0->unk024];
        model = arg0->unk014;
        for (i = 0; i < count; i++) {
            child = effectSpawnTask(&D_801EC688, func_801A7580, 112, arg0);
            if (rand() & 0x1) {
                child->unk030.vx = child->unk030.vy = child->unk030.vz = model->unk086;
            } else {
                child->unk030.vx = child->unk030.vy = child->unk030.vz = model->unk086 / 2;
            }
        }
    } else {
        arg0->flags |= EFFECT_FLAG_STOP;
        arg0->pc++;
    }
}

void func_801A8094(void) {
}

/**
 * @brief Dispatch the shell handler and report the effect slot's disposition.
 */
s32 func_801A809C(EffectEntity *arg0) {
    EffectHandler handlers[3] = {
        func_801A7F54,
        func_801A7F90,
        (EffectHandler)func_801A8094,
    };

    handlers[arg0->pc](arg0);
    arg0->unk024++;
    if ((arg0->flags & 1) && arg0->wait == 0) {
        effectReleaseWait(arg0);
        return 2;
    }
    return 0;
}

/**
 * @brief Clear pos.vx and the level/color fields of four battle tints.
 */
void func_801A813C(EffectEntity *arg0) {
    BattleTint *tint = D_800EF738;
    s32 i;

    arg0->pos.vx = 0;
    for (i = 0; i < 4; i++) {
        tint->level = 0;
        tint->b = 0;
        tint->g = 0;
        tint->r = 0;
        tint++;
    }
    arg0->pc++;
}

/**
 * @brief Raise pos.vx by 0x80, clamp at 0x400, and copy it to four tints.
 */
void func_801A8184(EffectEntity *arg0) {
    BattleTint *tint = D_800EF738;
    s32 i;

    arg0->pos.vx += 0x80;
    if (arg0->pos.vx >= 0x400) {
        arg0->pos.vx = 0x400;
        arg0->pc++;
    }
    for (i = 3; i >= 0; i--) {
        tint->level = arg0->pos.vx;
        tint++;
    }
}

/**
 * @brief If the model's unk080 is non-zero, clear pos.vy and advance pc.
 */
void func_801A81E0(EffectEntity *arg0) {
    if (arg0->unk014->unk080 != 0) {
        arg0->pos.vy = 0;
        arg0->pc++;
    }
}

/**
 * @brief Increment pos.vy; advance pc once it reaches 4.
 */
void func_801A8210(EffectEntity *arg0) {
    arg0->pos.vy++;
    if (arg0->pos.vy >= 4) {
        arg0->pc++;
    }
}

/**
 * @brief Lower pos.vx by 0x80, stop at zero, and copy it to four tints.
 */
void func_801A824C(EffectEntity *arg0) {
    BattleTint *tint = D_800EF738;
    s32 i;

    arg0->pos.vx -= 0x80;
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

static void func_801A82A8(EffectEntity *arg0) {
}

static s32 func_801A82B0(EffectEntity *arg0) {
    EffectHandler handlers[6] = {
        func_801A813C, func_801A8184, func_801A81E0, func_801A8210,
        func_801A824C, func_801A82A8
    };

    handlers[arg0->pc](arg0);
    arg0->unk024++;
    if (arg0->flags & EFFECT_FLAG_STOP) {
        if (arg0->wait != 0) {
            return 0;
        }
        effectReleaseWait(arg0);
        return 2;
    }
    return 0;
}

/**
 * @brief Clear unk030.vy, set unk030.vz to 1, and advance pc.
 */
void func_801A8368(EffectEntity *arg0) {
    arg0->unk030.vy = 0;
    arg0->unk030.vz = 1;
    arg0->pc++;
}

/**
 * @brief Advance the three-frame animation and draw it.
 */
void func_801A8384(EffectEntity *arg0) {
    EffectModel *model;

    model = arg0->unk014;
    ((s16 *)&arg0->unk030)[3] += 0x800;
    if (((s16 *)&arg0->unk030)[3] >= 0x1000) {
        ((s16 *)&arg0->unk030)[1] = ((s16 *)&arg0->unk030)[2];
        ((s16 *)&arg0->unk030)[3] = 0;
        ((s16 *)&arg0->unk030)[2] += 1 + (rand() & 1);
        while (((s16 *)&arg0->unk030)[2] >= 3) {
            ((s16 *)&arg0->unk030)[2] -= 3;
        }
    }
    func_801A0DD0(D_801A9944[((s16 *)&arg0->unk030)[1]], D_801A9944[((s16 *)&arg0->unk030)[2]], D_801A90C4, ((s16 *)&arg0->unk030)[3], 0x80);
    func_800BB084(D_801A90C4);
    if (model->unk080 != 0) {
        arg0->flags |= 1;
        arg0->pc++;
    }
}

void func_801A84AC(void) {
}

/**
 * @brief Dispatch the ring handler and report the effect slot's disposition.
 */
s32 func_801A84B4(EffectEntity *arg0) {
    EffectHandler handlers[3] = {
        func_801A8368,
        func_801A8384,
        (EffectHandler)func_801A84AC,
    };

    handlers[arg0->pc](arg0);
    arg0->unk024++;
    if ((arg0->flags & 1) && arg0->wait == 0) {
        effectReleaseWait(arg0);
        return 2;
    }
    return 0;
}

/**
 * @brief Derive the shell scale from the model height, then spawn its children.
 */
void func_801A8554(EffectEntity *arg0) {
    EffectEntity *child;

    effectSlotAnchor1(arg0, &arg0->unk078);
    arg0->unk07A = effectModelCentreY(arg0);
    arg0->unk084 = effectModelHalfHeight(arg0);
    if (arg0->unk084 >= 0xA01) {
        arg0->unk084 = 0xA00;
    }
    arg0->unk086 = arg0->unk084 * 0x1000 / 0x1B0;
    if (arg0->unk086 < 0x1000) {
        arg0->unk086 = 0x1000;
    } else if (arg0->unk086 >= 0x4001) {
        arg0->unk086 = 0x4000;
    }
    arg0->unk086 = arg0->unk086 * 11 * 256 / 4096;
    if (arg0->unk084 + arg0->unk07A >= -0x1FF) {
        arg0->unk088 = 1;
        arg0->unk07A = arg0->unk07A * 3 * 1024 / 4096;
    }
    effectSpawnTask(&D_801E4338, func_801A82B0, 0x38, arg0);
    child = effectSpawnTask(&D_801ED278, func_801A6AC0, 0x98, arg0);
    child->unk08C = 0;
    arg0->pc++;
}

/**
 * @brief Spawn a 0x38 task, then a 0x98 child once unk024 reaches 2.
 */
void func_801A86BC(EffectEntity *arg0) {
    EffectEntity *child;

    if (arg0->unk024 >= 2) {
        effectSpawnTask(&D_801E4338, func_801A7CCC, 0x38, arg0);
        if (arg0->unk024 >= 2) {
            child = effectSpawnTask(&D_801ED278, func_801A6AC0, 0x98, arg0);
            child->unk08C = 1;
            arg0->pc++;
        }
    }
}

static void func_801A8750(EffectEntity *arg0) {
    EffectEntity *child;

    if (arg0->unk024 >= 4) {
        child = effectSpawnTask(&D_801ED278, func_801A6AC0, 152, arg0);
        child->unk08C = 2;
        arg0->pc++;
    }
}

static void func_801A87B8(EffectEntity *arg0) {
    EffectEntity *child;

    if (arg0->unk024 >= 6) {
        child = effectSpawnTask(&D_801ED278, func_801A6AC0, 152, arg0);
        child->unk08C = 3;
        arg0->pc++;
    }
}

static void func_801A8820(EffectEntity *arg0) {
    EffectEntity *child;

    if (arg0->unk024 >= 8) {
        child = effectSpawnTask(&D_801ED278, func_801A6AC0, 152, arg0);
        child->unk08C = 4;
        arg0->pc++;
    }
}

static void func_801A8888(EffectEntity *arg0) {
    EffectEntity *child;

    if (arg0->unk024 >= 10) {
        child = effectSpawnTask(&D_801ED278, func_801A6AC0, 152, arg0);
        child->unk08C = 5;
        arg0->pc++;
    }
}

/**
 * @brief Spawn two tasks once unk024 reaches 0x1E, then advance pc.
 */
void func_801A88F0(EffectEntity *arg0) {
    if (arg0->unk024 >= 0x1E) {
        effectSpawnTask(&D_801E4338, func_801A84B4, 0x38, arg0);
        effectSpawnTask(&D_801ED278, func_801A5E54, 0x98, arg0);
        arg0->pc++;
    }
}

/**
 * @brief Spawn two 0x38-stride tasks once unk024 reaches 0x20, then advance pc.
 */
void func_801A896C(EffectEntity *arg0) {
    if (arg0->unk024 >= 0x20) {
        effectSpawnTask(&D_801E4338, func_801A7EB4, 0x38, arg0);
        effectSpawnTask(&D_801E4338, func_801A809C, 0x38, arg0);
        arg0->pc++;
    }
}

/**
 * @brief Spawn the 0x38-stride task once unk024 reaches 0x22, then advance pc.
 */
void func_801A89F0(EffectEntity *arg0) {
    if (arg0->unk024 >= 0x22) {
        effectSpawnTask(&D_801E4338, func_801A7878, 0x38, arg0);
        arg0->pc++;
    }
}

static void func_801A8A50(EffectEntity *arg0) {
    if (arg0->unk080 == 1) {
        func_800BFE1C(arg0->animSet->anims[arg0->unk02A].parts);
        arg0->flags |= EFFECT_FLAG_STOP;
        arg0->pc++;
    }
}

void func_801A8AC4(void) {
}

/**
 * @brief Dispatch the composite handler after refreshing anchors and bounds.
 */
s32 func_801A8ACC(EffectEntity *arg0) {
    EffectHandler handlers[11] = {
        func_801A8554,
        func_801A86BC,
        func_801A8750,
        func_801A87B8,
        func_801A8820,
        func_801A8888,
        func_801A88F0,
        func_801A896C,
        func_801A89F0,
        func_801A8A50,
        (EffectHandler)func_801A8AC4,
    };

    effectCacheSlotAnchors(arg0);
    effectUpdateModelBounds(arg0);
    handlers[arg0->pc](arg0);
    arg0->unk082 = (arg0->unk082 - 0x40) & 0xFFF;
    effectMatrixIdentity((MATRIX *)((u8 *)arg0 + 0x58));
    effectMatrixRotY((MATRIX *)((u8 *)arg0 + 0x58), arg0->unk082);
    if (arg0->unk024 == 0) {
        func_800C4764(D_801A8F80, 0, 0x80);
    }
    arg0->unk024++;
    if ((arg0->flags & 1) && arg0->wait == 0) {
        effectReleaseWait(arg0);
        return 2;
    }
    return 0;
}

/**
 * @brief Advance the effect script program counter.
 */
void func_801A8C00(EffectEntity *arg0) {
    arg0->pc++;
}

/**
 * @brief Spawn the effect's 0x8C-stride task and advance pc.
 */
void func_801A8C14(EffectEntity *arg0) {
    arg0->unk063 = 1;
    effectSpawnTask(&D_801E40F8, func_801A8ACC, 0x8C, arg0);
    arg0->pc++;
}

/**
 * @brief Step unk02A while below unk058, otherwise advance pc.
 */
void func_801A8C6C(EffectEntity *arg0) {
    if (arg0->unk063 == 0) {
        if (arg0->unk02A < arg0->unk058) {
            arg0->unk02A++;
            arg0->pc--;
        } else {
            arg0->pc++;
        }
    }
}

/**
 * @brief If unk05E is zero, set flag bit 0 and advance the script pc.
 */
void func_801A8CBC(EffectEntity *arg0) {
    if (arg0->unk05E == 0) {
        arg0->flags |= 1;
        arg0->pc++;
    }
}

static void func_801A8CEC(EffectEntity *arg0) {
}

s32 func_801A8CF4(EffectEntity *arg0) {
    EffectHandler handlers[5] = {
        func_801A8C00, func_801A8C14, func_801A8C6C, func_801A8CBC,
        func_801A8CEC
    };

    if (arg0->unk05C & 0x1) {
        g_effectPrimCursor = D_801E3DE0;
    } else {
        g_effectPrimCursor = D_801E3DE4;
    }
    effectCacheAnimSlotAnchors(arg0);
    handlers[arg0->pc](arg0);
    arg0->unk05E = func_800B2B68(&D_801E40F8);
    arg0->unk05E += func_800B2B68(&D_801E4338);
    arg0->unk05E += func_800B2B68(&D_801EC688);
    arg0->unk05E += func_800B2B68(&D_801ED278);
    arg0->unk05E += func_800B2B68(&D_801ED308);
    arg0->unk05C++;
    arg0->unk024++;
    if (arg0->flags & EFFECT_FLAG_STOP) {
        if (arg0->wait != 0) {
            return 0;
        }
        effectReleaseWait(arg0);
        return 2;
    }
    return 0;
}
