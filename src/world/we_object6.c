#include "common.h"
#include "gamestate.h"
#include "psxsdk/inline_c.h"
#include "psxsdk/libgpu.h"
#include "psxsdk/libgte.h"
#include "world.h"
#include "world/script_op.h"
#include "world/we_object0.h"
#include "world/we_object1.h"
#include "world/we_object2.h"
#include "world/we_object4.h"
#include "world/we_object5.h"
#include "world/we_object6.h"
#include "world/we_object7.h"
#include "world/we_object9.h"
#include "world/we_object10.h"
#include "world/we_object11.h"
#include "psxsdk/libc.h"

/**
 * Triangle from a world-map object model (part of wmsetXX.obj file).
 */
typedef struct {
    /* 0x00 */ u8 vertices[3];
    /* 0x03 */ u8 semitransp;
    /* 0x04 */ u16 uv0;
    /* 0x06 */ u16 uv1;
    /* 0x08 */ u16 uv2;
    /* 0x0A */ u16 clut;
} WorldObjModelTriangle; /* 0xC bytes */

/**
 * Quad from a world-map object model (part of wmsetXX.obj file).
 */
typedef struct {
    /* 0x00 */ u8 vertices[4];
    /* 0x04 */ u16 uv0;
    /* 0x06 */ u16 uv1;
    /* 0x08 */ u16 uv2;
    /* 0x0A */ u16 uv3;
    /* 0x0C */ u16 clut;
    /* 0x0E */ u8 semitransp;
    /* 0x0F */ u8 unkF;
} WorldObjModelQuad; /* 0x10 bytes */

/**
 * 3D polygon data for world-map object models (part of wmsetXX.obj file).
 *
 * Each model contains the following structure:
 * - Header (length = 8) - contains triangle, quad and vertex count
 * - Triangles (length = triangleCount * @c WorldObjModelTriangle size)
 * - Quads (length = quadCount * @c WorldObjModelQuad size)
 * - Vertices (length = vertexCount * @c SVECTOR size)
 */
typedef struct {
    /* 0x00 */ s16 triangleCount;
    /* 0x02 */ s16 quadCount;
    /* 0x04 */ u16 texturePage;
    /* 0x06 */ u16 vertexCount;
    /* 0x08 */ WorldObjModelTriangle triangles[1];
} WorldObjModel;

extern CVECTOR D_8009815C;
extern s16 D_800C5928[][4];
extern s8 D_800C5968[][4];
extern WorldObjectInstance D_800C5B5C[];
extern s32 D_800C9FD4;
extern u16 D_800DB0EC;
extern u8 D_800DD668;
extern s32 D_800DD6A0;
extern TrackEntry D_800DD6F0[];

static s32 func_800ADE24(WorldObjList *objList, WorldObjectInstance *slot, Slot *ctx);
static void func_800AE0C8(WorldObjList *worldObjList, WorldObjectInstance *slotEntry, Slot *slot, SceneState *sceneState);
static s32 func_800AF28C(ScriptOp *p);
static void func_800B0EAC(s8 sectionId, MATRIX *m, SVECTOR *pos, SVECTOR *rot, WorldPrimBank *primBank);
static POLY_FT3 *func_800B1174(WorldObjModel *model, SVECTOR *verts, POLY_FT3 *poly, POLY_FT3 *polyEnd);
static POLY_FT4 *func_800B13B8(WorldObjModel *model, SVECTOR *verts, POLY_FT4 *poly, POLY_FT4 *polyEnd);
static void func_800B1FD0(WorldObjList *objList, s32 idx);
static void func_800B20E4(WorldObjList *objList, s32 actorIdx, s8 arg2, s32 arg3);
static s32 func_800B28C8(s32 arg0, SVECTOR *arg1, s16 arg2, s16 arg3, WorldObjectInstance *arg4, s32 arg5, s32 arg6, s32 arg7);
static s32 func_800B2D94(SVECTOR *vecs1, WorldObjectInstance *slot, SVECTOR *vecs2);

/**
 * Store 3 screen coordinates to separate addresses.
 */
#define gte_stsz3( r0, r1, r2 ) __asm__ volatile (       \
    "swc2   $17, 0( %0 );"                               \
    "swc2   $18, 0( %1 );"                               \
    "swc2   $19, 0( %2 )"                                \
    :                                                    \
    : "r"( r0 ), "r"( r1 ), "r"( r2 )                    \
    : "memory" )

/*
 * Load 3 screen coordinates from separate addresses.
 */
#define gte_ldsz3( r0, r1, r2 ) __asm__ volatile (       \
    "mtc2   %0, $17;"                                    \
    "mtc2   %1, $18;"                                    \
    "mtc2   %2, $19"                                     \
    :                                                    \
    : "r"( r0 ), "r"( r1 ), "r"( r2 ) )

/*
 * Load 4 screen coordinates from separate addresses.
 */
#define gte_ldsz4( r0, r1, r2, r3 ) __asm__ volatile (   \
    "mtc2   %0, $16;"                                    \
    "mtc2   %1, $17;"                                    \
    "mtc2   %2, $18;"                                    \
    "mtc2   %3, $19"                                     \
    :                                                    \
    : "r"( r0 ), "r"( r1 ), "r"( r2 ), "r"( r3 ) )

/* 
 * Calculates lighting colors for three vertices (NCCT
 * stands for Normal Color Color Triple).
 */
#define gte_ncct() __asm__ volatile (                    \
    "nop;"                                               \
    "nop;"                                               \
    ".word  0x4B18043F"                                  \
    : : )

/*
 * Stores the RGB colors of the three vertices in a
 * POLY_GT3 primitive.
 */
#define gte_strgb3_gt3(r0) __asm__ volatile (            \
    "swc2   $20, 4( %0 );"                               \
    "swc2   $21, 0x10( %0 );"                            \
    "swc2   $22, 0x1C( %0 )"                             \
    :                                                    \
    : "r"(r0)                                            \
    : "memory")

/*
 * Loads the texture coordinates of the three vertices in
 * a POLY_GT3 primitive.
 */
#define gte_ldtr_gt3( r0 ) __asm__ volatile (            \
    "lw     $12, 0( %0 );"                               \
    "lw     $13, 4( %0 );"                               \
    "lw     $14, 8( %0 );"                               \
    "ctc2   $12, $5;"                                    \
    "ctc2   $13, $6;"                                    \
    "ctc2   $14, $7"                                     \
    :                                                    \
    : "r"( r0 )                                          \
    : "memory")

#define getVectorXY(p) (*(s32 *)&(p)->vx)
#define setPolyUVClut0(p, word) *(u32 *)&(p)->u0 = (word)
#define setPolyUVClut1(p, word) *(u32 *)&(p)->u1 = (word)
#define setPolyUVClut2(p, word) *(u32 *)&(p)->u2 = (word)
#define setPolyUVClut3(p, word) *(u32 *)&(p)->u3 = (word)

void func_800ACC68(MATRIX *outMat, SVECTOR *angles, SVECTOR *rotBuf, SVECTOR *offset) {
    MATRIX m;
    VECTOR t;
    s32 flag;

    RotMatrixYXZ(angles, &m);
    SetRotMatrix(&m);
    t.vx = rotBuf->vx;
    t.vy = rotBuf->vy;
    t.vz = rotBuf->vz;
    TransMatrix(&m, &t);
    SetTransMatrix(&m);
    RotTrans(offset, (VECTOR *)m.t, &flag);
    TransposeMatrix(&m, outMat);
    ApplyMatrixLV(outMat, (VECTOR *)m.t, (VECTOR *)outMat->t);
    outMat->t[0] = -outMat->t[0];
    outMat->t[1] = -outMat->t[1];
    outMat->t[2] = -outMat->t[2];
}

/**
 * @brief Snapshot @c D_800D2390.tail with an angle-adjusted @c angle
 *        halfword, then forward to @c func_800ACC68.
 *
 * Steps:
 *  1. Compute @c delta = @c getAngleDelta(@c D_800C9770[1].vy,
 *     @c D_800D2390.tail.vy) @c >> @c 1 — half the signed result.
 *  2. Snapshot @c D_800D2390.tail into a local SVECTOR via
 *     @c memcpy. The source is cast to @c (u8 @c *) so the compiler
 *     emits @c lwl / @c lwr (matching the target's byte-granular 8-byte
 *     copy).
 *  3. Add @c delta to the @c angle of the local copy.
 *  4. Forward @c (arg, @c &buf, @c D_800C97F8, @c &D_800D2390) to
 *     @c func_800ACC68.
 *
 * @note Purpose uncertain — appears to apply an angle correction to a
 *       cached transform/rotation payload before dispatching world-render
 *       work.
 *
 * @param outMat Destination matrix, forwarded to @c func_800ACC68.
 */
void func_800ACD38(MATRIX *outMat) {
    SVECTOR buf;
    s32 delta;

    delta = getAngleDelta(D_800C9770[1].vy, D_800D2390.tail.vy) >> 1;

    memcpy(&buf, (u8 *)&D_800D2390.tail, sizeof(buf));

    buf.vy += delta;

    func_800ACC68(outMat, &buf, D_800C97F8, &D_800D2390.head);
}

void func_800ACDC4(WorldBlock *block, BattleSceneCtx *ctx, WorldPrimBank *primBank) {
    CVECTOR colorVec;
    VECTOR transferVec;
    u8 worldSlots[4];
    ImageCoord imgCoords1[4];
    ImageCoord imgCoords2[4];
    SVECTOR vertices[3];
    u32 depths[3];
    u32 buffer[3];
    s32 depth;
    s32 outerProduct;
    POLY_GT3 *prim;
    WorldBlockPolygon *polyPtr;
    s32 color;
    s32 i;
    s32 j;
    u32 idx;
    s32 textureFlags;
    SVECTOR *vertPtr;
    SVECTOR *normalPtr;
    s32 maxDepthAux;
    s32 maxDepth;
    u32 addr;

    polyPtr = block->polygons;
    colorVec = D_8009815C;
    prim = primBank->gt3.base;
    vertPtr = (void *)polyPtr + block->polyCount * sizeof(WorldBlockPolygon);
    normalPtr = (void *)vertPtr + block->vertCount * sizeof(SVECTOR);

    for (i = 0; i < 4; i++) {
        worldSlots[i] = D_800C5398[i];
        imgCoords1[i] = D_800C5378[i];
        imgCoords2[i] = D_800C5388[i];
    }

    gte_sttr(&transferVec);
    gte_ldtr(0, 0, 0);
    gte_ldrgb(&colorVec);

    for (i = 0; i < block->polyCount; i++, polyPtr++) {
        u8 *ptr = polyPtr->vertices;
        for (j = 0; j < 3; j++, ptr++) {
            vertices[j].vx = vertPtr[*ptr].vx + transferVec.vx;
            vertices[j].vy = vertPtr[*ptr].vy + transferVec.vy;
            vertices[j].vz = vertPtr[*ptr].vz + transferVec.vz;
            gte_ldv0(&vertices[j]);
            gte_rtps();
            if (j != 0 && depth >= 0) {
                s32 val1 = (vertices[j - 1].vy - transferVec.vy) * (ONE - depth);
                s32 val2 = depth >> 6;
                s32 val3 = val2 * val2;
                depth = val2;
                val2 = (val1 >> 12) + transferVec.vy + val3;
                vertices[j - 1].vy = val2;
            }
            gte_stsz(&depth);
            depth = (depth >> 2) - D_800C4D30;
        }

        if (depth >= 0) {
            s32 val1 = (vertices[j - 1].vy - transferVec.vy) * (ONE - depth);
            s32 val2 = depth >> 6;
            s32 val3 = val2 * val2;
            depth = val2;
            val2 = (val1 >> 12) + transferVec.vy + val3;
            vertices[j - 1].vy = val2;
        }

        gte_ldv3c(&vertices[0]);
        gte_rtpt();
        idx = polyPtr->tpageClut;
        gte_nclip();
        gte_stsxy3_gt3(prim);

        if (prim->x0 >= 321U && prim->x1 >= 321U && prim->x2 >= 321U) {
            continue;
        }

        if (prim->y0 >= 241U && prim->y1 >= 241U && prim->y2 >= 241U) {
            continue;
        }

        gte_stopz(&outerProduct);
        if (outerProduct <= 0) {
            continue;
        }

        textureFlags = polyPtr->textureFlags;
        gte_stsz3c(depths);

        if (depths[0] > depths[1]) {
            maxDepthAux = depths[2] < depths[0] ? depths[0] : depths[2];
        } else {
            maxDepthAux = depths[2] < depths[1] ? depths[1] : depths[2];
        }
        maxDepth = maxDepthAux / 4U;
        if (maxDepth >= 8192U) {
            continue;
        }

        gte_ldv3(&normalPtr[polyPtr->normals[0]], &normalPtr[polyPtr->normals[1]], &normalPtr[polyPtr->normals[2]]);

        switch (textureFlags & (POLYGON_TEXTURE_UNK_01 | POLYGON_TEXTURE_UNK_02)) {
        case POLYGON_TEXTURE_UNK_01:
            color = 100;
            break;
        case POLYGON_TEXTURE_UNK_02:
            color = 90;
            break;
        case (POLYGON_TEXTURE_UNK_01 | POLYGON_TEXTURE_UNK_02):
            color = 80;
            break;
        default:
            color = 128;
            break;
        }

        colorVec.b = color;
        colorVec.g = color;
        colorVec.r = color;
        gte_ldrgb(&colorVec);
        gte_ncct();

        if (textureFlags & POLYGON_TEXTURE_UNK_20) {
            *(u32 *)&prim->u0 = (D_800D2270[idx].unk2 << 0x10) | polyPtr->uv0;
            *(u32 *)&prim->u1 = (D_800D2270[idx].unk0 << 0x10) | polyPtr->uv1;
            *(u32 *)&prim->u2 = polyPtr->uv2;
        } else if (textureFlags & POLYGON_TEXTURE_UNK_40) {
            *(u32 *)&prim->u0 = ((idx | 0x3FC0) << 0x10) | polyPtr->uv0;
            *(u32 *)&prim->u1 = 0x001C0000 | polyPtr->uv1;
            *(u32 *)&prim->u2 = polyPtr->uv2;
        } else {
            u32 val1 = worldSlots[0] == idx / 32 ? 0 : worldSlots[2] == idx / 32 ? 2 : -1;
            if ((u8)val1 != 0xFF && g_currentVehicle != VEHICLE_RAGNAROK && maxDepth <= D_800C53EC[3] * 2) {
                s32 val2;
                s32 val3;
                s32 val4;
                s32 val5;
                val2 = D_800C53EC[1] << 1;
                val3 = D_800C53EC[0] << 1;
                val3 = maxDepth >= val3;
                val4 = maxDepth >= val2;
                val2 = val3 + val4;
                val5 = D_800C53EC[2] << 1;
                val3 = maxDepth >= val5;
                val5 = val2 + val3;

                if (idx & 0x10) {
                    val1++;
                }

                *(u32 *)&prim->u0 = ((s16)imgCoords2[(u8)val1].y + (idx & 0xF) << 6
                        | ((s16)imgCoords2[(u8)val1].x + (val5 << 6) >> 4) & 0x3F) << 0x10
                        | polyPtr->uv0;
                *(u32 *)&prim->u1 = ((imgCoords1[(u8)val1].y & 0x100) << 0x10 >> 0x14
                    | ((imgCoords1[(u8)val1].x & 0x3FF) >> 6 | 0x80)
                    | (imgCoords1[(u8)val1].y & 0x200) << 0x10 >> 0x10 << 2) << 0x10
                    | polyPtr->uv1;
                *(u32 *)&prim->u2 = polyPtr->uv2;
            } else {
                u32 tmp = (idx & 0x10) << 3 | (idx & 0x20) << 0xA;
                *(u32 *)&prim->u0 = ((((idx / 16) + 224) * 64) | (idx % 16)) << 0x10 | (polyPtr->uv0 & 0xFEFE) >> 1 | tmp;
                *(u32 *)&prim->u1 = ((idx  / 64) | 0x10) << 0x10 | (polyPtr->uv1 & 0xFEFE) >> 1 | tmp;
                *(u32 *)&prim->u2 = tmp | (polyPtr->uv2 & 0xFEFE) >> 1;
            }
        }

        if (D_800D2448 == 0 && maxDepth < D_800C9FD4) {
            buffer[0] = prim->x0 >= 161;
            buffer[1] = prim->x1 >= 161;
            buffer[2] = prim->x2 >= 161;

            if (buffer[0] != buffer[1] || buffer[0] != buffer[2]) {
                buffer[0] = prim->y0 >= 181;
                buffer[1] = prim->y1 >= 181;
                buffer[2] = prim->y2 >= 181;

                if (buffer[0] != buffer[1] || buffer[0] != buffer[2]) {
                    D_800D2448 = 1;
                }
            }
        }

        addr = *(&ctx->primList[maxDepth >> 1]);
        prim->tag = (prim->tag & 0xFF000000) | (addr & 0x00FFFFFF);
        ctx->primList[maxDepth >> 1] = ((u32)ctx->primList[maxDepth >> 1] & 0xFF000000) | ((u32)prim & 0x00FFFFFF);

        gte_strgb3_gt3(prim);

        if (textureFlags & POLYGON_TEXTURE_UNK_10) {
            prim->code |= 2;
        } else {
            prim->code &= 0xFD;
        }

        prim++;
        primBank->gt3.base = prim;

        if (prim >= primBank->gt3.end) {
            break;
        }
    }

    gte_ldtr_gt3(&transferVec);

    if (primBank->gt3.base > primBank->gt3.end) {
        func_8009C528(100);
    }
}

void func_800AD688(void) {
}

void func_800AD690(void) {
}

void func_800AD698(SceneState *st, WorldObjList *worldObjList) {
    VECTOR vec;
    SVECTOR svec;
    s32 i;
    u32 vehicle;
    for (i = 0; i < 2; i++) {
        worldObjList->unk2[i] = -1;
    }
    for (i = 0; i < 64; i++) {
        worldObjList->ids[i] = -1;
    }
    D_800C5C18 = -1;
    D_800C5C1C = -1;
    D_800C5C20 = -1;
    D_800C5C24 = -1;
    D_800C5C28 = -1;
    D_800C5C2C = -1;
    D_800C5C30 = -1;
    D_800C5C34 = -1;
    func_800BD918(worldObjList);
    func_800ADE24(worldObjList, &D_800DBFB8[D_800C5B50], D_800D226C);
    func_800AE0C8(worldObjList, &D_800DBFB8[D_800C5B50], D_800D226C, st);
    func_800B83B4(worldObjList);
    for (i = 0; i < 3; i++) {
        if (D_800D23D8.unk66 >> i & 1) {
            s32 rot_z;
            vec = *(VECTOR *)&D_800D2128[i + 31];
            svec.vy = D_800D2128[i + 31].rot_y;
            rot_z = D_800D2128[i + 31].rot_z;
            svec.vz = rot_z;
            svec.vx = 0;
            func_800BD82C(worldObjList, &D_800DBFB8[D_800C5B50], 79, 0, &svec, &vec);
            D_800C5B50++;
            func_800BD82C(worldObjList, &D_800DBFB8[D_800C5B50], 80, ANIM_MODE_SPIN_Z_CONST_ALT_X, &svec, &vec);
            D_800C5B50++;
        }
    }
    vehicle = (u8)st->vehicle;
    if (vehicle < 10 || vehicle == 128) {
        D_800C5C18 = func_800BD6EC(st->vehicle);
    } else {
        for (i = 0; i < D_800C5B50; i++) {
            if (
                (ConvertModelIdToVehicleId(D_800DBFB8[i].modelId) >= 0 && ConvertModelIdToVehicleId(D_800DBFB8[i].modelId) < 10)
                || ConvertModelIdToVehicleId(D_800DBFB8[i].modelId) == 128
            ) {
                D_800C5C18 = i;
                break;
            }
        }
    }
    D_800C5C1C = func_800BD754(2);
    D_800C5C20 = func_800BD754(3);
    D_800C5C24 = func_800BD754(1);
    D_800C5C2C = func_800BD754(64);
    D_800C5C30 = func_800BD754(65);
    if (st->mode == 0) {
        if ((u8)st->vehicle - 16 < 7U && (u8)st->param.entrance.entranceIndex - 64 < 4U) {
            worldObjList->header[0] = 3;
            for (i = 0; i < D_800C5B50; i++) {
                if (
                    (ConvertModelIdToVehicleId(D_800DBFB8[i].modelId) >= 0 && ConvertModelIdToVehicleId(D_800DBFB8[i].modelId) < 10) 
                    || ConvertModelIdToVehicleId(D_800DBFB8[i].modelId) == 128
                ) {
                    worldObjList->header[1] = ConvertModelIdToVehicleId(D_800DBFB8[i].modelId);
                    D_800C5C18 = i;
                    break;
                }
            }
            worldObjList->unk2[0] = (u8)st->param.entrance.entranceIndex - 64 >= 2U;
            worldObjList->unk4[1] = st->param.entrance.entranceIndex & 1 ? -1 : 1;
            worldObjList->unk2[1] = D_800D23D8.unk67 & 1 ? -1 : worldObjList->unk2[0] == 0;
            worldObjList->unk4[0] = st->param.entrance.facingDirection;
        } else if (
            st->mode == 0 && (
                ((u8)st->vehicle - 64 < 3U || (u8)st->vehicle - 32 < 9U || (u8)st->vehicle == 132)
                && st->param.entrance.entranceIndex != -1
                && st->param.entrance.facingDirection != -1
            )
        ) {
            worldObjList->header[0] = 1;
            worldObjList->header[1] = st->vehicle;
            worldObjList->unk2[0] = st->param.entrance.entranceIndex % 14;
            worldObjList->unk4[1] = st->param.entrance.entranceIndex >= 14 ? -1 : 1;
            worldObjList->unk2[1] = -1;
            worldObjList->unk4[0] = st->param.entrance.facingDirection;
        } else if (
            st->mode == 0
            && (u8)st->vehicle - 16 < 7U
            && st->param.entrance.entranceIndex != -1
            && st->param.entrance.facingDirection != -1
        ) {
            worldObjList->header[0] = 2;
            worldObjList->header[1] = st->vehicle;
            worldObjList->unk2[0] = st->param.entrance.entranceIndex % 14;
            worldObjList->unk4[1] = st->param.entrance.entranceIndex >= 14 ? -1 : 1;
            worldObjList->unk2[1] = -1;
            worldObjList->unk4[0] = st->param.entrance.facingDirection;
        } else {
            worldObjList->header[0] = 0;
            worldObjList->header[1] = st->vehicle;
            if (!(D_800D23D8.unk67 & 1)) {
                worldObjList->unk2[0] = 0;
                worldObjList->unk2[1] = 1;
            }
        }
    } else {
        worldObjList->header[0] = 0;
        worldObjList->header[1] = st->vehicle;
        if (!(D_800D23D8.unk67 & 1)) {
            worldObjList->unk2[0] = 0;
            worldObjList->unk2[1] = 1;
        }
    }
    if (worldObjList->header[0] == 1) {
        if (worldObjList->header[1] - 64 < 3U) {
            worldObjList++; worldObjList--;
            func_800BD82C(worldObjList, &D_800DBFB8[D_800C5B50], ConvertVehicleIdToModelId(worldObjList->header[1]), 0, NULL, NULL);
            D_800C5B50++;
        }
        D_800C5C18 = func_800BD6EC(st->vehicle);
    } else {
        for (i = 0; worldObjList->unk2[i] != 255 && i < 2; i++) {
            func_800BD82C(worldObjList, NULL, D_800C5984[worldObjList->unk2[0]][0], 0, NULL, NULL);
            func_800BD82C(worldObjList, NULL, D_800C5984[worldObjList->unk2[0]][1], 0, NULL, NULL);
            func_800BD82C(worldObjList, NULL, D_800C5984[worldObjList->unk2[0]][1], 0, NULL, NULL);
            func_800BD82C(worldObjList, NULL, D_800C5984[worldObjList->unk2[0]][0], 0, NULL, NULL);
        }
    }
    for (i = 0; i < D_800C5B58; i++) {
        func_800BD82C(worldObjList, &D_800C5B5C[i], D_800C5B5C[i].modelId, -1, NULL, NULL);
    }
    func_800BD540(worldObjList);
}

/**
 * @brief Walk the placement script and emit slot entries for FF13/FF14 ops.
 *
 * Reads the script returned by @c func_800AF004 (base @c D_800D2288) and
 * dispatches each FF13/FF14 placement opcode to @c func_800BD82C, building
 * the rotation/translation pair from one of:
 *   - @c ctx track A (low byte 0x01)
 *   - @c ctx track B (low byte 0x40 / 0x41)
 *   - @c D_800D2128 entry indexed by the high byte (when high byte >= 0)
 *   - all-zero defaults (when high byte < 0)
 *
 * @param objList Opaque marker buffer with a 0x40-byte slot table at offset 6.
 * @param slot  First @c WorldObjectInstance; advances by one entry per emitted slot.
 * @param ctx   Slot context holding two transform tracks at +0x18 and +0x24.
 * @return 1 if at least one slot was emitted, 0 otherwise.
 */
static s32 func_800ADE24(WorldObjList *objList, WorldObjectInstance *slot, Slot *ctx) {
    SVECTOR rot;
    s32 didWork;
    VECTOR trans;
    ScriptOp *p;

    didWork = 0;
    p = func_800AF004(D_800D2288, 0);
    if (p == 0) return didWork;

    while (1) {
        u16 op = p->op;
        if (op == SCRIPT_OP_CODE_END) break;

        if (op == SCRIPT_OP_CODE_GOTO) {
            p = (ScriptOp *)(D_800D2288 + p->param);
            continue;
        }

        if (op == SCRIPT_OP_CODE_ADD_ENTITY || op == SCRIPT_OP_CODE_ADD_ENTITY_ALT) {
            u16 paramVal = p->param;
            s32 lowByte = *(u8 *)&p->param;
            s32 highByte = paramVal >> 8;

            if (lowByte != 3 || func_800BEFC4() != 0) {
                if (lowByte == 1) {
                    rot.vz = 0;
                    rot.vx = 0;
                    rot.vy = ctx->tracks[2].rot_y;
                    trans.vx = ctx->tracks[2].trans_x;
                    trans.vy = ctx->tracks[2].trans_y;
                    trans.vz = -ctx->tracks[2].trans_z;
                    func_800BD82C(objList, slot, MODEL_RAGNAROK, 0, &rot, &trans);
                } else if (lowByte == 0x40) {
                    rot.vz = 0;
                    rot.vx = 0;
                    rot.vy = ctx->tracks[3].rot_y;
                    trans.vx = ctx->tracks[3].trans_x;
                    trans.vy = ctx->tracks[3].trans_y;
                    trans.vz = -ctx->tracks[3].trans_z;
                    func_800BD82C(objList, slot, MODEL_BALAMB_GARDEN, 0, &rot, &trans);
                } else if (lowByte == 0x41) {
                    rot.vz = 0;
                    rot.vx = 0;
                    rot.vy = ctx->tracks[3].rot_y;
                    trans.vx = ctx->tracks[3].trans_x;
                    trans.vy = ctx->tracks[3].trans_y;
                    trans.vz = -ctx->tracks[3].trans_z;
                    func_800BD82C(objList, slot, 0x41, ANIM_MODE_SPIN_Y_CONST, &rot, &trans);
                } else if ((s8)highByte >= 0) {
                    s32 rz;
                    trans = *(VECTOR *)&D_800D2128[(s8)highByte];
                    rot.vy = D_800D2128[(s8)highByte].rot_y;
                    rz = D_800D2128[(s8)highByte].rot_z;
                    rot.vz = rz;
                    rot.vx = 0;
                    func_800BD82C(objList, slot, lowByte, (lowByte == 0x50) ? ANIM_MODE_SPIN_Z_CONST_ALT_X : 0, &rot, &trans);
                } else {
                    rot.vz = 0;
                    rot.vy = 0;
                    rot.vx = 0;
                    func_800BD82C(objList, slot, lowByte, 0, &rot, NULL);
                }

                slot++;
                D_800C5B50++;
                didWork = 1;
            }
        }

        p++;
    }

    return didWork;
}

static void func_800AE0C8(WorldObjList *worldObjList, WorldObjectInstance *slotEntry, Slot *slot, SceneState *sceneState) {
    SVECTOR rot;
    VECTOR trans;
    GameState *gs;
    s8 kind;

    gs = &g_gameState;
    if (func_800BD754(92) >= 0) {
        if (D_800C971C != 0) {
            slot->unk63 = -1;
        } else {
            slot->unk62 = -1;
        }
    } else if (sceneState->mode == 0) {
        u8 code = sceneState->vehicle;
        if ((code >= 32 && code <= 40) || code == 132) {
            if (D_800C971C != 0) {
                slot->unk63 = ConvertVehicleIdToModelId((s8)code);
            } else {
                slot->unk62 = ConvertVehicleIdToModelId((s8)code);
            }
        }
    }
    if (D_800C971C != 0) {
        kind = slot->unk63;
    } else {
        kind = slot->unk62;
    }
    if ((ConvertModelIdToVehicleId(kind) >= 32 && ConvertModelIdToVehicleId(kind) < 41) || ConvertModelIdToVehicleId(kind) == 132) {
        u8 trackId = D_800C971C ? 5 : 4;
        rot.vz = 0;
        rot.vx = 0;
        rot.vy = slot->tracks[trackId].rot_y;
        trans.vx = slot->tracks[trackId].trans_x;
        trans.vy = slot->tracks[trackId].trans_y;
        trans.vz = -slot->tracks[trackId].trans_z;
        func_800BD82C(worldObjList, slotEntry, kind, 0, &rot, &trans);
        D_800C5C28 = D_800C5B50;
        D_800C5B50++;
    }
    if (!(gs->gfs[GF_CACTUAR].unlocked & GF_EXISTS)) {
        func_800BD82C(worldObjList, &D_800DBFB8[D_800C5B50], MODEL_JUMBO_CACTUAR, 0, NULL, &D_800C5C08);
        D_800C5C34 = D_800C5B50;
        D_800C5B50++;
    }
}

void func_800AE31C(WorldObjList *worldObjList) {
    TrackEntry *entry;
    ActorRecord *rec;
    s32 i;
    s32 j;
    u32 *ptr;

    entry = D_800DD6F0;
    i = 0;
    rec = D_800DD6A8;
    for (; i < 2; i++, rec++) {
        if (worldObjList->unk2[i] == 0xFF) {
            continue;
        }
        ptr = (void *)&D_800C9E74[i * 0x800]; // rail.obj entry?
        rec->unk01 = *ptr;
        rec->unk00 = *ptr++ >> 8;
        *(u32 *)&rec->unk04 = *ptr++;
        *(u32 *)&rec->unk08 = *ptr++;
        rec->unk0C = ptr;
        rec->entries = entry;
        if (worldObjList->header[0] == 1) {
            rec->field10 = 0x50;
        } else {
            rec->field10 = 0x64;  
        } 
        rec->field14 = 0;
        rec->unk1C = 0x1E;
        rec->unk1F = 0;
        rec->field20 = -1;
        if (worldObjList->header[0] - 1 < 4U) {
            rec->flag1E = worldObjList->unk4[1];
        } else {
            rec->flag1E = 1;  
        }
        if (worldObjList->header[0] == 1) {
            rec->count = 3;
        } else {
            rec->count = 5;  
        }
        for (j = 0; j < rec->count; j++, entry++) {
            if (worldObjList->header[0] == 1) {
                if (j == 1) {
                    entry->targetIdx = (rec->flag1E == j) ? 1 : -1;
                } else {
                    entry->targetIdx = 0;
                }
            } else if (j == 2) {
                entry->targetIdx = 0;
            } else if (j < 2) {
                entry->targetIdx = 1;
            } else {
                entry->targetIdx = -1;
            }
            entry->prevHalf = 0;
            entry->prevWord = func_800B7080(i, j);
            func_800AEB58(entry, rec);
        }
    }
}

s32 func_800AE518(WorldObjList *worldObjList) {
    s32 i;
    s32 j;
    s32 k;
    s32 m;
    s32 res;
    TrackEntry *entry;
    ActorRecord *rec;
    res = 0;
    i = 0;
    rec = D_800DD6A8;
    for (; worldObjList->unk2[i] != 0xFF && i < 2; i++, rec++) {
        if (rec->unk1C > 0) {
            rec->unk1C--;
        }
        if (rec->unk1C == 0) {
            if (rec->field14 == 0) {
                rec->field14 = 16;
            }
            rec->field14 += 4;
            if (rec->field14 >= 9 && (D_800D23D8.header[0] - 1) >= 4U && rec->field20 <= 0x7FFFFF) {
                s16 out;
                u32 val1;
                u32 val2;
                u32 val3;
                func_800B5974(ConvertVehicleIdToModelId(g_currentVehicle), &out, 0, 0);
                val1 = out * out;
                val2 = 0x800000 - val1;
                val3 = 0;
                if (val1 < rec->field20) {
                    val3 = rec->field20 - val1;
                }
                val1 = rec->field10 * val3;
                val1 /= val2;
                val1 *= 8;
                if (rec->field10 < val1) {
                    val1 = rec->field10;
                }
                if (rec->field14 >= 32) {
                    if (val1 >= rec->field14) {
                        val1 = rec->field14;
                    }
                } else {
                    val1 = 32;
                }
                rec->field14 = val1;
            } else {
                s32 val1;
                s32 val2;
                s32 val3;
                s32 val4;
                u8 *ptr;
                TrackEntry *entry2;
                val1 = rec->flag1E;
                entry2 = rec->entries;
                if (val1 == 1) {
                    ptr = rec->unk08;
                } else {
                    ptr = rec->unk04;
                    entry2 += rec->count - 1;
                }
                if (val1 == 1) {
                    val3 = entry2->prevHalf;
                } else {
                    val3 = rec->unk01 - 1 - entry2->prevHalf;
                }
                val4 = 0x7FFFFFFF;
                for (m = 0; m < rec->unk00; m++) {
                    if (val1 == 1) {
                        val2 = ptr[m] - val3;
                    } else {
                        val2 = val3 - ptr[m];
                    }
                    if (val2 > 0 && val2 < val4) {
                        val4 = val2;
                    }
                }
                if (val1 == 1) {
                    val2 = rec->unk01 - val3;
                } else {
                    val2 = val3 - rec->unk01;
                }
                if (val2 > 0 && val2 < val4) {
                    val4 = val2;
                }
                if (val4 < 4) {
                    val3 = rec->field10 - ((3 - val4) * 20);
                    if (val3 < 10) {
                        val3 = 10;
                    }
                    if (val3 < rec->field14) {
                        rec->field14 = val3;
                    }
                }
            }
            entry = rec->entries;
            for (j = 0; j < rec->count; j++, entry++) {
                s32 val1;
                s32 val2;
                if (rec->field14 >= 0) {
                    val2 = rec->field10;
                    val1 = val2;
                    if (val1 >= rec->field14) {
                        val1 = rec->field14;
                    }
                } else {
                    val1 = 0;
                }
                rec->field14 = val1;
                val1 = entry->prevWord;
                entry->currHalf = entry->prevHalf;
                entry->currWord = val1;
                val2 = val1;
                val1 = (rec->field14 * D_800D2264) >> 1;
                val2 += val1;
                entry->prevWord = val2;
            }
        }
    }
    rec = D_800DD6A8;
    for (i = 0; worldObjList->unk2[i] != 0xFF && i < 2; i++, rec++) {
        s32 flag = 0;
        if (rec->unk1C == 0) {
            rec->unk03 = 0;
        }
        entry = rec->entries;
        for (k = 0; k < rec->count; k++, entry++) {
            s32 val = func_800AEB58(entry, rec);
            if (val == 2) {
                rec->unk03 = 2;
                flag = 1;
            } else if (val == 1) {
                rec->unk03 = 1;
                flag = 1;
            }
        }
        if (flag) { flag++; flag--; } // match hack
        func_800B3868(rec);
        if (func_800B3AB8(rec, 0) != 0 && rec->unk1C == 0) {
            func_800BE69C(rec);
            rec->unk1C = 15;
            rec->field14 = 0;
            if ((D_800D23D8.unk67 & 0x40) == 0) {
                if (func_800BE720(rec) == 0) {
                    func_800B73A4(rec);
                }
            }
        }
        if (rec->unk03 == 1 && flag != 0 && rec->unk1C > 0) {
            s32 idx = rec - D_800DD6A8;
            if (worldObjList->unk2[idx] == 1) {
                func_800B7530(rec);
            }
        }
        func_800B3868(rec);
        if (rec->unk1C == 0 && rec->unk03 == 2) {
            rec->flag1E = -rec->flag1E;
            res |= 1 << i;
            if (D_800D23D8.unk67 & 64) {
                rec->unk1C = -1;
            } else {
                rec->unk1C = 30;
            }
            entry = rec->entries;
            rec->field14 = 0;
            rec->unk1F = 0;
            for (j = 0; j < rec->count; j++, entry++) {
                entry->prevHalf = 0;
                if (worldObjList->header[0] == 1) {
                    entry->prevWord = func_800B7080(i, j);
                    if (entry->targetIdx != 0) {
                        entry->targetIdx = -entry->targetIdx;
                    }
                } else {
                    entry->prevWord = func_800B7080(i, j);
                }
                func_800AEB58(entry, rec);
            }
        }
    }
    return res;
}

s32 func_800AEB58(TrackEntry *entry, ActorRecord *record) {
    SVECTOR vecBuf1;
    VECTOR vecBuf2;
    s32 val1;
    s32 val4;
    s32 val5;
    s32 val6;
    s32 i;
    s32 ret;
    u32 sqrtRet;
    u32 vecTbl;
    s8 flag;
    VECTOR *vec1;
    VECTOR *vec2;
    VECTOR *vec3;
    VECTOR *vec4;

    ret = 0;
    vecTbl = record->unk0C;
    flag = record->flag1E;
    while (1) {
        if (flag == 1) {
            val1 = entry->prevHalf;
        } else {
            val1 = record->unk01 - 1 - entry->prevHalf;
        }
        vec1 = ((val1 + flag) * sizeof(VECTOR)) + vecTbl;
        vec2 = (val1 * sizeof(VECTOR)) + vecTbl;
        vecBuf1.vx = vec1->vx - vec2->vx;
        vecBuf1.vy = vec1->vy - vec2->vy;
        vecBuf1.vz = vec1->vz - vec2->vz;
        gte_ldsv(&vecBuf1);
        gte_SQR(0);
        gte_stlvnl(&vecBuf2);
        sqrtRet = SquareRoot0(vecBuf2.vx + vecBuf2.vy + vecBuf2.vz);
        if (entry->prevWord < sqrtRet) {
            break;
        }
        entry->prevHalf++;
        entry->prevWord -= sqrtRet;
        if (record->unk1C == 0) {
            u32 val2 = entry - record->entries;
            if (flag != 1 ? (record->count - 1) == val2 : val2 == 0) {
                u8 *ptr;
                s32 val3;
                if (flag == 1) {
                    ptr = record->unk08;
                } else {
                    ptr = record->unk04;
                }
                if (record->flag1E == 1) {
                    val3 = entry->prevHalf;
                } else {
                    val3 = record->unk01 - 1 - entry->prevHalf;
                }
                for (i = 0; i < record->unk00; i++) {
                    if (ptr[i] == val3) {
                        ret = 1;
                        record->unk1C = 0x1E;
                        record->field14 = 0;
                        record->unk1F++;
                    }
                }
            }
        }
        if (entry->prevHalf >= record->unk01 - 1) {
            record->unk1F++;
            return 2;
        }
    }
    if (flag == 1) {
        val4 = entry->prevHalf;
    } else {
        val4 = record->unk01 - 1 - entry->prevHalf;
    }
    vec3 = (val4 * sizeof(VECTOR)) + vecTbl;
    vec4 = ((val4 + flag) * sizeof(VECTOR)) + vecTbl;
    val5 = entry->prevWord >> 3;
    val6 = sqrtRet / 8;
    entry->pos.vx = vec3->vx + (((vec4->vx - vec3->vx) * val5) / val6);
    entry->pos.vy = vec3->vy + (((vec4->vy - vec3->vy) * val5) / val6);
    entry->pos.vz = vec3->vz + (((vec4->vz - vec3->vz) * val5) / val6);
    return ret;
}

void func_800AEEB0(WorldObjList *arg0, ST_FUNC_800AEEB0 *arg1, ST_FUNC_800AEEB0 *arg2, s8 *arg3) {
    s32 i;
    s32 j;
    s32 idx;
    s32 val1;
    u32 val2;

    D_800DD668 = 0;
    idx = 0;
    for (i = 0; i < 64; i++) {
        val1 = arg0->ids[i];
        val2 = val1 & 0xFF;
        if (val2 == 0xFF) {
            break;
        }
        if (val2 >= 64) {
            continue;
        }

        arg3[D_800DD668] = val1;

        val1 = (s8)val1;
        for (j = 0; j < D_800DD668; j++) {
            if (arg3[j] == val1) {
                goto bail;
            }
        }
        for (j = 0; j < 4; j++) {
            if (D_800C5968[val1][j] == -1) {
                break;
            }
            arg1[idx].unk0 = D_800C5928[D_800C5968[val1][j]][0];
            arg1[idx].unk1 = D_800C5928[D_800C5968[val1][j]][1];
            arg2[idx].unk0 = D_800C5928[D_800C5968[val1][j]][2];
            arg2[idx].unk1 = D_800C5928[D_800C5968[val1][j]][3];
            idx++;
        }
        bail:
        D_800DD668++;
    }
}

ScriptOp *func_800AF004(s32 *base, s32 flag) {
    ScriptOp *result;
    ScriptOp *ptr;
    s32 i;
    s32 offset;
    s32 outerState;
    s32 innerState;
    s32 val;

    result = NULL;
    for (i = 0, offset = base[i]; offset != 0; i++, offset = base[i]) {
        ptr = (void *)base + offset;
        outerState = 0;
        while (result == NULL) {
            if (ptr->op == SCRIPT_OP_CODE_IF) {
                outerState = 1;
            } else if (ptr->op == SCRIPT_OP_CODE_DO) {
                outerState = 2;
                innerState = 3;
            } else if (outerState == 0) {
                /* fall to ptr++ */
            } else if (outerState == 1) {
                val = func_800AF28C(ptr);
                if (val < 0) {
                    break;
                }
                if (val == 0 && ptr->op == SCRIPT_OP_CODE_GOTO) {
                    ptr = (void *)base + ptr->param;
                    continue;
                }
            } else if (outerState == 2) {
                if (ptr->op == SCRIPT_OP_CODE_RETURN) {
                    if (flag != 0) {
                        break;
                    }
                    return result;
                } else if (ptr->op == SCRIPT_OP_CODE_END) {
                    if (innerState != outerState && innerState != 5) {
                        break;
                    }
                } else if (ptr->op == SCRIPT_OP_CODE_IF_BLOCK) {
                    innerState = 1;
                } else if (ptr->op == SCRIPT_OP_CODE_THEN) {
                    if (innerState == 1 || innerState == 4) {
                        innerState = 3;
                    }
                } else if (ptr->op == SCRIPT_OP_CODE_ELSE_IF) {
                    if (innerState == outerState || innerState == 5) {
                        innerState = 4;
                    }
                } else if (ptr->op == SCRIPT_OP_CODE_ELSE) {
                    if (innerState == outerState || innerState == 5) {
                        innerState = 6;
                    }
                } else if (innerState == 1 || innerState == 4) {
                    val = func_800AF28C(ptr);
                    if (val < 0) {
                        if (innerState == 1) {
                            innerState = 2;
                        } else if (innerState == 4) {
                            innerState = 5;
                        }
                    } else if (val == 0 && ptr->op == SCRIPT_OP_CODE_GOTO) {
                        ptr = (void *)base + ptr->param;
                        continue;
                    }
                } else if (innerState == 3 || innerState == 6) {
                    if (ptr->op == SCRIPT_OP_CODE_GOTO) {
                        ptr = (void *)base + ptr->param;
                        continue;
                    }
                    result = ptr;
                    goto end;
                }
            }
            ptr++;
        }
    }
    end:
    return result;
}

static s32 func_800AF28C(ScriptOp *p) {
    VECTOR vec1;
    s32 result = 1;
    switch (p->op) {
    case SCRIPT_OP_CODE_STORY_AT_LEAST:
        if ((D_800D23D8.unk6E | (D_800D23D8.unk6F << 8)) < p->param) {
            result = -1;
        }
        break;
    case SCRIPT_OP_CODE_FAIL:
        result = -1;
        break;
    case SCRIPT_OP_CODE_STORY_BELOW:
        if ((D_800D23D8.unk6E | (D_800D23D8.unk6F << 8)) >= p->param) {
            result = -1;
        }
        break;
    case SCRIPT_OP_CODE_CHECK_REGION_NUMBER:
        if (D_800C4DAC != 0) {
            s32 param;
            s32 val1;
            s32 val2;
            param = p->param;
            val1 = D_800C4DA0 + (D_800C4DA0 < 0 ? 3 : 0);
            val1 = val1 >> 2;
            val2 = D_800C4DA4 + (D_800C4DA4 < 0 ? 3 : 0);
            val2 = (val2 >> 2) << 5;
            if (param != val1 + val2) {
                result = -1;
            }
        } else if (p->param != func_800A5E40(g_playerPosition.vx, g_playerPosition.vy)) {
            result = -1;
        }
        break;
    case SCRIPT_OP_CODE_CHECK_TILE_POSITION: {
        s32 param;
        s32 x1;
        s32 y1;
        s32 x2;
        s32 y2;
        s32 x3;
        s32 y3;
        param = p->param;
        x1 = (g_playerPosition.vx + 0x60000) % 0x40000;
        x2 = x1 + (x1 < 0 ? 0x7FF : 0);
        x3 = x2 >> 11;
        y1 = (g_playerPosition.vy + 0x48000) % 0x30000;
        y2 = y1 + (y1 < 0 ? 0x7FF : 0);
        y3 = y2 >> 11 << 7;
        if (param !=  x3 + y3) {
            result = -1;
        }
        break;
    }
    case SCRIPT_OP_CODE_CHECK_VEHICLE_TYPE:
        if (D_800C4DA8 == 0) {
            switch (p->param) {
            case 128:
                if (g_currentVehicle >= 10 && g_currentVehicle != 128) {
                    result = -1;
                }
                break;
            case 129:
                if (g_currentVehicle >= 2) {
                    result = -1;
                }
                break;
            case 130:
                if ((g_currentVehicle - 8) >= 2) {
                    result = -1;
                }
                break;
            case 131:
                if ((g_currentVehicle - 16) >= 7) {
                    result = -1;
                }
                break;
            case 133:
                if ((g_currentVehicle - 34) >= 7) {
                    result = -1;
                }
                break;
            case 33:
                if (g_currentVehicle != 33) {
                    result = -1;
                }
                break;
            case 132:
                if ((g_currentVehicle - 32) >= 9 && g_currentVehicle != 132) {
                    result = -1;
                }
                break;
            case VEHICLE_BALAMB_GARDEN:
                if (g_currentVehicle != VEHICLE_BALAMB_GARDEN) {
                    result = -1;
                }
                break;
            case VEHICLE_CHOCOBO:
                if (g_currentVehicle != VEHICLE_CHOCOBO) {
                    result = -1;
                }
                break;
            case VEHICLE_RAGNAROK:
                if (g_currentVehicle != VEHICLE_RAGNAROK) {
                    result = -1;
                }
                break;
            }
        }
        break;
    case SCRIPT_OP_CODE_X_GREATER_THAN:
        if (D_800C4DAC != 0) {
            s32 param = p->param;
            s32 val1 = D_800C4DA0 + (D_800C4DA0 < 0 ? 3 : 0);
            s32 val2 = (D_800C4DA0 - ((val1 >> 2) * 4)) << 11;
            if (param <= val2) {
                result = -1;
            }
        } else if (p->param <= ((g_playerPosition.vx + 0x40000) & 0x1FFF)) {
            result = -1;
        }
        break;
    case SCRIPT_OP_CODE_Y_GREATER_THAN:
        if (D_800C4DAC != 0) {
            s32 param = p->param;
            s32 val1 = D_800C4DA4 + (D_800C4DA4 < 0 ? 3 : 0);
            s32 val2 = (D_800C4DA4 - ((val1 >> 2) * 4)) << 11;
            if (param <= val2) {
                result = -1;
            }
        } else if (p->param <= ((g_playerPosition.vy + 0x30000) & 0x1FFF)) {
            result = -1;
        }
        break;
    case SCRIPT_OP_CODE_X_LESS_THAN:
        if (D_800C4DAC != 0) {
            s32 param = p->param;
            s32 val1 = D_800C4DA0 + (D_800C4DA0 < 0 ? 3 : 0);
            s32 val2 = (D_800C4DA0 - ((val1 >> 2) * 4)) << 11;
            if (param >= val2) {
                result = -1;
            }
        } else if (p->param >= ((g_playerPosition.vx + 0x40000) & 0x1FFF)) {
            result = -1;
        }
        break;
    case SCRIPT_OP_CODE_Y_LESS_THAN:
        if (D_800C4DAC != 0) {
            s32 param = p->param;
            s32 val1 = D_800C4DA4 + (D_800C4DA4 < 0 ? 3 : 0);
            s32 val2 = (D_800C4DA4 - ((val1 >> 2) * 4)) << 11;
            if (param >= val2) {
                result = -1;
            }
        } else if (p->param >= ((g_playerPosition.vy + 0x30000) & 0x1FFF)) {
            result = -1;
        }
        break;
    case SCRIPT_OP_CODE_CHECK_ENTITY_PROXIMITY: {
        s32 idx = 0;
        while (1) {
            idx = func_800BC688(p->param, idx + 1);
            if (idx == -1) {
                break;
            }
            if (idx >= 0) {
                if (D_800DBFB8[idx].unk13 == 1
                        && D_800DBFB8[idx].visible == 1) {
                    SVECTOR vec2;
                    func_800BC544(&g_playerPosition, &vec1);
                    vec2.vx = D_800DBFB8[idx].position.vx - vec1.vx;
                    vec2.vy = D_800DBFB8[idx].position.vy - vec1.vy;
                    vec2.vz = D_800DBFB8[idx].position.vz - vec1.vz;
                    gte_ldsv(&vec2);
                    gte_SQR(0);
                    gte_stlvnl(&vec1);
                    if (vec1.vx + vec1.vz <= 9000000) {
                        return result;
                    }
                }
            }
        }
        result = -1;
        break;
    }
    case SCRIPT_OP_CODE_CHECK_TOUCHED_ENTITY:
        if (D_800C4D78 >= 0) {
            if (p->param != D_800DBFB8[D_800C4D78].modelId) {
                result = -1;
            }
        } else {
            result = -1;
        }
        break;
    case SCRIPT_OP_CODE_CHECK_TOUCHED_ENTITY_NO_VEHICLE:
        if (D_800C4D78 >= 0
            && p->param == D_800DBFB8[D_800C4D78].modelId
            && D_800C5C18 != D_800C4D78
            && D_800C5C1C != D_800C4D78
            && D_800C5C20 != D_800C4D78
            && D_800C5C24 != D_800C4D78
            && D_800C5C28 != D_800C4D78
            && D_800C5C2C != D_800C4D78) {
            if (D_800C5C30 == D_800C4D78) {
                result = -1;
            }
        } else {
            result = -1;
        }
        break;
    case SCRIPT_OP_CODE_CHECK_FACED_ENTITY:
        if (D_800C4D7C >= 0) {
            if (p->param == D_800DBFB8[D_800C4D7C].modelId) {
                u8 pad[8];
                VECTOR vec2;
                s16 ratan;
                s16 angle;
                func_800BC544(&g_playerPosition, &vec2);
                vec1.vx = D_800DBFB8[D_800C4D7C].position.vx - vec2.vx;
                vec1.vy = D_800DBFB8[D_800C4D7C].position.vy - vec2.vy;
                vec1.vz = D_800DBFB8[D_800C4D7C].position.vz - vec2.vz;
                ratan = ratan2(-vec1.vz, vec1.vx);
                angle = getAngleDelta(ratan, D_800C9770[1].vy);
                if (angle > 512) {
                    result = -1;
                }
                break;
            }
        }
        result = -1;
        break;
    case SCRIPT_OP_CODE_CHECK_FACED_ENTITY_NO_VEHICLE:
        if (D_800C4D7C >= 0) {
            if (p->param == D_800DBFB8[D_800C4D7C].modelId
                && D_800C5C18 != D_800C4D7C
                && D_800C5C1C != D_800C4D7C
                && D_800C5C20 != D_800C4D7C
                && D_800C5C24 != D_800C4D7C
                && D_800C5C28 != D_800C4D7C
                && D_800C5C2C != D_800C4D7C
                && D_800C5C30 != D_800C4D7C) {
                VECTOR vec2;
                s16 ratan;
                s16 angle;
                func_800BC544(&g_playerPosition, &vec2);
                vec1.vx = D_800DBFB8[D_800C4D7C].position.vx - vec2.vx;
                vec1.vy = D_800DBFB8[D_800C4D7C].position.vy - vec2.vy;
                vec1.vz = D_800DBFB8[D_800C4D7C].position.vz - vec2.vz;
                ratan = ratan2(-vec1.vz, vec1.vx);
                angle = getAngleDelta(ratan, D_800C9770[1].vy);
                if (angle > 512) {
                    result = -1;
                }
                break;
            }
        }
        result = -1;
        break;
    case SCRIPT_OP_CODE_CHECK_BUTTON_INPUT:
        if (D_800C4DB4 == 0) {
            if (p->param == 0xFFFF) {
                s8 val1 = D_800C96D8[0] != -1 ? ((u8)D_800C96D8[0] - 128) : 0;
                s8 val2 = D_800C96D8[1] != -1 ? ((u8)D_800C96D8[1] - 128) : 0;
                s8 val3 = D_800C96D8[2] != -1 ? ((u8)D_800C96D8[2] - 128) : 0;
                s8 val4 = D_800C96D8[3] != -1 ? ((u8)D_800C96D8[3] - 128) : 0;
                s32 flag = 0;
                if (abs(val1) >= 46 || abs(val2) >= 46
                        || abs(val3) >= 46 || abs(val4) >= 46) {
                    flag = 1;
                }
                if (D_800C4DBC == 0) {
                    s32 tmp = D_800D2278[D_800C4D04];
                    s32 btnFlags = tmp & (tmp ^ D_800D2278[(D_800C4D04 + 1) % 2]);
                    if (!(btnFlags & p->param) && flag == 0) {
                        result = -1;
                    }
                } else {
                    result = -1;
                }
            } else if (D_800C4DBC == 0) {
                s32 tmp = D_800D2278[D_800C4D04];
                s32 btnFlags = tmp & (tmp ^ D_800D2278[(D_800C4D04 + 1) % 2]);
                if (!(btnFlags & p->param)) {
                    result = -1;
                }
            } else {
                result = -1;
            }
        }
        break;
    case SCRIPT_OP_CODE_CHECK_VEHICLE_APPROACHING:
        if (p->param == VEHICLE_RAGNAROK) {
            if (D_800D23D8.header[0] != 6) {
                result = -1;
            }
        } else if (p->param == VEHICLE_BALAMB_GARDEN) {
            if (D_800D23D8.header[0] != 9) {
                result = -1;
            }
        } else {
            result = -1;
        }
        break;
    case SCRIPT_OP_CODE_CHECK_VEHICLE_ACTIVE:
        if (p->param == VEHICLE_RAGNAROK) {
            if (D_800D23D8.header[0] != 5) {
                result = -1;
            }
        } else if (p->param == VEHICLE_BALAMB_GARDEN) {
            if (D_800D23D8.header[0] != 8) {
                result = -1;
            }
        } else {
            result = -1;
        }
        break;
    case SCRIPT_OP_CODE_CHECK_BATTLE_STATE:
        if (D_800C4DB0 == 0) {
            if (p->param != (((u32)D_800D226C->unk6C >> 8) & 1)) {
                result = -1;
            }
        }
        break;
    case SCRIPT_OP_CODE_CHECK_LOCATION_ENTRY_INDEX: {
        s32 val1 = (s32)D_800C4D64 - 4;
        val1 -= (s32)D_800C97A0;
        val1 >>= 4;
        if (p->param != val1) {
            result = -1;
        }
        break;
    }
    case SCRIPT_OP_CODE_CHECK_WORLD_MAP_STATE:
        if (D_800D23D8.header[0] != p->param) {
            result = -1;
        }
        break;
    case SCRIPT_OP_CODE_CHECK_BIT_FLAG: {
        s32 val1 = (s8)(p->param >> 8);
        s32 val2 = (D_800D226C->flags[(s8)p->param >= 32] >> ((u8)p->param & 0x1F)) & 1;
        if (val1 != val2) {
            result = -1;
            break;
        }
        break;
    }
    case SCRIPT_OP_CODE_CHECK_DIALOG_ANSWERED:
        D_800C97A4 = func_8009D864(p->param);
        if (D_800C97A4 < 0) {
            result = -1;
        }
        break;
    case SCRIPT_OP_CODE_COMPARE_DIALOG_RESPONSE:
        if (p->param != D_800C97A4) {
            result = -1;
        }
        break;
    case SCRIPT_OP_CODE_CHECK_DIALOG_OPEN: {
        if (((s8)(p->param >> 8)) != func_8009D9C8((s8)p->param)) {
            result = -1;
        }
        break;
    }
    case SCRIPT_OP_CODE_COMPARE_SCRIPT_VAR:
        if (D_800D226C->bytes[(s8)p->param] != (p->param >> 8)) {
            result = -1;
        }
        break;
    case SCRIPT_OP_CODE_CHECK_RANDOM_NUMBER: {
        u16 pack = func_8009CC3C() | (func_8009CC3C() << 8);
        if (pack >= p->param) {
            result = -1;
            break;
        }
        break;
    }
    case SCRIPT_OP_CODE_COMPARE_SCRIPT_VAR_GT:
        if ((u8)D_800D226C->bytes[(s8)p->param] >= (p->param >> 8)) {
            result = -1;
            break;
        }
        break;
    case SCRIPT_OP_CODE_COMPARE_SCRIPT_VAR_LT:
        if ((p->param >> 8) >= D_800D226C->bytes[(s8)p->param]) {
            result = -1;
        }
        break;
    case SCRIPT_OP_CODE_CHECK_LOCATION_FLAG:
        if (p->param == (((D_800C4D64->textureFlags >> 3) ^ 1) & 1)) {
            result = -1;
            break;
        }
        break;
    case SCRIPT_OP_CODE_COMPARE_LOCATION_BYTE:
        if ((u8)p->param != D_800C4D64->groundType) {
            result = -1;
        }
        break;
    case SCRIPT_OP_CODE_CHECK_COMBAT_SCENE_ID:
        if (p->param != g_battleConfig.battleSceneId) {
            result = -1;
        }
        break;
    case SCRIPT_OP_CODE_CHECK_BATTLE_ESCAPED:
        if (p->param != (g_battleConfig.result == 4)) {
            result = -1;
        }
        break;
    case SCRIPT_OP_CODE_CHECK_MOVEMENT:
        if (p->param != (D_800C4D50 != 0)) {
            result = -1;
        }
        break;
    case SCRIPT_OP_CODE_CHECK_BATTLEVAR:
        if (p->param != g_gameState.mainData.unk1FC) {
            result = -1;
        }
        break;
    default:
        result = 0;
        break;
    }

    return result;
}

s32 ConvertVehicleIdToModelId(u32 vehicleId) {
    s32 out = -1;
    if (vehicleId < 0x84) {
        switch (vehicleId) {
            case 0x01: out = MODEL_SQUALL_SEED; break;
            case 0x02: out = MODEL_ZELL_CASUAL; break;
            case 0x06: out = MODEL_SELPHIE_CASUAL; break;
            case 0x00:
            case 0x03:
            case 0x04:
            case 0x05:
            case 0x07:
            case 0x08:
            case 0x09: out = MODEL_SQUALL_CASUAL; break;
            case 0x83: out = 0x46; break;
            case 0x22: out = 0x51; break;
            case 0x23: out = 0x52; break;
            case 0x24: out = 0x53; break;
            case 0x25: out = 0x54; break;
            case 0x26: out = 0x55; break;
            case 0x27: out = 0x56; break;
            case 0x28: out = 0x57; break;
            case VEHICLE_CAR: out = 0x4A; break;
            case VEHICLE_BALAMB_GARDEN: out = MODEL_BALAMB_GARDEN; break;
            case VEHICLE_CHOCOBO: out = MODEL_CHOCOBO; break;
            case VEHICLE_RAGNAROK: out = MODEL_RAGNAROK; break;
            case 0x41: out = 0x4D; break;
            case 0x42: out = 0x4E; break;
            case 0x21: out = 0x49; break;
        }
    }
    return out;
}

s32 ConvertModelIdToVehicleId(u32 modelId) {
    s32 out = -1;
    if (modelId < 0x58) {
        switch (modelId) {
            case MODEL_SQUALL_CASUAL: out = 0;    break;
            case MODEL_SQUALL_SEED: out = 1;    break;
            case MODEL_ZELL_CASUAL: out = 2;    break;
            case MODEL_SELPHIE_CASUAL: out = 6;    break;
            case 0x46: out = 0x83; break;
            case 0x51: out = 0x22; break;
            case 0x52: out = 0x23; break;
            case 0x53: out = 0x24; break;
            case 0x54: out = 0x25; break;
            case 0x55: out = 0x26; break;
            case 0x56: out = 0x27; break;
            case 0x57: out = 0x28; break;
            case 0x4A:
            case 0x4B: out = VEHICLE_CAR; break;
            case MODEL_BALAMB_GARDEN:
            case 0x41: out = VEHICLE_BALAMB_GARDEN; break;
            case MODEL_CHOCOBO:
            case MODEL_BOKO_CHOCOBO: out = VEHICLE_CHOCOBO; break;
            case MODEL_RAGNAROK: out = VEHICLE_RAGNAROK; break;
            case 0x4D: out = 0x41; break;
            case 0x4E: out = 0x42; break;
            case 0x49: out = 0x21; break;
        }
    }
    return out;
}

s32 func_800B01A0(s16 viewY, s16 viewX, VECTOR *pos, SVECTOR *screenOut, s8 *byteOut, s16 *halfOut) {
    SVECTOR vec1;
    SVECTOR vec2;
    SVECTOR vec3;
    SVECTOR vec4;
    VECTOR vec5;
    s32 result;
    s16 cellPos;
    s32 val1;
    s32 val2;
    u16 val3;

    result = -1;
    gte_sttr(&vec5);
    gte_ldtr(0, 0, 0);
    cellPos = worldPosToCell(pos, &vec3);

    if (ABS_DIFF(func_800A4700(cellPos, viewX), 0) >= 6
            || ABS_DIFF(func_800A475C(cellPos, viewX), 0) >= 6) {
        result = 0;
        if (byteOut != NULL) {
            *byteOut = 0;
        }
    } else {
        if (byteOut != NULL) {
            *byteOut = 1;
        }
    }

    func_800AC9F4(&vec4, viewY, cellPos);
    vec1.vx = vec3.vx + (D_800DB0E8.vx + vec4.vx);
    vec1.vy = vec3.vy + (D_800DB0E8.vy + vec4.vy);
    vec1.vz = vec3.vz + (D_800DB0E8.vz + vec4.vz);
    gte_ldv0(&vec1);
    gte_rtps();

    gte_stsz(&val1);
    val1 = (val1 >> 2) - D_800C4D30;
    if (val1 >= 0) {
        val2 = vec3.vy * (ONE - val1) / ONE;
        val1 /= 64;
        vec3.vy = val2 + val1 * val1;
    }
    
    if (result == -1) {
        vec1.vy = D_800DB0EC + vec4.vy + vec3.vy;
        gte_ldv0(&vec1);
        gte_rtps();
        gte_stsxy(&vec2);
        val3 = vec2.vx + 199;
        result = 0;
        if (val3 < 719) {
            result = vec2.vy >= -29;
        }
    }

    if (halfOut != NULL) {
        *halfOut = cellPos;
    }

    screenOut->vx = vec4.vx + vec3.vx;
    screenOut->vy = vec4.vy + vec3.vy;
    screenOut->vz = vec4.vz + vec3.vz;
    gte_SetTransVector(&vec5);
    return result;
}

void func_800B04CC(SVECTOR *unused1, MATRIX *m, WorldObjList *worldObjList, s32 unused2) {
    SVECTOR vec1;
    SVECTOR vec2;
    VECTOR vec3;
    s16 val1;
    s16 val2;
    WorldObjectInstance *se1;
    WorldObjectInstance *se2;
    ActorRecord *rec;
    TrackEntry *te;
    s32 i;
    s32 j;
    s32 lookup;
    u32 vehicleId;
    u32 modelId;
    s32 constant;

    constant = 6;
    val2 = func_800A5DC8(D_800D23C0.vx, D_800D23C0.vy);
    SetRotMatrix(m);
    SetTransMatrix(m);
    val1 = func_800A5DC8(g_playerPosition.vx, g_playerPosition.vy);
    for (i = 0; i < D_800C5B50; i++) {
        se1 = &D_800DBFB8[i];
        lookup = se1->modelInstanceId;
        vehicleId = ConvertModelIdToVehicleId(se1->modelId);
        modelId = se1->modelId;
        se1->unk13 = -1;
        se1->visible = -1;
        if (vehicleId < 10 || vehicleId == 128) {
            if ((g_currentVehicle < 10 || g_currentVehicle == 128) && D_800C4DC8 != 0) {
                D_800DDB00[lookup]->renderFlags = RENDER_FLAG_HIDDEN;
                continue;
            }
            if (g_currentVehicle >= 10 && g_currentVehicle != 128 && g_currentVehicle != VEHICLE_CHOCOBO) {
                D_800DDB00[lookup]->renderFlags = RENDER_FLAG_HIDDEN;
                continue;
            }
        }
        if (vehicleId == VEHICLE_CHOCOBO) {
            if (g_currentVehicle != vehicleId && D_800C5BFC == 0) {
                D_800DDB00[lookup]->renderFlags = RENDER_FLAG_HIDDEN;
                continue;
            }
        }
        if (modelId == MODEL_CHOCOBO) {
            if (D_800C4D68->groundType < constant
                || (D_800D23D8.header[0] == 7 && (D_800C5BFC == 0 || D_800C5BFC == 5))) {
                D_800DDB00[lookup]->renderFlags = RENDER_FLAG_HIDDEN;
                continue;
            }
        }
        if (modelId == MODEL_BOKO_CHOCOBO) {
            if ((D_800C5BFC == 4 && D_800DCABA == -1)
                || D_800C5BFC == 5
                || D_800DC9B8[D_800DCAB9].unk0E != 0) {
                D_800DDB00[lookup]->renderFlags = RENDER_FLAG_HIDDEN;
                continue;
            }
        }
        if (worldObjList->header[0] != 1 || i != D_800C5C18) {
            if (se1->animMode == ANIM_MODE_SPIN_Z_CONST) {
                se1->rotation.vz = (u16)D_800D23D0 * 16;
            } else {
                if (modelId == 93) {
                    se1->rotation.vy = (u16)D_800D23D0 * 8;
                }
                else if (modelId == 96) {
                    se1->rotation.vy = -(u16)D_800D23D0 * 2;
                } else {
                    if (se1->animMode == ANIM_MODE_SPIN_Y_CONST) {
                        se1->rotation.vy = (u16)D_800D23D0 * 8;
                    } else if (se1->animMode == ANIM_MODE_SPIN_Y_ACCEL) {
                        se1->rotation.vy += (u16)D_800D23D0 * 8;
                    } else if (se1->animMode == ANIM_MODE_SPIN_Z_CONST_ALT_X) {
                        se1->rotation.vx = 0x312;
                        se1->rotation.vz = (u16)D_800D23D0 * 8;
                    }
                }
            }
            vec1 = se1->rotation;
            vec1.vy += func_800BC5E0(modelId);
            if (D_800C5C28 == i) {
                vec1.vz = func_800BC218(modelId, &se1->position, &vec1);
                if ((g_currentVehicle - 32) < 9 || g_currentVehicle == 132) {
                    vec1.vz += func_800BDA08();
                }
            }
            if (lookup >= 0) {
                se1->visible = func_800B01A0(val1, val2, &se1->position, &se1->camPosition, &se1->unk13, NULL);
                if ((se1->visible << 0x18) == 0) {
                    D_800DDB00[lookup]->renderFlags = RENDER_FLAG_HIDDEN;
                } else {
                    D_800DDB00[lookup]->renderFlags = 0;
                    if ((vehicleId < 10 || vehicleId == 128)
                            && D_800C4D64->groundType < constant) {
                        D_800DDB00[lookup]->renderFlags = RENDER_FLAG_HIDDEN;
                    } else {
                        if (vehicleId < 10 || vehicleId == 128) {
                            D_800C4D54 = func_800B454C(modelId, lookup);
                        } else {
                            if (modelId == MODEL_CHOCOBO) {
                                D_800C5C38 = func_800B454C(MODEL_CHOCOBO, lookup);
                            } else if (modelId == MODEL_BOKO_CHOCOBO) {
                                D_800C5C3C = func_800B454C(MODEL_BOKO_CHOCOBO, lookup);
                            } else if (modelId == MODEL_RAGNAROK) {
                                D_800C5C40 = func_800B454C(MODEL_RAGNAROK, lookup);
                            }
                        }
                        if (vehicleId == VEHICLE_RAGNAROK) {
                            vec2 = se1->camPosition;
                            vec2.vy -= 146;
                            func_800C0084(lookup, &vec2, 0);
                        } else {
                            func_800C0084(lookup, &se1->camPosition, 0);
                        }
                        func_800C0154(lookup, &vec1, 0);
                        func_800C239C(lookup, UNK_800C239C_16, &D_800DB0DC, 0);
                        if (vehicleId >= 10
                            && vehicleId != 128
                            && (vehicleId - 32) >= 9
                            && vehicleId != 132
                            && modelId != MODEL_RAGNAROK
                            && (vehicleId != VEHICLE_CHOCOBO || D_800C5BFC != 4)) {
                            if (modelId == MODEL_BOKO_CHOCOBO || modelId == MODEL_BALAMB_GARDEN) {
                                func_800B6968(vehicleId, se1);
                            }
                        } else {
                            func_800B6968(vehicleId, se1);
                        }
                    }
                }
            } else {
                se1->visible = func_800B01A0(val1, val2, &se1->position, &se1->camPosition, &se1->unk13, NULL);
                if (se1->visible != 0
                    && (modelId != 65 || se1->position.vy < 65)
                    && (
                        modelId != MODEL_JUMBO_CACTUAR
                        || (
                            D_800C4D98 != 0
                            && D_800C4D98 != 4
                            && D_800C4D98 != 1
                        )
                    )
                ) {
                    func_800B0EAC(modelId - 64, m, &se1->camPosition, &vec1, D_800C9720);
                    if (vehicleId >= 10
                        && vehicleId != 128
                        && (vehicleId - 32) >= 9
                        && vehicleId != 132
                        && modelId != MODEL_RAGNAROK) {
                        if (modelId == MODEL_BOKO_CHOCOBO || modelId == MODEL_BALAMB_GARDEN) {
                            func_800B6968(vehicleId, se1);
                        }
                    } else {
                        func_800B6968(vehicleId, se1);
                    }
                }
            }
        }
    }

    for (i = 0; i < D_800C5B58; i++) {
        se2 = &D_800C5B5C[i];
        se2->unk13 = -1;
        se2->visible = -1;
        se2->visible = func_800B01A0(val1, val2, &se2->position, &se2->camPosition, &se2->unk13, NULL);
        if (se2->visible != 0) {
            if (se2->animMode == ANIM_MODE_SPIN_Z_CONST) {
                se2->rotation.vz = (u16)D_800D23D0 * 16;
            } else if (se2->animMode == ANIM_MODE_SPIN_Y_CONST) {
                se2->rotation.vy = (u16)D_800D23D0 * 8;
            }
            func_800B0EAC(se2->modelId - 64, m, &se2->camPosition, &se2->rotation, D_800C9720);
        }
    }

    rec = D_800DD6A8;    
    for (j = 0; worldObjList->unk2[j] != 0xFF && j < 2; j++, rec++) {
        te = rec->entries;
        for (i = 0; i < rec->count; i++, te++) {
            lookup = te->targetIdx != 0;
            if (lookup && te->status == 1) {
                if (worldObjList->header[0] == te->status) {
                    s32 tmp = ConvertVehicleIdToModelId(g_currentVehicle) - 64;
                    func_800B0EAC(tmp, m, &te->screen, &te->unk18, D_800C9720);
                } else {
                    s32 idx = i != 0 && i != 4;
                    s32 tmp = D_800C5984[worldObjList->unk2[j]][idx] - 64;
                    func_800B0EAC(tmp, m, &te->screen, &te->unk18, D_800C9720);
                }
            }
        }
    }

    func_800BFCC0(D_800D244C->primList, m);
    vec3.vx = g_playerPosition.vx;
    vec3.vy = D_800C97F4;
    vec3.vz = -g_playerPosition.vy;
    func_800B01A0(val1, val2, &vec3, &vec2, NULL, NULL);
    SetRotMatrix(m);
    SetTransMatrix(m);
    gte_ldv0(&vec2);
    gte_rtps();
    gte_stsxy(&D_800DD6A0);
    gte_stsz(&D_800C9FD4);

    // match hack
    if (worldObjList->header[0] >> 8) {
        s16 unused0, unused1, unused2, unused3;

        D_800C9FD4 = unused0 + unused1 + unused2 + unused3;
    }

    D_800C9FD4 = (D_800C9FD4 >> 2) - 128;
}

static void func_800B0EAC(s8 sectionId, MATRIX *m, SVECTOR *pos, SVECTOR *rot, WorldPrimBank *primBank) {
    MATRIX mat;
    SVECTOR ofs;
    SVECTOR buf[256];
    WorldObjModel *objModel;
    void *quads;
    SVECTOR *vertices;
    SVECTOR *vecBase;
    SVECTOR *vecPtr;
    s32 i;
    s32 val;
    objModel = (void *)D_800C973C + D_800C973C[sectionId];
    quads = (void *)&objModel->triangles[objModel->triangleCount];
    vertices = quads + objModel->quadCount * sizeof(WorldObjModelQuad);
    ApplyMatrixSV(m, pos, &ofs);
    if (sectionId == 0x10) {
        RotMatrixYXZ(rot, &mat);
    } else {
        RotMatrix(rot, &mat);
    }
    MulMatrix2(m, &mat);
    mat.t[0] = m->t[0] + ofs.vx;
    mat.t[1] = m->t[1] + ofs.vy;
    mat.t[2] = m->t[2] + ofs.vz;
    SetRotMatrix(&mat);
    SetTransMatrix(&mat);
    if (objModel->vertexCount > 128) {
        vecBase = buf;
        vecPtr = vecBase;
    } else {
        vecBase = (SVECTOR *)getScratchAddr(0);
        vecPtr = vecBase;
    }
    for (i = 0; i < objModel->vertexCount; i += 3, vertices += 3, vecPtr += 3) {
        gte_ldv3c(vertices);
        gte_rtpt();
        if (i != 0) {
            val = vecPtr[-3].vx < 320U;
            if (vecPtr[-3].vy < 240U) {
                val |= 0x100;
            }
            vecPtr[-3].pad = val;
            val = vecPtr[-2].vx < 320U;
            if (vecPtr[-2].vy < 240U) {
                val |= 0x100;
            }
            vecPtr[-2].pad = val;
            val = vecPtr[-1].vx < 320U;
            if (vecPtr[-1].vy < 240U) {
                val |= 0x100;
            }
            vecPtr[-1].pad = val;
        }
        gte_stsxy3(&vecPtr[0].vx, &vecPtr[1].vx, &vecPtr[2].vx);
        gte_stsz3(&vecPtr[0].vz, &vecPtr[1].vz, &vecPtr[2].vz);
    }
    val = vecPtr[-3].vx < 320U;
    if (vecPtr[-3].vy < 240U) {
        val |= 0x100;
    }
    vecPtr[-3].pad = val;
    val = vecPtr[-2].vx < 320U;
    if (vecPtr[-2].vy < 240U) {
        val |= 0x100;
    }
    vecPtr[-2].pad = val;
    val = vecPtr[-1].vx < 320U;
    if (vecPtr[-1].vy < 240U) {
        val |= 0x100;
    }
    vecPtr[-1].pad = val;
    primBank->ft3.base = func_800B1174(objModel, vecBase, primBank->ft3.base, primBank->ft3.end);
    primBank->ft4.base = func_800B13B8(objModel, vecBase, primBank->ft4.base, primBank->ft4.end);
    SetRotMatrix(m);
    SetTransMatrix(m);
}

static POLY_FT3 *func_800B1174(WorldObjModel *model, SVECTOR *verts, POLY_FT3 *poly, POLY_FT3 *polyEnd) {
    WorldObjModelTriangle *tri;
    SVECTOR *vert0;
    SVECTOR *vert1;
    SVECTOR *vert2;
    s32 gteRes1;
    s32 gteRes2;
    s32 i;
    tri = model->triangles;
    for (i = 0; i < model->triangleCount && poly < polyEnd - 1; i++, tri++) {
        vert0 = &verts[tri->vertices[0]];
        vert1 = &verts[tri->vertices[1]];
        vert2 = &verts[tri->vertices[2]];
        gte_ldsxy3(getVectorXY(vert0), getVectorXY(vert1), getVectorXY(vert2));
        gte_nclip();
        if ((vert0->pad | vert1->pad | vert2->pad) != 0x101) {
            continue;
        }
        setRGB0(poly, D_800DB0DC.r, D_800DB0DC.g, D_800DB0DC.b);
        setSemiTrans(poly, tri->semitransp & 1);
        gte_stopz(&gteRes1);
        if (gteRes1 <= 0) {
            continue;
        }
        gte_ldsz3(vert0->vz, vert1->vz, vert2->vz);
        gte_avsz3();
        gte_stotz(&gteRes2);
        if (gteRes2 >= 0x2000U) {
            continue;
        }
        gte_stsxy3_ft3(poly);
        setPolyUVClut0(poly, tri->clut << 16 | tri->uv0);
        setPolyUVClut1(poly, model->texturePage << 16 | tri->uv1);
        setPolyUVClut2(poly, tri->uv2);
        addPrim(&D_800D244C->primList[gteRes2 >> 1], poly);
        poly++;
    }
    return poly;
}

static POLY_FT4 *func_800B13B8(WorldObjModel *model, SVECTOR *verts, POLY_FT4 *poly, POLY_FT4 *polyEnd) {
    WorldObjModelQuad *quad;
    SVECTOR *vert0;
    SVECTOR *vert1;
    SVECTOR *vert2;
    SVECTOR *vert3;
    s32 gteRes1;
    s32 gteRes2;
    s32 i;
    quad = (WorldObjModelQuad *)&model->triangles[model->triangleCount];
    for (i = 0; i < model->quadCount && poly < polyEnd - 1; i++, quad++) {
        vert0 = &verts[quad->vertices[0]];
        vert1 = &verts[quad->vertices[1]];
        vert2 = &verts[quad->vertices[2]];
        vert3 = &verts[quad->vertices[3]];
        gte_ldsxy3(getVectorXY(vert0), getVectorXY(vert1), getVectorXY(vert2));
        gte_nclip();
        if ((vert0->pad | vert1->pad | vert2->pad | vert3->pad) != 0x101) {
            continue;
        }
        setRGB0(poly, D_800DB0DC.r, D_800DB0DC.g, D_800DB0DC.b);
        setSemiTrans(poly, quad->semitransp & 1);
        gte_stopz(&gteRes1);
        if (gteRes1 <= 0) {
            continue;
        }
        gte_ldsz4(vert0->vz, vert1->vz, vert2->vz, vert3->vz);
        gte_avsz4();
        gte_stsxy3_ft3(poly);
        gte_stotz(&gteRes2);
        if (gteRes2 >= 0x2000U) {
            continue;
        }
        setPolyXY3(poly, getVectorXY(vert3));
        setPolyUVClut0(poly, quad->clut << 16 | quad->uv0);
        setPolyUVClut1(poly, model->texturePage << 16 | quad->uv1);
        setPolyUVClut2(poly, quad->uv2);
        setPolyUVClut3(poly, quad->uv3);
        addPrim(&D_800D244C->primList[gteRes2 >> 1], poly);
        poly++;
    }
    return poly;
}

void func_800B164C(SceneState *st, Slot *slot, WorldObjList *objList, VECTOR *pos) {
    g_currentVehicle = st->vehicle;
    if (
        g_worldTransfer.mode == WORLD_ENTER_FROM_BATTLE
        || g_worldTransfer.mode == WORLD_ENTER_FROM_MENU
        || g_worldTransfer.mode == WORLD_ENTER_FROM_LOAD
        || (
            g_worldTransfer.mode == WORLD_ENTER_FROM_FIELD
            && g_worldTransfer.param.entrance.entranceIndex == 62
        )
    ) {
        func_800B438C(D_800D226C, (u8)st->mode);
    } else if (objList->header[0] == 1) {
        func_800BC51C(&D_800DD6A8[0].entries[1].pos, pos);
    } else if (objList->header[0] == 2 || objList->header[0] == 3) {
        func_800BC51C(&D_800DD6A8[0].entries[2].pos, pos);
    } else if (D_800D23D8.header[0] == 4) {
        func_800BC51C(&D_800DD6A8[1].entries[2].pos, pos);
    } else if (st->mode == 0) {
        pos->vx = D_800D2120[g_worldTransfer.param.entrance.entranceIndex].unk0;
        pos->vy = D_800D2120[g_worldTransfer.param.entrance.entranceIndex].unk4;
        pos->vz = D_800D2120[g_worldTransfer.param.entrance.entranceIndex].unk8;
        D_800D2390.tail.vy = D_800D2120[g_worldTransfer.param.entrance.entranceIndex].unkA * 16;
        D_800C9770[1].vz = 0;
        D_800C9770[1].vx = 0;
        D_800C9770[1].vy = D_800D2120[g_worldTransfer.param.entrance.entranceIndex].unkB * 16;
    } else if (D_800C5C18 >= 0) {
        WorldObjectInstance *se = &D_800DBFB8[D_800C5C18];
        pos->vx = se->position.vx;
        pos->vy = -se->position.vz;
        pos->vz = se->position.vy;
    }
    func_800B18B8(objList, pos, D_800C9770);
    D_800C4D44 = func_800BD998(g_currentVehicle);
    D_800C4D28 = ((u8 *)&slot->unk6C)[2];
}

void func_800B18B8(WorldObjList *objList, VECTOR *pos, SVECTOR *ang) {
    WorldObjectInstance *slot;
    if (D_800C5C18 >= 0) {
        slot = &D_800DBFB8[D_800C5C18];
        func_800BC544(pos, &slot->position);
        slot->rotation = ang[1];
    }
    if (D_800C5C1C >= 0 && g_currentVehicle == VEHICLE_CHOCOBO && D_800C5BFC == 0) {
        slot = &D_800DBFB8[D_800C5C1C];
        func_800BC544(pos, &slot->position);
        slot->rotation = ang[1];
    }
    if (D_800C5C20 >= 0 && D_800C5BFC == 0) {
        slot = &D_800DBFB8[D_800C5C20];
        func_800BC544(pos, &slot->position);
        slot->rotation = ang[1];
    }
    if (
        D_800C5C28 >= 0
        && (
            (g_currentVehicle >= 32 && g_currentVehicle <= 40)
            || g_currentVehicle == 132
        )
    ) {
        slot = &D_800DBFB8[D_800C5C28];
        func_800BC544(pos, &slot->position);
        slot->rotation = ang[1];
    }
    if (D_800C5C24 >= 0 && g_currentVehicle == VEHICLE_RAGNAROK) {
        slot = &D_800DBFB8[D_800C5C24];
        func_800BC544(pos, &slot->position);
        slot->rotation = ang[1];
    }
    if (D_800C5C2C >= 0 && g_currentVehicle == VEHICLE_BALAMB_GARDEN) {
        slot = &D_800DBFB8[D_800C5C2C];
        func_800BC544(pos, &slot->position);
        slot->rotation = ang[1];
    }
    if (D_800C5C30 >= 0 && g_currentVehicle == VEHICLE_BALAMB_GARDEN) {
        slot = &D_800DBFB8[D_800C5C30];
        func_800BC544(pos, &slot->position);
        slot->rotation = ang[1];
    }
}

s32 func_800B1BCC(WorldObjList *objList) {
    s32 ret;
    s32 idx;
    s32 val1;
    s32 val2;
    s32 val3;
    s32 val4;
    s32 val5;
    ret = -1;
    if (g_currentVehicle >= 16 && g_currentVehicle <= 22) {
        if (objList->header[0] == 3) {
            idx = 0;
        } else if (objList->header[0] == 4) {
            idx = 1;
        } else {
            return -1;
        }
        val1 = func_800BD640(objList->unk2[idx], &D_800DD6A8[idx]);
        if (val1 >= 0) {
            if ((D_800D23D8.unk67 & 0x40) && val1 == 1) {
                func_800B1FD0(objList, val1);
            } else {
                if (D_800DD6A8[idx].unk1C > 0 && (D_800DD6A8[idx].unk03 == 1 || D_800DD6A8[idx].unk03 == 2)) {
                    s32 tmp = val1 == 0 ? 4 : val1 == 1 ? 5 : 6;
                    func_8009B550(0, tmp, 0, 1, 2, 1, 2);
                    D_800DD6A8[idx].unk1C = -1;
                }
                ret = val1;
                val1 = func_8009D864(0);
                if (val1 >= 0) {
                    func_8009D8A8(0);
                    if (val1 == 0) {
                        func_800B1FD0(objList, ret);
                    }
                    D_800DD6A8[idx].unk1C = 0;
                }
            }
        }
    }
    if (
        ((g_currentVehicle >= 0 && g_currentVehicle < 10) || g_currentVehicle == 128)
        && (objList->header[0] == 0 || objList->header[0] == 14)
    ) {
        val4 = func_800BE958();
        if (val4 >= 0) {
            ret = val4;
            if (ret == func_800BD640(objList->unk2[0], &D_800DD6A8[0])) {
                idx = 0;
                val2 = 3;
            } else if (ret == func_800BD640(objList->unk2[1], &D_800DD6A8[1])) {
                idx = 1;
                val2 = 4;
            } else {
                return ret;
            }
            if (D_800DD6A8[idx].unk1C > 0) {
                if (val4 == 1) {
                    val3 = 7;
                } else if (val4 == 0) {
                    val3 = 8;
                    if (D_800DD6A8[idx].flag1E == -1) {
                        val3 = 7;
                    }
                } else if (val4 == 2) {
                    val3 = 9;
                    if (D_800DD6A8[idx].flag1E == -1) {
                        val3 = 7;
                    }
                }
                func_8009B550(0, val3, 0, 1, 2, 1, 2);
                D_800DD6A8[idx].unk1C = -1;
                D_800D23D8.header[0] = 14;
            } else {
                val1 = func_8009D864(0);
                if (val1 < 0) {
                    return ret;
                }
                func_8009D8A8(0);
                if (val1 == 0) {
                    if (func_800BD040(3000)) {
                        func_800BD058(3000);
                        func_800B20E4(objList, idx, val2, val4);
                    } else {
                        func_8009B358(9, 10, 0);
                        D_800D23D8.header[0] = 0;
                    }
                } else if (val1 == 1) {
                    D_800D23D8.header[0] = 0;
                }
                D_800DD6A8[idx].unk1C = 0;
            }
        }
    } else if (g_currentVehicle == VEHICLE_RAGNAROK && (objList->header[0] == 0 || objList->header[0] == 14)) {
        val5 = func_800BE958();
        if (val5 >= 0) {
            if (val5 == 3) {
                ret = 3;
            }
        }
    }
    return ret;
}

static void func_800B1FD0(WorldObjList *objList, s32 idx) {
    u8 pad[16];
    u32 val;
    s32 i;
    SVECTOR *vec;
    for (i = 0; i < D_800C5B50; i++) {
        val = ConvertModelIdToVehicleId(D_800DBFB8[i].modelId);
        if (val < 10 || val == 128) {
            D_800C5C18 = i;
            break;
        }
    }
    objList->header[0] = 0;
    g_currentVehicle = val;
    D_800C4D2C = 0x80000000;
    g_playerPosition.vx = D_800CA034[idx].x;
    g_playerPosition.vy = D_800CA034[idx].y;
    g_playerPosition.vz = D_800CA034[idx].z;
    vec = &D_800C9770[1];
    vec->vx = 0;
    vec->vy = 0;
    vec->vz = 0;
    func_800B18B8(objList, &g_playerPosition, D_800C9770);
    D_800C9878 = 0;
}

static void func_800B20E4(WorldObjList *objList, s32 actorIdx, s8 arg2, s32 arg3) {
    ActorRecord *recs;
    ActorRecord *rec;
    s32 val1;
    s32 val2;
    objList->header[0] = arg2;
    val1 = 16;
    if (arg3 == 2) {
        val1 = 21;
    }
    g_currentVehicle = val1;
    D_800C4D2C = 1;
    recs = D_800DD6A8;
    rec = &recs[actorIdx];
    func_800BC51C(&rec->entries[2].pos, &g_playerPosition);
    if (arg3 == 1) {
        func_800B7240(65);
        D_800C987C = 0;
    } else if (arg3 == 0) {
        val2 = 65;
        if (rec->flag1E != -1) {
            val2 = 64;
        }
        func_800B7240(val2);
        D_800C987C = func_800BE5F8(D_800C9878);
    } else if (arg3 == 2) {
        val2 = 66;
        if (rec->flag1E == -1) {
            val2 = 67;
        }
        func_800B7240(val2);
        D_800C987C = func_800BE5F8(D_800C9878);
    }
}

s32 func_800B21EC(WorldSpriteRec *rec, u32 vehicleId, s32 arg2, s32 arg3) {
    SVECTOR vecs1[4];
    SVECTOR vecs2[5];
    SVECTOR vec1;
    SVECTOR vec2;
    VECTOR vec3;
    SVECTOR vec4;
    ActorRecord *ar;
    TrackEntry *te;
    WorldObjectInstance *se;
    SVECTOR *sprCell;
    s32 i;
    s32 j;
    s32 k;
    s32 ret;
    s32 idx;
    s32 val1;
    s32 val2;
    s32 val3;
    s32 val4;
    s16 val5;
    ret = -1;
    if (D_800C4D20 == 0) {
        return ret;
    }
    val1 = func_800A5DC8(g_playerPosition.vx, g_playerPosition.vy);
    for (k = 0; k < 5; k++) {
        func_800AC9F4(&vec2, val1, rec->sprite[k].cellId);
        sprCell = &rec->sprite[k].cell;
        (&vecs2[k])->vx = sprCell->vx + vec2.vx;
        (&vecs2[k])->vy = sprCell->vy + vec2.vy;
        (&vecs2[k])->vz = sprCell->vz + vec2.vz;
    }
    func_800B5974(ConvertVehicleIdToModelId(vehicleId), &vec4.vx, &vec4.vy, arg2);
    val2 = 1;
    if (arg3 != 0) {
        val2 = 4;
    }
    for (i = 0; i < D_800C5B50; i++) {
        se = &D_800DBFB8[i];
        val3 = 0;
        if (vehicleId < 10 || vehicleId == 128 || vehicleId == VEHICLE_CHOCOBO) {
            if (D_800C5C18 == i || D_800C5C1C == i
                || D_800C5C20 == i) {
                continue;
            }
        } else if (vehicleId == VEHICLE_RAGNAROK) {
            if (D_800C5C18 == i || D_800C5C24 == i
                || D_800C5C1C == i || D_800C5C20 == i) {
                continue;
            }
        } else if ((vehicleId - 32) < 9 || vehicleId == 132) {
            if (D_800C5C18 == i || D_800C5C28 == i
                || D_800C5C1C == i || D_800C5C20 == i) {
                continue;
            }
        } else if (vehicleId == VEHICLE_BALAMB_GARDEN) {
            if (D_800C5C18 == i || D_800C5C1C == i
                || D_800C5C20 == i || D_800C5C2C == i
                || D_800C5C30 == i) {
                continue;
            }
        }
        if (se->modelId != MODEL_JUMBO_CACTUAR) {
            if (
                ((g_currentVehicle - 32) >= 9 && g_currentVehicle != 132)
                || D_800C5C28 != i
            ) {
                if ((g_currentVehicle != VEHICLE_RAGNAROK || D_800C5C24 != i)
                        && (g_currentVehicle != VEHICLE_BALAMB_GARDEN
                                || (D_800C5C2C != i && D_800C5C30 != i))) {
                    if (arg3 == 0) {
                        if (g_currentVehicle == VEHICLE_BALAMB_GARDEN
                                && (D_800C5C28 == i || D_800C5C24 == i)) {
                            continue;
                        }
                        if (((g_currentVehicle - 32) < 9 || g_currentVehicle == 132)
                                && (vehicleId == VEHICLE_BALAMB_GARDEN || vehicleId == VEHICLE_RAGNAROK)) {
                            val3 = 1;
                        }
                        if (g_currentVehicle == VEHICLE_CHOCOBO
                                && (se->modelId == 93 || se->modelId == 96)) {
                            val3 = 1;
                        }
                    }
                    if (se->unk13 == 1) {
                        if (func_800B28C8(val2, vecs2, vec4.vx, vec4.vy, se, arg2, arg3, val3)) {
                            ret = i;
                            goto end;
                        }
                    }
                }
            }
        }
    }
    if (vehicleId - 16 < 7) {
        return ret;
    }
    if (g_currentVehicle == VEHICLE_BALAMB_GARDEN) {
        return ret;
    }
    if (arg3 == 0) {
        val2 = 1;
    }
    ar = D_800DD6A8;
    for (j = 0; D_800D23D8.unk2[j] != 0xFF && j < 2; j++, ar++) {
        te = ar->entries;
        for (i = 0; i < ar->count; i++, te++) {
            if (te->targetIdx == 0 || te->unk30 == 0) {
                continue;
            }
            idx = i != 0 && i != 4;
            val4 = D_800C5984[D_800D23D8.unk2[j]][idx];
            if (!func_800B5ADC(val4, vecs1, &vec4.vz, 0)) {
                continue;
            }
            val5 = te[te->targetIdx].screen.vy;
            if (val5 > te->screen.vy) {
                val5 = te->screen.vy;
            }
            if (rec->sprite[0].pos.vy < val5 - vec4.vz - arg2) {
                continue;
            }
            vec1.vx = vecs2[0].vx - te->screen.vx;
            vec1.vy = vecs2[0].vy - te->screen.vy;
            vec1.vz = vecs2[0].vz - te->screen.vz;
            gte_ldsv(&vec1);
            gte_SQR(0);
            gte_stlvnl(&vec3);
            if (vec3.vx + vec3.vz > 0x3FFFFF) {
                continue;
            }
            if (arg3 != 0 && val2 == 4) {
                if (func_800B33D8(vecs2, vec4.vx, te, vecs1)) {
                    ret = D_800C5B50;
                    goto end;
                }
            } else if (func_800B2F5C(vecs2, te, vecs1)) {
                do {
                    ret = D_800C5B50;
                } while (0);
                goto end;
            }
        }
    }
    end:
    return ret;
}

s32 func_800B28C8(s32 arg0, SVECTOR *arg1, s16 arg2, s16 arg3, WorldObjectInstance *arg4, s32 arg5, s32 arg6, s32 arg7) {
    SVECTOR vecs[4];
    SVECTOR vec1;
    VECTOR vec2;
    s16 out1;
    s16 out2;
    s32 val1;
    s32 val2;
    s32 val3;
    if (arg6 != 0) {
        if (!func_800B5974(arg4->modelId, &out1, &out2, 0)) {
            return 0;
        }
        val1 = 4;
    } else {
        do {
            val1 = func_800B5ADC(arg4->modelId, vecs, &out2, arg5);
        } while (0);
        if (val1 == 0) {
            return 0;
        }
        if (val1 == 4) {
            func_800B5974(arg4->modelId, &out1, &out2, 0);
        }
    }
    if (
        (arg6 == 0 && arg7 == 0)
        && (
            arg1->vy - arg3 > arg4->camPosition.vy + arg5
            || arg1->vy < arg4->camPosition.vy - out2 - arg5
        )
    ) {
        return 0;
    }
    vec1.vx = arg1->vx - arg4->camPosition.vx;
    vec1.vy = arg1->vy - arg4->camPosition.vy;
    vec1.vz = arg1->vz - arg4->camPosition.vz;
    gte_ldsv(&vec1);
    gte_SQR(0);
    gte_stlvnl(&vec2);
    val2 = vec2.vx + vec2.vz;
    if (val2 > 0x3FFFFF) {
        return 0;
    } else if (val1 == 4) {
        if (arg0 == 4) {
            vec1.vz = arg2 + out1 + arg5;
            gte_ldsv(&vec1);
            gte_SQR(0);
            gte_stlvnl(&vec2);
            val3 = val2 < vec2.vz;
        } else {
            val3 = func_800B368C(arg1, arg4, out1 + arg5);
        }
        if (val3 != 0) {
            return 1;
        }
    } else if (arg0 == 4) {
        if (func_800B310C(arg1, arg2 + arg5, arg4, vecs)) {
            return 1;
        }
    } else if (func_800B2D94(arg1, arg4, vecs)) {
        return 1;
    }
    return 0;
}

s32 func_800B2B6C(WorldObjectInstance *slot, WorldObjectInstance *target, s32 mode) {
    SVECTOR vecs[WORLD_FAN_SPRITES];
    WorldSpriteRec rec;
    SVECTOR vec;
    WorldSprite *spr;
    s32 i;
    s16 out1;
    s16 out2;
    s16 size;
    s32 tileId;
    s32 val1;
    if (g_currentVehicle != VEHICLE_RAGNAROK) {
        if (g_currentVehicle == VEHICLE_BALAMB_GARDEN || (g_currentVehicle >= 32 && g_currentVehicle <= 40) || g_currentVehicle == 132) {
            size = 64;
        } else {
            size = 32;
        }
    } else {
        size = 256;
    }
    for (i = 0, spr = rec.sprite; i < WORLD_FAN_SPRITES; i++, spr++) {
        spr->pos = slot->position;
        if (i == 0) {
        } else if (i == 1) {
            spr->pos.vx -= size;
        } else if (i == 2) {
            spr->pos.vz += size;
        } else if (i == 3) {
            spr->pos.vx += size;
        } else {
            spr->pos.vz -= size;
        }
        spr->cellId = worldPosToCell(&spr->pos, &spr->cell);
    }
    tileId = func_800A5DC8(g_playerPosition.vx, g_playerPosition.vy);
    for (i = 0, spr = rec.sprite; i < WORLD_FAN_SPRITES; i++, spr++) {
        func_800AC9F4(&vec, tileId, spr->cellId);
        (&vecs[i])->vx = spr->cell.vx + vec.vx;
        (&vecs[i])->vy = spr->cell.vy + vec.vy;
        (&vecs[i])->vz = spr->cell.vz + vec.vz;
    }
    val1 = func_800B5974(slot->modelId, &out1, &out2, mode);
    if (target->unk13 == 1 && func_800B28C8(val1, vecs, out1, out2, target, mode, 0, 0) != 0) {
        return 0;
    }
    return -1;
}

static s32 func_800B2D94(SVECTOR *vecs1, WorldObjectInstance *slot, SVECTOR *vecs2) {
    MATRIX m;
    SVECTOR vecsBuf[5];
    SVECTOR rot;
    SVECTOR tmp;
    s32 i;
    s32 x;
    s32 z;
    memset(&tmp, 0, sizeof(SVECTOR));
    tmp.vy = slot->rotation.vy;
    rot = tmp;
    rot.vy += func_800BC5E0(slot->modelId);
    RotMatrix(&rot, &m);
    gte_SetRotMatrix(&m);
    x = slot->camPosition.vx;
    z = slot->camPosition.vz;
    gte_ldtr(x, 0, z);
    vecsBuf[0].vx = 0;
    vecsBuf[0].vy = 0;
    vecsBuf[0].vz = 0;
    gte_ldv0(&vecsBuf[0]);
    gte_mvmva(1, 0, 0, 0, 0);
    gte_stsv(&vecsBuf[0]);
    for (i = 0; i < 4; i++) {
        gte_ldv0(&vecs2[i]);
        gte_mvmva(1, 0, 0, 0, 0);
        gte_stsv(&vecsBuf[i + 1]);
    }
    for (i = 0; i < 5; i++) {
        if (func_800B3ED0(&vecsBuf[1], &vecs1[i]) != 0) {
            return 1;
        }
    }
    for (i = 0; i < 5; i++) {
        if (func_800B3ED0(&vecs1[1], &vecsBuf[i]) != 0) {
            return 1;
        }
    }
    return 0;
}

s32 func_800B2F5C(SVECTOR *vecs1, TrackEntry *te, SVECTOR *vecs2) {
    MATRIX m;
    SVECTOR vecsBuf[5];
    SVECTOR rot;
    SVECTOR tmp;
    s32 i;
    s32 x;
    s32 z;
    memset(&tmp, 0, sizeof(SVECTOR));
    tmp.vy = te->unk18.vy;
    rot = tmp;
    RotMatrix(&rot, &m);
    gte_SetRotMatrix(&m);
    x = te->screen.vx;
    z = te->screen.vz;
    gte_ldtr(x, 0, z);
    vecsBuf[0].vx = 0;
    vecsBuf[0].vy = 0;
    vecsBuf[0].vz = 0;
    gte_ldv0(&vecsBuf[0]);
    gte_mvmva(1, 0, 0, 0, 0);
    gte_stsv(&vecsBuf[0]);
    for (i = 0; i < 4; i++) {
        gte_ldv0(&vecs2[i]);
        gte_mvmva(1, 0, 0, 0, 0);
        gte_stsv(&vecsBuf[i + 1]);
    }
    for (i = 0; i < 5; i++) {
        if (func_800B3ED0(&vecsBuf[1], &vecs1[i]) != 0) {
            return 1;
        }
    }
    for (i = 0; i < 5; i++) {
        if (func_800B3ED0(&vecs1[1], &vecsBuf[i]) != 0) {
            return 1;
        }
    }
    return 0;
}
