#include "283B0.h"
#include "ability.h"
#include "common.h"
#include "psxsdk/libgte.h"
#include "world.h"
#include "world/we_object2.h"
#include "world/we_object3.h"
#include "world/we_object4.h"
#include "world/we_object5.h"
#include "world/we_object6.h"
#include "world/we_object7.h"
#include "world/we_object8.h"
#include "world/we_object9.h"

typedef struct {
    /* 0x00 */ VECTOR unk00;
    /* 0x10 */ WorldBlock *unk10;
    /* 0x14 */ WorldBlockPolygon *unk14;
    /* 0x18 */ s16 unk18;
    /* 0x1A */ u8 unk1A;
    /* 0x1B */ s8 unk1B;
} ST_D_800DB7F8; /* 0x1C bytes */

extern s32 D_800C5C00;
extern s32 D_800C5D64;
extern s32 D_800C5D68;
extern s32 D_800C5D6C;
extern ST_D_800DB7F8 D_800DB0F8[];
extern ST_D_800DB7F8 D_800DB7F8[];
extern s16 D_800DBEF8;
extern s16 D_800DBEFA;
extern Vec3 D_800DBF08;
extern s16 D_800DBF18;
extern MATRIX D_800DBF28;
extern VECTOR D_800DBF48;
extern u8 D_800DBF58[3];
extern s32 D_800DBF68[3];
extern s32 D_800DBF74;
extern s32 D_800DBF78;
extern s32 D_800DBF7C;
extern u8 D_800DBF80;
extern u8 D_800DBF81;
extern s32 D_800DBF88[3];
extern u8 D_800DBF94[3];
extern s32 D_800DBF98[3];
extern u8 D_800DCD78[];
extern u8 D_800DCDF8[];

static s32 func_800B97A0(s32 which, s16 angle, SVECTOR v[3]);

s32 func_800B8C70(void) {
    SVECTOR svecBuf1;
    SVECTOR svecBuf2;
    ST_D_800DB7F8 *st1;
    WorldBlockPolygon *poly1;
    WorldBlockPolygon *poly2;
    SVECTOR *verts;
    SVECTOR *svecPtr;
    s32 *wordPtr;
    s32 i;
    s32 j;
    s32 groundType; 
    u32 packedFlags;
    u32 idx;
    s32 value;
    s32 sqrt;

    memset(&svecBuf1, 0, sizeof(SVECTOR));
    if (D_800C5BFC == 0) {
        return 0;
    } else if (D_800C5BFC == 1) {
        D_800DBEF8 = D_800C9770[1].vy;
        D_800DB7F8->unk00.vx = g_playerPosition.vx;
        D_800DB7F8->unk00.vy = g_playerPosition.vz;
        D_800DB7F8->unk00.vz = -g_playerPosition.vy;
        D_800DB7F8->unk18 = worldPosToCell(&D_800DB7F8->unk00, NULL);
        func_800BCF30(D_800DB7F8->unk18, &D_800DBF08);
        D_800DBEFA = -1;
        D_800C5BFC = 2;
        D_800C5C00 = 0;
        D_800DBF18 = 0;
        D_800DB7F8->unk10 = D_800C97A0;
        D_800DB7F8->unk14 = D_800C4D64;
    } else if (D_800C5BFC == 2) {
        SVECTOR svecBuf3;
        SVECTOR svecBuf4;
        SVECTOR *vertPtrBuf[3];
        SVECTOR svertsBuf1[3];
        SVECTOR svertsBuf2[3];
        u8 pad1[8];
        GlyphQuery queryBuf1;
        SVECTOR svecBuf6;
        VECTOR vecBuf1;
        AngleSlot slotBuf1[2];
        u8 pad2[24];

        if (D_800C5C00 == 0) {
            svecBuf3.vx = 0;
            svecBuf3.vz = 0;
            D_800DBEF8 = D_800C9770[1].vy + D_800DBF18 * 512;
            svecBuf3.vy = D_800DBEF8;
            RotMatrix(&svecBuf3, &D_800DBF28);
            D_800C5D64 = 0;
        }
        if (D_800C4D58 < 400) {
            for (j = 0; j < 16; j++, D_800C5C00++) {
                memset(&svecBuf4, 0, sizeof(SVECTOR));
                st1 = &D_800DB7F8[D_800C5C00];
                verts = (SVECTOR *)&st1->unk10->polygons[st1->unk10->polyCount];
                for (i = 0; i < 3; i++) {
                    vertPtrBuf[i] = &verts[st1->unk14->vertices[i]];
                }
                for (i = 0; i < 3; i++) {
                    svecBuf4.vx += vertPtrBuf[i]->vx;
                    svecBuf4.vz += vertPtrBuf[i]->vz;
                }
                svecBuf4.vx /= 3;
                svecBuf4.vz /= 3;
                for (i = 0; i < 3; i++) {
                    (&svertsBuf1[i])->vx = (vertPtrBuf[i]->vx + vertPtrBuf[(i + 1) % 3]->vx) >> 1;
                    (&svertsBuf1[i])->vy = (vertPtrBuf[i]->vy + vertPtrBuf[(i + 1) % 3]->vy) >> 1;
                    (&svertsBuf1[i])->vz = (vertPtrBuf[i]->vz + vertPtrBuf[(i + 1) % 3]->vz) >> 1;
                    (&svertsBuf2[i])->vx = (&svertsBuf1[i])->vx - svecBuf4.vx;
                    (&svertsBuf2[i])->vy = (&svertsBuf1[i])->vy - svecBuf4.vy;
                    (&svertsBuf2[i])->vz = (&svertsBuf1[i])->vz - svecBuf4.vz;
                }
                st1->unk1A = func_800B97A0(0, D_800DBEF8, svertsBuf2);
                func_800AC9F4(&svecBuf6, D_800DB7F8->unk18, st1->unk18);
                vecBuf1.vx = svecBuf6.vx + (&svertsBuf1[st1->unk1A])->vx;
                vecBuf1.vy = svecBuf6.vy + (&svertsBuf1[st1->unk1A])->vy;
                vecBuf1.vz = svecBuf6.vz + (&svertsBuf1[st1->unk1A])->vz;
                st1->unk00.vx = vecBuf1.vx + D_800DBF08.x;
                st1->unk00.vy = vecBuf1.vy + D_800DBF08.y;
                st1->unk00.vz = vecBuf1.vz + D_800DBF08.z;
                gte_SetRotMatrix(&D_800DBF28);
                gte_SetTransVector(st1);
                svecBuf1.vz = 24;
                gte_ldv0(&svecBuf1);
                gte_mvmva(1, 0, 0, 0, 0);
                gte_stlvnl(&queryBuf1);
                queryBuf1.buf.angle = worldPosToCell(&queryBuf1.pos, &queryBuf1.buf.proj);
                poly1 = glyphAt(&queryBuf1, &slotBuf1[0]);
                packedFlags = poly1->groundType | (poly1->textureFlags << 8) | (poly1->walkabilityFlags << 16);
                if (
                    func_800A45D8(packedFlags, VEHICLE_CHOCOBO) != 0
                    && func_800A358C(VEHICLE_CHOCOBO, &queryBuf1.pos, &svecBuf2, 0) < 0
                    && st1->unk14 != poly1
                ) {
                    st1[1].unk14 = poly1;
                    st1[1].unk18 = queryBuf1.buf.angle;
                    st1[1].unk10 = func_800A5EC4(queryBuf1.buf.angle);
                    D_800C5D64 = 0;
                    if (D_800DBEFA < D_800C5C00) {
                        D_800DBEFA = D_800C5C00;
                        for (i = 0; i < D_800DBEFA; i++) {
                            D_800DB0F8[i] = D_800DB7F8[i];
                        }
                    }
                    if (D_800C5C00 >= 63) {
                        D_800C5BFC = 3;
                        D_800C5C00 = 0;
                        D_800DCABA = D_800DCAB8;
                        break;
                    }
                    continue;
                } else if (D_800DBF18 >= 8) {
                    D_800C5BFC = 3;
                    D_800C5C00 = 0;
                    D_800C5D64 = 0;
                    D_800DCABA = D_800DCAB8;
                    break;
                }

                if (D_800C5D64 != 0) {
                    if (D_800DBEFA < D_800C5C00) {
                        D_800DBEFA = D_800C5C00;
                        for (i = 0; i < D_800DBEFA; i++) {
                            D_800DB0F8[i] = D_800DB7F8[i];
                        }
                        D_800C5C00 = 0;
                        D_800DBF18++;
                        D_800C5D64 = 0;
                        continue;
                    } else {
                        D_800C5C00 = 0;
                        D_800DBF18++;
                        D_800C5D64 = 0;
                        break;
                    }
                }

                if (D_800C5C00 <= 0) {
                    D_800C5C00 = 0;
                    D_800DBF18++;
                    D_800C5D64 = 0;
                    break;
                }

                D_800C5C00--;
                D_800C5D64 = 1;
                idx = func_800B97A0(1, D_800DBEF8, svertsBuf2);
                svecPtr = &svecBuf1 - -idx;
                svecPtr += 9;
                value = svecPtr->vz * svecPtr->vz + svecPtr->vx * svecPtr->vx;
                sqrt = SquareRoot0(value);
                svecBuf2.vx = ratan2(-svecPtr->vy, sqrt);
                svecBuf2.vy = ratan2(svecPtr->vx, svecPtr->vz);
                svecBuf2.vz = 0;
                RotMatrix(&svecBuf2, &D_800DBF28);
                D_800DBEF8 = svecBuf2.vy;
            }
        } else {
            D_800C5BFC = 3;
            D_800C5D64 = 0;
            D_800C5C00 = 0;
            D_800DCABA = D_800DCAB8;
        }
    } else if (D_800C5BFC == 3) {
        if (D_800C4D58 >= 400) {
            D_800C5BFC = 4;
        }
    } else if (D_800C5BFC == 4) {
        MATRIX matBuf;
        GlyphQuery queryBuf2;
        SVECTOR svecBuf7;
        u8 pad3[72];
        AngleSlot slotBuf2[2];

        if (D_800DBEFA - 1 <= D_800C5C00 || D_800DBFB8[D_800C5C1C].visible <= 0) {
            D_800C5BFC = 5;
            D_800C5C00 = 0;
            return 0;
        }
        svecBuf7.vx = D_800DB0F8[D_800C5C00].unk00.vx - D_800DBFB8[D_800C5C1C].position.vx;
        svecBuf7.vy = D_800DB0F8[D_800C5C00].unk00.vy - D_800DBFB8[D_800C5C1C].position.vy;
        svecBuf7.vz = D_800DB0F8[D_800C5C00].unk00.vz - D_800DBFB8[D_800C5C1C].position.vz;
        value = svecBuf7.vz * svecBuf7.vz + svecBuf7.vx * svecBuf7.vx;
        sqrt = SquareRoot0(value);
        svecBuf2.vx = ratan2(-svecBuf7.vy, sqrt);
        svecBuf2.vy = ratan2(svecBuf7.vx, svecBuf7.vz);
        svecBuf2.vz = 0;
        svecBuf2.vx = 0;
        RotMatrix(&svecBuf2, &matBuf);
        gte_SetRotMatrix(&matBuf);
        gte_SetTransVector(&D_800DBFB8[D_800C5C1C].position);
        svecBuf1.vz = 48;
        gte_ldv0(&svecBuf1);
        gte_mvmva(1, 0, 0, 0, 0);
        gte_stlvnl(&D_800DBFB8[D_800C5C1C].position);
        D_800DBFB8[D_800C5C1C].rotation.vy = svecBuf2.vy;
        queryBuf2.pos = D_800DBFB8[D_800C5C1C].position;
        queryBuf2.buf.angle = worldPosToCell(&queryBuf2.pos, &queryBuf2.buf.proj);
        gte_ldtr(0, 0, 0);
        poly2 = glyphAt(&queryBuf2, &slotBuf2[1]);
        if (svecBuf7.vx + svecBuf7.vz < 200) {
            D_800C5C00++;
        }
        wordPtr = &slotBuf2[1].word;
        D_800C4D68 = poly2;
        D_800DBFB8[D_800C5C1C].position.vy = *wordPtr;
        groundType = poly2->groundType;
        if (groundType < 6) {
            D_800DBFB8[D_800C5C1C].position.vy = *wordPtr + 320;
        }
        if (D_800DCABA == D_800DCAB9) {
            D_800DCABA = -1;
        }
    } else if (D_800C5BFC == 5) {
        if (g_currentVehicle != VEHICLE_CHOCOBO) {
            D_800C5BFC = 0;
        }
    }
    return 0;
}

s32 func_800B97A0(s32 which, s16 angle, SVECTOR v[3]) {
    SVECTOR rot;
    SVECTOR *r;
    s16 delta[3];
    SVECTOR range;
    s32 rank[3];
    s32 i;

    for (i = 0; i < 3; i++) {
        r = &rot;
        r->vx = ratan2(-v[i].vy, SquareRoot0(v[i].vz * v[i].vz + v[i].vx * v[i].vx));
        r->vy = ratan2(v[i].vx, v[i].vz);
        r->vz = 0;
        delta[i] = (getAngleDelta(angle, rot.vy) > 0) ? getAngleDelta(angle, rot.vy)
            : -getAngleDelta(angle, rot.vy);
    }
    range.vx = (delta[0] < delta[1]) ? ((delta[0] < delta[2]) ? delta[0] : delta[2])
        : ((delta[1] < delta[2]) ? delta[1] : delta[2]);
    range.vz = (delta[0] > delta[1]) ? ((delta[0] > delta[2]) ? delta[0] : delta[2])
        : ((delta[1] > delta[2]) ? delta[1] : delta[2]);
    for (i = 0; i < 3; i++) {
        if (range.vx == delta[i]) {
            rank[0] = i;
        } else if (range.vz == delta[i]) {
            rank[2] = i;
        } else {
            rank[1] = i;
        }
    }
    return rank[which];
}

s32 func_800B99A4(u16 *p) {
    GlyphQuery query;
    SVECTOR svec;
    VECTOR vec;
    AngleSlot angle;
    WorldObjectInstance *slot;
    WorldBlockPolygon *poly;

    if (D_800C5C34 >= 0) {
        slot = &D_800DBFB8[D_800C5C34];
        if (
            (g_currentVehicle < 10 || g_currentVehicle == 128)
            && slot->unk13 == 1
            && D_800C4D98 != 0
            && D_800C4D98 != 4
        ) {
            svec.vx = D_800C9770->vx - slot->camPosition.vx;
            svec.vy = D_800C9770->vy - slot->camPosition.vy;
            svec.vz = D_800C9770->vz - slot->camPosition.vz;
            gte_ldsv(&svec);
            gte_SQR(0);
            gte_stlvnl(&vec);
            if (vec.vx + vec.vz <= 39999U) {
                *p = 712;
                return 1;
            }
        }
        if (D_800C4D98 == 0) {
            D_800C4D70 = NULL;
            D_800DBF48.vx = D_800C5C08.vx + func_8009CC3C() * 16;
            D_800DBF48.vy = D_800C5C08.vy;
            D_800DBF48.vz = D_800C5C08.vz - func_8009CC3C() * 16;
            query.pos = D_800DBF48;
            query.buf.angle = worldPosToCell(&query.pos, &query.buf.proj);
            gte_ldtr(0, 0, 0);
            poly = glyphAt(&query, &angle);
            if (poly != NULL && D_800C4D64 != poly) {
                if (poly->groundType == 8) {
                    slot->position = D_800DBF48;
                    slot->rotation.vx = 0;
                    slot->rotation.vy = 0;
                    slot->rotation.vz = 0;
                    D_800C5D68 = 0;
                    D_800C4D70 = poly;
                    slot->position.vy = angle.word;
                    D_800C4D98 += 1;
                }
            }
        }
        if (D_800C4D98 == 1) {
            D_800C5D68++;
            if (D_800C5D68 >= 30) {
                D_800C4D98 = 2;
                D_800C5D68 = 0;
            }
            func_800AB2D4(&slot->position);
        }
        if (D_800C4D98 == 2) {
            D_800C5D68++;
            if (D_800C5D68 >= 30) {
                D_800C4D98 = 3;
                D_800C5D68 = 0;
            }
        }
        if (D_800C4D98 == 3) {
            D_800C5D68++;
            if (D_800C5D68 >= 30) {
                D_800C4D98 = 4;
                D_800C5D68 = 0;
            }
            func_800AB2D4(&slot->position);
        }
        if (D_800C4D98 == 4) {
            D_800C4D70 = NULL;
            D_800C5D68++;
            if (D_800C5D68 >= 60) {
                D_800C4D98 = 0;
                D_800C5D68 = 0;
            }
        }
    }
    return 0;
}

s32 func_800B9D38(void) {
    GameState *gs;
    s32 i;
    s32 j;
    s32 param;
    u32 packed;
    s32 qty;

    gs = &g_gameState;
    if (
        D_800C4D9C == 0
        && (D_800D2278[D_800C4D04] & (D_800D2278[D_800C4D04] ^ D_800D2278[(D_800C4D04 + 1) % 2]) & PADRdown)
        && (g_currentVehicle < 10 || g_currentVehicle == 128)
        && D_800C4D7C == -1
        && D_800C4DBC == 0
        && D_800D23D8.header[0] == 0
    ) {
        param = (s32)D_800C4D64 - 4;
        param = (param - (s32)D_800C97A0) >> 4;
        D_800DBF74 = func_800BCF84(D_800D212C, param);
        if (D_800DBF74 < 0) {
            return 0;
        } 
        D_800D23D8.header[0] = 10;
        D_800DBF74 += 128;
        D_800C4DBC = 1;
        packed = getPackedField2Bit(D_800DBF74);
        if (packed == 3) {
            do {
                D_800C4D9C = packed;
            } while (0);
            return;
        }
        if (packed == 2) {
            D_800C4D9C = 3;
            return;
        }
        if (packed < 2) {
            D_800C4D9C = 2;
            func_80099EDC(10);
            D_800DBF80 = lookupFieldTable(D_800DBF74);
            D_800DBF81 = D_800DBF80 & 0x80 ? 6 : 2;
            D_800DBF81 = ((D_800DBF81 * (func_8009CC3C() + 128)) / 512) + 1;
            D_800DBF78 = D_800DBF80 & 0x40 ? 2 : 3;
            D_800DBF80 &= 0x3F;
            func_800BC8B8(D_800DCC78, D_800DBF80);
            func_800BCC70(D_800DCB78, 3, D_800DCC78, NULL, NULL, NULL);
            func_8009B358(3, -2, D_800DCB78);
        }
        for (i = 0; i < 3; i++) {
            D_800DBF94[i] = gs->battleParty[i];
            if (D_800DBF94[i] == 0xFF) {
                D_800DBF88[i] = 5;
                continue;
            }

            for (j = 0; j < CHARACTER_COUNT; j++) {
                if (gs->chars[j].characterId == D_800DBF94[i]) {
                    D_800DBF58[i] = j;
                    break;
                }
            }

            D_800DBF88[i] = 0;
            for (j = 0; j < 3; j++) {
                if (gs->chars[D_800DBF58[i]].commands[j] == ABILITY_DRAW) {
                    D_800DBF88[i] = 1;
                    break;
                }
            }

            if (D_800DBF88[i] != 0) {
                for (j = 0; j < MAGIC_SLOT_COUNT; j++) {
                    if (D_800DBF80 == gs->chars[D_800DBF58[i]].magic[j].magicId) {
                        qty = 100 - gs->chars[D_800DBF58[i]].magic[j].quantity;
                        D_800DBF68[i] = j;
                        if (qty <= 0) {
                            D_800DBF98[i] = qty;
                            D_800DBF88[i] = 2;
                        } else {
                            D_800DBF98[i] = qty;
                            D_800DBF88[i] = 3;
                        }
                        goto next;
                    }
                }

                for (j = 0; j < MAGIC_SLOT_COUNT; j++) {
                    if (gs->chars[D_800DBF58[i]].magic[j].quantity == 0) {
                        D_800DBF68[i] = j;
                        D_800DBF88[i] = 4;
                        D_800DBF98[i] = 100;
                        goto next;
                    }
                }

                D_800DBF88[i] = 2;
            }

            next:
        }

        if (
            (D_800DBF88[0] == 0 || D_800DBF88[0] == 5)
            && (D_800DBF88[1] == 0 || D_800DBF88[1] == 5)
            && (D_800DBF88[2] == 0 || D_800DBF88[2] == 5)
        ) {
            D_800C4D9C = 1;
        }
        return;
    }
    if (D_800C4D9C == 3) {
        func_8009B358(3, 19, NULL);
        if (
            (D_800D2278[D_800C4D04] & (D_800D2278[D_800C4D04] ^ D_800D2278[(D_800C4D04 + 1) % 2]) & PADRdown)
            && func_8009D9C8(3)
        ) {
            func_8009D8A8(3);
            D_800C4D9C = 0;
            D_800D23D8.header[0] = 0;
        }
        return;
    } else if (D_800C4D9C == 1) {
        func_8009B358(3, 18, NULL);
        if (
            (D_800D2278[D_800C4D04] & (D_800D2278[D_800C4D04] ^ D_800D2278[(D_800C4D04 + 1) % 2]) & PADRdown)
            && func_8009D9C8(3)
        ) {
            func_8009D8A8(3);
            D_800C4D9C = 0;
            D_800D23D8.header[0] = 0;
        }
        return;
    } else if (D_800C4D9C == 2) {
        if (
            (D_800D2278[D_800C4D04] & (D_800D2278[D_800C4D04] ^ D_800D2278[(D_800C4D04 + 1) % 2]) & PADRdown)
            && func_8009D9C8(3)
        ) {
            D_800C5D6C = 0;
            func_8009D8A8(3);
            D_800C4D9C = 4;
            func_800BCC70(D_800DCD78, 1, NULL, NULL, NULL, NULL);
            for (i = 0; i < 3; i++) {
                if (D_800DBF94[i] != 0xFF) {
                    if (D_800DBF88[i] == 0 || D_800DBF88[i] == 2) {
                        func_800BC6E8(D_800DCC78, 42);
                    } else {
                        func_800BC6E8(D_800DCC78, 41);
                    }
                    func_800BC7D0(D_800DCCF8, D_800DBF94[i]);
                    if (IsMagicJunctioned(func_800BD7E4(i), D_800DBF80)) {
                        func_800BC6E8(D_800DCDF8, 47);
                    } else {
                        func_800BC6E8(D_800DCDF8, 48);
                    }
                    func_800BCA74(D_800DCD78, 2, D_800DCC78, D_800DCCF8, D_800DCDF8, NULL);
                    D_800C5D6C++;
                }
            }
            func_8009B550(4, -2, D_800DCD78, 1, D_800C5D6C + 1, 2, 1);
            return;
        }
    } else if (D_800C4D9C == 4) {
        D_800DBF7C = func_8009D864(4);
        if (D_800DBF7C >= 0) {
            if (D_800DBF7C == 0) {
                func_8009D8A8(4);
                D_800C4D9C = 0;
                D_800D23D8.header[0] = 0;
                return;
            }
            if (D_800DBF88[D_800DBF7C - 1] == 2) {
                D_800C4D9C = 5;
                func_8009B358(D_800DBF7C + 4, 22, NULL);
                return;
            }
            if (D_800DBF88[D_800DBF7C - 1] == 0) {
                D_800C4D9C = 6;
                func_8009B358(D_800DBF7C + 4, 23, NULL);
                return;
            }
            if (D_800DBF88[D_800DBF7C - 1] - 3 < 2U) {
                func_8009D8A8(4);
                D_800DBF81 = CLAMP(D_800DBF81, 1, D_800DBF98[D_800DBF7C - 1]);
                func_800BC7D0(D_800DCC78, D_800DBF94[D_800DBF7C - 1]);
                func_800BC8B8(D_800DCCF8, D_800DBF80);
                func_800BCA54(D_800DCD78, D_800DBF81);
                func_800BCC70(D_800DCB78, 4, D_800DCC78, D_800DCCF8, D_800DCD78, NULL);
                if (D_800DBF88[D_800DBF7C - 1] == 3) {
                    gs->chars[D_800DBF58[D_800DBF7C - 1]].magic[D_800DBF68[D_800DBF7C - 1]].quantity += D_800DBF81;
                } else if (D_800DBF88[D_800DBF7C - 1] == 4) {
                    gs->chars[D_800DBF58[D_800DBF7C - 1]].magic[D_800DBF68[D_800DBF7C - 1]].magicId = D_800DBF80;
                    gs->chars[D_800DBF58[D_800DBF7C - 1]].magic[D_800DBF68[D_800DBF7C - 1]].quantity = D_800DBF81;
                }
                func_800383B8(D_800DBF74, D_800DBF78);
                D_800C4D9C = 7;
                func_800BE63C(1);
                func_80099EDC(11);
                return;
            }
        }
    } else if (D_800C4D9C == 5) {
        if (
            (D_800D2278[D_800C4D04] & (D_800D2278[D_800C4D04] ^ D_800D2278[(D_800C4D04 + 1) % 2]) & PADRdown)
            && func_8009D9C8(D_800DBF7C + 4)
        ) {
            func_8009D8A8(D_800DBF7C + 4);
            D_800C4D9C = 4;
            func_8009B550(4, -2, D_800DCD78, 1, D_800C5D6C + 1, 2, 1);
            return;
        }
    } else if (D_800C4D9C == 6) {
        if (
            (D_800D2278[D_800C4D04] & (D_800D2278[D_800C4D04] ^ D_800D2278[(D_800C4D04 + 1) % 2]) & PADRdown)
            && func_8009D9C8(D_800DBF7C + 4)
        ) {
            func_8009D8A8(D_800DBF7C + 4);
            D_800C4D9C = 4;
            func_8009B550(4, -2, D_800DCD78, 1, D_800C5D6C + 1, 2, 1);
            return;
        }
    } else if (D_800C4D9C == 7) {
        if (func_800BE63C(0)) {
            func_8009B358(3, -2, D_800DCB78);
            D_800C4D9C = 8;
            return;
        }
    } else if (D_800C4D9C == 8) {
        if (
            (D_800D2278[D_800C4D04] & (D_800D2278[D_800C4D04] ^ D_800D2278[(D_800C4D04 + 1) % 2]) & PADRdown)
            && func_8009D9C8(3)
        ) {
            func_8009D8A8(3);
            D_800C4D9C = 0;
            D_800D23D8.header[0] = 0;
        }
        return;
    }
}
