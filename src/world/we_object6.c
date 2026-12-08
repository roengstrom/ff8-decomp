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

extern CVECTOR D_8009815C;
extern s16 D_800C5928[][4];
extern s8 D_800C5968[4];
extern SlotEntry D_800C5B5C[];
extern VECTOR D_800C5C08;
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
            s8 *ptr = &D_800C5968[j + val1 * 4];
            if (ptr[0] == -1) {
                break;
            }
            arg1[idx].unk0 = D_800C5928[ptr[0]][0];
            arg1[idx].unk1 = D_800C5928[ptr[0]][1];
            arg2[idx].unk0 = D_800C5928[ptr[0]][2];
            arg2[idx].unk1 = D_800C5928[ptr[0]][3];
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

INCLUDE_ASM("asm/ovl/world/nonmatchings/we_object6", func_800AF28C);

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

INCLUDE_ASM("asm/ovl/world/nonmatchings/we_object6", func_800B01A0);

INCLUDE_ASM("asm/ovl/world/nonmatchings/we_object6", func_800B04CC);

INCLUDE_ASM("asm/ovl/world/nonmatchings/we_object6", func_800B0EAC);

INCLUDE_ASM("asm/ovl/world/nonmatchings/we_object6", func_800B1174);

INCLUDE_ASM("asm/ovl/world/nonmatchings/we_object6", func_800B13B8);

INCLUDE_ASM("asm/ovl/world/nonmatchings/we_object6", func_800B164C);

INCLUDE_ASM("asm/ovl/world/nonmatchings/we_object6", func_800B18B8);

INCLUDE_ASM("asm/ovl/world/nonmatchings/we_object6", func_800B1BCC);

INCLUDE_ASM("asm/ovl/world/nonmatchings/we_object6", func_800B1FD0);

INCLUDE_ASM("asm/ovl/world/nonmatchings/we_object6", func_800B20E4);

INCLUDE_ASM("asm/ovl/world/nonmatchings/we_object6", func_800B21EC);

INCLUDE_ASM("asm/ovl/world/nonmatchings/we_object6", func_800B28C8);

INCLUDE_ASM("asm/ovl/world/nonmatchings/we_object6", func_800B2B6C);

INCLUDE_ASM("asm/ovl/world/nonmatchings/we_object6", func_800B2D94);

INCLUDE_ASM("asm/ovl/world/nonmatchings/we_object6", func_800B2F5C);
