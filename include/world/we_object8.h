#ifndef WORLD_WE_OBJECT8_H
#define WORLD_WE_OBJECT8_H

#include "common.h"
#include "world.h"

extern u8 D_800DCB78[];
extern u8 D_800DCC78[];
extern u8 D_800DCCF8[];

extern s32 func_800B8C70(void);
extern s32  func_800B99A4(u16 *p);   /**< Picks a world cell and checks its
                                          terrain glyph; one of the two world
                                          battle triggers. */
extern s32 func_800B9D38(void);

#endif /* WORLD_WE_OBJECT8_H */
