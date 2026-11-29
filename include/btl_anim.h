#ifndef BTL_ANIM_H
#define BTL_ANIM_H

#include "common.h"
#include "psxsdk/libgpu.h"

struct DIRENTRY;

/* Battle display-list render helpers (btl_anim.c). */

/* Public prototypes */
extern void initBattleDisplay(void);
extern void InitUserInterface(u8 *vramBase, s32 vramSize);
extern void renderAndUpdateDisplay(s32 frameCount); /**< Advance and render the battle display list. */
extern s32  renderBattleDisplayList(s32 *colorTag); /**< Walk the ordering table and emit its primitives. */
extern u8  *emitDrawEnvPackets(P_TAG *ot, u8 *pkt); /**< Emit SetDrawArea/SetDrawOffset packets, link into OT. */
extern void *getDisplayListHead(void);              /**< Next free packet in the active display-list buffer. */
extern void copyDisplayRect(RECT *dst); /**< Copy the active draw environment's clip rect to @p dst. */
extern void copyString(u8 *dst, u8 *src);
extern void btlStrcat2(u8 *dst, u8 *src);
extern void btlMemcpyForward(u8 *src, u8 *dst, s32 n);
extern s32 btlStrlen(u8 *str);
extern s32 compareBytes(u8 *a, u8 *b, s32 count);
extern void initCardDataBlock(void);
extern void initCardEventHandlers(void);
extern s32 pollCardReady(s32 id);
extern s32 pollCardStatus(s32 cardId);
extern s32 pollCardEventsDiscard(void);
extern void closeFileDescriptorWrapper(s32 fd);
extern s32 createCardFile(s32 cardId, char *filename, s32 size);
extern s32 openFirstFileRetry(s32 cardId, char *filename, struct DIRENTRY *dirEntry);
extern s32 cardNextFile(struct DIRENTRY *dirEntry);
extern s32 readCardFileSync(s32 cardId, char *filename, void *data, s32 size, s32 offset);
extern s32 writeCardSector(s32 cardId, char *filename, void *data, s32 size, s32 offset);
extern s32 readCardCreate(s32 cardId, char *filename, void *data, s32 size, s32 offset);
extern void markCardBusy(s32 cardId);
extern s32 readCardStatusDiscard(s32 cardId);
extern void copyDisplayCoords(u16 *ofs); /**< Copy the active draw environment's draw offset to @p ofs. */

/* Public data */
extern u8 g_animCurveFadeOut[]; /**< Easing curve: 65 entries that rise exponentially to 64. */
extern u8 g_animCurveFadeIn[]; /**< g_animCurveFadeOut reversed: falls exponentially from 64. */

#endif /* BTL_ANIM_H */
