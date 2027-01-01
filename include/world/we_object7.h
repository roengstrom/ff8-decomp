#ifndef WORLD_WE_OBJECT7_H
#define WORLD_WE_OBJECT7_H

#include "common.h"
#include "world.h"

/* File-private world data. */
extern u8 *D_800C96C8;
extern u8 D_800DCAB8;

extern s32 func_800B310C(SVECTOR *vec, s16 arg1, WorldObjectInstance *slot, SVECTOR *vecs);
extern s32 func_800B33D8(SVECTOR *vec, s16 arg1, TrackEntry *te, SVECTOR *vecs);
extern s32 func_800B368C(SVECTOR *vecs, WorldObjectInstance *slot, s16 arg2);
extern void func_800B3868(ActorRecord *obj);
extern s32 func_800B3AB8(ActorRecord *ar, s32 arg1);
extern s32 func_800B3ED0(SVECTOR *vecs1, SVECTOR *vecs2);
extern void func_800B438C(Slot *slot, s32 mode);
extern s32 func_800B454C(s32 modelId, s32 arg1);
extern void func_800B4AA0(void);
extern void func_800B56A0(void);
extern void func_800B5C60(KeyframeNode *node, s16 count, MATRIX *outMat, SVECTOR *outAngles,
                          SVECTOR *outVec, WorldXform *xform, ActorRecord *recs);
extern void func_800B6968(u32 vehicleId, WorldObjectInstance *se);
extern void func_800B7240(s32 idx);
extern void func_800B7530(ActorRecord *rec);
extern void func_800B73A4(ActorRecord *rec);
extern void func_800B83B4(WorldObjList *objList);
extern s32 func_800B7080(s32 idx, s32 count);
extern void func_800B881C(void);
extern void func_800B893C(void);

extern void func_800B3FD4(Slot *slot, u8 mode);
extern s32 func_800B5974(s32 modelId, s16 *out1, s16 *out2, s32 arg3);
extern s32 func_800B5ADC(s32 modelId, SVECTOR *out1, s16 *out2, s32 arg3);
extern void func_800B7178(void);
extern s32 func_800B85DC(s16 *out);

#endif /* WORLD_WE_OBJECT7_H */
