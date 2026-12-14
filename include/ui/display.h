#ifndef UI_DISPLAY_H
#define UI_DISPLAY_H

#include "common.h"
#include "psxsdk/libgpu.h"

/* Public prototypes */
extern void InitUserInterface(u8 *vramBase, s32 vramSize);
extern void renderAndUpdateDisplay(s32 frameCount); /**< Advance and render the battle display list. */
extern s32 renderBattleDisplayList(s32 *colorTag); /**< Walk the ordering table and emit its primitives. */
extern u8 *emitDrawEnvPackets(P_TAG *ot, u8 *pkt); /**< Emit SetDrawArea/SetDrawOffset packets, link into OT. */
extern void *getDisplayListHead(void); /**< Next free packet in the active display-list buffer. */
extern void storeGpuPacket(void *pkt); /**< Commit the packet cursor back to the active display-list buffer. */
extern void copyDisplayRect(RECT *dst); /**< Copy the active draw environment's clip rect to @p dst. */
extern void copyString(u8 *dst, u8 *src);
extern void btlStrcat2(u8 *dst, u8 *src);
extern void btlMemcpyForward(u8 *src, u8 *dst, s32 n);
extern s32 btlStrlen(u8 *str);
extern s32 compareBytes(u8 *a, u8 *b, s32 count);
extern void copyDisplayCoords(u16 *ofs); /**< Copy the active draw environment's draw offset to @p ofs. */

/* Public data */
extern u8 g_animCurveFadeOut[]; /**< Easing curve: 65 entries that rise exponentially to 64. */
extern u8 g_animCurveFadeIn[]; /**< g_animCurveFadeOut reversed: falls exponentially from 64. */

#endif /* UI_DISPLAY_H */
