#ifndef WORLD_WE_OBJECT11_H
#define WORLD_WE_OBJECT11_H

#include "common.h"
#include "world.h"
#include "world/we_object3.h"

typedef union {
    /** 0x00 */ SVECTOR *unk00_0;
    /** 0x00 */ CVECTOR *unk00_1;
    /** 0x00 */ s32 unk00_2;
} __attribute__((transparent_union)) func_800C239C_arg2;

extern void func_800BF80C(WorldBlock *p, s32 *ot, WorldPrimBank *pools);
extern void func_800BFBFC(s32 kind);
extern void func_800BFCC0(s32 *, MATRIX *);
extern void func_800C0084(s32, SVECTOR *, s32);
extern void func_800C0154(s32, SVECTOR *, s32);
extern void func_800C239C(s32, s32, func_800C239C_arg2, s32 unused);
extern void func_800C2B04(s32, s32, s32, s32);

#endif /* WORLD_WE_OBJECT11_H */
