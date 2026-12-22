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
extern LookupTarget  *D_800DDB00[];
extern u8            *D_800C9E34;

extern void func_800BAC84(u8 *p);
extern s32  func_800BA870(u8 *p);
extern void func_800BE578(SVECTOR *dir, SVECTOR *out);
extern s32 func_800BEF6C(void);
extern void func_8009C5FC(s32 *data);
extern s32 func_800BD82C(WorldObjList *worldObjList, SlotEntry *slot, s32 marker, s32 flag, SVECTOR *rot, VECTOR *trans);

extern s32 func_800BDEF4(SlotEntry *arg0, s32 arg1, s32 arg2);
extern void func_800BE284(SlotEntry *arg0);
extern void func_800BE3D0(SlotEntry *arg0, SlotEntry *arg1);
extern s32 func_800BE720(ActorRecord *arg0);
extern s32 func_800BEAF4(s32 val);
extern void func_800BEC60(u8 *flags);
extern s32 func_800BED90(s32 *outIndex, s32 *outCount);
extern void func_800BF20C(WorldBlockPolygon *p, s32 kind, s32 arg);
extern void func_800BF2E8(WorldBlock *p, s32 *ot, WorldPrimBank *pools);

#endif /* WORLD_WE_OBJECT10_H */
