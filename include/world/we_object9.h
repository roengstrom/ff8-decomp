#ifndef WORLD_WE_OBJECT9_H
#define WORLD_WE_OBJECT9_H

#include "common.h"
#include "game.h"
#include "world.h"
#include "psxsdk/libgte.h"

/* Particle source: position + velocity (with 4-byte gap between). Stride 0x28.
   func_800AC0A0 takes these two as VECTOR/SVECTOR; the spawner reads .vy of
   each as the heading and .vz of the velocity as the height. */
typedef struct {
    VECTOR  pos;
    u32     pad10;
    SVECTOR vel;
} ParticleSource;

typedef struct {
    s32 a;
    s32 b;
} U64;

/**
 * @brief Second relocatable offset-table pointing at template strings.
 *
 * Same layout as @c StringTable but used by @c func_800BCA74 for template
 * format strings containing @c 0x0A marker bytes.
 */
typedef struct {
    s32 offsets[1];
} TemplateTable;

typedef struct { s32 x, y, z; } Vec3;

/** Lookup table entry: matches an (id, param) pair. */
typedef struct {
    s16 id;
    u8 param;
    u8 pad3;
} LookupEntry;

/** Range into the lookup-entry pool (offsets from blob base). */
typedef struct {
    s32 start_off;
    s32 end_off;
} SubRange;

/** Scatter table: 5-bit scatter key -> up to 4 sub-range indices. */
typedef struct {
    s8 ranges[4];
} ScatterEntry;

/** Lookup blob at @c D_800C96F8: range directory, entry-pool offset, then pool. */
typedef struct {
    SubRange ranges[5];       /* 0x00: table ranges, indexed by scatter entry */
    s32      entry_base_off;  /* 0x28: offset from blob base to first pool entry */
} LookupBlob;

typedef struct {
    SVECTOR unk00[7];
    s32 unk38[5];
} ST_FUNC_800BA870; /* 0x4C bytes */

/* File-private byte-array view of the game-state block (unsized to force
 * self-expanded global addressing for matching codegen). */

extern s32             D_800C96CC;
extern TemplateTable  *D_800C9FE8;
extern ScatterEntry    D_800C5D70[];     /* scatter table, 32 entries */
extern LookupBlob     *D_800C96F8;       /* pointer to lookup blob */
extern VECTOR          D_800DD680;
extern SVECTOR D_800DD690;
extern s32             D_800DD698;
extern s32             D_800DD69C;
extern s32             D_800C971C;

extern s32 func_800BA870(ST_FUNC_800BA870 *arg0);
extern void func_800BAC84(u8 *p);
extern s32 func_800BC218(s32 modelId, VECTOR *, SVECTOR *);
extern void func_800BC44C(void);
extern s32 func_800BC46C(u16 *out);
extern s32 func_800BC5E0(s32 modelId);
extern s32 func_800BC688(s32 key, s32 start);
extern u8 *func_800BC6E8(u8 *dst, s32 idx);
extern u8 *func_800BC744(u8 *dst, s32 idx);
extern u8 *func_800BC7D0(u8 *dst, s32 idx);
extern void func_800BC8B8(u8 *buf, s32 magicId);
extern void func_800BCA54(u8 *buf, s32 id);
extern u8 *func_800BCA74(u8 *dst, s32 idx, u8 *p1, u8 *p2, u8 *p3, u8 *p4);
extern u8 *func_800BCC70(u8 *dst, s32 idx, u8 *p1, u8 *p2, u8 *p3, u8 *p4);
extern void func_800BCF30(s32 angle, Vec3 *out);
extern s32 func_800BCF84(s32 id, s32 param);
extern s32 func_800BD040(s32 unused);
extern s32 func_800BD058(s32 amount);
extern s32 func_800BD09C(SlotEntry *slot, s32 vehicleId, WorldBlockPolygon *poly, s32 worldAngle);
extern void func_800BD180(void);
extern void func_800BD540(WorldObjList *e);
extern void func_800BFFEC(void);
extern void func_800C2C00(s32 a, s32 b, s32 c, s32 d, s32 e, U64 *f, s32 g, U64 *h);
extern u8 *func_800BC8D8(u8 *buf, s32 magicId);
extern u8 *func_800BC974(u8 *buf, s32 id);
extern u8 *func_800BCE74(u8 *buf, s32 statId);

extern void func_800BB150(Slot *slot);
extern void func_800BB4E8(void);

extern void func_800BC51C(VECTOR *src, VECTOR *dst);

extern void func_800BC544(VECTOR *src, VECTOR *dst);
extern s32 func_800BD09C(SlotEntry *slot, s32 arg1, WorldBlockPolygon *poly, s32 worldAngle);
extern void func_800BD22C(VECTOR *src, SVECTOR *rot, s32 vehicleId, s32 cmd2);
extern s32 func_800BD640(u8 kind, ActorRecord *t);

#endif /* WORLD_WE_OBJECT9_H */
