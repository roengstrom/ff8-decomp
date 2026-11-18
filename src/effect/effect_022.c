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

__asm__(".globl func_801A568C\nfunc_801A568C:\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x00808821\n\t.word 0xAFBF0018\n\t.word 0xAFB00010\n\t.word 0x96220026\n\t.word 0x00000000\n\t.word 0x30420004\n\t.word 0x14400017\n\t.word 0x2624001C\n\t.word 0x00052C00\n\t.word 0x86260054\n\t.word 0x0C0325B9\n\t.word 0x00052C03\n\t.word 0x0C02CDA6\n\t.word 0x240400B4\n\t.word 0x00402021\n\t.word 0x3C10801E\n\t.word 0x8E22004C\n\t.word 0x8E073DDC\n\t.word 0xAC820000\n\t.word 0x3C028010\n\t.word 0x96230050\n\t.word 0x8C45A5E8\n\t.word 0x24060002\n\t.word 0xA4800024\n\t.word 0x24A50044\n\t.word 0x0C032784\n\t.word 0xA4830004\n\t.word 0x240400B4\n\t.word 0x0C02CDAE\n\t.word 0xAE023DDC\n\t.L801A570C:\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x98 */

__asm__(".globl func_801A5724\nfunc_801A5724:\n\t.word 0x27BDFFC0\n\t.word 0xAFB10034\n\t.word 0x00808821\n\t.word 0xAFBF0038\n\t.word 0xAFB00030\n\t.word 0x96220026\n\t.word 0x00000000\n\t.word 0x30420004\n\t.word 0x14400030\n\t.word 0x00000000\n\t.word 0x0C068168\n\t.word 0x27A40010\n\t.word 0x86250042\n\t.word 0x0C0681DA\n\t.word 0x27A40010\n\t.word 0x86250044\n\t.word 0x0C06823D\n\t.word 0x27A40010\n\t.word 0x86250040\n\t.word 0x0C068176\n\t.word 0x27A40010\n\t.word 0x27A40010\n\t.word 0x0C010159\n\t.word 0x26250030\n\t.word 0x3C04800F\n\t.word 0x8622001C\n\t.word 0x248402C8\n\t.word 0xAFA20024\n\t.word 0x8622001E\n\t.word 0x27A50010\n\t.word 0xAFA20028\n\t.word 0x86220020\n\t.word 0x00A03021\n\t.word 0x0C00FF09\n\t.word 0xAFA2002C\n\t.word 0x0C0101A9\n\t.word 0x27A40010\n\t.word 0x0C0101CD\n\t.word 0x27A40010\n\t.word 0x0C02CDA6\n\t.word 0x240400B4\n\t.word 0x00402021\n\t.word 0x3C10801E\n\t.word 0x8E22004C\n\t.word 0x8E073DDC\n\t.word 0xAC820000\n\t.word 0x3C028010\n\t.word 0x96230050\n\t.word 0x8C45A5E8\n\t.word 0x24060002\n\t.word 0xA4800024\n\t.word 0x24A50044\n\t.word 0x0C032784\n\t.word 0xA4830004\n\t.word 0x240400B4\n\t.word 0x0C02CDAE\n\t.word 0xAE023DDC\n\t.L801A5808:\n\t.word 0x8FBF0038\n\t.word 0x8FB10034\n\t.word 0x8FB00030\n\t.word 0x27BD0040\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xFC */

__asm__(".globl func_801A5820\nfunc_801A5820:\n\t.word 0x27BDFFD0\n\t.word 0xAFB1001C\n\t.word 0x00A08821\n\t.word 0xAFB40028\n\t.word 0x0080A021\n\t.word 0x24040030\n\t.word 0xAFBF002C\n\t.word 0xAFB30024\n\t.word 0xAFB20020\n\t.word 0x0C02CDA6\n\t.word 0xAFB00018\n\t.word 0x00409021\n\t.word 0x8A82001F\n\t.word 0x9A82001C\n\t.word 0x8A830023\n\t.word 0x9A830020\n\t.word 0xAA42000B\n\t.word 0xBA420008\n\t.word 0xAA43000F\n\t.word 0xBA43000C\n\t.word 0x26840044\n\t.word 0x26500010\n\t.word 0x0C0103F9\n\t.word 0x02002821\n\t.word 0x86420008\n\t.word 0x00000000\n\t.word 0xAE020014\n\t.word 0x8642000A\n\t.word 0x02002021\n\t.word 0xAE020018\n\t.word 0x8642000C\n\t.word 0x26850030\n\t.word 0x0C010159\n\t.word 0xAE02001C\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x00118C00\n\t.word 0x8E82004C\n\t.word 0x00118B03\n\t.word 0x24530008\n\t.word 0x8C500004\n\t.word 0x02719821\n\t.word 0x06010002\n\t.word 0x02001021\n\t.word 0x26020007\n\t.L801A58DC:\n\t.word 0x000280C3\n\t.word 0x2610FFFF\n\t.word 0x1A00004B\n\t.word 0x00008821\n\t.L801A58EC:\n\t.word 0x3C04801F\n\t.word 0x2484C688\n\t.word 0x3C05801A\n\t.word 0x24A56D04\n\t.word 0x24060070\n\t.word 0x0C0687D9\n\t.word 0x02803821\n\t.word 0x00402821\n\t.word 0xCA600000\n\t.word 0xCA610004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0x24A2001C\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA44C0000\n\t.word 0xA44D0002\n\t.word 0xA44E0004\n\t.word 0x94A2001C\n\t.word 0x96430008\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0xA4A20058\n\t.word 0x94A2001E\n\t.word 0x9643000A\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0xA4A2005A\n\t.word 0x94A20020\n\t.word 0x9643000C\n\t.word 0x84A40058\n\t.word 0x00431023\n\t.word 0x04810002\n\t.word 0xA4A2005C\n\t.word 0x24840007\n\t.L801A5980:\n\t.word 0x84A3005A\n\t.word 0x000410C3\n\t.word 0x04610002\n\t.word 0xA4A20058\n\t.word 0x24630007\n\t.L801A5994:\n\t.word 0x84A4005C\n\t.word 0x000310C3\n\t.word 0x04810002\n\t.word 0xA4A2005A\n\t.word 0x24840007\n\t.L801A59A8:\n\t.word 0x84A30058\n\t.word 0x000410C3\n\t.word 0xA4A2005C\n\t.word 0x00031023\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x2442000F\n\t.L801A59C4:\n\t.word 0x84A3005A\n\t.word 0x00021103\n\t.word 0xA4A20060\n\t.word 0x00031023\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x2442000F\n\t.L801A59E0:\n\t.word 0x84A3005C\n\t.word 0x00021103\n\t.word 0xA4A20062\n\t.word 0x00031023\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x2442000F\n\t.L801A59FC:\n\t.word 0x00021103\n\t.word 0xA4A20064\n\t.word 0x26310001\n\t.word 0x0230102A\n\t.word 0x1440FFB7\n\t.word 0x26730040\n\t.L801A5A14:\n\t.word 0x0C02CDAE\n\t.word 0x24040030\n\t.word 0x8FBF002C\n\t.word 0x8FB40028\n\t.word 0x8FB30024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x220 */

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

__asm__(".section .rodata\n\tD_801A8E58:\n\t.word func_801A5A40\n\t.word func_801A5B2C\n\t.word func_801A5C14\n\t.word func_801A5DB8\n\t.word func_801A5DF4\n\t.word func_801A5E30\n\t.word func_801A5E4C\n\t.word 0x00000000\n\t.section .text\n\t.globl func_801A5E54\n\tfunc_801A5E54:\n\t.word 0x27BDFFC0\n\t.word 0xAFB00030\n\t.word 0x00808021\n\t.word 0x3C02801B\n\t.word 0xAFBF0038\n\t.word 0xAFB10034\n\t.word 0x24468E58\n\t.word 0x8CC30000\n\t.word 0x8CC40004\n\t.word 0x8CC50008\n\t.word 0xAFA30010\n\t.word 0xAFA40014\n\t.word 0xAFA50018\n\t.word 0x8CC3000C\n\t.word 0x8CC40010\n\t.word 0x8CC50014\n\t.word 0xAFA3001C\n\t.word 0xAFA40020\n\t.word 0xAFA50024\n\t.word 0x8CC30018\n\t.word 0x00000000\n\t.word 0xAFA30028\n\t.word 0x92020029\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x03A21021\n\t.word 0x8C420010\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x02002021\n\t.word 0x8E110014\n\t.word 0x0C011F3D\n\t.word 0x00000000\n\t.word 0x96030064\n\t.word 0x3042007F\n\t.word 0x24630080\n\t.word 0x00621821\n\t.word 0x0C011F3D\n\t.word 0xA6030064\n\t.word 0x96030066\n\t.word 0x3042003F\n\t.word 0x24630040\n\t.word 0x00621821\n\t.word 0x0C011F3D\n\t.word 0xA6030066\n\t.word 0x96030064\n\t.word 0x3042003F\n\t.word 0x306307FF\n\t.word 0xA6030064\n\t.word 0x96030068\n\t.word 0x86040064\n\t.word 0x24630010\n\t.word 0x00621821\n\t.word 0x96020066\n\t.word 0xA6030068\n\t.word 0x306307FF\n\t.word 0xA6030068\n\t.word 0x304207FF\n\t.word 0xA6020066\n\t.word 0x86220086\n\t.word 0x00000000\n\t.word 0xAE020038\n\t.word 0xAE020034\n\t.word 0x0C00FB59\n\t.word 0xAE020030\n\t.word 0x86240086\n\t.word 0x00000000\n\t.word 0x04810002\n\t.word 0x00401821\n\t.word 0x24840003\n\t.L801A5F6C:\n\t.word 0x00041083\n\t.word 0x00430018\n\t.word 0x00001812\n\t.word 0x04610002\n\t.word 0x00000000\n\t.word 0x24630FFF\n\t.L801A5F84:\n\t.word 0x00031B03\n\t.word 0x8E020030\n\t.word 0x86040066\n\t.word 0x00431021\n\t.word 0x0C00FB59\n\t.word 0xAE020030\n\t.word 0x86240086\n\t.word 0x00000000\n\t.word 0x04810002\n\t.word 0x00401821\n\t.word 0x24840003\n\t.L801A5FB0:\n\t.word 0x00041083\n\t.word 0x00430018\n\t.word 0x00001812\n\t.word 0x04610002\n\t.word 0x00000000\n\t.word 0x24630FFF\n\t.L801A5FC8:\n\t.word 0x00031B03\n\t.word 0x8E020034\n\t.word 0x86040068\n\t.word 0x00431021\n\t.word 0x0C00FB59\n\t.word 0xAE020034\n\t.word 0x86240086\n\t.word 0x00000000\n\t.word 0x04810002\n\t.word 0x00401821\n\t.word 0x24840003\n\t.L801A5FF4:\n\t.word 0x00041083\n\t.word 0x00430018\n\t.word 0x00001812\n\t.word 0x04610002\n\t.word 0x00000000\n\t.word 0x24630FFF\n\t.L801A600C:\n\t.word 0x8E020038\n\t.word 0x00031B03\n\t.word 0x00431021\n\t.word 0x0C011F3D\n\t.word 0xAE020038\n\t.word 0x96030044\n\t.word 0x3042001F\n\t.word 0x24630020\n\t.word 0x00621821\n\t.word 0x0C011F3D\n\t.word 0xA6030044\n\t.word 0x96030046\n\t.word 0x3042001F\n\t.word 0x24630020\n\t.word 0x00621821\n\t.word 0x96020044\n\t.word 0xA6030046\n\t.word 0x96030024\n\t.word 0x30420FFF\n\t.word 0xA6020044\n\t.word 0x96020046\n\t.word 0x24630001\n\t.word 0xA6030024\n\t.word 0x96030026\n\t.word 0x30420FFF\n\t.word 0x30630001\n\t.word 0x10600009\n\t.word 0xA6020046\n\t.word 0x92020028\n\t.word 0x00000000\n\t.word 0x14400006\n\t.word 0x00001021\n\t.word 0x0C0687CF\n\t.word 0x02002021\n\t.word 0x08069828\n\t.word 0x24020002\n\t.L801A609C:\n\t.word 0x00001021\n\t.L801A60A0:\n\t.word 0x8FBF0038\n\t.word 0x8FB10034\n\t.word 0x8FB00030\n\t.word 0x27BD0040\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x284 + table */

__asm__(".globl func_801A60B8\nfunc_801A60B8:\n\t.word 0x27BDFFA8\n\t.word 0xAFB10044\n\t.word 0x00808821\n\t.word 0xAFBF0050\n\t.word 0xAFB3004C\n\t.word 0xAFB20048\n\t.word 0xAFB00040\n\t.word 0x8E330014\n\t.word 0x8A22005F\n\t.word 0x9A22005C\n\t.word 0x8A230063\n\t.word 0x9A230060\n\t.word 0xABA20013\n\t.word 0xBBA20010\n\t.word 0xABA30017\n\t.word 0xBBA30014\n\t.word 0x86220054\n\t.word 0x8623005C\n\t.word 0x86240092\n\t.word 0x00431023\n\t.word 0x00440018\n\t.word 0x00001812\n\t.word 0x04610002\n\t.word 0x27B20010\n\t.word 0x24630FFF\n\t.L801A611C:\n\t.word 0x97A20010\n\t.word 0x00031B03\n\t.word 0x00431021\n\t.word 0xA7A20010\n\t.word 0x86220056\n\t.word 0x8623005E\n\t.word 0x86240092\n\t.word 0x00431023\n\t.word 0x00440018\n\t.word 0x00001812\n\t.word 0x04610002\n\t.word 0x00000000\n\t.word 0x24630FFF\n\t.L801A6150:\n\t.word 0x97A20012\n\t.word 0x00031B03\n\t.word 0x00431021\n\t.word 0xA7A20012\n\t.word 0x86220058\n\t.word 0x86230060\n\t.word 0x86240092\n\t.word 0x00431023\n\t.word 0x00440018\n\t.word 0x00001812\n\t.word 0x04610002\n\t.word 0x27B00020\n\t.word 0x24630FFF\n\t.L801A6184:\n\t.word 0x02002021\n\t.word 0x97A20014\n\t.word 0x00031B03\n\t.word 0x00431021\n\t.word 0x0C068168\n\t.word 0xA7A20014\n\t.word 0x86250078\n\t.word 0x0C0681DA\n\t.word 0x02002021\n\t.word 0x02002021\n\t.word 0x02402821\n\t.word 0x0C010135\n\t.word 0x27A60018\n\t.word 0x8A62007B\n\t.word 0x9A620078\n\t.word 0x8A63007F\n\t.word 0x9A63007C\n\t.word 0xAA22001F\n\t.word 0xBA22001C\n\t.word 0xAA230023\n\t.word 0xBA230020\n\t.word 0x9622001C\n\t.word 0x97A30018\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA622001C\n\t.word 0x9622001E\n\t.word 0x97A3001A\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA622001E\n\t.word 0x96220020\n\t.word 0x97A3001C\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA6220020\n\t.word 0x8FBF0050\n\t.word 0x8FB3004C\n\t.word 0x8FB20048\n\t.word 0x8FB10044\n\t.word 0x8FB00040\n\t.word 0x27BD0058\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x17C */

__asm__(".section .rodata\n\t.align 3\n\tjtbl_801A8E78:\n\t.word .L801A6290\n\t.word .L801A632C\n\t.word .L801A63C0\n\t.word .L801A6454\n\t.word .L801A64D8\n\t.word .L801A658C\n\t.section .text\n\t.globl func_801A6234\n\tfunc_801A6234:\n\t.word 0x00802821\n\t.word 0x8CA60014\n\t.word 0x00000000\n\t.word 0x94C20086\n\t.word 0x84A4008C\n\t.word 0x00021400\n\t.word 0x00021C03\n\t.word 0x000217C2\n\t.word 0x00621821\n\t.word 0x00031843\n\t.word 0x2C820006\n\t.word 0xACA30038\n\t.word 0xACA30034\n\t.word 0x104000EC\n\t.word 0xACA30030\n\t.word 0x3C02801B\n\t.word 0x24428E78\n\t.word 0x00041880\n\t.word 0x00621821\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x00400008\n\t.word 0x00000000\n\t.L801A6290:\n\t.word 0x3C046666\n\t.word 0x84C30086\n\t.word 0x34846667\n\t.word 0x00031140\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431021\n\t.word 0x00021100\n\t.word 0x00021023\n\t.word 0x00440018\n\t.word 0x000217C3\n\t.word 0x00003810\n\t.word 0x00071B83\n\t.word 0x00621823\n\t.word 0xA4A30054\n\t.word 0x84C30086\n\t.word 0x00000000\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x00021900\n\t.word 0x00431021\n\t.word 0x00021140\n\t.word 0x00440018\n\t.word 0x000217C3\n\t.word 0x00003810\n\t.word 0x00071B83\n\t.word 0x00621823\n\t.word 0xA4A30056\n\t.word 0x84C20086\n\t.word 0x00000000\n\t.word 0x00021880\n\t.word 0x00621821\n\t.word 0x00031100\n\t.word 0x00431023\n\t.word 0x00021100\n\t.word 0x00021023\n\t.word 0x00440018\n\t.word 0x0806995C\n\t.word 0x24030800\n\t.L801A632C:\n\t.word 0x3C046666\n\t.word 0x84C30086\n\t.word 0x34846667\n\t.word 0x00031100\n\t.word 0x00431023\n\t.word 0x00021100\n\t.word 0x00021023\n\t.word 0x00440018\n\t.word 0x000217C3\n\t.word 0x00003810\n\t.word 0x00071B83\n\t.word 0x00621823\n\t.word 0xA4A30054\n\t.word 0x84C30086\n\t.word 0x00000000\n\t.word 0x00031100\n\t.word 0x00431021\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x00021080\n\t.word 0x00431023\n\t.word 0x00021100\n\t.word 0x00440018\n\t.word 0x000217C3\n\t.word 0x00003810\n\t.word 0x00071B83\n\t.word 0x00621823\n\t.word 0xA4A30056\n\t.word 0x84C30086\n\t.word 0x00000000\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x00021100\n\t.word 0x00021023\n\t.word 0x00440018\n\t.word 0x0806995C\n\t.word 0x24030800\n\t.L801A63C0:\n\t.word 0x3C046666\n\t.word 0x84C30086\n\t.word 0x34846667\n\t.word 0x000310C0\n\t.word 0x00431023\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00021140\n\t.word 0x00440018\n\t.word 0x000217C3\n\t.word 0x00003810\n\t.word 0x00071B83\n\t.word 0x00621823\n\t.word 0xA4A30054\n\t.word 0x84C30086\n\t.word 0x00000000\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x00021980\n\t.word 0x00431021\n\t.word 0x00021100\n\t.word 0x00021023\n\t.word 0x00440018\n\t.word 0x000217C3\n\t.word 0x00003810\n\t.word 0x00071B83\n\t.word 0x00621823\n\t.word 0xA4A30056\n\t.word 0x84C20086\n\t.word 0x00000000\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x244201FF\n\t.L801A6444:\n\t.word 0x00021243\n\t.word 0xA4A20058\n\t.word 0x08069986\n\t.word 0x24020A00\n\t.L801A6454:\n\t.word 0x3C046666\n\t.word 0x84C30086\n\t.word 0x34846667\n\t.word 0x00031040\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431021\n\t.word 0x00021100\n\t.word 0x00021023\n\t.word 0x00440018\n\t.word 0x000217C3\n\t.word 0x00003810\n\t.word 0x00071B83\n\t.word 0x00621823\n\t.word 0xA4A30054\n\t.word 0x84C20086\n\t.word 0x00000000\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x244201FF\n\t.L801A64A4:\n\t.word 0x00021243\n\t.word 0xA4A20056\n\t.word 0x84C30086\n\t.word 0x00000000\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x00021980\n\t.word 0x00431021\n\t.word 0x00021100\n\t.word 0x00021023\n\t.word 0x00440018\n\t.word 0x0806995C\n\t.word 0x24030100\n\t.L801A64D8:\n\t.word 0x3C046666\n\t.word 0x84C30086\n\t.word 0x34846667\n\t.word 0x000310C0\n\t.word 0x00431023\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00021140\n\t.word 0x00021023\n\t.word 0x00440018\n\t.word 0x000217C3\n\t.word 0x00003810\n\t.word 0x00071B83\n\t.word 0x00621823\n\t.word 0xA4A30054\n\t.word 0x84C30086\n\t.word 0x00000000\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x00021140\n\t.word 0x00021023\n\t.word 0x00440018\n\t.word 0x000217C3\n\t.word 0x00003810\n\t.word 0x00071B83\n\t.word 0x00621823\n\t.word 0xA4A30056\n\t.word 0x84C30086\n\t.word 0x00000000\n\t.word 0x00031100\n\t.word 0x00431021\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x00021080\n\t.word 0x00431023\n\t.word 0x00021100\n\t.word 0x00440018\n\t.word 0x24030C00\n\t.L801A6570:\n\t.word 0x000217C3\n\t.word 0xA4A30046\n\t.word 0x00003810\n\t.word 0x00071B83\n\t.word 0x00621823\n\t.word 0x08069987\n\t.word 0xA4A30058\n\t.L801A658C:\n\t.word 0x3C046666\n\t.word 0x84C30086\n\t.word 0x34846667\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x00021980\n\t.word 0x00431021\n\t.word 0x00021100\n\t.word 0x00440018\n\t.word 0x000217C3\n\t.word 0x00003810\n\t.word 0x00071B83\n\t.word 0x00621823\n\t.word 0xA4A30054\n\t.word 0x84C20086\n\t.word 0x00000000\n\t.word 0x00021840\n\t.word 0x00621821\n\t.word 0x00031100\n\t.word 0x00431023\n\t.word 0x00021140\n\t.word 0x00440018\n\t.word 0x000217C3\n\t.word 0x00003810\n\t.word 0x00071B83\n\t.word 0x00621823\n\t.word 0xA4A30056\n\t.word 0x84C20086\n\t.word 0x00000000\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x2442003F\n\t.L801A660C:\n\t.word 0x00021183\n\t.word 0xA4A20058\n\t.word 0x24020C00\n\t.L801A6618:\n\t.word 0xA4A20046\n\t.L801A661C:\n\t.word 0x84A20054\n\t.word 0x00000000\n\t.word 0x00021040\n\t.word 0xA4A2005C\n\t.word 0x84C30086\n\t.word 0x00000000\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000211C0\n\t.word 0x00021023\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x24421FFF\n\t.L801A6650:\n\t.word 0x00021343\n\t.word 0x94C4007A\n\t.word 0x84A30058\n\t.word 0x00441023\n\t.word 0x00031840\n\t.word 0xA4A2005E\n\t.word 0xA4A30060\n\t.word 0x94C30082\n\t.word 0x24020001\n\t.word 0xA4A20076\n\t.word 0x3C02801B\n\t.word 0x2442A6C0\n\t.word 0xA4A00074\n\t.word 0xACA2004C\n\t.word 0x84A20074\n\t.word 0xA4A30078\n\t.word 0x3C03801B\n\t.word 0x2463D3A8\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C440000\n\t.word 0x84A20076\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0xACA4006C\n\t.word 0x8C430000\n\t.word 0x90A20029\n\t.word 0xA4A00050\n\t.word 0x24420001\n\t.word 0xA0A20029\n\t.word 0x03E00008\n\t.word 0xACA30070"); /* 0x4D4 + table */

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

__asm__(".globl func_801A67E8\nfunc_801A67E8:\n\t.word 0x00804021\n\t.word 0x85060090\n\t.word 0x8502008E\n\t.word 0x85030082\n\t.word 0x00C21023\n\t.word 0x00620018\n\t.word 0x00001012\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x0046001A\n\t.word 0x14C00002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801A681C:\n\t.word 0x2401FFFF\n\t.word 0x14C10004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801A6834:\n\t.word 0x00003012\n\t.word 0x9507008E\n\t.word 0x00000000\n\t.word 0x24E70001\n\t.word 0x00072400\n\t.word 0x85020090\n\t.word 0x00042103\n\t.word 0x0082001A\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801A6860:\n\t.word 0x2401FFFF\n\t.word 0x14410004\n\t.word 0x3C018000\n\t.word 0x14810002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801A6878:\n\t.word 0x00002012\n\t.word 0x85050090\n\t.word 0x8502008E\n\t.word 0x85030096\n\t.word 0x00A21023\n\t.word 0x00620018\n\t.word 0x00001012\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x0045001A\n\t.word 0x14A00002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801A68AC:\n\t.word 0x2401FFFF\n\t.word 0x14A10004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801A68C4:\n\t.word 0x00002812\n\t.word 0x8D030014\n\t.word 0x00000000\n\t.word 0x94620082\n\t.word 0x00000000\n\t.word 0x00461021\n\t.word 0xA5020078\n\t.word 0x84630086\n\t.word 0x95020084\n\t.word 0xA507008E\n\t.word 0x24420400\n\t.word 0xA5020084\n\t.word 0x00021400\n\t.word 0x00021403\n\t.word 0x28421000\n\t.word 0xA5040092\n\t.word 0x00651821\n\t.word 0xAD030038\n\t.word 0xAD030034\n\t.word 0x14400006\n\t.word 0xAD030030\n\t.word 0x91020029\n\t.word 0x24031000\n\t.word 0xA5030084\n\t.word 0x24420001\n\t.word 0xA1020029\n\t.L801A692C:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x14C */
__asm__(".globl func_801A6934\nfunc_801A6934:\n\t.word 0x00804021\n\t.word 0x85060090\n\t.word 0x8502008E\n\t.word 0x85030082\n\t.word 0x00C21023\n\t.word 0x00620018\n\t.word 0x00001012\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x0046001A\n\t.word 0x14C00002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801A6968:\n\t.word 0x2401FFFF\n\t.word 0x14C10004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801A6980:\n\t.word 0x00003012\n\t.word 0x9507008E\n\t.word 0x00000000\n\t.word 0x24E70001\n\t.word 0x00072400\n\t.word 0x85020090\n\t.word 0x00042103\n\t.word 0x0082001A\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801A69AC:\n\t.word 0x2401FFFF\n\t.word 0x14410004\n\t.word 0x3C018000\n\t.word 0x14810002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801A69C4:\n\t.word 0x00002012\n\t.word 0x85050090\n\t.word 0x8502008E\n\t.word 0x85030096\n\t.word 0x00A21023\n\t.word 0x00620018\n\t.word 0x00001012\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x0045001A\n\t.word 0x14A00002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801A69F8:\n\t.word 0x2401FFFF\n\t.word 0x14A10004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801A6A10:\n\t.word 0x00002812\n\t.word 0x8D030014\n\t.word 0x00000000\n\t.word 0x94620082\n\t.word 0x00000000\n\t.word 0x00461021\n\t.word 0xA5020078\n\t.word 0x84620086\n\t.word 0xA507008E\n\t.word 0x8503008E\n\t.word 0xA5040092\n\t.word 0x85040090\n\t.word 0x00000000\n\t.word 0x0064182A\n\t.word 0x00451021\n\t.word 0xAD020038\n\t.word 0xAD020034\n\t.word 0x14600007\n\t.word 0xAD020030\n\t.word 0x95020026\n\t.word 0x91030029\n\t.word 0x34420001\n\t.word 0x24630001\n\t.word 0xA5020026\n\t.word 0xA1030029\n\t.L801A6A74:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x148 */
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

__asm__(".globl func_801A72F8\nfunc_801A72F8:\n\t.word 0x27BDFFE0\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFBF0018\n\t.word 0xAFB10014\n\t.word 0x8E110014\n\t.word 0x00000000\n\t.word 0x8A22007B\n\t.word 0x9A220078\n\t.word 0x8A23007F\n\t.word 0x9A23007C\n\t.word 0xAA02001F\n\t.word 0xBA02001C\n\t.word 0xAA030023\n\t.word 0xBA030020\n\t.word 0x86230086\n\t.word 0x00000000\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x00021200\n\t.word 0x04410002\n\t.word 0x02002021\n\t.word 0x24420FFF\n\t.L801A7354:\n\t.word 0x0C068340\n\t.word 0x00022B03\n\t.word 0x3C02801B\n\t.word 0x24429F90\n\t.word 0x0C011F3D\n\t.word 0xAE02004C\n\t.word 0x30420007\n\t.word 0x8603001C\n\t.word 0x86240078\n\t.word 0x2442000C\n\t.word 0x00641823\n\t.word 0x0062001A\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801A7390:\n\t.word 0x2401FFFF\n\t.word 0x14410004\n\t.word 0x3C018000\n\t.word 0x14610002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801A73A8:\n\t.word 0x00001812\n\t.word 0x00000000\n\t.word 0xA6030058\n\t.word 0x8603001E\n\t.word 0x8624007A\n\t.word 0x00000000\n\t.word 0x00641823\n\t.word 0x0062001A\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801A73D4:\n\t.word 0x2401FFFF\n\t.word 0x14410004\n\t.word 0x3C018000\n\t.word 0x14610002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801A73EC:\n\t.word 0x00001812\n\t.word 0x86040020\n\t.word 0xA603005A\n\t.word 0x8623007C\n\t.word 0x00000000\n\t.word 0x00832023\n\t.word 0x0082001A\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801A7414:\n\t.word 0x2401FFFF\n\t.word 0x14410004\n\t.word 0x3C018000\n\t.word 0x14810002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801A742C:\n\t.word 0x00002012\n\t.word 0x3C062AAA\n\t.word 0x86030058\n\t.word 0x34C6AAAB\n\t.word 0x00031823\n\t.word 0x00660018\n\t.word 0x8605005A\n\t.word 0x00004810\n\t.word 0x00052823\n\t.word 0x00000000\n\t.word 0x00A60018\n\t.word 0x00031FC3\n\t.word 0x00091043\n\t.word 0x00003810\n\t.word 0xA604005C\n\t.word 0x8604005C\n\t.word 0x00431023\n\t.word 0x00042023\n\t.word 0x00860018\n\t.word 0x2403000B\n\t.word 0xA6020060\n\t.word 0x92020029\n\t.word 0x00052FC3\n\t.word 0xA6030052\n\t.word 0x24420001\n\t.word 0xA2020029\n\t.word 0x00071043\n\t.word 0x00451023\n\t.word 0xA6020062\n\t.word 0x000427C3\n\t.word 0x00003010\n\t.word 0x00061043\n\t.word 0x00441023\n\t.word 0xA6020064\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1D4 */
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

__asm__(".globl func_801A79A0\nfunc_801A79A0:\n\t.word 0x27BDFFD0\n\t.word 0xAFB60028\n\t.word 0x0080B021\n\t.word 0xAFBF002C\n\t.word 0xAFB50024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x86C30024\n\t.word 0x00000000\n\t.word 0x28620015\n\t.word 0x104000AA\n\t.word 0x3C02801E\n\t.word 0x24423D48\n\t.word 0x00621021\n\t.word 0x90550000\n\t.word 0x8ED40014\n\t.word 0x12A00043\n\t.word 0x00009821\n\t.L801A79F4:\n\t.word 0x0C011F3D\n\t.word 0x00000000\n\t.word 0x0C011F3D\n\t.word 0x30520FFF\n\t.word 0x3C032AAA\n\t.word 0x3463AAAB\n\t.word 0x00430018\n\t.word 0x00021FC3\n\t.word 0x00004010\n\t.word 0x00082183\n\t.word 0x00832023\n\t.word 0x00041840\n\t.word 0x00641821\n\t.word 0x000319C0\n\t.word 0x00431023\n\t.word 0x86830086\n\t.word 0x24420380\n\t.word 0x00430018\n\t.word 0x00001012\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x24420FFF\n\t.L801A7A4C:\n\t.word 0x3C04801F\n\t.word 0x2484C688\n\t.word 0x3C05801A\n\t.word 0x24A570A0\n\t.word 0x24060070\n\t.word 0x02C03821\n\t.word 0x0C0687D9\n\t.word 0x00028303\n\t.word 0x0C011F3D\n\t.word 0x00408821\n\t.word 0x30420001\n\t.word 0xA6220068\n\t.word 0x0C00FB59\n\t.word 0x02402021\n\t.word 0x00108400\n\t.word 0x00108403\n\t.word 0x00500018\n\t.word 0x00001812\n\t.word 0x04610002\n\t.word 0x02402021\n\t.word 0x24630FFF\n\t.L801A7AA0:\n\t.word 0x9622001C\n\t.word 0x00031B03\n\t.word 0x00431021\n\t.word 0x0C00FB8D\n\t.word 0xA622001C\n\t.word 0x00500018\n\t.word 0x00001812\n\t.word 0x04610002\n\t.word 0x00000000\n\t.word 0x24630FFF\n\t.L801A7AC8:\n\t.word 0x96220020\n\t.word 0x00031B03\n\t.word 0xA620001E\n\t.word 0x00431021\n\t.word 0xA6220020\n\t.word 0x86820086\n\t.word 0x26730001\n\t.word 0xAE220038\n\t.word 0xAE220034\n\t.word 0xAE220030\n\t.word 0x0275102A\n\t.word 0x1440FFBF\n\t.word 0x00000000\n\t.L801A7AFC:\n\t.word 0x3C02801E\n\t.word 0x86C30024\n\t.word 0x24423D68\n\t.word 0x00621821\n\t.word 0x90750000\n\t.word 0x00000000\n\t.word 0x12A00060\n\t.word 0x00009821\n\t.L801A7B1C:\n\t.word 0x0C011F3D\n\t.word 0x00000000\n\t.word 0x0C011F3D\n\t.word 0x30520FFF\n\t.word 0x3C032AAA\n\t.word 0x3463AAAB\n\t.word 0x00430018\n\t.word 0x00021FC3\n\t.word 0x00004010\n\t.word 0x00082183\n\t.word 0x00832023\n\t.word 0x00041840\n\t.word 0x00641821\n\t.word 0x000319C0\n\t.word 0x00431023\n\t.word 0x86830086\n\t.word 0x24420380\n\t.word 0x00430018\n\t.word 0x00001012\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x24420FFF\n\t.L801A7B74:\n\t.word 0x3C04801F\n\t.word 0x2484C688\n\t.word 0x3C05801A\n\t.word 0x24A56F20\n\t.word 0x24060070\n\t.word 0x02C03821\n\t.word 0x0C0687D9\n\t.word 0x00028303\n\t.word 0x0C011F3D\n\t.word 0x00408821\n\t.word 0x30420001\n\t.word 0xA6220068\n\t.word 0x0C00FB59\n\t.word 0x02402021\n\t.word 0x00108400\n\t.word 0x00108403\n\t.word 0x00500018\n\t.word 0x00001812\n\t.word 0x04610002\n\t.word 0x02402021\n\t.word 0x24630FFF\n\t.L801A7BC8:\n\t.word 0x9622001C\n\t.word 0x00031B03\n\t.word 0x00431021\n\t.word 0x0C00FB8D\n\t.word 0xA622001C\n\t.word 0x00500018\n\t.word 0x00001812\n\t.word 0x04610002\n\t.word 0x02C02021\n\t.word 0x24630FFF\n\t.L801A7BF0:\n\t.word 0x96220020\n\t.word 0x00031B03\n\t.word 0x00431021\n\t.word 0x0C068A2D\n\t.word 0xA6220020\n\t.word 0x0C011F3D\n\t.word 0x00408021\n\t.word 0x00108400\n\t.word 0x00108403\n\t.word 0x30420FFF\n\t.word 0x02020018\n\t.word 0x00001012\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x24420FFF\n\t.L801A7C2C:\n\t.word 0x00021303\n\t.word 0x0C011F3D\n\t.word 0xA622001E\n\t.word 0x86830086\n\t.word 0x304207FF\n\t.word 0x00620018\n\t.word 0x00001012\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x24420FFF\n\t.L801A7C54:\n\t.word 0x26730001\n\t.word 0x00021303\n\t.word 0x00621023\n\t.word 0xAE220038\n\t.word 0xAE220034\n\t.word 0xAE220030\n\t.word 0x0275102A\n\t.word 0x10400009\n\t.word 0x00000000\n\t.word 0x08069EC7\n\t.word 0x00000000\n\t.L801A7C80:\n\t.word 0x96C20026\n\t.word 0x92C30029\n\t.word 0x34420001\n\t.word 0x24630001\n\t.word 0xA6C20026\n\t.word 0xA2C30029\n\t.L801A7C98:\n\t.word 0x8FBF002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x324 */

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
