#include "common.h"
#include "psxsdk/inline_c.h"
#include "psxsdk/libgpu.h"
#include "psxsdk/libgte.h"
#include "world.h"
#include "world/we_object0.h"
#include "world/we_object4.h"
#include "world/we_object6.h"
#include "world/we_object9.h"
#include "world/we_object10.h"
#include "psxsdk/libc.h"

======
extern CVECTOR D_8009815C;
extern s16 D_800C5928[][4];
extern s8 D_800C5968[][4];
extern SlotEntry D_800C5B5C[];
extern VECTOR D_800C5C08;
extern s32 D_800C986C;
extern s32 D_800C9FD4;
extern u8 D_800D243F[];
extern u8 D_800DD668;
extern TrackEntry D_800DD6F0[];

/**
 * Store 3 screen coordinates to continuous addresses.
 */
#define gte_stsz3c(r0) __asm__ volatile (                \
    "swc2   $17, 0( %0 );"                               \
    "swc2   $18, 4( %0 );"                               \
    "swc2   $19, 8( %0 )"                                \
    :                                                    \
    : "r"(r0)                                            \
    : "memory")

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
    
static s32 func_800AF28C(ScriptOp *p);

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
 *  1. Compute @c delta = @c getAngleDelta(@c D_800C977A,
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

    delta = getAngleDelta(D_800C977A, D_800D2390.tail.vy) >> 1;

    memcpy(&buf, (u8 *)&D_800D2390.tail, sizeof(buf));

    buf.vy += delta;

    func_800ACC68(outMat, &buf, D_800C97F8, &D_800D2390.head);
}

======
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
            if ((u8)val1 != 0xFF && D_800C4D38 != 50 && maxDepth <= D_800C53EC[3] * 2) {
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

======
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
        if (D_800D23D8[102] >> i & 1) {
            s32 rot_z;
            vec = *(VECTOR *)&D_800D2128[i + 31];
            svec.vy = D_800D2128[i + 31].rot_y;
            rot_z = D_800D2128[i + 31].rot_z;
            svec.vz = rot_z;
            svec.vx = 0;
            func_800BD82C(worldObjList, &D_800DBFB8[D_800C5B50], 79, 0, &svec, &vec);
            D_800C5B50++;
            func_800BD82C(worldObjList, &D_800DBFB8[D_800C5B50], 80, 4, &svec, &vec);
            D_800C5B50++;
        }
    }
    vehicle = (u8)st->vehicle;
    if (vehicle < 10 || vehicle == 128) {
        D_800C5C18 = func_800BD6EC(st->vehicle);
    } else {
        for (i = 0; i < D_800C5B50; i++) {
            if (
                (func_800B00D8(D_800DBFB8[i].marker) >= 0 && func_800B00D8(D_800DBFB8[i].marker) < 10)
                || func_800B00D8(D_800DBFB8[i].marker) == 128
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
                    (func_800B00D8(D_800DBFB8[i].marker) >= 0 && func_800B00D8(D_800DBFB8[i].marker) < 10) 
                    || func_800B00D8(D_800DBFB8[i].marker) == 128
                ) {
                    worldObjList->header[1] = func_800B00D8(D_800DBFB8[i].marker);
                    D_800C5C18 = i;
                    break;
                }
            }
            worldObjList->unk2[0] = (u8)st->param.entrance.entranceIndex - 64 >= 2U;
            worldObjList->unk4[1] = st->param.entrance.entranceIndex & 1 ? -1 : 1;
            worldObjList->unk2[1] = D_800D243F[0] & 1 ? -1 : worldObjList->unk2[0] == 0;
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
            if (!(D_800D243F[0] & 1)) {
                worldObjList->unk2[0] = 0;
                worldObjList->unk2[1] = 1;
            }
        }
    } else {
        worldObjList->header[0] = 0;
        worldObjList->header[1] = st->vehicle;
        if (!(D_800D243F[0] & 1)) {
            worldObjList->unk2[0] = 0;
            worldObjList->unk2[1] = 1;
        }
    }
    if (worldObjList->header[0] == 1) {
        if (worldObjList->header[1] - 64 < 3U) {
            worldObjList++; worldObjList--;
            func_800BD82C(worldObjList, &D_800DBFB8[D_800C5B50], func_800B0010(worldObjList->header[1]), 0, NULL, NULL);
            D_800C5B50++;
        }
        D_800C5C18 = func_800BD6EC(st->vehicle);
    } else {
        for (i = 0; worldObjList->unk2[i] != 255 && i < 2; i++) {
            func_800BD82C(worldObjList, NULL, D_800C5984[worldObjList->unk2[0]].unk0, 0, NULL, NULL);
            func_800BD82C(worldObjList, NULL, D_800C5984[worldObjList->unk2[0]].unk1, 0, NULL, NULL);
            func_800BD82C(worldObjList, NULL, D_800C5984[worldObjList->unk2[0]].unk1, 0, NULL, NULL);
            func_800BD82C(worldObjList, NULL, D_800C5984[worldObjList->unk2[0]].unk0, 0, NULL, NULL);
        }
    }
    for (i = 0; i < D_800C5B58; i++) {
        func_800BD82C(worldObjList, &D_800C5B5C[i], D_800C5B5C[i].marker, -1, NULL, NULL);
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
 * @param actor Opaque marker buffer with a 0x40-byte slot table at offset 6.
 * @param slot  First @c SlotEntry; advances by one entry per emitted slot.
 * @param ctx   Slot context holding two transform tracks at +0x18 and +0x24.
 * @return 1 if at least one slot was emitted, 0 otherwise.
 */
s32 func_800ADE24(u8 *actor, SlotEntry *slot, Slot *ctx) {
    SVECTOR rot;
    s32 didWork;
    VECTOR trans;
    ScriptOp *p;

    didWork = 0;
    p = func_800AF004(D_800D2288, 0);
    if (p == 0) return didWork;

    while (1) {
        u16 op = p->op;
        if (op == 0xFF05) break;

        if (op == 0xFF0E) {
            p = (ScriptOp *)(D_800D2288 + p->param);
            continue;
        }

        if (op == 0xFF13 || op == 0xFF14) {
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
                    func_800BD82C(actor, slot, 1, 0, &rot, &trans);
                } else if (lowByte == 0x40) {
                    rot.vz = 0;
                    rot.vx = 0;
                    rot.vy = ctx->tracks[3].rot_y;
                    trans.vx = ctx->tracks[3].trans_x;
                    trans.vy = ctx->tracks[3].trans_y;
                    trans.vz = -ctx->tracks[3].trans_z;
                    func_800BD82C(actor, slot, 0x40, 0, &rot, &trans);
                } else if (lowByte == 0x41) {
                    rot.vz = 0;
                    rot.vx = 0;
                    rot.vy = ctx->tracks[3].rot_y;
                    trans.vx = ctx->tracks[3].trans_x;
                    trans.vy = ctx->tracks[3].trans_y;
                    trans.vz = -ctx->tracks[3].trans_z;
                    func_800BD82C(actor, slot, 0x41, 2, &rot, &trans);
                } else if ((s8)highByte >= 0) {
                    s32 rz;
                    trans = *(VECTOR *)&D_800D2128[(s8)highByte];
                    rot.vy = D_800D2128[(s8)highByte].rot_y;
                    rz = D_800D2128[(s8)highByte].rot_z;
                    rot.vz = rz;
                    rot.vx = 0;
                    func_800BD82C(actor, slot, lowByte, (lowByte == 0x50) ? 4 : 0, &rot, &trans);
                } else {
                    rot.vz = 0;
                    rot.vy = 0;
                    rot.vx = 0;
                    func_800BD82C(actor, slot, lowByte, 0, &rot, NULL);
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

======
void func_800AE0C8(WorldObjList *worldObjList, SlotEntry *slotEntry, Slot *slot, SceneState *sceneState) {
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
                slot->unk63 = func_800B0010((s8)code);
            } else {
                slot->unk62 = func_800B0010((s8)code);
            }
        }
    }
    if (D_800C971C != 0) {
        kind = slot->unk63;
    } else {
        kind = slot->unk62;
    }
    if ((func_800B00D8(kind) >= 32 && func_800B00D8(kind) < 41) || func_800B00D8(kind) == 132) {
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
    if (!(gs->gfs[GF_CACTUAR].exists & GF_EXISTS)) {
        func_800BD82C(worldObjList, &D_800DBFB8[D_800C5B50], 94, 0, NULL, &D_800C5C08);
        D_800C5C34 = D_800C5B50;
        D_800C5B50++;
    }
}

void func_800AE31C(u8 *flags) {
    TrackEntry *entry;
    ActorRecord *rec;
    s32 i;
    s32 j;
    u32 *ptr;

    entry = D_800DD6F0;
    i = 0;
    rec = D_800DD6A8;
    for (; i < 2; i++, rec++) {
        if ((flags + i)[2] == 0xFF) {
            continue;
        }
        ptr = (void *)&D_800C9E74[i * 0x800]; // rail.obj entry?
        rec->unk01 = *ptr;
        rec->unk00 = *ptr++ >> 8;
        *(u32 *)&rec->unk04 = *ptr++;
        *(u32 *)&rec->unk08 = *ptr++;
        rec->unk0C = ptr;
        rec->entries = entry;
        if (flags[0] == 1) {
            rec->field10 = 0x50;
        } else {
            rec->field10 = 0x64;  
        } 
        rec->field14 = 0;
        rec->unk1C = 0x1E;
        rec->unk1F = 0;
        rec->field20 = -1;
        if (flags[0] - 1 < 4U) {
            rec->flag1E = flags[5];
        } else {
            rec->flag1E = 1;  
        }
        if (flags[0] == 1) {
            rec->count = 3;
        } else {
            rec->count = 5;  
        }
        for (j = 0; j < rec->count; j++, entry++) {
            if (flags[0] == 1) {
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

s32 func_800AE518(u8 *flags) {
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
    for (; (flags + i)[2] != 0xFF && i < 2; i++, rec++) {
        if (rec->unk1C > 0) {
            rec->unk1C--;
        }
        if (rec->unk1C == 0) {
            if (rec->field14 == 0) {
                rec->field14 = 16;
            }
            rec->field14 += 4;
            if (rec->field14 >= 9 && (D_800D23D8[0] - 1) >= 4U && rec->field20 <= 0x7FFFFF) {
                s16 out;
                u32 val1;
                u32 val2;
                u32 val3;
                func_800B5974(func_800B0010(D_800C4D38), &out, 0, 0);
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
    for (i = 0; (flags + i)[2] != 0xFF && i < 2; i++, rec++) {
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
            if ((D_800D243F[0] & 0x40) == 0) {
                if (func_800BE720(rec) == 0) {
                    func_800B73A4(rec);
                }
            }
        }
        if (rec->unk03 == 1 && flag != 0 && rec->unk1C > 0) {
            s32 idx = rec - D_800DD6A8;
            if ((flags + idx)[2] == 1) {
                func_800B7530(rec);
            }
        }
        func_800B3868(rec);
        if (rec->unk1C == 0 && rec->unk03 == 2) {
            rec->flag1E = -rec->flag1E;
            res |= 1 << i;
            if (D_800D243F[0] & 64) {
                rec->unk1C = -1;
            } else {
                rec->unk1C = 30;
            }
            entry = rec->entries;
            rec->field14 = 0;
            rec->unk1F = 0;
            for (j = 0; j < rec->count; j++, entry++) {
                entry->prevHalf = 0;
                if (flags[0] == 1) {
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
            if (ptr->op == 0xFF01) {
                outerState = 1;
            } else if (ptr->op == 0xFF04) {
                outerState = 2;
                innerState = 3;
            } else if (outerState == 0) {
                /* fall to ptr++ */
            } else if (outerState == 1) {
                val = func_800AF28C(ptr);
                if (val < 0) {
                    break;
                }
                if (val == 0 && ptr->op == 0xFF0E) {
                    ptr = (void *)base + ptr->param;
                    continue;
                }
            } else if (outerState == 2) {
                if (ptr->op == 0xFF16) {
                    if (flag != 0) {
                        break;
                    }
                    return result;
                } else if (ptr->op == 0xFF05) {
                    if (innerState != outerState && innerState != 5) {
                        break;
                    }
                } else if (ptr->op == 0xFF0A) {
                    innerState = 1;
                } else if (ptr->op == 0xFF0B) {
                    if (innerState == 1 || innerState == 4) {
                        innerState = 3;
                    }
                } else if (ptr->op == 0xFF0C) {
                    if (innerState == outerState || innerState == 5) {
                        innerState = 4;
                    }
                } else if (ptr->op == 0xFF0D) {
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
                    } else if (val == 0 && ptr->op == 0xFF0E) {
                        ptr = (void *)base + ptr->param;
                        continue;
                    }
                } else if (innerState == 3 || innerState == 6) {
                    if (ptr->op == 0xFF0E) {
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
    case 0xFF02:
        if ((D_800D23D8[110] | (D_800D23D8[111] << 8)) < p->param) {
            result = -1;
        }
        break;
    case 0xFF1E:
        result = -1;
        break;
    case 0xFF03:
        if ((D_800D23D8[110] | (D_800D23D8[111] << 8)) >= p->param) {
            result = -1;
        }
        break;
    case 0xFF06:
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
        } else if (p->param != func_800A5E40(D_800C9868.vx, D_800C9868.vy)) {
            result = -1;
        }
        break;
    case 0xFF07: {
        s32 param;
        s32 x1;
        s32 y1;
        s32 x2;
        s32 y2;
        s32 x3;
        s32 y3;
        param = p->param;
        x1 = (D_800C9868.vx + 0x60000) % 0x40000;
        x2 = x1 + (x1 < 0 ? 0x7FF : 0);
        x3 = x2 >> 11;
        y1 = (D_800C9868.vy + 0x48000) % 0x30000;
        y2 = y1 + (y1 < 0 ? 0x7FF : 0);
        y3 = y2 >> 11 << 7;
        if (param !=  x3 + y3) {
            result = -1;
        }
        break;
    }
    case 0xFF09:
        if (D_800C4DA8 == 0) {
            switch (p->param) {
            case 128:
                if (D_800C4D38 >= 10 && D_800C4D38 != 128) {
                    result = -1;
                }
                break;
            case 129:
                if (D_800C4D38 >= 2) {
                    result = -1;
                }
                break;
            case 130:
                if ((D_800C4D38 - 8) >= 2) {
                    result = -1;
                }
                break;
            case 131:
                if ((D_800C4D38 - 16) >= 7) {
                    result = -1;
                }
                break;
            case 133:
                if ((D_800C4D38 - 34) >= 7) {
                    result = -1;
                }
                break;
            case 33:
                if (D_800C4D38 != 33) {
                    result = -1;
                }
                break;
            case 132:
                if ((D_800C4D38 - 32) >= 9 && D_800C4D38 != 132) {
                    result = -1;
                }
                break;
            case 48:
                if (D_800C4D38 != 48) {
                    result = -1;
                }
                break;
            case 49:
                if (D_800C4D38 != 49) {
                    result = -1;
                }
                break;
            case 0x32:
                if (D_800C4D38 != 50) {
                    result = -1;
                }
                break;
            }
        }
        break;
    case 0xFF0F:
        if (D_800C4DAC != 0) {
            s32 param = p->param;
            s32 val1 = D_800C4DA0 + (D_800C4DA0 < 0 ? 3 : 0);
            s32 val2 = (D_800C4DA0 - ((val1 >> 2) * 4)) << 11;
            if (param <= val2) {
                result = -1;
            }
        } else if (p->param <= ((D_800C9868.vx + 0x40000) & 0x1FFF)) {
            result = -1;
        }
        break;
    case 0xFF10:
        if (D_800C4DAC != 0) {
            s32 param = p->param;
            s32 val1 = D_800C4DA4 + (D_800C4DA4 < 0 ? 3 : 0);
            s32 val2 = (D_800C4DA4 - ((val1 >> 2) * 4)) << 11;
            if (param <= val2) {
                result = -1;
            }
        } else if (p->param <= ((D_800C986C + 0x30000) & 0x1FFF)) {
            result = -1;
        }
        break;
    case 0xFF11:
        if (D_800C4DAC != 0) {
            s32 param = p->param;
            s32 val1 = D_800C4DA0 + (D_800C4DA0 < 0 ? 3 : 0);
            s32 val2 = (D_800C4DA0 - ((val1 >> 2) * 4)) << 11;
            if (param >= val2) {
                result = -1;
            }
        } else if (p->param >= ((D_800C9868.vx + 0x40000) & 0x1FFF)) {
            result = -1;
        }
        break;
    case 0xFF12:
        if (D_800C4DAC != 0) {
            s32 param = p->param;
            s32 val1 = D_800C4DA4 + (D_800C4DA4 < 0 ? 3 : 0);
            s32 val2 = (D_800C4DA4 - ((val1 >> 2) * 4)) << 11;
            if (param >= val2) {
                result = -1;
            }
        } else if (p->param >= ((D_800C986C + 0x30000) & 0x1FFF)) {
            result = -1;
        }
        break;
    case 0xFF17: {
        s32 idx = 0;
        while (1) {
            idx = func_800BC688(p->param, idx + 1);
            if (idx == -1) {
                break;
            }
            if (idx >= 0) {
                if (D_800DBFB8[idx].unk13 == 1
                        && D_800DBFB8[idx].unk24 == 1) {
                    SVECTOR vec2;
                    func_800BC544(&D_800C9868, &vec1);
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
    case 0xFF1A:
        if (D_800C4D78 >= 0) {
            if (p->param != D_800DBFB8[D_800C4D78].marker) {
                result = -1;
            }
        } else {
            result = -1;
        }
        break;
    case 0xFF1B:
        if (D_800C4D78 >= 0
            && p->param == D_800DBFB8[D_800C4D78].marker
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
    case 0xFF1C: {
        if (D_800C4D7C >= 0) {
            if (p->param == D_800DBFB8[D_800C4D7C].marker) {
                u8 pad[8];
                VECTOR vec2;
                s16 ratan;
                s16 angle;
                func_800BC544(&D_800C9868, &vec2);
                vec1.vx = D_800DBFB8[D_800C4D7C].position.vx - vec2.vx;
                vec1.vy = D_800DBFB8[D_800C4D7C].position.vy - vec2.vy;
                vec1.vz = D_800DBFB8[D_800C4D7C].position.vz - vec2.vz;
                ratan = ratan2(-vec1.vz, vec1.vx);
                angle = getAngleDelta(ratan, D_800C977A);
                if (angle > 512) {
                    result = -1;
                }
                break;
            }
        }
        result = -1;
        break;
    }
    case 0xFF1D:
        if (D_800C4D7C >= 0) {
            if (p->param == D_800DBFB8[D_800C4D7C].marker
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
                func_800BC544(&D_800C9868, &vec2);
                vec1.vx = D_800DBFB8[D_800C4D7C].position.vx - vec2.vx;
                vec1.vy = D_800DBFB8[D_800C4D7C].position.vy - vec2.vy;
                vec1.vz = D_800DBFB8[D_800C4D7C].position.vz - vec2.vz;
                ratan = ratan2(-vec1.vz, vec1.vx);
                angle = getAngleDelta(ratan, D_800C977A);
                if (angle > 512) {
                    result = -1;
                }
                break;
            }
        }
        result = -1;
        break;
    case 0xFF20:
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
    case 0xFF18:
        if (p->param == 50) {
            if (D_800D23D8[0] != 6) {
                result = -1;
            }
        } else if (p->param == 48) {
            if (D_800D23D8[0] != 9) {
                result = -1;
            }
        } else {
            result = -1;
        }
        break;
    case 0xFF19:
        if (p->param == 50) {
            if (D_800D23D8[0] != 5) {
                result = -1;
            }
        } else if (p->param == 48) {
            if (D_800D23D8[0] != 8) {
                result = -1;
            }
        } else {
            result = -1;
        }
        break;
    case 0xFF21:
        if (D_800C4DB0 == 0) {
            if (p->param != (((u32)D_800D226C->unk6C >> 8) & 1)) {
                result = -1;
            }
        }
        break;
    case 0xFF22: {
        s32 val1 = (s32)D_800C4D64 - 4;
        val1 -= (s32)D_800C97A0;
        val1 >>= 4;
        if (p->param != val1) {
            result = -1;
        }
        break;
    }
    case 0xFF25:
        if (D_800D23D8[0] != p->param) {
            result = -1;
        }
        break;
    case 0xFF27: {
        s32 val1 = (s8)(p->param >> 8);
        s32 val2 = (D_800D226C->flags[(s8)p->param >= 32] >> ((u8)p->param & 0x1F)) & 1;
        if (val1 != val2) {
            result = -1;
            break;
        }
        break;
    }
    case 0xFF29:
        D_800C97A4 = func_8009D864(p->param);
        if (D_800C97A4 < 0) {
            result = -1;
        }
        break;
    case 0xFF2A:
        if (p->param != D_800C97A4) {
            result = -1;
        }
        break;
    case 0xFF2C: {
        if (((s8)(p->param >> 8)) != func_8009D9C8((s8)p->param)) {
            result = -1;
        }
        break;
    }
    case 0xFF2D:
        if (D_800D226C->bytes[(s8)p->param] != (p->param >> 8)) {
            result = -1;
        }
        break;
    case 0xFF2F: {
        u16 pack = func_8009CC3C() | (func_8009CC3C() << 8);
        if (pack >= p->param) {
            result = -1;
            break;
        }
        break;
    }
    case 0xFF30:
        if ((u8)D_800D226C->bytes[(s8)p->param] >= (p->param >> 8)) {
            result = -1;
            break;
        }
        break;
    case 0xFF31:
        if ((p->param >> 8) >= D_800D226C->bytes[(s8)p->param]) {
            result = -1;
        }
        break;
    case 0xFF32:
        if (p->param == (((D_800C4D64->textureFlags >> 3) ^ 1) & 1)) {
            result = -1;
            break;
        }
        break;
    case 0xFF33:
        if ((u8)p->param != D_800C4D64->groundType) {
            result = -1;
        }
        break;
    case 0xFF34:
        if (p->param != g_battleConfig.battleSceneId) {
            result = -1;
        }
        break;
    case 0xFF35:
        if (p->param != (g_battleConfig.result == 4)) {
            result = -1;
        }
        break;
    case 0xFF38:
        if (p->param != (D_800C4D50 != 0)) {
            result = -1;
        }
        break;
    case 0xFF39:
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

/**
 * @brief Inverse of @c func_800B00D8 — map a marker code back to raw kind.
 *
 * Accepts @p kind in @c [0, 0x84); returns the compact marker byte used
 * by surrounding slot code. Out-of-range or unmapped kinds return @c -1.
 */
s32 func_800B0010(u32 kind) {
    s32 out = -1;
    if (kind < 0x84) {
        switch (kind) {
            case 0x01: out = 4;    break;
            case 0x02: out = 5;    break;
            case 0x06: out = 6;    break;
            case 0x00:
            case 0x03:
            case 0x04:
            case 0x05:
            case 0x07:
            case 0x08:
            case 0x09: out = 0;    break;
            case 0x83: out = 0x46; break;
            case 0x22: out = 0x51; break;
            case 0x23: out = 0x52; break;
            case 0x24: out = 0x53; break;
            case 0x25: out = 0x54; break;
            case 0x26: out = 0x55; break;
            case 0x27: out = 0x56; break;
            case 0x28: out = 0x57; break;
            case 0x20: out = 0x4A; break;
            case 0x30: out = 0x40; break;
            case 0x31: out = 2;    break;
            case 0x32: out = 1;    break;
            case 0x41: out = 0x4D; break;
            case 0x42: out = 0x4E; break;
            case 0x21: out = 0x49; break;
        }
    }
    return out;
}

/**
 * @brief Remap a raw slot-kind byte into a compact marker code.
 *
 * Lookup helper used by world-engine slot classifiers. Accepts an 8-bit
 * @p kind; returns @c -1 for values >= @c 0x58 or for cases left blank in
 * the table. Covered cases (partial): menu items @c 0x00-0x06, level
 * markers @c 0x40/0x41, string groups @c 0x49-0x4E, and the @c 0x51-0x57
 * command row.
 */
s32 func_800B00D8(u32 kind) {
    s32 out = -1;
    if (kind < 0x58) {
        switch (kind) {
            case 0x00: out = 0;    break;
            case 0x04: out = 1;    break;
            case 0x05: out = 2;    break;
            case 0x06: out = 6;    break;
            case 0x46: out = 0x83; break;
            case 0x51: out = 0x22; break;
            case 0x52: out = 0x23; break;
            case 0x53: out = 0x24; break;
            case 0x54: out = 0x25; break;
            case 0x55: out = 0x26; break;
            case 0x56: out = 0x27; break;
            case 0x57: out = 0x28; break;
            case 0x4A:
            case 0x4B: out = 0x20; break;
            case 0x40:
            case 0x41: out = 0x30; break;
            case 0x02:
            case 0x03: out = 0x31; break;
            case 0x01: out = 0x32; break;
            case 0x4D: out = 0x41; break;
            case 0x4E: out = 0x42; break;
            case 0x49: out = 0x21; break;
        }
    }
    return out;
}

__asm__(".globl func_800B01A0\nfunc_800B01A0:\n\t.word 0x27BDFF90\n\t.word 0xAFB20050\n\t.word 0x8FB20080\n\t.word 0xAFB00048\n\t.word 0x00A08021\n\t.word 0xAFB70064\n\t.word 0x00E0B821\n\t.word 0xAFB30054\n\t.word 0x2413FFFF\n\t.word 0xAFB60060\n\t.word 0x0080B021\n\t.word 0xAFB5005C\n\t.word 0x0200A821\n\t.word 0xAFBE0068\n\t.word 0x8FBE0084\n\t.word 0x27A20030\n\t.word 0xAFBF006C\n\t.word 0xAFB40058\n\t.word 0xAFB1004C\n\t.word 0x484C2800\n\t.word 0x484D3000\n\t.word 0x484E3800\n\t.word 0xAC4C0000\n\t.word 0xAC4D0004\n\t.word 0xAC4E0008\n\t.word 0x00004021\n\t.word 0x01004821\n\t.word 0x01005021\n\t.word 0x48C82800\n\t.word 0x48C93000\n\t.word 0x48CA3800\n\t.word 0x00C02021\n\t.word 0x0C02903E\n\t.word 0x27A50020\n\t.word 0x00021C00\n\t.word 0x00038C03\n\t.word 0x02202021\n\t.word 0x00108400\n\t.word 0x00108403\n\t.word 0x02002821\n\t.word 0x0C0291C0\n\t.word 0x0040A021\n\t.word 0x18400005\n\t.word 0x02202021\n\t.word 0x0C0291C0\n\t.word 0x02002821\n\t.word 0x0802C09C\n\t.word 0x28420006\n\t.word 0x0C0291C0\n\t.word 0x02002821\n\t.word 0x00021023\n\t.word 0x28420006\n\t.word 0x10400016\n\t.word 0x00141400\n\t.word 0x00028C03\n\t.word 0x02202021\n\t.word 0x00151400\n\t.word 0x00028403\n\t.word 0x0C0291D7\n\t.word 0x02002821\n\t.word 0x18400008\n\t.word 0x02202021\n\t.word 0x0C0291D7\n\t.word 0x02002821\n\t.word 0x28420006\n\t.word 0x10400009\n\t.word 0x00000000\n\t.word 0x0802C0B7\n\t.word 0x00000000\n\t.word 0x0C0291D7\n\t.word 0x02002821\n\t.word 0x00021023\n\t.word 0x28420006\n\t.word 0x14400005\n\t.word 0x00000000\n\t.word 0x12400006\n\t.word 0x00009821\n\t.word 0x0802C0BA\n\t.word 0xA2400000\n\t.word 0x12400002\n\t.word 0x24020001\n\t.word 0xA2420000\n\t.word 0x27A40028\n\t.word 0x00162C00\n\t.word 0x00052C03\n\t.word 0x00143400\n\t.word 0x0C02B27D\n\t.word 0x00063403\n\t.word 0x3C05800E\n\t.word 0x94A3B0E8\n\t.word 0x24A5B0E8\n\t.word 0x97A40028\n\t.word 0x97A20020\n\t.word 0x00641821\n\t.word 0x00431021\n\t.word 0xA7A20010\n\t.word 0x94A30004\n\t.word 0x97A4002A\n\t.word 0x97A20022\n\t.word 0x00641821\n\t.word 0x00431021\n\t.word 0xA7A20012\n\t.word 0x94A30008\n\t.word 0x97A4002C\n\t.word 0x97A20024\n\t.word 0x00641821\n\t.word 0x00431021\n\t.word 0xA7A20014\n\t.word 0x27A20010\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x27A20040\n\t.word 0xE8530000\n\t.word 0x3C03800C\n\t.word 0x8FA20040\n\t.word 0x8C634D30\n\t.word 0x00021083\n\t.word 0x00432023\n\t.word 0x0480000F\n\t.word 0xAFA40040\n\t.word 0x87A30022\n\t.word 0x24021000\n\t.word 0x00441023\n\t.word 0x00620018\n\t.word 0x00001812\n\t.word 0x04610002\n\t.word 0x00041183\n\t.word 0x24630FFF\n\t.word 0x00420018\n\t.word 0xAFA20040\n\t.word 0x00031303\n\t.word 0x00004012\n\t.word 0x00481021\n\t.word 0xA7A20022\n\t.word 0x2402FFFF\n\t.word 0x1662001A\n\t.word 0x3C02800E\n\t.word 0x9443B0EC\n\t.word 0x97A4002A\n\t.word 0x97A20022\n\t.word 0x00641821\n\t.word 0x00431021\n\t.word 0xA7A20012\n\t.word 0x27A20010\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x27A20018\n\t.word 0xE84E0000\n\t.word 0x97A20018\n\t.word 0x00000000\n\t.word 0x244200C7\n\t.word 0x3042FFFF\n\t.word 0x2C4202CF\n\t.word 0x10400005\n\t.word 0x00009821\n\t.word 0x87A2001A\n\t.word 0x00000000\n\t.word 0x2842FFE3\n\t.word 0x38530001\n\t.word 0x13C00002\n\t.word 0x00000000\n\t.word 0xA7D40000\n\t.word 0x97A20028\n\t.word 0x97A30020\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA6E20000\n\t.word 0x97A2002A\n\t.word 0x97A30022\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA6E20002\n\t.word 0x97A2002C\n\t.word 0x97A30024\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA6E20004\n\t.word 0x27A20030\n\t.word 0x8C4C0000\n\t.word 0x8C4D0004\n\t.word 0x8C4E0008\n\t.word 0x48CC2800\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x02601021\n\t.word 0x8FBF006C\n\t.word 0x8FBE0068\n\t.word 0x8FB70064\n\t.word 0x8FB60060\n\t.word 0x8FB5005C\n\t.word 0x8FB40058\n\t.word 0x8FB30054\n\t.word 0x8FB20050\n\t.word 0x8FB1004C\n\t.word 0x8FB00048\n\t.word 0x03E00008\n\t.word 0x27BD0070\n");

__asm__(".globl func_800B04CC\nfunc_800B04CC:\n\t.word 0x27BDFF70\n\t.word 0x3C02800D\n\t.word 0x8C4423C0\n\t.word 0x244223C0\n\t.word 0xAFBF008C\n\t.word 0xAFBE0088\n\t.word 0xAFB70084\n\t.word 0xAFB60080\n\t.word 0xAFB5007C\n\t.word 0xAFB40078\n\t.word 0xAFB30074\n\t.word 0xAFB20070\n\t.word 0xAFB1006C\n\t.word 0xAFB00068\n\t.word 0xAFA50094\n\t.word 0xAFA60098\n\t.word 0x8C450004\n\t.word 0x0C029772\n\t.word 0x0000A821\n\t.word 0x8FA40094\n\t.word 0x0C0101A9\n\t.word 0xA7A20040\n\t.word 0x8FA40094\n\t.word 0x0C0101CD\n\t.word 0x00000000\n\t.word 0x3C02800D\n\t.word 0x8C449868\n\t.word 0x24429868\n\t.word 0x8C450004\n\t.word 0x0C029772\n\t.word 0x00000000\n\t.word 0x3C03800C\n\t.word 0x8C635B50\n\t.word 0x00000000\n\t.word 0x1860018F\n\t.word 0xA7A20038\n\t.word 0x241E0080\n\t.word 0x3C02800E\n\t.word 0x2457DB00\n\t.word 0x24160001\n\t.word 0x00151880\n\t.word 0x00751821\n\t.word 0x000318C0\n\t.word 0x3C02800E\n\t.word 0x2442BFB8\n\t.word 0x00628821\n\t.word 0x82240010\n\t.word 0x82320012\n\t.word 0x0C02C036\n\t.word 0x00000000\n\t.word 0x2403FFFF\n\t.word 0x00409821\n\t.word 0x82340010\n\t.word 0x2E62000A\n\t.word 0xA2230013\n\t.word 0x14400003\n\t.word 0xA2230024\n\t.word 0x167E0019\n\t.word 0x24020031\n\t.word 0x3C02800C\n\t.word 0x8C434D38\n\t.word 0x00000000\n\t.word 0x2C62000A\n\t.word 0x14400004\n\t.word 0x3C02800C\n\t.word 0x147E0007\n\t.word 0x3C02800C\n\t.word 0x3C02800C\n\t.word 0x8C424DC8\n\t.word 0x00000000\n\t.word 0x144000B6\n\t.word 0x00121080\n\t.word 0x3C02800C\n\t.word 0x8C434D38\n\t.word 0x00000000\n\t.word 0x2C62000A\n\t.word 0x14400006\n\t.word 0x24020031\n\t.word 0x107E0004\n\t.word 0x00000000\n\t.word 0x146200AC\n\t.word 0x00121080\n\t.word 0x24020031\n\t.word 0x1662000B\n\t.word 0x24020002\n\t.word 0x3C02800C\n\t.word 0x8C424D38\n\t.word 0x00000000\n\t.word 0x10530005\n\t.word 0x3C02800C\n\t.word 0x8C425BFC\n\t.word 0x00000000\n\t.word 0x104000A0\n\t.word 0x00121080\n\t.word 0x24020002\n\t.word 0x16820015\n\t.word 0x24020003\n\t.word 0x3C02800C\n\t.word 0x8C424D68\n\t.word 0x00000000\n\t.word 0x9042000D\n\t.word 0x00000000\n\t.word 0x28420006\n\t.word 0x14400095\n\t.word 0x00121080\n\t.word 0x3C02800D\n\t.word 0x904323D8\n\t.word 0x24020007\n\t.word 0x14620008\n\t.word 0x24020003\n\t.word 0x3C02800C\n\t.word 0x8C435BFC\n\t.word 0x00000000\n\t.word 0x1060008A\n\t.word 0x24020005\n\t.word 0x10620088\n\t.word 0x24020003\n\t.word 0x16820015\n\t.word 0x3C02800C\n\t.word 0x8C445BFC\n\t.word 0x24020004\n\t.word 0x14820006\n\t.word 0x24020005\n\t.word 0x3C02800E\n\t.word 0x8043CABA\n\t.word 0x2402FFFF\n\t.word 0x1062007D\n\t.word 0x24020005\n\t.word 0x1082007B\n\t.word 0x3C03800E\n\t.word 0x3C02800E\n\t.word 0x9042CAB9\n\t.word 0x2463C9B8\n\t.word 0x00021100\n\t.word 0x00431021\n\t.word 0x9042000E\n\t.word 0x00000000\n\t.word 0x14400073\n\t.word 0x00121080\n\t.word 0x8FA90098\n\t.word 0x00000000\n\t.word 0x91220000\n\t.word 0x240A0001\n\t.word 0x144A0005\n\t.word 0x3C02800C\n\t.word 0x8C425C18\n\t.word 0x00000000\n\t.word 0x12A20119\n\t.word 0x3C02800C\n\t.word 0x82230011\n\t.word 0x240B0001\n\t.word 0x146B0007\n\t.word 0x2402005D\n\t.word 0x3C0C800D\n\t.word 0x958223D0\n\t.word 0x00000000\n\t.word 0x00021100\n\t.word 0x0802C1F9\n\t.word 0xA6220018\n\t.word 0x16820005\n\t.word 0x24020060\n\t.word 0x3C09800D\n\t.word 0x952223D0\n\t.word 0x0802C1E7\n\t.word 0x000210C0\n\t.word 0x16820008\n\t.word 0x24020002\n\t.word 0x3C0A800D\n\t.word 0x954223D0\n\t.word 0x00000000\n\t.word 0x00021023\n\t.word 0x00021040\n\t.word 0x0802C1F9\n\t.word 0xA6220016\n\t.word 0x14620007\n\t.word 0x24020003\n\t.word 0x3C0B800D\n\t.word 0x956223D0\n\t.word 0x00000000\n\t.word 0x000210C0\n\t.word 0x0802C1F9\n\t.word 0xA6220016\n\t.word 0x14620008\n\t.word 0x24020004\n\t.word 0x3C0C800D\n\t.word 0x958223D0\n\t.word 0x96230016\n\t.word 0x000210C0\n\t.word 0x00621821\n\t.word 0x0802C1F9\n\t.word 0xA6230016\n\t.word 0x14620006\n\t.word 0x3C09800D\n\t.word 0x952323D0\n\t.word 0x24020312\n\t.word 0xA6220014\n\t.word 0x000318C0\n\t.word 0xA6230018\n\t.word 0x8A2A0017\n\t.word 0x9A2A0014\n\t.word 0x8A2B001B\n\t.word 0x9A2B0018\n\t.word 0xABAA001B\n\t.word 0xBBAA0018\n\t.word 0xABAB001F\n\t.word 0xBBAB001C\n\t.word 0x0C02F178\n\t.word 0x02802021\n\t.word 0x97A3001A\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0x3C02800C\n\t.word 0x8C425C28\n\t.word 0x27B00018\n\t.word 0x14550014\n\t.word 0xA7A3001A\n\t.word 0x02802021\n\t.word 0x02202821\n\t.word 0x0C02F086\n\t.word 0x02003021\n\t.word 0x3C03800C\n\t.word 0x8C634D38\n\t.word 0xA7A2001C\n\t.word 0x2462FFE0\n\t.word 0x2C420009\n\t.word 0x14400003\n\t.word 0x24020084\n\t.word 0x14620007\n\t.word 0x00000000\n\t.word 0x0C02F682\n\t.word 0x00000000\n\t.word 0x97A3001C\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0xA7A3001C\n\t.word 0x0640007E\n\t.word 0x02203021\n\t.word 0x2627001C\n\t.word 0x97AA0038\n\t.word 0x97AB0040\n\t.word 0x26220013\n\t.word 0xAFA20010\n\t.word 0xAFA00014\n\t.word 0x000A2400\n\t.word 0x00042403\n\t.word 0x000B2C00\n\t.word 0x0C02C068\n\t.word 0x00052C03\n\t.word 0xA2220024\n\t.word 0x00021600\n\t.word 0x14400006\n\t.word 0x00121080\n\t.word 0x00121080\n\t.word 0x00571021\n\t.word 0x8C420000\n\t.word 0x0802C2DF\n\t.word 0xA0560060\n\t.word 0x00571821\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0xA0400060\n\t.word 0x2E62000A\n\t.word 0x14400004\n\t.word 0x3C02800C\n\t.word 0x167E000C\n\t.word 0x2E62000A\n\t.word 0x3C02800C\n\t.word 0x8C424D64\n\t.word 0x00000000\n\t.word 0x9042000D\n\t.word 0x00000000\n\t.word 0x28420006\n\t.word 0x10400004\n\t.word 0x2E62000A\n\t.word 0x8C620000\n\t.word 0x0802C2DF\n\t.word 0xA0560060\n\t.word 0x14400004\n\t.word 0x02802021\n\t.word 0x167E0007\n\t.word 0x24020002\n\t.word 0x02802021\n\t.word 0x0C02D153\n\t.word 0x02402821\n\t.word 0x3C03800C\n\t.word 0x0802C269\n\t.word 0xAC624D54\n\t.word 0x16820006\n\t.word 0x00402021\n\t.word 0x0C02D153\n\t.word 0x02402821\n\t.word 0x3C03800C\n\t.word 0x0802C269\n\t.word 0xAC625C38\n\t.word 0x24020003\n\t.word 0x16820007\n\t.word 0x240C0001\n\t.word 0x00402021\n\t.word 0x0C02D153\n\t.word 0x02402821\n\t.word 0x3C03800C\n\t.word 0x0802C269\n\t.word 0xAC625C3C\n\t.word 0x168C0007\n\t.word 0x24020032\n\t.word 0x01802021\n\t.word 0x0C02D153\n\t.word 0x02402821\n\t.word 0x3C03800C\n\t.word 0xAC625C40\n\t.word 0x24020032\n\t.word 0x1662000F\n\t.word 0x02402021\n\t.word 0x27A50020\n\t.word 0x8A29001F\n\t.word 0x9A29001C\n\t.word 0x8A2A0023\n\t.word 0x9A2A0020\n\t.word 0xABA90023\n\t.word 0xBBA90020\n\t.word 0xABAA0027\n\t.word 0xBBAA0024\n\t.word 0x97A20022\n\t.word 0x00003021\n\t.word 0x2442FF6E\n\t.word 0x0802C27C\n\t.word 0xA7A20022\n\t.word 0x2625001C\n\t.word 0x00003021\n\t.word 0x0C030021\n\t.word 0x00000000\n\t.word 0x02402021\n\t.word 0x27A50018\n\t.word 0x0C030055\n\t.word 0x00003021\n\t.word 0x02402021\n\t.word 0x24050010\n\t.word 0x3C06800E\n\t.word 0x24C6B0DC\n\t.word 0x0C0308E7\n\t.word 0x00003821\n\t.word 0x2E62000A\n\t.word 0x14400053\n\t.word 0x02602021\n\t.word 0x127E0051\n\t.word 0x2662FFE0\n\t.word 0x2C420009\n\t.word 0x1440004E\n\t.word 0x24020084\n\t.word 0x1262004C\n\t.word 0x24090001\n\t.word 0x1289004A\n\t.word 0x24020031\n\t.word 0x16620043\n\t.word 0x24020003\n\t.word 0x3C02800C\n\t.word 0x8C435BFC\n\t.word 0x24020004\n\t.word 0x10620043\n\t.word 0x24020003\n\t.word 0x0802C2D8\n\t.word 0x00000000\n\t.word 0x2630001C\n\t.word 0x02003821\n\t.word 0x97AA0038\n\t.word 0x97AB0040\n\t.word 0x26220013\n\t.word 0xAFA20010\n\t.word 0xAFA00014\n\t.word 0x000A2400\n\t.word 0x00042403\n\t.word 0x000B2C00\n\t.word 0x0C02C068\n\t.word 0x00052C03\n\t.word 0xA2220024\n\t.word 0x00021600\n\t.word 0x10400034\n\t.word 0x3C02800C\n\t.word 0x24020041\n\t.word 0x16820007\n\t.word 0x2402005E\n\t.word 0x8E220004\n\t.word 0x00000000\n\t.word 0x28420041\n\t.word 0x1040002C\n\t.word 0x3C02800C\n\t.word 0x2402005E\n\t.word 0x1682000C\n\t.word 0x2684FFC0\n\t.word 0x3C02800C\n\t.word 0x8C434D98\n\t.word 0x00000000\n\t.word 0x10600024\n\t.word 0x3C02800C\n\t.word 0x24020004\n\t.word 0x10620021\n\t.word 0x3C02800C\n\t.word 0x240C0001\n\t.word 0x106C001E\n\t.word 0x00000000\n\t.word 0x00042600\n\t.word 0x00042603\n\t.word 0x02003021\n\t.word 0x3C02800D\n\t.word 0x8FA50094\n\t.word 0x8C429720\n\t.word 0x27A70018\n\t.word 0x0C02C3AB\n\t.word 0xAFA20010\n\t.word 0x2E62000A\n\t.word 0x1440000F\n\t.word 0x02602021\n\t.word 0x127E000D\n\t.word 0x2662FFE0\n\t.word 0x2C420009\n\t.word 0x1440000A\n\t.word 0x24020084\n\t.word 0x12620008\n\t.word 0x24090001\n\t.word 0x12890006\n\t.word 0x24020003\n\t.word 0x12820003\n\t.word 0x24020040\n\t.word 0x16820005\n\t.word 0x3C02800C\n\t.word 0x02602021\n\t.word 0x0C02DA5A\n\t.word 0x02202821\n\t.word 0x3C02800C\n\t.word 0x8C425B50\n\t.word 0x26B50001\n\t.word 0x02A2102A\n\t.word 0x1440FE78\n\t.word 0x00151880\n\t.word 0x3C02800C\n\t.word 0x8C425B58\n\t.word 0x00000000\n\t.word 0x18400037\n\t.word 0x0000A821\n\t.word 0x3C11800D\n\t.word 0x3C02800C\n\t.word 0x24505B5C\n\t.word 0x02003021\n\t.word 0x2607001C\n\t.word 0x97AA0038\n\t.word 0x97AB0040\n\t.word 0x2402FFFF\n\t.word 0xA2020013\n\t.word 0xA2020024\n\t.word 0x26020013\n\t.word 0xAFA20010\n\t.word 0xAFA00014\n\t.word 0x000A2400\n\t.word 0x00042403\n\t.word 0x000B2C00\n\t.word 0x0C02C068\n\t.word 0x00052C03\n\t.word 0xA2020024\n\t.word 0x00021600\n\t.word 0x1040001B\n\t.word 0x24020001\n\t.word 0x82030011\n\t.word 0x00000000\n\t.word 0x14620006\n\t.word 0x24020002\n\t.word 0x962223D0\n\t.word 0x00000000\n\t.word 0x00021100\n\t.word 0x0802C30F\n\t.word 0xA6020018\n\t.word 0x14620006\n\t.word 0x2606001C\n\t.word 0x962223D0\n\t.word 0x00000000\n\t.word 0x000210C0\n\t.word 0xA6020016\n\t.word 0x2606001C\n\t.word 0x26070014\n\t.word 0x3C02800D\n\t.word 0x8FA50094\n\t.word 0x92040010\n\t.word 0x8C429720\n\t.word 0x2484FFC0\n\t.word 0x00042600\n\t.word 0x00042603\n\t.word 0x0C02C3AB\n\t.word 0xAFA20010\n\t.word 0x3C02800C\n\t.word 0x8C425B58\n\t.word 0x26B50001\n\t.word 0x02A2102A\n\t.word 0x1440FFCE\n\t.word 0x26100028\n\t.word 0x3C02800E\n\t.word 0x8FAC0098\n\t.word 0x2444D6A8\n\t.word 0x91830002\n\t.word 0x240200FF\n\t.word 0x10620048\n\t.word 0x3C14800D\n\t.word 0x3C02800C\n\t.word 0x24565984\n\t.word 0x24930002\n\t.word 0x01809021\n\t.word 0x8FA90098\n\t.word 0x00000000\n\t.word 0x25220002\n\t.word 0x0242102A\n\t.word 0x1040003F\n\t.word 0x3C02800D\n\t.word 0x82620000\n\t.word 0x8E660016\n\t.word 0x18400035\n\t.word 0x0000A821\n\t.word 0x24D00018\n\t.word 0x24D10010\n\t.word 0x82020016\n\t.word 0x00000000\n\t.word 0x10400028\n\t.word 0x24020001\n\t.word 0x82030017\n\t.word 0x00000000\n\t.word 0x14620024\n\t.word 0x00000000\n\t.word 0x8FAA0098\n\t.word 0x00000000\n\t.word 0x91420000\n\t.word 0x00000000\n\t.word 0x1443000C\n\t.word 0x3C02800C\n\t.word 0x8C444D38\n\t.word 0x0C02C004\n\t.word 0x00000000\n\t.word 0x2442FFC0\n\t.word 0x00021600\n\t.word 0x00022603\n\t.word 0x02203021\n\t.word 0x8FA50094\n\t.word 0x8E829720\n\t.word 0x0802C360\n\t.word 0x02003821\n\t.word 0x12A00003\n\t.word 0x00001821\n\t.word 0x3AA20004\n\t.word 0x0062182B\n\t.word 0x02203021\n\t.word 0x02003821\n\t.word 0x92420002\n\t.word 0x8FA50094\n\t.word 0x00021040\n\t.word 0x00621021\n\t.word 0x00561021\n\t.word 0x90440000\n\t.word 0x8E829720\n\t.word 0x2484FFC0\n\t.word 0x00042600\n\t.word 0x00042603\n\t.word 0x0C02C3AB\n\t.word 0xAFA20010\n\t.word 0x26B50001\n\t.word 0x26100034\n\t.word 0x82620000\n\t.word 0x00000000\n\t.word 0x02A2102A\n\t.word 0x1440FFCF\n\t.word 0x26310034\n\t.word 0x26520001\n\t.word 0x92430002\n\t.word 0x240200FF\n\t.word 0x1462FFBE\n\t.word 0x26730024\n\t.word 0x3C02800D\n\t.word 0x8C44244C\n\t.word 0x8FA50094\n\t.word 0x0C02FF30\n\t.word 0x24840070\n\t.word 0x27A60028\n\t.word 0x3C02800D\n\t.word 0x24479868\n\t.word 0x3C03800D\n\t.word 0x27B00020\n\t.word 0x8C489868\n\t.word 0x8CE20004\n\t.word 0x02003821\n\t.word 0x97AB0038\n\t.word 0x97AC0040\n\t.word 0x8C6397F4\n\t.word 0x000B2400\n\t.word 0x00042403\n\t.word 0x000C2C00\n\t.word 0x00052C03\n\t.word 0x00021023\n\t.word 0xAFA80028\n\t.word 0xAFA3002C\n\t.word 0xAFA20030\n\t.word 0xAFA00010\n\t.word 0x0C02C068\n\t.word 0xAFA00014\n\t.word 0x8FA40094\n\t.word 0x0C0101A9\n\t.word 0x00000000\n\t.word 0x8FA40094\n\t.word 0x0C0101CD\n\t.word 0x00000000\n\t.word 0xCA000000\n\t.word 0xCA010004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x3C09800E\n\t.word 0x2529D6A0\n\t.word 0xE92E0000\n\t.word 0x3C0A800D\n\t.word 0x254A9FD4\n\t.word 0xE9530000\n\t.word 0x3C03800D\n\t.word 0x8C629FD4\n\t.word 0x8FBF008C\n\t.word 0x8FBE0088\n\t.word 0x8FB70084\n\t.word 0x8FB60080\n\t.word 0x8FB5007C\n\t.word 0x8FB40078\n\t.word 0x8FB30074\n\t.word 0x8FB20070\n\t.word 0x8FB1006C\n\t.word 0x8FB00068\n\t.word 0x00021083\n\t.word 0x2442FF80\n\t.word 0xAC629FD4\n\t.word 0x03E00008\n\t.word 0x27BD0090\n");

__asm__(".globl func_800B0EAC\nfunc_800B0EAC:\n\t.word 0x27BDF7A8\n\t.word 0xAFB40848\n\t.word 0x00A0A021\n\t.word 0xAFB00838\n\t.word 0x00048600\n\t.word 0x02802021\n\t.word 0x3C02800D\n\t.word 0x00108603\n\t.word 0x8C43973C\n\t.word 0x00101080\n\t.word 0x00C02821\n\t.word 0x27A60030\n\t.word 0xAFBF0850\n\t.word 0xAFB5084C\n\t.word 0xAFB30844\n\t.word 0xAFB20840\n\t.word 0xAFB1083C\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00E09021\n\t.word 0x00628821\n\t.word 0x86230000\n\t.word 0x8FB50868\n\t.word 0x00031040\n\t.word 0x00431021\n\t.word 0x00021080\n\t.word 0x24420008\n\t.word 0x86230002\n\t.word 0x02221021\n\t.word 0x00031900\n\t.word 0x0C010135\n\t.word 0x00439821\n\t.word 0x24020010\n\t.word 0x16020006\n\t.word 0x00000000\n\t.word 0x02402021\n\t.word 0x0C01049D\n\t.word 0x03A22821\n\t.word 0x0802C3D7\n\t.word 0x02802021\n\t.word 0x02402021\n\t.word 0x0C0103F9\n\t.word 0x27A50010\n\t.word 0x02802021\n\t.word 0x0C0100DD\n\t.word 0x27A50010\n\t.word 0x87A30030\n\t.word 0x8E820014\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x87A30032\n\t.word 0xAFA20024\n\t.word 0x8E820018\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x87A30034\n\t.word 0xAFA20028\n\t.word 0x8E82001C\n\t.word 0x27A40010\n\t.word 0x00431021\n\t.word 0x0C0101A9\n\t.word 0xAFA2002C\n\t.word 0x0C0101CD\n\t.word 0x27A40010\n\t.word 0x96220006\n\t.word 0x00000000\n\t.word 0x2C420081\n\t.word 0x14400002\n\t.word 0x3C101F80\n\t.word 0x27B00038\n\t.word 0x02002821\n\t.word 0x96220006\n\t.word 0x00000000\n\t.word 0x10400037\n\t.word 0x00003021\n\t.word 0x24A40014\n\t.word 0xCA600000\n\t.word 0xCA610004\n\t.word 0xCA620008\n\t.word 0xCA63000C\n\t.word 0xCA640010\n\t.word 0xCA650014\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x10C0001A\n\t.word 0x24A30008\n\t.word 0x9483FFD4\n\t.word 0x9482FFD6\n\t.word 0x00000000\n\t.word 0x2C4200F0\n\t.word 0x10400002\n\t.word 0x2C630140\n\t.word 0x34630100\n\t.word 0xA483FFDA\n\t.word 0x9483FFDC\n\t.word 0x9482FFDE\n\t.word 0x00000000\n\t.word 0x2C4200F0\n\t.word 0x10400002\n\t.word 0x2C630140\n\t.word 0x34630100\n\t.word 0xA483FFE2\n\t.word 0x9483FFE4\n\t.word 0x9482FFE6\n\t.word 0x00000000\n\t.word 0x2C4200F0\n\t.word 0x10400002\n\t.word 0x2C630140\n\t.word 0x34630100\n\t.word 0xA483FFEA\n\t.word 0x24A30008\n\t.word 0x24A20010\n\t.word 0xE8AC0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x24A30004\n\t.word 0x24A2000C\n\t.word 0xE8710000\n\t.word 0xE8520000\n\t.word 0xE8930000\n\t.word 0x24C60003\n\t.word 0x26730018\n\t.word 0x24840018\n\t.word 0x96220006\n\t.word 0x00000000\n\t.word 0x00C2102A\n\t.word 0x1440FFCC\n\t.word 0x24A50018\n\t.word 0x94A3FFE8\n\t.word 0x94A2FFEA\n\t.word 0x00000000\n\t.word 0x2C4200F0\n\t.word 0x10400002\n\t.word 0x2C630140\n\t.word 0x34630100\n\t.word 0xA4A3FFEE\n\t.word 0x94A3FFF0\n\t.word 0x94A2FFF2\n\t.word 0x00000000\n\t.word 0x2C4200F0\n\t.word 0x10400002\n\t.word 0x2C630140\n\t.word 0x34630100\n\t.word 0xA4A3FFF6\n\t.word 0x94A3FFF8\n\t.word 0x94A2FFFA\n\t.word 0x00000000\n\t.word 0x2C4200F0\n\t.word 0x10400002\n\t.word 0x2C630140\n\t.word 0x34630100\n\t.word 0x02202021\n\t.word 0xA4A3FFFE\n\t.word 0x8EA60010\n\t.word 0x8EA70014\n\t.word 0x0C02C45D\n\t.word 0x02002821\n\t.word 0x02202021\n\t.word 0x8EA6001C\n\t.word 0x8EA70020\n\t.word 0x02002821\n\t.word 0x0C02C4EE\n\t.word 0xAEA20010\n\t.word 0x02802021\n\t.word 0x0C0101A9\n\t.word 0xAEA2001C\n\t.word 0x0C0101CD\n\t.word 0x02802021\n\t.word 0x8FBF0850\n\t.word 0x8FB5084C\n\t.word 0x8FB40848\n\t.word 0x8FB30844\n\t.word 0x8FB20840\n\t.word 0x8FB1083C\n\t.word 0x8FB00838\n\t.word 0x03E00008\n\t.word 0x27BD0858\n");

__asm__(".globl func_800B1174\nfunc_800B1174:\n\t.word 0x27BDFFE0\n\t.word 0x0080C021\n\t.word 0x00C06021\n\t.word 0xAFB1000C\n\t.word 0x00E08821\n\t.word 0x270F0008\n\t.word 0xAFB40018\n\t.word 0xAFB30014\n\t.word 0xAFB20010\n\t.word 0xAFB00008\n\t.word 0x87020000\n\t.word 0x00000000\n\t.word 0x1840007C\n\t.word 0x00006821\n\t.word 0x3C10800E\n\t.word 0x2607B0DC\n\t.word 0x3C0E00FF\n\t.word 0x35CEFFFF\n\t.word 0x3C19FF00\n\t.word 0x27080010\n\t.word 0x24C6001C\n\t.word 0x2622FFE0\n\t.word 0x0182102B\n\t.word 0x10400071\n\t.word 0x00000000\n\t.word 0x91E20000\n\t.word 0x9103FFF9\n\t.word 0x000210C0\n\t.word 0x00A25821\n\t.word 0x000318C0\n\t.word 0x00A35021\n\t.word 0x9102FFFA\n\t.word 0x8D720000\n\t.word 0x8D530000\n\t.word 0x000210C0\n\t.word 0x00A24821\n\t.word 0x8D340000\n\t.word 0x48926000\n\t.word 0x48947000\n\t.word 0x48936800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x95630006\n\t.word 0x95440006\n\t.word 0x95220006\n\t.word 0x00641825\n\t.word 0x00431025\n\t.word 0x00021400\n\t.word 0x00021403\n\t.word 0x24030101\n\t.word 0x1443004E\n\t.word 0x00000000\n\t.word 0x9202B0DC\n\t.word 0x00000000\n\t.word 0xA0C2FFE8\n\t.word 0x90E20001\n\t.word 0x00000000\n\t.word 0xA0C2FFE9\n\t.word 0x90E20002\n\t.word 0x00000000\n\t.word 0xA0C2FFEA\n\t.word 0x9102FFFB\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x90C2FFEB\n\t.word 0x0802C4A6\n\t.word 0x34420002\n\t.word 0x90C2FFEB\n\t.word 0x00000000\n\t.word 0x304200FD\n\t.word 0xA0C2FFEB\n\t.word 0xEBB80000\n\t.word 0x8FA20000\n\t.word 0x00000000\n\t.word 0x18400034\n\t.word 0x00000000\n\t.word 0x956B0004\n\t.word 0x954A0004\n\t.word 0x95290004\n\t.word 0x488B8800\n\t.word 0x488A9000\n\t.word 0x48899800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B58002D\n\t.word 0x27A20004\n\t.word 0xE8470000\n\t.word 0x8FA20004\n\t.word 0x00000000\n\t.word 0x2C422000\n\t.word 0x10400024\n\t.word 0x00000000\n\t.word 0xE98C0008\n\t.word 0xE98D0010\n\t.word 0xE98E0018\n\t.word 0x95020002\n\t.word 0x9503FFFC\n\t.word 0x00021400\n\t.word 0x00431025\n\t.word 0xACC2FFF0\n\t.word 0x97020004\n\t.word 0x9503FFFE\n\t.word 0x00021400\n\t.word 0x00431025\n\t.word 0xACC2FFF8\n\t.word 0x95020000\n\t.word 0x00000000\n\t.word 0xACC20000\n\t.word 0x24C60020\n\t.word 0x3C02800D\n\t.word 0x8FA40004\n\t.word 0x8C42244C\n\t.word 0x8D830000\n\t.word 0x00042043\n\t.word 0x00042080\n\t.word 0x00822021\n\t.word 0x8C820070\n\t.word 0x00791824\n\t.word 0x004E1024\n\t.word 0x00621825\n\t.word 0xAD830000\n\t.word 0x018E1824\n\t.word 0x8C820070\n\t.word 0x258C0020\n\t.word 0x00591024\n\t.word 0x00431025\n\t.word 0xAC820070\n\t.word 0x25AD0001\n\t.word 0x2508000C\n\t.word 0x87020000\n\t.word 0x00000000\n\t.word 0x01A2102A\n\t.word 0x1440FF8D\n\t.word 0x25EF000C\n\t.word 0x8FB40018\n\t.word 0x8FB30014\n\t.word 0x8FB20010\n\t.word 0x8FB1000C\n\t.word 0x8FB00008\n\t.word 0x01801021\n\t.word 0x03E00008\n\t.word 0x27BD0020\n");

__asm__(".globl func_800B13B8\nfunc_800B13B8:\n\t.word 0x27BDFFE0\n\t.word 0x0080C821\n\t.word 0x00C06821\n\t.word 0xAFB20010\n\t.word 0x00E09021\n\t.word 0xAFB5001C\n\t.word 0xAFB40018\n\t.word 0xAFB30014\n\t.word 0xAFB1000C\n\t.word 0xAFB00008\n\t.word 0x87220000\n\t.word 0x00007821\n\t.word 0x00021840\n\t.word 0x00621821\n\t.word 0x00031880\n\t.word 0x24630008\n\t.word 0x87220002\n\t.word 0x00000000\n\t.word 0x18400089\n\t.word 0x03237021\n\t.word 0x3C11800E\n\t.word 0x2630B0DC\n\t.word 0x3C1800FF\n\t.word 0x3718FFFF\n\t.word 0x3C07FF00\n\t.word 0x25C8000A\n\t.word 0x24C60024\n\t.word 0x2642FFD8\n\t.word 0x01A2102B\n\t.word 0x1040007E\n\t.word 0x00000000\n\t.word 0x91C20000\n\t.word 0x9103FFF7\n\t.word 0x9104FFF8\n\t.word 0x000210C0\n\t.word 0x00A25821\n\t.word 0x000318C0\n\t.word 0x00A35021\n\t.word 0x000420C0\n\t.word 0x00A44821\n\t.word 0x9102FFF9\n\t.word 0x8D730000\n\t.word 0x8D540000\n\t.word 0x8D350000\n\t.word 0x000210C0\n\t.word 0x00A26021\n\t.word 0x48936000\n\t.word 0x48957000\n\t.word 0x48946800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x95640006\n\t.word 0x95420006\n\t.word 0x95230006\n\t.word 0x00822025\n\t.word 0x95820006\n\t.word 0x00641825\n\t.word 0x00431025\n\t.word 0x00021400\n\t.word 0x00021403\n\t.word 0x24030101\n\t.word 0x14430056\n\t.word 0x00000000\n\t.word 0x9222B0DC\n\t.word 0x00000000\n\t.word 0xA0C2FFE0\n\t.word 0x92020001\n\t.word 0x00000000\n\t.word 0xA0C2FFE1\n\t.word 0x92020002\n\t.word 0x00000000\n\t.word 0xA0C2FFE2\n\t.word 0x91020004\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x90C2FFE3\n\t.word 0x0802C542\n\t.word 0x34420002\n\t.word 0x90C2FFE3\n\t.word 0x00000000\n\t.word 0x304200FD\n\t.word 0xA0C2FFE3\n\t.word 0xEBB80000\n\t.word 0x8FA20000\n\t.word 0x00000000\n\t.word 0x1840003C\n\t.word 0x00000000\n\t.word 0x956B0004\n\t.word 0x954A0004\n\t.word 0x95290004\n\t.word 0x95930004\n\t.word 0x488B8000\n\t.word 0x488A8800\n\t.word 0x48899000\n\t.word 0x48939800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B68002E\n\t.word 0xE9AC0008\n\t.word 0xE9AD0010\n\t.word 0xE9AE0018\n\t.word 0x27A20004\n\t.word 0xE8470000\n\t.word 0x8FA20004\n\t.word 0x00000000\n\t.word 0x2C422000\n\t.word 0x10400027\n\t.word 0x00000000\n\t.word 0x8D820000\n\t.word 0x00000000\n\t.word 0xACC2FFFC\n\t.word 0x95020002\n\t.word 0x9503FFFA\n\t.word 0x00021400\n\t.word 0x00431025\n\t.word 0xACC2FFE8\n\t.word 0x97220004\n\t.word 0x9503FFFC\n\t.word 0x00021400\n\t.word 0x00431025\n\t.word 0xACC2FFF0\n\t.word 0x9502FFFE\n\t.word 0x00000000\n\t.word 0xACC2FFF8\n\t.word 0x95020000\n\t.word 0x00000000\n\t.word 0xACC20000\n\t.word 0x24C60028\n\t.word 0x3C02800D\n\t.word 0x8FA40004\n\t.word 0x8C42244C\n\t.word 0x8DA30000\n\t.word 0x00042043\n\t.word 0x00042080\n\t.word 0x00822021\n\t.word 0x8C820070\n\t.word 0x00671824\n\t.word 0x00581024\n\t.word 0x00621825\n\t.word 0xADA30000\n\t.word 0x01B81824\n\t.word 0x8C820070\n\t.word 0x25AD0028\n\t.word 0x00471024\n\t.word 0x00431025\n\t.word 0xAC820070\n\t.word 0x25EF0001\n\t.word 0x25080010\n\t.word 0x87220002\n\t.word 0x00000000\n\t.word 0x01E2102A\n\t.word 0x1440FF80\n\t.word 0x25CE0010\n\t.word 0x8FB5001C\n\t.word 0x8FB40018\n\t.word 0x8FB30014\n\t.word 0x8FB20010\n\t.word 0x8FB1000C\n\t.word 0x8FB00008\n\t.word 0x01A01021\n\t.word 0x03E00008\n\t.word 0x27BD0020\n");

__asm__(".globl func_800B164C\nfunc_800B164C:\n\t.word 0x27BDFFE0\n\t.word 0x00804021\n\t.word 0xAFB20018\n\t.word 0x00A09021\n\t.word 0xAFB10014\n\t.word 0x00C08821\n\t.word 0xAFB00010\n\t.word 0xAFBF001C\n\t.word 0x81030001\n\t.word 0x3C02800C\n\t.word 0xAC434D38\n\t.word 0x3C028008\n\t.word 0x24442C8C\n\t.word 0x80432C8C\n\t.word 0x24020002\n\t.word 0x1062000C\n\t.word 0x00E08021\n\t.word 0x24020004\n\t.word 0x10620009\n\t.word 0x24020006\n\t.word 0x10620008\n\t.word 0x3C02800D\n\t.word 0x1460000C\n\t.word 0x2402003E\n\t.word 0x80830002\n\t.word 0x00000000\n\t.word 0x14620008\n\t.word 0x00000000\n\t.word 0x3C02800D\n\t.word 0x8C44226C\n\t.word 0x91050000\n\t.word 0x0C02D0E3\n\t.word 0x00000000\n\t.word 0x0802C61B\n\t.word 0x02202021\n\t.word 0x92230000\n\t.word 0x24020001\n\t.word 0x14620008\n\t.word 0x2462FFFE\n\t.word 0x3C02800E\n\t.word 0x8C44D6C0\n\t.word 0x02002821\n\t.word 0x0C02F147\n\t.word 0x24840034\n\t.word 0x0802C61B\n\t.word 0x02202021\n\t.word 0x304200FF\n\t.word 0x2C420002\n\t.word 0x10400004\n\t.word 0x3C02800E\n\t.word 0x8C44D6C0\n\t.word 0x0802C5CF\n\t.word 0x02002821\n\t.word 0x3C02800D\n\t.word 0x904323D8\n\t.word 0x24020004\n\t.word 0x14620007\n\t.word 0x3C02800E\n\t.word 0x8C44D6E4\n\t.word 0x02002821\n\t.word 0x0C02F147\n\t.word 0x24840068\n\t.word 0x0802C61B\n\t.word 0x02202021\n\t.word 0x81020000\n\t.word 0x00000000\n\t.word 0x14400031\n\t.word 0x3C02800C\n\t.word 0x3C058008\n\t.word 0x24A52C8C\n\t.word 0x3C04800D\n\t.word 0x80A30002\n\t.word 0x8C842120\n\t.word 0x00031040\n\t.word 0x00431021\n\t.word 0x00021080\n\t.word 0x00441021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0xAE020000\n\t.word 0x80A30002\n\t.word 0x00000000\n\t.word 0x00031040\n\t.word 0x00431021\n\t.word 0x00021080\n\t.word 0x00441021\n\t.word 0x8C420004\n\t.word 0x00000000\n\t.word 0xAE020004\n\t.word 0x80A30002\n\t.word 0x00000000\n\t.word 0x00031040\n\t.word 0x00431021\n\t.word 0x00021080\n\t.word 0x00441021\n\t.word 0x84420008\n\t.word 0x00000000\n\t.word 0xAE020008\n\t.word 0x80A30002\n\t.word 0x3C05800D\n\t.word 0x00031040\n\t.word 0x00431021\n\t.word 0x00021080\n\t.word 0x00441021\n\t.word 0x3C04800D\n\t.word 0x9043000A\n\t.word 0x24849770\n\t.word 0xA480000C\n\t.word 0xA4800008\n\t.word 0x00031900\n\t.word 0xA4A3239A\n\t.word 0x9042000B\n\t.word 0x00000000\n\t.word 0x00021100\n\t.word 0x0802C61A\n\t.word 0xA482000A\n\t.word 0x8C425C18\n\t.word 0x00000000\n\t.word 0x04400010\n\t.word 0x00021880\n\t.word 0x00621821\n\t.word 0x000318C0\n\t.word 0x3C02800E\n\t.word 0x2442BFB8\n\t.word 0x00621821\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0xAE020000\n\t.word 0x8C620008\n\t.word 0x00000000\n\t.word 0x00021023\n\t.word 0xAE020004\n\t.word 0x8C620004\n\t.word 0x00000000\n\t.word 0xAE020008\n\t.word 0x02202021\n\t.word 0x02002821\n\t.word 0x3C06800D\n\t.word 0x0C02C62E\n\t.word 0x24C69770\n\t.word 0x3C02800C\n\t.word 0x8C444D38\n\t.word 0x0C02F666\n\t.word 0x00000000\n\t.word 0x3C03800C\n\t.word 0xAC624D44\n\t.word 0x9243006E\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x3C02800C\n\t.word 0xAC434D28\n\t.word 0x03E00008\n\t.word 0x27BD0020\n");

__asm__(".globl func_800B18B8\nfunc_800B18B8:\n\t.word 0x3C02800C\n\t.word 0x8C425C18\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x00A08821\n\t.word 0xAFB20018\n\t.word 0x00C09021\n\t.word 0xAFBF001C\n\t.word 0x04400012\n\t.word 0xAFB00010\n\t.word 0x00021880\n\t.word 0x00621821\n\t.word 0x000318C0\n\t.word 0x3C02800E\n\t.word 0x2442BFB8\n\t.word 0x00628021\n\t.word 0x02202021\n\t.word 0x0C02F151\n\t.word 0x02002821\n\t.word 0x8A47000B\n\t.word 0x9A470008\n\t.word 0x8A48000F\n\t.word 0x9A48000C\n\t.word 0xAA070017\n\t.word 0xBA070014\n\t.word 0xAA08001B\n\t.word 0xBA080018\n\t.word 0x3C02800C\n\t.word 0x8C445C1C\n\t.word 0x00000000\n\t.word 0x0480001B\n\t.word 0x3C02800C\n\t.word 0x8C434D38\n\t.word 0x24020031\n\t.word 0x14620018\n\t.word 0x3C02800C\n\t.word 0x3C02800C\n\t.word 0x8C425BFC\n\t.word 0x00000000\n\t.word 0x14400013\n\t.word 0x3C02800C\n\t.word 0x00041880\n\t.word 0x00641821\n\t.word 0x000318C0\n\t.word 0x3C02800E\n\t.word 0x2442BFB8\n\t.word 0x00628021\n\t.word 0x02202021\n\t.word 0x0C02F151\n\t.word 0x02002821\n\t.word 0x8A47000B\n\t.word 0x9A470008\n\t.word 0x8A48000F\n\t.word 0x9A48000C\n\t.word 0xAA070017\n\t.word 0xBA070014\n\t.word 0xAA08001B\n\t.word 0xBA080018\n\t.word 0x3C02800C\n\t.word 0x8C445C20\n\t.word 0x00000000\n\t.word 0x04800016\n\t.word 0x3C02800C\n\t.word 0x8C425BFC\n\t.word 0x00000000\n\t.word 0x14400013\n\t.word 0x3C02800C\n\t.word 0x00041880\n\t.word 0x00641821\n\t.word 0x000318C0\n\t.word 0x3C02800E\n\t.word 0x2442BFB8\n\t.word 0x00628021\n\t.word 0x02202021\n\t.word 0x0C02F151\n\t.word 0x02002821\n\t.word 0x8A47000B\n\t.word 0x9A470008\n\t.word 0x8A48000F\n\t.word 0x9A48000C\n\t.word 0xAA070017\n\t.word 0xBA070014\n\t.word 0xAA08001B\n\t.word 0xBA080018\n\t.word 0x3C02800C\n\t.word 0x8C445C28\n\t.word 0x00000000\n\t.word 0x0480001A\n\t.word 0x3C02800C\n\t.word 0x8C434D38\n\t.word 0x00000000\n\t.word 0x2462FFE0\n\t.word 0x2C420009\n\t.word 0x14400003\n\t.word 0x24020084\n\t.word 0x14620013\n\t.word 0x3C02800C\n\t.word 0x00041880\n\t.word 0x00641821\n\t.word 0x000318C0\n\t.word 0x3C02800E\n\t.word 0x2442BFB8\n\t.word 0x00628021\n\t.word 0x02202021\n\t.word 0x0C02F151\n\t.word 0x02002821\n\t.word 0x8A47000B\n\t.word 0x9A470008\n\t.word 0x8A48000F\n\t.word 0x9A48000C\n\t.word 0xAA070017\n\t.word 0xBA070014\n\t.word 0xAA08001B\n\t.word 0xBA080018\n\t.word 0x3C02800C\n\t.word 0x8C445C24\n\t.word 0x00000000\n\t.word 0x04800016\n\t.word 0x3C02800C\n\t.word 0x8C434D38\n\t.word 0x24020032\n\t.word 0x14620013\n\t.word 0x3C02800C\n\t.word 0x00041880\n\t.word 0x00641821\n\t.word 0x000318C0\n\t.word 0x3C02800E\n\t.word 0x2442BFB8\n\t.word 0x00628021\n\t.word 0x02202021\n\t.word 0x0C02F151\n\t.word 0x02002821\n\t.word 0x8A47000B\n\t.word 0x9A470008\n\t.word 0x8A48000F\n\t.word 0x9A48000C\n\t.word 0xAA070017\n\t.word 0xBA070014\n\t.word 0xAA08001B\n\t.word 0xBA080018\n\t.word 0x3C02800C\n\t.word 0x8C445C2C\n\t.word 0x00000000\n\t.word 0x04800016\n\t.word 0x3C02800C\n\t.word 0x8C434D38\n\t.word 0x24020030\n\t.word 0x14620013\n\t.word 0x3C02800C\n\t.word 0x00041880\n\t.word 0x00641821\n\t.word 0x000318C0\n\t.word 0x3C02800E\n\t.word 0x2442BFB8\n\t.word 0x00628021\n\t.word 0x02202021\n\t.word 0x0C02F151\n\t.word 0x02002821\n\t.word 0x8A47000B\n\t.word 0x9A470008\n\t.word 0x8A48000F\n\t.word 0x9A48000C\n\t.word 0xAA070017\n\t.word 0xBA070014\n\t.word 0xAA08001B\n\t.word 0xBA080018\n\t.word 0x3C02800C\n\t.word 0x8C445C30\n\t.word 0x00000000\n\t.word 0x04800015\n\t.word 0x3C02800C\n\t.word 0x8C434D38\n\t.word 0x24020030\n\t.word 0x14620011\n\t.word 0x00041880\n\t.word 0x00641821\n\t.word 0x000318C0\n\t.word 0x3C02800E\n\t.word 0x2442BFB8\n\t.word 0x00628021\n\t.word 0x02202021\n\t.word 0x0C02F151\n\t.word 0x02002821\n\t.word 0x8A47000B\n\t.word 0x9A470008\n\t.word 0x8A48000F\n\t.word 0x9A48000C\n\t.word 0xAA070017\n\t.word 0xBA070014\n\t.word 0xAA08001B\n\t.word 0xBA080018\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x03E00008\n\t.word 0x27BD0020\n");

__asm__(".globl func_800B1BCC\nfunc_800B1BCC:\n\t.word 0x3C02800C\n\t.word 0x8C424D38\n\t.word 0x27BDFFC0\n\t.word 0xAFB50034\n\t.word 0x0080A821\n\t.word 0xAFB3002C\n\t.word 0x2413FFFF\n\t.word 0xAFBF003C\n\t.word 0xAFB60038\n\t.word 0xAFB40030\n\t.word 0xAFB20028\n\t.word 0xAFB10024\n\t.word 0x2442FFF0\n\t.word 0x2C420007\n\t.word 0x1040005D\n\t.word 0xAFB00020\n\t.word 0x92A30000\n\t.word 0x24020003\n\t.word 0x14620003\n\t.word 0x24020004\n\t.word 0x0802C70C\n\t.word 0x00008821\n\t.word 0x146200E0\n\t.word 0x2402FFFF\n\t.word 0x24110001\n\t.word 0x02B11021\n\t.word 0x90440002\n\t.word 0x001110C0\n\t.word 0x00511021\n\t.word 0x00021080\n\t.word 0x3C05800E\n\t.word 0x24A5D6A8\n\t.word 0x0C02F590\n\t.word 0x00452821\n\t.word 0x00408021\n\t.word 0x06000048\n\t.word 0x3C02800D\n\t.word 0x9042243F\n\t.word 0x00000000\n\t.word 0x30420040\n\t.word 0x10400007\n\t.word 0x24020001\n\t.word 0x16020005\n\t.word 0x02A02021\n\t.word 0x0C02C7F4\n\t.word 0x00402821\n\t.word 0x0802C760\n\t.word 0x3C02800C\n\t.word 0x3C02800E\n\t.word 0x2442D6A8\n\t.word 0x001118C0\n\t.word 0x00711821\n\t.word 0x00031880\n\t.word 0x00621821\n\t.word 0x8462001C\n\t.word 0x00000000\n\t.word 0x18400020\n\t.word 0x02009821\n\t.word 0x90620003\n\t.word 0x00000000\n\t.word 0x2442FFFF\n\t.word 0x2C420002\n\t.word 0x1040001A\n\t.word 0x00000000\n\t.word 0x12000005\n\t.word 0x24020001\n\t.word 0x16020004\n\t.word 0x24050006\n\t.word 0x0802C73A\n\t.word 0x24050005\n\t.word 0x24050004\n\t.word 0x00002021\n\t.word 0x00803021\n\t.word 0x24070001\n\t.word 0x24030002\n\t.word 0x00E01021\n\t.word 0xAFA30010\n\t.word 0xAFA20014\n\t.word 0x0C026D54\n\t.word 0xAFA30018\n\t.word 0x3C03800E\n\t.word 0x2463D6A8\n\t.word 0x001110C0\n\t.word 0x00511021\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x2403FFFF\n\t.word 0xA443001C\n\t.word 0x02009821\n\t.word 0x0C027619\n\t.word 0x00002021\n\t.word 0x00408021\n\t.word 0x06000010\n\t.word 0x3C02800C\n\t.word 0x0C02762A\n\t.word 0x00002021\n\t.word 0x16000005\n\t.word 0x3C03800E\n\t.word 0x02A02021\n\t.word 0x0C02C7F4\n\t.word 0x02602821\n\t.word 0x3C03800E\n\t.word 0x2463D6A8\n\t.word 0x001110C0\n\t.word 0x00511021\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0xA440001C\n\t.word 0x3C02800C\n\t.word 0x8C434D38\n\t.word 0x00000000\n\t.word 0x2C62000A\n\t.word 0x14400003\n\t.word 0x24020080\n\t.word 0x14620071\n\t.word 0x3C02800C\n\t.word 0x92A30000\n\t.word 0x00000000\n\t.word 0x10600003\n\t.word 0x2402000E\n\t.word 0x1462006B\n\t.word 0x3C02800C\n\t.word 0x0C02FA56\n\t.word 0x00000000\n\t.word 0x00409021\n\t.word 0x06400078\n\t.word 0x3C02800E\n\t.word 0x02409821\n\t.word 0x92A40002\n\t.word 0x2450D6A8\n\t.word 0x0C02F590\n\t.word 0x02002821\n\t.word 0x16620003\n\t.word 0x00008821\n\t.word 0x0802C782\n\t.word 0x24140003\n\t.word 0x92A40003\n\t.word 0x0C02F590\n\t.word 0x26050024\n\t.word 0x1662006B\n\t.word 0x02601021\n\t.word 0x24110001\n\t.word 0x24140004\n\t.word 0x3C02800E\n\t.word 0x2442D6A8\n\t.word 0x001118C0\n\t.word 0x00711821\n\t.word 0x00031880\n\t.word 0x00621821\n\t.word 0x8462001C\n\t.word 0x00000000\n\t.word 0x18400025\n\t.word 0x24020001\n\t.word 0x1242000C\n\t.word 0x00000000\n\t.word 0x16400003\n\t.word 0x24020002\n\t.word 0x0802C795\n\t.word 0x24160008\n\t.word 0x16420008\n\t.word 0x00002021\n\t.word 0x24160009\n\t.word 0x8063001E\n\t.word 0x2402FFFF\n\t.word 0x14620003\n\t.word 0x00002021\n\t.word 0x24160007\n\t.word 0x00002021\n\t.word 0x02C02821\n\t.word 0x00803021\n\t.word 0x24070001\n\t.word 0x24030002\n\t.word 0x00E01021\n\t.word 0xAFA30010\n\t.word 0xAFA20014\n\t.word 0x0C026D54\n\t.word 0xAFA30018\n\t.word 0x3C03800E\n\t.word 0x2463D6A8\n\t.word 0x001110C0\n\t.word 0x00511021\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x2403FFFF\n\t.word 0xA443001C\n\t.word 0x3C03800D\n\t.word 0x2402000E\n\t.word 0x0802C7E9\n\t.word 0xA06223D8\n\t.word 0x0C027619\n\t.word 0x00002021\n\t.word 0x00408021\n\t.word 0x06000036\n\t.word 0x02601021\n\t.word 0x0C02762A\n\t.word 0x00002021\n\t.word 0x16000013\n\t.word 0x24020001\n\t.word 0x0C02F410\n\t.word 0x24040BB8\n\t.word 0x1040000A\n\t.word 0x24040009\n\t.word 0x0C02F416\n\t.word 0x24040BB8\n\t.word 0x02A02021\n\t.word 0x02202821\n\t.word 0x02803021\n\t.word 0x0C02C839\n\t.word 0x02403821\n\t.word 0x0802C7D0\n\t.word 0x3C03800E\n\t.word 0x2405000A\n\t.word 0x0C026CD6\n\t.word 0x00003021\n\t.word 0x0802C7CE\n\t.word 0x3C02800D\n\t.word 0x16020004\n\t.word 0x3C03800E\n\t.word 0x3C02800D\n\t.word 0xA04023D8\n\t.word 0x3C03800E\n\t.word 0x2463D6A8\n\t.word 0x001110C0\n\t.word 0x00511021\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x0802C7E9\n\t.word 0xA440001C\n\t.word 0x8C434D38\n\t.word 0x24020032\n\t.word 0x14620010\n\t.word 0x02601021\n\t.word 0x92A40000\n\t.word 0x00000000\n\t.word 0x10800003\n\t.word 0x2402000E\n\t.word 0x1482000A\n\t.word 0x02601021\n\t.word 0x0C02FA56\n\t.word 0x00000000\n\t.word 0x00401821\n\t.word 0x04600004\n\t.word 0x24020003\n\t.word 0x14620002\n\t.word 0x00000000\n\t.word 0x00409821\n\t.word 0x02601021\n\t.word 0x8FBF003C\n\t.word 0x8FB60038\n\t.word 0x8FB50034\n\t.word 0x8FB40030\n\t.word 0x8FB3002C\n\t.word 0x8FB20028\n\t.word 0x8FB10024\n\t.word 0x8FB00020\n\t.word 0x03E00008\n\t.word 0x27BD0040\n");

__asm__(".globl func_800B1FD0\nfunc_800B1FD0:\n\t.word 0x3C02800C\n\t.word 0x8C425B50\n\t.word 0x27BDFFC8\n\t.word 0xAFB3002C\n\t.word 0x00809821\n\t.word 0xAFB20028\n\t.word 0x00A09021\n\t.word 0xAFB00020\n\t.word 0x00008021\n\t.word 0xAFBF0030\n\t.word 0x18400015\n\t.word 0xAFB10024\n\t.word 0x3C02800E\n\t.word 0x2451BFB8\n\t.word 0x82240010\n\t.word 0x0C02C036\n\t.word 0x00000000\n\t.word 0x00401821\n\t.word 0x2C62000A\n\t.word 0x14400005\n\t.word 0x3C02800C\n\t.word 0x24020080\n\t.word 0x14620004\n\t.word 0x3C02800C\n\t.word 0x3C02800C\n\t.word 0x0802C814\n\t.word 0xAC505C18\n\t.word 0x8C425B50\n\t.word 0x26100001\n\t.word 0x0202102A\n\t.word 0x1440FFEF\n\t.word 0x26310028\n\t.word 0x02602021\n\t.word 0x3C02800C\n\t.word 0xA0800000\n\t.word 0xAC434D38\n\t.word 0x3C03800C\n\t.word 0x3C028000\n\t.word 0xAC624D2C\n\t.word 0x3C03800D\n\t.word 0x00121040\n\t.word 0x00521021\n\t.word 0x8C63A034\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C430000\n\t.word 0x3C05800D\n\t.word 0xACA39868\n\t.word 0x8C430004\n\t.word 0x24A59868\n\t.word 0xACA30004\n\t.word 0x84420008\n\t.word 0x3C06800D\n\t.word 0xA4C09778\n\t.word 0x24C69778\n\t.word 0xA4C00002\n\t.word 0xA4C00004\n\t.word 0x24C6FFF8\n\t.word 0x0C02C62E\n\t.word 0xACA20008\n\t.word 0x8FBF0030\n\t.word 0x8FB3002C\n\t.word 0x8FB20028\n\t.word 0x8FB10024\n\t.word 0x8FB00020\n\t.word 0x3C02800D\n\t.word 0xAC409878\n\t.word 0x03E00008\n\t.word 0x27BD0038\n");

__asm__(".globl func_800B20E4\nfunc_800B20E4:\n\t.word 0x27BDFFD8\n\t.word 0x00A04021\n\t.word 0x24030010\n\t.word 0xAFB20018\n\t.word 0x00E09021\n\t.word 0xAFB3001C\n\t.word 0x24130002\n\t.word 0xAFBF0020\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x16530002\n\t.word 0xA0860000\n\t.word 0x24030015\n\t.word 0x3C02800C\n\t.word 0x3C05800C\n\t.word 0xAC434D38\n\t.word 0x3C03800E\n\t.word 0x2463D6A8\n\t.word 0x000810C0\n\t.word 0x00481021\n\t.word 0x00021080\n\t.word 0x00438821\n\t.word 0x24100001\n\t.word 0xACB04D2C\n\t.word 0x3C05800D\n\t.word 0x8E240018\n\t.word 0x24A59868\n\t.word 0x0C02F147\n\t.word 0x24840068\n\t.word 0x16500006\n\t.word 0x00000000\n\t.word 0x0C02DC90\n\t.word 0x24040041\n\t.word 0x3C02800D\n\t.word 0x0802C874\n\t.word 0xA440987C\n\t.word 0x16400007\n\t.word 0x2402FFFF\n\t.word 0x8223001E\n\t.word 0x00000000\n\t.word 0x1062000A\n\t.word 0x24040041\n\t.word 0x0802C86C\n\t.word 0x24040040\n\t.word 0x1653000E\n\t.word 0x00000000\n\t.word 0x8223001E\n\t.word 0x00000000\n\t.word 0x14620002\n\t.word 0x24040042\n\t.word 0x24040043\n\t.word 0x0C02DC90\n\t.word 0x00000000\n\t.word 0x3C02800D\n\t.word 0x8C449878\n\t.word 0x0C02F97E\n\t.word 0x00000000\n\t.word 0x3C03800D\n\t.word 0xA462987C\n\t.word 0x8FBF0020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x03E00008\n\t.word 0x27BD0028\n");

__asm__(".globl func_800B21EC\nfunc_800B21EC:\n\t.word 0x3C02800C\n\t.word 0x8C424D20\n\t.word 0x27BDFF40\n\t.word 0xAFB200A0\n\t.word 0x00A09021\n\t.word 0xAFB500AC\n\t.word 0x2415FFFF\n\t.word 0xAFBF00BC\n\t.word 0xAFBE00B8\n\t.word 0xAFB700B4\n\t.word 0xAFB600B0\n\t.word 0xAFB400A8\n\t.word 0xAFB300A4\n\t.word 0xAFB1009C\n\t.word 0xAFB00098\n\t.word 0xAFA400C0\n\t.word 0xAFA600C8\n\t.word 0x10400198\n\t.word 0xAFA700CC\n\t.word 0x3C02800D\n\t.word 0x8C449868\n\t.word 0x24429868\n\t.word 0x8C450004\n\t.word 0x0C029772\n\t.word 0x00008821\n\t.word 0x00409821\n\t.word 0x8FB000C0\n\t.word 0x27A40070\n\t.word 0x00132C00\n\t.word 0x86060020\n\t.word 0x0C02B27D\n\t.word 0x00052C03\n\t.word 0x26060010\n\t.word 0x96050010\n\t.word 0x001118C0\n\t.word 0x27A20020\n\t.word 0x97A40070\n\t.word 0x00621821\n\t.word 0x00A42821\n\t.word 0xA4650020\n\t.word 0x94C20002\n\t.word 0x97A40072\n\t.word 0x24630020\n\t.word 0x00441021\n\t.word 0xA4620002\n\t.word 0x94C20004\n\t.word 0x97A40074\n\t.word 0x26310001\n\t.word 0x00441021\n\t.word 0xA4620004\n\t.word 0x2A220005\n\t.word 0x1440FFE7\n\t.word 0x2610002C\n\t.word 0x0C02C004\n\t.word 0x02402021\n\t.word 0x00402021\n\t.word 0x27A50088\n\t.word 0x8FA700C8\n\t.word 0x0C02D65D\n\t.word 0x27A6008A\n\t.word 0x8FAB00CC\n\t.word 0x00000000\n\t.word 0x11600002\n\t.word 0x241E0001\n\t.word 0x241E0004\n\t.word 0x3C02800C\n\t.word 0x8C425B50\n\t.word 0x00000000\n\t.word 0x184000C2\n\t.word 0x00008021\n\t.word 0x3C17800C\n\t.word 0x3C16800C\n\t.word 0x3C14800C\n\t.word 0x240A0032\n\t.word 0x24130030\n\t.word 0x02008821\n\t.word 0x3C02800E\n\t.word 0x2442BFB8\n\t.word 0x02224021\n\t.word 0x2E42000A\n\t.word 0x14400006\n\t.word 0x00004821\n\t.word 0x24020080\n\t.word 0x12420003\n\t.word 0x24020031\n\t.word 0x1642000C\n\t.word 0x00000000\n\t.word 0x8EE25C18\n\t.word 0x00000000\n\t.word 0x105000A8\n\t.word 0x3C02800C\n\t.word 0x8EC25C1C\n\t.word 0x00000000\n\t.word 0x105000A4\n\t.word 0x3C02800C\n\t.word 0x8E825C20\n\t.word 0x0802C919\n\t.word 0x00000000\n\t.word 0x164A0011\n\t.word 0x2642FFE0\n\t.word 0x8EE25C18\n\t.word 0x00000000\n\t.word 0x1050009B\n\t.word 0x3C02800C\n\t.word 0x3C02800C\n\t.word 0x8C425C24\n\t.word 0x00000000\n\t.word 0x10500096\n\t.word 0x3C02800C\n\t.word 0x8EC25C1C\n\t.word 0x00000000\n\t.word 0x10500092\n\t.word 0x3C02800C\n\t.word 0x8E825C20\n\t.word 0x0802C919\n\t.word 0x00000000\n\t.word 0x2C420009\n\t.word 0x14400003\n\t.word 0x24020084\n\t.word 0x16420011\n\t.word 0x00000000\n\t.word 0x8EE25C18\n\t.word 0x00000000\n\t.word 0x10500086\n\t.word 0x3C02800C\n\t.word 0x3C02800C\n\t.word 0x8C425C28\n\t.word 0x00000000\n\t.word 0x10500081\n\t.word 0x3C02800C\n\t.word 0x8EC25C1C\n\t.word 0x00000000\n\t.word 0x1050007D\n\t.word 0x3C02800C\n\t.word 0x8E825C20\n\t.word 0x0802C919\n\t.word 0x00000000\n\t.word 0x16530017\n\t.word 0x00000000\n\t.word 0x8EE25C18\n\t.word 0x00000000\n\t.word 0x10500074\n\t.word 0x3C02800C\n\t.word 0x8EC25C1C\n\t.word 0x00000000\n\t.word 0x10500070\n\t.word 0x3C02800C\n\t.word 0x8E825C20\n\t.word 0x00000000\n\t.word 0x1050006C\n\t.word 0x3C02800C\n\t.word 0x3C02800C\n\t.word 0x8C425C2C\n\t.word 0x00000000\n\t.word 0x10500067\n\t.word 0x3C02800C\n\t.word 0x3C02800C\n\t.word 0x8C425C30\n\t.word 0x00000000\n\t.word 0x10500062\n\t.word 0x3C02800C\n\t.word 0x81030010\n\t.word 0x2402005E\n\t.word 0x1062005E\n\t.word 0x3C02800C\n\t.word 0x3C02800C\n\t.word 0x8C434D38\n\t.word 0x00000000\n\t.word 0x2462FFE0\n\t.word 0x2C420009\n\t.word 0x14400005\n\t.word 0x3C02800C\n\t.word 0x24020084\n\t.word 0x14620007\n\t.word 0x3C02800C\n\t.word 0x3C02800C\n\t.word 0x8C425C28\n\t.word 0x00000000\n\t.word 0x1050004F\n\t.word 0x3C02800C\n\t.word 0x3C02800C\n\t.word 0x8C434D38\n\t.word 0x00000000\n\t.word 0x146A0005\n\t.word 0x3C02800C\n\t.word 0x8C425C24\n\t.word 0x00000000\n\t.word 0x10500046\n\t.word 0x3C02800C\n\t.word 0x1473000A\n\t.word 0x3C02800C\n\t.word 0x8C425C2C\n\t.word 0x00000000\n\t.word 0x10500040\n\t.word 0x3C02800C\n\t.word 0x3C02800C\n\t.word 0x8C425C30\n\t.word 0x00000000\n\t.word 0x1050003B\n\t.word 0x3C02800C\n\t.word 0x8FAB00CC\n\t.word 0x00000000\n\t.word 0x15600024\n\t.word 0x00000000\n\t.word 0x1473000C\n\t.word 0x2462FFE0\n\t.word 0x3C02800C\n\t.word 0x8C425C28\n\t.word 0x00000000\n\t.word 0x10500030\n\t.word 0x3C02800C\n\t.word 0x3C02800C\n\t.word 0x8C425C24\n\t.word 0x00000000\n\t.word 0x1050002B\n\t.word 0x3C02800C\n\t.word 0x2462FFE0\n\t.word 0x2C420009\n\t.word 0x14400003\n\t.word 0x24020084\n\t.word 0x14620007\n\t.word 0x3C02800C\n\t.word 0x12530003\n\t.word 0x00000000\n\t.word 0x164A0003\n\t.word 0x3C02800C\n\t.word 0x24090001\n\t.word 0x3C02800C\n\t.word 0x8C434D38\n\t.word 0x24020031\n\t.word 0x14620008\n\t.word 0x2402005D\n\t.word 0x81030010\n\t.word 0x00000000\n\t.word 0x10620003\n\t.word 0x24020060\n\t.word 0x14620002\n\t.word 0x00000000\n\t.word 0x24090001\n\t.word 0x81030013\n\t.word 0x24020001\n\t.word 0x14620010\n\t.word 0x3C02800C\n\t.word 0x87A60088\n\t.word 0x87A7008A\n\t.word 0x8FAB00C8\n\t.word 0x03C02021\n\t.word 0xAFAB0014\n\t.word 0x8FAB00CC\n\t.word 0x27A50040\n\t.word 0xAFA80010\n\t.word 0xAFA9001C\n\t.word 0xAFAA0090\n\t.word 0x0C02CA32\n\t.word 0xAFAB0018\n\t.word 0x8FAA0090\n\t.word 0x14400011\n\t.word 0x3C02800C\n\t.word 0x8C425B50\n\t.word 0x26100001\n\t.word 0x0202102A\n\t.word 0x1440FF46\n\t.word 0x26310028\n\t.word 0x2642FFF0\n\t.word 0x2C420007\n\t.word 0x144000A1\n\t.word 0x02A01021\n\t.word 0x3C02800C\n\t.word 0x8C434D38\n\t.word 0x24020030\n\t.word 0x14620005\n\t.word 0x02A01021\n\t.word 0x0802CA26\n\t.word 0x00000000\n\t.word 0x0802CA25\n\t.word 0x0200A821\n\t.word 0x8FAB00CC\n\t.word 0x00000000\n\t.word 0x15600002\n\t.word 0x3C02800E\n\t.word 0x241E0001\n\t.word 0x2444D6A8\n\t.word 0x3C02800D\n\t.word 0x904323DA\n\t.word 0x240200FF\n\t.word 0x1062008C\n\t.word 0x0000A021\n\t.word 0x3C02800C\n\t.word 0x24565984\n\t.word 0x24930002\n\t.word 0x2A820002\n\t.word 0x10400087\n\t.word 0x02A01021\n\t.word 0x82620000\n\t.word 0x8E720016\n\t.word 0x1840007A\n\t.word 0x00008021\n\t.word 0x26510014\n\t.word 0x8222001A\n\t.word 0x00000000\n\t.word 0x1040006E\n\t.word 0x00000000\n\t.word 0x8222001C\n\t.word 0x00000000\n\t.word 0x1040006A\n\t.word 0x00000000\n\t.word 0x12000003\n\t.word 0x00001821\n\t.word 0x3A020004\n\t.word 0x0062182B\n\t.word 0x27A50020\n\t.word 0x3C02800D\n\t.word 0x244223D8\n\t.word 0x02821021\n\t.word 0x90420002\n\t.word 0x27A6008C\n\t.word 0x00021040\n\t.word 0x00621021\n\t.word 0x00561021\n\t.word 0x90440000\n\t.word 0x0C02D6B7\n\t.word 0x00003821\n\t.word 0x10400058\n\t.word 0x00000000\n\t.word 0x8223001A\n\t.word 0x00000000\n\t.word 0x00031040\n\t.word 0x00431021\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x00021080\n\t.word 0x00521021\n\t.word 0x84440012\n\t.word 0x8623FFFE\n\t.word 0x94420012\n\t.word 0x0064182A\n\t.word 0x9624FFFE\n\t.word 0x10600003\n\t.word 0x00021400\n\t.word 0x00801021\n\t.word 0x00021400\n\t.word 0x00021403\n\t.word 0x87A3008C\n\t.word 0x8FAB00C0\n\t.word 0x00431023\n\t.word 0x8D630004\n\t.word 0x8FAB00C8\n\t.word 0x00000000\n\t.word 0x004B1023\n\t.word 0x0062182A\n\t.word 0x1460003C\n\t.word 0x00000000\n\t.word 0x97A20040\n\t.word 0x9623FFFC\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0xA7A20068\n\t.word 0x97A20042\n\t.word 0x9623FFFE\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0xA7A2006A\n\t.word 0x97A20044\n\t.word 0x96230000\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0xA7A2006C\n\t.word 0x27A20068\n\t.word 0x944C0000\n\t.word 0x944D0002\n\t.word 0x944E0004\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4AA00428\n\t.word 0x27A20078\n\t.word 0xE8590000\n\t.word 0xE85A0004\n\t.word 0xE85B0008\n\t.word 0x3C03003F\n\t.word 0x8FA20078\n\t.word 0x8FA40080\n\t.word 0x3463FFFF\n\t.word 0x00441021\n\t.word 0x0062182A\n\t.word 0x14600017\n\t.word 0x00000000\n\t.word 0x8FAB00CC\n\t.word 0x00000000\n\t.word 0x11600009\n\t.word 0x24020004\n\t.word 0x17C20008\n\t.word 0x27A40040\n\t.word 0x87A50088\n\t.word 0x02403021\n\t.word 0x0C02CCF6\n\t.word 0x27A70020\n\t.word 0x0802CA10\n\t.word 0x00000000\n\t.word 0x27A40040\n\t.word 0x02402821\n\t.word 0x0C02CBD7\n\t.word 0x27A60020\n\t.word 0x10400006\n\t.word 0x26100001\n\t.word 0x3C02800C\n\t.word 0x8C555B50\n\t.word 0x0802CA26\n\t.word 0x02A01021\n\t.word 0x26100001\n\t.word 0x26310034\n\t.word 0x82620000\n\t.word 0x00000000\n\t.word 0x0202102A\n\t.word 0x1440FF89\n\t.word 0x26520034\n\t.word 0x26940001\n\t.word 0x3C02800D\n\t.word 0x244223D8\n\t.word 0x02821021\n\t.word 0x90430002\n\t.word 0x240200FF\n\t.word 0x1462FF79\n\t.word 0x26730024\n\t.word 0x02A01021\n\t.word 0x8FBF00BC\n\t.word 0x8FBE00B8\n\t.word 0x8FB700B4\n\t.word 0x8FB600B0\n\t.word 0x8FB500AC\n\t.word 0x8FB400A8\n\t.word 0x8FB300A4\n\t.word 0x8FB200A0\n\t.word 0x8FB1009C\n\t.word 0x8FB00098\n\t.word 0x03E00008\n\t.word 0x27BD00C0\n");

__asm__(".globl func_800B28C8\nfunc_800B28C8:\n\t.word 0x27BDFF88\n\t.word 0xAFB20058\n\t.word 0x8FB20088\n\t.word 0xAFB40060\n\t.word 0x8FB4008C\n\t.word 0xAFB60068\n\t.word 0x8FB60090\n\t.word 0xAFBE0070\n\t.word 0x8FBE0094\n\t.word 0xAFB3005C\n\t.word 0x00A09821\n\t.word 0xAFB7006C\n\t.word 0x00C0B821\n\t.word 0xAFB50064\n\t.word 0x00E0A821\n\t.word 0xAFBF0074\n\t.word 0xAFB10054\n\t.word 0xAFB00050\n\t.word 0x12C0000A\n\t.word 0xAFA40078\n\t.word 0x82440010\n\t.word 0x27A50048\n\t.word 0x27A6004A\n\t.word 0x0C02D65D\n\t.word 0x00003821\n\t.word 0x10400082\n\t.word 0x24110004\n\t.word 0x0802CA5F\n\t.word 0x00000000\n\t.word 0x82440010\n\t.word 0x27A50010\n\t.word 0x27B0004A\n\t.word 0x02003021\n\t.word 0x0C02D6B7\n\t.word 0x02803821\n\t.word 0x00408821\n\t.word 0x12200078\n\t.word 0x00001021\n\t.word 0x24020004\n\t.word 0x16220005\n\t.word 0x27A50048\n\t.word 0x82440010\n\t.word 0x02003021\n\t.word 0x0C02D65D\n\t.word 0x00003821\n\t.word 0x16C00012\n\t.word 0x00000000\n\t.word 0x17C00010\n\t.word 0x00151C00\n\t.word 0x00031C03\n\t.word 0x86650002\n\t.word 0x8644001E\n\t.word 0x00A31823\n\t.word 0x00941021\n\t.word 0x0043102A\n\t.word 0x14400065\n\t.word 0x00001021\n\t.word 0x87A2004A\n\t.word 0x00000000\n\t.word 0x00821023\n\t.word 0x00541023\n\t.word 0x00A2102A\n\t.word 0x1440005E\n\t.word 0x00001021\n\t.word 0x96620000\n\t.word 0x9643001C\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0xA7A20030\n\t.word 0x96620002\n\t.word 0x9643001E\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0xA7A20032\n\t.word 0x96620004\n\t.word 0x96430020\n\t.word 0x27A60030\n\t.word 0x00431023\n\t.word 0xA7A20034\n\t.word 0x94CC0000\n\t.word 0x94CD0002\n\t.word 0x94CE0004\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4AA00428\n\t.word 0x27A50038\n\t.word 0xE8B90000\n\t.word 0xE8BA0004\n\t.word 0xE8BB0008\n\t.word 0x3C02003F\n\t.word 0x8FA40038\n\t.word 0x8FA30040\n\t.word 0x3442FFFF\n\t.word 0x00832021\n\t.word 0x0044102A\n\t.word 0x1440003A\n\t.word 0x00001021\n\t.word 0x24020004\n\t.word 0x16220022\n\t.word 0x00000000\n\t.word 0x8FA80078\n\t.word 0x00000000\n\t.word 0x15020015\n\t.word 0x00000000\n\t.word 0x97A20048\n\t.word 0x00000000\n\t.word 0x02E21021\n\t.word 0x00541021\n\t.word 0xA7A20034\n\t.word 0x94CC0000\n\t.word 0x94CD0002\n\t.word 0x94CE0004\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4AA00428\n\t.word 0xE8B90000\n\t.word 0xE8BA0004\n\t.word 0xE8BB0008\n\t.word 0x8FA20040\n\t.word 0x0802CAC4\n\t.word 0x0082102A\n\t.word 0x02602021\n\t.word 0x97A60048\n\t.word 0x02402821\n\t.word 0x00D43021\n\t.word 0x00063400\n\t.word 0x0C02CDA3\n\t.word 0x00063403\n\t.word 0x0802CAC4\n\t.word 0x00000000\n\t.word 0x8FA80078\n\t.word 0x00000000\n\t.word 0x1502000B\n\t.word 0x02602021\n\t.word 0x02F42821\n\t.word 0x00052C00\n\t.word 0x00052C03\n\t.word 0x02403021\n\t.word 0x0C02CC43\n\t.word 0x27A70010\n\t.word 0x10400009\n\t.word 0x24020001\n\t.word 0x0802CACF\n\t.word 0x00000000\n\t.word 0x02402821\n\t.word 0x0C02CB65\n\t.word 0x27A60010\n\t.word 0x00401821\n\t.word 0x14600002\n\t.word 0x24020001\n\t.word 0x00001021\n\t.word 0x8FBF0074\n\t.word 0x8FBE0070\n\t.word 0x8FB7006C\n\t.word 0x8FB60068\n\t.word 0x8FB50064\n\t.word 0x8FB40060\n\t.word 0x8FB3005C\n\t.word 0x8FB20058\n\t.word 0x8FB10054\n\t.word 0x8FB00050\n\t.word 0x03E00008\n\t.word 0x27BD0078\n");

__asm__(".globl func_800B2B6C\nfunc_800B2B6C:\n\t.word 0x27BDFEA8\n\t.word 0xAFB40148\n\t.word 0x0080A021\n\t.word 0xAFB5014C\n\t.word 0x00A0A821\n\t.word 0xAFB60150\n\t.word 0x00C0B021\n\t.word 0x3C02800C\n\t.word 0x8C434D38\n\t.word 0x24020032\n\t.word 0xAFBF0154\n\t.word 0xAFB30144\n\t.word 0xAFB20140\n\t.word 0xAFB1013C\n\t.word 0x1062000C\n\t.word 0xAFB00138\n\t.word 0x24020030\n\t.word 0x10620007\n\t.word 0x2462FFE0\n\t.word 0x2C420009\n\t.word 0x14400007\n\t.word 0x24020040\n\t.word 0x24020084\n\t.word 0x14620004\n\t.word 0x24020020\n\t.word 0x0802CAF7\n\t.word 0x24020040\n\t.word 0x24020100\n\t.word 0x00008821\n\t.word 0x27B00048\n\t.word 0x00409821\n\t.word 0x27B20068\n\t.word 0x8E880000\n\t.word 0x8E890004\n\t.word 0x8E8A0008\n\t.word 0x8E8B000C\n\t.word 0xAE080000\n\t.word 0xAE090004\n\t.word 0xAE0A0008\n\t.word 0x1220001A\n\t.word 0xAE0B000C\n\t.word 0x24020001\n\t.word 0x16220006\n\t.word 0x24020002\n\t.word 0x8E020000\n\t.word 0x00000000\n\t.word 0x00531023\n\t.word 0x0802CB1D\n\t.word 0xAE020000\n\t.word 0x16220004\n\t.word 0x00000000\n\t.word 0x8E42FFE8\n\t.word 0x0802CB1C\n\t.word 0x00531021\n\t.word 0x24020003\n\t.word 0x16220006\n\t.word 0x00000000\n\t.word 0x8E020000\n\t.word 0x00000000\n\t.word 0x00531021\n\t.word 0x0802CB1D\n\t.word 0xAE020000\n\t.word 0x8E42FFE8\n\t.word 0x00000000\n\t.word 0x00531023\n\t.word 0xAE42FFE8\n\t.word 0x02002021\n\t.word 0x0C02903E\n\t.word 0x26050010\n\t.word 0xA6420000\n\t.word 0x26310001\n\t.word 0x2652002C\n\t.word 0x2A220005\n\t.word 0x1440FFD6\n\t.word 0x2610002C\n\t.word 0x00008821\n\t.word 0x3C02800D\n\t.word 0x8C449868\n\t.word 0x24429868\n\t.word 0x8C450004\n\t.word 0x0C029772\n\t.word 0x27B0005C\n\t.word 0x00029C00\n\t.word 0x27A40128\n\t.word 0x8606000C\n\t.word 0x0C02B27D\n\t.word 0x00132C03\n\t.word 0x001120C0\n\t.word 0x27B20020\n\t.word 0x9602FFFC\n\t.word 0x97A30128\n\t.word 0x00922021\n\t.word 0x00431021\n\t.word 0xA4820000\n\t.word 0x9602FFFE\n\t.word 0x97A3012A\n\t.word 0x26310001\n\t.word 0x00431021\n\t.word 0xA4820002\n\t.word 0x96020000\n\t.word 0x97A3012C\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA4820004\n\t.word 0x2A220005\n\t.word 0x1440FFE9\n\t.word 0x2610002C\n\t.word 0x27A50130\n\t.word 0x27A60132\n\t.word 0x82840010\n\t.word 0x0C02D65D\n\t.word 0x02C03821\n\t.word 0x00402021\n\t.word 0x82A30013\n\t.word 0x24020001\n\t.word 0x1462000B\n\t.word 0x02402821\n\t.word 0x87A60130\n\t.word 0x87A70132\n\t.word 0xAFB50010\n\t.word 0xAFB60014\n\t.word 0xAFA00018\n\t.word 0x0C02CA32\n\t.word 0xAFA0001C\n\t.word 0x00401821\n\t.word 0x14600002\n\t.word 0x00001021\n\t.word 0x2402FFFF\n\t.word 0x8FBF0154\n\t.word 0x8FB60150\n\t.word 0x8FB5014C\n\t.word 0x8FB40148\n\t.word 0x8FB30144\n\t.word 0x8FB20140\n\t.word 0x8FB1013C\n\t.word 0x8FB00138\n\t.word 0x03E00008\n\t.word 0x27BD0158\n");

__asm__(".globl func_800B2D94\nfunc_800B2D94:\n\t.word 0x27BDFF88\n\t.word 0xAFB20070\n\t.word 0x00809021\n\t.word 0xAFB00068\n\t.word 0x00A08021\n\t.word 0xAFB1006C\n\t.word 0x00C08821\n\t.word 0x27A40060\n\t.word 0x00002821\n\t.word 0xAFBF0074\n\t.word 0x0C011F39\n\t.word 0x24060008\n\t.word 0x96020016\n\t.word 0x00000000\n\t.word 0xA7A20062\n\t.word 0x8BA70063\n\t.word 0x9BA70060\n\t.word 0x8BA80067\n\t.word 0x9BA80064\n\t.word 0xABA7005B\n\t.word 0xBBA70058\n\t.word 0xABA8005F\n\t.word 0xBBA8005C\n\t.word 0x82040010\n\t.word 0x0C02F178\n\t.word 0x00000000\n\t.word 0x27A40058\n\t.word 0x97A3005A\n\t.word 0x27A50010\n\t.word 0x00621821\n\t.word 0x0C0103F9\n\t.word 0xA7A3005A\n\t.word 0x27A20010\n\t.word 0x8C4C0000\n\t.word 0x8C4D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8C4C0008\n\t.word 0x8C4D000C\n\t.word 0x8C4E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x00003821\n\t.word 0x8603001C\n\t.word 0x86020020\n\t.word 0x48C32800\n\t.word 0x48C73000\n\t.word 0x48C23800\n\t.word 0x27A20030\n\t.word 0xA7A00030\n\t.word 0xA7A00032\n\t.word 0xA7A00034\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA44C0000\n\t.word 0xA44D0002\n\t.word 0xA44E0004\n\t.word 0x00E08021\n\t.word 0x00402021\n\t.word 0x24030008\n\t.word 0xCA200000\n\t.word 0xCA210004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0x00831021\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA44C0000\n\t.word 0xA44D0002\n\t.word 0xA44E0004\n\t.word 0x24630008\n\t.word 0x26100001\n\t.word 0x2A020004\n\t.word 0x1440FFF0\n\t.word 0x26310008\n\t.word 0x00008021\n\t.word 0x02408821\n\t.word 0x27A40038\n\t.word 0x0C02CFB4\n\t.word 0x02202821\n\t.word 0x14400012\n\t.word 0x24020001\n\t.word 0x26100001\n\t.word 0x2A020005\n\t.word 0x1440FFF8\n\t.word 0x26310008\n\t.word 0x00008021\n\t.word 0x27B10030\n\t.word 0x26440008\n\t.word 0x0C02CFB4\n\t.word 0x02202821\n\t.word 0x10400003\n\t.word 0x26100001\n\t.word 0x0802CBD1\n\t.word 0x24020001\n\t.word 0x2A020005\n\t.word 0x1440FFF7\n\t.word 0x26310008\n\t.word 0x00001021\n\t.word 0x8FBF0074\n\t.word 0x8FB20070\n\t.word 0x8FB1006C\n\t.word 0x8FB00068\n\t.word 0x03E00008\n\t.word 0x27BD0078\n");

__asm__(".globl func_800B2F5C\nfunc_800B2F5C:\n\t.word 0x27BDFF88\n\t.word 0xAFB20070\n\t.word 0x00809021\n\t.word 0xAFB00068\n\t.word 0x00A08021\n\t.word 0xAFB1006C\n\t.word 0x00C08821\n\t.word 0x27A40060\n\t.word 0x00002821\n\t.word 0xAFBF0074\n\t.word 0x0C011F39\n\t.word 0x24060008\n\t.word 0x27A40058\n\t.word 0x9602001A\n\t.word 0x00000000\n\t.word 0xA7A20062\n\t.word 0x8BA70063\n\t.word 0x9BA70060\n\t.word 0x8BA80067\n\t.word 0x9BA80064\n\t.word 0xABA7005B\n\t.word 0xBBA70058\n\t.word 0xABA8005F\n\t.word 0xBBA8005C\n\t.word 0x0C0103F9\n\t.word 0x27A50010\n\t.word 0x27A20010\n\t.word 0x8C4C0000\n\t.word 0x8C4D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8C4C0008\n\t.word 0x8C4D000C\n\t.word 0x8C4E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x00003821\n\t.word 0x86030010\n\t.word 0x86020014\n\t.word 0x48C32800\n\t.word 0x48C73000\n\t.word 0x48C23800\n\t.word 0x27A20030\n\t.word 0xA7A00030\n\t.word 0xA7A00032\n\t.word 0xA7A00034\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA44C0000\n\t.word 0xA44D0002\n\t.word 0xA44E0004\n\t.word 0x00E08021\n\t.word 0x00402021\n\t.word 0x24030008\n\t.word 0xCA200000\n\t.word 0xCA210004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0x00831021\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA44C0000\n\t.word 0xA44D0002\n\t.word 0xA44E0004\n\t.word 0x24630008\n\t.word 0x26100001\n\t.word 0x2A020004\n\t.word 0x1440FFF0\n\t.word 0x26310008\n\t.word 0x00008021\n\t.word 0x02408821\n\t.word 0x27A40038\n\t.word 0x0C02CFB4\n\t.word 0x02202821\n\t.word 0x14400012\n\t.word 0x24020001\n\t.word 0x26100001\n\t.word 0x2A020005\n\t.word 0x1440FFF8\n\t.word 0x26310008\n\t.word 0x00008021\n\t.word 0x27B10030\n\t.word 0x26440008\n\t.word 0x0C02CFB4\n\t.word 0x02202821\n\t.word 0x10400003\n\t.word 0x26100001\n\t.word 0x0802CC3D\n\t.word 0x24020001\n\t.word 0x2A020005\n\t.word 0x1440FFF7\n\t.word 0x26310008\n\t.word 0x00001021\n\t.word 0x8FBF0074\n\t.word 0x8FB20070\n\t.word 0x8FB1006C\n\t.word 0x8FB00068\n\t.word 0x03E00008\n\t.word 0x27BD0078\n");
