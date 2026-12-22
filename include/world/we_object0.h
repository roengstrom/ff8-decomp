#ifndef WORLD_WE_OBJECT0_H
#define WORLD_WE_OBJECT0_H

#include "common.h"

/** Map display mode held in @c D_800C4D28. Mutually exclusive modes,
 *  not flags: the loop dispatches on the exact value. */
typedef enum {
    MAP_DISPLAY_OFF         = 0, // No map at all
    MAP_DISPLAY_GLOBE       = 1, // Globe in the bottom right corner
    MAP_DISPLAY_TRANSPARENT = 2, // Transparent square map in bottom right corner
    MAP_DISPLAY_FULL        = 3  // Full screen map with hand pointer and locations etc.
} MapDisplayMode;

typedef struct {
    u16 unk0;
    u16 unk2;
} ST_D_800D2270;

extern s32 D_800C4D28;   /**< Map display mode; see MAP_DISPLAY_*. */
extern s32 *D_800C973C;
extern u8 D_800C9762;
extern u8 *D_800C9768;
extern u8 *D_800C9E74;
extern u8 *D_800C9E78;
extern s32 D_800C9E7C;
extern s32 *D_800C9FEC;
extern s32 *D_800D2230;
extern s32 *D_800D2268;
extern ST_D_800D2270 *D_800D2270;
extern s32 *D_800D245C;

extern s32 WorldMain(void);

#endif /* WORLD_WE_OBJECT0_H */
