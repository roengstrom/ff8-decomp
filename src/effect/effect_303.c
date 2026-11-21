#include "common.h"
typedef struct { s16 m[3][3]; s32 t[3]; } RotMatDecomp;
extern s32 rsin(s32);
extern s32 rcos(s32);


void *func_801A61D8();                                 /* extern */

void func_801A0000(void) {
    func_801A61D8();
}

#include "effect.h"
#include "psxsdk/libgpu.h"
#include "psxsdk/inline_c.h"
extern void func_800B2A00(void *, void *, s32, s32);
extern void *func_800B2A84(void *, s32);
extern void func_801A1EB4(s32 *, s32, s32);
extern u8 D_801A906C[];
extern u8 *D_801A91F0;
extern BattleEffectSlot *D_801A91F4;
extern BattleEffectSlot *D_801A91F8;
extern u8 D_801A91FC[];
extern u8 D_801A924C[];
extern void *D_801A92A0;
extern u8 D_801A92A8[];
extern void func_801A5F90(void);

void *func_801A61D8();                                 /* extern */

extern void func_800B2A00(void *, void *, s32, s32);
extern void *func_800B2A84(void *, s32);
extern void func_801A1EB4(s32 *, s32, s32);
extern u8 D_801A906C[];
extern u8 *D_801A91F0;
extern BattleEffectSlot *D_801A91F4;
extern BattleEffectSlot *D_801A91F8;
extern u8 D_801A91FC[];
extern u8 D_801A924C[];
extern void *D_801A92A0;
extern u8 D_801A92A8[];
extern void func_801A5F90(void);
#define EFFECT_EMIT_SEMITRANS 0x1
#define EFFECT_EMIT_OPAQUE 0x4
#define EFFECT_EMIT_TWO_SIDED 0x10
#define EFFECT_EMIT_DEPTH_CUE 0x40
#define EFFECT_CLIP_X0 0x1
#define EFFECT_CLIP_X1 0x2
#define EFFECT_CLIP_X2 0x4
#define EFFECT_CLIP_TRI_X (EFFECT_CLIP_X0 | EFFECT_CLIP_X1 | EFFECT_CLIP_X2)
#define EFFECT_CLIP_Y0 0x10
#define EFFECT_CLIP_Y1 0x20
#define EFFECT_CLIP_Y2 0x40
#define EFFECT_CLIP_TRI_Y (EFFECT_CLIP_Y0 | EFFECT_CLIP_Y1 | EFFECT_CLIP_Y2)
#define EFFECT_EMIT_CLIP_X 0x141
#define EFFECT_EMIT_CLIP_Y 0xD9
#define EFFECT_GTE_OUT_OF_RANGE ((1 << 18) | (1 << 17))

void *func_801A61D8();                                 /* extern */
/** @brief One flat quad: six words including the OT tag. */
typedef struct {
    /* 0x00 */ u32 tag;
    /* 0x04 */ u32 rgb;
    /* 0x08 */ u16 x0;
    /* 0x0A */ u16 y0;
    /* 0x0C */ u16 x1;
    /* 0x0E */ u16 y1;
    /* 0x10 */ u16 x2;
    /* 0x12 */ u16 y2;
} EffectTri; /* 0x14 */

/** @brief One UV pair and its page/CLUT id in the same word. */
typedef union {
    u32 word;
    struct {
        u16 uv;
        u16 id;
    } h;
} TexTriUV; /* 0x4 */

/** @brief The textured triangle an emitter writes. */
typedef struct {
    /* 0x00 */ s32 *stream;
    /* 0x04 */ u32 *verts;
    /* 0x08 */ u8 r;
    /* 0x09 */ u8 g;
    /* 0x0A */ u8 b;
    /* 0x0B */ u8 pad00B[0xC - 0xB];
    /* 0x0C */ s32 depth;
    /* 0x10 */ u16 tpage;
    /* 0x12 */ u8 pad012[0x14 - 0x12];
    /* 0x14 */ u16 clut;
    /* 0x16 */ u8 pad016[0x18 - 0x16];
    /* 0x18 */ s32 unk018;
    /* 0x1C */ u32 flags;
    /* 0x20 */ s32 *cursor;
    /* 0x24 */ s32 nclip;
    /* 0x28 */ u8 pad028[0x2C - 0x28];
    /* 0x2C */ s32 otz;
    /* 0x30 */ u32 gteFlag;
    /* 0x34 */ u8 pad034[0x58 - 0x34];
} EffectPrimBuild; /* 0x58 */

extern void func_800B2A00(void *, void *, s32, s32);
extern void *func_800B2A84(void *, s32);
extern void func_801A1EB4(s32 *, s32, s32);
extern u8 D_801A906C[];
extern u8 *D_801A91F0;
extern BattleEffectSlot *D_801A91F4;
extern BattleEffectSlot *D_801A91F8;
extern u8 D_801A91FC[];
extern u8 D_801A924C[];
extern void *D_801A92A0;
extern u8 D_801A92A8[];
extern void func_801A5F90(void);
typedef struct {
    /* 0x00 */ u32 colour;
    /* 0x04 */ u16 idx0;
    /* 0x06 */ u16 idx1;
    /* 0x08 */ u16 idx2;
    /* 0x0A */ u8 pad00A[0xC - 0xA];
} EffectEmitTri; /* 0xC */

void *func_801A61D8();                                 /* extern */

extern void func_800B2A00(void *, void *, s32, s32);
extern void *func_800B2A84(void *, s32);
extern void func_801A1EB4(s32 *, s32, s32);
extern u8 D_801A906C[];
extern u8 *D_801A91F0;
extern BattleEffectSlot *D_801A91F4;
extern BattleEffectSlot *D_801A91F8;
extern u8 D_801A91FC[];
extern u8 D_801A924C[];
extern void *D_801A92A0;
extern u8 D_801A92A8[];
extern void func_801A5F90(void);
#define EFFECT_EMIT_SEMITRANS 0x1
#define EFFECT_EMIT_OPAQUE 0x4
#define EFFECT_EMIT_TWO_SIDED 0x10
#define EFFECT_EMIT_DEPTH_CUE 0x40
#define EFFECT_CLIP_X0 0x1
#define EFFECT_CLIP_X1 0x2
#define EFFECT_CLIP_X2 0x4
#define EFFECT_CLIP_TRI_X (EFFECT_CLIP_X0 | EFFECT_CLIP_X1 | EFFECT_CLIP_X2)
#define EFFECT_CLIP_Y0 0x10
#define EFFECT_CLIP_Y1 0x20
#define EFFECT_CLIP_Y2 0x40
#define EFFECT_CLIP_TRI_Y (EFFECT_CLIP_Y0 | EFFECT_CLIP_Y1 | EFFECT_CLIP_Y2)
#define EFFECT_EMIT_CLIP_X 0x141
#define EFFECT_EMIT_CLIP_Y 0xD9
#define EFFECT_GTE_OUT_OF_RANGE ((1 << 18) | (1 << 17))

void *func_801A61D8();                                 /* extern */
/** @brief One flat quad: six words including the OT tag. */
/** @brief One UV pair and its page/CLUT id in the same word. */
typedef union {
    u32 word;
    struct {
        u16 uv;
        u16 id;
    } h;
} TexTriUV; /* 0x4 */

/** @brief The textured triangle an emitter writes. */
typedef struct {
    /* 0x00 */ u32 tag;
    /* 0x04 */ u32 rgb;
    /* 0x08 */ u16 x0;
    /* 0x0A */ u16 y0;
    /* 0x0C */ u16 x1;
    /* 0x0E */ u16 y1;
    /* 0x10 */ u16 x2;
    /* 0x12 */ u16 y2;
} EffectTri; /* 0x14 */

/** @brief One UV pair and its page/CLUT id in the same word. */
typedef union {
    u32 word;
    struct {
        u16 uv;
        u16 id;
    } h;
} TexTriUV; /* 0x4 */

/** @brief The textured triangle an emitter writes. */
/** @brief A prim's UV pair and the id that shares its word. */
typedef union {
    u32 word;
    struct {
        u16 uv;
        u16 id;
    } h;
} EffectPrimUV; /* 0x4 */

/** @brief The textured quad an emitter writes; eleven words including its tag. */
typedef struct {
    /* 0x00 */ s32 *stream;
    /* 0x04 */ u32 *verts;
    /* 0x08 */ u8 r;
    /* 0x09 */ u8 g;
    /* 0x0A */ u8 b;
    /* 0x0B */ u8 pad00B[0xC - 0xB];
    /* 0x0C */ s32 depth;
    /* 0x10 */ u16 tpage;
    /* 0x12 */ u8 pad012[0x14 - 0x12];
    /* 0x14 */ u16 clut;
    /* 0x16 */ u8 pad016[0x18 - 0x16];
    /* 0x18 */ s32 unk018;
    /* 0x1C */ u32 flags;
    /* 0x20 */ s32 *cursor;
    /* 0x24 */ s32 nclip;
    /* 0x28 */ u8 pad028[0x2C - 0x28];
    /* 0x2C */ s32 otz;
    /* 0x30 */ u32 gteFlag;
    /* 0x34 */ u8 pad034[0x58 - 0x34];
} EffectPrimBuild; /* 0x58 */

extern void func_800B2A00(void *, void *, s32, s32);
extern void *func_800B2A84(void *, s32);
extern void func_801A1EB4(s32 *, s32, s32);
extern u8 D_801A906C[];
extern u8 *D_801A91F0;
extern BattleEffectSlot *D_801A91F4;
extern BattleEffectSlot *D_801A91F8;
extern u8 D_801A91FC[];
extern u8 D_801A924C[];
extern void *D_801A92A0;
extern u8 D_801A92A8[];
extern void func_801A5F90(void);
typedef struct {
    /* 0x00 */ u32 colour;
    /* 0x04 */ u16 idx0;
    /* 0x06 */ u16 idx1;
    /* 0x08 */ u16 idx2;
    /* 0x0A */ u8 pad00A[0xC - 0xA];
} EffectEmitTri; /* 0xC */

void *func_801A61D8();                                 /* extern */

extern void func_800B2A00(void *, void *, s32, s32);
extern void *func_800B2A84(void *, s32);
extern void func_801A1EB4(s32 *, s32, s32);
extern u8 D_801A906C[];
extern u8 *D_801A91F0;
extern BattleEffectSlot *D_801A91F4;
extern BattleEffectSlot *D_801A91F8;
extern u8 D_801A91FC[];
extern u8 D_801A924C[];
extern void *D_801A92A0;
extern u8 D_801A92A8[];
extern void func_801A5F90(void);
#define EFFECT_EMIT_SEMITRANS 0x1
#define EFFECT_EMIT_OPAQUE 0x4
#define EFFECT_EMIT_TWO_SIDED 0x10
#define EFFECT_EMIT_DEPTH_CUE 0x40
#define EFFECT_CLIP_X0 0x1
#define EFFECT_CLIP_X1 0x2
#define EFFECT_CLIP_X2 0x4
#define EFFECT_CLIP_TRI_X (EFFECT_CLIP_X0 | EFFECT_CLIP_X1 | EFFECT_CLIP_X2)
#define EFFECT_CLIP_Y0 0x10
#define EFFECT_CLIP_Y1 0x20
#define EFFECT_CLIP_Y2 0x40
#define EFFECT_CLIP_TRI_Y (EFFECT_CLIP_Y0 | EFFECT_CLIP_Y1 | EFFECT_CLIP_Y2)
#define EFFECT_EMIT_CLIP_X 0x141
#define EFFECT_EMIT_CLIP_Y 0xD9
#define EFFECT_GTE_OUT_OF_RANGE ((1 << 18) | (1 << 17))

void *func_801A61D8();                                 /* extern */
/** @brief One flat quad: six words including the OT tag. */
/** @brief One UV pair and its page/CLUT id in the same word. */
typedef union {
    u32 word;
    struct {
        u16 uv;
        u16 id;
    } h;
} TexTriUV; /* 0x4 */

/** @brief The textured triangle an emitter writes. */
typedef struct {
    /* 0x00 */ u32 tag;
    /* 0x04 */ u32 rgb;
    /* 0x08 */ u16 x0;
    /* 0x0A */ u16 y0;
    /* 0x0C */ u16 x1;
    /* 0x0E */ u16 y1;
    /* 0x10 */ u16 x2;
    /* 0x12 */ u16 y2;
} EffectTri; /* 0x14 */

/** @brief One UV pair and its page/CLUT id in the same word. */
typedef union {
    u32 word;
    struct {
        u16 uv;
        u16 id;
    } h;
} TexTriUV; /* 0x4 */

/** @brief The textured triangle an emitter writes. */
/** @brief A prim's UV pair and the id that shares its word. */
typedef union {
    u32 word;
    struct {
        u16 uv;
        u16 id;
    } h;
} EffectPrimUV; /* 0x4 */

/** @brief The textured quad an emitter writes; eleven words including its tag. */
typedef struct {
    /* 0x00 */ s32 *stream;
    /* 0x04 */ u32 *verts;
    /* 0x08 */ u8 r;
    /* 0x09 */ u8 g;
    /* 0x0A */ u8 b;
    /* 0x0B */ u8 pad00B[0xC - 0xB];
    /* 0x0C */ s32 depth;
    /* 0x10 */ u16 tpage;
    /* 0x12 */ u8 pad012[0x14 - 0x12];
    /* 0x14 */ u16 clut;
    /* 0x16 */ u8 pad016[0x18 - 0x16];
    /* 0x18 */ s32 unk018;
    /* 0x1C */ u32 flags;
    /* 0x20 */ s32 *cursor;
    /* 0x24 */ s32 nclip;
    /* 0x28 */ u8 pad028[0x2C - 0x28];
    /* 0x2C */ s32 otz;
    /* 0x30 */ u32 gteFlag;
    /* 0x34 */ u8 pad034[0x58 - 0x34];
} EffectPrimBuild; /* 0x58 */

extern void func_800B2A00(void *, void *, s32, s32);
extern void *func_800B2A84(void *, s32);
extern void func_801A1EB4(s32 *, s32, s32);
extern u8 D_801A906C[];
extern u8 *D_801A91F0;
extern BattleEffectSlot *D_801A91F4;
extern BattleEffectSlot *D_801A91F8;
extern u8 D_801A91FC[];
extern u8 D_801A924C[];
extern void *D_801A92A0;
extern u8 D_801A92A8[];
extern void func_801A5F90(void);
typedef struct {
    /* 0x00 */ u32 colour;
    /* 0x04 */ u16 idx0;
    /* 0x06 */ u16 idx1;
    /* 0x08 */ u16 idx2;
    /* 0x0A */ u8 pad00A[0xC - 0xA];
} EffectEmitTri; /* 0xC */

void *func_801A61D8();                                 /* extern */

extern void func_800B2A00(void *, void *, s32, s32);
extern void *func_800B2A84(void *, s32);
extern void func_801A1EB4(s32 *, s32, s32);
extern u8 D_801A906C[];
extern u8 *D_801A91F0;
extern BattleEffectSlot *D_801A91F4;
extern BattleEffectSlot *D_801A91F8;
extern u8 D_801A91FC[];
extern u8 D_801A924C[];
extern void *D_801A92A0;
extern u8 D_801A92A8[];
extern void func_801A5F90(void);
#define EFFECT_EMIT_SEMITRANS 0x1
#define EFFECT_EMIT_OPAQUE 0x4
#define EFFECT_EMIT_TWO_SIDED 0x10
#define EFFECT_EMIT_DEPTH_CUE 0x40
#define EFFECT_CLIP_X0 0x1
#define EFFECT_CLIP_X1 0x2
#define EFFECT_CLIP_X2 0x4
#define EFFECT_CLIP_TRI_X (EFFECT_CLIP_X0 | EFFECT_CLIP_X1 | EFFECT_CLIP_X2)
#define EFFECT_CLIP_Y0 0x10
#define EFFECT_CLIP_Y1 0x20
#define EFFECT_CLIP_Y2 0x40
#define EFFECT_CLIP_TRI_Y (EFFECT_CLIP_Y0 | EFFECT_CLIP_Y1 | EFFECT_CLIP_Y2)
#define EFFECT_EMIT_CLIP_X 0x141
#define EFFECT_EMIT_CLIP_Y 0xD9
#define EFFECT_GTE_OUT_OF_RANGE ((1 << 18) | (1 << 17))

void *func_801A61D8();                                 /* extern */
/** @brief One flat quad: six words including the OT tag. */
/** @brief One UV pair and its page/CLUT id in the same word. */
typedef union {
    u32 word;
    struct {
        u16 uv;
        u16 id;
    } h;
} TexTriUV; /* 0x4 */

/** @brief The textured triangle an emitter writes. */
typedef struct {
    /* 0x00 */ u32 tag;
    /* 0x04 */ u32 rgb;
    /* 0x08 */ u16 x0;
    /* 0x0A */ u16 y0;
    /* 0x0C */ u16 x1;
    /* 0x0E */ u16 y1;
    /* 0x10 */ u16 x2;
    /* 0x12 */ u16 y2;
} EffectTri; /* 0x14 */

/** @brief One UV pair and its page/CLUT id in the same word. */
typedef union {
    u32 word;
    struct {
        u16 uv;
        u16 id;
    } h;
} TexTriUV; /* 0x4 */

/** @brief The textured triangle an emitter writes. */
/** @brief A prim's UV pair and the id that shares its word. */
typedef union {
    u32 word;
    struct {
        u16 uv;
        u16 id;
    } h;
} EffectPrimUV; /* 0x4 */

/** @brief The textured quad an emitter writes; eleven words including its tag. */
typedef struct {
    /* 0x00 */ s32 *stream;
    /* 0x04 */ u32 *verts;
    /* 0x08 */ u8 r;
    /* 0x09 */ u8 g;
    /* 0x0A */ u8 b;
    /* 0x0B */ u8 pad00B[0xC - 0xB];
    /* 0x0C */ s32 depth;
    /* 0x10 */ u16 tpage;
    /* 0x12 */ u8 pad012[0x14 - 0x12];
    /* 0x14 */ u16 clut;
    /* 0x16 */ u8 pad016[0x18 - 0x16];
    /* 0x18 */ s32 unk018;
    /* 0x1C */ u32 flags;
    /* 0x20 */ s32 *cursor;
    /* 0x24 */ s32 nclip;
    /* 0x28 */ u8 pad028[0x2C - 0x28];
    /* 0x2C */ s32 otz;
    /* 0x30 */ u32 gteFlag;
    /* 0x34 */ u8 pad034[0x58 - 0x34];
} EffectPrimBuild; /* 0x58 */

extern void func_800B2A00(void *, void *, s32, s32);
extern void *func_800B2A84(void *, s32);
extern void func_801A1EB4(s32 *, s32, s32);
extern u8 D_801A906C[];
extern u8 *D_801A91F0;
extern BattleEffectSlot *D_801A91F4;
extern BattleEffectSlot *D_801A91F8;
extern u8 D_801A91FC[];
extern u8 D_801A924C[];
extern void *D_801A92A0;
extern u8 D_801A92A8[];
extern void func_801A5F90(void);
typedef struct {
    /* 0x00 */ u32 colour;
    /* 0x04 */ u16 idx0;
    /* 0x06 */ u16 idx1;
    /* 0x08 */ u16 idx2;
    /* 0x0A */ u8 pad00A[0xC - 0xA];
} EffectEmitTri; /* 0xC */

void *func_801A61D8();                                 /* extern */

extern void func_800B2A00(void *, void *, s32, s32);
extern void *func_800B2A84(void *, s32);
extern void func_801A1EB4(s32 *, s32, s32);
extern u8 D_801A906C[];
extern u8 *D_801A91F0;
extern BattleEffectSlot *D_801A91F4;
extern BattleEffectSlot *D_801A91F8;
extern u8 D_801A91FC[];
extern u8 D_801A924C[];
extern void *D_801A92A0;
extern u8 D_801A92A8[];
extern void func_801A5F90(void);
#define EFFECT_EMIT_SEMITRANS 0x1
#define EFFECT_EMIT_OPAQUE 0x4
#define EFFECT_EMIT_TWO_SIDED 0x10
#define EFFECT_EMIT_DEPTH_CUE 0x40
#define EFFECT_CLIP_X0 0x1
#define EFFECT_CLIP_X1 0x2
#define EFFECT_CLIP_X2 0x4
#define EFFECT_CLIP_TRI_X (EFFECT_CLIP_X0 | EFFECT_CLIP_X1 | EFFECT_CLIP_X2)
#define EFFECT_CLIP_Y0 0x10
#define EFFECT_CLIP_Y1 0x20
#define EFFECT_CLIP_Y2 0x40
#define EFFECT_CLIP_TRI_Y (EFFECT_CLIP_Y0 | EFFECT_CLIP_Y1 | EFFECT_CLIP_Y2)
#define EFFECT_EMIT_CLIP_X 0x141
#define EFFECT_EMIT_CLIP_Y 0xD9
#define EFFECT_GTE_OUT_OF_RANGE ((1 << 18) | (1 << 17))

void *func_801A61D8();                                 /* extern */
/** @brief One flat quad: six words including the OT tag. */
/** @brief One UV pair and its page/CLUT id in the same word. */
typedef union {
    u32 word;
    struct {
        u16 uv;
        u16 id;
    } h;
} TexTriUV; /* 0x4 */

/** @brief The textured triangle an emitter writes. */
typedef struct {
    /* 0x00 */ u32 tag;
    /* 0x04 */ u32 rgb;
    /* 0x08 */ u16 x0;
    /* 0x0A */ u16 y0;
    /* 0x0C */ u16 x1;
    /* 0x0E */ u16 y1;
    /* 0x10 */ u16 x2;
    /* 0x12 */ u16 y2;
} EffectTri; /* 0x14 */

/** @brief One UV pair and its page/CLUT id in the same word. */
typedef union {
    u32 word;
    struct {
        u16 uv;
        u16 id;
    } h;
} TexTriUV; /* 0x4 */

/** @brief The textured triangle an emitter writes. */
/** @brief A prim's UV pair and the id that shares its word. */
typedef union {
    u32 word;
    struct {
        u16 uv;
        u16 id;
    } h;
} EffectPrimUV; /* 0x4 */

/** @brief The textured quad an emitter writes; eleven words including its tag. */
typedef struct {
    /* 0x00 */ s32 *stream;
    /* 0x04 */ u32 *verts;
    /* 0x08 */ u8 r;
    /* 0x09 */ u8 g;
    /* 0x0A */ u8 b;
    /* 0x0B */ u8 pad00B[0xC - 0xB];
    /* 0x0C */ s32 depth;
    /* 0x10 */ u16 tpage;
    /* 0x12 */ u8 pad012[0x14 - 0x12];
    /* 0x14 */ u16 clut;
    /* 0x16 */ u8 pad016[0x18 - 0x16];
    /* 0x18 */ s32 unk018;
    /* 0x1C */ u32 flags;
    /* 0x20 */ s32 *cursor;
    /* 0x24 */ s32 nclip;
    /* 0x28 */ u8 pad028[0x2C - 0x28];
    /* 0x2C */ s32 otz;
    /* 0x30 */ u32 gteFlag;
    /* 0x34 */ u8 pad034[0x58 - 0x34];
} EffectPrimBuild; /* 0x58 */

extern void func_800B2A00(void *, void *, s32, s32);
extern void *func_800B2A84(void *, s32);
extern void func_801A1EB4(s32 *, s32, s32);
extern u8 D_801A906C[];
extern u8 *D_801A91F0;
extern BattleEffectSlot *D_801A91F4;
extern BattleEffectSlot *D_801A91F8;
extern u8 D_801A91FC[];
extern u8 D_801A924C[];
extern void *D_801A92A0;
extern u8 D_801A92A8[];
extern void func_801A5F90(void);
typedef struct {
    /* 0x00 */ u32 colour;
    /* 0x04 */ u16 idx0;
    /* 0x06 */ u16 idx1;
    /* 0x08 */ u16 idx2;
    /* 0x0A */ u8 pad00A[0xC - 0xA];
} EffectEmitTri; /* 0xC */

void *func_801A61D8();                                 /* extern */

extern void func_800B2A00(void *, void *, s32, s32);
extern void *func_800B2A84(void *, s32);
extern void func_801A1EB4(s32 *, s32, s32);
extern u8 D_801A906C[];
extern u8 *D_801A91F0;
extern BattleEffectSlot *D_801A91F4;
extern BattleEffectSlot *D_801A91F8;
extern u8 D_801A91FC[];
extern u8 D_801A924C[];
extern void *D_801A92A0;
extern u8 D_801A92A8[];
extern void func_801A5F90(void);
#define EFFECT_EMIT_SEMITRANS 0x1
#define EFFECT_EMIT_OPAQUE 0x4
#define EFFECT_EMIT_TWO_SIDED 0x10
#define EFFECT_EMIT_DEPTH_CUE 0x40
#define EFFECT_CLIP_X0 0x1
#define EFFECT_CLIP_X1 0x2
#define EFFECT_CLIP_X2 0x4
#define EFFECT_CLIP_TRI_X (EFFECT_CLIP_X0 | EFFECT_CLIP_X1 | EFFECT_CLIP_X2)
#define EFFECT_CLIP_Y0 0x10
#define EFFECT_CLIP_Y1 0x20
#define EFFECT_CLIP_Y2 0x40
#define EFFECT_CLIP_TRI_Y (EFFECT_CLIP_Y0 | EFFECT_CLIP_Y1 | EFFECT_CLIP_Y2)
#define EFFECT_EMIT_CLIP_X 0x141
#define EFFECT_EMIT_CLIP_Y 0xD9
#define EFFECT_GTE_OUT_OF_RANGE ((1 << 18) | (1 << 17))

void *func_801A61D8();                                 /* extern */
/** @brief One flat quad: six words including the OT tag. */
/** @brief One UV pair and its page/CLUT id in the same word. */
typedef union {
    u32 word;
    struct {
        u16 uv;
        u16 id;
    } h;
} TexTriUV; /* 0x4 */

/** @brief The textured triangle an emitter writes. */
typedef struct {
    /* 0x00 */ u32 tag;
    /* 0x04 */ u32 rgb;
    /* 0x08 */ u16 x0;
    /* 0x0A */ u16 y0;
    /* 0x0C */ u16 x1;
    /* 0x0E */ u16 y1;
    /* 0x10 */ u16 x2;
    /* 0x12 */ u16 y2;
} EffectTri; /* 0x14 */

/** @brief One UV pair and its page/CLUT id in the same word. */
typedef union {
    u32 word;
    struct {
        u16 uv;
        u16 id;
    } h;
} TexTriUV; /* 0x4 */

/** @brief The textured triangle an emitter writes. */
/** @brief A prim's UV pair and the id that shares its word. */
typedef union {
    u32 word;
    struct {
        u16 uv;
        u16 id;
    } h;
} EffectPrimUV; /* 0x4 */

/** @brief The textured quad an emitter writes; eleven words including its tag. */
typedef struct {
    /* 0x00 */ s32 *stream;
    /* 0x04 */ u32 *verts;
    /* 0x08 */ u8 r;
    /* 0x09 */ u8 g;
    /* 0x0A */ u8 b;
    /* 0x0B */ u8 pad00B[0xC - 0xB];
    /* 0x0C */ s32 depth;
    /* 0x10 */ u16 tpage;
    /* 0x12 */ u8 pad012[0x14 - 0x12];
    /* 0x14 */ u16 clut;
    /* 0x16 */ u8 pad016[0x18 - 0x16];
    /* 0x18 */ s32 unk018;
    /* 0x1C */ u32 flags;
    /* 0x20 */ s32 *cursor;
    /* 0x24 */ s32 nclip;
    /* 0x28 */ u8 pad028[0x2C - 0x28];
    /* 0x2C */ s32 otz;
    /* 0x30 */ u32 gteFlag;
    /* 0x34 */ u8 pad034[0x58 - 0x34];
} EffectPrimBuild; /* 0x58 */

extern void func_800B2A00(void *, void *, s32, s32);
extern void *func_800B2A84(void *, s32);
extern void func_801A1EB4(s32 *, s32, s32);
extern u8 D_801A906C[];
extern u8 *D_801A91F0;
extern BattleEffectSlot *D_801A91F4;
extern BattleEffectSlot *D_801A91F8;
extern u8 D_801A91FC[];
extern u8 D_801A924C[];
extern void *D_801A92A0;
extern u8 D_801A92A8[];
extern void func_801A5F90(void);
typedef struct {
    /* 0x00 */ u32 colour;
    /* 0x04 */ u16 idx0;
    /* 0x06 */ u16 idx1;
    /* 0x08 */ u16 idx2;
    /* 0x0A */ u8 pad00A[0xC - 0xA];
} EffectEmitTri; /* 0xC */

void *func_801A61D8();                                 /* extern */

extern void func_800B2A00(void *, void *, s32, s32);
extern void *func_800B2A84(void *, s32);
extern void func_801A1EB4(s32 *, s32, s32);
extern u8 D_801A906C[];
extern u8 *D_801A91F0;
extern BattleEffectSlot *D_801A91F4;
extern BattleEffectSlot *D_801A91F8;
extern u8 D_801A91FC[];
extern u8 D_801A924C[];
extern void *D_801A92A0;
extern u8 D_801A92A8[];
extern void func_801A5F90(void);
#define EFFECT_EMIT_SEMITRANS 0x1
#define EFFECT_EMIT_OPAQUE 0x4
#define EFFECT_EMIT_TWO_SIDED 0x10
#define EFFECT_EMIT_DEPTH_CUE 0x40
#define EFFECT_CLIP_X0 0x1
#define EFFECT_CLIP_X1 0x2
#define EFFECT_CLIP_X2 0x4
#define EFFECT_CLIP_TRI_X (EFFECT_CLIP_X0 | EFFECT_CLIP_X1 | EFFECT_CLIP_X2)
#define EFFECT_CLIP_Y0 0x10
#define EFFECT_CLIP_Y1 0x20
#define EFFECT_CLIP_Y2 0x40
#define EFFECT_CLIP_TRI_Y (EFFECT_CLIP_Y0 | EFFECT_CLIP_Y1 | EFFECT_CLIP_Y2)
#define EFFECT_EMIT_CLIP_X 0x141
#define EFFECT_EMIT_CLIP_Y 0xD9
#define EFFECT_GTE_OUT_OF_RANGE ((1 << 18) | (1 << 17))

void *func_801A61D8();                                 /* extern */
/** @brief One flat quad: six words including the OT tag. */
/** @brief One UV pair and its page/CLUT id in the same word. */
typedef union {
    u32 word;
    struct {
        u16 uv;
        u16 id;
    } h;
} TexTriUV; /* 0x4 */

/** @brief The textured triangle an emitter writes. */
typedef struct {
    /* 0x00 */ u32 tag;
    /* 0x04 */ u32 rgb;
    /* 0x08 */ u16 x0;
    /* 0x0A */ u16 y0;
    /* 0x0C */ u16 x1;
    /* 0x0E */ u16 y1;
    /* 0x10 */ u16 x2;
    /* 0x12 */ u16 y2;
} EffectTri; /* 0x14 */

/** @brief One UV pair and its page/CLUT id in the same word. */
typedef union {
    u32 word;
    struct {
        u16 uv;
        u16 id;
    } h;
} TexTriUV; /* 0x4 */

/** @brief The textured triangle an emitter writes. */
/** @brief A prim's UV pair and the id that shares its word. */
typedef union {
    u32 word;
    struct {
        u16 uv;
        u16 id;
    } h;
} EffectPrimUV; /* 0x4 */

/** @brief The textured quad an emitter writes; eleven words including its tag. */
typedef struct {
    /* 0x00 */ s32 *stream;
    /* 0x04 */ u32 *verts;
    /* 0x08 */ u8 r;
    /* 0x09 */ u8 g;
    /* 0x0A */ u8 b;
    /* 0x0B */ u8 pad00B[0xC - 0xB];
    /* 0x0C */ s32 depth;
    /* 0x10 */ u16 tpage;
    /* 0x12 */ u8 pad012[0x14 - 0x12];
    /* 0x14 */ u16 clut;
    /* 0x16 */ u8 pad016[0x18 - 0x16];
    /* 0x18 */ s32 unk018;
    /* 0x1C */ u32 flags;
    /* 0x20 */ s32 *cursor;
    /* 0x24 */ s32 nclip;
    /* 0x28 */ u8 pad028[0x2C - 0x28];
    /* 0x2C */ s32 otz;
    /* 0x30 */ u32 gteFlag;
    /* 0x34 */ u8 pad034[0x58 - 0x34];
} EffectPrimBuild; /* 0x58 */

extern void func_800B2A00(void *, void *, s32, s32);
extern void *func_800B2A84(void *, s32);
extern void func_801A1EB4(s32 *, s32, s32);
extern u8 D_801A906C[];
extern u8 *D_801A91F0;
extern BattleEffectSlot *D_801A91F4;
extern BattleEffectSlot *D_801A91F8;
extern u8 D_801A91FC[];
extern u8 D_801A924C[];
extern void *D_801A92A0;
extern u8 D_801A92A8[];
extern void func_801A5F90(void);
typedef struct {
    /* 0x00 */ u32 colour;
    /* 0x04 */ u16 idx0;
    /* 0x06 */ u16 idx1;
    /* 0x08 */ u16 idx2;
    /* 0x0A */ u8 pad00A[0xC - 0xA];
} EffectEmitTri; /* 0xC */

void *func_801A61D8();                                 /* extern */

extern void func_800B2A00(void *, void *, s32, s32);
extern void *func_800B2A84(void *, s32);
extern void func_801A1EB4(s32 *, s32, s32);
extern u8 D_801A906C[];
extern u8 *D_801A91F0;
extern BattleEffectSlot *D_801A91F4;
extern BattleEffectSlot *D_801A91F8;
extern u8 D_801A91FC[];
extern u8 D_801A924C[];
extern void *D_801A92A0;
extern u8 D_801A92A8[];
extern void func_801A5F90(void);
#define EFFECT_EMIT_SEMITRANS 0x1
#define EFFECT_EMIT_OPAQUE 0x4
#define EFFECT_EMIT_TWO_SIDED 0x10
#define EFFECT_EMIT_DEPTH_CUE 0x40
#define EFFECT_CLIP_X0 0x1
#define EFFECT_CLIP_X1 0x2
#define EFFECT_CLIP_X2 0x4
#define EFFECT_CLIP_TRI_X (EFFECT_CLIP_X0 | EFFECT_CLIP_X1 | EFFECT_CLIP_X2)
#define EFFECT_CLIP_Y0 0x10
#define EFFECT_CLIP_Y1 0x20
#define EFFECT_CLIP_Y2 0x40
#define EFFECT_CLIP_TRI_Y (EFFECT_CLIP_Y0 | EFFECT_CLIP_Y1 | EFFECT_CLIP_Y2)
#define EFFECT_EMIT_CLIP_X 0x141
#define EFFECT_EMIT_CLIP_Y 0xD9
#define EFFECT_GTE_OUT_OF_RANGE ((1 << 18) | (1 << 17))

void *func_801A61D8();                                 /* extern */
/** @brief One flat quad: six words including the OT tag. */
/** @brief One UV pair and its page/CLUT id in the same word. */
typedef union {
    u32 word;
    struct {
        u16 uv;
        u16 id;
    } h;
} TexTriUV; /* 0x4 */

/** @brief The textured triangle an emitter writes. */
typedef struct {
    /* 0x00 */ u32 tag;
    /* 0x04 */ u32 rgb;
    /* 0x08 */ u16 x0;
    /* 0x0A */ u16 y0;
    /* 0x0C */ u16 x1;
    /* 0x0E */ u16 y1;
    /* 0x10 */ u16 x2;
    /* 0x12 */ u16 y2;
} EffectTri; /* 0x14 */

/** @brief One UV pair and its page/CLUT id in the same word. */
typedef union {
    u32 word;
    struct {
        u16 uv;
        u16 id;
    } h;
} TexTriUV; /* 0x4 */

/** @brief The textured triangle an emitter writes. */
/** @brief A prim's UV pair and the id that shares its word. */
typedef union {
    u32 word;
    struct {
        u16 uv;
        u16 id;
    } h;
} EffectPrimUV; /* 0x4 */

/** @brief The textured quad an emitter writes; eleven words including its tag. */
typedef struct {
    /* 0x00 */ s32 *stream;
    /* 0x04 */ u32 *verts;
    /* 0x08 */ u8 r;
    /* 0x09 */ u8 g;
    /* 0x0A */ u8 b;
    /* 0x0B */ u8 pad00B[0xC - 0xB];
    /* 0x0C */ s32 depth;
    /* 0x10 */ u16 tpage;
    /* 0x12 */ u8 pad012[0x14 - 0x12];
    /* 0x14 */ u16 clut;
    /* 0x16 */ u8 pad016[0x18 - 0x16];
    /* 0x18 */ s32 unk018;
    /* 0x1C */ u32 flags;
    /* 0x20 */ s32 *cursor;
    /* 0x24 */ s32 nclip;
    /* 0x28 */ u8 pad028[0x2C - 0x28];
    /* 0x2C */ s32 otz;
    /* 0x30 */ u32 gteFlag;
    /* 0x34 */ u8 pad034[0x58 - 0x34];
} EffectPrimBuild; /* 0x58 */

extern void func_800B2A00(void *, void *, s32, s32);
extern void *func_800B2A84(void *, s32);
extern void func_801A1EB4(s32 *, s32, s32);
extern u8 D_801A906C[];
extern u8 *D_801A91F0;
extern BattleEffectSlot *D_801A91F4;
extern BattleEffectSlot *D_801A91F8;
extern u8 D_801A91FC[];
extern u8 D_801A924C[];
extern void *D_801A92A0;
extern u8 D_801A92A8[];
extern void func_801A5F90(void);
typedef struct {
    /* 0x00 */ u32 colour;
    /* 0x04 */ u16 idx0;
    /* 0x06 */ u16 idx1;
    /* 0x08 */ u16 idx2;
    /* 0x0A */ u8 pad00A[0xC - 0xA];
} EffectEmitTri; /* 0xC */

void *func_801A61D8();                                 /* extern */

extern void func_800B2A00(void *, void *, s32, s32);
extern void *func_800B2A84(void *, s32);
extern void func_801A1EB4(s32 *, s32, s32);
extern u8 D_801A906C[];
extern u8 *D_801A91F0;
extern BattleEffectSlot *D_801A91F4;
extern BattleEffectSlot *D_801A91F8;
extern u8 D_801A91FC[];
extern u8 D_801A924C[];
extern void *D_801A92A0;
extern u8 D_801A92A8[];
extern void func_801A5F90(void);
#define EFFECT_EMIT_SEMITRANS 0x1
#define EFFECT_EMIT_OPAQUE 0x4
#define EFFECT_EMIT_TWO_SIDED 0x10
#define EFFECT_EMIT_DEPTH_CUE 0x40
#define EFFECT_CLIP_X0 0x1
#define EFFECT_CLIP_X1 0x2
#define EFFECT_CLIP_X2 0x4
#define EFFECT_CLIP_TRI_X (EFFECT_CLIP_X0 | EFFECT_CLIP_X1 | EFFECT_CLIP_X2)
#define EFFECT_CLIP_Y0 0x10
#define EFFECT_CLIP_Y1 0x20
#define EFFECT_CLIP_Y2 0x40
#define EFFECT_CLIP_TRI_Y (EFFECT_CLIP_Y0 | EFFECT_CLIP_Y1 | EFFECT_CLIP_Y2)
#define EFFECT_EMIT_CLIP_X 0x141
#define EFFECT_EMIT_CLIP_Y 0xD9
#define EFFECT_GTE_OUT_OF_RANGE ((1 << 18) | (1 << 17))

void *func_801A61D8();                                 /* extern */
/** @brief One flat quad: six words including the OT tag. */
/** @brief One UV pair and its page/CLUT id in the same word. */
typedef union {
    u32 word;
    struct {
        u16 uv;
        u16 id;
    } h;
} TexTriUV; /* 0x4 */

/** @brief The textured triangle an emitter writes. */
typedef struct {
    /* 0x00 */ u32 tag;
    /* 0x04 */ u32 rgb;
    /* 0x08 */ u16 x0;
    /* 0x0A */ u16 y0;
    /* 0x0C */ u16 x1;
    /* 0x0E */ u16 y1;
    /* 0x10 */ u16 x2;
    /* 0x12 */ u16 y2;
} EffectTri; /* 0x14 */

/** @brief One UV pair and its page/CLUT id in the same word. */
typedef union {
    u32 word;
    struct {
        u16 uv;
        u16 id;
    } h;
} TexTriUV; /* 0x4 */

/** @brief The textured triangle an emitter writes. */
/** @brief A prim's UV pair and the id that shares its word. */
typedef union {
    u32 word;
    struct {
        u16 uv;
        u16 id;
    } h;
} EffectPrimUV; /* 0x4 */

/** @brief The textured quad an emitter writes; eleven words including its tag. */
typedef struct {
    /* 0x00 */ s32 *stream;
    /* 0x04 */ u32 *verts;
    /* 0x08 */ u8 r;
    /* 0x09 */ u8 g;
    /* 0x0A */ u8 b;
    /* 0x0B */ u8 pad00B[0xC - 0xB];
    /* 0x0C */ s32 depth;
    /* 0x10 */ u16 tpage;
    /* 0x12 */ u8 pad012[0x14 - 0x12];
    /* 0x14 */ u16 clut;
    /* 0x16 */ u8 pad016[0x18 - 0x16];
    /* 0x18 */ s32 unk018;
    /* 0x1C */ u32 flags;
    /* 0x20 */ s32 *cursor;
    /* 0x24 */ s32 nclip;
    /* 0x28 */ u8 pad028[0x2C - 0x28];
    /* 0x2C */ s32 otz;
    /* 0x30 */ u32 gteFlag;
    /* 0x34 */ u8 pad034[0x58 - 0x34];
} EffectPrimBuild; /* 0x58 */

extern void func_800B2A00(void *, void *, s32, s32);
extern void *func_800B2A84(void *, s32);
extern void func_801A1EB4(s32 *, s32, s32);
extern u8 D_801A906C[];
extern u8 *D_801A91F0;
extern BattleEffectSlot *D_801A91F4;
extern BattleEffectSlot *D_801A91F8;
extern u8 D_801A91FC[];
extern u8 D_801A924C[];
extern void *D_801A92A0;
extern u8 D_801A92A8[];
extern void func_801A5F90(void);
typedef struct {
    /* 0x00 */ u32 colour;
    /* 0x04 */ u16 idx0;
    /* 0x06 */ u16 idx1;
    /* 0x08 */ u16 idx2;
    /* 0x0A */ u8 pad00A[0xC - 0xA];
} EffectEmitTri; /* 0xC */

void *func_801A61D8();                                 /* extern */

extern void func_800B2A00(void *, void *, s32, s32);
extern void *func_800B2A84(void *, s32);
extern void func_801A1EB4(s32 *, s32, s32);
extern u8 D_801A906C[];
extern u8 *D_801A91F0;
extern BattleEffectSlot *D_801A91F4;
extern BattleEffectSlot *D_801A91F8;
extern u8 D_801A91FC[];
extern u8 D_801A924C[];
extern void *D_801A92A0;
extern u8 D_801A92A8[];
extern void func_801A5F90(void);
#define EFFECT_EMIT_SEMITRANS 0x1
#define EFFECT_EMIT_OPAQUE 0x4
#define EFFECT_EMIT_TWO_SIDED 0x10
#define EFFECT_EMIT_DEPTH_CUE 0x40
#define EFFECT_CLIP_X0 0x1
#define EFFECT_CLIP_X1 0x2
#define EFFECT_CLIP_X2 0x4
#define EFFECT_CLIP_TRI_X (EFFECT_CLIP_X0 | EFFECT_CLIP_X1 | EFFECT_CLIP_X2)
#define EFFECT_CLIP_Y0 0x10
#define EFFECT_CLIP_Y1 0x20
#define EFFECT_CLIP_Y2 0x40
#define EFFECT_CLIP_TRI_Y (EFFECT_CLIP_Y0 | EFFECT_CLIP_Y1 | EFFECT_CLIP_Y2)
#define EFFECT_EMIT_CLIP_X 0x141
#define EFFECT_EMIT_CLIP_Y 0xD9
#define EFFECT_GTE_OUT_OF_RANGE ((1 << 18) | (1 << 17))

void *func_801A61D8();                                 /* extern */
/** @brief One flat quad: six words including the OT tag. */
/** @brief One UV pair and its page/CLUT id in the same word. */
typedef union {
    u32 word;
    struct {
        u16 uv;
        u16 id;
    } h;
} TexTriUV; /* 0x4 */

/** @brief The textured triangle an emitter writes. */
typedef struct {
    /* 0x00 */ u32 tag;
    /* 0x04 */ u32 rgb;
    /* 0x08 */ u16 x0;
    /* 0x0A */ u16 y0;
    /* 0x0C */ u16 x1;
    /* 0x0E */ u16 y1;
    /* 0x10 */ u16 x2;
    /* 0x12 */ u16 y2;
} EffectTri; /* 0x14 */

/** @brief One UV pair and its page/CLUT id in the same word. */
typedef union {
    u32 word;
    struct {
        u16 uv;
        u16 id;
    } h;
} TexTriUV; /* 0x4 */

/** @brief The textured triangle an emitter writes. */
/** @brief A prim's UV pair and the id that shares its word. */
typedef union {
    u32 word;
    struct {
        u16 uv;
        u16 id;
    } h;
} EffectPrimUV; /* 0x4 */

/** @brief The textured quad an emitter writes; eleven words including its tag. */
typedef struct {
    /* 0x00 */ s32 *stream;
    /* 0x04 */ u32 *verts;
    /* 0x08 */ u8 r;
    /* 0x09 */ u8 g;
    /* 0x0A */ u8 b;
    /* 0x0B */ u8 pad00B[0xC - 0xB];
    /* 0x0C */ s32 depth;
    /* 0x10 */ u16 tpage;
    /* 0x12 */ u8 pad012[0x14 - 0x12];
    /* 0x14 */ u16 clut;
    /* 0x16 */ u8 pad016[0x18 - 0x16];
    /* 0x18 */ s32 unk018;
    /* 0x1C */ u32 flags;
    /* 0x20 */ s32 *cursor;
    /* 0x24 */ s32 nclip;
    /* 0x28 */ u8 pad028[0x2C - 0x28];
    /* 0x2C */ s32 otz;
    /* 0x30 */ u32 gteFlag;
    /* 0x34 */ u8 pad034[0x58 - 0x34];
} EffectPrimBuild; /* 0x58 */

extern void func_800B2A00(void *, void *, s32, s32);
extern void *func_800B2A84(void *, s32);
extern void func_801A1EB4(s32 *, s32, s32);
extern u8 D_801A906C[];
extern u8 *D_801A91F0;
extern BattleEffectSlot *D_801A91F4;
extern BattleEffectSlot *D_801A91F8;
extern u8 D_801A91FC[];
extern u8 D_801A924C[];
extern void *D_801A92A0;
extern u8 D_801A92A8[];
extern void func_801A5F90(void);
typedef struct {
    /* 0x00 */ u32 colour;
    /* 0x04 */ u16 idx0;
    /* 0x06 */ u16 idx1;
    /* 0x08 */ u16 idx2;
    /* 0x0A */ u8 pad00A[0xC - 0xA];
} EffectEmitTri; /* 0xC */

void *func_801A61D8();                                 /* extern */

extern void func_800B2A00(void *, void *, s32, s32);
extern void *func_800B2A84(void *, s32);
extern void func_801A1EB4(s32 *, s32, s32);
extern u8 D_801A906C[];
extern u8 *D_801A91F0;
extern BattleEffectSlot *D_801A91F4;
extern BattleEffectSlot *D_801A91F8;
extern u8 D_801A91FC[];
extern u8 D_801A924C[];
extern void *D_801A92A0;
extern u8 D_801A92A8[];
extern void func_801A5F90(void);
#define EFFECT_EMIT_SEMITRANS 0x1
#define EFFECT_EMIT_OPAQUE 0x4
#define EFFECT_EMIT_TWO_SIDED 0x10
#define EFFECT_EMIT_DEPTH_CUE 0x40
#define EFFECT_CLIP_X0 0x1
#define EFFECT_CLIP_X1 0x2
#define EFFECT_CLIP_X2 0x4
#define EFFECT_CLIP_TRI_X (EFFECT_CLIP_X0 | EFFECT_CLIP_X1 | EFFECT_CLIP_X2)
#define EFFECT_CLIP_Y0 0x10
#define EFFECT_CLIP_Y1 0x20
#define EFFECT_CLIP_Y2 0x40
#define EFFECT_CLIP_TRI_Y (EFFECT_CLIP_Y0 | EFFECT_CLIP_Y1 | EFFECT_CLIP_Y2)
#define EFFECT_EMIT_CLIP_X 0x141
#define EFFECT_EMIT_CLIP_Y 0xD9
#define EFFECT_GTE_OUT_OF_RANGE ((1 << 18) | (1 << 17))

/** @brief One flat quad: six words including the OT tag. */
/** @brief One UV pair and its page/CLUT id in the same word. */
typedef union {
    u32 word;
    struct {
        u16 uv;
        u16 id;
    } h;
} TexTriUV; /* 0x4 */

/** @brief The textured triangle an emitter writes. */
typedef struct {
    /* 0x00 */ u32 tag;
    /* 0x04 */ u32 rgb;
    /* 0x08 */ u16 x0;
    /* 0x0A */ u16 y0;
    /* 0x0C */ u16 x1;
    /* 0x0E */ u16 y1;
    /* 0x10 */ u16 x2;
    /* 0x12 */ u16 y2;
} EffectTri; /* 0x14 */

/** @brief One UV pair and its page/CLUT id in the same word. */
typedef union {
    u32 word;
    struct {
        u16 uv;
        u16 id;
    } h;
} TexTriUV; /* 0x4 */

/** @brief The textured triangle an emitter writes. */
/** @brief A prim's UV pair and the id that shares its word. */
typedef union {
    u32 word;
    struct {
        u16 uv;
        u16 id;
    } h;
} EffectPrimUV; /* 0x4 */

/** @brief The textured quad an emitter writes; eleven words including its tag. */
typedef struct {
    /* 0x00 */ s32 *stream;
    /* 0x04 */ u32 *verts;
    /* 0x08 */ u8 r;
    /* 0x09 */ u8 g;
    /* 0x0A */ u8 b;
    /* 0x0B */ u8 pad00B[0xC - 0xB];
    /* 0x0C */ s32 depth;
    /* 0x10 */ u16 tpage;
    /* 0x12 */ u8 pad012[0x14 - 0x12];
    /* 0x14 */ u16 clut;
    /* 0x16 */ u8 pad016[0x18 - 0x16];
    /* 0x18 */ s32 unk018;
    /* 0x1C */ u32 flags;
    /* 0x20 */ s32 *cursor;
    /* 0x24 */ s32 nclip;
    /* 0x28 */ u8 pad028[0x2C - 0x28];
    /* 0x2C */ s32 otz;
    /* 0x30 */ u32 gteFlag;
    /* 0x34 */ u8 pad034[0x58 - 0x34];
} EffectPrimBuild; /* 0x58 */

typedef struct {
    /* 0x00 */ u32 colour;
    /* 0x04 */ u16 idx0;
    /* 0x06 */ u16 idx1;
    /* 0x08 */ u16 idx2;
    /* 0x0A */ u8 pad00A[0xC - 0xA];
} EffectEmitTri; /* 0xC */

EffectTri *func_801A0020(EffectPrimBuild *s, u32 *ot, s32 otShift,
/** @brief A prim's UV pair and the id that shares its word. */
typedef union {
    u32 word;
    struct {
        u16 uv;
        u16 id;
    } h;
} EffectPrimUV; /* 0x4 */

/** @brief The textured quad an emitter writes; eleven words including its tag. */
typedef struct {
    /* 0x00 */ u32 tag;
    /* 0x04 */ u32 rgb;
    /* 0x08 */ u16 x0;
    /* 0x0A */ u16 y0;
    /* 0x0C */ EffectPrimUV uv0;
    /* 0x10 */ u16 x1;
    /* 0x12 */ u16 y1;
    /* 0x14 */ EffectPrimUV uv1;
    /* 0x18 */ u16 x2;
    /* 0x1A */ u16 y2;
    /* 0x1C */ EffectPrimUV uv2;
    /* 0x20 */ u16 x3;
    /* 0x22 */ u16 y3;
    /* 0x24 */ EffectPrimUV uv3;
} EffectTexQuad; /* 0x28 */

/** @brief One textured quad in the mesh stream; its last two UV pairs share a word. */
/** @brief The gouraud textured quad an emitter writes; fourteen words. */
typedef struct {
    /* 0x00 */ u32 colour;
    /* 0x00 */ u32 tag;
    /* 0x04 */ u32 rgb0;
    /* 0x08 */ u16 x0;
    /* 0x0A */ u16 y0;
    /* 0x0C */ EffectPrimUV uv0;
    /* 0x10 */ u32 rgb1;
    /* 0x14 */ u16 x1;
    /* 0x16 */ u16 y1;
    /* 0x18 */ EffectPrimUV uv1;
    /* 0x1C */ u32 rgb2;
    /* 0x20 */ u16 x2;
    /* 0x22 */ u16 y2;
    /* 0x24 */ EffectPrimUV uv2;
    /* 0x28 */ u32 rgb3;
    /* 0x2C */ u16 x3;
    /* 0x2E */ u16 y3;
    /* 0x30 */ EffectPrimUV uv3;
} EffectGouraudTexQuad; /* 0x34 */

/** @brief One gouraud textured quad in the mesh stream. */
typedef struct {
    /* 0x00 */ u32 colour0;
    /* 0x04 */ u16 idx0;
    /* 0x06 */ u16 idx1;
    /* 0x08 */ u16 idx2;
    /* 0x0A */ u16 idx3;
    /* 0x0C */ u32 uv0;
    /* 0x10 */ u32 uv1;
    /* 0x14 */ u32 uv23;
} EffectEmitTexQuad; /* 0x18 */

/** @brief The gouraud triangle an emitter writes; eight words including its tag. */
typedef struct {
    /* 0x00 */ u32 tag;
    /* 0x04 */ u32 rgb0;
    /* 0x08 */ u16 x0;
    /* 0x0A */ u16 y0;
    /* 0x0C */ u32 rgb1;
    /* 0x10 */ u16 x1;
    /* 0x12 */ u16 y1;
    /* 0x14 */ u32 rgb2;
    /* 0x18 */ u16 x2;
    /* 0x1A */ u16 y2;
} EffectGouraudTri; /* 0x1C */

/** @brief One gouraud triangle in the mesh stream: three corner colours. */
typedef struct {
    /* 0x00 */ u32 colour0;
    /* 0x04 */ u16 idx0;
    /* 0x06 */ u16 idx1;
    /* 0x08 */ u16 idx2;
    /* 0x0A */ u8 pad00A[0xC - 0xA];
    /* 0x0C */ u32 colour1;
    /* 0x10 */ u32 colour2;
} EffectEmitGouraudTri; /* 0x14 */
EffectTri *func_801A09D4(EffectPrimBuild *s, u32 *ot, s32 otShift,
                         EffectTri *poly) {
    EffectEmitTri *tri;
    EffectTri *prim;
    EffectEmitTexQuad *quad;
    EffectTexQuad *prim;
    s32 *cursor;
    s32 *next;
    u32 *verts;
    u32 colour;
    u32 uv;
    s32 count;
    s32 reject;
    s32 i;

    i = 0;
    prim = poly;
    cursor = s->cursor;
    verts = s->verts;
    count = cursor[0];
    next = cursor + 1;
    s->cursor = next;
    tri = (EffectEmitTri *)next;
    if (count > 0) {
        do {
            do {
                gte_ldv3(&verts[tri->idx0], &verts[tri->idx1],
                         &verts[tri->idx2]);
            } while (0);
            gte_rtpt();
            setlen(prim, 4);
            colour = tri->colour;
            prim->rgb = colour;
            if (s->flags & EFFECT_EMIT_SEMITRANS) {
                prim->rgb = colour | EFFECT_PRIM_CODE(2);
            }
            if (s->flags & EFFECT_EMIT_OPAQUE) {
                prim->rgb &= ~EFFECT_PRIM_CODE(2);
            }
            gte_stflg(&s->gteFlag);
            if (!(s->gteFlag & EFFECT_GTE_OUT_OF_RANGE)) {
                gte_nclip();
                reject = 0;
                gte_stopz(&s->nclip);
                if (s->nclip >= 0 || (s->flags & EFFECT_EMIT_TWO_SIDED)) {
                    gte_stsxy3(&prim->x0, &prim->x1, &prim->x2);
                    gte_avsz3();
                    if (prim->x0 >= EFFECT_EMIT_CLIP_X) {
                        reject = EFFECT_CLIP_X0;
                    }
                    if (prim->x1 >= EFFECT_EMIT_CLIP_X) {
                        reject |= EFFECT_CLIP_X1;
                    }
                    if (prim->x2 >= EFFECT_EMIT_CLIP_X) {
                        reject |= EFFECT_CLIP_X2;
                    }
                    if (prim->y0 >= EFFECT_EMIT_CLIP_Y) {
                        reject |= EFFECT_CLIP_Y0;
                    }
                    if (prim->y1 >= EFFECT_EMIT_CLIP_Y) {
                        reject |= EFFECT_CLIP_Y1;
                    }
                    if (prim->y2 >= EFFECT_EMIT_CLIP_Y) {
                        reject |= EFFECT_CLIP_Y2;
                    }
                    if ((reject & EFFECT_CLIP_TRI_X) != EFFECT_CLIP_TRI_X &&
                        (reject & EFFECT_CLIP_TRI_Y) != EFFECT_CLIP_TRI_Y) {
                        gte_stotz(&s->otz);
                        if (s->flags & EFFECT_EMIT_DEPTH_CUE) {
                            gte_ldrgb(&prim->rgb);
                            gte_lddp(s->depth);
                            gte_dpcs();
                            gte_strgb(&prim->rgb);
                        }
                        s->otz += s->unk018;
                        if (s->otz < 0) {
                            s->otz = 0;
                        }
                        addPrim(&ot[s->otz >> otShift], prim);
                        prim++;
                    }
                }
            }
            do {
                i++;
            } while (0);
            tri++;
        } while (i < count);
    for (i = 5; i != 0; i--) {
        *p++ = 0;
    }
    s->cursor = (s32 *)tri;
    return prim;
    sin = rsin(-angle);
    cos = rcos(-angle);
    m->m[2][0] = sin;
    m->m[0][0] = cos;
    m->m[1][1] = 4096;
    m->m[0][2] = -sin;
    m->m[2][2] = cos;
}

#define EFFECT_CLIP_X3 0x8
#define EFFECT_CLIP_Y3 0x80
#define EFFECT_CLIP_QUAD_X (EFFECT_CLIP_TRI_X | EFFECT_CLIP_X3)
#define EFFECT_CLIP_QUAD_Y (EFFECT_CLIP_TRI_Y | EFFECT_CLIP_Y3)

/** @brief One flat quad: six words including the OT tag. */
typedef struct {
    /* 0x00 */ u32 tag;
    /* 0x04 */ u32 rgb;
    /* 0x08 */ u16 x0;
    /* 0x0A */ u16 y0;
    /* 0x0C */ u16 x1;
    /* 0x0E */ u16 y1;
    /* 0x10 */ u16 x2;
    /* 0x12 */ u16 y2;
    /* 0x14 */ u16 x3;
    /* 0x16 */ u16 y3;
} EffectQuad; /* 0x18 */

/** @brief One flat quad in the mesh stream: a colour and four vertex slots. */
/** @brief The gouraud textured quad an emitter writes; fourteen words. */
typedef struct {
    /* 0x00 */ u32 colour;
    /* 0x00 */ u32 tag;
    /* 0x04 */ u32 rgb0;
    /* 0x08 */ u16 x0;
    /* 0x0A */ u16 y0;
    /* 0x0C */ EffectPrimUV uv0;
    /* 0x10 */ u32 rgb1;
    /* 0x14 */ u16 x1;
    /* 0x16 */ u16 y1;
    /* 0x18 */ EffectPrimUV uv1;
    /* 0x1C */ u32 rgb2;
    /* 0x20 */ u16 x2;
    /* 0x22 */ u16 y2;
    /* 0x24 */ EffectPrimUV uv2;
    /* 0x28 */ u32 rgb3;
    /* 0x2C */ u16 x3;
    /* 0x2E */ u16 y3;
    /* 0x30 */ EffectPrimUV uv3;
} EffectGouraudTexQuad; /* 0x34 */

/** @brief One gouraud textured quad in the mesh stream. */
typedef struct {
    /* 0x00 */ u32 colour0;
    /* 0x04 */ u16 idx0;
    /* 0x06 */ u16 idx1;
    /* 0x08 */ u16 idx2;
    /* 0x0A */ u16 idx3;
} EffectEmitQuad; /* 0xC */

/**
 * @brief Emit the flat quads the stream cursor points at.
 *
 * Each quad is projected and dropped when the GTE could not project it or
 * when all four vertices leave the screen on the same axis. The build's OT
 * bias is added to the average Z, clamped at zero, before the prim is linked.
 */
EffectQuad *func_801A0308(EffectPrimBuild *s, u32 *ot, s32 otShift,
                          EffectQuad *poly) {
    EffectEmitQuad *quad;
    EffectQuad *prim;
    s32 *cursor;
    s32 *next;
    u32 *verts;
    u32 colour;
    s32 count;
    s32 reject;
    s32 i;

    i = 0;
    prim = poly;
    cursor = s->cursor;
    verts = s->verts;
    count = cursor[0];
    next = cursor + 1;
    s->cursor = next;
    quad = (EffectEmitQuad *)next;
    if (count > 0) {
        do {
            gte_ldv3(&verts[quad->idx0], &verts[quad->idx1],
                     &verts[quad->idx2]);
            gte_rtpt();
            setlen(prim, 5);
            colour = quad->colour;
            prim->rgb = colour;
            if (s->flags & EFFECT_EMIT_SEMITRANS) {
                prim->rgb = colour | EFFECT_PRIM_CODE(2);
            }
            if (s->flags & EFFECT_EMIT_OPAQUE) {
                prim->rgb &= ~EFFECT_PRIM_CODE(2);
            }
            gte_stflg(&s->gteFlag);
            if (!(s->gteFlag & EFFECT_GTE_OUT_OF_RANGE)) {
                gte_nclip();
                reject = 0;
                gte_stopz(&s->nclip);
                if (s->nclip >= 0 || (s->flags & EFFECT_EMIT_TWO_SIDED)) {
                    gte_stsxy3(&prim->x0, &prim->x1, &prim->x2);
                    gte_ldv0(&verts[quad->idx3]);
                    gte_rtps();
                    if (prim->x0 >= EFFECT_EMIT_CLIP_X) {
                        reject = EFFECT_CLIP_X0;
                    }
                    if (prim->x1 >= EFFECT_EMIT_CLIP_X) {
                        reject |= EFFECT_CLIP_X1;
                    }
                    if (prim->x2 >= EFFECT_EMIT_CLIP_X) {
                        reject |= EFFECT_CLIP_X2;
                    }
                    if (prim->y0 >= EFFECT_EMIT_CLIP_Y) {
                        reject |= EFFECT_CLIP_Y0;
                    }
                    if (prim->y1 >= EFFECT_EMIT_CLIP_Y) {
                        reject |= EFFECT_CLIP_Y1;
                    }
                    if (prim->y2 >= EFFECT_EMIT_CLIP_Y) {
                        reject |= EFFECT_CLIP_Y2;
                    }
                    gte_stsxy(&prim->x3);
                    gte_avsz4();
                    if (prim->x3 >= EFFECT_EMIT_CLIP_X) {
                        reject |= EFFECT_CLIP_X3;
                    }
                    if (prim->y3 >= EFFECT_EMIT_CLIP_Y) {
                        reject |= EFFECT_CLIP_Y3;
                    }
                    if ((reject & EFFECT_CLIP_QUAD_X) != EFFECT_CLIP_QUAD_X &&
                        (reject & EFFECT_CLIP_QUAD_Y) != EFFECT_CLIP_QUAD_Y) {
                        gte_stotz(&s->otz);
                        if (s->flags & EFFECT_EMIT_DEPTH_CUE) {
                            gte_ldrgb(&prim->rgb);
                            gte_lddp(s->depth);
                            gte_dpcs();
                            gte_strgb(&prim->rgb);
                        }
                        s->otz += s->unk018;
                        if (s->otz < 0) {
                            s->otz = 0;
                        }
                        addPrim(&ot[s->otz >> otShift], prim);
                        prim++;
                    }
                }
            }
            do {
                i++;
            } while (0);
            quad++;
        } while (i < count);
    for (i = 5; i != 0; i--) {
        *p++ = 0;
    }
    s->cursor = (s32 *)quad;
    return prim;
    sin = rsin(angle);
    cos = rcos(angle);
    m->m[0][0] = 4096;
    m->m[1][1] = cos;
    m->m[2][1] = -sin;
    m->m[1][2] = sin;
    m->m[2][2] = cos;
}

#define TEXTRI_TPAGE_SET 0x100
#define TEXTRI_CLUT_SET 0x200
#define TEXTRI_TPAGE_ADD 0x400
#define TEXTRI_CLUT_ADD 0x800

/** @brief One UV pair and its page/CLUT id in the same word. */
typedef union {
    u32 word;
    struct {
        u16 uv;
        u16 id;
    } h;
} TexTriUV; /* 0x4 */

/** @brief The textured triangle an emitter writes. */
typedef struct {
    /* 0x00 */ u32 tag;
    /* 0x04 */ u32 rgb;
    /* 0x08 */ u16 x0;
    /* 0x0A */ u16 y0;
    /* 0x0C */ TexTriUV uv0;
    /* 0x10 */ u16 x1;
    /* 0x12 */ u16 y1;
    /* 0x14 */ TexTriUV uv1;
    /* 0x18 */ u16 x2;
    /* 0x1A */ u16 y2;
    /* 0x1C */ TexTriUV uv2;
} TexTriPrim; /* 0x20 */

/** @brief One textured triangle in the mesh stream. */
typedef struct {
    /* 0x00 */ u32 colour;
    /* 0x04 */ u16 idx0;
    /* 0x06 */ u16 idx1;
    /* 0x08 */ u32 idx2uv2;
    /* 0x0C */ u32 uv0;
    /* 0x10 */ u32 uv1;
} TexTriEmit; /* 0x14 */

EffectTri *func_801A0648(EffectPrimBuild *s, u32 *ot, s32 otShift,
                         EffectTri *poly) {
    TexTriEmit *tri;
    TexTriPrim *prim;
    s32 *cursor;
    s32 *next;
    u32 *verts;
    u32 colour;
    s32 count;
    s32 reject;
    s32 i;

    i = 0;
    prim = (TexTriPrim *)poly;
    cursor = s->cursor;
    verts = s->verts;
    count = cursor[0];
    next = cursor + 1;
    s->cursor = next;
    tri = (TexTriEmit *)next;
    if (count > 0) {
        do {
            do {
                gte_ldv3(&verts[tri->idx0], &verts[tri->idx1],
                         &verts[(u16)tri->idx2uv2]);
            } while (0);
            gte_rtpt();
            setlen(prim, 7);
            colour = tri->colour;
            prim->rgb = colour;
            if (s->flags & EFFECT_EMIT_SEMITRANS) {
                prim->rgb = colour | EFFECT_PRIM_CODE(2);
            }
            if (s->flags & EFFECT_EMIT_OPAQUE) {
                prim->rgb &= ~EFFECT_PRIM_CODE(2);
            }
            prim->uv0.word = tri->uv0;
            prim->uv1.word = tri->uv1;
            prim->uv2.word = tri->idx2uv2 >> 16;
            gte_stflg(&s->gteFlag);
            if (!(s->gteFlag & EFFECT_GTE_OUT_OF_RANGE)) {
                gte_nclip();
                if (s->flags & TEXTRI_TPAGE_ADD) {
                    prim->uv1.h.id = prim->uv1.h.id + s->tpage;
                } else if (s->flags & TEXTRI_TPAGE_SET) {
                    prim->uv1.h.id = s->tpage;
                }
                if (s->flags & TEXTRI_CLUT_ADD) {
                    prim->uv0.h.id = prim->uv0.h.id + s->clut;
                } else if (s->flags & TEXTRI_CLUT_SET) {
                    prim->uv0.h.id = s->clut;
                }
                reject = 0;
                gte_stopz(&s->nclip);
                if (s->nclip >= 0 || (s->flags & EFFECT_EMIT_TWO_SIDED)) {
                    gte_stsxy3(&prim->x0, &prim->x1, &prim->x2);
                    gte_avsz3();
                    if (prim->x0 >= EFFECT_EMIT_CLIP_X) {
                        reject = EFFECT_CLIP_X0;
                    }
                    if (prim->x1 >= EFFECT_EMIT_CLIP_X) {
                        reject |= EFFECT_CLIP_X1;
                    }
                    if (prim->x2 >= EFFECT_EMIT_CLIP_X) {
                        reject |= EFFECT_CLIP_X2;
                    }
                    if (prim->y0 >= EFFECT_EMIT_CLIP_Y) {
                        reject |= EFFECT_CLIP_Y0;
                    }
                    if (prim->y1 >= EFFECT_EMIT_CLIP_Y) {
                        reject |= EFFECT_CLIP_Y1;
                    }
                    if (prim->y2 >= EFFECT_EMIT_CLIP_Y) {
                        reject |= EFFECT_CLIP_Y2;
                    }
                    if ((reject & EFFECT_CLIP_TRI_X) != EFFECT_CLIP_TRI_X &&
                        (reject & EFFECT_CLIP_TRI_Y) != EFFECT_CLIP_TRI_Y) {
                        gte_stotz(&s->otz);
                        if (s->flags & EFFECT_EMIT_DEPTH_CUE) {
                            gte_ldrgb(&prim->rgb);
                            gte_lddp(s->depth);
                            gte_dpcs();
                            gte_strgb(&prim->rgb);
                        }
                        s->otz += s->unk018;
                        if (s->otz < 0) {
                            s->otz = 0;
                        }
                        addPrim(&ot[s->otz >> otShift], prim);
                        prim++;
                    }
                }
            }
            do {
                i++;
            } while (0);
            tri++;
        } while (i < count);
    }
    s->cursor = (s32 *)tri;
    return (EffectTri *)prim;
}

#define EFFECT_EMIT_TPAGE_SET 0x100
#define EFFECT_EMIT_CLUT_SET 0x200
#define EFFECT_EMIT_TPAGE_ADD 0x400
#define EFFECT_EMIT_CLUT_ADD 0x800

#define EFFECT_EMIT_G_SEMITRANS 0x2
#define EFFECT_EMIT_G_OPAQUE 0x8
#define EFFECT_EMIT_G_TWO_SIDED 0x20
#define EFFECT_EMIT_G_DEPTH_CUE 0x80

/** @brief A prim's UV pair and the id that shares its word. */
typedef union {
    u32 word;
    struct {
        u16 uv;
        u16 id;
    } h;
} EffectPrimUV; /* 0x4 */

/** @brief The textured quad an emitter writes; eleven words including its tag. */
typedef struct {
    /* 0x00 */ u32 tag;
    /* 0x04 */ u32 rgb;
    /* 0x08 */ u16 x0;
    /* 0x0A */ u16 y0;
    /* 0x0C */ EffectPrimUV uv0;
    /* 0x10 */ u16 x1;
    /* 0x12 */ u16 y1;
    /* 0x14 */ EffectPrimUV uv1;
    /* 0x18 */ u16 x2;
    /* 0x1A */ u16 y2;
    /* 0x1C */ EffectPrimUV uv2;
    /* 0x20 */ u16 x3;
    /* 0x22 */ u16 y3;
    /* 0x24 */ EffectPrimUV uv3;
} EffectTexQuad; /* 0x28 */

/** @brief One textured quad in the mesh stream; its last two UV pairs share a word. */
typedef struct {
    /* 0x00 */ u32 colour;
    /* 0x04 */ u16 idx0;
    /* 0x06 */ u16 idx1;
    /* 0x08 */ u16 idx2;
    /* 0x0A */ u16 idx3;
    /* 0x0C */ u32 uv0;
    /* 0x10 */ u32 uv1;
    /* 0x14 */ u32 uv23;
} EffectEmitTexQuad; /* 0x18 */

/** @brief The gouraud triangle an emitter writes; eight words including its tag. */
typedef struct {
    /* 0x00 */ u32 tag;
    /* 0x04 */ u32 rgb0;
    /* 0x08 */ u16 x0;
    /* 0x0A */ u16 y0;
    /* 0x0C */ u32 rgb1;
    /* 0x10 */ u16 x1;
    /* 0x12 */ u16 y1;
    /* 0x14 */ u32 rgb2;
    /* 0x18 */ u16 x2;
    /* 0x1A */ u16 y2;
} EffectGouraudTri; /* 0x1C */

/** @brief One gouraud triangle in the mesh stream: three corner colours. */
typedef struct {
    /* 0x00 */ u32 colour0;
    /* 0x04 */ u16 idx0;
    /* 0x06 */ u16 idx1;
    /* 0x08 */ u16 idx2;
    /* 0x0A */ u8 pad00A[0xC - 0xA];
    /* 0x0C */ u32 colour1;
    /* 0x10 */ u32 colour2;
} EffectEmitGouraudTri; /* 0x14 */
EffectTri *func_801A09D4(EffectPrimBuild *s, u32 *ot, s32 otShift,
                         EffectTri *poly) {
    EffectEmitTexQuad *quad;
    EffectTexQuad *prim;
    s32 *cursor;
    s32 *next;
    u32 *verts;
    u32 colour;
    u32 uv;
    s32 count;
    s32 reject;
    s32 i;

    i = 0;
    prim = (EffectTexQuad *)poly;
    cursor = s->cursor;
    verts = s->verts;
    count = cursor[0];
    next = cursor + 1;
    s->cursor = next;
    quad = (EffectEmitTexQuad *)next;
    if (count > 0) {
        do {
            gte_ldv3(&verts[quad->idx0], &verts[quad->idx1],
                     &verts[quad->idx2]);
            gte_rtpt();
            setlen(prim, 9);
            colour = quad->colour;
            prim->rgb = colour;
            if (s->flags & EFFECT_EMIT_SEMITRANS) {
                prim->rgb = colour | EFFECT_PRIM_CODE(2);
            }
            if (s->flags & EFFECT_EMIT_OPAQUE) {
                prim->rgb &= ~EFFECT_PRIM_CODE(2);
            }
            prim->uv0.word = quad->uv0;
            prim->uv1.word = quad->uv1;
            uv = quad->uv23;
            prim->uv2.word = uv;
            prim->uv3.word = uv >> 16;
            gte_stflg(&s->gteFlag);
            if (!(s->gteFlag & EFFECT_GTE_OUT_OF_RANGE)) {
                gte_nclip();
                if (s->flags & EFFECT_EMIT_TPAGE_ADD) {
                    prim->uv1.h.id = prim->uv1.h.id + s->tpage;
                } else if (s->flags & EFFECT_EMIT_TPAGE_SET) {
                    prim->uv1.h.id = s->tpage;
                }
                if (s->flags & EFFECT_EMIT_CLUT_ADD) {
                    prim->uv0.h.id = prim->uv0.h.id + s->clut;
                } else if (s->flags & EFFECT_EMIT_CLUT_SET) {
                    prim->uv0.h.id = s->clut;
                }
                reject = 0;
                gte_stopz(&s->nclip);
                if (s->nclip >= 0 || (s->flags & EFFECT_EMIT_TWO_SIDED)) {
                    gte_stsxy3(&prim->x0, &prim->x1, &prim->x2);
                    gte_ldv0(&verts[quad->idx3]);
                    gte_rtps();
                    if (prim->x0 >= EFFECT_EMIT_CLIP_X) {
                        reject = EFFECT_CLIP_X0;
                    }
                    if (prim->x1 >= EFFECT_EMIT_CLIP_X) {
                        reject |= EFFECT_CLIP_X1;
                    }
                    if (prim->x2 >= EFFECT_EMIT_CLIP_X) {
                        reject |= EFFECT_CLIP_X2;
                    }
                    if (prim->y0 >= EFFECT_EMIT_CLIP_Y) {
                        reject |= EFFECT_CLIP_Y0;
                    }
                    if (prim->y1 >= EFFECT_EMIT_CLIP_Y) {
                        reject |= EFFECT_CLIP_Y1;
                    }
                    if (prim->y2 >= EFFECT_EMIT_CLIP_Y) {
                        reject |= EFFECT_CLIP_Y2;
                    }
                    gte_stsxy(&prim->x3);
                    gte_avsz4();
                    if (prim->x3 >= EFFECT_EMIT_CLIP_X) {
                        reject |= EFFECT_CLIP_X3;
                    }
                    if (prim->y3 >= EFFECT_EMIT_CLIP_Y) {
                        reject |= EFFECT_CLIP_Y3;
                    }
                    if ((reject & EFFECT_CLIP_QUAD_X) != EFFECT_CLIP_QUAD_X &&
                        (reject & EFFECT_CLIP_QUAD_Y) != EFFECT_CLIP_QUAD_Y) {
                        gte_stotz(&s->otz);
                        if (s->flags & EFFECT_EMIT_DEPTH_CUE) {
                            gte_ldrgb(&prim->rgb);
                            gte_lddp(s->depth);
                            gte_dpcs();
                            gte_strgb(&prim->rgb);
                        }
                        s->otz += s->unk018;
                        if (s->otz < 0) {
                            s->otz = 0;
                        }
                        addPrim(&ot[s->otz >> otShift], prim);
                        prim++;
                    }
                }
            }
            do {
                i++;
            } while (0);
            quad++;
        } while (i < count);
    }
    s->cursor = (s32 *)quad;
    return (EffectTri *)prim;
}

EffectTri *func_801A0DB8(EffectPrimBuild *s, u32 *ot, s32 otShift,
                         EffectTri *poly) {
    EffectEmitGouraudTri *tri;
    EffectGouraudTri *prim;
    s32 *cursor;
    s32 *next;
    u32 *verts;
    u32 colour;
    s32 count;
    s32 reject;
    s32 i;

    i = 0;
    prim = (EffectGouraudTri *)poly;
    cursor = s->cursor;
    verts = s->verts;
    count = cursor[0];
    next = cursor + 1;
    s->cursor = next;
    tri = (EffectEmitGouraudTri *)next;
    if (count > 0) {
        do {
            do {
                gte_ldv3(&verts[tri->idx0], &verts[tri->idx1],
                         &verts[tri->idx2]);
            } while (0);
            gte_rtpt();
            setlen(prim, 6);
            colour = tri->colour0;
            prim->rgb0 = colour;
            if (s->flags & EFFECT_EMIT_G_SEMITRANS) {
                prim->rgb0 = colour | EFFECT_PRIM_CODE(2);
            }
            if (s->flags & EFFECT_EMIT_G_OPAQUE) {
                prim->rgb0 &= ~EFFECT_PRIM_CODE(2);
            }
            gte_stflg(&s->gteFlag);
            if (!(s->gteFlag & EFFECT_GTE_OUT_OF_RANGE)) {
                gte_nclip();
                reject = 0;
                gte_stopz(&s->nclip);
                if (s->nclip >= 0 || (s->flags & EFFECT_EMIT_G_TWO_SIDED)) {
                    gte_stsxy3(&prim->x0, &prim->x1, &prim->x2);
                    gte_avsz3();
                    if (prim->x0 >= EFFECT_EMIT_CLIP_X) {
                        reject = EFFECT_CLIP_X0;
                    }
                    if (prim->x1 >= EFFECT_EMIT_CLIP_X) {
                        reject |= EFFECT_CLIP_X1;
                    }
                    if (prim->x2 >= EFFECT_EMIT_CLIP_X) {
                        reject |= EFFECT_CLIP_X2;
                    }
                    if (prim->y0 >= EFFECT_EMIT_CLIP_Y) {
                        reject |= EFFECT_CLIP_Y0;
                    }
                    if (prim->y1 >= EFFECT_EMIT_CLIP_Y) {
                        reject |= EFFECT_CLIP_Y1;
                    }
                    if (prim->y2 >= EFFECT_EMIT_CLIP_Y) {
                        reject |= EFFECT_CLIP_Y2;
                    }
                    if ((reject & EFFECT_CLIP_TRI_X) != EFFECT_CLIP_TRI_X &&
                        (reject & EFFECT_CLIP_TRI_Y) != EFFECT_CLIP_TRI_Y) {
                        gte_stotz(&s->otz);
                        if (s->flags & EFFECT_EMIT_G_DEPTH_CUE) {
                            gte_ldrgb3(&tri->colour1, &tri->colour2,
                                       &prim->rgb0);
                            gte_lddp(s->depth);
                            gte_dpct();
                            gte_strgb3(&prim->rgb1, &prim->rgb2, &prim->rgb0);
                        } else {
                            prim->rgb1 = tri->colour1;
                            prim->rgb2 = tri->colour2;
                        }
                        s->otz += s->unk018;
                        if (s->otz < 0) {
                            s->otz = 0;
                        }
                        addPrim(&ot[s->otz >> otShift], prim);
                        prim++;
                    }
                }
            }
            do {
                i++;
            } while (0);
            tri++;
        } while (i < count);
    }
    s->cursor = (s32 *)tri;
    return (EffectTri *)prim;
}

/** @brief The gouraud quad an emitter writes; ten words including its tag. */
typedef struct {
    /* 0x00 */ u32 tag;
    /* 0x04 */ u32 rgb0;
    /* 0x08 */ u16 x0;
    /* 0x0A */ u16 y0;
    /* 0x0C */ u32 rgb1;
    /* 0x10 */ u16 x1;
    /* 0x12 */ u16 y1;
    /* 0x14 */ u32 rgb2;
    /* 0x18 */ u16 x2;
    /* 0x1A */ u16 y2;
    /* 0x1C */ u32 rgb3;
    /* 0x20 */ u16 x3;
    /* 0x22 */ u16 y3;
} EffectGouraudQuad; /* 0x24 */

/** @brief One gouraud quad in the mesh stream: four corner colours. */
typedef struct {
    /* 0x00 */ u32 colour0;
    /* 0x04 */ u16 idx0;
    /* 0x06 */ u16 idx1;
    /* 0x08 */ u16 idx2;
    /* 0x0A */ u16 idx3;
    /* 0x0C */ u32 colour1;
    /* 0x10 */ u32 colour2;
    /* 0x14 */ u32 colour3;
} EffectEmitGouraudQuad; /* 0x18 */

/** @brief The gouraud textured triangle an emitter writes; eleven words. */
typedef struct {
    /* 0x00 */ u32 tag;
    /* 0x04 */ u32 rgb0;
    /* 0x08 */ u16 x0;
    /* 0x0A */ u16 y0;
    /* 0x0C */ EffectPrimUV uv0;
    /* 0x10 */ u32 rgb1;
    /* 0x14 */ u16 x1;
    /* 0x16 */ u16 y1;
    /* 0x18 */ EffectPrimUV uv1;
    /* 0x1C */ u32 rgb2;
    /* 0x20 */ u16 x2;
    /* 0x22 */ u16 y2;
    /* 0x24 */ EffectPrimUV uv2;
} EffectGouraudTexTri; /* 0x28 */

/** @brief One gouraud textured triangle in the mesh stream. */
typedef struct {
    /* 0x00 */ u32 colour0;
    /* 0x04 */ u16 idx0;
    /* 0x06 */ u16 idx1;
    /* 0x08 */ u32 idx2uv2;
    /* 0x0C */ u32 uv0;
    /* 0x10 */ u32 uv1;
    /* 0x14 */ u32 colour1;
    /* 0x18 */ u32 colour2;
} EffectEmitGouraudTexTri; /* 0x1C */

/** @brief The gouraud textured quad an emitter writes; fourteen words. */
typedef struct {
    /* 0x00 */ u32 tag;
    /* 0x04 */ u32 rgb0;
    /* 0x08 */ u16 x0;
    /* 0x0A */ u16 y0;
    /* 0x0C */ EffectPrimUV uv0;
    /* 0x10 */ u32 rgb1;
    /* 0x14 */ u16 x1;
    /* 0x16 */ u16 y1;
    /* 0x18 */ EffectPrimUV uv1;
    /* 0x1C */ u32 rgb2;
    /* 0x20 */ u16 x2;
    /* 0x22 */ u16 y2;
    /* 0x24 */ EffectPrimUV uv2;
    /* 0x28 */ u32 rgb3;
    /* 0x2C */ u16 x3;
    /* 0x2E */ u16 y3;
    /* 0x30 */ EffectPrimUV uv3;
} EffectGouraudTexQuad; /* 0x34 */

/** @brief One gouraud textured quad in the mesh stream. */
typedef struct {
    /* 0x00 */ u32 colour0;
    /* 0x04 */ u16 idx0;
    /* 0x06 */ u16 idx1;
    /* 0x08 */ u16 idx2;
    /* 0x0A */ u16 idx3;
    /* 0x0C */ u32 uv0;
    /* 0x10 */ u32 uv1;
    /* 0x14 */ u32 uv23;
    /* 0x18 */ u32 colour1;
    /* 0x1C */ u32 colour2;
    /* 0x20 */ u32 colour3;
} EffectEmitGouraudTexQuad; /* 0x24 */

EffectTri *func_801A10DC(EffectPrimBuild *s, u32 *ot, s32 otShift,
                            EffectTri *poly) {
    EffectEmitGouraudQuad *quad;
    EffectGouraudQuad *prim;
    s32 *cursor;
    s32 *next;
    u32 *verts;
    u32 colour;
    s32 count;
    s32 reject;
    s32 i;

    i = 0;
    prim = (EffectGouraudQuad *)poly;
    cursor = s->cursor;
    verts = s->verts;
    count = cursor[0];
    next = cursor + 1;
    s->cursor = next;
    quad = (EffectEmitGouraudQuad *)next;
    if (count > 0) {
        do {
            gte_ldv3(&verts[quad->idx0], &verts[quad->idx1],
                     &verts[quad->idx2]);
            gte_rtpt();
            setlen(prim, 8);
            colour = quad->colour0;
            prim->rgb0 = colour;
            if (s->flags & EFFECT_EMIT_G_SEMITRANS) {
                prim->rgb0 = colour | EFFECT_PRIM_CODE(2);
            }
            if (s->flags & EFFECT_EMIT_G_OPAQUE) {
                prim->rgb0 &= ~EFFECT_PRIM_CODE(2);
            }
            gte_stflg(&s->gteFlag);
            if (!(s->gteFlag & EFFECT_GTE_OUT_OF_RANGE)) {
                gte_nclip();
                reject = 0;
                gte_stopz(&s->nclip);
                if (s->nclip >= 0 || (s->flags & EFFECT_EMIT_G_TWO_SIDED)) {
                    gte_stsxy3(&prim->x0, &prim->x1, &prim->x2);
                    gte_ldv0(&verts[quad->idx3]);
                    gte_rtps();
                    if (prim->x0 >= EFFECT_EMIT_CLIP_X) {
                        reject = EFFECT_CLIP_X0;
                    }
                    if (prim->x1 >= EFFECT_EMIT_CLIP_X) {
                        reject |= EFFECT_CLIP_X1;
                    }
                    if (prim->x2 >= EFFECT_EMIT_CLIP_X) {
                        reject |= EFFECT_CLIP_X2;
                    }
                    if (prim->y0 >= EFFECT_EMIT_CLIP_Y) {
                        reject |= EFFECT_CLIP_Y0;
                    }
                    if (prim->y1 >= EFFECT_EMIT_CLIP_Y) {
                        reject |= EFFECT_CLIP_Y1;
                    }
                    if (prim->y2 >= EFFECT_EMIT_CLIP_Y) {
                        reject |= EFFECT_CLIP_Y2;
                    }
                    gte_stsxy(&prim->x3);
                    gte_avsz4();
                    if (prim->x3 >= EFFECT_EMIT_CLIP_X) {
                        reject |= EFFECT_CLIP_X3;
                    }
                    if (prim->y3 >= EFFECT_EMIT_CLIP_Y) {
                        reject |= EFFECT_CLIP_Y3;
                    }
                    if ((reject & EFFECT_CLIP_QUAD_X) != EFFECT_CLIP_QUAD_X &&
                        (reject & EFFECT_CLIP_QUAD_Y) != EFFECT_CLIP_QUAD_Y) {
                        gte_stotz(&s->otz);
                        if (s->flags & EFFECT_EMIT_G_DEPTH_CUE) {
                            gte_ldrgb3(&quad->colour1, &quad->colour2,
                                       &quad->colour3);
                            gte_lddp(s->depth);
                            gte_dpct();
                            gte_strgb3(&prim->rgb1, &prim->rgb2, &prim->rgb3);
                            gte_ldrgb(&prim->rgb0);
                            gte_dpcs();
                            gte_strgb(&prim->rgb0);
                        } else {
                            prim->rgb1 = quad->colour1;
                            prim->rgb2 = quad->colour2;
                            prim->rgb3 = quad->colour3;
                        }
                        s->otz += s->unk018;
                        if (s->otz < 0) {
                            s->otz = 0;
                        }
                        addPrim(&ot[s->otz >> otShift], prim);
                        prim++;
                    }
                }
            }
            do {
                i++;
            } while (0);
            quad++;
        } while (i < count);
    }
    s->cursor = (s32 *)quad;
    return (EffectTri *)prim;
}

EffectTri *func_801A1480(EffectPrimBuild *s, u32 *ot, s32 otShift,
                            EffectTri *poly) {
    EffectEmitGouraudTexTri *tri;
    EffectGouraudTexTri *prim;
    s32 *cursor;
    s32 *next;
    u32 *verts;
    u32 colour;
    s32 count;
    s32 reject;
    s32 i;

    i = 0;
    prim = (EffectGouraudTexTri *)poly;
    cursor = s->cursor;
    verts = s->verts;
    count = cursor[0];
    next = cursor + 1;
    s->cursor = next;
    tri = (EffectEmitGouraudTexTri *)next;
    if (count > 0) {
        do {
            do {
                gte_ldv3(&verts[tri->idx0], &verts[tri->idx1],
                         &verts[(u16)tri->idx2uv2]);
            } while (0);
            gte_rtpt();
            setlen(prim, 9);
            colour = tri->colour0;
            prim->rgb0 = colour;
            if (s->flags & EFFECT_EMIT_G_SEMITRANS) {
                prim->rgb0 = colour | EFFECT_PRIM_CODE(2);
            }
            if (s->flags & EFFECT_EMIT_G_OPAQUE) {
                prim->rgb0 &= ~EFFECT_PRIM_CODE(2);
            }
            prim->uv0.word = tri->uv0;
            prim->uv1.word = tri->uv1;
            prim->uv2.word = tri->idx2uv2 >> 16;
            gte_stflg(&s->gteFlag);
            if (!(s->gteFlag & EFFECT_GTE_OUT_OF_RANGE)) {
                gte_nclip();
                if (s->flags & EFFECT_EMIT_TPAGE_ADD) {
                    prim->uv1.h.id = prim->uv1.h.id + s->tpage;
                } else if (s->flags & EFFECT_EMIT_TPAGE_SET) {
                    prim->uv1.h.id = s->tpage;
                }
                if (s->flags & EFFECT_EMIT_CLUT_ADD) {
                    prim->uv0.h.id = prim->uv0.h.id + s->clut;
                } else if (s->flags & EFFECT_EMIT_CLUT_SET) {
                    prim->uv0.h.id = s->clut;
                }
                reject = 0;
                gte_stopz(&s->nclip);
                if (s->nclip >= 0 || (s->flags & EFFECT_EMIT_G_TWO_SIDED)) {
                    gte_stsxy3(&prim->x0, &prim->x1, &prim->x2);
                    gte_avsz3();
                    if (prim->x0 >= EFFECT_EMIT_CLIP_X) {
                        reject = EFFECT_CLIP_X0;
                    }
                    if (prim->x1 >= EFFECT_EMIT_CLIP_X) {
                        reject |= EFFECT_CLIP_X1;
                    }
                    if (prim->x2 >= EFFECT_EMIT_CLIP_X) {
                        reject |= EFFECT_CLIP_X2;
                    }
                    if (prim->y0 >= EFFECT_EMIT_CLIP_Y) {
                        reject |= EFFECT_CLIP_Y0;
                    }
                    if (prim->y1 >= EFFECT_EMIT_CLIP_Y) {
                        reject |= EFFECT_CLIP_Y1;
                    }
                    if (prim->y2 >= EFFECT_EMIT_CLIP_Y) {
                        reject |= EFFECT_CLIP_Y2;
                    }
                    if ((reject & EFFECT_CLIP_TRI_X) != EFFECT_CLIP_TRI_X &&
                        (reject & EFFECT_CLIP_TRI_Y) != EFFECT_CLIP_TRI_Y) {
                        gte_stotz(&s->otz);
                        if (s->flags & EFFECT_EMIT_G_DEPTH_CUE) {
                            gte_ldrgb3(&tri->colour1, &tri->colour2,
                                       &prim->rgb0);
                            gte_lddp(s->depth);
                            gte_dpct();
                            gte_strgb3(&prim->rgb1, &prim->rgb2, &prim->rgb0);
                        } else {
                            prim->rgb1 = tri->colour1;
                            prim->rgb2 = tri->colour2;
                        }
                        s->otz += s->unk018;
                        if (s->otz < 0) {
                            s->otz = 0;
                        }
                        addPrim(&ot[s->otz >> otShift], prim);
                        prim++;
                    }
                }
            }
            do {
                i++;
            } while (0);
            tri++;
        } while (i < count);
    }
    s->cursor = (s32 *)tri;
    return (EffectTri *)prim;
}

EffectTri *func_801A1840(EffectPrimBuild *s, u32 *ot, s32 otShift,
                            EffectTri *poly) {
    EffectEmitGouraudTexQuad *quad;
    EffectGouraudTexQuad *prim;
    s32 *cursor;
    s32 *next;
    u32 *verts;
    u32 colour;
    u32 uv;
    s32 count;
    s32 reject;
    s32 i;

    i = 0;
    prim = (EffectGouraudTexQuad *)poly;
    cursor = s->cursor;
    verts = s->verts;
    count = cursor[0];
    next = cursor + 1;
    s->cursor = next;
    quad = (EffectEmitGouraudTexQuad *)next;
    if (count > 0) {
        do {
            gte_ldv3(&verts[quad->idx0], &verts[quad->idx1],
                     &verts[quad->idx2]);
            gte_rtpt();
            setlen(prim, 0xC);
            colour = quad->colour0;
            prim->rgb0 = colour;
            if (s->flags & EFFECT_EMIT_G_SEMITRANS) {
                prim->rgb0 = colour | EFFECT_PRIM_CODE(2);
            }
            if (s->flags & EFFECT_EMIT_G_OPAQUE) {
                prim->rgb0 &= ~EFFECT_PRIM_CODE(2);
            }
            prim->uv0.word = quad->uv0;
            prim->uv1.word = quad->uv1;
            uv = quad->uv23;
            prim->uv2.word = uv;
            prim->uv3.word = uv >> 16;
            gte_stflg(&s->gteFlag);
            if (!(s->gteFlag & EFFECT_GTE_OUT_OF_RANGE)) {
                gte_nclip();
                if (s->flags & EFFECT_EMIT_TPAGE_ADD) {
                    prim->uv1.h.id = prim->uv1.h.id + s->tpage;
                } else if (s->flags & EFFECT_EMIT_TPAGE_SET) {
                    prim->uv1.h.id = s->tpage;
                }
                if (s->flags & EFFECT_EMIT_CLUT_ADD) {
                    prim->uv0.h.id = prim->uv0.h.id + s->clut;
                } else if (s->flags & EFFECT_EMIT_CLUT_SET) {
                    prim->uv0.h.id = s->clut;
                }
                reject = 0;
                gte_stopz(&s->nclip);
                if (s->nclip >= 0 || (s->flags & EFFECT_EMIT_G_TWO_SIDED)) {
                    gte_stsxy3(&prim->x0, &prim->x1, &prim->x2);
                    gte_ldv0(&verts[quad->idx3]);
                    gte_rtps();
                    if (prim->x0 >= EFFECT_EMIT_CLIP_X) {
                        reject = EFFECT_CLIP_X0;
                    }
                    if (prim->x1 >= EFFECT_EMIT_CLIP_X) {
                        reject |= EFFECT_CLIP_X1;
                    }
                    if (prim->x2 >= EFFECT_EMIT_CLIP_X) {
                        reject |= EFFECT_CLIP_X2;
                    }
                    if (prim->y0 >= EFFECT_EMIT_CLIP_Y) {
                        reject |= EFFECT_CLIP_Y0;
                    }
                    if (prim->y1 >= EFFECT_EMIT_CLIP_Y) {
                        reject |= EFFECT_CLIP_Y1;
                    }
                    if (prim->y2 >= EFFECT_EMIT_CLIP_Y) {
                        reject |= EFFECT_CLIP_Y2;
                    }
                    gte_stsxy(&prim->x3);
                    gte_avsz4();
                    if (prim->x3 >= EFFECT_EMIT_CLIP_X) {
                        reject |= EFFECT_CLIP_X3;
                    }
                    if (prim->y3 >= EFFECT_EMIT_CLIP_Y) {
                        reject |= EFFECT_CLIP_Y3;
                    }
                    if ((reject & EFFECT_CLIP_QUAD_X) != EFFECT_CLIP_QUAD_X &&
                        (reject & EFFECT_CLIP_QUAD_Y) != EFFECT_CLIP_QUAD_Y) {
                        gte_stotz(&s->otz);
                        if (s->flags & EFFECT_EMIT_G_DEPTH_CUE) {
                            gte_ldrgb3(&quad->colour1, &quad->colour2,
                                       &quad->colour3);
                            gte_lddp(s->depth);
                            gte_dpct();
                            gte_strgb3(&prim->rgb1, &prim->rgb2, &prim->rgb3);
                            gte_ldrgb(&prim->rgb0);
                            gte_dpcs();
                            gte_strgb(&prim->rgb0);
                        } else {
                            prim->rgb1 = quad->colour1;
                            prim->rgb2 = quad->colour2;
                            prim->rgb3 = quad->colour3;
                        }
                        s->otz += s->unk018;
                        if (s->otz < 0) {
                            s->otz = 0;
                        }
                        addPrim(&ot[s->otz >> otShift], prim);
                        prim++;
                    }
                }
            }
            do {
                i++;
            } while (0);
            quad++;
        } while (i < count);
    }
    s->cursor = (s32 *)quad;
    return (EffectTri *)prim;
}

EffectTri *func_801A1C88(EffectPrimBuild *prim, u32 *ot, s32 otShift,
                            EffectTri *head) {
    if (!(prim->flags & 0x2000)) {
        prim->verts = (u32 *)(prim->stream + 2);
    }
    prim->cursor = (s32 *)((u8 *)prim->stream + prim->stream[0]);
    gte_ldfcb(prim->r, prim->g, prim->b);
    if (*prim->cursor != 0) {
        head = func_801A0020(prim, ot, otShift, head);
    } else {
        prim->cursor++;
    }
    if (*prim->cursor != 0) {
        head = func_801A0308(prim, ot, otShift, head);
    } else {
        prim->cursor++;
    }
    if (*prim->cursor != 0) {
        head = func_801A0648(prim, ot, otShift, head);
    } else {
        prim->cursor++;
    }
    if (*prim->cursor != 0) {
        head = func_801A09D4(prim, ot, otShift, head);
    } else {
        prim->cursor++;
    }
    if (*prim->cursor != 0) {
        head = func_801A0DB8(prim, ot, otShift, head);
    } else {
        prim->cursor++;
    }
    if (*prim->cursor != 0) {
        head = func_801A10DC(prim, ot, otShift, head);
    } else {
        prim->cursor++;
    }
    if (*prim->cursor != 0) {
        head = func_801A1480(prim, ot, otShift, head);
    } else {
        prim->cursor++;
    }
    if (*prim->cursor != 0) {
        head = func_801A1840(prim, ot, otShift, head);
    } else {
        prim->cursor++;
    }
    return head;
}

void func_801A1EB4(s32 *arg0, s32 arg1, s32 arg2) {
    s32 *var_a0;
    s32 var_v0;

    var_a0 = arg0;
    var_v0 = arg2 - 1;
    if (arg2 != 0) {
        do {
            *var_a0 = arg1;
            var_v0 -= 1;
            var_a0++;
        } while (var_v0 != -1);
    }
}

void func_801A1ED8(s16 angle, RotMatDecomp *m) {
    s32 *p = (s32 *)m;
    s32 i;
    s16 sin;
    s16 cos;

    for (i = 5; i != 0; i--) {
        *p++ = 0;
    }
    sin = rsin(angle);
    cos = rcos(angle);
    m->m[0][0] = 4096;
    m->m[1][1] = cos;
    m->m[2][1] = -sin;
    m->m[1][2] = sin;
    m->m[2][2] = cos;
}

void func_801A1F54(s16 angle, RotMatDecomp *m) {
    s32 *p = (s32 *)m;
    s32 i;
    s16 sin;
    s16 cos;

    for (i = 5; i != 0; i--) {
        *p++ = 0;
    }
    sin = rsin(-angle);
    cos = rcos(-angle);
    m->m[2][0] = sin;
    m->m[0][0] = cos;
    m->m[1][1] = 4096;
    m->m[0][2] = -sin;
    m->m[2][2] = cos;
}

void func_801A1FD4(s16 angle, RotMatDecomp *m) {
    s32 *p = (s32 *)m;
    s32 i;
    s16 sin;
    s16 cos;

    for (i = 5; i != 0; i--) {
        *p++ = 0;
    }
    sin = rsin(angle);
    cos = rcos(angle);
    m->m[1][0] = -sin;
    m->m[0][0] = cos;
    m->m[1][1] = cos;
    m->m[0][1] = sin;
    m->m[2][2] = 4096;
}

/**
 * @brief Compose the Z, X then Y rotation of @p angles into @p out.
 */
void func_801A2050(SVECTOR *angles, MATRIX *out) {
    MATRIX a;
    MATRIX b;
    MATRIX c;
    MATRIX d;

    func_801A1FD4(angles->vz, (RotMatDecomp *)&a);
    func_801A1ED8(angles->vx, (RotMatDecomp *)&b);
    MulMatrix0(&a, &b, &d);
    func_801A1F54(angles->vy, (RotMatDecomp *)&c);
    MulMatrix0(&d, &c, out);
}

void func_801A20E0(SVECTOR *angles, MATRIX *out) {
    MATRIX a;
    MATRIX b;
    MATRIX c;
    MATRIX d;

    func_801A1F54(angles->vy, (RotMatDecomp *)&a);
    func_801A1ED8(angles->vx, (RotMatDecomp *)&b);
    MulMatrix0(&a, &b, &d);
    func_801A1FD4(angles->vz, (RotMatDecomp *)&c);
    MulMatrix0(&d, &c, out);
}

__asm__(".globl func_801A2170\nfunc_801A2170:\n\t.word 0x8FA80010\n\t.word 0x14A00003\n\t.word 0x00000000\n\t.word 0x08068868\n\t.word 0x2485000C\n\t.L801A2184:\n\t.word 0x8C820004\n\t.word 0x00000000\n\t.word 0x00A20018\n\t.word 0x00004812\n\t.word 0x000910C0\n\t.word 0x2442000C\n\t.word 0x00822821\n\t.L801A21A0:\n\t.word 0x10C00008\n\t.word 0x2483000C\n\t.word 0x8C820004\n\t.word 0x00000000\n\t.word 0x00C20018\n\t.word 0x00004812\n\t.word 0x000910C0\n\t.word 0x2442000C\n\t.word 0x00821821\n\t.L801A21C4:\n\t.word 0x48874000\n\t.word 0x8C840004\n\t.word 0x2402FFFF\n\t.word 0x2484FFFF\n\t.word 0x10820025\n\t.word 0x00000000\n\t.L801A21DC:\n\t.word 0x946C0000\n\t.word 0x94AD0000\n\t.word 0x00000000\n\t.word 0x018D6022\n\t.word 0x488C4800\n\t.word 0x946C0002\n\t.word 0x94AE0002\n\t.word 0x00000000\n\t.word 0x018E6022\n\t.word 0x488C5000\n\t.word 0x946C0004\n\t.word 0x94AF0004\n\t.word 0x00000000\n\t.word 0x018F6022\n\t.word 0x488C5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B98003D\n\t.word 0x24A50008\n\t.word 0x24630008\n\t.word 0x480C4800\n\t.word 0x00000000\n\t.word 0x018D6020\n\t.word 0xA50C0000\n\t.word 0x480C5000\n\t.word 0x00000000\n\t.word 0x018E6020\n\t.word 0xA50C0002\n\t.word 0x480C5800\n\t.word 0x00000000\n\t.word 0x018F6020\n\t.word 0xA50C0004\n\t.word 0x25080008\n\t.word 0x2484FFFF\n\t.word 0x1482FFDD\n\t.word 0x00000000\n\t.L801A226C:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x104 */

__asm__(".globl func_801A2274\nfunc_801A2274:\n\t.word 0x27BDFF80\n\t.word 0xAFB10074\n\t.word 0x00808821\n\t.word 0xAFB00070\n\t.word 0x00A08021\n\t.word 0xAFBF007C\n\t.word 0xAFB20078\n\t.word 0x8603001C\n\t.word 0x8E020018\n\t.word 0x00000000\n\t.word 0x00431025\n\t.word 0x104000FD\n\t.word 0x00C09021\n\t.word 0x86020024\n\t.word 0x00000000\n\t.word 0x28421000\n\t.word 0x14400005\n\t.word 0x00000000\n\t.word 0x8E020020\n\t.word 0x00000000\n\t.word 0x104000F4\n\t.word 0x00000000\n\t.L801A22CC:\n\t.word 0x0C02CDA6\n\t.word 0x24040058\n\t.word 0x86030002\n\t.word 0x8E240000\n\t.word 0x00031880\n\t.word 0x00641821\n\t.word 0x8C630008\n\t.word 0x00408821\n\t.word 0x00832021\n\t.word 0xAE240000\n\t.word 0x86050028\n\t.word 0x8606002A\n\t.word 0x00000000\n\t.word 0x14A60005\n\t.word 0x00000000\n\t.word 0x10C00010\n\t.word 0x00000000\n\t.word 0x080688D5\n\t.word 0x00000000\n\t.L801A2318:\n\t.word 0x86070026\n\t.word 0x00000000\n\t.word 0x14E00006\n\t.word 0x24021000\n\t.word 0x10A00008\n\t.word 0x00000000\n\t.word 0x8C820004\n\t.word 0x080688D8\n\t.word 0x00A20018\n\t.L801A233C:\n\t.word 0x14E2000E\n\t.word 0x00000000\n\t.word 0x14C00003\n\t.word 0x00000000\n\t.L801A234C:\n\t.word 0x080688DC\n\t.word 0x2484000C\n\t.L801A2354:\n\t.word 0x8C820004\n\t.word 0x00000000\n\t.word 0x00C20018\n\t.L801A2360:\n\t.word 0x00004012\n\t.word 0x000810C0\n\t.word 0x2442000C\n\t.word 0x00822021\n\t.L801A2370:\n\t.word 0x080688E7\n\t.word 0xAE240004\n\t.L801A2378:\n\t.word 0x8E42001C\n\t.word 0x00000000\n\t.word 0xAFA20010\n\t.word 0x8E240000\n\t.word 0x0C06885C\n\t.word 0x00000000\n\t.word 0x8E42001C\n\t.word 0x00000000\n\t.word 0xAE220004\n\t.L801A239C:\n\t.word 0x8E020004\n\t.word 0x3C030004\n\t.word 0x00431024\n\t.word 0x10400005\n\t.word 0x26040010\n\t.word 0x0C068838\n\t.word 0x27A50018\n\t.word 0x080688F2\n\t.word 0x00000000\n\t.L801A23C0:\n\t.word 0x0C068814\n\t.word 0x27A50018\n\t.L801A23C8:\n\t.word 0x8E420014\n\t.word 0x00000000\n\t.word 0x10400016\n\t.word 0x00000000\n\t.word 0x86030008\n\t.word 0x8E420008\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x00004012\n\t.word 0x00081303\n\t.word 0xA7A20038\n\t.word 0x8603000A\n\t.word 0x8E42000C\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x00004012\n\t.word 0x00081303\n\t.word 0xA7A2003A\n\t.word 0x8603000C\n\t.word 0x8E420010\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x00004012\n\t.word 0x08068912\n\t.word 0x00081303\n\t.L801A242C:\n\t.word 0x96020008\n\t.word 0x00000000\n\t.word 0xA7A20038\n\t.word 0x9602000A\n\t.word 0x00000000\n\t.word 0xA7A2003A\n\t.word 0x9602000C\n\t.L801A2448:\n\t.word 0x00000000\n\t.word 0xA7A2003C\n\t.word 0x8E420014\n\t.word 0x00000000\n\t.word 0x10400003\n\t.word 0x27A40018\n\t.word 0x0C010159\n\t.word 0x26450008\n\t.L801A2468:\n\t.word 0x8E020004\n\t.word 0x00000000\n\t.word 0x30420200\n\t.word 0x10400022\n\t.word 0x3C08800F\n\t.word 0x250802C8\n\t.word 0x8D0C0000\n\t.word 0x8D0D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8D0C0008\n\t.word 0x8D0D000C\n\t.word 0x8D0E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0xCA400000\n\t.word 0xCA410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A486012\n\t.word 0x27A2002C\n\t.word 0xE8590000\n\t.word 0xE85A0004\n\t.word 0xE85B0008\n\t.word 0x87A30038\n\t.word 0x8FA2002C\n\t.word 0x87A4003A\n\t.word 0x87A5003C\n\t.word 0x00431021\n\t.word 0xAFA2002C\n\t.word 0x8FA20030\n\t.word 0x8FA30034\n\t.word 0x00441021\n\t.word 0x00651821\n\t.word 0xAFA20030\n\t.word 0x08068967\n\t.word 0xAFA30034\n\t.L801A2500:\n\t.word 0x97A20038\n\t.word 0x96430000\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA7A20038\n\t.word 0x97A2003A\n\t.word 0x96430002\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA7A2003A\n\t.word 0x97A2003C\n\t.word 0x96430004\n\t.word 0x250802C8\n\t.word 0x00431021\n\t.word 0xA7A2003C\n\t.word 0x8D0C0000\n\t.word 0x8D0D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8D0C0008\n\t.word 0x8D0D000C\n\t.word 0x8D0E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x27A20038\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A486012\n\t.word 0x27A2002C\n\t.word 0xE8590000\n\t.word 0xE85A0004\n\t.word 0xE85B0008\n\t.word 0x3C04800F\n\t.word 0x248402C8\n\t.word 0x0C0100DD\n\t.word 0x27A50018\n\t.L801A259C:\n\t.word 0x3C04800F\n\t.word 0x248402C8\n\t.word 0x8FA2002C\n\t.word 0x8C830014\n\t.word 0x3C061000\n\t.word 0x00431021\n\t.word 0xAFA2002C\n\t.word 0x8FA20030\n\t.word 0x8C850018\n\t.word 0x8FA30034\n\t.word 0x8C84001C\n\t.word 0x00451021\n\t.word 0x00641821\n\t.word 0xAFA20030\n\t.word 0xAFA30034\n\t.word 0x8E020018\n\t.word 0x34C61000\n\t.word 0x14460005\n\t.word 0x24021000\n\t.word 0x8603001C\n\t.word 0x00000000\n\t.word 0x1062000B\n\t.word 0x00000000\n\t.L801A25F8:\n\t.word 0x86020018\n\t.word 0x00000000\n\t.word 0xAFA20040\n\t.word 0x8602001A\n\t.word 0x27A40018\n\t.word 0xAFA20044\n\t.word 0x8602001C\n\t.word 0x27A50040\n\t.word 0x0C010159\n\t.word 0xAFA20048\n\t.L801A2620:\n\t.word 0x0C0101A9\n\t.word 0x27A40018\n\t.word 0x0C0101CD\n\t.word 0x27A40018\n\t.word 0x24022030\n\t.word 0xAE22001C\n\t.word 0x86020024\n\t.word 0x00000000\n\t.word 0x10400008\n\t.word 0xAE22000C\n\t.word 0x8E22001C\n\t.word 0x00000000\n\t.word 0x344200C0\n\t.word 0xAE22001C\n\t.word 0x8E020020\n\t.word 0x00000000\n\t.word 0xAE220008\n\t.L801A2664:\n\t.word 0x02202021\n\t.word 0x24060002\n\t.word 0x3C10801B\n\t.word 0x3C028010\n\t.word 0x8E079260\n\t.word 0x8C45A5E8\n\t.word 0x8E420018\n\t.word 0x24A50044\n\t.word 0x0C068722\n\t.word 0xAC820018\n\t.word 0x24040058\n\t.word 0x0C02CDAE\n\t.word 0xAE029260\n\t.L801A2698:\n\t.word 0x8FBF007C\n\t.word 0x8FB20078\n\t.word 0x8FB10074\n\t.word 0x8FB00070\n\t.word 0x27BD0080\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x440 */

__asm__(".globl func_801A26B4\nfunc_801A26B4:\n\t.word 0x27BDFFE0\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFB10014\n\t.word 0x00A08821\n\t.word 0x02202021\n\t.word 0x00002821\n\t.word 0xAFBF0018\n\t.word 0x0C0687AD\n\t.word 0x00063083\n\t.word 0x26230008\n\t.word 0xAE300000\n\t.word 0x8E020004\n\t.word 0x00002821\n\t.word 0x02028021\n\t.word 0x8E070000\n\t.word 0x00000000\n\t.word 0x18E00048\n\t.word 0x26060008\n\t.word 0x3C081000\n\t.L801A2704:\n\t.word 0x8CC20000\n\t.word 0x00000000\n\t.word 0x02021021\n\t.word 0x8C440004\n\t.word 0x00000000\n\t.word 0x30820004\n\t.word 0x10400003\n\t.word 0x24C60004\n\t.word 0x080689D3\n\t.word 0x24630024\n\t.L801A272C:\n\t.word 0x30820002\n\t.word 0x10400003\n\t.word 0x30820001\n\t.word 0x080689D3\n\t.word 0x24630018\n\t.L801A2740:\n\t.word 0x10400003\n\t.word 0x30820020\n\t.word 0x2463000C\n\t.L801A274C:\n\t.word 0x30820020\n\t.L801A2750:\n\t.word 0x10400003\n\t.word 0x30820010\n\t.word 0x080689DF\n\t.word 0x24630024\n\t.L801A2760:\n\t.word 0x10400003\n\t.word 0x30820008\n\t.word 0x080689DF\n\t.word 0x24630018\n\t.L801A2770:\n\t.word 0x10400003\n\t.word 0x308201C0\n\t.word 0x2463000C\n\t.L801A277C:\n\t.word 0x308201C0\n\t.L801A2780:\n\t.word 0x10400004\n\t.word 0x30820100\n\t.word 0xAC680008\n\t.word 0xAC680004\n\t.word 0xAC680000\n\t.L801A2794:\n\t.word 0x10400003\n\t.word 0x30820080\n\t.word 0x080689F0\n\t.word 0x24630024\n\t.L801A27A4:\n\t.word 0x10400003\n\t.word 0x30820040\n\t.word 0x080689F0\n\t.word 0x24630018\n\t.L801A27B4:\n\t.word 0x10400003\n\t.word 0x30820800\n\t.word 0x2463000C\n\t.L801A27C0:\n\t.word 0x30820800\n\t.L801A27C4:\n\t.word 0x10400003\n\t.word 0x30820400\n\t.word 0x080689FC\n\t.word 0x24630018\n\t.L801A27D4:\n\t.word 0x10400003\n\t.word 0x30820200\n\t.word 0x080689FC\n\t.word 0x24630010\n\t.L801A27E4:\n\t.word 0x10400003\n\t.word 0x30821000\n\t.word 0x24630008\n\t.L801A27F0:\n\t.word 0x30821000\n\t.L801A27F4:\n\t.word 0x10400002\n\t.word 0x30822000\n\t.word 0x2463000C\n\t.L801A2800:\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0x24630010\n\t.L801A280C:\n\t.word 0x24A50001\n\t.word 0x00A7102A\n\t.word 0x1440FFBB\n\t.word 0x00000000\n\t.L801A281C:\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x180 */

void func_801A2834(s32 key, s32 *table, s16 *out) {
    s32 k = *table;

    while (k < key) {
        if (-1 == k) {
            return;
        }
        table += 3;
        k = *table;
    }
    if (k == key) {
        table++;
        *out++ = ((s16 *)table)[0];
        *out++ = ((s16 *)table)[1];
        *out = ((s16 *)table)[2];
    }
}

void func_801A289C(s32 key, s32 *table, s32 *out) {
    s32 v = *table;

    if (v < key) {
        do {
            if (v == -1) {
                return;
            }
            table += 4;
            v = *table;
        } while (v < key);
    }

    if (v != key) {
        return;
    }
    table++;
    *out = *table++;
    *++out = *table;
    out[1] = table[1];
}

__asm__(".globl func_801A2904\nfunc_801A2904:\n\t.word 0x27BDFFD0\n\t.word 0xAFB20018\n\t.word 0x00809021\n\t.word 0xAFB50024\n\t.word 0x00A0A821\n\t.word 0xAFB60028\n\t.word 0x00C0B021\n\t.word 0xAFB00010\n\t.word 0x32420004\n\t.word 0xAFBF002C\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB10014\n\t.word 0x8ED10000\n\t.word 0x8FB40040\n\t.word 0x8FB30044\n\t.word 0x10400012\n\t.word 0x00E08021\n\t.word 0x2605000C\n\t.word 0x8E02000C\n\t.word 0x8E030018\n\t.word 0x26040018\n\t.word 0x00431021\n\t.word 0xAE02000C\n\t.word 0x8CA20004\n\t.word 0x8C830004\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xACA20004\n\t.word 0x8CA20008\n\t.word 0x8C830008\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x08068A67\n\t.word 0xACA20008\n\t.L801A2990:\n\t.word 0x32420002\n\t.word 0x10400011\n\t.word 0x2605000C\n\t.L801A299C:\n\t.word 0x8E020000\n\t.word 0x8CA30000\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAE020000\n\t.word 0x8E020004\n\t.word 0x8CA30004\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAE020004\n\t.word 0x8E020008\n\t.word 0x8CA30008\n\t.word 0x02002021\n\t.word 0x00431021\n\t.word 0x08068A7A\n\t.word 0xAE020008\n\t.L801A29DC:\n\t.word 0x32420001\n\t.word 0x1040001C\n\t.word 0x02002021\n\t.L801A29E8:\n\t.word 0x84820002\n\t.word 0x00000000\n\t.word 0xA6620000\n\t.word 0x84820006\n\t.word 0x00000000\n\t.word 0xA6620002\n\t.word 0x8482000A\n\t.word 0x00000000\n\t.word 0xA6620004\n\t.word 0x32420001\n\t.word 0x10400010\n\t.word 0x02802021\n\t.word 0x8E250000\n\t.word 0x26310004\n\t.word 0x02003021\n\t.word 0x0C068A27\n\t.word 0x02A52821\n\t.word 0x86020002\n\t.word 0x26100004\n\t.word 0xA6620000\n\t.word 0x86020002\n\t.word 0x26100004\n\t.word 0xA6620002\n\t.word 0x86020002\n\t.word 0x26100004\n\t.word 0x08068A99\n\t.word 0xA6620004\n\t.L801A2A54:\n\t.word 0x32420006\n\t.word 0x10400003\n\t.word 0x32420002\n\t.word 0x2610000C\n\t.L801A2A64:\n\t.word 0x32420002\n\t.L801A2A68:\n\t.word 0x10400008\n\t.word 0x02802021\n\t.word 0x8E250000\n\t.word 0x26310004\n\t.word 0x02003021\n\t.word 0x0C068A27\n\t.word 0x02A52821\n\t.word 0x08068AA7\n\t.word 0x2610000C\n\t.L801A2A8C:\n\t.word 0x32420004\n\t.word 0x1040000B\n\t.word 0x00000000\n\t.word 0x2610000C\n\t.L801A2A9C:\n\t.word 0x32420004\n\t.word 0x10400007\n\t.word 0x02802021\n\t.word 0x8E250000\n\t.word 0x26310004\n\t.word 0x02003021\n\t.word 0x0C068A27\n\t.word 0x02A52821\n\t.word 0x2610000C\n\t.L801A2AC0:\n\t.word 0xAED10000\n\t.word 0x02001021\n\t.word 0x8FBF002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1F0 */

__asm__(".globl func_801A2AF4\nfunc_801A2AF4:\n\t.word 0x27BDFF88\n\t.word 0xAFB3005C\n\t.word 0x00809821\n\t.word 0xAFBF0074\n\t.word 0xAFBE0070\n\t.word 0xAFB7006C\n\t.word 0xAFB60068\n\t.word 0xAFB50064\n\t.word 0xAFB40060\n\t.word 0xAFB20058\n\t.word 0xAFB10054\n\t.word 0xAFB00050\n\t.word 0xAFA5007C\n\t.word 0xAFA60080\n\t.word 0x8E630000\n\t.word 0x00000000\n\t.word 0x8C620004\n\t.word 0x00000000\n\t.word 0x0062B821\n\t.word 0x8EE80004\n\t.word 0x00000000\n\t.word 0xAFA8004C\n\t.word 0x8E620004\n\t.word 0x00000000\n\t.word 0x0048102A\n\t.word 0x14400003\n\t.word 0x26F60008\n\t.word 0x08068C1F\n\t.word 0x00001021\n\t.L801A2B68:\n\t.word 0x26700008\n\t.word 0x8EFE0000\n\t.word 0x00000000\n\t.word 0x1BC0013C\n\t.word 0x0000A021\n\t.word 0x27B50048\n\t.word 0x27A40018\n\t.L801A2B84:\n\t.word 0x00002821\n\t.word 0x0C0687AD\n\t.word 0x2406000B\n\t.word 0x8EC30000\n\t.word 0x26D60004\n\t.word 0x02A03021\n\t.word 0x02003821\n\t.word 0x24021000\n\t.word 0xA7B40018\n\t.word 0xA7A20034\n\t.word 0xA7A20032\n\t.word 0xA7A20030\n\t.word 0x02E39021\n\t.word 0xAFB20048\n\t.word 0x8E420000\n\t.word 0x02402821\n\t.word 0xAFA2001C\n\t.word 0x93A3001C\n\t.word 0x26420004\n\t.word 0xAFA20048\n\t.word 0xA7A3001A\n\t.word 0x8E510004\n\t.word 0x26420008\n\t.word 0xAFA20048\n\t.word 0x8E630004\n\t.word 0x27A20020\n\t.word 0xAFA20014\n\t.word 0x02202021\n\t.word 0x0C068A41\n\t.word 0xAFA30010\n\t.word 0x001120C2\n\t.word 0x02402821\n\t.word 0x02A03021\n\t.word 0x00403821\n\t.word 0x8E630004\n\t.word 0x27A20028\n\t.word 0xAFA20014\n\t.word 0x0C068A41\n\t.word 0xAFA30010\n\t.word 0x00112182\n\t.word 0x02402821\n\t.word 0x02A03021\n\t.word 0x00403821\n\t.word 0x8E630004\n\t.word 0x27A20030\n\t.word 0xAFA20014\n\t.word 0x0C068A41\n\t.word 0xAFA30010\n\t.word 0x00408021\n\t.word 0x32220800\n\t.word 0x10400011\n\t.word 0x26050008\n\t.word 0x96020008\n\t.word 0x96030010\n\t.word 0x26040010\n\t.word 0x00431021\n\t.word 0xA6020008\n\t.word 0x94A20002\n\t.word 0x94830002\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA4A20002\n\t.word 0x94A20004\n\t.word 0x94830004\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x08068B28\n\t.word 0xA4A20004\n\t.L801A2C94:\n\t.word 0x32220400\n\t.word 0x1040002A\n\t.word 0x32220200\n\t.L801A2CA0:\n\t.word 0x96030000\n\t.word 0x84A20000\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0x04610003\n\t.word 0x02002021\n\t.word 0x08068B35\n\t.word 0x00001821\n\t.L801A2CC0:\n\t.word 0x3402FFFF\n\t.word 0x0043102A\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0x3403FFFF\n\t.L801A2CD4:\n\t.word 0xA4830000\n\t.word 0x94830002\n\t.word 0x84A20002\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0x04610003\n\t.word 0x3402FFFF\n\t.word 0x08068B42\n\t.word 0x00001821\n\t.L801A2CF8:\n\t.word 0x0043102A\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0x3403FFFF\n\t.L801A2D08:\n\t.word 0xA4830002\n\t.word 0x94830004\n\t.word 0x84A20004\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0x04610003\n\t.word 0x3402FFFF\n\t.word 0x08068B4F\n\t.word 0x00001821\n\t.L801A2D2C:\n\t.word 0x0043102A\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0x3403FFFF\n\t.L801A2D3C:\n\t.word 0x08068B53\n\t.word 0xA4830004\n\t.L801A2D44:\n\t.word 0x10400025\n\t.word 0x02002021\n\t.L801A2D4C:\n\t.word 0x94820000\n\t.word 0x00000000\n\t.word 0x00021202\n\t.word 0xA3A20038\n\t.word 0x94820002\n\t.word 0x00000000\n\t.word 0x00021202\n\t.word 0xA3A20039\n\t.word 0x94820004\n\t.word 0xA3A0003B\n\t.word 0x00021202\n\t.word 0xA3A2003A\n\t.word 0x32220200\n\t.word 0x10400016\n\t.word 0x02003021\n\t.word 0x8FA20048\n\t.word 0x8E640004\n\t.word 0x8C450000\n\t.word 0x24420004\n\t.word 0xAFA20048\n\t.word 0x0C068A0D\n\t.word 0x02452821\n\t.word 0x96020000\n\t.word 0x26100002\n\t.word 0x00021202\n\t.word 0xA3A20038\n\t.word 0x96020000\n\t.word 0x26100002\n\t.word 0x00021202\n\t.word 0xA3A20039\n\t.word 0x96020000\n\t.word 0x26100004\n\t.word 0xA3A0003B\n\t.word 0x00021202\n\t.word 0x08068B7B\n\t.word 0xA3A2003A\n\t.L801A2DDC:\n\t.word 0x32220C00\n\t.word 0x10400003\n\t.word 0x32220400\n\t.word 0x26100008\n\t.L801A2DEC:\n\t.word 0x32220400\n\t.L801A2DF0:\n\t.word 0x1040000B\n\t.word 0x02003021\n\t.word 0x26100008\n\t.word 0x8FA20048\n\t.word 0x8E640004\n\t.word 0x8C450000\n\t.word 0x24420004\n\t.word 0xAFA20048\n\t.word 0x0C068A0D\n\t.word 0x02452821\n\t.word 0x08068B8C\n\t.word 0x32220800\n\t.L801A2E20:\n\t.word 0x32220800\n\t.word 0x1040000C\n\t.word 0x00000000\n\t.word 0x26100008\n\t.L801A2E30:\n\t.word 0x10400009\n\t.word 0x02003021\n\t.word 0x26100008\n\t.word 0x8FA20048\n\t.word 0x8E640004\n\t.word 0x8C450000\n\t.word 0x24420004\n\t.word 0xAFA20048\n\t.word 0x0C068A0D\n\t.word 0x02452821\n\t.L801A2E58:\n\t.word 0x32221000\n\t.word 0x10400034\n\t.word 0x32222000\n\t.word 0x8E020004\n\t.word 0x8E030008\n\t.word 0x8E040000\n\t.word 0x00431021\n\t.word 0x00822021\n\t.word 0xAE020004\n\t.word 0x04810003\n\t.word 0xAE040000\n\t.word 0x08068BA8\n\t.word 0xAE000000\n\t.L801A2E8C:\n\t.word 0x3C031000\n\t.word 0x0064102A\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0xAE030000\n\t.L801A2EA0:\n\t.word 0x8FA20048\n\t.word 0x00000000\n\t.word 0x8C430000\n\t.word 0x24420004\n\t.word 0xAFA20048\n\t.word 0x8E650004\n\t.word 0x08068BB2\n\t.word 0x02431821\n\t.L801A2EC0:\n\t.word 0x10880017\n\t.word 0x24630010\n\t.L801A2EC8:\n\t.word 0x8C640000\n\t.word 0x00000000\n\t.word 0x0085102A\n\t.word 0x1440FFFA\n\t.word 0x2408FFFF\n\t.word 0x8E620004\n\t.word 0x00000000\n\t.word 0x1482000E\n\t.word 0x24630004\n\t.word 0x8C620000\n\t.word 0x24630004\n\t.word 0xAE020000\n\t.word 0x00021403\n\t.word 0xA7A2003C\n\t.word 0x8C620000\n\t.word 0x26100004\n\t.word 0xAE020000\n\t.word 0x8C620004\n\t.word 0x26100004\n\t.word 0xAE020000\n\t.word 0x08068BCB\n\t.word 0x26100004\n\t.L801A2F20:\n\t.word 0x86020002\n\t.word 0x2610000C\n\t.word 0xA7A2003C\n\t.L801A2F2C:\n\t.word 0x32222000\n\t.L801A2F30:\n\t.word 0x10400044\n\t.word 0x02602021\n\t.word 0x8E020008\n\t.word 0x8E03000C\n\t.word 0x8E040004\n\t.word 0x00431021\n\t.word 0x00822021\n\t.word 0xAE020008\n\t.word 0x04810003\n\t.word 0xAE040004\n\t.word 0x08068BDD\n\t.word 0xAE000004\n\t.L801A2F60:\n\t.word 0x3C031000\n\t.word 0x0064102A\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0xAE030004\n\t.L801A2F74:\n\t.word 0x8FA20048\n\t.word 0x00000000\n\t.word 0x8C430000\n\t.word 0x24420004\n\t.word 0xAFA20048\n\t.word 0x8E640004\n\t.word 0x08068BE7\n\t.word 0x02432821\n\t.L801A2F94:\n\t.word 0x10680021\n\t.word 0x24A50014\n\t.L801A2F9C:\n\t.word 0x8CA30000\n\t.word 0x00000000\n\t.word 0x0064102A\n\t.word 0x1440FFFA\n\t.word 0x2408FFFF\n\t.word 0x8E620004\n\t.word 0x00000000\n\t.word 0x14620018\n\t.word 0x24A50004\n\t.word 0x94A20000\n\t.word 0x24A50002\n\t.word 0xA6020000\n\t.word 0x26100002\n\t.word 0xA7A20040\n\t.word 0x94A20000\n\t.word 0x24A50002\n\t.word 0xA6020000\n\t.word 0x26100002\n\t.word 0xA7A20042\n\t.word 0x8CA20000\n\t.word 0x24A50004\n\t.word 0xAE020000\n\t.word 0x00021403\n\t.word 0xA7A2003E\n\t.word 0x8CA20000\n\t.word 0x26100004\n\t.word 0xAE020000\n\t.word 0x8CA20004\n\t.word 0x26100004\n\t.word 0xAE020000\n\t.word 0x08068C10\n\t.word 0x26100004\n\t.L801A301C:\n\t.word 0x96020000\n\t.word 0x26100002\n\t.word 0xA7A20040\n\t.word 0x96020000\n\t.word 0x26100002\n\t.word 0xA7A20042\n\t.word 0x86020002\n\t.word 0x2610000C\n\t.word 0xA7A2003E\n\t.L801A3040:\n\t.word 0x02602021\n\t.L801A3044:\n\t.word 0x8FA60080\n\t.word 0x8FA8007C\n\t.word 0x00000000\n\t.word 0x0100F809\n\t.word 0x27A50018\n\t.word 0x26940001\n\t.word 0x029E102A\n\t.word 0x1440FEC8\n\t.word 0x27A40018\n\t.L801A3068:\n\t.word 0x8E630004\n\t.word 0x8FA8004C\n\t.word 0x24630001\n\t.word 0x01031023\n\t.word 0xAE630004\n\t.L801A307C:\n\t.word 0x8FBF0074\n\t.word 0x8FBE0070\n\t.word 0x8FB7006C\n\t.word 0x8FB60068\n\t.word 0x8FB50064\n\t.word 0x8FB40060\n\t.word 0x8FB3005C\n\t.word 0x8FB20058\n\t.word 0x8FB10054\n\t.word 0x8FB00050\n\t.word 0x27BD0078\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x5BC */

extern u32 D_801A9264;
void func_801A30B0(void) {
    D_801A9264 = ((D_801A9264 << 7) - D_801A9264 - D_801A9264 - D_801A9264 + 14) & 0x7FFF;
}

__asm__(".globl func_801A30DC\nfunc_801A30DC:\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0014\n\t.word 0xAFB00010\n\t.word 0x8C840004\n\t.word 0x00000000\n\t.word 0x8C90001C\n\t.word 0x00000000\n\t.word 0x86020006\n\t.word 0x00000000\n\t.word 0x1440000F\n\t.word 0x24030080\n\t.L801A3108:\n\t.word 0x248225D4\n\t.word 0x0202102B\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x08068C49\n\t.word 0x24820020\n\t.L801A3120:\n\t.word 0x2602004C\n\t.L801A3124:\n\t.word 0x0C068C2C\n\t.word 0xAC82001C\n\t.word 0x30420007\n\t.word 0x2442000C\n\t.word 0xA602000E\n\t.word 0x08068C58\n\t.word 0x02001021\n\t.L801A3140:\n\t.word 0x24900020\n\t.L801A3144:\n\t.word 0x86020006\n\t.word 0x00000000\n\t.word 0x1040FFEE\n\t.word 0x2463FFFF\n\t.word 0x1460FFFB\n\t.word 0x2610004C\n\t.word 0x00001021\n\t.L801A3160:\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x98 */

__asm__(".globl func_801A3174\nfunc_801A3174:\n\t.word 0x27BDFFD0\n\t.word 0xAFB10014\n\t.word 0x00808821\n\t.word 0xAFBF002C\n\t.word 0xAFB60028\n\t.word 0xAFB50024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB00010\n\t.word 0x8E230010\n\t.word 0x0000A021\n\t.word 0x24620004\n\t.word 0x8C760000\n\t.word 0x00409821\n\t.word 0x1AC000A8\n\t.word 0xAE330010\n\t.word 0x3C155555\n\t.word 0x36B55556\n\t.word 0x2472000E\n\t.L801A31C4:\n\t.word 0x0C068C37\n\t.word 0x02202021\n\t.word 0x00408021\n\t.word 0x1200009B\n\t.word 0x00000000\n\t.word 0x8E620000\n\t.word 0x00000000\n\t.word 0xAE020010\n\t.word 0x9642FFFA\n\t.word 0x8E23000C\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xAA230017\n\t.word 0xBA230014\n\t.word 0xAA24001B\n\t.word 0xBA240018\n\t.word 0x9642FFFC\n\t.word 0x8E23000C\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xAA23001F\n\t.word 0xBA23001C\n\t.word 0xAA240023\n\t.word 0xBA240020\n\t.word 0x9642FFFE\n\t.word 0x8E23000C\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xAA230027\n\t.word 0xBA230024\n\t.word 0xAA24002B\n\t.word 0xBA240028\n\t.word 0x86260014\n\t.word 0x8622001C\n\t.word 0x86230024\n\t.word 0x00C23021\n\t.word 0x00C33021\n\t.word 0x00D50018\n\t.word 0x000637C3\n\t.word 0x00003810\n\t.word 0x00E63023\n\t.word 0xA6060000\n\t.word 0x86250016\n\t.word 0x8622001E\n\t.word 0x86230026\n\t.word 0x00A22821\n\t.word 0x00A32821\n\t.word 0x00B50018\n\t.word 0x00052FC3\n\t.word 0x00003810\n\t.word 0x00E52823\n\t.word 0xA6050002\n\t.word 0x86240018\n\t.word 0x86220020\n\t.word 0x86230028\n\t.word 0x00822021\n\t.word 0x00832021\n\t.word 0x00950018\n\t.word 0x24020001\n\t.word 0x000427C3\n\t.word 0xA6020006\n\t.word 0x00003810\n\t.word 0x00E42023\n\t.word 0xA6040004\n\t.word 0x96220014\n\t.word 0x00000000\n\t.word 0x00461023\n\t.word 0xA6020028\n\t.word 0x96220016\n\t.word 0x00000000\n\t.word 0x00451023\n\t.word 0xA602002A\n\t.word 0x96220018\n\t.word 0x00000000\n\t.word 0x00441023\n\t.word 0xA602002C\n\t.word 0x9622001C\n\t.word 0x00000000\n\t.word 0x00461023\n\t.word 0xA602002E\n\t.word 0x9622001E\n\t.word 0x00000000\n\t.word 0x00451023\n\t.word 0xA6020030\n\t.word 0x96220020\n\t.word 0x00000000\n\t.word 0x00441023\n\t.word 0xA6020032\n\t.word 0x96220024\n\t.word 0x00000000\n\t.word 0x00461023\n\t.word 0x00063400\n\t.word 0xA6020034\n\t.word 0x96220026\n\t.word 0x00063403\n\t.word 0x00451023\n\t.word 0x00052C00\n\t.word 0xA6020036\n\t.word 0x96220028\n\t.word 0x00052C03\n\t.word 0x00441023\n\t.word 0x00042400\n\t.word 0x00042403\n\t.word 0xA6020038\n\t.word 0x86220034\n\t.word 0x8E230008\n\t.word 0x00C23023\n\t.word 0x00663007\n\t.word 0xA6060008\n\t.word 0x86220036\n\t.word 0x8E230008\n\t.word 0x00A22823\n\t.word 0x00652807\n\t.word 0xA605000A\n\t.word 0x86220038\n\t.word 0x8E230008\n\t.word 0x00822023\n\t.word 0x00642007\n\t.word 0xA604000C\n\t.word 0x8E420002\n\t.word 0x00000000\n\t.word 0xAE020040\n\t.word 0x8E420006\n\t.word 0x00000000\n\t.word 0xAE020044\n\t.word 0x96420000\n\t.word 0x0C068C2C\n\t.word 0xA6020048\n\t.word 0x3042003F\n\t.word 0x8E23003C\n\t.word 0x00021140\n\t.word 0x00621821\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0xAE020014\n\t.word 0x8C620004\n\t.word 0x00000000\n\t.word 0xAE020018\n\t.word 0x8C620008\n\t.word 0x00000000\n\t.word 0xAE02001C\n\t.word 0x8C62000C\n\t.word 0x00000000\n\t.word 0xAE020020\n\t.word 0x94620010\n\t.word 0x00000000\n\t.word 0xA6020024\n\t.L801A3440:\n\t.word 0x26940001\n\t.word 0x26520014\n\t.word 0x0296102A\n\t.word 0x1440FF5D\n\t.word 0x26730014\n\t.L801A3454:\n\t.word 0xAE330010\n\t.word 0x8FBF002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x310 */

__asm__(".globl func_801A3484\nfunc_801A3484:\n\t.word 0x27BDFFD0\n\t.word 0xAFB10014\n\t.word 0x00808821\n\t.word 0xAFBF0028\n\t.word 0xAFB50024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB00010\n\t.word 0x8E230010\n\t.word 0x0000A021\n\t.word 0x24620004\n\t.word 0x8C750000\n\t.word 0x00409821\n\t.word 0x1AA000C9\n\t.word 0xAE330010\n\t.word 0x24720018\n\t.L801A34C8:\n\t.word 0x0C068C37\n\t.word 0x02202021\n\t.word 0x00408021\n\t.word 0x120000BE\n\t.word 0x00000000\n\t.word 0x8E620000\n\t.word 0x00000000\n\t.word 0xAE020010\n\t.word 0x9642FFF0\n\t.word 0x8E23000C\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xAA230017\n\t.word 0xBA230014\n\t.word 0xAA24001B\n\t.word 0xBA240018\n\t.word 0x9642FFF2\n\t.word 0x8E23000C\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xAA23001F\n\t.word 0xBA23001C\n\t.word 0xAA240023\n\t.word 0xBA240020\n\t.word 0x9642FFF4\n\t.word 0x8E23000C\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xAA230027\n\t.word 0xBA230024\n\t.word 0xAA24002B\n\t.word 0xBA240028\n\t.word 0x9642FFF6\n\t.word 0x8E23000C\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xAA23002F\n\t.word 0xBA23002C\n\t.word 0xAA240033\n\t.word 0xBA240030\n\t.word 0x86230014\n\t.word 0x8622001C\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0x86220024\n\t.word 0x8624002C\n\t.word 0x00621821\n\t.word 0x00641021\n\t.word 0x04410003\n\t.word 0x00023883\n\t.word 0x24420003\n\t.word 0x00023883\n\t.L801A35D8:\n\t.word 0xA6070000\n\t.word 0x86230016\n\t.word 0x8622001E\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0x86220026\n\t.word 0x8624002E\n\t.word 0x00621821\n\t.word 0x00641021\n\t.word 0x04410003\n\t.word 0x00023083\n\t.word 0x24420003\n\t.word 0x00023083\n\t.L801A360C:\n\t.word 0xA6060002\n\t.word 0x86230018\n\t.word 0x86220020\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0x86220028\n\t.word 0x86240030\n\t.word 0x00621821\n\t.word 0x00641821\n\t.word 0x04610003\n\t.word 0x00032883\n\t.word 0x24630003\n\t.word 0x00032883\n\t.L801A3640:\n\t.word 0x24020002\n\t.word 0xA6050004\n\t.word 0xA6020006\n\t.word 0x96220014\n\t.word 0x00000000\n\t.word 0x00471023\n\t.word 0xA6020028\n\t.word 0x96220016\n\t.word 0x00000000\n\t.word 0x00461023\n\t.word 0xA602002A\n\t.word 0x96220018\n\t.word 0x00000000\n\t.word 0x00451023\n\t.word 0xA602002C\n\t.word 0x9622001C\n\t.word 0x00000000\n\t.word 0x00471023\n\t.word 0xA602002E\n\t.word 0x9622001E\n\t.word 0x00000000\n\t.word 0x00461023\n\t.word 0xA6020030\n\t.word 0x96220020\n\t.word 0x00000000\n\t.word 0x00451023\n\t.word 0xA6020032\n\t.word 0x96220024\n\t.word 0x00000000\n\t.word 0x00471023\n\t.word 0xA6020034\n\t.word 0x96220026\n\t.word 0x00000000\n\t.word 0x00461023\n\t.word 0xA6020036\n\t.word 0x96220028\n\t.word 0x00000000\n\t.word 0x00451023\n\t.word 0xA6020038\n\t.word 0x9622002C\n\t.word 0x00000000\n\t.word 0x00471023\n\t.word 0xA602003A\n\t.word 0x9622002E\n\t.word 0x00000000\n\t.word 0x00461023\n\t.word 0xA602003C\n\t.word 0x96220030\n\t.word 0x00000000\n\t.word 0x00451023\n\t.word 0xA602003E\n\t.word 0x00071400\n\t.word 0x00021403\n\t.word 0x00052C00\n\t.word 0x00052C03\n\t.word 0x86230034\n\t.word 0x8E240008\n\t.word 0x00431023\n\t.word 0x00821007\n\t.word 0xA6020008\n\t.word 0x00061400\n\t.word 0x00021403\n\t.word 0x86230036\n\t.word 0x8E240008\n\t.word 0x00431023\n\t.word 0x00821007\n\t.word 0xA602000A\n\t.word 0x86220038\n\t.word 0x8E230008\n\t.word 0x00A22823\n\t.word 0x00652807\n\t.word 0xA605000C\n\t.word 0x8E42FFF8\n\t.word 0x00000000\n\t.word 0xAE020040\n\t.word 0x8E42FFFC\n\t.word 0x00000000\n\t.word 0xAE020044\n\t.word 0x8E420000\n\t.word 0x0C068C2C\n\t.word 0xAE020048\n\t.word 0x3042003F\n\t.word 0x8E23003C\n\t.word 0x00021140\n\t.word 0x00621821\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0xAE020014\n\t.word 0x8C620004\n\t.word 0x00000000\n\t.word 0xAE020018\n\t.word 0x8C620008\n\t.word 0x00000000\n\t.word 0xAE02001C\n\t.word 0x8C62000C\n\t.word 0x00000000\n\t.word 0xAE020020\n\t.word 0x94620010\n\t.word 0x00000000\n\t.word 0xA6020024\n\t.L801A37D0:\n\t.word 0x26940001\n\t.word 0x26520018\n\t.word 0x0295102A\n\t.word 0x1440FF3A\n\t.word 0x26730018\n\t.L801A37E4:\n\t.word 0xAE330010\n\t.word 0x8FBF0028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x38C */

__asm__(".globl func_801A3810\nfunc_801A3810:\n\t.word 0x27BDFFE0\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0x24187FFF\n\t.word 0x03005821\n\t.word 0x01604821\n\t.word 0x240F8001\n\t.word 0x01E05021\n\t.word 0x3C02801B\n\t.word 0x8C469260\n\t.word 0x01404021\n\t.word 0xAFBF001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0x8E020000\n\t.word 0x26110014\n\t.word 0x00401821\n\t.word 0x24470008\n\t.word 0xAE06000C\n\t.word 0x8C720004\n\t.L801A3860:\n\t.word 0xC8E00000\n\t.word 0xC8E10004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0x24E70008\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA62C0000\n\t.word 0xA62D0002\n\t.word 0xA62E0004\n\t.word 0x00091400\n\t.word 0x00021403\n\t.word 0x86040014\n\t.word 0x96030014\n\t.word 0x0082102A\n\t.word 0x10400002\n\t.word 0x00081400\n\t.word 0x00604821\n\t.L801A38B0:\n\t.word 0x00021403\n\t.word 0x0044102A\n\t.word 0x10400002\n\t.word 0x000B1400\n\t.word 0x00604021\n\t.L801A38C4:\n\t.word 0x00021403\n\t.word 0x86040016\n\t.word 0x96030016\n\t.word 0x0082102A\n\t.word 0x10400002\n\t.word 0x000A1400\n\t.word 0x00605821\n\t.L801A38E0:\n\t.word 0x00021403\n\t.word 0x0044102A\n\t.word 0x10400002\n\t.word 0x00181400\n\t.word 0x00605021\n\t.L801A38F4:\n\t.word 0x00021403\n\t.word 0x86040018\n\t.word 0x96030018\n\t.word 0x0082102A\n\t.word 0x10400002\n\t.word 0x000F1400\n\t.word 0x0060C021\n\t.L801A3910:\n\t.word 0x00021403\n\t.word 0x0044102A\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0x00607821\n\t.L801A3924:\n\t.word 0x8A020017\n\t.word 0x9A020014\n\t.word 0x8A03001B\n\t.word 0x9A030018\n\t.word 0xA8C20003\n\t.word 0xB8C20000\n\t.word 0xA8C30007\n\t.word 0xB8C30004\n\t.word 0x2652FFFF\n\t.word 0x1640FFC5\n\t.word 0x24C60008\n\t.word 0x00C08821\n\t.word 0x24120040\n\t.word 0x00091400\n\t.word 0x00021403\n\t.word 0x00081C00\n\t.word 0x00031C03\n\t.word 0x00431021\n\t.word 0x00021FC2\n\t.word 0x00431021\n\t.word 0x00021043\n\t.word 0xA6020034\n\t.word 0x000B1400\n\t.word 0x00021403\n\t.word 0x000A1C00\n\t.word 0x00031C03\n\t.word 0x00431021\n\t.word 0x00021FC2\n\t.word 0x00431021\n\t.word 0x00021043\n\t.word 0xA6020036\n\t.word 0x00181400\n\t.word 0x00021403\n\t.word 0x000F1C00\n\t.word 0x00031C03\n\t.word 0x00431021\n\t.word 0x00021FC2\n\t.word 0x00431021\n\t.word 0x00021043\n\t.word 0xA6020038\n\t.word 0xAE11003C\n\t.L801A39C8:\n\t.word 0x0C011F3D\n\t.word 0x2652FFFF\n\t.word 0x304201FF\n\t.word 0x2442FF00\n\t.word 0x0C011F3D\n\t.word 0xA6020040\n\t.word 0x304201FF\n\t.word 0x2442FF00\n\t.word 0x0C011F3D\n\t.word 0xA6020042\n\t.word 0x26040040\n\t.word 0x02202821\n\t.word 0x304201FF\n\t.word 0x2442FF00\n\t.word 0x0C0103F9\n\t.word 0xA6020044\n\t.word 0x0C011F3D\n\t.word 0x00000000\n\t.word 0x02202021\n\t.word 0x26050048\n\t.word 0x304200FF\n\t.word 0x24030F81\n\t.word 0x00621823\n\t.word 0xAE030050\n\t.word 0xAE03004C\n\t.word 0x0C010159\n\t.word 0xAE030048\n\t.word 0x1640FFE4\n\t.word 0x26310020\n\t.word 0x8E030000\n\t.word 0x00000000\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0x24620008\n\t.word 0xAE020010\n\t.word 0x8C620008\n\t.word 0x00000000\n\t.word 0x10400005\n\t.word 0x2462000C\n\t.word 0x0C068C5D\n\t.word 0x02002021\n\t.word 0x08068E9F\n\t.word 0x00000000\n\t.L801A3A78:\n\t.word 0xAE020010\n\t.L801A3A7C:\n\t.word 0x8E020010\n\t.word 0x00000000\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x10400003\n\t.word 0x00000000\n\t.word 0x0C068D21\n\t.word 0x02002021\n\t.L801A3A9C:\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x2A8 */

__asm__(".globl func_801A3AB8\nfunc_801A3AB8:\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x00808821\n\t.word 0xAFB00010\n\t.word 0x3C10800F\n\t.word 0x261002C8\n\t.word 0xAFBF0018\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x0C02CDA6\n\t.word 0x24040008\n\t.word 0x00403021\n\t.word 0x26270020\n\t.word 0x240A007F\n\t.word 0x3C08801B\n\t.word 0x240C0007\n\t.word 0x3C0900FF\n\t.word 0x3529FFFF\n\t.word 0x3C0BFF00\n\t.word 0x26310030\n\t.L801A3B10:\n\t.word 0x8622FFF6\n\t.word 0x8D059260\n\t.word 0x104000D0\n\t.word 0x00000000\n\t.word 0x94E20000\n\t.word 0x96230018\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA4C20000\n\t.word 0x9622FFF2\n\t.word 0x9623001A\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA4C20002\n\t.word 0x9622FFF4\n\t.word 0x9623001C\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA4C20004\n\t.word 0xC8C00000\n\t.word 0xC8C10004\n\t.word 0x94E20000\n\t.word 0x9623001E\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA4C20000\n\t.word 0x9622FFF2\n\t.word 0x96230020\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA4C20002\n\t.word 0x9622FFF4\n\t.word 0x96230022\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA4C20004\n\t.word 0xC8C20000\n\t.word 0xC8C30004\n\t.word 0x94E20000\n\t.word 0x96230024\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA4C20000\n\t.word 0x9622FFF2\n\t.word 0x96230026\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA4C20002\n\t.word 0x9622FFF4\n\t.word 0x96230028\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA4C20004\n\t.word 0xC8C40000\n\t.word 0xC8C50004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x8E220030\n\t.word 0x00000000\n\t.word 0xACA2000C\n\t.word 0x8E220034\n\t.word 0x24A40008\n\t.word 0xACA20014\n\t.word 0x96220038\n\t.word 0x24A30010\n\t.word 0xA4A2001C\n\t.word 0x24A20018\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x94A20008\n\t.word 0x94A30010\n\t.word 0x2C420141\n\t.word 0x2C630141\n\t.word 0x14600002\n\t.word 0x38440001\n\t.word 0x34840002\n\t.L801A3C48:\n\t.word 0x94A20018\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34840004\n\t.L801A3C60:\n\t.word 0x94A2000A\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34840010\n\t.L801A3C78:\n\t.word 0x94A20012\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34840020\n\t.L801A3C90:\n\t.word 0x94A2001A\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34840040\n\t.L801A3CA8:\n\t.word 0x8623FFF6\n\t.word 0x24020002\n\t.word 0x1462003C\n\t.word 0x00000000\n\t.word 0x94E20000\n\t.word 0x9623002A\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA4C20000\n\t.word 0x9622FFF2\n\t.word 0x9623002C\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA4C20002\n\t.word 0x9622FFF4\n\t.word 0x9623002E\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA4C20004\n\t.word 0xC8C00000\n\t.word 0xC8C10004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x9622003A\n\t.word 0x00000000\n\t.word 0xA4A20024\n\t.word 0x24A20020\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B68002E\n\t.word 0x94A20020\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34840008\n\t.L801A3D40:\n\t.word 0x94A20022\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400003\n\t.word 0x3083000F\n\t.word 0x34840080\n\t.word 0x3083000F\n\t.L801A3D5C:\n\t.word 0x2402000F\n\t.word 0x1062003E\n\t.word 0x308300F0\n\t.word 0x240200F0\n\t.word 0x1062003B\n\t.word 0x00000000\n\t.word 0xE8C70000\n\t.word 0x84C20000\n\t.word 0x00000000\n\t.word 0x18400036\n\t.word 0x24020009\n\t.word 0xA0A20003\n\t.word 0x8E220000\n\t.word 0x00000000\n\t.word 0xACA20004\n\t.word 0x8D029260\n\t.word 0x08068F7E\n\t.word 0x24420028\n\t.L801A3DA4:\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B58002D\n\t.word 0x30820007\n\t.word 0x104C0029\n\t.word 0x30830070\n\t.word 0x24020070\n\t.word 0x10620026\n\t.word 0x00000000\n\t.word 0xA0AC0003\n\t.word 0x8E220000\n\t.word 0x00000000\n\t.word 0xACA20004\n\t.word 0xE8C70000\n\t.word 0x84C20000\n\t.word 0x00000000\n\t.word 0x1840001D\n\t.word 0x00000000\n\t.word 0x8D029260\n\t.word 0x00000000\n\t.word 0x24420020\n\t.L801A3DF8:\n\t.word 0xAD029260\n\t.word 0x3C038010\n\t.word 0x94C20000\n\t.word 0x8C64A5E8\n\t.word 0x8CA30000\n\t.word 0x00021400\n\t.word 0x00021483\n\t.word 0x00021080\n\t.word 0x00441021\n\t.word 0x8C420000\n\t.word 0x006B1824\n\t.word 0x00491024\n\t.word 0x00621825\n\t.word 0xACA30000\n\t.word 0x94C20000\n\t.word 0x00000000\n\t.word 0x00021400\n\t.word 0x00021483\n\t.word 0x00021080\n\t.word 0x00441021\n\t.word 0x8C430000\n\t.word 0x00A92024\n\t.word 0x006B1824\n\t.word 0x00641825\n\t.word 0xAC430000\n\t.L801A3E5C:\n\t.word 0x2631004C\n\t.word 0x254AFFFF\n\t.word 0x2402FFFF\n\t.word 0x1542FF29\n\t.word 0x24E7004C\n\t.word 0x0C02CDAE\n\t.word 0x24040008\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x3D8 */

__asm__(".globl func_801A3E90\nfunc_801A3E90:\n\t.word 0x00804821\n\t.word 0x24080080\n\t.word 0x25270020\n\t.word 0x2526002A\n\t.L801A3EA0:\n\t.word 0x84C2FFFC\n\t.word 0x00000000\n\t.word 0x10400070\n\t.word 0x00000000\n\t.word 0x94C20004\n\t.word 0x00000000\n\t.word 0x2442FFFF\n\t.word 0xA4C20004\n\t.word 0x00021400\n\t.word 0x14400004\n\t.word 0x24E20014\n\t.L801A3ECC:\n\t.word 0xA4C0FFFC\n\t.word 0x0806901B\n\t.word 0xAD27001C\n\t.L801A3ED8:\n\t.word 0x8C4C0000\n\t.word 0x8C4D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8C4C0008\n\t.word 0x8C4D000C\n\t.word 0x8C4E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x24E20028\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A486012\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA44C0000\n\t.word 0xA44D0002\n\t.word 0xA44E0004\n\t.word 0x24E3002E\n\t.word 0x946C0000\n\t.word 0x946D0002\n\t.word 0x00000000\n\t.word 0x000D6C00\n\t.word 0x018D6025\n\t.word 0x946D0004\n\t.word 0x488C0000\n\t.word 0x488D0800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A486012\n\t.word 0x8CC2001E\n\t.word 0x00000000\n\t.word 0x14400005\n\t.word 0x00000000\n\t.word 0x84C20022\n\t.word 0x00000000\n\t.word 0x1040FFD4\n\t.word 0x00000000\n\t.L801A3F80:\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA46C0000\n\t.word 0xA46D0002\n\t.word 0xA46E0004\n\t.word 0x24E20034\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A486012\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA44C0000\n\t.word 0xA44D0002\n\t.word 0xA44E0004\n\t.word 0x24E2003A\n\t.word 0x944C0000\n\t.word 0x944D0002\n\t.word 0x00000000\n\t.word 0x000D6C00\n\t.word 0x018D6025\n\t.word 0x944D0004\n\t.word 0x488C0000\n\t.word 0x488D0800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A486012\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA44C0000\n\t.word 0xA44D0002\n\t.word 0xA44E0004\n\t.word 0x94E20000\n\t.word 0x94C3FFFE\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA4E20000\n\t.word 0x94C2FFF8\n\t.word 0x94C40000\n\t.word 0x94C3FFFA\n\t.word 0x94C50002\n\t.word 0x00441021\n\t.word 0x00651821\n\t.word 0xA4C2FFF8\n\t.word 0x00801021\n\t.word 0xA4C3FFFA\n\t.word 0x84C3FFF8\n\t.word 0x2442001E\n\t.word 0x04600006\n\t.word 0xA4C20000\n\t.word 0x00021400\n\t.word 0x00021403\n\t.word 0x00021023\n\t.word 0x00021043\n\t.word 0xA4C20000\n\t.L801A406C:\n\t.word 0x24C6004C\n\t.word 0x2508FFFF\n\t.word 0x1500FF8A\n\t.word 0x24E7004C\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1F4 */

void func_801A4084(u8 *arg0) {
    extern u8 *D_801A92A4;
    u8 *p;
    D_801A92A4 = arg0;
    arg0[0] = 0;
    D_801A92A4[1] = 0;
    p = D_801A92A4;
    p[4] = 0;
    p[3] = 0;
    D_801A92A4[2] = 1;
}

extern u8 *D_801A92A4__b5 __asm__("D_801A92A4");
extern void func_800BB084__b5(s32) __asm__("func_800BB084");
extern void func_800C49A8__b5(s32, s32) __asm__("func_800C49A8");
typedef struct { s16 unk0; s16 unk2; s32 unk4; } TElemB5;

void func_801A40BC(void) {
    TElemB5 *e = (TElemB5 *)(D_801A92A4__b5 + 8 + D_801A92A4__b5[4] * 8);

    if (e->unk0 < 3) {
        func_800BB084__b5(e->unk4);
        D_801A92A4__b5[1] = *(u8 *)e;
    } else if (e->unk0 < 5) {
        D_801A92A4__b5[2] = 0;
        func_800C49A8__b5(e->unk4, D_801A92A4__b5 + 2);
        D_801A92A4__b5[1] = *(u8 *)e - 3;
    } else {
        D_801A92A4__b5[1] = 0;
    }
    D_801A92A4__b5[4]++;
    D_801A92A4__b5[0] = 0;
}

extern u8 * D_801A92A4;
}

extern u8 * D_801A92A4;
}

extern u8 * D_801A92A4;
}

extern u8 * D_801A92A4;
}

extern u8 * D_801A92A4;
}

extern u8 * D_801A92A4;
}

extern u8 * D_801A92A4;
}

extern u8 * D_801A92A4;
}

extern u8 * D_801A92A4;
}

extern u8 * D_801A92A4;
void func_801A418C(s16 arg0, s32 arg1, s16 arg2) {
    u8 *q = D_801A92A4;
    u8 idx = *(u8 *)(q + 3);
    *(u8 *)(q + 3) = idx + 1;
    q += (idx * 8) + 8;
    *(u16 *)(q + 0) = arg2;
    *(u16 *)(q + 2) = arg0;
    *(u32 *)(q + 4) = arg1;
}

typedef struct { u8 unk0; u8 unk1; u8 pad[1]; u8 unk3; u8 unk4; u8 pad2[3]; } T38;
typedef struct { u8 pad[2]; s16 unk2; s32 unk4; } TElem;
extern void func_8009B5C4(s16, s32, s32, void *);
extern void func_801A40BC(void);

void func_801A41C4(void) {
    u8 i0;
    u8 i1;
    TElem *e;
    if (D_801A92A4[0] == 0) {
        if (D_801A92A4[4] < D_801A92A4[3]) {
            i1 = D_801A92A4[1];
            e = (TElem *)((D_801A92A4 + 8) + D_801A92A4[4] * 8);
                D_801A92A4[1] = i1 - 1;
            D_801A92A4[0] = 1U;
        i0 = D_801A92A4[1];
            D_801A92A4[1] = i0 - 1;


__asm__(".globl func_801A4270\nfunc_801A4270:\n\t.word 0x3C05801B\n\t.word 0x8CA492A4\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x90830003\n\t.word 0x90820004\n\t.word 0x00000000\n\t.word 0x1462000D\n\t.word 0x00000000\n\t.word 0x90820000\n\t.word 0x00000000\n\t.word 0x14400009\n\t.word 0x00000000\n\t.word 0x90820002\n\t.word 0x00000000\n\t.word 0x10400005\n\t.word 0x00000000\n\t.word 0x90820001\n\t.word 0x00000000\n\t.word 0x10400005\n\t.word 0x00001021\n\t.L801A42C4:\n\t.word 0x0C069071\n\t.word 0x00000000\n\t.word 0x080690BA\n\t.word 0x24020001\n\t.L801A42D4:\n\t.word 0xA0800004\n\t.word 0xA0800003\n\t.word 0x8CA492A4\n\t.word 0x24030001\n\t.word 0xA0830002\n\t.L801A42E8:\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x88 */

__asm__(".globl func_801A42F8\nfunc_801A42F8:\n\t.word 0x3C02801B\n\t.word 0x8C4392A4\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0014\n\t.word 0xAFB00010\n\t.word 0x90620004\n\t.word 0x00000000\n\t.word 0x0082102A\n\t.word 0x10400009\n\t.word 0x00008021\n\t.word 0x90620002\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x3C02801B\n\t.word 0x90620001\n\t.word 0x00000000\n\t.word 0x10400009\n\t.word 0x00000000\n\t.L801A4340:\n\t.word 0x3C02801B\n\t.L801A4344:\n\t.word 0x8C4292A4\n\t.word 0x00000000\n\t.word 0x90430004\n\t.word 0x24820001\n\t.word 0x0043102A\n\t.word 0x10400002\n\t.word 0x00000000\n\t.L801A4360:\n\t.word 0x24100001\n\t.L801A4364:\n\t.word 0x16000004\n\t.word 0x02001021\n\t.word 0x0C069071\n\t.word 0x00000000\n\t.word 0x02001021\n\t.L801A4378:\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x94 */

__asm__(".globl func_801A438C\nfunc_801A438C:\n\t.word 0x3C02801B\n\t.word 0x8C4392A4\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0014\n\t.word 0xAFB00010\n\t.word 0x90620004\n\t.word 0x00000000\n\t.word 0x0082102A\n\t.word 0x10400009\n\t.word 0x00008021\n\t.word 0x90620002\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x3C02801B\n\t.word 0x90620001\n\t.word 0x00000000\n\t.word 0x10400009\n\t.word 0x00000000\n\t.L801A43D4:\n\t.word 0x3C02801B\n\t.L801A43D8:\n\t.word 0x8C4292A4\n\t.word 0x00000000\n\t.word 0x90430004\n\t.word 0x24820001\n\t.word 0x0043102A\n\t.word 0x10400002\n\t.word 0x00000000\n\t.L801A43F4:\n\t.word 0x24100001\n\t.L801A43F8:\n\t.word 0x16000004\n\t.word 0x02001021\n\t.word 0x0C069071\n\t.word 0x00000000\n\t.word 0x02001021\n\t.L801A440C:\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x94 */

__asm__(".globl func_801A4420\nfunc_801A4420:\n\t.word 0x27BDFFE8\n\t.word 0x00804821\n\t.word 0xAFB10004\n\t.word 0x00A08821\n\t.word 0xAFB20008\n\t.word 0x00C09021\n\t.word 0xAFB50014\n\t.word 0xAFB40010\n\t.word 0xAFB3000C\n\t.word 0xAFB00000\n\t.word 0x8D380000\n\t.word 0x8D2D0094\n\t.word 0x95220008\n\t.word 0x8D390004\n\t.word 0x10400148\n\t.word 0x00007821\n\t.word 0x3C0A00FF\n\t.word 0x354AFFFF\n\t.word 0x3C0EFF00\n\t.word 0x270C0006\n\t.word 0x25A80016\n\t.L801A4474:\n\t.word 0x97030000\n\t.word 0x00000000\n\t.word 0x30630FFF\n\t.word 0x00031040\n\t.word 0x00431021\n\t.word 0x00021080\n\t.word 0x00591021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0x8845000B\n\t.word 0x98450008\n\t.word 0xA923001F\n\t.word 0xB923001C\n\t.word 0xA9240023\n\t.word 0xB9240020\n\t.word 0xA9250027\n\t.word 0xB9250024\n\t.word 0x9583FFFC\n\t.word 0x00000000\n\t.word 0x30630FFF\n\t.word 0x00031040\n\t.word 0x00431021\n\t.word 0x00021080\n\t.word 0x00591021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0x8845000B\n\t.word 0x98450008\n\t.word 0xA923002B\n\t.word 0xB9230028\n\t.word 0xA924002F\n\t.word 0xB924002C\n\t.word 0xA9250033\n\t.word 0xB9250030\n\t.word 0x9583FFFE\n\t.word 0x00000000\n\t.word 0x30630FFF\n\t.word 0x00031040\n\t.word 0x00431021\n\t.word 0x00021080\n\t.word 0x00591021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0x8845000B\n\t.word 0x98450008\n\t.word 0xA9230037\n\t.word 0xB9230034\n\t.word 0xA924003B\n\t.word 0xB9240038\n\t.word 0xA925003F\n\t.word 0xB925003C\n\t.word 0x91250022\n\t.word 0x9123002E\n\t.word 0x9124003A\n\t.word 0x00A31025\n\t.word 0x00821025\n\t.word 0x2C420010\n\t.word 0x104000FB\n\t.word 0x00A31024\n\t.word 0x00821024\n\t.word 0x144000F8\n\t.word 0x00000000\n\t.word 0x8D33001C\n\t.word 0x8D340028\n\t.word 0x8D350034\n\t.word 0x48936000\n\t.word 0x48957000\n\t.word 0x48946800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x2522004C\n\t.word 0xE8580000\n\t.word 0x8D22004C\n\t.word 0x00000000\n\t.word 0x044000E9\n\t.word 0x00000000\n\t.word 0x85250020\n\t.word 0x8524002C\n\t.word 0x85230038\n\t.word 0x48858800\n\t.word 0x48849000\n\t.word 0x48839800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B58002D\n\t.word 0x8D260098\n\t.word 0x00000000\n\t.word 0x24C2000C\n\t.word 0xAD220098\n\t.word 0x8D220074\n\t.word 0x8D230078\n\t.word 0x8D24007C\n\t.word 0xACC20000\n\t.word 0xACC30004\n\t.word 0xACC40008\n\t.word 0x25220054\n\t.word 0xE8470000\n\t.word 0x8D220054\n\t.word 0x8CC30000\n\t.word 0x02421007\n\t.word 0x00021080\n\t.word 0x02225821\n\t.word 0x8D620000\n\t.word 0x006E1824\n\t.word 0x004A1024\n\t.word 0x00621825\n\t.word 0xACC30000\n\t.word 0x8D620000\n\t.word 0x00CA1824\n\t.word 0x004E1024\n\t.word 0x00431025\n\t.word 0xAD620000\n\t.word 0x3C020700\n\t.word 0xADA20000\n\t.word 0x8D22005C\n\t.word 0x3C032600\n\t.word 0x00431025\n\t.word 0xAD02FFEE\n\t.word 0x8D22001C\n\t.word 0x00000000\n\t.word 0xAD02FFF2\n\t.word 0x8D220028\n\t.word 0x00000000\n\t.word 0xAD02FFFA\n\t.word 0x8D220034\n\t.word 0x00000000\n\t.word 0xAD020002\n\t.word 0x91240023\n\t.word 0x9126002F\n\t.word 0x00000000\n\t.word 0x00C4102A\n\t.word 0x10400002\n\t.word 0x00803821\n\t.word 0x00C02021\n\t.L801A46A8:\n\t.word 0x9125003B\n\t.word 0x00000000\n\t.word 0x00A4102A\n\t.word 0x10400003\n\t.word 0x00E41023\n\t.word 0x00A02021\n\t.word 0x00E41023\n\t.L801A46C4:\n\t.word 0x00C41823\n\t.word 0x00431025\n\t.word 0x00A41823\n\t.word 0x00431025\n\t.word 0x28420081\n\t.word 0x14400006\n\t.word 0x24E2FF80\n\t.word 0x304700FF\n\t.word 0x24C2FF80\n\t.word 0x304600FF\n\t.word 0x24A2FF80\n\t.word 0x304500FF\n\t.L801A46F4:\n\t.word 0x8D220068\n\t.word 0x00000000\n\t.word 0x00E23821\n\t.word 0x00C23021\n\t.word 0x00A22821\n\t.word 0x00E61025\n\t.word 0x00451025\n\t.word 0x28420100\n\t.word 0x1440000E\n\t.word 0x00000000\n\t.word 0x9122006C\n\t.word 0x00000000\n\t.word 0x00E21023\n\t.word 0xA102FFF6\n\t.word 0x9122006C\n\t.word 0x00000000\n\t.word 0x00C21023\n\t.word 0xA102FFFE\n\t.word 0x9122006C\n\t.word 0x00000000\n\t.word 0x00A21023\n\t.word 0x080691D7\n\t.word 0xA1020006\n\t.L801A4750:\n\t.word 0xA107FFF6\n\t.word 0xA106FFFE\n\t.word 0xA1050006\n\t.L801A475C:\n\t.word 0x91250024\n\t.word 0x91270030\n\t.word 0x00000000\n\t.word 0x00E5102A\n\t.word 0x10400002\n\t.word 0x00A02021\n\t.word 0x00E02021\n\t.L801A4778:\n\t.word 0x9126003C\n\t.word 0x00000000\n\t.word 0x00C4102A\n\t.word 0x10400003\n\t.word 0x00A41023\n\t.word 0x00C02021\n\t.word 0x00A41023\n\t.L801A4794:\n\t.word 0x00E41823\n\t.word 0x00431025\n\t.word 0x00C41823\n\t.word 0x00431025\n\t.word 0x28420081\n\t.word 0x14400006\n\t.word 0x24A2FF80\n\t.word 0x304500FF\n\t.word 0x24E2FF80\n\t.word 0x304700FF\n\t.word 0x24C2FF80\n\t.word 0x304600FF\n\t.L801A47C4:\n\t.word 0x8D220064\n\t.word 0x00000000\n\t.word 0x00A22821\n\t.word 0x00E23821\n\t.word 0x00C23021\n\t.word 0x00A71025\n\t.word 0x00461025\n\t.word 0x28420100\n\t.word 0x1440000E\n\t.word 0x00000000\n\t.word 0x91220070\n\t.word 0x00000000\n\t.word 0x00A21023\n\t.word 0xA102FFF7\n\t.word 0x91220070\n\t.word 0x00000000\n\t.word 0x00E21023\n\t.word 0xA102FFFF\n\t.word 0x91220070\n\t.word 0x00000000\n\t.word 0x00C21023\n\t.word 0x0806920B\n\t.word 0xA1020007\n\t.L801A4820:\n\t.word 0xA105FFF7\n\t.word 0xA107FFFF\n\t.word 0xA1060007\n\t.L801A482C:\n\t.word 0x95220060\n\t.word 0x00000000\n\t.word 0xA502FFF8\n\t.word 0x95220062\n\t.word 0x00000000\n\t.word 0xA5020000\n\t.word 0x8DA30000\n\t.word 0x8D620000\n\t.word 0x006E1824\n\t.word 0x004A1024\n\t.word 0x00621825\n\t.word 0xADA30000\n\t.word 0x8D620000\n\t.word 0x01AA1824\n\t.word 0x004E1024\n\t.word 0x00431025\n\t.word 0xAD620000\n\t.word 0x8D260098\n\t.word 0x00000000\n\t.word 0x24C2000C\n\t.word 0xAD220098\n\t.word 0x8D220080\n\t.word 0x8D230084\n\t.word 0x8D240088\n\t.word 0xACC20000\n\t.word 0xACC30004\n\t.word 0xACC40008\n\t.word 0x8CC30000\n\t.word 0x8D620000\n\t.word 0x006E1824\n\t.word 0x004A1024\n\t.word 0x00621825\n\t.word 0xACC30000\n\t.word 0x8D620000\n\t.word 0x00CA1824\n\t.word 0x004E1024\n\t.word 0x00431025\n\t.word 0xAD620000\n\t.word 0x8D240098\n\t.word 0x00000000\n\t.word 0x24820020\n\t.word 0xAD220098\n\t.word 0x3C020700\n\t.word 0xAC820000\n\t.word 0x8D220014\n\t.word 0x3C032400\n\t.word 0x00431025\n\t.word 0xAC820004\n\t.word 0x8D22001C\n\t.word 0x00000000\n\t.word 0xAC820008\n\t.word 0x8D220028\n\t.word 0x00000000\n\t.word 0xAC820010\n\t.word 0x8D220034\n\t.word 0x00000000\n\t.word 0xAC820018\n\t.word 0x8D820002\n\t.word 0x00000000\n\t.word 0xAC82000C\n\t.word 0x8D820006\n\t.word 0x25080020\n\t.word 0xAC820014\n\t.word 0x95820000\n\t.word 0x25AD0020\n\t.word 0xA482001C\n\t.word 0x8C830000\n\t.word 0x8D620000\n\t.word 0x006E1824\n\t.word 0x004A1024\n\t.word 0x00621825\n\t.word 0xAC830000\n\t.word 0x8D620000\n\t.word 0x008A2024\n\t.word 0x004E1024\n\t.word 0x00441025\n\t.word 0xAD620000\n\t.L801A4960:\n\t.word 0x25EF0001\n\t.word 0x258C0010\n\t.word 0x95220008\n\t.word 0x00000000\n\t.word 0x01E2102A\n\t.word 0x1440FEBF\n\t.word 0x27180010\n\t.L801A497C:\n\t.word 0x03008021\n\t.word 0x01A07021\n\t.word 0x9522000A\n\t.word 0x00000000\n\t.word 0x10400189\n\t.word 0x00007821\n\t.word 0x3C0C00FF\n\t.word 0x358CFFFF\n\t.word 0x3C18FF00\n\t.word 0x260D0012\n\t.word 0x25CA0016\n\t.L801A49A8:\n\t.word 0x96030000\n\t.word 0x00000000\n\t.word 0x30630FFF\n\t.word 0x00031040\n\t.word 0x00431021\n\t.word 0x00021080\n\t.word 0x00591021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0x8845000B\n\t.word 0x98450008\n\t.word 0xA923001F\n\t.word 0xB923001C\n\t.word 0xA9240023\n\t.word 0xB9240020\n\t.word 0xA9250027\n\t.word 0xB9250024\n\t.word 0x95A3FFF0\n\t.word 0x00000000\n\t.word 0x30630FFF\n\t.word 0x00031040\n\t.word 0x00431021\n\t.word 0x00021080\n\t.word 0x00591021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0x8845000B\n\t.word 0x98450008\n\t.word 0xA923002B\n\t.word 0xB9230028\n\t.word 0xA924002F\n\t.word 0xB924002C\n\t.word 0xA9250033\n\t.word 0xB9250030\n\t.word 0x95A3FFF2\n\t.word 0x00000000\n\t.word 0x30630FFF\n\t.word 0x00031040\n\t.word 0x00431021\n\t.word 0x00021080\n\t.word 0x00591021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0x8845000B\n\t.word 0x98450008\n\t.word 0xA9230037\n\t.word 0xB9230034\n\t.word 0xA924003B\n\t.word 0xB9240038\n\t.word 0xA925003F\n\t.word 0xB925003C\n\t.word 0x95A3FFF4\n\t.word 0x00000000\n\t.word 0x30630FFF\n\t.word 0x00031040\n\t.word 0x00431021\n\t.word 0x00021080\n\t.word 0x00591021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0x8845000B\n\t.word 0x98450008\n\t.word 0xA9230043\n\t.word 0xB9230040\n\t.word 0xA9240047\n\t.word 0xB9240044\n\t.word 0xA925004B\n\t.word 0xB9250048\n\t.word 0x91260022\n\t.word 0x9125002E\n\t.word 0x9123003A\n\t.word 0x91240046\n\t.word 0x00C51025\n\t.word 0x00621025\n\t.word 0x00821025\n\t.word 0x2C420010\n\t.word 0x10400127\n\t.word 0x00C51024\n\t.word 0x00621024\n\t.word 0x00821024\n\t.word 0x14400123\n\t.word 0x00000000\n\t.word 0x8D33001C\n\t.word 0x8D340028\n\t.word 0x8D350034\n\t.word 0x48936000\n\t.word 0x48957000\n\t.word 0x48946800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x2522004C\n\t.word 0xE8580000\n\t.word 0x8D22004C\n\t.word 0x00000000\n\t.word 0x04400114\n\t.word 0x00000000\n\t.word 0x85250020\n\t.word 0x8524002C\n\t.word 0x85230038\n\t.word 0x85220044\n\t.word 0x48858000\n\t.word 0x48848800\n\t.word 0x48839000\n\t.word 0x48829800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B68002E\n\t.word 0x8D260098\n\t.word 0x8D220074\n\t.word 0x8D230078\n\t.word 0x8D24007C\n\t.word 0xACC20000\n\t.word 0xACC30004\n\t.word 0xACC40008\n\t.word 0x25220054\n\t.word 0xE8470000\n\t.word 0x8D220054\n\t.word 0x8CC30000\n\t.word 0x02421007\n\t.word 0x00021080\n\t.word 0x02225821\n\t.word 0x8D620000\n\t.word 0x00781824\n\t.word 0x004C1024\n\t.word 0x00621825\n\t.word 0xACC30000\n\t.word 0x8D620000\n\t.word 0x00CC1824\n\t.word 0x00581024\n\t.word 0x00431025\n\t.word 0xAD620000\n\t.word 0x8D220098\n\t.word 0x00000000\n\t.word 0x2442000C\n\t.word 0xAD220098\n\t.word 0x3C020900\n\t.word 0xADC20000\n\t.word 0x8D22005C\n\t.word 0x3C032E00\n\t.word 0x00431025\n\t.word 0xAD42FFEE\n\t.word 0x8D22001C\n\t.word 0x00000000\n\t.word 0xAD42FFF2\n\t.word 0x8D220028\n\t.word 0x00000000\n\t.word 0xAD42FFFA\n\t.word 0x8D220034\n\t.word 0x00000000\n\t.word 0xAD420002\n\t.word 0x8D220040\n\t.word 0x00000000\n\t.word 0xAD42000A\n\t.word 0x91240023\n\t.word 0x9126002F\n\t.word 0x00000000\n\t.word 0x00C4102A\n\t.word 0x10400002\n\t.word 0x00803821\n\t.word 0x00C02021\n\t.L801A4C4C:\n\t.word 0x9125003B\n\t.word 0x00000000\n\t.word 0x00A4102A\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0x00A02021\n\t.L801A4C64:\n\t.word 0x91280047\n\t.word 0x00000000\n\t.word 0x0104102A\n\t.word 0x10400003\n\t.word 0x00E41023\n\t.word 0x01002021\n\t.word 0x00E41023\n\t.L801A4C80:\n\t.word 0x00C41823\n\t.word 0x00431025\n\t.word 0x00A41823\n\t.word 0x00431025\n\t.word 0x01041823\n\t.word 0x00431025\n\t.word 0x28420081\n\t.word 0x14400008\n\t.word 0x24E2FF80\n\t.word 0x304700FF\n\t.word 0x24C2FF80\n\t.word 0x304600FF\n\t.word 0x24A2FF80\n\t.word 0x304500FF\n\t.word 0x2502FF80\n\t.word 0x304800FF\n\t.L801A4CC0:\n\t.word 0x8D220068\n\t.word 0x00000000\n\t.word 0x00E23821\n\t.word 0x00C23021\n\t.word 0x00A22821\n\t.word 0x01024021\n\t.word 0x00E61025\n\t.word 0x00451025\n\t.word 0x00481025\n\t.word 0x28420100\n\t.word 0x14400012\n\t.word 0x00000000\n\t.word 0x9122006C\n\t.word 0x00000000\n\t.word 0x00E21023\n\t.word 0xA142FFF6\n\t.word 0x9122006C\n\t.word 0x00000000\n\t.word 0x00C21023\n\t.word 0xA142FFFE\n\t.word 0x9122006C\n\t.word 0x00000000\n\t.word 0x00A21023\n\t.word 0xA1420006\n\t.word 0x9122006C\n\t.word 0x00000000\n\t.word 0x01021023\n\t.word 0x08069351\n\t.word 0xA142000E\n\t.L801A4D34:\n\t.word 0xA147FFF6\n\t.word 0xA146FFFE\n\t.word 0xA1450006\n\t.word 0xA148000E\n\t.L801A4D44:\n\t.word 0x91250024\n\t.word 0x91270030\n\t.word 0x00000000\n\t.word 0x00E5102A\n\t.word 0x10400002\n\t.word 0x00A02021\n\t.word 0x00E02021\n\t.L801A4D60:\n\t.word 0x9126003C\n\t.word 0x00000000\n\t.word 0x00C4102A\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0x00C02021\n\t.L801A4D78:\n\t.word 0x91280048\n\t.word 0x00000000\n\t.word 0x0104102A\n\t.word 0x10400003\n\t.word 0x00A41023\n\t.word 0x01002021\n\t.word 0x00A41023\n\t.L801A4D94:\n\t.word 0x00E41823\n\t.word 0x00431025\n\t.word 0x00C41823\n\t.word 0x00431025\n\t.word 0x01041823\n\t.word 0x00431025\n\t.word 0x28420081\n\t.word 0x14400008\n\t.word 0x24A2FF80\n\t.word 0x304500FF\n\t.word 0x24E2FF80\n\t.word 0x304700FF\n\t.word 0x24C2FF80\n\t.word 0x304600FF\n\t.word 0x2502FF80\n\t.word 0x304800FF\n\t.L801A4DD4:\n\t.word 0x8D220064\n\t.word 0x00000000\n\t.word 0x00A22821\n\t.word 0x00E23821\n\t.word 0x00C23021\n\t.word 0x01024021\n\t.word 0x00A71025\n\t.word 0x00461025\n\t.word 0x00481025\n\t.word 0x28420100\n\t.word 0x14400012\n\t.word 0x00000000\n\t.word 0x91220070\n\t.word 0x00000000\n\t.word 0x00A21023\n\t.word 0xA142FFF7\n\t.word 0x91220070\n\t.word 0x00000000\n\t.word 0x00E21023\n\t.word 0xA142FFFF\n\t.word 0x91220070\n\t.word 0x00000000\n\t.word 0x00C21023\n\t.word 0xA1420007\n\t.word 0x91220070\n\t.word 0x00000000\n\t.word 0x01021023\n\t.word 0x08069396\n\t.word 0xA142000F\n\t.L801A4E48:\n\t.word 0xA145FFF7\n\t.word 0xA147FFFF\n\t.word 0xA1460007\n\t.word 0xA148000F\n\t.L801A4E58:\n\t.word 0x95220060\n\t.word 0x00000000\n\t.word 0xA542FFF8\n\t.word 0x95220062\n\t.word 0x00000000\n\t.word 0xA5420000\n\t.word 0x8DC30000\n\t.word 0x8D620000\n\t.word 0x00781824\n\t.word 0x004C1024\n\t.word 0x00621825\n\t.word 0xADC30000\n\t.word 0x8D620000\n\t.word 0x01CC1824\n\t.word 0x00581024\n\t.word 0x00431025\n\t.word 0xAD620000\n\t.word 0x8D260098\n\t.word 0x8D220080\n\t.word 0x8D230084\n\t.word 0x8D240088\n\t.word 0xACC20000\n\t.word 0xACC30004\n\t.word 0xACC40008\n\t.word 0x8CC30000\n\t.word 0x8D620000\n\t.word 0x00781824\n\t.word 0x004C1024\n\t.word 0x00621825\n\t.word 0xACC30000\n\t.word 0x8D620000\n\t.word 0x00CC1824\n\t.word 0x00581024\n\t.word 0x00431025\n\t.word 0xAD620000\n\t.word 0x8D250098\n\t.word 0x3C032C00\n\t.word 0x24A20034\n\t.word 0xAD220098\n\t.word 0x3C020900\n\t.word 0xACA2000C\n\t.word 0x8D220014\n\t.word 0x24A4000C\n\t.word 0x00431025\n\t.word 0xAC820004\n\t.word 0x8D22001C\n\t.word 0x00000000\n\t.word 0xAC820008\n\t.word 0x8D220028\n\t.word 0x00000000\n\t.word 0xAC820010\n\t.word 0x8D220034\n\t.word 0x00000000\n\t.word 0xAC820018\n\t.word 0x8D220040\n\t.word 0x00000000\n\t.word 0xAC820020\n\t.word 0x8DA2FFF6\n\t.word 0x00000000\n\t.word 0xAC82000C\n\t.word 0x8DA2FFFA\n\t.word 0x00000000\n\t.word 0xAC820014\n\t.word 0x95A2FFFE\n\t.word 0x254A0028\n\t.word 0xA482001C\n\t.word 0x95A20000\n\t.word 0x25CE0028\n\t.word 0xA4820024\n\t.word 0x8CA3000C\n\t.word 0x8D620000\n\t.word 0x00781824\n\t.word 0x004C1024\n\t.word 0x00621825\n\t.word 0xACA3000C\n\t.word 0x8D620000\n\t.word 0x008C2024\n\t.word 0x00581024\n\t.word 0x00441025\n\t.word 0xAD620000\n\t.L801A4F98:\n\t.word 0x25EF0001\n\t.word 0x25AD0014\n\t.word 0x9522000A\n\t.word 0x00000000\n\t.word 0x01E2102A\n\t.word 0x1440FE7E\n\t.word 0x26100014\n\t.L801A4FB4:\n\t.word 0xAD2E0094\n\t.word 0x8FB50014\n\t.word 0x8FB40010\n\t.word 0x8FB3000C\n\t.word 0x8FB20008\n\t.word 0x8FB10004\n\t.word 0x8FB00000\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xBBC */

__asm__(".globl func_801A4FDC\nfunc_801A4FDC:\n\t.word 0x27BDFFC8\n\t.word 0xAFB7002C\n\t.word 0x0080B821\n\t.word 0xAFB10014\n\t.word 0x00A08821\n\t.word 0xAFBE0030\n\t.word 0x00C0F021\n\t.word 0xAFB40020\n\t.word 0x0000A021\n\t.word 0xAFBF0034\n\t.word 0xAFB60028\n\t.word 0xAFB50024\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB00010\n\t.word 0xAFA70044\n\t.word 0x8EF30004\n\t.word 0x8EE20000\n\t.word 0x8E760000\n\t.word 0x26730004\n\t.word 0x1AC0004A\n\t.word 0x24550010\n\t.L801A5034:\n\t.word 0x8EE20004\n\t.word 0x8E630000\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAE22008C\n\t.word 0x24020001\n\t.word 0x8E230018\n\t.word 0x02821004\n\t.word 0x00621824\n\t.word 0x1060003B\n\t.word 0x26730004\n\t.word 0x8E22008C\n\t.word 0x8E230004\n\t.word 0x00008021\n\t.word 0xAE230090\n\t.word 0x84520000\n\t.word 0x24420002\n\t.word 0x1A400021\n\t.word 0xAE22008C\n\t.L801A5080:\n\t.word 0x8E22008C\n\t.word 0x00000000\n\t.word 0x84430000\n\t.word 0x24420002\n\t.word 0xAE22008C\n\t.word 0x00031040\n\t.word 0x00431021\n\t.word 0x00021100\n\t.word 0x02A21021\n\t.word 0x24420010\n\t.word 0x8C4C0000\n\t.word 0x8C4D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8C4C0008\n\t.word 0x8C4D000C\n\t.word 0x8C4E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x8C4C0014\n\t.word 0x8C4D0018\n\t.word 0x48CC2800\n\t.word 0x8C4E001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x0C069463\n\t.word 0x02202021\n\t.word 0x26100001\n\t.word 0x0212102A\n\t.word 0x1440FFE1\n\t.word 0x00000000\n\t.L801A5100:\n\t.word 0x02202021\n\t.word 0x8E23008C\n\t.word 0x2402FFFC\n\t.word 0x24630003\n\t.word 0x00621824\n\t.word 0xAE23008C\n\t.word 0x94650000\n\t.word 0x24620002\n\t.word 0xAE22008C\n\t.word 0xA6250008\n\t.word 0x94630002\n\t.word 0x2442000A\n\t.word 0xAE22008C\n\t.word 0xAE220000\n\t.word 0xA623000A\n\t.word 0x8FA60044\n\t.word 0x0C069108\n\t.word 0x03C02821\n\t.L801A5148:\n\t.word 0x26940001\n\t.word 0x0296102A\n\t.word 0x1440FFB8\n\t.word 0x00000000\n\t.L801A5158:\n\t.word 0x8FBF0034\n\t.word 0x8FBE0030\n\t.word 0x8FB7002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0038\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1B0 */

__asm__(".globl func_801A518C\nfunc_801A518C:\n\t.word 0x00803021\n\t.word 0x2402FFFF\n\t.word 0x8CC7008C\n\t.word 0x8CC90090\n\t.word 0x84E80000\n\t.word 0x00000000\n\t.word 0x2508FFFF\n\t.word 0x11020055\n\t.word 0x24E70002\n\t.L801A51B0:\n\t.word 0x94EC0000\n\t.word 0x94ED0002\n\t.word 0x00000000\n\t.word 0x000D6C00\n\t.word 0x018D6025\n\t.word 0x94ED0004\n\t.word 0x488C0000\n\t.word 0x488D0800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x24E70006\n\t.word 0x24C2001C\n\t.word 0xE84E0000\n\t.word 0x24C20020\n\t.word 0x480C9800\n\t.word 0x00000000\n\t.word 0x000C6083\n\t.word 0xAC4C0000\n\t.word 0x84C20020\n\t.word 0x00000000\n\t.word 0x1C400003\n\t.word 0x24020010\n\t.word 0x080694BC\n\t.word 0xA1220006\n\t.L801A5214:\n\t.word 0x84C3001C\n\t.word 0x84C2000C\n\t.word 0x00000000\n\t.word 0x0062102A\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x90C20022\n\t.word 0x08069496\n\t.word 0x34420001\n\t.L801A5238:\n\t.word 0x84C20010\n\t.word 0x00000000\n\t.word 0x0062102A\n\t.word 0x14400005\n\t.word 0x00000000\n\t.word 0x90C20022\n\t.word 0x00000000\n\t.word 0x34420002\n\t.L801A5258:\n\t.word 0xA0C20022\n\t.L801A525C:\n\t.word 0x84C3001E\n\t.word 0x84C2000E\n\t.word 0x00000000\n\t.word 0x0062102A\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x90C20022\n\t.word 0x080694A8\n\t.word 0x34420004\n\t.L801A5280:\n\t.word 0x84C20012\n\t.word 0x00000000\n\t.word 0x0062102A\n\t.word 0x14400006\n\t.word 0x24C20023\n\t.word 0x90C20022\n\t.word 0x00000000\n\t.word 0x34420008\n\t.L801A52A0:\n\t.word 0xA0C20022\n\t.word 0x24C20023\n\t.L801A52A8:\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x000C60C3\n\t.word 0x000D68C3\n\t.word 0xA04C0000\n\t.word 0xA04D0001\n\t.word 0x88C2001F\n\t.word 0x98C2001C\n\t.word 0x88C30023\n\t.word 0x98C30020\n\t.word 0x88C40027\n\t.word 0x98C40024\n\t.word 0xA9220003\n\t.word 0xB9220000\n\t.word 0xA9230007\n\t.word 0xB9230004\n\t.word 0xA924000B\n\t.word 0xB9240008\n\t.L801A52F0:\n\t.word 0x2508FFFF\n\t.word 0x2402FFFF\n\t.word 0x1502FFAD\n\t.word 0x2529000C\n\t.L801A5300:\n\t.word 0xACC7008C\n\t.word 0x03E00008\n\t.word 0xACC90090"); /* 0x180 */

__asm__(".globl func_801A530C\nfunc_801A530C:\n\t.word 0x27BDFFB8\n\t.word 0xAFB10024\n\t.word 0x00808821\n\t.word 0xAFB60038\n\t.word 0x00A0B021\n\t.word 0xAFBE0040\n\t.word 0x00C0F021\n\t.word 0xAFB20028\n\t.word 0x00E09021\n\t.word 0xAFB3002C\n\t.word 0x8FB30058\n\t.word 0x240400BC\n\t.word 0xAFBF0044\n\t.word 0xAFB7003C\n\t.word 0xAFB50034\n\t.word 0xAFB40030\n\t.word 0x0C02CDA6\n\t.word 0xAFB00020\n\t.word 0x02202021\n\t.word 0x24060010\n\t.word 0x3C178010\n\t.word 0x3C148010\n\t.word 0x00408021\n\t.word 0x8EE5A5E8\n\t.word 0x8E87A5F0\n\t.word 0x0C02F018\n\t.word 0x24A54040\n\t.word 0x3C04800F\n\t.word 0x248402C8\n\t.word 0x26250040\n\t.word 0x02003021\n\t.word 0x26350060\n\t.word 0x0C00FF09\n\t.word 0xAE82A5F0\n\t.word 0x02A02021\n\t.word 0x0C02F46D\n\t.word 0x02002821\n\t.word 0x24020140\n\t.word 0xA6020030\n\t.word 0x3C02801B\n\t.word 0x240300D8\n\t.word 0x8C4292A0\n\t.word 0x24060002\n\t.word 0xA600002C\n\t.word 0xA600002E\n\t.word 0xA6030032\n\t.word 0x24423688\n\t.word 0xAE020024\n\t.word 0x8E220028\n\t.word 0x3C07E200\n\t.word 0xAE020034\n\t.word 0x8E22007C\n\t.word 0x3252007F\n\t.word 0xAE020038\n\t.word 0x24020100\n\t.word 0xA7A00012\n\t.word 0xA7A00010\n\t.word 0xA7A20016\n\t.word 0xA7A20014\n\t.word 0xA2060097\n\t.word 0x93A40012\n\t.word 0x93A20010\n\t.word 0x87A30016\n\t.word 0x87A50014\n\t.word 0x3273007F\n\t.word 0xAE00009C\n\t.word 0x000420C2\n\t.word 0x000423C0\n\t.word 0x000210C2\n\t.word 0x00021280\n\t.word 0x00471025\n\t.word 0x00822025\n\t.word 0x00031823\n\t.word 0x00031880\n\t.word 0x306303E0\n\t.word 0x00832025\n\t.word 0x00052823\n\t.word 0x30A500FF\n\t.word 0x000528C3\n\t.word 0x00852025\n\t.word 0x24020080\n\t.word 0xAE040098\n\t.word 0xA7A00018\n\t.word 0xA7A0001A\n\t.word 0xA7A2001E\n\t.word 0xA7A2001C\n\t.word 0xA20600A3\n\t.word 0x93A3001A\n\t.word 0x93A20018\n\t.word 0x87A4001E\n\t.word 0x87A6001C\n\t.word 0x3C11801B\n\t.word 0xAE0000A8\n\t.word 0xAE120088\n\t.word 0x000318C2\n\t.word 0x00031BC0\n\t.word 0x000210C2\n\t.word 0x00021280\n\t.word 0x00471025\n\t.word 0x00621825\n\t.word 0x00042023\n\t.word 0x00042080\n\t.word 0x308403E0\n\t.word 0x00641825\n\t.word 0x00063023\n\t.word 0x30C600FF\n\t.word 0x000630C3\n\t.word 0x00661825\n\t.word 0x24020080\n\t.word 0xAE0300A4\n\t.word 0xAE130084\n\t.word 0xAE020090\n\t.word 0xAE02008C\n\t.word 0x96C40002\n\t.word 0x96C30000\n\t.word 0x26050020\n\t.word 0xA61E0080\n\t.word 0x30820100\n\t.word 0x00021400\n\t.word 0x00021503\n\t.word 0x306303FF\n\t.word 0x00031982\n\t.word 0x346300A0\n\t.word 0x00431025\n\t.word 0x30840200\n\t.word 0x00042080\n\t.word 0x00441025\n\t.word 0xA6020082\n\t.word 0x8E82A5F0\n\t.word 0x8FA8005C\n\t.word 0x8E239260\n\t.word 0x89040003\n\t.word 0x99040000\n\t.word 0x00000000\n\t.word 0xAA04007F\n\t.word 0xBA04007C\n\t.word 0x8EE6A5E8\n\t.word 0x00003821\n\t.word 0xAE0200B4\n\t.word 0xAE0300B8\n\t.word 0x8EA40004\n\t.word 0x0C0693F7\n\t.word 0x24C60044\n\t.word 0x8E0200B4\n\t.word 0x8E0300B8\n\t.word 0x02A02021\n\t.word 0xAE82A5F0\n\t.word 0x0C02F108\n\t.word 0xAE239260\n\t.word 0x0C02CDAE\n\t.word 0x240400BC\n\t.word 0x8FBF0044\n\t.word 0x8FBE0040\n\t.word 0x8FB7003C\n\t.word 0x8FB60038\n\t.word 0x8FB50034\n\t.word 0x8FB40030\n\t.word 0x8FB3002C\n\t.word 0x8FB20028\n\t.word 0x8FB10024\n\t.word 0x8FB00020\n\t.word 0x27BD0048\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x290 */

void func_801A559C(u8 *arg0, SVECTOR *arg1) {
    MATRIX sp10;
    s32 temp_s0 = **(s32 **)((u8 *)D_801A91F4 + 0x64) + 0x10;

    func_800BC420((u8 *)D_801A91F4 + 0x60);
    CompMatrix((MATRIX *)((u8 *)D_801A91F4 + 0x40),
        (MATRIX *)(temp_s0 + *(s16 *)(arg0 + 6) * 0x30 + 0x10), &sp10);
    gte_SetRotMatrix(&sp10);
    gte_SetTransMatrix(&sp10);
    gte_ldv0((SVECTOR *)arg0);
    gte_mvmva(1, 0, 0, 0, 0);
    gte_stsv(arg1);
}






















extern u8 D_801A641C[];
extern s32 D_801A9260;

s32 func_801A5690(u8 *arg0) {
    BattleSpritePrim *prim;
    u16 temp;
    register s16 next asm("a0");
    register s32 limit asm("v1");

    prim = func_800B3698(0xB4);
    func_800C96E4((SVECTOR *)(arg0 + 0xC), 0xc00, -0x300);
    prim->anim = (BattleSpriteAnim *)&D_801A641C;
    temp = *(u16 *)(arg0 + 0x12);
    prim->flags = 0;
    prim->frame = temp;
    D_801A9260 = (s32)func_800C9E10(prim, D_800FA5E8->ot, 2, (void *)D_801A9260);
    func_800B36B8(0xB4);
    limit = 0xb0000;
    next = *(s16 *)(arg0 + 0x12) + 1;
    *(s16 *)(arg0 + 0x12) = next;
    return ((next << 0x10) > limit) * 2;
}


__asm__(".globl func_801A5738\nfunc_801A5738:\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x00808821\n\t.word 0x240400B4\n\t.word 0xAFBF0018\n\t.word 0x0C02CDA6\n\t.word 0xAFB00010\n\t.word 0x2624000C\n\t.word 0x24050C00\n\t.word 0x2406FD00\n\t.word 0x0C0325B9\n\t.word 0x00408021\n\t.word 0x02002021\n\t.word 0x3C02801A\n\t.word 0x2442630C\n\t.word 0x3C10801B\n\t.word 0xAC820000\n\t.word 0x3C028010\n\t.word 0x96230012\n\t.word 0x8C45A5E8\n\t.word 0x8E079260\n\t.word 0x24060002\n\t.word 0xA4800024\n\t.word 0x24A50044\n\t.word 0x0C032784\n\t.word 0xA4830004\n\t.word 0x240400B4\n\t.word 0x0C02CDAE\n\t.word 0xAE029260\n\t.word 0x96220012\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA6220012\n\t.word 0x00021400\n\t.word 0x00021403\n\t.word 0x2842000A\n\t.word 0x1040001A\n\t.word 0x00001021\n\t.word 0x9623000C\n\t.word 0x96250014\n\t.word 0x9624000E\n\t.word 0x96260016\n\t.word 0x00651821\n\t.word 0xA623000C\n\t.word 0x96230010\n\t.word 0x96250018\n\t.word 0x00862021\n\t.word 0xA624000E\n\t.word 0x96240014\n\t.word 0x9626001C\n\t.word 0x00651821\n\t.word 0xA6230010\n\t.word 0x96230016\n\t.word 0x9625001E\n\t.word 0x00862021\n\t.word 0xA6240014\n\t.word 0x96240018\n\t.word 0x96260020\n\t.word 0x00651821\n\t.word 0x00862021\n\t.word 0xA6230016\n\t.word 0x0806960E\n\t.word 0xA6240018\n\t.L801A5834:\n\t.word 0x24020002\n\t.L801A5838:\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x118 */

__asm__(".globl func_801A5850\nfunc_801A5850:\n\t.word 0x27BDFFA0\n\t.word 0xAFB10054\n\t.word 0x00808821\n\t.word 0xAFBF005C\n\t.word 0xAFB20058\n\t.word 0xAFB00050\n\t.word 0x8622001E\n\t.word 0x00000000\n\t.word 0x1440001C\n\t.word 0x00000000\n\t.L801A5878:\n\t.word 0x8A220013\n\t.word 0x9A220010\n\t.word 0x8A230017\n\t.word 0x9A230014\n\t.word 0xABA20033\n\t.word 0xBBA20030\n\t.word 0xABA30037\n\t.word 0xBBA30034\n\t.word 0x26240020\n\t.word 0x3C05801A\n\t.word 0x24A52274\n\t.word 0x3C02801B\n\t.word 0x8C4292A0\n\t.word 0x27A60030\n\t.word 0xAFA00048\n\t.word 0x24423688\n\t.word 0xAFA2004C\n\t.word 0x86230016\n\t.word 0x24020001\n\t.word 0xAFA20044\n\t.word 0xAFA30040\n\t.word 0xAFA3003C\n\t.word 0x0C068ABD\n\t.word 0xAFA30038\n\t.word 0x2C420001\n\t.word 0x080696A3\n\t.word 0x00021040\n\t.L801A58E4:\n\t.word 0x0C02CDA6\n\t.word 0x24040058\n\t.word 0x3C12801B\n\t.word 0x8E4391F4\n\t.word 0x27A50010\n\t.word 0x9464000E\n\t.word 0x00408021\n\t.word 0x00042023\n\t.word 0x00042400\n\t.word 0x0C0687D5\n\t.word 0x00042403\n\t.word 0x3C04800F\n\t.word 0x86220010\n\t.word 0x248402C8\n\t.word 0xAFA20024\n\t.word 0x86220012\n\t.word 0x27A50010\n\t.word 0xAFA20028\n\t.word 0x86220014\n\t.word 0x00A03021\n\t.word 0x0C00FF09\n\t.word 0xAFA2002C\n\t.word 0x0C0101A9\n\t.word 0x27A40010\n\t.word 0x0C0101CD\n\t.word 0x27A40010\n\t.word 0x02002021\n\t.word 0x3C10801B\n\t.word 0x3C028010\n\t.word 0x8E23000C\n\t.word 0x8C45A5E8\n\t.word 0x8E079260\n\t.word 0x24060002\n\t.word 0xAC80001C\n\t.word 0x24A50044\n\t.word 0x0C032F1A\n\t.word 0xAC830000\n\t.word 0x24040058\n\t.word 0x0C02CDAE\n\t.word 0xAE029260\n\t.word 0x96220010\n\t.word 0x96230018\n\t.word 0x9624001C\n\t.word 0x9625001A\n\t.word 0x00431021\n\t.word 0xA6220010\n\t.word 0x96220014\n\t.word 0x96230012\n\t.word 0x00441021\n\t.word 0x00651821\n\t.word 0xA6220014\n\t.word 0x00A01021\n\t.word 0xA6230012\n\t.word 0x9623001E\n\t.word 0x2442000A\n\t.word 0xA622001A\n\t.word 0x2463FFFF\n\t.word 0xA623001E\n\t.word 0x00031C00\n\t.word 0x1C60002D\n\t.word 0x27A50010\n\t.word 0x8E4291F4\n\t.word 0x00000000\n\t.word 0x9444000E\n\t.word 0x00000000\n\t.word 0x00042023\n\t.word 0x00042400\n\t.word 0x0C0687D5\n\t.word 0x00042403\n\t.word 0x86220010\n\t.word 0x00000000\n\t.word 0xAFA20024\n\t.word 0x86220012\n\t.word 0x00000000\n\t.word 0xAFA20028\n\t.word 0x86220014\n\t.word 0x27A40010\n\t.word 0x0C0101A9\n\t.word 0xAFA2002C\n\t.word 0x0C0101CD\n\t.word 0x27A40010\n\t.word 0x0C02CDA6\n\t.word 0x24040058\n\t.word 0x00408021\n\t.word 0x02002021\n\t.word 0x3C02801B\n\t.word 0x8E23000C\n\t.word 0x8C4592A0\n\t.word 0x24020002\n\t.word 0xAE020008\n\t.word 0xAE030000\n\t.word 0x0C068E04\n\t.word 0xAE050004\n\t.word 0x96020034\n\t.word 0x00000000\n\t.word 0xA6220010\n\t.word 0x96020036\n\t.word 0x00000000\n\t.word 0xA6220012\n\t.word 0x96020038\n\t.word 0x24040058\n\t.word 0x0C02CDAE\n\t.word 0xA6220014\n\t.word 0x0806961E\n\t.word 0x00000000\n\t.L801A5A88:\n\t.word 0x00001021\n\t.L801A5A8C:\n\t.word 0x8FBF005C\n\t.word 0x8FB20058\n\t.word 0x8FB10054\n\t.word 0x8FB00050\n\t.word 0x27BD0060\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x258 */

typedef struct { u8 b[8]; } func_801A5AA8_copy;
typedef struct {
    u8 pad00[0x0C];
    void *unk0C;
    u8 unk10[6];
    s16 unk16;
    u8 unk18[8];
} func_801A5AA8_entity;

void func_801A5AA8(u8 *arg0, void *arg1, s16 arg2) {
    extern u8 D_801A921C;
    extern u8 D_801A74C0;
    extern void func_801A5850(void);
    extern void func_801A26B4(void *, void *, s32);
    func_801A5AA8_entity *ent;

    ent = func_800B2A84(&D_801A921C, (s32)func_801A5850);
    func_801A26B4(&D_801A74C0, (u8 *)ent + 0x20, 0x118);
    ent->unk0C = arg1;
    *(func_801A5AA8_copy *)ent->unk10 = *(func_801A5AA8_copy *)((u8 *)D_801A91F4 + 0x1C);
    ent->unk16 = arg2;
    *(func_801A5AA8_copy *)ent->unk18 = *(func_801A5AA8_copy *)arg0;
}

__asm__(".globl func_801A5B68\nfunc_801A5B68:\n\t.word 0x27BDFF98\n\t.word 0xAFB3005C\n\t.word 0x00809821\n\t.word 0xAFBF0060\n\t.word 0xAFB20058\n\t.word 0xAFB10054\n\t.word 0xAFB00050\n\t.word 0x8663000C\n\t.word 0x00000000\n\t.word 0x28620029\n\t.word 0x14400007\n\t.word 0x24040168\n\t.word 0x3C02801B\n\t.word 0x8C459260\n\t.word 0x0C069063\n\t.word 0x24060001\n\t.word 0x080697DC\n\t.word 0x24020002\n\t.L801A5BB0:\n\t.word 0x1460000B\n\t.word 0x3C02801B\n\t.word 0x8C4491F8\n\t.word 0x3C03801B\n\t.word 0x94820000\n\t.word 0x8C6391F4\n\t.word 0x3042FFFB\n\t.word 0xA4820000\n\t.word 0x94620000\n\t.word 0x00000000\n\t.word 0x34420004\n\t.word 0xA4620000\n\t.L801A5BE0:\n\t.word 0x0C068EAE\n\t.word 0x02602021\n\t.word 0x8670000C\n\t.word 0x00000000\n\t.word 0x2E020016\n\t.word 0x1040005B\n\t.word 0x00000000\n\t.word 0x16000005\n\t.word 0x3C04801B\n\t.word 0x24849288\n\t.word 0x0C069567\n\t.word 0x26650014\n\t.word 0xA660001A\n\t.L801A5C14:\n\t.word 0x8A620017\n\t.word 0x9A620014\n\t.word 0x8A63001B\n\t.word 0x9A630018\n\t.word 0xABA2001B\n\t.word 0xBBA20018\n\t.word 0xABA3001F\n\t.word 0xBBA3001C\n\t.word 0x26642620\n\t.word 0x3C05801A\n\t.word 0x24A52274\n\t.word 0x27A60018\n\t.word 0x3C02801B\n\t.word 0x8C4392A0\n\t.word 0x2402FF80\n\t.word 0xAFA20030\n\t.word 0xAFA0002C\n\t.word 0x24633688\n\t.word 0x0C068ABD\n\t.word 0xAFA30034\n\t.word 0x2E020002\n\t.word 0x1040003E\n\t.word 0x3C04801B\n\t.word 0x24120020\n\t.word 0x3C112AAA\n\t.word 0x3631AAAB\n\t.L801A5C7C:\n\t.word 0x2484922C\n\t.word 0x3C05801A\n\t.word 0x0C02CAA1\n\t.word 0x24A55738\n\t.word 0x00408021\n\t.word 0x12000031\n\t.word 0x00000000\n\t.word 0x8A620017\n\t.word 0x9A620014\n\t.word 0x8A63001B\n\t.word 0x9A630018\n\t.word 0xAA02000F\n\t.word 0xBA02000C\n\t.word 0xAA030013\n\t.word 0xBA030010\n\t.word 0x0C011F3D\n\t.word 0x00000000\n\t.word 0x304201FF\n\t.word 0x2442FF00\n\t.word 0x0C011F3D\n\t.word 0xA6020014\n\t.word 0x304201FF\n\t.word 0x2442FF00\n\t.word 0x0C011F3D\n\t.word 0xA6020016\n\t.word 0x86040014\n\t.word 0x00000000\n\t.word 0x00042023\n\t.word 0x00910018\n\t.word 0x86050016\n\t.word 0x00003010\n\t.word 0x00052823\n\t.word 0x00000000\n\t.word 0x00B10018\n\t.word 0x304201FF\n\t.word 0x2442FF00\n\t.word 0xA6020018\n\t.word 0x86030018\n\t.word 0x00003810\n\t.word 0x00031823\n\t.word 0x00000000\n\t.word 0x00710018\n\t.word 0x000427C3\n\t.word 0x00061043\n\t.word 0x00441023\n\t.word 0x00052FC3\n\t.word 0xA602001C\n\t.word 0x00071043\n\t.word 0x00451023\n\t.word 0x00031FC3\n\t.word 0xA602001E\n\t.word 0x00004810\n\t.word 0x00091043\n\t.word 0x00431023\n\t.word 0xA6020020\n\t.L801A5D58:\n\t.word 0x2652FFFF\n\t.word 0x1640FFC7\n\t.word 0x3C04801B\n\t.L801A5D64:\n\t.word 0x8662000C\n\t.word 0x00000000\n\t.word 0x2450FFE8\n\t.word 0x2E020010\n\t.word 0x1040001F\n\t.word 0x001022C0\n\t.word 0x00042102\n\t.word 0x240202C0\n\t.word 0xA7A20038\n\t.word 0x24020100\n\t.word 0xA7A2003A\n\t.word 0x24020080\n\t.word 0xA7A2003E\n\t.word 0x0C00FB59\n\t.word 0xA7A2003C\n\t.word 0x27A50038\n\t.word 0x24063DD4\n\t.word 0x3C10801B\n\t.word 0x8E0491F8\n\t.word 0x00021183\n\t.word 0xA3A20042\n\t.word 0xA3A20041\n\t.word 0xA3A20040\n\t.word 0xA3A00043\n\t.word 0x8667000C\n\t.word 0x27A20040\n\t.word 0xAFA20014\n\t.word 0x00071080\n\t.word 0x00073840\n\t.word 0x0C0694C3\n\t.word 0xAFA20010\n\t.word 0x8E0391F8\n\t.word 0x00000000\n\t.word 0x94620000\n\t.word 0x08069785\n\t.word 0x34420004\n\t.L801A5DF4:\n\t.word 0x2E020029\n\t.word 0x10400007\n\t.word 0x3C02801B\n\t.word 0x8C4391F8\n\t.word 0x00000000\n\t.word 0x94620000\n\t.word 0x00000000\n\t.word 0x3042FFFB\n\t.L801A5E14:\n\t.word 0xA4620000\n\t.L801A5E18:\n\t.word 0x0C068FA4\n\t.word 0x02602021\n\t.word 0x8663000C\n\t.word 0x00000000\n\t.word 0x14600008\n\t.word 0x24020025\n\t.word 0x3C04801B\n\t.word 0x24848F74\n\t.word 0x00002821\n\t.word 0x0C0311D9\n\t.word 0x24060080\n\t.word 0x08069798\n\t.word 0x00000000\n\t.L801A5E4C:\n\t.word 0x14620004\n\t.word 0x00000000\n\t.word 0x8E640010\n\t.word 0x0C00C22C\n\t.word 0x00000000\n\t.L801A5E60:\n\t.word 0x8663000C\n\t.word 0x24020006\n\t.word 0x14620022\n\t.word 0x3C04801B\n\t.word 0x24110008\n\t.word 0x24849290\n\t.word 0x0C069567\n\t.word 0x27A50048\n\t.word 0x3C04801B\n\t.L801A5E84:\n\t.word 0x2484923C\n\t.word 0x3C05801A\n\t.word 0x0C02CAA1\n\t.word 0x24A55690\n\t.word 0x00408021\n\t.word 0x12000013\n\t.word 0x00000000\n\t.word 0x0C011F3D\n\t.word 0x00000000\n\t.word 0x97A30048\n\t.word 0x304201FF\n\t.word 0x00621821\n\t.word 0x2463FF00\n\t.word 0x0C011F3D\n\t.word 0xA603000C\n\t.word 0x304201FF\n\t.word 0x00021023\n\t.word 0x0C011F3D\n\t.word 0xA602000E\n\t.word 0x97A3004C\n\t.word 0x304201FF\n\t.word 0xA6000012\n\t.word 0x00621821\n\t.word 0x2463FF00\n\t.word 0xA6030010\n\t.L801A5EE8:\n\t.word 0x2631FFFF\n\t.word 0x1620FFE5\n\t.word 0x3C04801B\n\t.L801A5EF4:\n\t.word 0x8662000C\n\t.word 0x00000000\n\t.word 0x14400018\n\t.word 0x3C04801B\n\t.word 0x24849268\n\t.word 0x3C05801A\n\t.word 0x24A56560\n\t.word 0x0C0696AA\n\t.word 0x24061388\n\t.word 0x3C04801B\n\t.word 0x24849270\n\t.word 0x3C05801A\n\t.word 0x24A56D28\n\t.word 0x0C0696AA\n\t.word 0x24061000\n\t.word 0x3C04801B\n\t.word 0x24849278\n\t.word 0x3C05801A\n\t.word 0x24A57058\n\t.word 0x0C0696AA\n\t.word 0x24061000\n\t.word 0x3C04801B\n\t.word 0x24849280\n\t.word 0x3C05801A\n\t.word 0x24A57388\n\t.word 0x0C0696AA\n\t.word 0x24060BB8\n\t.L801A5F60:\n\t.word 0x9663000C\n\t.word 0x00001021\n\t.word 0x24630001\n\t.word 0xA663000C\n\t.L801A5F70:\n\t.word 0x8FBF0060\n\t.word 0x8FB3005C\n\t.word 0x8FB20058\n\t.word 0x8FB10054\n\t.word 0x8FB00050\n\t.word 0x27BD0068\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x428 */

__asm__(".globl func_801A5F90\nfunc_801A5F90:\n\t.word 0x27BDFFE0\n\t.word 0xAFB20018\n\t.word 0x00809021\n\t.word 0xAFBF001C\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x8E420010\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x3C02801B\n\t.word 0x8C4292A0\n\t.word 0x3C03801B\n\t.word 0xAE400010\n\t.word 0x080697FB\n\t.word 0x24425688\n\t.L801A5FCC:\n\t.word 0x3C040001\n\t.word 0x34845688\n\t.word 0x24020001\n\t.word 0xAE420010\n\t.word 0x3C02801B\n\t.word 0x8C4292A0\n\t.word 0x3C03801B\n\t.word 0x00441021\n\t.L801A5FEC:\n\t.word 0xAC629260\n\t.word 0x8643000C\n\t.word 0x24020001\n\t.word 0x1462003B\n\t.word 0x00000000\n\t.word 0x9242000F\n\t.word 0x00000000\n\t.word 0x1440003B\n\t.word 0x3C10801B\n\t.word 0x2610920C\n\t.word 0x02002021\n\t.word 0x240627C0\n\t.word 0x3C11801B\n\t.word 0xA243000F\n\t.word 0x8E2592A0\n\t.word 0x0C02CA80\n\t.word 0x24070001\n\t.word 0x3C04801B\n\t.word 0x2484921C\n\t.word 0x24060138\n\t.word 0x8E2592A0\n\t.word 0x24070004\n\t.word 0x0C02CA80\n\t.word 0x24A527C0\n\t.word 0x3C04801B\n\t.word 0x2484922C\n\t.word 0x24060024\n\t.word 0x8E2592A0\n\t.word 0x24070040\n\t.word 0x0C02CA80\n\t.word 0x24A52CA0\n\t.word 0x3C04801B\n\t.word 0x2484923C\n\t.word 0x24060014\n\t.word 0x8E2592A0\n\t.word 0x24070008\n\t.word 0x0C02CA80\n\t.word 0x24A535A0\n\t.word 0x02002021\n\t.word 0x3C05801A\n\t.word 0x0C02CAA1\n\t.word 0x24A55B68\n\t.word 0x00408021\n\t.word 0x2604000C\n\t.word 0x00002821\n\t.word 0x0C0687AD\n\t.word 0x240609ED\n\t.word 0x3C04801B\n\t.word 0x248490DC\n\t.word 0x24050001\n\t.word 0x0C00C24F\n\t.word 0x24060080\n\t.word 0x3C04801A\n\t.word 0x24847FE0\n\t.word 0x26052620\n\t.word 0x240601A0\n\t.word 0xAE020010\n\t.word 0x26020020\n\t.word 0x0C0689AD\n\t.word 0xAE02001C\n\t.word 0x8E2492A0\n\t.word 0x0C069021\n\t.word 0x24843640\n\t.L801A60E8:\n\t.word 0x9242000F\n\t.word 0x00000000\n\t.word 0x1040002E\n\t.word 0x00000000\n\t.L801A60F8:\n\t.word 0x3C04801B\n\t.word 0x0C02CADA\n\t.word 0x2484920C\n\t.word 0x3C04801B\n\t.word 0x2484921C\n\t.word 0x0C02CADA\n\t.word 0x00408021\n\t.word 0x3C04801B\n\t.word 0x0C02CADA\n\t.word 0x2484922C\n\t.word 0x3C04801B\n\t.word 0x0C02CADA\n\t.word 0x2484923C\n\t.word 0x9242000F\n\t.word 0x00000000\n\t.word 0x1040001D\n\t.word 0x00000000\n\t.word 0x1600001B\n\t.word 0x00000000\n\t.word 0x0C069071\n\t.word 0x00000000\n\t.word 0x0C0690BE\n\t.word 0x00002021\n\t.word 0x10400013\n\t.word 0x3C0496F9\n\t.word 0x34846F97\n\t.word 0x3C10801B\n\t.word 0x3C02800F\n\t.word 0x8E0391F8\n\t.word 0x2442F2D0\n\t.word 0x00621823\n\t.word 0x00640018\n\t.word 0x00004012\n\t.word 0x00082380\n\t.word 0x0C02AC47\n\t.word 0x00042403\n\t.word 0x8E0491F8\n\t.word 0x00000000\n\t.word 0x94830000\n\t.word 0x24020002\n\t.word 0x3063FFFB\n\t.word 0x0806986F\n\t.word 0xA4830000\n\t.L801A61A4:\n\t.word 0x0806986F\n\t.word 0x00001021\n\t.L801A61AC:\n\t.word 0x9643000C\n\t.word 0x00001021\n\t.word 0x24630001\n\t.word 0xA643000C\n\t.L801A61BC:\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x248 */

void *func_801A61D8(EffectAnimSet *arg0) {
    func_800BB084(D_801A92A8);
    D_801A92A0 = D_801A92A8;
    D_801A91F0 = (u8 *)arg0;
    D_801A91F4 = (BattleEffectSlot *)((arg0->slot * 0x9C) + (u8 *)D_800EF2D0);
    D_801A91F8 = (BattleEffectSlot *)((arg0->anims->parts->unk000 * 0x9C) + (u8 *)D_800EF2D0);
    D_801A91F8->pos = D_801A91F4->pos;
    func_800C2AB0((u8 *)D_801A91F8, 0xD);
    func_800BCA3C((u8 *)D_801A91F8 + 0x60, (u8 *)D_801A91F8 + 0x6C);
    func_800B2A00(&D_801A91FC, &D_801A924C, 0x14, 1);
    func_801A1EB4((s32 *)((s32)func_800B2A84(&D_801A91FC, (s32)&func_801A5F90) + 0xC), 0, 2);
    func_800C3BE0(D_801A906C);
    return &D_801A91FC;
}
