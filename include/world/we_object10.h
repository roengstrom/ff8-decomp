#ifndef WORLD_WE_OBJECT10_H
#define WORLD_WE_OBJECT10_H

#include "common.h"
#include "world.h"
#include "world/we_object3.h"
#include "psxsdk/libgte.h"

/** @brief 32-byte record used by func_800BE5F8's table walker. */
typedef struct {
    s16 marker;         /**< 0x00: Scan terminator (-1 = end, -2 = continuation). */
    u8 pad02[0x1E];     /**< 0x02: Rest of the record — payload not yet mapped. */
} Record;

#define OBJ_SLOT_COUNT 0x40 /* id slots scanned */
#define FIRST_OBJ_ID   0x40 /* ids below this are skipped */
#define OBJ_LIST_END   0xFF /* terminator id */

extern u8             D_800DCE78[];
extern s32            D_800C5DAC;
extern ModelInstance *D_800DDB00[];
extern u8            *D_800C9E34;

extern s32 func_800BD6EC(u32 vehicleId);
extern s32 func_800BD7E4(s32 charIdx);
extern void func_800BE578(SVECTOR *dir, SVECTOR *out);
extern s32 func_800BE63C(s32 reset);
extern s32 func_800BEF6C(void);
extern void func_8009C5FC(s32 *data);
extern s32 func_800BD754(s32 modelId);
extern s32 func_800BD7A4(s32 unused, s32 amount);
extern s32 func_800BD82C(WorldObjList *worldObjList, WorldObjectInstance *slot, s32 modelId, s32 animMode, SVECTOR *rot, VECTOR *trans);
extern void func_800BD918(WorldObjList *dst);
extern s32 func_800BD998(u32 vehicleId);
extern s32 func_800BDA08(void);
extern s32 func_800BDA78(s32 pos, u8 *flags);
extern s32 func_800BDAE4(s32 pos, s32 radius);
extern void func_800BDB5C(u8 *input, s32 flag, s32 mode);
extern void func_800BDBE0(u8 *target, s32 unitCount);
extern void func_800BDC94(WorldObjectInstance *input);
extern void func_800BDDC4(WorldObjectInstance *input, s32 unused);
extern s32 func_800BDEF4(WorldObjectInstance *arg0, s32 arg1, s32 arg2);
extern void func_800BE040(void);
extern s32 func_800BE158(s32 idx);
extern void func_800BE1A8(WorldObjectInstance *input, s32 marker, s32 threshold);
extern void func_800BE284(WorldObjectInstance *arg0);
extern void func_800BE3D0(WorldObjectInstance *arg0, WorldObjectInstance *arg1);
extern void func_800BE4D8(VECTOR *a, VECTOR *b, s16 t, VECTOR *out);
extern s32 func_800BE5F8(Record *rec);
extern void func_800BE69C(ActorRecord *group);
extern s32 func_800BE720(ActorRecord *arg0);
extern s32 func_800BE7FC(WorldObjList *objList, u8 *section);
extern void func_800BE8B0(WorldObjList *objList, VECTOR *transform, SVECTOR *output);
extern s32 func_800BE958(void);
extern s32 func_800BEAF4(s32 val);
extern void func_800BE9F8(s32 arg);
extern s32 func_800BEB84(s32 idx);
extern void func_800BEC60(WorldObjList *objList);
extern s32 func_800BED90(s32 *outIndex, s32 *outCount);
extern void func_800BEECC(void);
extern s32 func_800BEED4(void);
extern void func_800BF20C(WorldBlockPolygon *p, s32 kind, s32 arg);
extern void func_800BF2E8(WorldBlock *p, s32 *ot, WorldPrimBank *pools);

#endif /* WORLD_WE_OBJECT10_H */
