#ifndef WORLD_WE_OBJECT2_H
#define WORLD_WE_OBJECT2_H

#include "common.h"
#include "world.h"
#include "psxsdk/libgte.h"
#include "psxsdk/libetc.h"
#include "world/we_object1.h"

/**
 * @brief 16-byte world-map view/projection buffer (setupWorldMapView fills two).
 *
 * @note Field roles are partly inferred. @c worldPosToCell projects a VECTOR
 *       into @c [0x0..0x4] of one buffer; @c func_8009FF70 writes a per-map
 *       halfword triple into @c [0x0..0x4] of the other. @c setupWorldMapView
 *       reads @c [0x2] as the scroll input, stores a per-map scroll offset at
 *       @c [0x8], and clears the flag at @c [0xC]. Exact semantics uncertain.
 */
typedef struct {
    /* 0x00 */ s16 unk00;
    /* 0x02 */ s16 unk02;   /**< Read from arg1 as func_800A0000's scroll input. */
    /* 0x04 */ s16 unk04;
    /* 0x06 */ s16 unk06;
    /* 0x08 */ s16 scroll;  /**< Per-map scroll offset (func_800A0000) / 0. */
    /* 0x0A */ s16 unk0A;
    /* 0x0C */ s16 flag;    /**< Cleared to 0. */
    /* 0x0E */ s16 unk0E;
} WorldView;               /* 0x10 */

#define ABS_DIFF(a, b) ((a - b) > (0) ? (a - b) : (b - a))

extern s32             D_800C9E68;
extern s32             D_800C9E70;
extern s32             D_800C97EC;
extern s32             D_800C97F0;
extern u16             D_800C8CEA;
extern BattleSceneCtx *D_800D244C;
extern KeyBuffer      *D_800C9880;
extern u32            *D_800C9728;        /* script offset-table blob (u32 offsets + byte records) */
extern DISPENV         D_80082C18;        /* active display environment */
extern u16             D_800C5354[3];
extern u16             D_800C535C[3];
extern u16             D_800C5364[3];
extern s16             D_800C534C;
extern s16             D_800C5344;
extern u16             D_800C5346;        /* per-map yaw target (func_8009F6EC bit 0x8). */
extern s32             D_800C9730;        /* GTE projection-plane distance (SetGeomScreen arg). */
extern s32             D_800D2448;        /* world-ready gate flag (func_8009F6EC bit 0x10). */

extern void func_80099EDC(s32 idx);
extern void func_8009D214(s16 x, s16 y, s16 count, DVECTOR *coords);
extern u8 collectActiveKeyEntries(DVECTOR *out);
extern void func_8009D630(void);
extern void func_8009D688(s16 x, s16 y, DVECTOR *coords);
extern void func_8009D760(DVECTOR *s);
extern s32 func_8009D864(s32 idx);
extern Entry12 *func_8009DA54(u8 key);
extern s32  func_800BD380(s16 *outLow, s16 *outHigh);
extern s32  func_800BD2A0(s16 *outLow, s16 *outHigh);
extern s32  func_800BD460(s16 *outLow, s16 *outHigh);
extern s32  func_800A017C(SVECTOR *v);

/* Shared world helper: copies @p pos's low-16-bit angle triple into @p out and
 * returns a 128x96 grid-cell index derived from its X/Z world coords. */
/* Reports whether a script is active and writes its current key to @p output. */
extern s32  func_800BEDF0(u8 *output);

/* Helpers used by setupWorldRender (world-map sound/display setup). */
extern void func_800C3DB0(void (*cb)(void));
extern void sndEnableReverb(u32 a);
extern void sndDisableReverb(u32 a);
/* Defined in we_object2.c — shortest signed angular difference (0x1000 == 360°). */
extern s32  getAngleDelta(s32 a, s32 b);

extern void func_8009CDC4(s32 a, s8 b);
extern s32 getScrollState(s8 cmd, s32 *outBankSel, s32 *outReady, s32 *outLimit, s32 *outTable, s32 *outSpan);
extern s32 pickAudioTransition(s32 mapId, s32 cmd);
extern void func_8009DB88(ST_D_800C9758 *p);
extern void func_8009E5C8(VECTOR *camPosition, ST_D_800C9758 *arg1, SVECTOR *camScratch, WorldXform *worldXform);

extern void func_8009D814(void);
extern void func_8009D8A8(s32 a0);

#endif /* WORLD_WE_OBJECT2_H */
