#include "common.h"
#include "game.h"
#include "psxsdk/inline_c.h"
#include "psxsdk/libgte.h"
#include "snd_init.h"
#include "world.h"
#include "world/script_op.h"
#include "world/we_object0.h"
#include "world/we_object1.h"
#include "world/we_object3.h"
#include "world/we_object5.h"
#include "world/we_object6.h"
#include "world/we_object7.h"
#include "world/we_object9.h"
#include "world/we_object10.h"
#include "world/we_object11.h"

extern SVECTOR D_800C5A44[];
extern SVECTOR D_800C5D44;
extern SVECTOR D_800C5D4C;
extern KeyframeNode *D_800C5D58;
extern ST_D_800DC9B8 D_800DCAC8;
extern s32 D_800DCAD8;
extern VECTOR D_800DCAE8;
extern u32 D_800DCAF8;
extern VECTOR D_800DCB08;
extern VECTOR D_800DCB18;
extern VECTOR D_800DCB28;
extern VECTOR D_800DCB38;
extern s16 D_800DCB4C;
extern u16 D_800DCB4E;
extern s16 D_800DCB50;
extern s16 D_800DCB52;
extern s16 D_800DCB54;
extern s16 D_800DCB56;
extern u16 D_800DCB58[5];
extern u16 D_800DCB68[4];
extern VECTOR D_800DD670;

static const VECTOR D_80098760 = {
    .vx = 3072,
    .vy = 3072,
    .vz = 3072,
    .pad = 0
};

static void func_800B6034(VECTOR *arg0, KeyframeNode *node, ActorRecord *recs);
static void func_800B63C0(VECTOR *arg0, KeyframeNode *node, ActorRecord *recs);
static KeyframeNode *func_800B674C(KeyframeNode *node, s16 arg1, s16 *outVal, ActorRecord *actor);
static void func_800B76F8(void);
static s32 func_800B7C70(void);
static s32 func_800B816C(void);
static s32 func_800B8230(void);
static inline s32 FindIndexByModelId(s32 modelId);

s32 func_800B310C(SVECTOR *vec, s16 arg1, WorldObjectInstance *slot, SVECTOR *vecs) {
    SVECTOR vecBuf1;
    VECTOR vecBuf2;
    MATRIX matBuf;
    SVECTOR vecsBuf[4];
    SVECTOR vecBuf3;
    SVECTOR vecBuf4;
    s32 i;
    s32 x;
    s32 z;
    s32 mult;
    mult = arg1 * arg1;
    memset(&vecBuf4, 0, sizeof(SVECTOR));
    vecBuf4.vy = slot->rotation.vy;
    vecBuf3 = vecBuf4;
    vecBuf3.vy += func_800BC5E0(slot->modelId);
    RotMatrix(&vecBuf3, &matBuf);
    gte_SetRotMatrix(&matBuf);
    x = slot->camPosition.vx;
    z = slot->camPosition.vz;
    gte_ldtr(x, 0, z);
    for (i = 0; i < 4; i++) {
        gte_ldv0(&vecs[i]);
        gte_mvmva(1, 0, 0, 0, 0);
        gte_stsv(&vecsBuf[i]);
        vecBuf1.vx = (&vecsBuf[i])->vx - vec->vx;
        vecBuf1.vy = (&vecsBuf[i])->vy - vec->vy;
        vecBuf1.vz = (&vecsBuf[i])->vz - vec->vz;
        vecBuf1.vy = 0;
        gte_ldsv(&vecBuf1);
        gte_SQR(0);
        gte_stlvnl(&vecBuf2);
        if (mult >= vecBuf2.vx + vecBuf2.vz) {
            return 1;
        }
    }
    vecBuf4.vx = slot->camPosition.vx - vec->vx;
    vecBuf4.vy = slot->camPosition.vy - vec->vy;
    vecBuf4.vz = slot->camPosition.vz - vec->vz;
    func_800BE578(&vecBuf4, &vecBuf3);
    RotMatrix(&vecBuf3, &matBuf);
    gte_SetRotMatrix(&matBuf);
    x = vec->vx;
    z = vec->vz;
    gte_ldtr(x, 0, z);
    vecBuf4.vx = 0;
    vecBuf4.vy = 0;
    vecBuf4.vz = arg1;
    gte_ldv0(&vecBuf4);
    gte_mvmva(1, 0, 0, 0, 0);
    gte_stsv(&vecBuf4);
    return func_800B3ED0(&vecsBuf[0], &vecBuf4) != 0;
}

s32 func_800B33D8(SVECTOR *vec, s16 arg1, TrackEntry *te, SVECTOR *vecs) {
    SVECTOR vecBuf1;
    VECTOR vecBuf2;
    MATRIX matBuf;
    SVECTOR vecsBuf[4];
    SVECTOR vecBuf3;
    SVECTOR vecBuf4;
    s32 i;
    s32 x;
    s32 z;
    s32 mult;
    mult = arg1 * arg1;
    memset(&vecBuf4, 0, sizeof(SVECTOR));
    vecBuf4.vy = te->unk18.vy;
    vecBuf3 = vecBuf4;
    RotMatrix(&vecBuf3, &matBuf);
    gte_SetRotMatrix(&matBuf);
    x = te->screen.vx;
    z = te->screen.vz;
    gte_ldtr(x, 0, z);
    for (i = 0; i < 4; i++) {
        gte_ldv0(&vecs[i]);
        gte_mvmva(1, 0, 0, 0, 0);
        gte_stsv(&vecsBuf[i]);
        vecBuf1.vx = (&vecsBuf[i])->vx - vec->vx;
        vecBuf1.vy = (&vecsBuf[i])->vy - vec->vy;
        vecBuf1.vz = (&vecsBuf[i])->vz - vec->vz;
        vecBuf1.vy = 0;
        gte_ldsv(&vecBuf1);
        gte_SQR(0);
        gte_stlvnl(&vecBuf2);
        if (mult >= vecBuf2.vx + vecBuf2.vz) {
            return 1;
        }
    }
    vecBuf4.vx = te->screen.vx - vec->vx;
    vecBuf4.vy = te->screen.vy - vec->vy;
    vecBuf4.vz = te->screen.vz - vec->vz;
    func_800BE578(&vecBuf4, &vecBuf3);
    RotMatrix(&vecBuf3, &matBuf);
    gte_SetRotMatrix(&matBuf);
    x = vec->vx;
    z = vec->vz;
    gte_ldtr(x, 0, z);
    vecBuf4.vx = 0;
    vecBuf4.vy = 0;
    vecBuf4.vz = arg1;
    gte_ldv0(&vecBuf4);
    gte_mvmva(1, 0, 0, 0, 0);
    gte_stsv(&vecBuf4);
    return func_800B3ED0(vecsBuf, &vecBuf4) != 0;
}

s32 func_800B368C(SVECTOR *vecs, WorldObjectInstance *slot, s16 arg2) {
    SVECTOR vecBuf1;
    VECTOR vecBuf2;
    SVECTOR vecBuf3;
    SVECTOR vecBuf4;
    MATRIX matBuf;
    s32 i;
    s32 x;
    s32 z;
    s32 mult;
    mult = arg2 * arg2;
    for (i = 0; i < 5; i++) {
        vecBuf1.vx = vecs[i].vx - slot->camPosition.vx;
        vecBuf1.vy = vecs[i].vy - slot->camPosition.vy;
        vecBuf1.vz = vecs[i].vz - slot->camPosition.vz;
        vecBuf1.vy = 0;
        gte_ldsv(&vecBuf1);
        gte_SQR(0);
        gte_stlvnl(&vecBuf2);
        if (mult >= vecBuf2.vx + vecBuf2.vz) {
            return 1;
        }
    }
    vecBuf4.vx = vecs[0].vx - slot->camPosition.vx;
    vecBuf4.vy = vecs[0].vy - slot->camPosition.vy;
    vecBuf4.vz = vecs[0].vz - slot->camPosition.vz;
    vecBuf4.vy = 0;
    func_800BE578(&vecBuf4, &vecBuf3);
    RotMatrix(&vecBuf3, &matBuf);
    gte_SetRotMatrix(&matBuf);
    x = slot->camPosition.vx;
    z = slot->camPosition.vz;
    gte_ldtr(x, 0, z);
    vecBuf4.vx = 0;
    vecBuf4.vy = 0;
    vecBuf4.vz = arg2;
    gte_ldv0(&vecBuf4);
    gte_mvmva(1, 0, 0, 0, 0);
    gte_stsv(&vecBuf4);
    return func_800B3ED0(&vecs[1], &vecBuf4) != 0;
}

/**
 * @brief Update screen-space projection and chained-target pitch/yaw for
 * each entry in @p obj.
 *
 * Two-pass: the first loop marks all entries as uninitialized (status and
 * @c unk30 set to -1). The second loop, for each entry, lazily resolves its
 * screen-space position via @c func_800B01A0; then if the entry chains to
 * a relative neighbour (@c targetIdx != 0) and is currently visible, it
 * also resolves the target's projection, computes the screen-space delta,
 * and stores pitch (atan2 of -dy / horizDist) and yaw (atan2 of -dz / dx
 * plus a 0x800 bias) back into the entry. View-space angles are computed
 * once at function entry from the global camera position vectors.
 *
 * @param obj Tracking object array header.
 */
void func_800B3868(ActorRecord *obj) {
    TrackEntry *current;
    TrackEntry *target;
    s32 viewX;
    s32 viewY;
    SVECTOR diff;
    s32 horizDist;
    s32 i;

    viewX = func_800A5DC8(D_800D23C0.vx, D_800D23C0.vy);
    viewY = func_800A5DC8(g_playerPosition.vx, g_playerPosition.vy);

    SetRotMatrix(&D_800C9838);
    SetTransMatrix(&D_800C9838);

    for (i = 0, current = obj->entries; i < obj->count; i++, current++) {
        current->status = -1;
        current->unk30 = -1;
    }

    for (i = 0, current = obj->entries; i < obj->count; i++, current++) {
        if (current->status == -1) {
            current->status = func_800B01A0(viewY, viewX, &current->pos, &current->screen, &current->unk30, &current->unk2C);
        }
        if (current->targetIdx != 0 && current->status == 1) {
            target = current + current->targetIdx;
            if (target->status == -1) {
                target->status = func_800B01A0(viewY, viewX, &target->pos, &target->screen, &target->unk30, &target->unk2C);
            }
            diff.vx = target->screen.vx - current->screen.vx;
            diff.vy = target->screen.vy - current->screen.vy;
            diff.vz = target->screen.vz - current->screen.vz;
            current->unk18.vx = 0;
            horizDist = SquareRoot0(diff.vz * diff.vz + diff.vx * diff.vx);
            current->unk18.vz = ratan2(-diff.vy, horizDist);
            current->unk18.vy = ratan2(-diff.vz, diff.vx) + 0x800;
        }
    }
}

s32 func_800B3AB8(ActorRecord *ar, s32 arg1) {
    SVECTOR vecs1[4];
    WorldSpriteRec rec;
    SVECTOR vecs2[5];
    SVECTOR vec1;
    SVECTOR vec2;
    VECTOR vec3;
    SVECTOR vec4;
    SVECTOR vec5;
    SVECTOR vec6;
    SVECTOR vec7;
    VECTOR vec8;
    SVECTOR vec9;
    TrackEntry *te;
    SVECTOR *sprCell;
    WorldSpriteRec *recPtr1;
    WorldSpriteRec *recPtr2;
    SVECTOR *vecPtr1;
    SVECTOR *vecPtr2;
    SVECTOR *vecPtr3;
    SVECTOR *vecPtr4;
    s32 result;
    s32 tileId;
    s16 size;
    s32 idx;
    s32 i;
    s32 val1;
    s16 val2;
    result = 0;
    memset(&vec1, 0, sizeof(SVECTOR));
    memset(&vec2, 0, sizeof(SVECTOR));
    recPtr1 = &rec;
    if (
        D_800D23D8.header[0] - 1 < 2U
        || D_800D23D8.header[0] == 13
        || D_800C4D20 == 0
        || g_currentVehicle - 16 < 7
    ) {
        return 0;
    }
    vec3.vx = g_playerPosition.vx;
    vec3.vy = g_playerPosition.vz;
    vec3.vz = -g_playerPosition.vy;
    vecPtr1 = &vec4;
    vecPtr3 = &vec5;
    memset(vecPtr1, 0, sizeof(SVECTOR));
    memset(vecPtr3, 0, sizeof(SVECTOR));
    recPtr2 = recPtr1;
    vecPtr2 = vecPtr1;
    vecPtr4 = vecPtr3;
    if (g_currentVehicle != VEHICLE_RAGNAROK) {
        size = 64;
        if (g_currentVehicle != VEHICLE_BALAMB_GARDEN && g_currentVehicle - 32 >= 9 && g_currentVehicle != 132) {
            size = 32;
        }
    } else {
        size = 256;
    }
    func_800A4420(recPtr2, vecPtr2, vecPtr4, size);
    func_800B5974(ConvertVehicleIdToModelId(g_currentVehicle), NULL, &vec9.vx, arg1);
    tileId = func_800A5DC8(g_playerPosition.vx, g_playerPosition.vy);
    for (i = 0; i < 5; i++) {
        func_800AC9F4(&vec7, tileId, recPtr1->sprite[i].cellId);
        sprCell = &recPtr1->sprite[i].cell;
        (&vecs2[i])->vx = sprCell->vx + vec7.vx;
        (&vecs2[i])->vy = sprCell->vy + vec7.vy;
        (&vecs2[i])->vz = sprCell->vz + vec7.vz;
    }
    te = ar->entries;
    for (i = 0; i < ar->count; i++, te++) {
        if (te->targetIdx == 0 || te->unk30 == 0) {
            continue;
        }
        idx = i != 0 && i != 4;
        val1 = D_800C5984[D_800D23D8.unk2[ar - D_800DD6A8]][idx];
        if (!func_800B5ADC(val1, vecs1, &vec9.vy, arg1)) {
            continue;
        }
        val2 = te[te->targetIdx].screen.vy;
        if (te[te->targetIdx].screen.vy > te->screen.vy) {
            val2 = te->screen.vy;
        }
        if (recPtr1->sprite[0].pos.vy < val2 - vec9.vy - arg1) {
            continue;
        }
        vec6.vx = vecs2[0].vx - te->screen.vx;
        vec6.vy = vecs2[0].vy - te->screen.vy;
        vec6.vz = vecs2[0].vz - te->screen.vz;
        gte_ldsv(&vec6);
        gte_SQR(0);
        gte_stlvnl(&vec8);
        if (vec8.vx + vec8.vz > 0x3FFFFF) {
            continue;
        }
        if (func_800B2F5C(vecs2, te, vecs1)) {
            result = D_800C5B50;
            break;
        }
    }
    return result;
}

s32 func_800B3ED0(SVECTOR *vecs1, SVECTOR *vecs2) {
    VECTOR vec1;
    VECTOR vec2;
    VECTOR vec3;
    s32 i;
    vec2.vy = 0;
    vec1.vy = 0;
    for (i = 0; i < 4; i++) {
        vec1.vx = vecs1[(i + 1) % 4].vx - vecs1[i].vx;
        vec1.vz = vecs1[(i + 1) % 4].vz - vecs1[i].vz;
        vec2.vx = vecs2->vx - vecs1[i].vx;
        vec2.vz = vecs2->vz - vecs1[i].vz;
        gte_ldopv1(&vec2);
        gte_ldopv2(&vec1);
        gte_op0();
        gte_stlvnl(&vec3);
        if (vec3.vy > 0) {
            return 0;
        }
    }
    return 1;
}

void func_800B3FD4(Slot *slot, u8 mode) {
    VECTOR pos;
    VECTOR *p;
    WorldObjectInstance *e;
    s32 i;
    u32 vehicleId;
    s32 idx;
    u32 currentVehicle;
    s32 range;
    u8 c;
    for (i = 0; i < D_800C5B50; i++) {
        e = &D_800DBFB8[i];
        vehicleId = ConvertModelIdToVehicleId(e->modelId);
        idx = -1;
        if (vehicleId < 10 || vehicleId == 128) {
            idx = D_800C971C != 0;
        } else if (vehicleId == VEHICLE_RAGNAROK) {
            idx = 2;
        } else if (vehicleId == VEHICLE_CHOCOBO) {
            idx = D_800C971C != 0;
        } else if (vehicleId == VEHICLE_BALAMB_GARDEN) {
            idx = 3;
        } else if (i == D_800C5C28) {
            idx = D_800C971C ? 5 : 4;
        }
        if (idx >= 0) {
            p = &pos;
            p->vx = e->position.vx;
            p->vy = -e->position.vz;
            p->vz = e->position.vy;
            slot->tracks[idx].trans_x = pos.vx;
            slot->tracks[idx].trans_z = pos.vy;
            slot->tracks[idx].trans_y = pos.vz;
            slot->tracks[idx].rot_y = e->rotation.vy;
        }
    }
    currentVehicle = g_currentVehicle;
    idx = -1;
    if (currentVehicle < 10 || currentVehicle == 128) {
        idx = D_800C971C != 0;
    } else if (currentVehicle == VEHICLE_RAGNAROK) {
        idx = 2;
    } else if (currentVehicle == VEHICLE_CHOCOBO) {
        idx = D_800C971C != 0;
    } else if (currentVehicle == VEHICLE_BALAMB_GARDEN) {
        idx = 3;
    } else if ((currentVehicle >= 32 && currentVehicle <= 40) || currentVehicle == 132) {
        idx = D_800C971C ? 5 : 4;
    }
    if (idx >= 0) {
        slot->tracks[idx].trans_x = g_playerPosition.vx;
        slot->tracks[idx].trans_z = g_playerPosition.vy;
        slot->tracks[idx].trans_y = g_playerPosition.vz;
        slot->tracks[idx].rot_y = D_800C9770[1].vy;
    }
    slot->unk60 = D_800D2390.tail.vy;
    if (
        (g_currentVehicle >= 0 && g_currentVehicle < 10)
        || g_currentVehicle == 128
        || (g_currentVehicle >= 16 && g_currentVehicle <= 22)
        || (g_currentVehicle >= 64 && g_currentVehicle <= 66)
        || g_currentVehicle == VEHICLE_CHOCOBO
        || (g_currentVehicle >= 32 && g_currentVehicle <= 40)
        || g_currentVehicle == 132
        || g_currentVehicle == VEHICLE_RAGNAROK
        || g_currentVehicle == VEHICLE_BALAMB_GARDEN
    ) {
        ((u8 *)&slot->unk6C)[0] = D_800C4D3C;
    }
    ((u8 *)&slot->unk6C)[2] = D_800C4D28 == MAP_DISPLAY_FULL ? MAP_DISPLAY_OFF : D_800C4D28;
    c = g_currentVehicle;
    slot->scene.param.battle.sceneLow = 0xFF;
    slot->scene.param.battle.sceneHigh = 0xFF;
    slot->scene.vehicle = c;
    if (mode == 1) {
        range = g_currentVehicle >= 32 && g_currentVehicle <= 40;
        if (range || g_currentVehicle == 132) {
            if (D_800C971C != 0) {
                if (range || g_currentVehicle == 132) {
                    slot->unk63 = -1;
                }
            } else {
                if (range || g_currentVehicle == 132) {
                    slot->unk62 = -1;
                }
            }
        }
    }
    g_gameState.locationId = D_800D228C[func_800A5E40(g_playerPosition.vx, g_playerPosition.vy)];
}

void func_800B438C(Slot *slot, s32 mode) {
    s32 idx;
    Track *track;
    s32 y;
    idx = -1;
    if (D_800C971C != 0) {
        if ((g_currentVehicle >= 0 && g_currentVehicle < 10) || g_currentVehicle == 128) {
            idx = 1;
        } else if (g_currentVehicle == VEHICLE_RAGNAROK) {
            idx = 2;
        } else if (g_currentVehicle == VEHICLE_BALAMB_GARDEN) {
            idx = 3;
        } else if ((g_currentVehicle >= 32 && g_currentVehicle <= 40) || g_currentVehicle == 132) {
            idx = 5;
        } else if (g_currentVehicle == VEHICLE_CHOCOBO) {
            idx = 1;
        }
    } else {
        if ((g_currentVehicle >= 0 && g_currentVehicle < 10) || g_currentVehicle == 128) {
            idx = 0;
        } else if (g_currentVehicle == VEHICLE_RAGNAROK) {
            idx = 2;
        } else if (g_currentVehicle == VEHICLE_BALAMB_GARDEN) {
            idx = 3;
        } else if ((g_currentVehicle >= 32 && g_currentVehicle <= 40) || g_currentVehicle == 132) {
            idx = 4;
        } else if (g_currentVehicle == VEHICLE_CHOCOBO) {
            idx = 0;
        }
    }
    if (idx >= 0) {
        track = &slot->tracks[idx];
        g_playerPosition.vx = track->trans_x;
        g_playerPosition.vy = track->trans_z;
        y = track->trans_y;
        D_800C9770[1].vz = 0;
        D_800C9770[1].vx = 0;
        g_playerPosition.vz = y;
        D_800C9770[1].vy = track->rot_y;
        D_800D2390.tail.vy = slot->unk60;
    }
    if (
        (g_currentVehicle >= 0 && g_currentVehicle < 10)
        || g_currentVehicle == 128
        || (g_currentVehicle >= 16 && g_currentVehicle <= 22)
        || (g_currentVehicle >= 64 && g_currentVehicle <= 66)
        || g_currentVehicle == VEHICLE_CHOCOBO
        || (g_currentVehicle >= 32 && g_currentVehicle <= 40)
        || g_currentVehicle == 132
        || g_currentVehicle == VEHICLE_RAGNAROK
        || g_currentVehicle == VEHICLE_BALAMB_GARDEN
    ) {
        D_800C4D3C = ((u8 *)&slot->unk6C)[0];
    } else {
        D_800C4D3C = 0;
    }
    D_800C4D28 = ((u8 *)&slot->unk6C)[2];
}

s32 func_800B454C(s32 modelId, s32 arg1) {
    u32 vehicleId;
    s32 val1;
    s32 val2;
    s32 val3;
    s32 val4;
    s32 ret;
    s32 cond;
    vehicleId = ConvertModelIdToVehicleId(modelId);
    val1 = 0;
    if (D_800CA038.vx != 0 || D_800CA038.vy != 0 || D_800CA038.vz != 0) {
        val1 = 1;
    }
    cond = g_currentVehicle == VEHICLE_CHOCOBO;
    val2 = D_800DDB00[arg1]->animationPhase;
    val3 = D_800DDB00[arg1]->animationLength;
    ret = 0;
    if (vehicleId < 10 || vehicleId == 128) {
        if (!cond) {
            if (val1 != 0) {
                ret = 1;
            } else if (D_800C4D54 != 1) {
                if (D_800C5C04 >= 0) {
                    ret = D_800C5C04;
                } else if (D_800C4D54 == 0 && !(func_8009CC3C() & 0xFE)) {
                    ret = 128;
                } else {
                    ret = D_800C4D54;
                }
            }
            if (ret == 128) {
                if (D_800C4D54 == 0) {
                    if (vehicleId < 2) {
                        ret = 2;
                    } else if (vehicleId == 2) {
                        ret = 3;
                    } else if (vehicleId == 6) {
                        ret = 4;
                        if (func_8009CC3C() >= 201) {
                            ret = 2;
                        }
                    }
                }
            }
            if (D_800C4D54 != 0 || ret != 0) {
                val2 += 16;
                if (ret != D_800C4D54) {
                    val2 = 0;
                }
            }
            if (val2 >= val3) {
                if (ret != 1) {
                    if (vehicleId < 2) {
                        if (D_800C4D54 == 3) {
                            ret = 0;
                            val2 = 0;
                        } else if (!(func_8009CC3C() & 0xFC)) {
                                ret = 3;
                                val2 = 0;
                        } else {
                            val2 = val3 - 1;
                        }
                    } else if (vehicleId == 2) {
                        if (ret != vehicleId || func_8009CC3C() < 65) {
                            if (ret != 3) {
                                val4 = ret == 2 ? 4 : 0;
                            } else {
                                val4 = 2;
                            }
                            ret = val4;
                        }
                        val2 = 0;
                    } else if (vehicleId == 6) {
                        if (ret - 3 < 2U) {
                            ret = 0;
                            val2 = 0;
                        } else {
                            do {
                                if (func_8009CC3C() & 0xFC) {
                                    val2 = val3 - 1;
                                } else {
                                    ret = 3;
                                    val2 = 0;
                                }
                            } while (0);
                        }
                    }
                } else {
                    val2 %= val3;
                }
            }
        } else {
            ret = D_800C5C04;
            if (ret < 0) {
                ret = 6;
                if (val1 == 0) {
                    ret = 5;
                    if (D_800C4D54 == 5 && !(func_8009CC3C() & 0xFC)) {
                        ret = 7;
                    } else {
                        ret = D_800C4D54;
                    }
                    if (ret == 6) {
                        ret = 5;
                    }
                }
            }
            if (D_800D23D8.header[0] == 7) {
                val2 = D_800C4D58;
            } else {
                val2 += 16;
                if (ret != D_800C4D54) {
                    val2 = 0;
                } else if (val2 >= val3) {
                    if (ret == 7) {
                        ret = 5;
                        val2 = 0;
                    } else if (ret == 4) {
                        ret = 0;
                        val2 = 0;
                    } else {
                        val2 %= val3;
                    }
                }
            }
        }
        D_800C4D58 = val2;
    } else if (modelId == MODEL_CHOCOBO) {
        if (D_800D23D8.header[0] == 7) {
            if (D_800C4D54 == 4) {
                if (D_800C4D58 < val3) {
                    ret = 3;
                    val2 = D_800C4D58;
                } else {
                    ret = 1;
                    val2 += 16;
                    val2 %= val3;
                }
            }
            if (D_800C5C38 != ret) {
                val2 = 0;
            }
        } else if (D_800C5BFC != 0) {
            val2 += 16;
            val2 %= val3;
            ret = 1;
            if (D_800C5C38 != ret) {
                val2 = 0;
            }
        } else {
            if (D_800C4D54 == 4) {
                ret = 3;
            } else if (D_800C4D54 == 5) {
                ret = 0;
            } else if (D_800C4D54 == 6) {
                ret = 1;
            } else if (D_800C4D54 == 7) {
                ret = 2;
            }
            val2 = D_800C4D58;
        }
    } else if (modelId == MODEL_BOKO_CHOCOBO) {
        ret = 1;
        if (D_800DCAD8 == 0) {
            if (D_800C5C3C == 0 && !(func_8009CC3C() & 0xFE)) {
                ret = 2;
            } else {
                ret = D_800C5C3C;
            }
            if (ret == 1) {
                ret = 0;
            }
        }
        val2 += 48;
        if (ret != D_800C5C3C) {
            val2 = 0;
        } else if (val2 >= val3) {
            if (ret == 2) {
                ret = 0;
                val2 = 0;
            } else {
                val2 %= val3;
            }
        }
    } else if (modelId == MODEL_RAGNAROK) {
        if (D_800D23D8.header[0] - 5 < 2U) {
            val2 = D_800C4D58;
        } else {
            val2 = 0;
            if (g_currentVehicle != VEHICLE_RAGNAROK) {
                val2 = val3 - 1;
            }
        }
    }
    D_800DDB00[arg1]->animationPhase = val2;
    func_800C2B04(arg1, 13, ret, 0);
    return ret;
}

void func_800B4AA0(void) {
    VECTOR vec;
    s32 slotIdx1;
    s32 slotIdx2;
    s32 vehicleId;
    u8 modelId;
    s32 unitialized;

    D_800C5C04 = -1;
    D_800C4DC8 = 0;
    if (
        D_800D23D8.header[0] == 0
        && (D_800D2278[D_800C4D04] & (D_800D2278[D_800C4D04] ^ D_800D2278[(D_800C4D04 + 1) % 2]) & 2)
        && (
            g_currentVehicle < 10
            || g_currentVehicle == 128
            || g_currentVehicle - 16 < 7
            || g_currentVehicle - 64 < 3
            || g_currentVehicle == VEHICLE_CHOCOBO
            || g_currentVehicle - 32 < 9
            || g_currentVehicle == 132
            || g_currentVehicle == VEHICLE_RAGNAROK
            || g_currentVehicle == VEHICLE_BALAMB_GARDEN
        )
        && D_800C9878 == 0
    ) {
        D_800C4D3C = !D_800C4D3C;
        if (g_currentVehicle < 10 || g_currentVehicle == 128 || g_currentVehicle == VEHICLE_CHOCOBO) {
            D_800C4D2C = 0x40000000;
        }
        func_800B3FD4(D_800D226C, g_worldTransfer.mode);
        D_800C9762 = 1;
    }

    if (
        (
            !(D_800D2278[D_800C4D04] & (D_800D2278[D_800C4D04] ^ D_800D2278[(D_800C4D04 + 1) % 2]) & 0x40)
            || D_800D23D8.header[0] != 0
            || D_800C4D2C != 0
            || D_800C4DBC != 0
            || D_800C4D88 != -1
        ) && (
            (g_currentVehicle != VEHICLE_RAGNAROK && g_currentVehicle != VEHICLE_BALAMB_GARDEN)
            || !(D_800D23D8.unk66 & 0x40)
        )
    ) {
        return;
    }

    func_8009D814();
    if (
        (g_currentVehicle < 10 || g_currentVehicle == 128)
        && D_800C4D7C >= 0
        && D_800C5C24 == D_800C4D7C
        && func_800BD09C(&D_800DBFB8[D_800C5C24], VEHICLE_RAGNAROK, D_800C4D64, D_800C97F4) != 0
    ) {
        func_800BD22C(&D_800DBFB8[D_800C5C24].position, &D_800DBFB8[D_800C5C24].rotation, 50, 0);
        func_800A40C0();
        D_800D23D8.header[0] = 6;
        D_800C4D2C = 0x80000000;
        D_800C4D88 = pickAudioTransition(50, D_800D23D8.unk6A);
        if (D_800C4D88 >= 0) {
            sndCmdC1(0, 30, 0);
        }
        
        D_800C4DBC = 1;

        return;
    }

    if (
        (g_currentVehicle < 10 || g_currentVehicle == 128)
        && (
            (D_800C4D7C >= 0 && D_800C5C28 == D_800C4D7C)
            || func_800B2B6C(&D_800DBFB8[D_800C5C18], &D_800DBFB8[D_800C5C28], 200) >= 0
        )
        && func_800BD09C(&D_800DBFB8[D_800C5C28], ConvertModelIdToVehicleId(D_800DBFB8[D_800C5C28].modelId), D_800C4D64, D_800C97F4) != 0
   ) {
        func_800BD22C(&D_800DBFB8[D_800C5C28].position, &D_800DBFB8[D_800C5C28].rotation, ConvertModelIdToVehicleId(D_800DBFB8[D_800C5C28].modelId), 0);
        func_800A40C0();
        D_800C4D2C = 0x80000000;
        modelId = D_800DBFB8[D_800C4D7C].modelId;
        if (modelId - 81 < 7U || (s8)modelId == 74) {
            func_800BED90(NULL, NULL);
        }

        D_800C4DBC = 1;

        return;
    }

    if (
        (g_currentVehicle < 10 || g_currentVehicle == 128)
        && D_800C4D7C >= 0
        && (D_800C5C30 == D_800C4D7C || D_800C5C2C == D_800C4D7C)
        && func_800BD09C(&D_800DBFB8[D_800C5C2C], VEHICLE_BALAMB_GARDEN, D_800C4D64, D_800C97F4) != 0
    ) {
        func_800BD22C(&D_800DBFB8[D_800C5C2C].position, &D_800DBFB8[D_800C5C2C].rotation, 48, 0);
        func_800A40C0();
        D_800C4D2C = 0x80000000;
        D_800C4DBC = 1;

        return;
    }

    if (
        (g_currentVehicle - 32 < 9 || g_currentVehicle == 132)
        && D_800C5C18 >= 0
        && !(D_800D23D8.unk67 & 0x80)
    ) {
        slotIdx1 = -1;
        vehicleId = ConvertModelIdToVehicleId(D_800DBFB8[D_800C5C18].modelId);
        if (func_800A2D50(ConvertModelIdToVehicleId(D_800DBFB8[D_800C5C28].modelId), 0, &D_800C9770[1], NULL, 0, NULL) != 0) {
            if (func_800A2D50(vehicleId, func_800BEC1C(g_currentVehicle), &D_800C9770[1], &vec, 0, &slotIdx1) != 0) {
                func_800BD22C(&vec, &D_800C9770[1], vehicleId, 0);
                func_800A40C0();
                D_800C4D2C = 0x80000000;
                func_8009D8A8(1);
                
                D_800C4DBC = 1;
                return;
            }
            if (
                func_800BEAF4(slotIdx1) != 0
                && func_800BD09C(&D_800DBFB8[slotIdx1], ConvertModelIdToVehicleId(D_800DBFB8[slotIdx1].modelId), D_800C4D64, D_800C97F4) != 0
            ) {
                func_800BD22C(&D_800DBFB8[slotIdx1].position, &D_800DBFB8[slotIdx1].rotation, ConvertModelIdToVehicleId(D_800DBFB8[slotIdx1].modelId), 0);
                func_800A40C0();
                D_800C4D2C = 0x80000000;
                func_8009D8A8(1);
                if (D_800C5C24 == slotIdx1) {
                    D_800C4D88 = pickAudioTransition(50, D_800D23D8.unk6A);
                    if (D_800C4D88 >= 0) {
                        sndCmdC1(0, 30, 0);
                    }
                }
                
                D_800C4DBC = 1;
            }
        }

        return;
    }

    if (g_currentVehicle == VEHICLE_RAGNAROK && D_800C5C18 >= 0) {
        D_800DCAF8 = ConvertModelIdToVehicleId(D_800DBFB8[D_800C5C18].modelId);
        if (
            func_800A2D50(D_800DCAF8, func_800BEC1C(g_currentVehicle), &D_800C9770[1], &D_800DCAE8, 0, NULL) != 0
            && func_800A2D50(g_currentVehicle, 0, &D_800C9770[1], NULL, 0, NULL) != 0
        ) {
            D_800C4D2C = 0x80000000;
            D_800C4D88 = pickAudioTransition(128, D_800D23D8.unk6A);
            if (D_800C4D88 >= 0) {
                sndCmdC1(0, 30, 0);
            }
            D_800D23D8.header[0] = 5;
            D_800C4DBC = 1;
        }

        return;
    }

    if (g_currentVehicle == VEHICLE_BALAMB_GARDEN && D_800C5C18 >= 0) {
        slotIdx2 = -1;
        D_800DCAF8 = ConvertModelIdToVehicleId(D_800DBFB8[D_800C5C18].modelId);
        if (func_800A2D50(VEHICLE_BALAMB_GARDEN, 0, &D_800C9770[1], NULL, 0, NULL) != 0) {
            if (func_800A2D50(unitialized, func_800BEC1C(g_currentVehicle), &D_800C9770[1], &D_800DCAE8, 0, &slotIdx2) != 0) {
                D_800C4D2C = 0x80000000;
                D_800D23D8.header[0] = 8;
                D_800C4DBC = 1;
                return;
            }
            if (
                func_800BEAF4(slotIdx2) != 0
                && func_800BD09C(&D_800DBFB8[slotIdx2], ConvertModelIdToVehicleId(D_800DBFB8[slotIdx2].modelId), D_800C4D64, D_800C97F4) != 0
            ) {
                D_800DCAF8 = ConvertModelIdToVehicleId(D_800DBFB8[slotIdx2].modelId);
                D_800C4D2C = 0x80000000;
                D_800C4DBC = 1;
                D_800DCAE8 = D_800DBFB8[slotIdx2].position;
                D_800D23D8.header[0] = 8;
            }
        }

        return;
    }

    if (g_currentVehicle == VEHICLE_CHOCOBO && D_800C5C18 >= 0) {
        D_800DCAF8 = ConvertModelIdToVehicleId(D_800DBFB8[D_800C5C18].modelId);
        if (
            func_800A2D50(D_800DCAF8, func_800BEC1C(g_currentVehicle), &D_800C9770[1], &D_800DCAE8, 0, NULL) != 0
            && func_800A3EE4(&D_800DCAE8, D_800C9770[1].vy, 200) != 0
        ) {
            D_800C4D2C = 0x80000000;
            D_800D23D8.header[0] = 7;
            D_800C4D88 = pickAudioTransition(128, D_800D23D8.unk6A);
            if (D_800C4D88 >= 0) {
                sndCmdC1(0, 30, 0);
            }
            D_800C5BFC = 1;
            D_800C4DBC = 1;
        }
    }
}

void func_800B56A0(void) {
    func_800BD180();
    if (D_800D23D8.header[0] == 5) {
        if (func_800B7C70() == 0) {
            return;
        }
        g_currentVehicle = D_800DCAF8;
        func_800A40C0();
        D_800C4D3C = ((u8 *)&D_800D226C->unk6C)[0];
        g_playerPosition.vx = D_800DCAE8.vx;
        g_playerPosition.vy = -D_800DCAE8.vz;
        g_playerPosition.vz = D_800DCAE8.vy;
        worldPosToCell(&D_800DCAE8, D_800C9770);
        func_800B18B8(&D_800D23D8, &g_playerPosition, D_800C9770);
    } else if (D_800D23D8.header[0] == 6) {
        func_800B76F8();
        return;
    } else if (D_800D23D8.header[0] == 7) {
        if (func_800B816C() == 0) {
            return;
        }
        g_currentVehicle = D_800DCAF8;
        func_800A40C0();
        g_playerPosition.vx = D_800DCAE8.vx;
        g_playerPosition.vy = -D_800DCAE8.vz;
        g_playerPosition.vz = D_800DCAE8.vy;
        worldPosToCell(&D_800DCAE8, D_800C9770);
        func_800B18B8(&D_800D23D8, &g_playerPosition, D_800C9770);
    } else if (D_800D23D8.header[0] == 8) {
        if (func_800B8230() == 0) {
            return;
        }
        g_currentVehicle = D_800DCAF8;
        if (g_currentVehicle == VEHICLE_RAGNAROK) {
            D_800C4D2C = 0x80000000;
            D_800C9770[1] = D_800DBFB8[D_800C5C24].rotation;
            D_800D23D8.header[0] = 6;
            D_800C4D88 = pickAudioTransition(VEHICLE_RAGNAROK, D_800D23D8.unk6A);
            if (D_800C4D88 >= 0) {
                sndCmdC1(0, 30, 0);
            }
        } else if ((g_currentVehicle >= 32 && g_currentVehicle <= 40) || g_currentVehicle == 132) {
            D_800C4D44 = 32;
            D_800C9770[1] = D_800DBFB8[D_800C5C28].rotation;
        }
        D_800C4D3C = 0;
        func_800A40C0();
        g_playerPosition.vx = D_800DCAE8.vx;
        g_playerPosition.vy = -D_800DCAE8.vz;
        g_playerPosition.vz = D_800DCAE8.vy;
        worldPosToCell(&D_800DCAE8, D_800C9770);
        func_800B18B8(&D_800D23D8, &g_playerPosition, D_800C9770);
    } else {
        func_8009F6EC();
        return;
    }
}

s32 func_800B5974(s32 modelId, s16 *out1, s16 *out2, s32 arg3) {
    SVECTOR *vec;
    s16 x;
    s16 y;
    s16 val1;
    s32 ret;
    if (modelId >= 64) {
        vec = &D_800C5A44[modelId];
    } else if (modelId == 1) {
        vec = &D_800C5D44;
    } else {
        vec = &D_800C5D4C;
    }
    if (vec->pad == 1) {
        x = vec->vx >> 1;
        y = vec->vy >> 1;
        val1 = x;
        if (x < y) {
            val1 = y;
        }
        val1 += arg3;
        ret = 1;
    } else if (vec->pad == 2) {
        x = vec->vx;
        y = vec->vy >> 1;
        val1 = x;
        if (x < y) {
            val1 = y;
        }
        val1 += arg3;
        ret = 2;
    } else if (vec->pad == 3) {
        x = vec->vx >> 1;
        y = vec->vy >> 1;
        val1 = x;
        if (x < y) {
            val1 = y;
        }
        val1 += arg3;
        ret = 3;
    } else if (vec->pad == 4) {
        x = vec->vx >> 1;
        y = vec->vy >> 1;
        val1 = x;
        if (x < y) {
            val1 = y;
        }
        val1 += arg3;
        ret = 4;
    } else {
        return 0;
    }
    if (out2 != NULL) {
        *out2 = vec->vz;
    }
    if (out1 != NULL) {
        *out1 = val1;
    }
    return ret;
}

s32 func_800B5ADC(s32 modelId, SVECTOR *out1, s16 *out2, s32 arg3) {
    SVECTOR *vec;
    s16 x;
    s16 y;
    s16 x2;
    s32 ret;
    if (modelId >= 64) {
        vec = &D_800C5A44[modelId];
    } else if (modelId == 1) {
        vec = &D_800C5D44;
    } else {
        vec = &D_800C5D4C;
    }
    if (vec->pad == 1) {
        ret = 1;
        x = (vec->vx >> 1) + arg3;
        y = (vec->vy >> 1) + arg3;
        out1[3].vx = -x;
        out1[0].vx = -x;
        out1[2].vx = x;
        out1[1].vx = x;
        out1[1].vz = y;
        out1[0].vz = y;
        out1[3].vz = -y;
        out1[2].vz = -y;
    } else if (vec->pad == 2) {
        ret = 2;
        x = vec->vx + arg3;
        y = (vec->vy >> 1) + arg3;
        out1[3].vx = -x;
        out1[0].vx = -x;
        out1[2].vx = -arg3;
        out1[1].vx = -arg3;
        out1[1].vz = y;
        out1[0].vz = y;
        out1[3].vz = -y;
        out1[2].vz = -y;
    } else if (vec->pad == 3) {
        ret = 3;
        x = vec->vx >> 1;
        x2 = arg3 + (x >> 1);
        x += arg3;
        y = (vec->vy >> 1) + arg3;
        out1[0].vx = -x2;
        out1[3].vx = x2;
        out1[1].vx = -x;
        out1[2].vx = x;
        out1[3].vz = -y;
        out1[0].vz = -y;
        out1[2].vz = y;
        out1[1].vz = y;
    } else if (vec->pad == 4) {
        ret = 4;
        x = (vec->vx >> 1) + arg3;
        y = (vec->vy >> 1) + arg3;
        out1[3].vx = -x;
        out1[0].vx = -x;
        out1[2].vx = x;
        out1[1].vx = x;
        out1[1].vz = y;
        out1[0].vz = y;
        out1[3].vz = -y;
        out1[2].vz = -y;
    } else {
        return 0;
    }
    out1[3].vy = 0;
    out1[2].vy = 0;
    out1[1].vy = 0;
    out1[0].vy = 0;
    if (out2 != NULL) {
        *out2 = vec->vz;
    }
    return ret;
}

void func_800B5C60(KeyframeNode *node, s16 count, MATRIX *outMat, SVECTOR *outAngles,
                   SVECTOR *outVec, WorldXform *xform, ActorRecord *recs) {
    VECTOR vecBuf1;
    MATRIX matBuf;
    SVECTOR vecBuf2;
    SVECTOR vecBuf3;
    SVECTOR vecBuf4;
    VECTOR vecBuf5;
    s16 val1;
    KeyframeNode *node2;
    s32 tileId;
    node2 = func_800B674C(node, count, &val1, recs);
    if (count == 0 || D_800C5D58 != node2) {
        func_800ACA70(&D_800DCB28, outMat);
        func_800ACBD0(&D_800DCB38, outVec);
        if (count == 0) {
            D_800DCB08 = D_800DCB28;
            D_800DCB18 = D_800DCB38;
        }
    }
    tileId = func_800A5DC8(g_playerPosition.vx, g_playerPosition.vy);
    func_800B6034(&vecBuf1, node2, recs);
    if (node2->unk04 == 1) {
        func_800B6034(&vecBuf5, node2 + 1, recs);
        func_800BE4D8(&vecBuf5, &vecBuf1, val1, &D_800DD670);
    } else if (node2->unk04 == 2) {
        D_800DD670 = vecBuf1;
    } else if (node2->unk04 == 3) {
        func_800BE4D8(&vecBuf1, &D_800DCB28, val1, &D_800DD670);
    }
    func_800B63C0(&vecBuf1, node2, recs);
    if (node2->unk04 == 1) {
        func_800B63C0(&vecBuf5, node2 + 1, recs);
        func_800BE4D8(&vecBuf5, &vecBuf1, val1, &D_800DD658);
    } else if (node2->unk04 == 2) {
        D_800DD658 = vecBuf1;
    } else if (node2->unk04 == 3) {
        func_800BE4D8(&vecBuf1, &D_800DCB38, val1, &D_800DD658);
    }
    func_800AC778(&D_800DD670, &D_800DD658, tileId, &matBuf, &vecBuf2, &vecBuf3, &vecBuf4);
    if (outMat != NULL) {
        *outMat = matBuf;
    }
    if (outAngles != NULL) {
        *outAngles = vecBuf2;
    }
    if (xform != NULL) {
        xform->head = vecBuf3;
    }
    if (outVec != NULL) {
        *outVec = vecBuf4;
    }
    D_800C5D58 = node2;
    D_800DCB08 = D_800DD670;
    D_800DCB18 = D_800DD658;
}

static void func_800B6034(VECTOR *arg0, KeyframeNode *node, ActorRecord *recs) {
    SVECTOR svecBuf1;
    SVECTOR svecBuf2;
    SVECTOR svecBuf3;
    VECTOR vecBuf1;
    VECTOR vecBuf2;
    MATRIX matBuf;
    TrackEntry *te1;
    TrackEntry *te2;
    TrackEntry *te3;
    s32 offset;
    u8 ofsMinus12;
    offset = node->unk02;
    if (offset == 5) {
        arg0->vx = node->unk08;
        arg0->vy = node->unk0C;
        arg0->vz = node->unk10;
        return;
    }
    if (offset == 6) {
        svecBuf2.vx = D_800DCB08.vx - D_800DCB18.vx;
        svecBuf2.vy = D_800DCB08.vy - D_800DCB18.vy;
        svecBuf2.vz = D_800DCB08.vz - D_800DCB18.vz;
        svecBuf1.vx = node->unk08;
        svecBuf1.vy = node->unk0C;
        svecBuf1.vz = node->unk10;
        RotMatrix(&svecBuf1, &matBuf);
        SetRotMatrix(&matBuf);
        matBuf.t[2] = 0;
        matBuf.t[1] = 0;
        matBuf.t[0] = 0;
        SetTransMatrix(&matBuf);
        gte_ldv0(&svecBuf2);
        gte_mvmva(1, 0, 0, 0, 0);
        gte_stlvnl(&vecBuf1);
        func_800B63C0(&vecBuf2, node, recs);
        arg0->vx = vecBuf2.vx + vecBuf1.vx;
        arg0->vy = vecBuf2.vy + vecBuf1.vy;
        arg0->vz = vecBuf2.vz + vecBuf1.vz;
        return;
    }
    if ((u8)node->unk02 >= 5) {
        ofsMinus12 = node->unk02 - 12;
        if (ofsMinus12 < 5) {
            offset -= 12;
        } else {
            offset -= 7;
        }
    }
    svecBuf2.vx = node->unk08;
    svecBuf2.vy = node->unk0C;
    svecBuf2.vz = node->unk10;
    if (recs->flag1E == 1) {
        te2 = recs->entries;
        te1 = recs->entries + recs->count - 1;
        te3 = recs->entries + offset;
    } else {
        te2 = recs->entries + recs->count - 1;
        te1 = recs->entries;
        te3 = recs->entries + recs->count - offset - 1;
    }
    if ((u8)node->unk02 < 5) {
        svecBuf3.vx = te1->pos.vx - te2->pos.vx;
        svecBuf3.vy = te1->pos.vy - te2->pos.vy;
        svecBuf3.vz = te1->pos.vz - te2->pos.vz;
        svecBuf3.vy = 0;
        func_800BE578(&svecBuf3, &svecBuf1);
        RotMatrix(&svecBuf1, &matBuf);
        SetRotMatrix(&matBuf);
        matBuf.t[2] = 0;
        matBuf.t[1] = 0;
        matBuf.t[0] = 0;
        SetTransMatrix(&matBuf);
        gte_ldv0(&svecBuf2);
        gte_mvmva(1, 0, 0, 0, 0);
        gte_stlvnl(&vecBuf1);
    } else {
        vecBuf1.vx = svecBuf2.vx;
        vecBuf1.vy = svecBuf2.vy;
        vecBuf1.vz = svecBuf2.vz;
    }
    arg0->vx = te3->pos.vx + vecBuf1.vx;
    arg0->vy = te3->pos.vy + vecBuf1.vy;
    arg0->vz = te3->pos.vz + vecBuf1.vz;
    ofsMinus12 = node->unk02 - 12;
    if (ofsMinus12 < 5) {
        arg0->vy = svecBuf2.vy;
    }
}

static void func_800B63C0(VECTOR *arg0, KeyframeNode *node, ActorRecord *recs) {
    SVECTOR svecBuf1;
    SVECTOR svecBuf2;
    SVECTOR svecBuf3;
    MATRIX matBuf;
    VECTOR vecBuf1;
    VECTOR vecBuf2;
    TrackEntry* te1;
    TrackEntry* te2;
    TrackEntry* te3;
    s32 offset;
    u8 ofsMinus12;
    offset = node->unk03;
    if (offset == 5) {
        arg0->vx = node->unk14;
        arg0->vy = node->unk18;
        arg0->vz = node->unk1C;
        return;
    }
    if (offset == 6) {
        svecBuf2.vx = D_800DCB18.vx - D_800DCB08.vx;
        svecBuf2.vy = D_800DCB18.vy - D_800DCB08.vy;
        svecBuf2.vz = D_800DCB18.vz - D_800DCB08.vz;
        svecBuf1.vx = node->unk14;
        svecBuf1.vy = node->unk18;
        svecBuf1.vz = node->unk1C;
        RotMatrix(&svecBuf1, &matBuf);
        SetRotMatrix(&matBuf);
        matBuf.t[2] = 0;
        matBuf.t[1] = 0;
        matBuf.t[0] = 0;
        SetTransMatrix(&matBuf);
        gte_ldv0(&svecBuf2);
        gte_mvmva(1, 0, 0, 0, 0);
        gte_stlvnl(&vecBuf1);
        func_800B6034(&vecBuf2, node, recs);
        arg0->vx = vecBuf2.vx + vecBuf1.vx;
        arg0->vy = vecBuf2.vy + vecBuf1.vy;
        arg0->vz = vecBuf2.vz + vecBuf1.vz;
        return;
    }
    if ((u8)node->unk03 >= 5) {
        ofsMinus12 = node->unk03 - 12;
        if (ofsMinus12 < 5) {
            offset -= 12;
        } else {
            offset -= 7;
        }
    }
    svecBuf2.vx = node->unk14;
    svecBuf2.vy = node->unk18;
    svecBuf2.vz = node->unk1C;
    if (recs->flag1E == 1) {
        te2 = recs->entries;
        te1 = recs->entries + recs->count - 1;
        te3 = recs->entries + offset;
    } else {
        te2 = recs->entries + recs->count - 1;
        te1 = recs->entries;
        te3 = recs->entries + recs->count - offset - 1;
    }
    if ((u8)node->unk03 < 5) {
        svecBuf3.vx = te1->pos.vx - te2->pos.vx;
        svecBuf3.vy = te1->pos.vy - te2->pos.vy;
        svecBuf3.vz = te1->pos.vz - te2->pos.vz;
        svecBuf3.vy = 0;
        func_800BE578(&svecBuf3, &svecBuf1);
        RotMatrix(&svecBuf1, &matBuf);
        SetRotMatrix(&matBuf);
        matBuf.t[2] = 0;
        matBuf.t[1] = 0;
        matBuf.t[0] = 0;
        SetTransMatrix(&matBuf);
        gte_ldv0(&svecBuf2);
        gte_mvmva(1, 0, 0, 0, 0);
        gte_stlvnl(&vecBuf1);
    } else {
        vecBuf1.vx = svecBuf2.vx;
        vecBuf1.vy = svecBuf2.vy;
        vecBuf1.vz = svecBuf2.vz;
    }
    arg0->vx = te3->pos.vx + vecBuf1.vx;
    arg0->vy = te3->pos.vy + vecBuf1.vy;
    arg0->vz = te3->pos.vz + vecBuf1.vz;
    ofsMinus12 = node->unk03 - 12;
    if (ofsMinus12 < 5) {
        arg0->vy = svecBuf2.vy;
    }
}

static KeyframeNode *func_800B674C(KeyframeNode *node, s16 arg1, s16 *outVal, ActorRecord *actor) {
    u8 val1;
    s32 val2;
    s32 val3;
    s32 val4;
    s16 prev;
    val1 = D_800D23D8.unk2[actor - D_800DD6A8];
    val2 = -1;
    if (val1 == 0xFF) {
        val3 = val2;
    } else {
        if (val1 == 0) {
            if (actor->unk03 == 1 || actor->unk03 == 2) {
                if (actor->unk1F == 1) {
                    val2 = 0;
                } else if (actor->flag1E == val2) {
                    if (actor->unk1F == 0) {
                        val2 = 1;
                    }
                }
            }
        } else if (val1 == 1) {
            if (actor->unk03 == 1 || actor->unk03 == 2) {
                if (actor->unk1F == 1) {
                    val2 = 2;
                }
            }
        }
        val3 = val2;
    }
    val4 = val3;
    if (val4 >= 0 && val4 != 1) {
        while (node->time != -1 && node->time != -2) {
            node++;
        }
        if (outVal != NULL) {
            *outVal = ONE;
        }
        if (node->time == -2) {
            D_800C987C = node[1].time - 1;
        }
    } else {
        prev = 0;
        while (node->time != -1) {
            if (node->time != -2 && arg1 - node->time <= 0) {
                break;
            }
            prev = node->time;
            node++;
        }
        if (outVal != NULL) {
            if (node->time == -1) {
                *outVal = ONE;
            } else {
                *outVal = ((arg1 - prev) << 12) / (node->time - prev);
                *outVal = CLAMP(*outVal, 0, ONE);
            }
        }
    }
    return node;
}

void func_800B6968(u32 vehicleId, WorldObjectInstance *se) {
    SVECTOR svecsBuf1[4];
    SVECTOR svecsBuf2[4];
    SVECTOR svecBuf1;
    SVECTOR svecBuf2;
    Vec3 vec3Buf[4];
    MATRIX matBuf;
    SVECTOR svecBuf3;
    SVECTOR svecBuf4;
    VECTOR vecBuf1;
    s16 uBase;
    s16 clutBase;
    POLY_FT4 *poly;
    s32 seDiff;
    s32 primIdx;
    s32 i;
    s32 j;
    s16 vyOffset;
    s8 modelId2;
    u32 vehicleId2;
    s32 u;
    s32 v;
    s32 w;
    s32 h;

    uBase = 0;
    clutBase = 0;
    poly = D_800C9720->ft4.base;
    seDiff = se - D_800DBFB8;
    if (poly >= D_800C9720->ft4.end - 3) {
        return;
    }
    if (vehicleId - 32 < 9 || vehicleId == 132) {
        uBase = 4;
        clutBase = 16;
    }
    if (func_800B5ADC(se->modelId, svecsBuf1, NULL, 0) != 0) {
        svecBuf3 = se->rotation;
        svecBuf4 = se->camPosition;
        modelId2 = se->modelId;
        vehicleId2 = ConvertModelIdToVehicleId(modelId2);
        if (vehicleId2 < 10 || vehicleId2 == 128 || modelId2 == MODEL_CHOCOBO || modelId2 == MODEL_BOKO_CHOCOBO) {
            vyOffset = -ONE / 2;
        } else if (vehicleId2 - 32 < 9 || vehicleId2 == 132) {
            vyOffset = -ONE / 4;
        } else if (vehicleId2 == VEHICLE_RAGNAROK) {
            vyOffset = ONE / 2;
        } else if (vehicleId2 == VEHICLE_BALAMB_GARDEN || modelId2 == 79) {
            vyOffset = ONE / 4;
        } else if (modelId2 == 80) {
            vyOffset = ONE / 2;
            if (vyOffset) { vyOffset++; vyOffset--; } // dead code
        } else {
            vyOffset = 0;
        }
        svecBuf3.vz = 0;
        svecBuf3.vx = 0;
        svecBuf3.vy += vyOffset;
        RotMatrix(&svecBuf3, &matBuf);
        if (se->modelId == MODEL_BALAMB_GARDEN && se->position.vy >= 65) {
            vecBuf1 = D_80098760;
            ScaleMatrix(&matBuf, &vecBuf1);
        }
        gte_SetRotMatrix(&matBuf);
        matBuf.t[0] = svecBuf4.vx;
        if (
            (g_currentVehicle == VEHICLE_RAGNAROK && D_800C5C24 == seDiff)
            || (g_currentVehicle == VEHICLE_BALAMB_GARDEN && D_800C5C2C == seDiff)
            || (g_currentVehicle == VEHICLE_CHOCOBO && D_800C5C18 == seDiff)
            || ((g_currentVehicle < 10 || g_currentVehicle == 128) && D_800C5C18 == seDiff)
            || ((g_currentVehicle - 32 < 9 || g_currentVehicle == 132) && D_800C5C28 == seDiff)
        ) {
            matBuf.t[1] = D_800C97F4;
        } else {
            matBuf.t[1] = svecBuf4.vy;
        }
        matBuf.t[2] = svecBuf4.vz;
        gte_SetTransMatrix(&matBuf);
        for (i = 0; i < 4; i++) {
            gte_ldv0(&svecsBuf1[i]);
            gte_mvmva(1, 0, 0, 0, 0);
            gte_stsv(&svecsBuf2[i]);
        }
        svecBuf1.vx = (svecsBuf2[1].vx + svecsBuf2[0].vx) >> 1;
        svecBuf1.vy = (svecsBuf2[1].vy + svecsBuf2[0].vy) >> 1;
        svecBuf1.vz = (svecsBuf2[1].vz + svecsBuf2[0].vz) >> 1;
        svecBuf2.vx = (svecsBuf2[2].vx + svecsBuf2[3].vx) >> 1;
        svecBuf2.vy = (svecsBuf2[2].vy + svecsBuf2[3].vy) >> 1;
        svecBuf2.vz = (svecsBuf2[2].vz + svecsBuf2[3].vz) >> 1;
        gte_SetRotMatrix(&D_800C9838);
        gte_SetTransMatrix(&D_800C9838);
        gte_ldv3c(&svecsBuf2[0]);
        gte_rtpt();
        gte_stsxy3c(&vec3Buf[0]);
        gte_stsz3c(&vec3Buf[2]);
        gte_ldv3c(&svecsBuf2[3]);
        gte_rtpt();
        gte_stsxy3c(&vec3Buf[1]);
        gte_stsz3c(&vec3Buf[3]);
        for (j = 0; j < 2; poly++, j++) {
            setPolyFT4(poly);
            setSemiTrans(poly, 1);
            setRGB0(poly, 128, 128, 128);
            u = ((uBase + 880) % 64) * 4;
            w = 15;
            v = 112 + j * 8;
            h = 7;
            poly->u2 = u;
            poly->u0 = u;
            poly->u3 = u + w;
            poly->u1 = u + w;
            poly->v1 = v;
            poly->v0 = v;
            poly->v3 = v + h;
            poly->v2 = v + h;
            setTPage(poly, 0, 2, 832, 0);
            setClut(poly, clutBase + 880, 224);
            if (j == 0) {
                setPolyXY0(poly, vec3Buf[0].y);
                setPolyXY1(poly, vec3Buf[0].z);
                setPolyXY2(poly, vec3Buf[1].y);
                setPolyXY3(poly, vec3Buf[1].z);
                if (vec3Buf[2].y < vec3Buf[2].z) {
                    primIdx = vec3Buf[3].y;
                    if (vec3Buf[2].y < vec3Buf[3].y) {
                        primIdx = vec3Buf[2].y;
                    }
                } else {
                    primIdx = vec3Buf[3].y;
                    if (vec3Buf[2].z < vec3Buf[3].y) {
                        primIdx = vec3Buf[2].z;
                    }
                }
            } else {
                setPolyXY0(poly, vec3Buf[1].y);
                setPolyXY1(poly, vec3Buf[1].z);
                setPolyXY2(poly, vec3Buf[0].x);
                setPolyXY3(poly, vec3Buf[1].x);
                if (vec3Buf[3].y < vec3Buf[3].z) {
                    primIdx = vec3Buf[2].x;
                    if (vec3Buf[3].y < vec3Buf[2].x) {
                        primIdx = vec3Buf[3].y;
                    }
                } else {
                    primIdx = vec3Buf[2].x;
                    if (vec3Buf[3].z < vec3Buf[2].x) {
                        primIdx = vec3Buf[3].z;
                    }
                }
            }
            primIdx >>= 2;
            if (primIdx >= 0x2000U) {
                break;
            }
            addPrim(&D_800D244C->primList[primIdx >> 1], poly);
        }
    }
    D_800C9720->ft4.base = poly;
}

/**
 * @brief Compute a layout offset for an actor based on a 1..4 step counter.
 *
 * Looks up the actor's pair-of-mode-keys from @c D_800C5984 (indexed by
 * @c D_800D23D8[idx+2] * 2). Each key indexes into @c D_800C5C44 (stride
 * 4 u16s = 8 bytes) to retrieve a halfword that is biased by 0x80. The
 * resulting two values @p a and @p b are accumulated into a step-dependent
 * sum: +a@@1, +b@@2, +0x10+b@@3, +0x10+a@@4.
 *
 * @param idx Actor index into @c D_800DD6A8.
 * @param count Step counter (1..4); negative/zero returns 0.
 * @return Accumulated layout offset in pixels.
 */
s32 func_800B7080(s32 idx, s32 count) {
    s32 i = idx;
    ActorRecord *e;
    s16 a, b;
    s32 result;
    s32 one = 1;

    e = &D_800DD6A8[i];
    if (e->flag1E != -1) {
        count = e->count - (count + one);
    }

    a = D_800C5C44[D_800C5984[D_800D23D8.unk2[i]][0] - 0x40].vx - 0x80;
    b = D_800C5C44[D_800C5984[D_800D23D8.unk2[i]][1] - 0x40].vx - 0x80;

    result = 0;
    if (count > 0) {
        result = (s16)a + 0x10;
    }
    if (count >= 2) {
        result += (s16)b;
    }
    if (count >= 3) {
        result += 0x10 + (s16)b;
    }
    if (count >= 4) {
        result += 0x10 + (s16)a;
    }
    return result;
}

/** @brief Reset 23 global state variables for the field engine. */
void func_800B7178(void) {
    D_800C5B50 = 0;
    D_800C5B54 = 0;
    D_800C5B58 = 4;
    D_800C5C18 = -1;
    D_800C5C1C = -1;
    D_800C5C20 = -1;
    D_800C5C24 = -1;
    D_800C5C28 = -1;
    D_800C5C2C = -1;
    D_800C5C30 = -1;
    D_800C5C38 = 0;
    D_800C5C3C = 0;
    D_800C5C40 = 0;
    D_800C5D54 = 0;
    D_800C5924 = 0;
    D_800C5BFC = 0;
    D_800C4D98 = 0;
    D_800C4D70 = NULL;
    D_800C4D9C = 0;
    D_800C97A4 = -1;
    D_800C4DC0 = 0;
    D_800C4DC4 = 1;
    D_800C4DC8 = 0;
}

void func_800B7240(s32 idx) {
    s32 *base;
    s32 count;
    s32 *entries;
    u32 val;
    D_800C987C = 0;
    D_800C9878 = NULL;
    val = D_800D23D8.header[0] - 1;
    if (val < 2) {
        base = D_800C976C;
        entries = (void *)base + base[idx];
        count = 0;
        while (entries[count] != 0) {
            count++;
        }
    } else {
        val = D_800D23D8.header[0] - 3;
        if (val) { val++; val--; } // match hack
        val = (u8)val;
        if (val < 2) {
            base = D_800C976C;
            if (idx == 64) {
                idx = 0;
            } else if (idx == 65) {
                idx = 14;
            } else if (idx == 66) {
                idx = 1;
            } else if (idx == 67) {
                idx = 15;
            }
            entries = (void *)base + base[idx];
            count = 0;
            while (entries[count] != 0) {
                count++;
            }
        } else {
            return;
        }
    }
    if (count != 0) {
        s32 idx2 = func_8009CC3C() % count;
        D_800C9878 = (void *)base + entries[idx2];
    }
}

void func_800B73A4(ActorRecord *rec) {
    SVECTOR svecBuf;
    VECTOR vecBuf;
    VECTOR *vecs;
    TrackEntry *entry;
    s8 offset;
    s32 i;
    s32 idx1;
    s32 idx2;
    s32 sqrt;
    vecs = rec->unk0C;
    offset = rec->flag1E;
    entry = rec->entries;
    for (i = 0; i < rec->count; i++, entry++) {
        if (offset == 1) {
            idx1 = entry->prevHalf;
        } else {
            idx1 = 1;
            idx1 = rec->unk01 - (entry->prevHalf + idx1);
        }
        idx2 = idx1 + offset;
        svecBuf.vx = vecs[idx2].vx - vecs[idx1].vx;
        svecBuf.vy = vecs[idx2].vy - vecs[idx1].vy;
        svecBuf.vz = vecs[idx2].vz - vecs[idx1].vz;
        gte_ldsv(&svecBuf);
        gte_SQR(0);
        gte_stlvnl(&vecBuf);
        sqrt = SquareRoot0(vecBuf.vx + vecBuf.vy + vecBuf.vz);
        entry->currWord = sqrt - entry->prevWord;
        entry->prevWord = entry->currWord;
        entry->currHalf = rec->unk01 - entry->prevHalf - 2;
        entry->prevHalf = entry->currHalf;
        rec->unk1F = rec->unk00 - rec->unk1F;
    }
    rec->flag1E = -rec->flag1E;
}

void func_800B7530(ActorRecord *rec) {
    TrackEntry *entry;
    TrackEntry *bestEntry;
    s32 maxWord;
    s32 maxHalf;
    s32 i;
    s32 half;
    s32 zero;

    bestEntry = rec->entries;
    maxWord = 0;
    maxHalf = 0;
    entry = rec->entries;
    for (i = 0; i < rec->count; i++, entry++) {
        if (maxHalf < entry->prevHalf) {
            maxHalf = entry->prevHalf;
            maxWord = entry->prevWord;
            bestEntry = entry;
        } else if (maxHalf == entry->prevHalf && maxWord < entry->prevWord) {
            maxWord = entry->prevWord;
            bestEntry = entry;
        }
    }

    zero = 0;
    half = bestEntry->prevHalf;
    entry = rec->entries;
    for (i = 0; i < rec->count; i++, entry++) {
        entry->prevHalf = half;
        entry->prevWord = zero;
    }

    entry = rec->entries;
    for (i = 0; i < rec->count; i++, entry++) {
        entry->prevWord += func_800B7080(rec - D_800DD6A8, i);
        func_800AEB58(entry, rec);
    }
    entry = rec->entries;
    for (i = 0; i < rec->count; i++, entry++) {
        entry->currHalf = entry->prevHalf;
        entry->currWord = entry->prevWord;
    }
}

static void func_800B76F8(void) {
    SVECTOR svec1;
    SVECTOR svec2;
    s32 i;
    s32 val1;
    s32 val2;
    s32 angle1;
    s32 angle2;
    if (D_800C4D2C < 0) {
        val1 = D_800C97F4 + ((-3584 - D_800C97F4) >> 1);
        D_800C4D2C = 311;
        D_800DCB48 = 0;
        D_800DCB4C = (val1 - g_playerPosition.vz) / 60;
        D_800DCB50 = (func_8009FF0C(VEHICLE_RAGNAROK, D_800C4D3C) - D_800C9730) / 60;
        D_800DCB52 = (func_800A009C(VEHICLE_RAGNAROK, D_800C4D3C) - D_800C4D30) / 20;
        val2 = func_800A0000(VEHICLE_RAGNAROK, D_800C4D3C, val1);
        angle1 = getAngleDelta(val2, D_800D2390.tail.vx);
        D_800DCB54 = angle1 / 20;
        func_8009FF70(VEHICLE_RAGNAROK, D_800C4D3C, &svec1);
        D_800DCB56 = (svec1.vz - D_800D2390.head.vz) / 20;
        for (i = 0; i < 5; i++) {
            D_800DCB58[i] = func_800AC370(i, 20, 1);
        }
        for (i = 0; i < 4; i++) {
            D_800DCB68[i] = func_800AC3EC(i, 20, 1);
        }
        D_800C4D40 = 0;
        D_800C4D44 = 120;
        D_800C4D2C ^= 4;
        angle2 = getAngleDelta(D_800DBFB8[D_800C5C24].rotation.vy, D_800D2390.tail.vy);
        if (angle2 > 0) {
            D_800DCB4E = abs(angle2) / 40;
        } else {
            D_800DCB4E = -abs(angle2) / 40;
        }
        D_800C4D58 = 319;
    }
    if (D_800DCB48 < 41) {
        D_800D2390.tail.vy += D_800DCB4E;
        D_800C4D58 -= 8;
        D_800C4D58 = CLAMP(D_800C4D58, 0, 319);
        D_800C5924 = 1;
    } else {
        D_800C4D58 = 0;
        D_800C5924 = 0;
        D_800D2390.tail.vx += D_800DCB54;
        D_800D2390.head.vz += D_800DCB56;
        D_800C4D30 += D_800DCB52;
        D_800D2390.tail.vy = D_800DBFB8[D_800C5C24].rotation.vy;
        for (i = 0; i < 5; i++) {
            D_800C53B8[i] += D_800DCB58[i];
        }
        for (i = 0; i < 4; i++) {
            D_800C53EC[i] += D_800DCB68[i];
        }
    }
    D_800C9730 += D_800DCB50;
    D_800DBFB8[D_800C5C24].position.vy += D_800DCB4C;
    D_800DCB48++;
    if (D_800DCB48 >= 61) {
        D_800C4D2C = 0;
        D_800D23D8.header[0] = 0;
        D_800C4D30 = func_800A009C(VEHICLE_RAGNAROK, D_800C4D3C);
        D_800C9730 = func_8009FF0C(VEHICLE_RAGNAROK, D_800C4D3C);
        D_800D2390.tail.vx = func_800A0000(VEHICLE_RAGNAROK, D_800C4D3C, D_800DBFB8[D_800C5C24].position.vy);
        func_8009FF70(VEHICLE_RAGNAROK, D_800C4D3C, &svec2);
        D_800D2390.head.vz = svec2.vz;
    }
    g_playerPosition.vx = D_800DBFB8[D_800C5C24].position.vx;
    g_playerPosition.vy = -D_800DBFB8[D_800C5C24].position.vz;
    g_playerPosition.vz = D_800DBFB8[D_800C5C24].position.vy;
    worldPosToCell(&D_800DBFB8[D_800C5C24].position, D_800C9770);
    D_800C9770[1] = D_800DBFB8[D_800C5C24].rotation;
    SetGeomScreen(D_800C9730);
}

static s32 func_800B7C70(void) {
    SVECTOR svec;
    WorldObjectInstance* se;
    s32 val1;
    s32 val2;
    s32 angle1;
    s32 angle2;
    s32 i;
    s32 ret;
    val1 = (u8)D_800D226C->unk6C;
    ret = 0;
    if (D_800C4D2C < 0) {
        D_800C4D2C = 311;
        D_800DCB48 = 0;
        D_800DCB4C = (D_800C97F4 - g_playerPosition.vz) / 60;
        D_800DCB50 = (func_8009FF0C(128, val1) - D_800C9730) / 60;
        D_800DCB52 = (func_800A009C(128, val1) - D_800C4D30) / 60;
        val2 = func_800A0000(128, val1, D_800C97F4);
        angle1 = getAngleDelta(val2, D_800D2390.tail.vx);
        D_800DCB54 = angle1 / 60;
        func_8009FF70(128, val1, &svec);
        D_800DCB56 = (svec.vz - D_800D2390.head.vz) / 60;
        for (i = 0; i < 5; i++) {
            D_800DCB58[i] = func_800AC370(i, 60, 0);
        }
        for (i = 0; i < 4; i++) {
            D_800DCB68[i] = func_800AC3EC(i, 60, 0);
        }
        D_800C4D40 = 0;
        D_800C4D44 = 16;
        D_800C4D2C ^= 4;
        angle2 = getAngleDelta(D_800DBFB8[D_800C5C24].rotation.vy, D_800D2390.tail.vy);
        if (angle2 > 0) {
            D_800DCB4E = abs(angle2) / 60;
        } else {
            D_800DCB4E = -abs(angle2) / 60;
        }
        D_800C4D58 = 0;
    }
    D_800D2390.tail.vy += D_800DCB4E;
    D_800C4D58 += 8;
    D_800C4D58 = CLAMP(D_800C4D58, 0, 319);
    D_800C9730 += D_800DCB50;
    D_800D2390.tail.vx += D_800DCB54;
    D_800D2390.head.vz += D_800DCB56;
    D_800C4D30 += D_800DCB52;
    D_800DBFB8[D_800C5C24].position.vy += D_800DCB4C;
    for (i = 0; i < 5; i++) {
        D_800C53B8[i] += D_800DCB58[i];
    }
    for (i = 0; i < 4; i++) {
        D_800C53EC[i] += D_800DCB68[i];
    }
    D_800DCB48++;
    if (D_800DCB48 >= 61) {
        ret = 1;
        D_800C4D2C = 0;
        D_800D23D8.header[0] = 0;
        D_800C5C04 = 0;
        D_800C4D58 = 0;
    }
    se = &D_800DBFB8[D_800C5C24];
    g_playerPosition.vx = se->position.vx;
    g_playerPosition.vy = -se->position.vz;
    g_playerPosition.vz = se->position.vy;
    worldPosToCell(&se->position, D_800C9770);
    D_800C9770[1] = D_800DBFB8[D_800C5C24].rotation;
    SetGeomScreen(D_800C9730);
    return ret;
}

static s32 func_800B816C(void) {
    s32 ret = 0;
    if (D_800C4D2C < 0) {
        D_800C4D2C = 4;
        D_800DCB48 = 0;
        D_800C4D40 = 0;
        D_800C4D44 = 16;
        D_800C5C04 = 4;
        D_800C4D2C = 0;
        D_800C4D58 = 0;
    }
    D_800C4D58 += 12;
    D_800C4D58 = CLAMP(D_800C4D58, 0, 799);
    D_800DCB48++;
    if (D_800DCB48 >= 64) {
        ret = 1;
        D_800C4D2C = 0;
        D_800D23D8.header[0] = 0;
        D_800C5C04 = 0;
        D_800C4D58 = 0;
    }
    return ret;
}

static s32 func_800B8230(void) {
    s32 ret = 0;
    if (D_800C4D2C < 0) {
        D_800C4D2C = 4;
        D_800DCB48 = 0;
        D_800C4D40 = 0;
        D_800C4D44 = 16;
        D_800C4D2C = 0;
        D_800DCB4C = (D_800C97F4 - g_playerPosition.vz) / 30;
    }
    D_800DBFB8[D_800C5C2C].position.vy += D_800DCB4C;
    D_800DCB48++;
    if (D_800DCB48 >= 31) {
        ret = 1;
        D_800D23D8.header[0] = 0;
        D_800C5C04 = 0;
        D_800C4D2C = 0;
        D_800C4D58 = 0;
    }
    g_playerPosition.vx = D_800DBFB8[D_800C5C2C].position.vx;
    g_playerPosition.vy = -D_800DBFB8[D_800C5C2C].position.vz;
    g_playerPosition.vz = D_800DBFB8[D_800C5C2C].position.vy;
    worldPosToCell(&D_800DBFB8[D_800C5C2C].position, D_800C9770);
    D_800C9770[1] = D_800DBFB8[D_800C5C2C].rotation;
    return ret;
}

static inline s32 FindIndexByModelId(s32 modelId) {
    s32 i;
    for (i = 0; i < D_800C5B50; i++) {
        if (modelId == D_800DBFB8[i].modelId) {
            return i;
        }
    }
    return -1;
}

void func_800B83B4(WorldObjList *objList) {
    VehiclePlacement *tbl;
    WorldObjectInstance *slot;
    s32 i;
    s32 id;
    s32 slotId;

    tbl = D_800C96FC;
    for (i = 0; i < 2; i++) {
        id = (&objList->unk6B)[i];
        if (id == 0) {
            continue;
        }
        func_8009D840(i);
        if (tbl[id].vehicleId == VEHICLE_BALAMB_GARDEN) {
            slotId = FindIndexByModelId(64);
            slot = &D_800DBFB8[slotId];
            slot->position.vx = tbl[id].x;
            slot->position.vy = tbl[id].y;
            slot->position.vz = tbl[id].z;
            slot->rotation.vy = tbl[id].angle;
            slotId = FindIndexByModelId(65);
            slot = &D_800DBFB8[slotId];
            slot->position.vx = tbl[id].x;
            slot->position.vy = tbl[id].y;
            slot->position.vz = tbl[id].z;
            slot->rotation.vy = tbl[id].angle;
        } else {
            slotId = FindIndexByModelId(ConvertVehicleIdToModelId(tbl[id].vehicleId));
            slot = &D_800DBFB8[slotId];
            slot->position.vx = tbl[id].x;
            slot->position.vy = tbl[id].y;
            slot->position.vz = tbl[id].z;
            slot->rotation.vy = tbl[id].angle;
        }
    }
}



/**
 * @brief Walk the cmd-stream at @c D_800C96C8 (variant for object slot 1).
 *
 * Mirrors @c func_800BC46C but with a richer opcode set: in addition to
 * end / link / store, dispatches a number of side-effect opcodes (call
 * wrappers, bit ops on the @c D_800D226C slot, scene/inventory pokes).
 *
 * @param out  Output halfword captured by 0xFF08 (returns 1) or 0xFF2B (returns 3).
 * @return     1 if 0xFF08 fired, 3 if 0xFF2B fired, 0 otherwise.
 */
s32 func_800B85DC(s16 *out) {
    ScriptOp *op;
    s32 result;

    result = 0;
    op = func_800AF004(D_800C96C8, 1);

    if (op != 0) {
        while (1) {
            if (op->op == SCRIPT_OP_CODE_END) break;

            if (op->op == SCRIPT_OP_CODE_GOTO) {
                op = (ScriptOp *)&D_800C96C8[op->param];
                continue;
            } else if (op->op == SCRIPT_OP_CODE_WARP_TO_FIELD) {
                *out = op->param;
                result = 1;
                break;
            } else if (op->op == SCRIPT_OP_CODE_START_BATTLE) {
                *out = op->param;
                result = 3;
                break;
            } else if (op->op == SCRIPT_OP_CODE_SHOW_TEXT_BOX) {
                s8 lo = op->param;
                u8 hi = op->param >> 8;
                func_8009B358(lo, hi, 0);
            } else if (op->op == SCRIPT_OP_CODE_SET_WORLD_MAP_STATE) {
                D_800D23D8.header[0] = (u8)op->param;
            } else if (op->op == SCRIPT_OP_CODE_SET_BIT_FLAG) {
                u8 enable = op->param >> 8;
                s8 bitPos = op->param;
                if (enable) {
                    SET_FLAG(D_800D226C->flags, bitPos);
                } else {
                    CLEAR_FLAG(D_800D226C->flags, bitPos);
                }
            } else if (op->op == SCRIPT_OP_CODE_SHOW_CHOICE_BOX) {
                s8 lo = op->param;
                s8 hi = op->param >> 8;
                func_8009B550(lo, hi, 0, 1, 2, 1, 2);
            } else if (op->op == SCRIPT_OP_CODE_SET_SCRIPT_VAR) {
                u8 byteIdx = op->param;
                u8 byteVal = op->param >> 8;
                if (byteIdx < 2) {
                    D_800D226C->bytes[(s8)byteIdx] = byteVal;
                }
            } else if (op->op == SCRIPT_OP_CODE_CLOSE_TEXT_BOX) {
                func_8009D8A8(op->param);
            } else if (op->op == SCRIPT_OP_CODE_CONSUME_INPUT) {
                D_800C4DBC = 1;
            } else if (op->op == SCRIPT_OP_CODE_ADD_ITEM) {
                s8 lo = op->param;
                u8 hi = op->param >> 8;
                AddItemToInventory(lo, hi);
            }
            op++;
        }
    }
    return result;
}

void func_800B881C(void) {
    ST_D_800DC9B8 buf;
    GlyphQuery query;
    u8 pad[16];
    ST_D_800DC9B8 *bufPtr;
    WorldBlockPolygon *poly;
    s32 groundType;
    s32 i;

    bufPtr = &buf;
    D_800DCAB8 = 3;
    D_800DCAB9 = 0;
    bufPtr->unk00 = g_playerPosition.vx;
    bufPtr->unk04 = g_playerPosition.vz;
    bufPtr->unk08 = -g_playerPosition.vy;
    D_800DCAD8 = 0;
    buf.unk0C = D_800C9770[1].vy;
    D_800DCABA = -1;
    query.pos.vx = buf.unk00;
    query.pos.vy = buf.unk04;
    query.pos.vz = buf.unk08;
    query.buf.angle = worldPosToCell(&query.pos, &query.buf.proj);
    poly = glyphAt(&query, NULL);
    groundType = poly->groundType;
    buf.unk0E = groundType < 6;
    for (i = 0; i < 16; i++) {
        D_800DC9B8[i] = buf;
    }
    D_800DCAC8 = buf;
}

void func_800B893C(void) {
    ST_D_800DC9B8 buf;
    GlyphQuery query;
    ST_D_800DC9B8 *bufPtr;
    if (D_800C5BFC != 0) {
        buf.unk00 = (&D_800DBFB8[D_800C5C1C])->position.vx;
        buf.unk04 = (&D_800DBFB8[D_800C5C1C])->position.vy;
        buf.unk08 = (&D_800DBFB8[D_800C5C1C])->position.vz;
        buf.unk0C = (&D_800DBFB8[D_800C5C1C])->rotation.vy;
        buf.unk0E = D_800C4D68->groundType < 6;
    } else {
        bufPtr = &buf;
        bufPtr->unk00 = g_playerPosition.vx;
        bufPtr->unk04 = g_playerPosition.vz;
        bufPtr->unk08 = -g_playerPosition.vy;
        buf.unk0C = D_800C9770[1].vy;
        buf.unk0E = D_800C4D64->groundType < 6;
    }
    if (buf.unk00 != D_800DCAC8.unk00 || buf.unk08 != D_800DCAC8.unk08) {
        D_800DC9B8[D_800DCAB8] = buf;
        D_800DCAB8 = (D_800DCAB8 + 1U) % 16;
    }
    D_800DCAD8 = 0;
    if (D_800C5C20 >= 0) {
        if (
            (g_currentVehicle == VEHICLE_CHOCOBO || D_800C5BFC != 0)
            && (
                D_800DCAB9 != ((D_800DCAB8 + 13U) % 16)
                || (D_800C5BFC == 4 && D_800DCAB8 != D_800DCAB9)
            )
        ) {
            if (D_800C4D50 == 0 || D_800DCAB9 == ((D_800DCAB8 + 17U) % 16)) {
                D_800DCAB9 = (D_800DCAB9 + 1U) % 16;
            }
            D_800DCAD8 = 1;
        }
        if (D_800C5C20 >= 0) {
            D_800DBFB8[D_800C5C20].position.vx = (&D_800DC9B8[D_800DCAB9])->unk00;
            D_800DBFB8[D_800C5C20].position.vy = (&D_800DC9B8[D_800DCAB9])->unk04;
            D_800DBFB8[D_800C5C20].position.vz = (&D_800DC9B8[D_800DCAB9])->unk08;
            if (D_800DBFB8[D_800C5C20].position.vy > 64) {
                D_800DBFB8[D_800C5C20].position.vy = 64;
            }
            query.pos = D_800DBFB8[D_800C5C20].position;
            query.buf.angle = worldPosToCell(&query.pos, &query.buf);
            D_800C4D6C = glyphAt(&query, NULL);
            D_800DBFB8[D_800C5C20].rotation.vy = (&D_800DC9B8[D_800DCAB9])->unk0C;
        }
    }
    D_800DCAC8 = buf;
}
