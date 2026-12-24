#ifndef WORLD_WE_OBJECT6_H
#define WORLD_WE_OBJECT6_H

#include "world.h"
#include "world/script_op.h"
#include "world/we_object3.h"
#include "world/we_object2.h"
#include "world/we_object10.h"

typedef struct {
    u16 unk0;
    u16 unk1;
} ST_FUNC_800AEEB0;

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

#define setPolyXY0(p, word) *(u32 *)&(p)->x0 = (word)
#define setPolyXY1(p, word) *(u32 *)&(p)->x1 = (word)
#define setPolyXY2(p, word) *(u32 *)&(p)->x2 = (word)
#define setPolyXY3(p, word) *(u32 *)&(p)->x3 = (word)

extern s32 D_800C5C34;
extern u8 D_800DC9B8[][16];
extern u8 D_800DCAB9;
extern s8 D_800DCABA;

extern void func_800ACC68(MATRIX *outMat, SVECTOR *angles, SVECTOR *rotBuf,
                          SVECTOR *offset);

extern void func_800AD690(void);
extern void func_800AD698(SceneState *st, WorldObjList *worldObjList);
extern void func_800AE31C(WorldObjList *worldObjList);
extern s32 func_800AE518(WorldObjList *worldObjList);
extern s32 func_800AEB58(TrackEntry *entry, ActorRecord *group);
extern void func_800AEEB0(WorldObjList *arg0, ST_FUNC_800AEEB0 *arg1, ST_FUNC_800AEEB0 *arg2, s8 *arg3);
extern void func_800B04CC(SVECTOR *unused1, MATRIX *m, WorldObjList *worldObjList, s32 unused2);
extern void func_800B164C(SceneState *st, Slot *slot, WorldObjList *objList, VECTOR *pos);
extern void func_800B18B8(WorldObjList *objList, VECTOR *pos, SVECTOR *ang);
extern s32 func_800B1BCC(WorldObjList *objList);

extern s32 ConvertVehicleIdToModelId(u32 vehicleId);
extern s32 ConvertModelIdToVehicleId(u32 modelId);

extern void func_800ACD38(MATRIX *outMat);
extern void func_800AD688(void);

/* Projects @p pos to screen space in @p screenOut and returns a status of
   -1, 0 or 1. @p byteOut and @p halfOut are optional outputs; both are
   NULL-checked. */
extern s32 func_800B01A0(s16 viewY, s16 viewX, VECTOR *pos, SVECTOR *screenOut,
                         s8 *byteOut, s16 *halfOut);

extern void func_800ACDC4(WorldBlock *block, BattleSceneCtx *ctx, WorldPrimBank *primBank);

extern ScriptOp *func_800AF004(s32 *base, s32 flag);

extern s32 func_800B21EC(WorldSpriteRec *rec, u32 vehicleId, s32 arg2, s32 arg3);
extern s32 func_800B2B6C(SlotEntry *slot, SlotEntry *target, s32 mode);
extern s32 func_800B2F5C(SVECTOR *vecs1, TrackEntry *te, SVECTOR *vecs2);

#endif /* WORLD_WE_OBJECT6_H */
