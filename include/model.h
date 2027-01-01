#ifndef MODEL_H
#define MODEL_H

#include "common.h"
#include "mch.h"
#include "psxsdk/libgpu.h"
#include "psxsdk/libgte.h"

#define RENDER_FLAG_HIDDEN 0x01
#define ENTITY_RENDER_FLAG_2 0x02
#define ENTITY_RENDER_FLAG_4 0x04
#define ENTITY_RENDER_FLAG_8 0x08
#define ENTITY_RENDER_FLAG_10 0x10
#define RENDER_FLAG_EXTRA_BONE_HIDDEN 0x20
#define ENTITY_RENDER_FLAG_40 0x40

typedef struct {
    /* 0x00 */ u8 pad0[0x0C];
    /* 0x0C */ CVECTOR unkC;
    /* 0x10 */ CVECTOR unk10;
    /* 0x14 */ CVECTOR unk14;
} ModelUnk04;

typedef struct {
    /* 0x00 */ u8 pad0[0x10];
    /* 0x10 */ CVECTOR unk10;
    /* 0x14 */ CVECTOR unk14;
    /* 0x18 */ CVECTOR unk18;
    /* 0x1C */ CVECTOR unk1C;
} ModelUnk08;

typedef struct {
    /* 0x00 */ u16 unk0;
    /* 0x02 */ u16 unk2;
    /* 0x04 */ u16 unk4;
    /* 0x06 */ u16 unk6;
    /* 0x08 */ u16 unk8;
    /* 0x0A */ u16 unkA;
    /* 0x0C */ u16 unkC;
    /* 0x0E */ u16 unkE;
    /* 0x10 */ CVECTOR unk10;
    /* 0x14 */ s32 unk14;
} ModelTriangle;

typedef struct {
    /* 0x00 */ u16 unk0;
    /* 0x02 */ u16 unk2;
    /* 0x04 */ u16 unk4;
    /* 0x06 */ u16 unk6;
    /* 0x08 */ u16 unk8;
    /* 0x0A */ u16 unkA;
    /* 0x0C */ u16 unkC;
    /* 0x0E */ u16 unkE;
    /* 0x10 */ u16 unk10;
    /* 0x12 */ u16 unk12;
    /* 0x14 */ CVECTOR unk14;
    /* 0x18 */ s32 unk18;
} ModelQuad;

typedef struct {
    /* 0x00 */ MchBone *boneTemplate;
    /* 0x04 */ ModelUnk04 *unk04;
    /* 0x08 */ ModelUnk08 *unk08;
    /* 0x0C */ ModelTriangle *triangles;
    /* 0x10 */ ModelQuad *quads;
    /* 0x14 */ MchTextureAnimation *textureAnimation;
    /* 0x18 */ SVECTOR *vertices;
    /* 0x1C */ MchDrawGroup *drawGroups;
    /* 0x20 */ MchSkinObject *skinObjects;
    /* 0x24 */ s32 drawGroupCount;
    /* 0x28 */ s32 skinObjectCount;
    /* 0x2C */ s32 boneCount;
    /* 0x30 */ s32 g3Count;
    /* 0x34 */ s32 g4Count;
    /* 0x38 */ s32 triangleCount;
    /* 0x3C */ s32 quadCount;
    /* 0x40 */ SVECTOR *ownAnimations;
    /* 0x44 */ s32 unk44;
    /* 0x48 */ u8 pad48[0x04];
    /* 0x4C */ u32 signature;
    /* 0x50 */ u16 field50;
    /* 0x52 */ u16 animationCount;
    /* 0x54 */ u16 *animationTable;
    /* 0x58 */ SVECTOR *animations;
    /* 0x5C */ u8 headBone;
    /* 0x5D */ u8 bodyBone;
    /* 0x5E */ u8 extraBone;
    /* 0x5F */ u8 flags;
} Model;

/** Represents an instance of a MCH file. */
typedef struct {
    /* 0x00 */ Model *model;
    /* 0x04 */ MchBone *bones;
    /* 0x08 */ SVECTOR *animationStart;
    /* 0x0C */ u16 animationLength;
    /* 0x0E */ u16 posesPerFrame;
    /* 0x10 */ SVECTOR unk10;
    /* 0x18 */ SVECTOR unk18;
    /* 0x20 */ VECTOR unk20;
    /* 0x30 */ MATRIX unk30;
    /* 0x50 */ u16 unk50;
    /* 0x52 */ u16 animationPhase;
    /* 0x54 */ POLY_G3 *prims;
    /* 0x58 */ POLY_G3 *primBuffers[2];
    /* 0x60 */ u8 renderFlags;
    /* 0x61 */ u8 unk61;
    /* 0x62 */ u16 heightOffset;
    /* 0x64 */ u16 animationCount;
    /* 0x66 */ u8 frameTimer;
    /* 0x67 */ u8 frameIdx;
    /* 0x68 */ u16 *animationTable;
    /* 0x6C */ CVECTOR *animations;
    /* 0x70 */ u8 headBone;
    /* 0x71 */ u8 bodyBone;
    /* 0x72 */ u8 animFlags;
    /* 0x73 */ u8 extraBone;
    /* 0x74 */ u8 timerReload;
    /* 0x75 */ u8 pad75[0x03];
    /* 0x78 */ SVECTOR *cachedAnimationStart;
    /* 0x7C */ u16 cachedPhase;
    /* 0x7E */ u16 animationIndex;
    /* 0x80 */ u16 *primOrderIndices;
    /* 0x84 */ u16 field84;
    /* 0x86 */ u16 field86;
    /* 0x88 */ s16 field88;
    /* 0x8A */ u8 pad8A[0x02];
    /* 0x8C */ u16 field8C;
    /* 0x8E */ u16 field8E;
    /* 0x90 */ s16 field90;
    /* 0x92 */ u8 pad92[0x02];
    /* 0x94 */ SVECTOR *unk94;
    /* 0x98 */ s32 subBuffer;
} ModelInstance;

#define NO_MODEL (Model *)-1
#define NO_ANIMATION_START (SVECTOR *)-1

#endif /* MODEL_H */
