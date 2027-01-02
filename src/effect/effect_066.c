/**
 * @file effect_066.c
 * @brief Griever + Ultimecia Death
 */
#include "common.h"
#include "effect.h"
#include "psxsdk/libc.h"

#define FUNC_801A9AB4_UNK_LIMIT_120 120
#define FUNC_801A9AB4_UNK_LIMIT_16 16
#define FUNC_801A9AB4_UNK_LIMIT_140 140
#define FUNC_801A9AB4_UNK_SCALE_RANGE 5120
#define FUNC_801A9AB4_UNK_SCALE_MIN 1536
#define FUNC_801A9AB4_UNK_POSITION_RANGE 6000
#define FUNC_801A9AB4_UNK_POSITION_OFFSET 3000
#define FUNC_801A9AB4_UNK_SPEED_RANGE 16
#define FUNC_801A9AB4_UNK_SPEED_MIN 4
#define FUNC_801A9AB4_UNK_1A 128
#define FUNC_801A9AB4_UNK_1C 64
#define FUNC_801A9AB4_UNK_1E 128


#define GRIEVER_DETACH_ORDER_RANGE 320
#define GRIEVER_DETACH_HEIGHT -6000

#define UNK_801A9AB4_INTERVAL 16
#define UNK_801B35C0_COUNT 12
#define UNK_801B4634_COUNT 100
#define UNK_801B4634_02 0x2
#define UNK_801A1B3C_01 0x1
#define UNK_801A1B3C_02 0x2
#define UNK_801A1B3C_10 0x10
#define UNK_801A1B3C_20 0x20
#define UNK_801A1B3C_40 0x40
#define UNK_801A1B3C_80 0x80

typedef struct {
    /* 0x00 */ EffectMeshTri *triangles;
    /* 0x04 */ SVECTOR *vertices;
    /* 0x08 */ u16 triangleCount;
    /* 0x0A */ u16 quadCount;
    /* 0x0C */ u8 pad00C[32];
    /* 0x2C */ u16 *faceState;
    /* 0x30 */ u8 pad030[40];
    /* 0x58 */ SVECTOR faceVertices[4];
} GrieverMesh;

typedef struct {
    /** 0x00 */ u8 unk00[12];
    /** 0x0C */ s16 unk0C;
    /** 0x0E */ s16 unk0E;
} func_801A9AB4_arg0;

typedef struct {
    /** 0x00 */ s32 unk00;
    /** 0x04 */ s16 unk04;
    /** 0x06 */ s16 unk06;
    /** 0x08 */ s16 unk08;
    /** 0x0A */ s16 unk0A;
    /** 0x0C */ s16 unk0C;
    /** 0x0E */ s16 unk0E;
    /** 0x10 */ s16 unk10;
    /** 0x12 */ s16 unk12;
    /** 0x14 */ s16 unk14;
    /** 0x16 */ s16 unk16;
} D_801B4634_Struct;

typedef struct {
    /** 0x00 */ SVECTOR unk00;
    /** 0x08 */ MATRIX unk08;
    /** 0x28 */ MATRIX unk28;
    /** 0x48 */ VECTOR unk48;
    /** 0x58 */ u8 pad58[16];
} func_801A9AB4_Struct;

typedef struct {
    /** 0x00 */ u8 *unk00;
    /** 0x04 */ u8 *unk04;
    /** 0x08 */ s32 unk08;
    /** 0x0C */ s32 unk0C;
    /** 0x10 */ s32 unk10;
    /** 0x14 */ s32 unk14;
    /** 0x18 */ s16 unk18;
    /** 0x1A */ s16 unk1A;
    /** 0x1C */ s16 unk1C;
    /** 0x1E */ s16 unk1E;
    /** 0x20 */ s32 unk20;
    /** 0x24 */ u32 unk24;
    /** 0x28 */ u8 *unk28;
    /** 0x2C */ u32 unk2C;
    /** 0x30 */ u8 pad30[4];
    /** 0x34 */ u32 unk34;
    /** 0x38 */ u32 unk38;
    /** 0x3C */ u8 pad3C[32];
    /** 0x5C */ u32 unk5C;
    /** 0x60 */ u32 unk60;
    /** 0x64 */ u32 unk64;
    /** 0x68 */ u32 unk68;
    /** 0x6C */ u32 unk6C;
    /** 0x70 */ u32 unk70;
    /** 0x74 */ u32 unk74;
    /** 0x78 */ u32 unk78;
    /** 0x7C */ u32 unk7C;
    /** 0x80 */ u32 unk80;
    /** 0x84 */ u32 unk84;
    /** 0x88 */ u32 unk88;
    /** 0x8C */ u32 unk8C;
} func_801A1B3C_arg0;

extern u8 D_801B1E44[];
extern u32 D_801B35C0[UNK_801B35C0_COUNT];
extern SVECTOR D_801B45DC;
extern D_801B4634_Struct D_801B4634[UNK_801B4634_COUNT];

s32 func_801A1B3C(func_801A1B3C_arg0 *arg0, u32 *arg1, s32 arg2, s32 arg3);
static s32 func_801A9AB4(func_801A9AB4_arg0 *arg0);
static void func_801A6EAC(GrieverMesh *mesh);

INCLUDE_ASM("asm/ovl/effect_066/nonmatchings/effect_066", func_801A0000);

INCLUDE_ASM("asm/ovl/effect_066/nonmatchings/effect_066", func_801A017C);

INCLUDE_ASM("asm/ovl/effect_066/nonmatchings/effect_066", func_801A0688);

INCLUDE_ASM("asm/ovl/effect_066/nonmatchings/effect_066", func_801A0C8C);

INCLUDE_ASM("asm/ovl/effect_066/nonmatchings/effect_066", func_801A131C);

INCLUDE_ASM("asm/ovl/effect_066/nonmatchings/effect_066", func_801A1B3C);

INCLUDE_ASM("asm/ovl/effect_066/nonmatchings/effect_066", func_801A1DD4);

INCLUDE_ASM("asm/ovl/effect_066/nonmatchings/effect_066", func_801A20AC);

INCLUDE_ASM("asm/ovl/effect_066/nonmatchings/effect_066", func_801A23DC);

INCLUDE_ASM("asm/ovl/effect_066/nonmatchings/effect_066", func_801A2770);

INCLUDE_ASM("asm/ovl/effect_066/nonmatchings/effect_066", func_801A2B60);

INCLUDE_ASM("asm/ovl/effect_066/nonmatchings/effect_066", func_801A2FBC);

INCLUDE_ASM("asm/ovl/effect_066/nonmatchings/effect_066", func_801A350C);

INCLUDE_ASM("asm/ovl/effect_066/nonmatchings/effect_066", func_801A3A1C);

INCLUDE_ASM("asm/ovl/effect_066/nonmatchings/effect_066", func_801A402C);

INCLUDE_ASM("asm/ovl/effect_066/nonmatchings/effect_066", func_801A4270);

INCLUDE_ASM("asm/ovl/effect_066/nonmatchings/effect_066", func_801A42A4);

INCLUDE_ASM("asm/ovl/effect_066/nonmatchings/effect_066", func_801A42F4);

INCLUDE_ASM("asm/ovl/effect_066/nonmatchings/effect_066", func_801A43EC);

INCLUDE_ASM("asm/ovl/effect_066/nonmatchings/effect_066", func_801A52CC);

INCLUDE_ASM("asm/ovl/effect_066/nonmatchings/effect_066", func_801A533C);

INCLUDE_ASM("asm/ovl/effect_066/nonmatchings/effect_066", func_801A56E0);

INCLUDE_ASM("asm/ovl/effect_066/nonmatchings/effect_066", func_801A5B24);

INCLUDE_ASM("asm/ovl/effect_066/nonmatchings/effect_066", func_801A5CB8);

/** @brief Initializes the height-based order in which mesh faces detach. */
static void func_801A6EAC(GrieverMesh *mesh) {
    u16 *faceState = mesh->faceState;
    EffectMeshTri *triangles = mesh->triangles;
    SVECTOR *vertices = mesh->vertices;
    EffectMeshQuad *quads;
    s32 i;

    for (i = 0; i < mesh->triangleCount; i++, triangles++) {
        mesh->faceVertices[1] = vertices[triangles->idx1 & EFFECT_MESH_INDEX_MASK];
        *faceState++ |= GRIEVER_DETACH_ORDER_RANGE -
            mesh->faceVertices[1].vy * GRIEVER_DETACH_ORDER_RANGE / GRIEVER_DETACH_HEIGHT;
    }

    /* The quad records immediately follow the triangle records in the mesh stream. */
    quads = (EffectMeshQuad *)triangles;
    for (i = 0; i < mesh->quadCount; i++, quads++) {
        mesh->faceVertices[1] = vertices[quads->idx1 & EFFECT_MESH_INDEX_MASK];
        *faceState++ |= GRIEVER_DETACH_ORDER_RANGE -
            mesh->faceVertices[1].vy * GRIEVER_DETACH_ORDER_RANGE / GRIEVER_DETACH_HEIGHT;
    }
    mesh->faceState = faceState;
}

INCLUDE_ASM("asm/ovl/effect_066/nonmatchings/effect_066", func_801A7008);

INCLUDE_ASM("asm/ovl/effect_066/nonmatchings/effect_066", func_801A729C);

INCLUDE_ASM("asm/ovl/effect_066/nonmatchings/effect_066", func_801A7370);

INCLUDE_ASM("asm/ovl/effect_066/nonmatchings/effect_066", func_801A739C);

INCLUDE_ASM("asm/ovl/effect_066/nonmatchings/effect_066", func_801A73C0);

INCLUDE_ASM("asm/ovl/effect_066/nonmatchings/effect_066", func_801A74F8);

INCLUDE_ASM("asm/ovl/effect_066/nonmatchings/effect_066", func_801A7568);

INCLUDE_ASM("asm/ovl/effect_066/nonmatchings/effect_066", func_801A78D4);

INCLUDE_ASM("asm/ovl/effect_066/nonmatchings/effect_066", func_801A7974);

INCLUDE_ASM("asm/ovl/effect_066/nonmatchings/effect_066", func_801A7BC8);

INCLUDE_ASM("asm/ovl/effect_066/nonmatchings/effect_066", func_801A7E04);

INCLUDE_ASM("asm/ovl/effect_066/nonmatchings/effect_066", func_801A7E60);

INCLUDE_ASM("asm/ovl/effect_066/nonmatchings/effect_066", func_801A8480);

INCLUDE_ASM("asm/ovl/effect_066/nonmatchings/effect_066", func_801A85F8);

INCLUDE_ASM("asm/ovl/effect_066/nonmatchings/effect_066", func_801A8AA4);

INCLUDE_ASM("asm/ovl/effect_066/nonmatchings/effect_066", func_801A905C);

INCLUDE_ASM("asm/ovl/effect_066/nonmatchings/effect_066", func_801A9574);

INCLUDE_ASM("asm/ovl/effect_066/nonmatchings/effect_066", func_801A9904);

INCLUDE_ASM("asm/ovl/effect_066/nonmatchings/effect_066", func_801A9A08);

static s32 func_801A9AB4(func_801A9AB4_arg0 *arg0) {
    func_801A9AB4_Struct *work;
    func_801A1B3C_arg0 *draw;
    D_801B4634_Struct *particle;
    s32 i;
    D_801B4634_Struct *particles = D_801B4634;

    work = func_800B3698(sizeof(*work));
    if (!(D_800EEC5C & (BATTLE_STATE_UNK001 | BATTLE_STATE_UNK200)) && arg0->unk0C <= FUNC_801A9AB4_UNK_LIMIT_120) {
        if (arg0->unk0C % UNK_801A9AB4_INTERVAL == 0) {
            for (i = 0; i < UNK_801B4634_COUNT; i++) {
                if (!particles[i].unk00) {
                    break;
                }
            }
            if (i < UNK_801B4634_COUNT) {
                particles[i].unk00 = UNK_801B4634_02;
                particles[i].unk04 = 0;
                particles[i].unk06 = rand() % FUNC_801A9AB4_UNK_SCALE_RANGE + FUNC_801A9AB4_UNK_SCALE_MIN;
                particles[i].unk08 = D_801B45DC.vx + (rand() % FUNC_801A9AB4_UNK_POSITION_RANGE - FUNC_801A9AB4_UNK_POSITION_OFFSET);
                particles[i].unk0A = 0;
                particles[i].unk0C = D_801B45DC.vz + (rand() % FUNC_801A9AB4_UNK_POSITION_RANGE - FUNC_801A9AB4_UNK_POSITION_OFFSET);
                particles[i].unk0E = rand() % ONE;
                particles[i].unk10 = 0;
                particles[i].unk12 = particles[i].unk16 = rand() % FUNC_801A9AB4_UNK_SPEED_RANGE + FUNC_801A9AB4_UNK_SPEED_MIN;
            }
        }
    }

    draw = func_800B3698(sizeof(*draw));
    draw->unk00 = D_801B1E44;
    draw->unk08 = 0;
    draw->unk18 = 0;
    draw->unk1A = FUNC_801A9AB4_UNK_1A;
    draw->unk1C = FUNC_801A9AB4_UNK_1C;
    draw->unk1E = FUNC_801A9AB4_UNK_1E;
    draw->unk10 = 0;
    work->unk08 = D_800F02C8;
    work->unk48.vy = 3 * ONE;
    work->unk00.vx = work->unk00.vz = 0;
    for (i = 0; i < UNK_801B4634_COUNT; i++) {
        particle = &particles[i];
        if (particle->unk00 & UNK_801B4634_02) {
            work->unk00.vy = particle->unk0E;
            RotMatrixYXZ(&work->unk00, &work->unk28);
            work->unk28.t[0] = particle->unk08;
            work->unk28.t[1] = particle->unk0A;
            work->unk28.t[2] = particle->unk0C;
            work->unk48.vx = work->unk48.vz = particle->unk06;
            ScaleMatrix(&work->unk28, &work->unk48);
            CompMatrix(&work->unk08, &work->unk28, &work->unk28);
            SetRotMatrix(&work->unk28);
            SetTransMatrix(&work->unk28);

            draw->unk20 = UNK_801A1B3C_01 | UNK_801A1B3C_02 | UNK_801A1B3C_10 | UNK_801A1B3C_20;
            if (particle->unk04 < FUNC_801A9AB4_UNK_LIMIT_16) {
                draw->unk0C = ONE - particle->unk04 * (ONE / FUNC_801A9AB4_UNK_LIMIT_16);
                draw->unk20 |= UNK_801A1B3C_40 | UNK_801A1B3C_80;
            }
            draw->unk14 = particle->unk12;
            draw->unk24 = D_801B35C0[particle->unk10];
            D_800FA5F0 = func_801A1B3C(draw, D_800FA5E8->ot, 2, D_800FA5F0);
            if (!(D_800EEC5C & (BATTLE_STATE_UNK001 | BATTLE_STATE_UNK200))) {
                if (++particle->unk10 >= UNK_801B35C0_COUNT) {
                    particle->unk10 = 0;
                }
                particle->unk12 += particle->unk16;
                particle->unk04++;
            }
        }
    }
    func_800B36B8(sizeof(*draw));
    func_800B36B8(sizeof(*work));

    if (!(D_800EEC5C & (BATTLE_STATE_UNK001 | BATTLE_STATE_UNK200))) {
        if (++arg0->unk0C >= FUNC_801A9AB4_UNK_LIMIT_140) {
            for (i = 0; i < UNK_801B4634_COUNT; i++) {
                if (particles[i].unk00 & UNK_801B4634_02) {
                    particles[i].unk00 = 0;
                }
            }
            return FUNC_800B2B68_UNK02;
        }
    }
    return 0;
}

INCLUDE_ASM("asm/ovl/effect_066/nonmatchings/effect_066", func_801A9F5C);

INCLUDE_ASM("asm/ovl/effect_066/nonmatchings/effect_066", func_801AA0D4);

INCLUDE_ASM("asm/ovl/effect_066/nonmatchings/effect_066", func_801AA16C);

INCLUDE_ASM("asm/ovl/effect_066/nonmatchings/effect_066", func_801AA39C);

INCLUDE_ASM("asm/ovl/effect_066/nonmatchings/effect_066", func_801AA5B8);

INCLUDE_ASM("asm/ovl/effect_066/nonmatchings/effect_066", func_801AA778);

INCLUDE_ASM("asm/ovl/effect_066/nonmatchings/effect_066", func_801AA828);

INCLUDE_ASM("asm/ovl/effect_066/nonmatchings/effect_066", func_801AAD08);

INCLUDE_ASM("asm/ovl/effect_066/nonmatchings/effect_066", func_801AB164);

INCLUDE_ASM("asm/ovl/effect_066/nonmatchings/effect_066", func_801AB228);

INCLUDE_ASM("asm/ovl/effect_066/nonmatchings/effect_066", func_801AB38C);

INCLUDE_ASM("asm/ovl/effect_066/nonmatchings/effect_066", func_801AB3F4);

INCLUDE_ASM("asm/ovl/effect_066/nonmatchings/effect_066", func_801AB540);

INCLUDE_ASM("asm/ovl/effect_066/nonmatchings/effect_066", func_801AB5A0);

INCLUDE_ASM("asm/ovl/effect_066/nonmatchings/effect_066", func_801ABB60);

INCLUDE_ASM("asm/ovl/effect_066/nonmatchings/effect_066", func_801ABBD8);

INCLUDE_ASM("asm/ovl/effect_066/nonmatchings/effect_066", func_801ABE0C);

INCLUDE_ASM("asm/ovl/effect_066/nonmatchings/effect_066", func_801ABE6C);

INCLUDE_ASM("asm/ovl/effect_066/nonmatchings/effect_066", func_801ABFF4);

INCLUDE_ASM("asm/ovl/effect_066/nonmatchings/effect_066", func_801AC04C);

INCLUDE_ASM("asm/ovl/effect_066/nonmatchings/effect_066", func_801AC818);
