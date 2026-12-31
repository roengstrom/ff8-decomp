#ifndef RENDER_H
#define RENDER_H

#include "common.h"
#include "battle_anim.h"

s32 findNthSetBit(s32 arg0, s32 arg1);

/* --- render flag bitmask (render.c) --- */

/** @brief Global render-flag bitmask cleared and inspected during transitions. */
extern s32 D_8008513C;

/** @brief Install @p callback as the hook that silences the scene's sound. */
extern void setVsyncCallback(SoundCallback callback);
/** @brief Install @p callback as the hook that brings the scene's sound back. */
extern void setDrawCallback(SoundCallback callback);

s32 func_80035B28(s32 arg0, s32 arg1);
void setRenderFlag(u8 val);
void dispatchDrawCallback(void);
void SetModeBit0(void);
void setModeBit(s32 a0);
void dispatchVsyncCallback(void);

s32 getBitRank(s32, s32);

#endif /* RENDER_H */
