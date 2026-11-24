/**
 * @file effect_041.c
 * @brief Dribble
 */
#include "common.h"
#include "effect.h"
#include "battle.h"
#include "psxsdk/libc.h"
#include "game.h"
#include "psxsdk/inline_c.h"
/* Local copies of the shared emit/particle records and flags. */
#define EFFECT_EMIT_SEMITRANS 0x1
#define EFFECT_EMIT_OPAQUE 0x4
#define EFFECT_EMIT_TWO_SIDED 0x10
#define EFFECT_EMIT_DEPTH_CUE 0x40
#define EFFECT_EMIT_G_SEMITRANS 0x2
#define EFFECT_EMIT_G_OPAQUE 0x8
#define EFFECT_EMIT_G_TWO_SIDED 0x20
#define EFFECT_EMIT_G_DEPTH_CUE 0x80
#define EFFECT_EMIT_TPAGE_SET 0x100
#define EFFECT_EMIT_CLUT_SET 0x200
#define EFFECT_EMIT_TPAGE_ADD 0x400
#define EFFECT_EMIT_CLUT_ADD 0x800
#define EFFECT_CLIP_X0 0x1
#define EFFECT_CLIP_X1 0x2
#define EFFECT_CLIP_X2 0x4
#define EFFECT_CLIP_X3 0x8
#define EFFECT_CLIP_Y0 0x10
#define EFFECT_CLIP_Y1 0x20
#define EFFECT_CLIP_Y2 0x40
#define EFFECT_CLIP_Y3 0x80
#define EFFECT_CLIP_TRI_X (EFFECT_CLIP_X0 | EFFECT_CLIP_X1 | EFFECT_CLIP_X2)
#define EFFECT_CLIP_TRI_Y (EFFECT_CLIP_Y0 | EFFECT_CLIP_Y1 | EFFECT_CLIP_Y2)
#define EFFECT_CLIP_QUAD_X (EFFECT_CLIP_TRI_X | EFFECT_CLIP_X3)
#define EFFECT_CLIP_QUAD_Y (EFFECT_CLIP_TRI_Y | EFFECT_CLIP_Y3)
#define EFFECT_EMIT_CLIP_X 0x141
#define EFFECT_EMIT_CLIP_Y 0xD9
#define EFFECT_GTE_OUT_OF_RANGE ((1 << 18) | (1 << 17))

typedef union {
    u32 word;
    struct {
        /* 0x00 */ u16 uv;   /**< U in the low byte, V in the high. */
        /* 0x02 */ u16 id;   /**< CLUT id or texture page, by slot. */
    } h;
} EffectPrimUV; /* 0x4 */

typedef struct EffectPointSet {
    /* 0x00 */ s32 unk000;
    /* 0x04 */ s32 count;
    /* 0x08 */ SVECTOR points[1];
} EffectPointSet;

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

typedef struct {
    /* 0x00 */ u32 tag;
    /* 0x04 */ u32 rgb0;
    /* 0x08 */ u16 x0;
    /* 0x0A */ u16 y0;
    /* 0x0C */ EffectPrimUV uv0; /**< Its id half is the CLUT. */
    /* 0x10 */ u32 rgb1;
    /* 0x14 */ u16 x1;
    /* 0x16 */ u16 y1;
    /* 0x18 */ EffectPrimUV uv1; /**< Its id half is the texture page. */
    /* 0x1C */ u32 rgb2;
    /* 0x20 */ u16 x2;
    /* 0x22 */ u16 y2;
    /* 0x24 */ EffectPrimUV uv2;
} EffectGouraudTexTri; /* 0x28 */

typedef struct {
    /* 0x00 */ u32 colour0;
    /* 0x04 */ u16 idx0;
    /* 0x06 */ u16 idx1;
    /* 0x08 */ u32 idx2uv2; /**< Third vertex index, with its UV pair above it. */
    /* 0x0C */ u32 uv0;
    /* 0x10 */ u32 uv1;
    /* 0x14 */ u32 colour1;
    /* 0x18 */ u32 colour2;
} EffectEmitGouraudTexTri; /* 0x1C */

typedef struct {
    /* 0x00 */ u32 tag;
    /* 0x04 */ u32 rgb;
    /* 0x08 */ u16 x0;
    /* 0x0A */ u16 y0;
    /* 0x0C */ EffectPrimUV uv0; /**< Its id half is the CLUT. */
    /* 0x10 */ u16 x1;
    /* 0x12 */ u16 y1;
    /* 0x14 */ EffectPrimUV uv1; /**< Its id half is the texture page. */
    /* 0x18 */ u16 x2;
    /* 0x1A */ u16 y2;
    /* 0x1C */ EffectPrimUV uv2;
    /* 0x20 */ u16 x3;
    /* 0x22 */ u16 y3;
    /* 0x24 */ EffectPrimUV uv3;
} EffectTexQuad; /* 0x28 */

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

typedef struct {
    /* 0x00 */ u8 r;
    /* 0x01 */ u8 g;
    /* 0x02 */ u8 b;
    /* 0x03 */ u8 code;
} EffectPrimColor; /* 0x04 */

typedef struct {
    /* 0x00 */ s32 offsetX;   /**< Offset added to the point, 16.16. */
    /* 0x04 */ s32 offsetY;
    /* 0x08 */ s32 offsetZ;
    /* 0x0C */ u8 pad00C[0x11 - 0xC];
    /* 0x11 */ u8 unk011;
    /* 0x12 */ u8 unk012;     /**< Frames an emitter allocated from this source lives. */
    /* 0x13 */ u8 unk013;     /**< Frame of the list's life the source fires on. */
    /* 0x14 */ u8 pad014[0x16 - 0x14];
    /* 0x16 */ u8 mode;       /**< 4 and 5 take the late step. */
    /* 0x17 */ u8 unk017;
    /* 0x18 */ u8 unk018;
    /* 0x19 */ u8 unk019;
    /* 0x1A */ u8 unk01A;
    /* 0x1B */ u8 unk01B;     /**< Set, the pose's Y is flattened every frame. */
    /* 0x1C */ u8 unk01C;
    /* 0x1D */ u8 unk01D;     /**< Which order the pose's three turns are applied in. */
    /* 0x1E */ u8 kind;       /**< Selects which of the four steps runs. */
    /* 0x1F */ u8 unk01F;
    /* 0x20 */ u8 unk020;
    /* 0x21 */ u8 unk021;     /**< Where a spawned node's own spin comes from. */
    /* 0x22 */ u8 unk022;     /**< Where the posed offsets are written back to. */
    /* 0x23 */ u8 pad023[0x25 - 0x23];
    /* 0x25 */ u8 anchor;     /**< Which of the trail's points the motes start at. */
    /* 0x26 */ u8 unk026;     /**< Set, the pose is turned before it is applied. */
    /* 0x27 */ u8 unk027;     /**< Which way the pose's offsets are built. */
    /* 0x28 */ u8 unk028;
    /* 0x29 */ u8 unk029;
    /* 0x2A */ u8 unk02A;
    /* 0x2B */ u8 unk02B;
    /* 0x2C */ u8 unk02C;
    /* 0x2D */ u8 unk02D;
    /* 0x2E */ u8 unk02E;
    /* 0x2F */ u8 unk02F;
    /* 0x30 */ u8 unk030;
    /* 0x31 */ u8 unk031;
    /* 0x32 */ u8 pad032;
    /* 0x33 */ u8 unk033;     /**< Set, the spawn speeds are taken as they come. */
    /* 0x34 */ u8 unk034;     /**< Which way a spawned node is aimed. */
    /* 0x35 */ u8 midpoint;   /**< Set, motes start midway along the node. */
    /* 0x36 */ u8 unk036;     /**< Splits a frame's work into chunks this big. */
    /* 0x37 */ u8 unk037;     /**< Set, the source fires once per strand point. */
    /* 0x038 */ s16 unk038;   /**< Added to the node's Z once it is placed. */
    /* 0x03A */ s16 unk03A;
    /* 0x03C */ SVECTOR unk03C;
    /* 0x044 */ SVECTOR unk044;
    /* 0x04C */ s32 unk04C;
    /* 0x050 */ s32 unk050;
    /* 0x054 */ s32 unk054;
    /* 0x058 */ s32 unk058;
    /* 0x05C */ s32 unk05C;
    /* 0x060 */ s32 unk060;
    /* 0x064 */ u16 unk064;   /**< Drag a spawned node keeps its motion with. */
    /* 0x066 */ u8 pad066[0x68 - 0x66];
    /* 0x068 */ VECTOR unk068;
    /* 0x078 */ VECTOR unk078;
    /* 0x088 */ VECTOR unk088;
    /* 0x098 */ VECTOR unk098;
    /* 0x0A8 */ VECTOR unk0A8;
    /* 0x0B8 */ VECTOR unk0B8;
    /* 0x0C8 */ u8 *unk0C8;   /**< How many motes the source takes that frame. */
    /* 0x0CC */ u16 *unk0CC;
    /* 0x0D0 */ u16 *unk0D0;
    /* 0x0D4 */ u16 *unk0D4;
    /* 0x0D8 */ u16 *unk0D8;
    /* 0x0DC */ u16 *unk0DC;
    /* 0x0E0 */ u16 *unk0E0;
    /* 0x0E4 */ u16 *unk0E4;
    /* 0x0E8 */ u16 *unk0E8;
    /* 0x0EC */ u16 *unk0EC;
    /* 0x0F0 */ u8 *unk0F0;
    /* 0x0F4 */ u8 *unk0F4;
    /* 0x0F8 */ u8 *unk0F8;
    /* 0x0FC */ u16 *unk0FC;
    /* 0x100 */ u8 *unk100;
    /* 0x104 */ u8 *unk104;
    /* 0x108 */ u8 *unk108;
    /* 0x10C */ u8 *unk10C;
    /* 0x110 */ u16 *unk110;
    /* 0x114 */ u16 *unk114;
    /* 0x118 */ u16 *unk118;
    /* 0x11C */ u16 *unk11C;
    /* 0x120 */ u16 *unk120;
    /* 0x124 */ u16 *unk124;
    /* 0x128 */ s16 *unk128;
    /* 0x12C */ u8 *targets;  /**< One target point set per frame. */
    /* 0x130 */ u8 *framesA;  /**< First source point set per frame. */
    /* 0x134 */ u8 *framesB;  /**< Second source point set per frame. */
    /* 0x138 */ s16 *weights; /**< Weight of the second source, per frame. */
    /* 0x13C */ s16 *unk13C;
    /* 0x140 */ s16 *unk140;
    /* 0x144 */ s16 *unk144;
    /* 0x148 */ SVECTOR unk148;
    /* 0x150 */ SVECTOR unk150;
} EffectPoseStep; /* 0x158 */

typedef struct EffectEmitter {
    /* 0x00 */ struct EffectParticle *prev;
    /* 0x04 */ struct EffectParticle *next;
    /* 0x08 */ u16 unk008;
    /* 0x0A */ u8 pad00A[0x2C - 0xA];
    /* 0x2C */ MATRIX mtx;   /**< Turns the step's offset into world space. */
    /* 0x4C */ VECTOR pos;   /**< Where the mote sits, 16.16. */
    /* 0x5C */ struct EffectParticle *owner;
    /* 0x60 */ s16 unk060;    /**< Frames this spark has been drawn for. */
    /* 0x62 */ s16 unk062;    /**< Zero until it has been set up once. */
    /* 0x64 */ s16 life;      /**< Counts down; the spark unlinks at zero. */
    /* 0x66 */ u8 pad066[0x68 - 0x66];
    /* 0x68 */ u8 kind;       /**< Selects the per-frame step below. */
    /* 0x69 */ u8 inUse;      /**< Cleared when the life runs out, freeing the slot. */
    /* 0x6A */ u8 unk06A;     /**< Which of the list's sources drives it. */
    /* 0x6B */ u8 unk06B;
} EffectEmitter; /* 0x6C */

typedef struct EffectParticle {
    /* 0x000 */ struct EffectParticle *prev;
    /* 0x004 */ struct EffectParticle *next;
    /* 0x008 */ s16 unk008;
    /* 0x00A */ u8 pad00A[0xC - 0xA];
    /* 0x00C */ MATRIX poses[2]; /**< One per copy; only two fit before the header. */
    /* 0x04C */ u8 pad04C[0x60 - 0x4C];
    /* 0x060 */ u16 unk060;    /**< Frames this node has been drawn for. */
    /* 0x062 */ s16 unk062;    /**< Zero until the node has been set up once. */
    /* 0x064 */ s16 life;      /**< Counts down; the node unlinks at zero. */
    /* 0x066 */ u8 pad066[0x68 - 0x66];
    /* 0x068 */ u8 kind;       /**< Selects the per-frame step below. */
    /* 0x069 */ u8 unk069;
    /* 0x06A */ u8 unk06A;     /**< Which of the list's sources drives the emitter. */
    /* 0x06B */ u8 pad06B[0x8C - 0x6B];
    /* 0x08C */ MATRIX orient; /**< Turn the particles hung off this emitter inherit. */
    /* 0x0AC */ MATRIX mtx;    /**< Pose the node's model is drawn with. */
    /* 0x0CC */ SVECTOR angle; /**< This frame's turn, wrapped to a whole circle. */
    /* 0x0D4 */ s16 scaleX;    /**< This frame's scale, before it is applied. */
    /* 0x0D6 */ s16 scaleY;
    /* 0x0D8 */ s16 scaleZ;
    /* 0x0DA */ u8 pad0DA[0xDC - 0xDA];
    /* 0x0DC */ VECTOR pos[4]; /**< Where each copy sits. */
    /* 0x11C */ VECTOR lastPos; /**< Where the first copy sat last frame. */
    /* 0x12C */ VECTOR offset[4]; /**< The turned offset each copy is drawn at. */
    /* 0x16C */ EffectPrimColor color;
    /* 0x170 */ void *stream;  /**< What the node draws -- a mesh stream or a
                                    sprite animation, by kind -- or NULL. */
    /* 0x174 */ s32 spin[4];   /**< How far each copy has spun about its pose. */
    /* 0x184 */ s32 spinRate[4];
    /* 0x194 */ SVECTOR angleBase; /**< The turn this frame's angle starts from. */
    /* 0x19C */ SVECTOR offsets[1]; /**< Where each copy past the first is placed. */
    /* 0x1A4 */ u8 pad1A4[0x1BC - 0x1A4];
    /* 0x1BC */ struct EffectEmitter *owner;
    /* 0x1C0 */ u8 pad1C0[0x1C8 - 0x1C0];
    /* 0x1C8 */ s16 unk1C8;   /**< Counts down; a step fires when it goes negative. */
    /* 0x1CA */ s16 unk1CA;   /**< Which frame of the pose the node is showing. */
    /* 0x1CC */ s16 unk1CC;   /**< Which phase of its life the node is in. */
    /* 0x1CE */ s16 unk1CE;   /**< Depth cue: zero leaves the node unshaded. */
    /* 0x1D0 */ u8 unk1D0;    /**< Frames the current step has held for. */
    /* 0x1D1 */ u8 unk1D1;    /**< How long it holds before advancing. */
    /* 0x1D2 */ u8 unk1D2;
    /* 0x1D3 */ u8 unk1D3;
    /* 0x1D4 */ u8 unk1D4;
    /* 0x1D5 */ u8 unk1D5;    /**< Repeats left before the hold gives up. */
    /* 0x1D6 */ u8 unk1D6;    /**< Which of the list's sources this node came from. */
    /* 0x1D7 */ u8 inUse;     /**< Cleared when the phase ends, freeing the slot. */
    /* 0x1D8 */ u8 copies;    /**< How many times the node draws its model. */
    /* 0x1D9 */ u8 unk1D9;
    /* 0x1DA */ s16 unk1DA;   /**< Drag: how much of each frame's motion is kept. */
    /* 0x1DC */ s32 unk1DC;   /**< Added to every copy's Y velocity each frame. */
    /* 0x1E0 */ VECTOR vel[4];
    /* 0x220 */ VECTOR accel[4];
    /* 0x260 */ VECTOR jerk[4];
} EffectParticle; /* 0x2A0 */

typedef struct {
    /* 0x000 */ s32 ready;
    /* 0x004 */ EffectPoseStep *sources[16];
    /* 0x044 */ void *unk044[16];
    /* 0x084 */ EffectPointSet *targets[16];
    /* 0x0C4 */ EffectPointSet *frames[16];
} EffectPoseTables; /* 0x104 */

typedef struct {
    /* 0x000 */ s32 spread;    /**< Distance between the two slots the effect spans. */
    /* 0x004 */ s32 parts[4];  /**< The model part each strand is built from. */
    /* 0x014 */ u16 count;
    /* 0x016 */ u16 live;      /**< Nodes still on the list. */
    /* 0x018 */ s16 age;       /**< Frames this list has been running. */
    /* 0x01A */ s16 span;      /**< How long it runs before it may finish. */
    /* 0x01C */ s16 strandLen; /**< How many points of each strand are used. */
    /* 0x01E */ s16 slot;      /**< Battle slot the effect is aimed at. */
    /* 0x020 */ s16 phase;     /**< Which stage of its life the list is in. */
    /* 0x022 */ u16 held;      /**< One bit per source: set, the source is held off. */
    /* 0x024 */ s16 unk024;
    /* 0x026 */ u8 pad026[0x2C - 0x26];
    /* 0x02C */ EffectParticle *head;
    /* 0x030 */ EffectParticle *tail;
    /* 0x034 */ u8 pad034[0x54 - 0x34];
    /* 0x054 */ VECTOR strands[5][4]; /**< The five strands the effect draws. */
    /* 0x194 */ VECTOR strandSeed;    /**< The point every strand starts from. */
    /* 0x1A4 */ VECTOR strandHead;    /**< The newest point, pushed on each frame. */
    /* 0x1B4 */ VECTOR trail[6];   /**< Where the head has been, newest first. */
    /* 0x214 */ s32 unk214;
    /* 0x218 */ s32 unk218;
    /* 0x21C */ s32 unk21C;
    /* 0x220 */ u8 pad220[0x224 - 0x220];
    /* 0x224 */ EffectPoseStep **sources;
    /* 0x228 */ void **unk228;
    /* 0x22C */ struct EffectPointSet **targets; /**< Point sets the poses write. */
    /* 0x230 */ struct EffectPointSet **frames;  /**< Point sets the poses read. */
} EffectDrawList; /* 0x234 */

typedef struct {
    /* 0x000 */ u8 pad000[0xC];   /**< The @ref EffectEntity the engine steps. */
    /* 0x00C */ EffectAnimSet *animSet;
    /* 0x010 */ EffectModel *model;
    /* 0x014 */ u8 pad014[0x2A - 0x14];
    /* 0x02A */ u8 anim;          /**< Which of the set's animations is playing. */
    /* 0x02B */ u8 pad02B;
    /* 0x02C */ u8 slot;          /**< Battle slot the effect is aimed at. */
    /* 0x02D */ u8 pad02D[0x30 - 0x2D];
    /* 0x030 */ EffectPoseTables *tables; /**< The tables the script was started on. */
    /* 0x034 */ EffectDrawList list;
    /* 0x268 */ u8 pad268[0x288 - 0x268];
    /* 0x288 */ s16 unk288;       /**< Where the strands are seeded from. */
    /* 0x28A */ s16 unk28A;
    /* 0x28C */ s16 unk28C;
    /* 0x28E */ u8 pad28E[0x290 - 0x28E];
    /* 0x290 */ s16 unk290;       /**< Where the trail's newest point goes. */
    /* 0x292 */ s16 unk292;
    /* 0x294 */ s16 unk294;
    /* 0x296 */ u8 pad296[0x298 - 0x296];
    /* 0x298 */ s16 stopFrame;    /**< Frame the script starts drawing on. */
    /* 0x29A */ u16 unk29A;
    /* 0x29C */ s16 unk29C;
    /* 0x29E */ s16 unk29E;
    /* 0x2A0 */ u8 pad2A0[0x2A4 - 0x2A0];
} EffectDrawScript; /* 0x2A4 */

typedef struct {
    /* 0x00 */ MATRIX m;
    /* 0x20 */ SVECTOR dir;    /**< Straight down, then turned by @c m. */
    /* 0x28 */ SVECTOR angle;  /**< The turn @c m was built from. */
    /* 0x30 */ SVECTOR spin;   /**< The turn the particle's own pose takes. */
    /* 0x38 */ VECTOR vel;
    /* 0x48 */ s16 speedX;
    /* 0x4A */ s16 speedY;
    /* 0x4C */ s16 speedZ;
    /* 0x4E */ s16 frame;      /**< The mote's age, which indexes the tables. */
} EffectSpawnScratch; /* 0x50 */

extern s32 D_801E2BC0;
extern s32 D_801E2BC4;
extern u8 D_801E2BAC[];
extern void *D_801DAA6C;
extern s32 D_801E2BC8;
extern EffectDrawList *D_801DA258__b8 __asm__("D_801DA258");
extern u8 *D_801DA248__b8 __asm__("D_801DA248");
__asm__(".globl func_801A0000\nfunc_801A0000:\n\t.word 0x27BDFFE0\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0x3C02801E\n\t.word 0xAFB10014\n\t.word 0x2451AB5C\n\t.word 0x02202021\n\t.word 0x3C05801E\n\t.word 0x24A5AA8C\n\t.word 0x24060064\n\t.word 0x24070002\n\t.word 0x3C02801E\n\t.word 0xAC40A23C\n\t.word 0x3C02801E\n\t.word 0xAFBF0018\n\t.word 0x0C02CA80\n\t.word 0xAC40A240\n\t.word 0x02202021\n\t.word 0x3C05801B\n\t.word 0x24A5BCDC\n\t.word 0x24060064\n\t.word 0x0C068313\n\t.word 0x00003821\n\t.word 0x00402821\n\t.word 0x90A3002A\n\t.word 0x90A4002A\n\t.word 0xACB0000C\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x8E030004\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x00041880\n\t.word 0x00641821\n\t.word 0x90420000\n\t.word 0x00031880\n\t.word 0xA0A2002C\n\t.word 0x02001021\n\t.word 0x8C420004\n\t.word 0x90A4002B\n\t.word 0x00621821\n\t.word 0x00041040\n\t.word 0x00441021\n\t.word 0x8C630008\n\t.word 0x000210C0\n\t.word 0x00431021\n\t.word 0x90420000\n\t.word 0xA0A00029\n\t.word 0xA0A2002D\n\t.word 0x8E020004\n\t.word 0x00000000\n\t.word 0x90420010\n\t.word 0x00000000\n\t.word 0xA4A2005A\n\t.word 0x8E030004\n\t.word 0x90A2005A\n\t.word 0x90630011\n\t.word 0x2442FFFF\n\t.word 0xA0A2002F\n\t.word 0x90A2002F\n\t.word 0xA4A30058\n\t.word 0x84A30058\n\t.word 0x00000000\n\t.word 0x0043102A\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x90A20058\n\t.word 0x00000000\n\t.word 0xA0A2002F\n\t.L801A0114:\n\t.word 0x92020001\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x14400006\n\t.word 0x3C04801B\n\t.word 0x0C030EF8\n\t.word 0x24840DFC\n\t.word 0x3C04801B\n\t.word 0x0C02EC21\n\t.word 0x248410C4\n\t.L801A013C:\n\t.word 0x3C04801E\n\t.word 0x2484ACCC\n\t.word 0x3C05801E\n\t.word 0x24A5AB6C\n\t.word 0x24060058\n\t.word 0x24070004\n\t.word 0x3C08801E\n\t.word 0x3C02801B\n\t.word 0x244210C4\n\t.word 0x3C03801E\n\t.word 0xAD02A24C\n\t.word 0xAC62AA74\n\t.word 0x24425000\n\t.word 0x3C03801E\n\t.word 0xAC62AA7C\n\t.word 0x3C03801E\n\t.word 0xAD02A24C\n\t.word 0xAC62AA78\n\t.word 0x24425000\n\t.word 0x3C03801E\n\t.word 0xAD02A24C\n\t.word 0x0C02CA80\n\t.word 0xAC62AA80\n\t.word 0x3C04801E\n\t.word 0x2484AA5C\n\t.word 0x3C05801E\n\t.word 0x24A5A26C\n\t.word 0x240602A4\n\t.word 0x0C02CA80\n\t.word 0x24070003\n\t.word 0x3C04801E\n\t.word 0x2484BE0C\n\t.word 0x3C05801E\n\t.word 0x24A5ACDC\n\t.word 0x240600DC\n\t.word 0x0C02CA80\n\t.word 0x24070014\n\t.word 0x02201021\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1EC */

void func_801A01EC(void) {
    D_801E2BAC[0] = getMenuString(11)[1];
    D_801E2BAC[1] = getMenuString(11)[2];
    D_801E2BAC[2] = getMenuString(11)[3];
    D_801E2BAC[3] = getMenuString(11)[4];
    D_801E2BAC[4] = getMenuString(11)[5];
    D_801E2BAC[5] = getMenuString(11)[6];
    D_801E2BAC[6] = getMenuString(11)[7];
    D_801E2BAC[7] = getMenuString(11)[8];
    D_801E2BAC[8] = getMenuString(11)[9];
    D_801E2BAC[9] = getMenuString(11)[10];
    D_801E2BAC[10] = getMenuString(11)[11];
    D_801E2BAC[11] = getMenuString(11)[12];
    D_801E2BAC[12] = getMenuString(11)[13];
    D_801E2BAC[13] = getMenuString(11)[14];
    D_801E2BAC[14] = getMenuString(11)[15];
    D_801E2BAC[15] = getMenuString(11)[16];
    D_801E2BAC[16] = 0;
    D_801E2BC0 = 10;
    D_801E2BC4 = 20;
    D_801E2BC8 = 3;
}

extern void *func_8002C56C(void *, void *, s32, s32, u8 *, s32);

void func_801A033C(u32 value) {
    u8 *ot = (u8 *)D_800FA5E8->frontOT;
    u8 text[9];
    s32 i;

    for (i = 7; i >= 0; i--) {
        text[i] = D_801E2BAC[value & 0xF];
        value >>= 4;
    }
    text[8] = 0;
    D_801DAA6C = func_8002C56C(ot, D_801DAA6C, D_801E2BC0,
                               D_801E2BC4, text, D_801E2BC8);
    D_801E2BC0 += 0x48;
}


void func_801A03E8(void) {
    D_801E2BC0 = 0xA;
    D_801E2BC4 += 0xA;
}

void func_801A0408(void) {
}

void func_801A0410(s16 arg0, s16 arg1, u32 arg2, s32 arg3, u32 arg4, s32 arg5, s32 arg6) {
    POLY_FT4 *p = D_801DAA6C;
    s32 tpageShift = (arg2 & 0x3FF) >> 6;

    setlen(p, 9);
    setcode(p, 0x2F);
    p->tpage = ((arg6 & 3) << 5) | ((((arg3 & 0x100) << 16) >> 20) | 0x80) |
               tpageShift | ((arg3 & 0x200) << 2);
    p->clut = (arg5 << 6) | ((arg4 >> 4) & 0x3F);
    p->x2 = arg0;
    p->x0 = arg0;
    p->u3 = 0xFF;
    p->u1 = 0xFF;
    p->v3 = 0xFF;
    p->v2 = 0xFF;
    p->u2 = 0;
    p->u0 = 0;
    p->v1 = 0;
    p->v0 = 0;
    p->x3 = arg0 + 0x7F;
    p->x1 = arg0 + 0x7F;
    p->y1 = arg1;
    p->y0 = arg1;
    p->y3 = arg1 + 0x7F;
    p->y2 = arg1 + 0x7F;
    AddPrim(D_800FA5E8, p);
    p++;
    D_801DAA6C = p;
}

void func_801A050C(s16 x, s16 y, s16 tx, s16 ty, u32 clutX, s32 clutY, s32 abr) {
    POLY_FT4 *poly = D_801DAA6C;

    setPolyFT4(poly);
    setSemiTrans(poly, 1);
    setShadeTex(poly, 1);
    poly->tpage = getTPage(1, abr, tx, ty);
    poly->clut = getClut(clutX, clutY);
    poly->u0 = poly->u2 = 0;
    poly->u1 = poly->u3 = 0xFF;
    poly->v0 = poly->v1 = 0;
    poly->v2 = poly->v3 = 0xFF;
    poly->x0 = poly->x2 = x;
    poly->x1 = poly->x3 = x + 0xFF;
    poly->y0 = poly->y1 = y;
    poly->y2 = poly->y3 = y + 0xFF;
    AddPrim(D_800FA5E8, poly);
    poly++;
    D_801DAA6C = poly;
}

void func_801A0608(u16 *arg0) {
    arg0[0] = 0x1000;
    arg0[3] = 0;
    arg0[6] = 0;
    arg0[1] = 0;
    arg0[4] = 0x1000;
    arg0[7] = 0;
    arg0[2] = 0;
    arg0[5] = 0;
    arg0[8] = 0x1000;
    *(u32 *)((u8 *)arg0 + 0x14) = 0;
    *(u32 *)((u8 *)arg0 + 0x18) = 0;
    *(u32 *)((u8 *)arg0 + 0x1C) = 0;
}

void func_801A0640(MATRIX *m, s32 angle) {
    EffectRotScratch *rot = func_800B3698(sizeof(EffectRotScratch));

    rot->sin = rsin(angle);
    rot->cos = rsin((angle + 0x400) & 0xFFF);
    rot->m.m[0][0] = ONE;
    rot->m.m[0][1] = 0;
    rot->m.m[0][2] = 0;
    rot->m.m[1][0] = 0;
    rot->m.m[1][1] = rot->cos;
    rot->m.m[1][2] = -rot->sin;
    rot->m.m[2][0] = 0;
    rot->m.m[2][1] = rot->sin;
    rot->m.m[2][2] = rot->cos;
    gte_MulMatrix0(m, &rot->m, m);
    func_800B36B8(sizeof(EffectRotScratch));
}

void func_801A07D0(MATRIX *m, s32 angle) {
    EffectRotScratch *rot = func_800B3698(sizeof(EffectRotScratch));

    rot->sin = rsin(angle);
    rot->cos = rsin((angle + 0x400) & 0xFFF);
    rot->m.m[0][0] = rot->cos;
    rot->m.m[0][1] = 0;
    rot->m.m[0][2] = rot->sin;
    rot->m.m[1][0] = 0;
    rot->m.m[1][1] = ONE;
    rot->m.m[1][2] = 0;
    rot->m.m[2][0] = -rot->sin;
    rot->m.m[2][1] = 0;
    rot->m.m[2][2] = rot->cos;
    gte_MulMatrix0(m, &rot->m, m);
    func_800B36B8(sizeof(EffectRotScratch));
}

void func_801A095C(MATRIX *m, s32 angle) {
    EffectRotScratch *rot = func_800B3698(sizeof(EffectRotScratch));

    rot->sin = rsin(angle);
    rot->cos = rsin((angle + 0x400) & 0xFFF);
    rot->m.m[0][0] = rot->cos;
    rot->m.m[0][1] = -rot->sin;
    rot->m.m[0][2] = 0;
    rot->m.m[1][0] = rot->sin;
    rot->m.m[1][1] = rot->cos;
    rot->m.m[1][2] = 0;
    rot->m.m[2][0] = 0;
    rot->m.m[2][1] = 0;
    rot->m.m[2][2] = ONE;
    gte_MulMatrix0(m, &rot->m, m);
    func_800B36B8(sizeof(EffectRotScratch));
}

typedef struct { u16 x, y, z; } BasisDir;

extern void MatrixNormal(MATRIX *, MATRIX *);

void func_801A0AE8(MATRIX *out, SVECTOR *up, BasisDir *dir) {
    MATRIX *basis;
    SVECTOR *row1;
    SVECTOR *row2;

    basis = func_800B3698(sizeof(MATRIX));
    row1 = (SVECTOR *)basis->m[1];
    row2 = (SVECTOR *)basis->m[2];
    *row1 = *up;
    row2->vx = dir->x;
    row2->vy = dir->y;
    row2->vz = dir->z;
    gte_ldopv1SV(row1);
    gte_ldopv2SV(row2);
    gte_op12();
    gte_stsv(basis->m[0]);
    MatrixNormal(basis, basis);
    TransposeMatrix(basis, out);
    func_800B36B8(sizeof(MATRIX));
}

typedef struct {
    u8 pad[4];
    s16 unk4;
    u8 pad2[0xA];
    s16 unk10;
} Heading59;

s32 func_801A0BF4(Heading59 *arg0) {
    return (ratan2(arg0->unk10, arg0->unk4) + 0x400) & 0xFFF;
}

void func_801A0C24(u8 *arg0) {
    u8 *p = *(u8 **)(arg0 + 0x18);

    if (p != NULL) {
        p[0x28]--;
    }
}

extern void *func_800B2A84(void *, s32);
extern void *func_801A0C4C__clone(void *, void *, s32, EffectEntity *) __asm__("func_801A0C4C");
void *func_801A0C4C__clone(void *pool, void *task, s32 stride,
                      EffectEntity *owner) {
    EffectEntity *node = func_800B2A84(pool, task);
    s32 *clear;
    s32 words;
    s32 i;

    if (node == NULL) {
        return NULL;
    }
    clear = (s32 *)&node->animSet;
    stride = stride - 0xC;
    words = stride / 4;
    for (i = 0; i < words; i++) {
        *clear = 0;
        clear++;
    }
    if (owner == NULL) {
        node->unk018 = NULL;
        node->unk014 = NULL;
        /* A root drives its own geometry, so it is its own model. */
        node->unk010 = (EffectModel *)node;
    } else {
        if (owner->unk014 == NULL) {
            node->unk014 = (EffectModel *)node;
        } else {
            node->unk014 = owner->unk014;
        }
        node->unk018 = owner;
        node->unk010 = owner->unk010;
        node->animSet = owner->animSet;
        node->pos = owner->pos;
        node->unk02A = owner->unk02A;
        node->unk02B = owner->unk02B;
        node->unk02E = owner->unk02E;
        node->unk02F = owner->unk02F;
        owner->wait++;
        node->unk02C = node->animSet->anims[node->unk02A].unk000;
        node->unk02D =
            node->animSet->anims[node->unk02A].parts[node->unk02B].unk000;
    }
    return node;
}

void func_801A0DD8(EffectEntity *entity) {
    BattleEffectSlot *slot = &D_800EF2D0[entity->unk02D];
    SVECTOR top;
    SVECTOR bottom;

    if (!(slot->flags & BATTLE_SLOT_FLAG_UNK02)) {
        return;
    }
    func_800B3960(slot, 0xF0, 0, &top);
    func_800B3960(slot, 0xF1, 0, &bottom);
    entity->unk040.vx = top.vx;
    entity->unk040.vy = top.vy;
    entity->unk040.vz = top.vz;
    entity->unk038.vx = (top.vx + bottom.vx) / 2;
    entity->unk038.vy = (top.vy + bottom.vy) / 2;
    entity->unk038.vz = (top.vz + bottom.vz) / 2;
    entity->unk030.vx = bottom.vx;
    entity->unk030.vy = slot->unk024;
    entity->unk030.vz = bottom.vz;
}

void func_801A0F0C(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x14);

    memcpy(arg1, p + 0x30, 8);
}

void func_801A0F3C(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x14);

    memcpy(arg1, p + 0x38, 8);
}

void func_801A0F6C(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x14);

    memcpy(arg1, p + 0x40, 8);
}

void func_801A0F9C(EffectEntity *entity) {
    BattleEffectSlot *slot = &D_800EF2D0[entity->animSet->slot];
    SVECTOR top;
    SVECTOR bottom;

    if (!(slot->flags & BATTLE_SLOT_FLAG_UNK02)) {
        return;
    }
    func_800B3960(slot, 0xF0, 0, &top);
    func_800B3960(slot, 0xF1, 0, &bottom);
    entity->unk040.vx = top.vx;
    entity->unk040.vy = top.vy;
    entity->unk040.vz = top.vz;
    entity->unk038.vx = (top.vx + bottom.vx) / 2;
    entity->unk038.vy = (top.vy + bottom.vy) / 2;
    entity->unk038.vz = (top.vz + bottom.vz) / 2;
    entity->unk030.vx = bottom.vx;
    entity->unk030.vy = slot->unk024;
    entity->unk030.vz = bottom.vz;
}

void func_801A10D8(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x10);

    memcpy(arg1, p + 0x30, 8);
}

void func_801A1108(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x10);

    memcpy(arg1, p + 0x38, 8);
}

void func_801A1138(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x10);

    memcpy(arg1, p + 0x40, 8);
}

void func_801A1168(u8 *arg0) {
    EffectEntity *entity = (EffectEntity *)arg0;
    BattleEffectSlot *slot = &D_800EF2D0[entity->unk02D];
    EffectSkeleton *skeleton = slot->mesh->skeleton;
    EffectJoint *joint = skeleton->joints;
    EffectBoundsScratch *b = func_800B3698(sizeof(EffectBoundsScratch));
    SVECTOR *bounds;
    s32 i;
    s16 x = joint->mtx.t[0];
    s16 y;
    s16 z;

    b->max.vx = x;
    b->min.vx = x;
    y = joint->mtx.t[1];
    b->max.vy = y;
    b->min.vy = y;
    z = joint->mtx.t[2];
    b->max.vz = z;
    b->min.vz = z;
    b->v.vx = 0;
    b->v.vy = 0;
    joint = &skeleton->joints[1];
    for (i = 1; i < skeleton->count; i++) {
        SetRotMatrix(&joint->mtx);
        SetTransMatrix(&joint->mtx);
        b->v.vz = -joint->unk002;
        gte_ldv0(&b->v);
        gte_mvmva(1, 0, 0, 0, 0);
        gte_stlvnl(&b->pos);
        gte_stflg(&b->flag);
        if (b->pos.vx < b->min.vx) {
            b->min.vx = b->pos.vx;
        } else if (b->max.vx < b->pos.vx) {
            b->max.vx = b->pos.vx;
        }
        if (b->pos.vy < b->min.vy) {
            b->min.vy = b->pos.vy;
        } else if (b->max.vy < b->pos.vy) {
            b->max.vy = b->pos.vy;
        }
        if (b->pos.vz < b->min.vz) {
            b->min.vz = b->pos.vz;
        } else if (b->max.vz < b->pos.vz) {
            b->max.vz = b->pos.vz;
        }
        joint++;
    }
    bounds = (SVECTOR *)entity->unk048;
    bounds[0] = b->min;
    bounds[1] = b->max;
    func_800B36B8(sizeof(EffectBoundsScratch));
}

void func_801A13B4(u8 *arg0, u8 *arg1, u8 *arg2) {
    u8 *p = *(u8 **)(arg0 + 0x14);

    memcpy(arg1, p + 0x48, 8);
    memcpy(arg2, p + 0x50, 8);
}

s32 func_801A1404(EffectEntity *arg0) {
    EffectModel *p = arg0->unk014;
    s32 r0 = (u16) p->boundsMax.vx - (u16) p->boundsMin.vx;
    s32 r1 = (u16) p->boundsMax.vy - (u16) p->boundsMin.vy;
    s32 r2 = (u16) p->boundsMax.vz - (u16) p->boundsMin.vz;
    s16 d0 = (s16) r0;
    s16 d1 = (s16) r1;
    s16 d2 = (s16) r2;

    if (d0 > d1) {
        if (d0 > d2) {
            return (d0 + (s32) ((u32) (r0 << 0x10) >> 0x1F)) >> 1;
        }
        return (d2 + (s32) ((u32) (r2 << 0x10) >> 0x1F)) >> 1;
    }
    if (d1 > d2) {
        return (d1 + (s32) ((u32) (r1 << 0x10) >> 0x1F)) >> 1;
    }
    return (d2 + (s32) ((u32) (r2 << 0x10) >> 0x1F)) >> 1;
}

s16 func_801A14A8(u8 *arg0) {
    u8 *p = *(u8 **)(arg0 + 0x14);
    s16 diff = *(u16 *)(p + 0x52) - *(u16 *)(p + 0x4A);

    return diff / 2;
}

s32 func_801A14D8(u8 *a0) {
    u8 *p = *(u8 **)(a0 + 0x14);
    s16 d1 = *(u16 *)(p + 0x50) - *(u16 *)(p + 0x48);
    s16 d2 = *(u16 *)(p + 0x54) - *(u16 *)(p + 0x4C);
    if (d1 > d2) { return d1 / 2; }
    return d2 / 2;
}

s16 func_801A1530(u8 *arg0) {
    u8 *p = *(u8 **)(arg0 + 0x14);

    return (s16)(*(u16 *)(p + 0x52) - *(u16 *)(p + 0x4A));
}

s16 func_801A1554(EffectEntity *entity) {
    BattleEffectSlot *slot = &D_800EF2D0[entity->unk02D];

    return slot->pos.vy + entity->unk014->boundsMax.vy;
}

s16 func_801A159C(EffectEntity *entity) {
    BattleEffectSlot *slot = &D_800EF2D0[entity->unk02D];

    return slot->pos.vy + entity->unk014->boundsMin.vy;
}

s16 func_801A15E4(EffectEntity *entity) {
    BattleEffectSlot *slot = &D_800EF2D0[entity->unk02D];
    EffectModel *model = entity->unk014;
    s16 height = model->boundsMax.vy - model->boundsMin.vy;
    s16 offset = (rand() & 0xFFF) * height / 4096;

    return slot->pos.vy + model->boundsMax.vy - offset / 2;
}

s16 func_801A169C(EffectEntity *arg0) {
    EffectModel *model = arg0->unk014;

    return D_800EF2D0[arg0->unk02D].pos.vy +
           (model->boundsMax.vy + model->boundsMin.vy) / 2;
}

void func_801A16F0(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x14);

    *(s16 *)(arg1 + 0x00) = (*(s16 *)(p + 0x50) + *(s16 *)(p + 0x48)) / 2;
    *(s16 *)(arg1 + 0x02) = (*(s16 *)(p + 0x52) + *(s16 *)(p + 0x4A)) / 2;
    *(s16 *)(arg1 + 0x04) = (*(s16 *)(p + 0x54) + *(s16 *)(p + 0x4C)) / 2;
}

void func_801A175C(s32 *arg0, s32 arg1) {
    s32 i;
    for (i = 0; i < arg1 / 4; i++) {
        *arg0 = 0;
        arg0++;
    }
}

s32 func_801A1794(s32 arg0, s32 arg1) {
    s32 diff;
    s32 rem;
    s32 res;

    if (arg0 == arg1) {
        return arg0;
    }
    diff = arg1 - arg0;
    rem = rand() % diff;
    res = rem;
    if (diff >= 0) {
        res = rem + arg0;
    } else {
        res = arg0 - rem;
    }
    return res;
}

s32 func_801A1818(s32 arg0, s32 arg1) {
    s32 var_s1;
    s32 temp_s0;

    if (arg0 == arg1) {
        return arg0;
    }
    temp_s0 = arg1 - arg0;
    var_s1 = rand();
    var_s1 = (var_s1 * rand()) % temp_s0;
    if (temp_s0 >= 0) {
        var_s1 += arg0;
    } else {
        var_s1 = arg0 - var_s1;
    }
    return var_s1;
}

void func_801A18BC(s32 *arg0, s32 *arg1, s32 *arg2) {
    arg0[0] = func_801A1818(arg1[0], arg2[0]);
    arg0[1] = func_801A1818(arg1[1], arg2[1]);
    arg0[2] = func_801A1818(arg1[2], arg2[2]);
}

void func_801A1934(s32 *arg0, MATRIX *m) {
    s16 rot[3];
    s32 v;

    v = arg0[0];
    if (v < 0) {
        v = v + 0xFFFF;
    }
    rot[0] = v >> 16;
    v = arg0[1];
    if (v < 0) {
        v = v + 0xFFFF;
    }
    rot[1] = v >> 16;
    v = arg0[2];
    if (v < 0) {
        v = v + 0xFFFF;
    }
    rot[2] = v >> 16;
    func_801A0608((u16 *)m);
    if (rot[2]) {
        func_801A095C(m, rot[2]);
    }
    if (rot[0]) {
        func_801A0640(m, rot[0]);
    }
    if (rot[1]) {
        func_801A07D0(m, rot[1]);
    }
}

__asm__(".globl func_801A1A00\nfunc_801A1A00:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0x000517C2\n\t.word 0x00451021\n\t.word 0x00021043\n\t.word 0x00022023\n\t.word 0xAFBF0014\n\t.word 0x0C068606\n\t.word 0x00402821\n\t.word 0x00501821\n\t.word 0x0460000E\n\t.word 0x3C020FFF\n\t.word 0x3442FFFF\n\t.word 0x0043102A\n\t.word 0x1040000F\n\t.word 0x3C05F000\n\t.word 0x3C040FFF\n\t.word 0x3484FFFF\n\t.word 0x00651821\n\t.L801A1A50:\n\t.word 0x0083102A\n\t.word 0x1440FFFE\n\t.word 0x00651821\n\t.word 0x00651823\n\t.word 0x080686A0\n\t.word 0x00601021\n\t.L801A1A68:\n\t.word 0x3C021000\n\t.word 0x00621821\n\t.L801A1A70:\n\t.word 0x1860FFFF\n\t.word 0x00621821\n\t.word 0x00621823\n\t.L801A1A7C:\n\t.word 0x00601021\n\t.L801A1A80:\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x94 */

void func_801A1A94(s32 *arg0, s32 *arg1, s32 *arg2) {
    arg0[0] = func_801A1A00(arg1[0], arg2[0]);
    arg0[1] = func_801A1A00(arg1[1], arg2[1]);
    arg0[2] = func_801A1A00(arg1[2], arg2[2]);
}


s32 func_801A1B0C(s32 arg0, s32 arg1) {
    s32 half = (s16)arg1 / 2;
    s32 v = func_801A1794(-half, half) + (s16)arg0;

    if (v >= 0) {
        while (v >= 0x1000) {
            v -= 0x1000;
        }
    } else {
        while (v <= 0) {
            v += 0x1000;
        }
    }
    return v;
}

void func_801A1B9C(s16 *arg0, s16 *arg1, s16 *arg2) {
    arg0[0] = func_801A1B0C(arg1[0], arg2[0]);
    arg0[1] = func_801A1B0C(arg1[1], arg2[1]);
    arg0[2] = func_801A1B0C(arg1[2], arg2[2]);
}

void func_801A1C14(s32 *arg0, s32 *arg1) {
    volatile s32 unused[4];

    arg1[0] = arg0[0];
    arg1[1] = arg0[1];
    arg1[2] = arg0[2];
}

void func_801A1C44(s32 arg0, s32 *arg1) {
    s32 temp_v1;
    s32 var_a0;
    s32 var_v0;
    s32 var_v0_2;

    var_a0 = arg0;
    if (var_a0 > 0x10000) {
        var_a0 = 0x10000;
    }
    if (var_a0 < 0) {
        var_a0 = 0;
    }
    temp_v1 = *arg1;
    var_v0 = temp_v1;
    if (temp_v1 < 0) {
        var_v0 = temp_v1 + 0xFF;
    }
    var_v0_2 = (var_v0 >> 8) * var_a0;
    if (var_v0_2 < 0) {
        var_v0_2 += 0xFF;
    }
    *arg1 = temp_v1 - (var_v0_2 >> 8);
}

void func_801A1CA0(s32 arg0, s32 *arg1) {
    volatile s32 unused[4];
    s32 temp_a2;
    s32 temp_v1;
    s32 temp_v1_2;
    s32 var_a0;
    s32 var_v0;
    s32 var_v0_2;
    s32 var_v0_3;
    s32 var_v0_4;
    s32 var_v0_5;
    s32 var_v0_6;

    var_a0 = arg0;
    if (var_a0 > 0x10000) var_a0 = 0x10000;
    if (var_a0 < 0) var_a0 = 0;
    temp_v1 = arg1[0];
    var_v0 = temp_v1;
    if (temp_v1 < 0) var_v0 = temp_v1 + 0xFF;
    var_v0_2 = (var_v0 >> 8) * var_a0;
    if (var_v0_2 < 0) var_v0_2 += 0xFF;
    arg1[0] = temp_v1 - (var_v0_2 >> 8);

    temp_a2 = arg1[1];
    var_v0_3 = temp_a2;
    if (temp_a2 < 0) var_v0_3 = temp_a2 + 0xFF;
    var_v0_4 = (var_v0_3 >> 8) * var_a0;
    if (var_v0_4 < 0) var_v0_4 += 0xFF;
    arg1[1] = temp_a2 - (var_v0_4 >> 8);

    temp_v1_2 = arg1[2];
    var_v0_5 = temp_v1_2;
    if (temp_v1_2 < 0) var_v0_5 = temp_v1_2 + 0xFF;
    var_v0_6 = (var_v0_5 >> 8) * var_a0;
    if (var_v0_6 < 0) var_v0_6 += 0xFF;
    arg1[2] = temp_v1_2 - (var_v0_6 >> 8);
}

typedef struct {
    u8 pad000[0x1CA];
    s16 idx;
} func_801A1D6C_Particle;

typedef struct {
    u8 pad000[0x12C];
    u8 *targets;
    u8 *framesA;
    u8 *framesB;
    s16 *weights;
} func_801A1D6C_Step;

typedef struct {
    s32 unk000;
    s32 count;
    SVECTOR points[1];
} func_801A1D6C_PointSet;

typedef struct {
    u8 pad000[0x22C];
    func_801A1D6C_PointSet **targets;
    func_801A1D6C_PointSet **frames;
} func_801A1D6C_DrawList;

extern func_801A1D6C_DrawList *D_801DA258__func_801A1D6C __asm__("D_801DA258");

void func_801A1D6C(func_801A1D6C_Particle *particle, func_801A1D6C_Step *step) {
    u8 *dstId = &step->targets[particle->idx];
    u8 *srcAId = &step->framesA[particle->idx];
    u8 *srcBId = &step->framesB[particle->idx];
    func_801A1D6C_PointSet *target = D_801DA258__func_801A1D6C->targets[*dstId];
    func_801A1D6C_PointSet *a = D_801DA258__func_801A1D6C->frames[*srcAId];
    func_801A1D6C_PointSet *b = D_801DA258__func_801A1D6C->frames[*srcBId];

    if (a != NULL && b != NULL) {
        s32 *weight = func_800B3698(8);
        SVECTOR *out = target->points;
        SVECTOR *pa = a->points;
        SVECTOR *pb = b->points;
        s32 i;
        s32 t = step->weights[particle->idx];
        s32 n = target->count;

        weight[1] = t;
        weight[0] = ONE - t;
        for (i = 0; i < n; i++) {
            gte_lddp(weight[0]);
            gte_ldsv(pa);
            gte_gpf1();
            pa++;
            gte_lddp(weight[1]);
            gte_ldsv(pb);
            gte_gpl1();
            pb++;
            gte_stsv(out);
            out++;
        }
        func_800B36B8(8);
    }
}


#include "effect/lib/emit_flat.h"

DEFINE_FLAT_TRI(func_801A1F00)

DEFINE_FLAT_QUAD(func_801A21CC)

#define EFFECT_EMIT_TPAGE_SET 0x100
#define EFFECT_EMIT_CLUT_SET 0x200
#define EFFECT_EMIT_TPAGE_ADD 0x400
#define EFFECT_EMIT_CLUT_ADD 0x800

typedef struct { u32 tag; u32 rgb; u16 x0, y0, x1, y1, x2, y2; } TexTriPrim;

typedef struct {
    s32 *stream;
    u32 *verts;
    u8 r, g, b, pad0B;
    s32 depth;
    u16 tpage, pad12, clut, pad16;
    s32 unk018;
    u32 flags;
    s32 *cursor;
    s32 nclip;
    u8 pad28[4];
    s32 otz;
    u32 gteFlag;
} TexTriBuild;

typedef union {
    u32 word;
    struct {
        u16 uv;
        u16 id;
    } h;
} TexTriUV;

typedef struct {
    u32 tag;
    u32 rgb;
    u16 x0, y0;
    TexTriUV uv0;
    u16 x1, y1;
    TexTriUV uv1;
    u16 x2, y2;
    TexTriUV uv2;
} EffectTexTri;

typedef struct {
    u32 colour;
    u16 idx0;
    u16 idx1;
    u32 idx2uv2;
    u32 uv0;
    u32 uv1;
} EffectEmitTexTri;

TexTriPrim *func_801A24F0(TexTriBuild *s, u32 *ot, s32 otShift, TexTriPrim *poly) {
    EffectEmitTexTri *tri;
    EffectTexTri *prim;
    s32 *cursor;
    s32 *next;
    u32 *verts;
    u32 colour;
    s32 count;
    s32 reject;
    s32 i;

    i = 0;
    prim = (EffectTexTri *)poly;
    cursor = s->cursor;
    verts = s->verts;
    count = cursor[0];
    next = cursor + 1;
    s->cursor = next;
    tri = (EffectEmitTexTri *)next;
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
            prim->uv0.word = tri->uv0 + s->unk018;
            prim->uv1.word = tri->uv1 + s->unk018;
            prim->uv2.word = (tri->idx2uv2 >> 16) + s->unk018;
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
    return (TexTriPrim *)prim;
}

typedef struct {
    /* 0x00 */ u8 r;
    /* 0x01 */ u8 g;
    /* 0x02 */ u8 b;
    /* 0x03 */ u8 code;
} func_801A3AF0_color;

typedef struct {
    /* 0x00 */ s32 *stream;
    /* 0x04 */ u32 *verts;
    /* 0x08 */ func_801A3AF0_color color;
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
} func_801A3AF0_build;

typedef struct {
    /* 0x00 */ u32 tag;
    /* 0x04 */ u32 rgb;
    /* 0x08 */ u16 x0;
    /* 0x0A */ u16 y0;
    /* 0x0C */ u16 x1;
    /* 0x0E */ u16 y1;
    /* 0x10 */ u16 x2;
    /* 0x12 */ u16 y2;
} func_801A3AF0_tri;

#define EFFECT_EMIT_VERTS_SET 0x2000
#define EFFECT_EMIT_KEEP_DEPTH 0x1000

func_801A3AF0_tri *func_801A2878(func_801A3AF0_build *s, u32 *ot, s32 otShift, func_801A3AF0_tri *poly) {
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
            prim->uv0.word = quad->uv0 + s->unk018;
            prim->uv1.word = quad->uv1 + s->unk018;
            uv = quad->uv23 + (s->unk018 + (s->unk018 << 16));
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
    return (func_801A3AF0_tri *)prim;
}

extern FlatGouraudTri *func_801A2C5C__clone(FlatBuild *s, u32 *ot, s32 otShift, FlatGouraudTri *poly) __asm__("func_801A2C5C");
DEFINE_GOURAUD_TRI(func_801A2C5C__clone)

func_801A3AF0_tri *func_801A2F64(func_801A3AF0_build *s, u32 *ot, s32 otShift, func_801A3AF0_tri *poly) {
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
            do {
                gte_ldv3(&verts[quad->idx0], &verts[quad->idx1],
                         &verts[quad->idx2]);
            } while (0);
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
    return (func_801A3AF0_tri *)prim;
}

func_801A3AF0_tri *func_801A32EC(func_801A3AF0_build *s, u32 *ot, s32 otShift, func_801A3AF0_tri *poly) {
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
            prim->uv0.word = tri->uv0 + s->unk018;
            prim->uv1.word = tri->uv1 + s->unk018;
            prim->uv2.word = (tri->idx2uv2 >> 16) + s->unk018;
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
    return (func_801A3AF0_tri *)prim;
}

typedef struct {
    u32 tag;
    u32 rgb0;
    u16 x0, y0;
    TexTriUV uv0;
    u32 rgb1;
    u16 x1, y1;
    TexTriUV uv1;
    u32 rgb2;
    u16 x2, y2;
    TexTriUV uv2;
    u32 rgb3;
    u16 x3, y3;
    TexTriUV uv3;
} GouraudTexQuadPrim; /* 0x34 */

typedef struct {
    u32 colour0;
    u16 idx0, idx1, idx2, idx3;
    u32 uv0, uv1, uv23;
    u32 colour1, colour2, colour3;
} EmitGouraudTexQuad; /* 0x24 */

GouraudTexQuadPrim *func_801A36A8(TexTriBuild *s, u32 *ot, s32 otShift, GouraudTexQuadPrim *poly) {
    EmitGouraudTexQuad *quad;
    GouraudTexQuadPrim *prim;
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
    quad = (EmitGouraudTexQuad *)next;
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
            prim->uv0.word = quad->uv0 + s->unk018;
            prim->uv1.word = quad->uv1 + s->unk018;
            uv = quad->uv23 + (s->unk018 + (s->unk018 << 16));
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
    return prim;
}


extern func_801A3AF0_tri *func_801A1F00__emit(func_801A3AF0_build *, u32 *, s32, func_801A3AF0_tri *) __asm__("func_801A1F00");
extern func_801A3AF0_tri *func_801A21CC__emit(func_801A3AF0_build *, u32 *, s32, func_801A3AF0_tri *) __asm__("func_801A21CC");
extern func_801A3AF0_tri *func_801A24F0__emit(func_801A3AF0_build *, u32 *, s32, func_801A3AF0_tri *) __asm__("func_801A24F0");
extern func_801A3AF0_tri *func_801A2C5C__emit(func_801A3AF0_build *, u32 *, s32, func_801A3AF0_tri *) __asm__("func_801A2C5C");
extern func_801A3AF0_tri *func_801A36A8__emit(func_801A3AF0_build *, u32 *, s32, func_801A3AF0_tri *) __asm__("func_801A36A8");

func_801A3AF0_tri *func_801A3AF0(func_801A3AF0_build *prim, u32 *ot, s32 otShift, func_801A3AF0_tri *head) {
    if (!(prim->flags & EFFECT_EMIT_VERTS_SET)) {
        prim->verts = (u32 *)(prim->stream + 2);
    }
    prim->cursor = (s32 *)((u8 *)prim->stream + prim->stream[0]);
    if (!(prim->flags & EFFECT_EMIT_KEEP_DEPTH)) {
        prim->unk018 = 0;
    }
    gte_ldfcb(prim->color.r, prim->color.g, prim->color.b);
    if (*prim->cursor != 0) {
        head = func_801A1F00__emit(prim, ot, otShift, head);
    } else {
        prim->cursor++;
    }
    if (*prim->cursor != 0) {
        head = func_801A21CC__emit(prim, ot, otShift, head);
    } else {
        prim->cursor++;
    }
    if (*prim->cursor != 0) {
        head = func_801A24F0__emit(prim, ot, otShift, head);
    } else {
        prim->cursor++;
    }
    if (*prim->cursor != 0) {
        head = func_801A2878(prim, ot, otShift, head);
    } else {
        prim->cursor++;
    }
    if (*prim->cursor != 0) {
        head = func_801A2C5C__emit(prim, ot, otShift, head);
    } else {
        prim->cursor++;
    }
    if (*prim->cursor != 0) {
        head = func_801A2F64(prim, ot, otShift, head);
    } else {
        prim->cursor++;
    }
    if (*prim->cursor != 0) {
        head = func_801A32EC(prim, ot, otShift, head);
    } else {
        prim->cursor++;
    }
    if (*prim->cursor != 0) {
        head = func_801A36A8__emit(prim, ot, otShift, head);
    } else {
        prim->cursor++;
    }
    return head;
}

void func_801A3D34(EffectParticle *particle, EffectPoseStep *step) {
    func_801A3AF0_build *prim;

    D_801DA248__b8 -= sizeof(func_801A3AF0_build);
    prim = (func_801A3AF0_build *)D_801DA248__b8;
    prim->stream = particle->stream;
    prim->flags = 0;
    if (step->unk03A == 0) {
        prim->flags = EFFECT_EMIT_TWO_SIDED | EFFECT_EMIT_G_TWO_SIDED;
    }
    if (particle->unk1CE != 0) {
        prim->color = *(func_801A3AF0_color *)&particle->color;
        prim->flags |= EFFECT_EMIT_DEPTH_CUE | EFFECT_EMIT_G_DEPTH_CUE;
        prim->depth = particle->unk1CE;
    }
    if (particle->copies == 1) {
        gte_SetRotMatrix(&particle->mtx);
        gte_SetTransMatrix(&particle->mtx);
        D_801DAA6C = func_801A3AF0(prim, D_800FA5E8->ot, 2, D_801DAA6C);
    } else {
        s32 i;

        for (i = 0; i < particle->copies; i++) {
            particle->mtx.t[0] = particle->offsets[i].vx;
            particle->mtx.t[1] = particle->offsets[i].vy;
            particle->mtx.t[2] = particle->offsets[i].vz;
            gte_SetRotMatrix(&particle->mtx);
            gte_SetTransMatrix(&particle->mtx);
            D_801DAA6C = func_801A3AF0(prim, D_800FA5E8->ot, 2, D_801DAA6C);
        }
    }
    D_801DA248__b8 += sizeof(func_801A3AF0_build);
}

extern u8 *func_801A3F3C__g __asm__("D_801DA258");

void func_801A3F3C(void) {
    u8 *p;
    u8 *item;

    p = *(u8 **)(func_801A3F3C__g + 0x2C);
    if (p != NULL) {
        do {
            if (*(s16 *)(p + 8) == 1) {
                item = *(u8 **)(*(u32 *)(func_801A3F3C__g + 0x224) + *(u8 *)(p + 0x1D6) * 4);
                if (((u8)(*(u8 *)(item + 0x16) - 4) < 2) && (*(u32 *)(p + 0x170) != 0)) {
                    func_801A3D34((EffectParticle *)p, (EffectPoseStep *)item);
                }
            }
            p = *(u8 **)(p + 4);
        } while (p != NULL);
    }
}

/** @brief Advance a particle's angle, drift and pose for the current frame. */
typedef struct {
    /* 0x00 */ u8 pad000[0x2C];
    /* 0x2C */ MATRIX mtx;
    /* 0x4C */ VECTOR pos;
} EffectEmitterStub;

typedef struct EffectParticleStub {
    /* 0x000 */ u8 pad000[0xC];
    /* 0x00C */ MATRIX poses[2];
    /* 0x04C */ u8 pad04C[0xCC - 0x4C];
    /* 0x0CC */ SVECTOR angle;
    /* 0x0D4 */ u8 pad0D4[0xDC - 0xD4];
    /* 0x0DC */ VECTOR pos[4];
    /* 0x11C */ VECTOR lastPos;
    /* 0x12C */ VECTOR offset[4];
    /* 0x16C */ u8 pad16C[0x174 - 0x16C];
    /* 0x174 */ s32 spin[4];
    /* 0x184 */ s32 spinRate[4];
    /* 0x194 */ SVECTOR angleBase;
    /* 0x19C */ u8 pad19C[0x1BC - 0x19C];
    /* 0x1BC */ EffectEmitterStub *owner;
    /* 0x1C0 */ u8 pad1C0[0x1CA - 0x1C0];
    /* 0x1CA */ s16 unk1CA;
    /* 0x1CC */ u8 pad1CC[0x1D8 - 0x1CC];
    /* 0x1D8 */ u8 copies;
    /* 0x1D9 */ u8 pad1D9;
    /* 0x1DA */ s16 unk1DA;
    /* 0x1DC */ s32 unk1DC;
    /* 0x1E0 */ VECTOR vel[4];
    /* 0x220 */ VECTOR accel[4];
    /* 0x260 */ VECTOR jerk[4];
} EffectParticleStub; /* 0x2A0 */

typedef struct {
    /* 0x00 */ u8 pad000[0x1B];
    /* 0x1B */ u8 unk01B;
    /* 0x1C */ u8 pad01C[0x1D - 0x1C];
    /* 0x1D */ u8 unk01D;
    /* 0x1E */ u8 pad01E[0x22 - 0x1E];
    /* 0x22 */ u8 unk022;
    /* 0x23 */ u8 pad023[0x26 - 0x23];
    /* 0x26 */ u8 unk026;
    /* 0x27 */ u8 unk027;
    /* 0x28 */ u8 pad028[0xD8 - 0x28];
    /* 0xD8 */ u16 *unk0D8, *unk0DC, *unk0E0;
    /* 0xE4 */ u8 pad0E4[0x13C - 0xE4];
    /* 0x13C */ s16 *unk13C, *unk140, *unk144;
} EffectPoseStepStub; /* 0x148 */


extern void effectFadeValue__041(s32, s32 *) __asm__("func_801A1C44");
extern void effectFadeVector__041(s32, VECTOR *) __asm__("func_801A1CA0");
extern void effectMatrixIdentity__041(MATRIX *) __asm__("func_801A0608");
extern void effectMatrixRotX__041(MATRIX *, s32) __asm__("func_801A0640");
extern void effectMatrixRotY__041(MATRIX *, s32) __asm__("func_801A07D0");
extern void effectMatrixRotZ__041(MATRIX *, s32) __asm__("func_801A095C");
extern MATRIX *D_801DA244;

void func_801A3FF4(EffectParticleStub *particle, EffectPoseStepStub *step) {
    VECTOR posed[4];
    VECTOR spinOffset;
    VECTOR spun;
    MATRIX m;
    s32 i;

    particle->angle = particle->angleBase;
    particle->angle.vx += step->unk0D8[particle->unk1CA];
    particle->angle.vy += step->unk0DC[particle->unk1CA];
    particle->angle.vz += step->unk0E0[particle->unk1CA];
    particle->angle.vx &= 0xFFF;
    particle->angle.vy &= 0xFFF;
    particle->angle.vz &= 0xFFF;
    particle->lastPos = particle->pos[0];
    switch (step->unk027) {
    case 0:
        for (i = 0; i < particle->copies; i++) {
            if (particle->spinRate != NULL || particle->spin != NULL) {
                particle->spin[i] += particle->spinRate[i];
                if (particle->unk1DA != 0) {
                    effectFadeValue__041(particle->unk1DA, &particle->spin[i]);
                }
                spinOffset.vx = 0;
                spinOffset.vy = -particle->spin[i];
                spinOffset.vz = 0;
                ApplyMatrixLV(&particle->poses[i], &spinOffset, &spun);
                particle->offset[i].vx += spun.vx;
                particle->offset[i].vy += spun.vy;
                particle->offset[i].vz += spun.vz;
            }
            particle->accel[i].vx += particle->jerk[i].vx;
            particle->accel[i].vy += particle->jerk[i].vy;
            particle->accel[i].vz += particle->jerk[i].vz;
            particle->vel[i].vx += particle->accel[i].vx;
            particle->vel[i].vy += particle->accel[i].vy;
            particle->vel[i].vz += particle->accel[i].vz;
            particle->vel[i].vy += particle->unk1DC;
            if (particle->unk1DA != 0) {
                effectFadeVector__041(particle->unk1DA, &particle->vel[i]);
            }
            particle->offset[i].vx += particle->vel[i].vx;
            particle->offset[i].vy += particle->vel[i].vy;
            particle->offset[i].vz += particle->vel[i].vz;
        }
        break;
    case 1:
        for (i = 0; i < particle->copies; i++) {
            particle->offset[i].vx = step->unk13C[particle->unk1CA] << 16;
            particle->offset[i].vy = step->unk140[particle->unk1CA] << 16;
            particle->offset[i].vz = step->unk144[particle->unk1CA] << 16;
            if (particle->owner != NULL) {
                m = particle->owner->mtx;
            }
            effectMatrixIdentity__041(&m);
            ApplyMatrixLV(&m, &particle->offset[i], &particle->offset[i]);
        }
        break;
    }
    if (step->unk026 == 1) {
        EffectEmitterStub *owner = particle->owner;

        switch (step->unk01D) {
        case 0:
            effectMatrixIdentity__041(&m);
            if (owner != NULL) {
                m = owner->mtx;
            }
            if (particle->angle.vz != 0) {
                effectMatrixRotZ__041(&m, particle->angle.vz);
            }
            if (particle->angle.vx != 0) {
                effectMatrixRotX__041(&m, particle->angle.vx);
            }
            if (particle->angle.vy != 0) {
                effectMatrixRotY__041(&m, particle->angle.vy);
            }
            break;
        case 1:
            effectMatrixIdentity__041(&m);
            if (owner != NULL) {
                m = owner->mtx;
            }
            if (particle->angle.vy != 0) {
                effectMatrixRotY__041(&m, particle->angle.vy);
            }
            if (particle->angle.vx != 0) {
                effectMatrixRotX__041(&m, particle->angle.vx);
            }
            if (particle->angle.vz != 0) {
                effectMatrixRotZ__041(&m, particle->angle.vz);
            }
            break;
        case 2:
            TransposeMatrix(D_801DA244, &m);
            if (particle->angle.vz != 0) {
                effectMatrixRotZ__041(&m, particle->angle.vz);
            }
            if (particle->angle.vx != 0) {
                effectMatrixRotX__041(&m, particle->angle.vx);
            }
            if (particle->angle.vy != 0) {
                effectMatrixRotY__041(&m, particle->angle.vy);
            }
            break;
        case 3:
            TransposeMatrix(D_801DA244, &m);
            if (particle->angle.vy != 0) {
                effectMatrixRotY__041(&m, particle->angle.vy);
            }
            if (particle->angle.vx != 0) {
                effectMatrixRotX__041(&m, particle->angle.vx);
            }
            if (particle->angle.vz != 0) {
                effectMatrixRotZ__041(&m, particle->angle.vz);
            }
            break;
        }
        for (i = 0; i < particle->copies; i++) {
            ApplyMatrixLV(&m, &particle->offset[i], &posed[i]);
        }
    } else {
        for (i = 0; i < particle->copies; i++) {
            posed[i] = particle->offset[i];
        }
    }
    switch (step->unk022) {
    case 0:
        for (i = 0; i < particle->copies; i++) {
            particle->pos[i] = posed[i];
        }
        break;
    case 1: {
        EffectEmitterStub *owner = particle->owner;

        if (owner != NULL) {
            for (i = 0; i < particle->copies; i++) {
                particle->pos[i] = owner->pos;
                particle->pos[i].vx += posed[i].vx;
                particle->pos[i].vy += posed[i].vy;
                particle->pos[i].vz += posed[i].vz;
            }
        }
        break;
    }
    }
    if (step->unk01B == 1) {
        for (i = 0; i < particle->copies; i++) {
            particle->pos[i].vy = 0;
        }
    }
}

typedef struct { u8 pad[0x16]; u8 mode; } func_801A47FC_arg1;
typedef struct { u8 pad[0x1D0]; u8 unk1D0; u8 unk1D1; u8 unk1D2; u8 unk1D3; u8 unk1D4; u8 unk1D5; } func_801A47FC_arg0;

void func_801A47FC(func_801A47FC_arg0 *particle, func_801A47FC_arg1 *step) {
    switch (step->mode) {
    case 0:
        particle->unk1D0++;
        if (particle->unk1D1 < particle->unk1D0) {
            particle->unk1D0 = 0;
            particle->unk1D2 = 1;
        }
        break;
    case 2:
        particle->unk1D0++;
        if (particle->unk1D4 < particle->unk1D0) {
            if (particle->unk1D5 != 0) {
                particle->unk1D5--;
                particle->unk1D0 = particle->unk1D3;
            }
        }
        if (particle->unk1D0 > particle->unk1D1) {
            particle->unk1D0 = 0;
            particle->unk1D2 = 1;
        }
        break;
    case 1:
        particle->unk1D0++;
        if (particle->unk1D1 < particle->unk1D0) {
            particle->unk1D0 = 0;
        }
        break;
    }
}

typedef struct {
    u8 pad000[0x2C];
    MATRIX mtx;
} func_801A48F0_Emitter; /* 0x4C */

typedef struct {
    u8 r;
    u8 g;
    u8 b;
    u8 code;
} func_801A48F0_Color; /* 0x04 */

typedef struct {
    u8 pad000[0x8C];
    MATRIX orient;
    MATRIX mtx;
    SVECTOR angle;
    s16 scaleX;
    s16 scaleY;
    s16 scaleZ;
    u8 pad0DA[0xDC - 0xDA];
    VECTOR pos[4];
    VECTOR lastPos;
    VECTOR offset[4];
    func_801A48F0_Color color;
    void *stream;
    u8 pad174[0x19C - 0x174];
    SVECTOR offsets[1];
    u8 pad1A4[0x1BC - 0x1A4];
    func_801A48F0_Emitter *owner;
    u8 pad1C0[0x1CA - 0x1C0];
    s16 unk1CA;
    u8 pad1CC[0x1CE - 0x1CC];
    s16 unk1CE;
    u8 pad1D0[0x1D8 - 0x1D0];
    u8 copies;
} func_801A48F0_Particle; /* 0x1D9 */

typedef struct {
    u8 pad000[0x16];
    u8 mode;
    u8 pad017[0x1B - 0x17];
    u8 unk01B;
    u8 pad01C[0x1D - 0x1C];
    u8 unk01D;
    u8 pad01E[0x38 - 0x1E];
    s16 unk038;
    u8 pad03A[0xE4 - 0x3A];
    u16 *unk0E4;
    u16 *unk0E8;
    u16 *unk0EC;
    u8 *unk0F0;
    u8 *unk0F4;
    u8 *unk0F8;
    u16 *unk0FC;
    u8 pad100[0x12C - 0x100];
    u8 *targets;
} func_801A48F0_Step; /* 0x130 */

typedef struct {
    s32 unk000;
    s32 count;
    SVECTOR points[1];
} func_801A48F0_PointSet;

typedef struct {
    u8 pad000[0x22C];
    func_801A48F0_PointSet **targets;
} func_801A48F0_List; /* 0x230 */

extern func_801A48F0_List *func_801A48F0_ListPtr __asm__("D_801DA258");
extern MATRIX *func_801A48F0_Stack __asm__("D_801DA244");
extern void func_801A48F0_Blend(void) __asm__("func_801A1D6C");
extern void func_801A48F0_Identity(MATRIX *) __asm__("func_801A0608");
extern void func_801A48F0_RotX(MATRIX *, s32) __asm__("func_801A0640");
extern void func_801A48F0_RotY(MATRIX *, s32) __asm__("func_801A07D0");
extern void func_801A48F0_RotZ(MATRIX *, s32) __asm__("func_801A095C");
extern s32 func_801A48F0_Heading(MATRIX *) __asm__("func_801A0BF4");

void func_801A48F0(func_801A48F0_Particle *particle, func_801A48F0_Step *step) {
    VECTOR scale;
    /* The original reserved a second slot here and never read it. */
    VECTOR unused;
    s32 i;

    if (step->mode == 4 || step->mode == 5) {
        u8 *target = &step->targets[particle->unk1CA];

        particle->stream = func_801A48F0_ListPtr->targets[*target];
        if (step->mode == 5) {
            /* Called with no arguments: particle and step are already in $a0/$a1. */
            ((void (*)())func_801A48F0_Blend)();
        }
    }
    switch (step->unk01B) {
    case 0:
        TransposeMatrix(func_801A48F0_Stack, &particle->orient);
        if (particle->angle.vz != 0) {
            func_801A48F0_RotZ(&particle->orient, particle->angle.vz);
        }
        break;
    case 3: {
        func_801A48F0_Emitter *owner = particle->owner;

        switch (step->unk01D) {
        case 0:
            if (owner != NULL) {
                particle->orient = owner->mtx;
            } else {
                func_801A48F0_Identity(&particle->orient);
            }
            if (particle->angle.vz != 0) {
                func_801A48F0_RotZ(&particle->orient, particle->angle.vz);
            }
            if (particle->angle.vx != 0) {
                func_801A48F0_RotX(&particle->orient, particle->angle.vx);
            }
            if (particle->angle.vy != 0) {
                func_801A48F0_RotY(&particle->orient, particle->angle.vy);
            }
            break;
        case 1:
            if (owner != NULL) {
                particle->orient = owner->mtx;
            } else {
                func_801A48F0_Identity(&particle->orient);
            }
            if (particle->angle.vy != 0) {
                func_801A48F0_RotY(&particle->orient, particle->angle.vy);
            }
            if (particle->angle.vx != 0) {
                func_801A48F0_RotX(&particle->orient, particle->angle.vx);
            }
            if (particle->angle.vz != 0) {
                func_801A48F0_RotZ(&particle->orient, particle->angle.vz);
            }
            break;
        case 2:
                TransposeMatrix(func_801A48F0_Stack, &particle->orient);
            if (particle->angle.vz != 0) {
                func_801A48F0_RotZ(&particle->orient, particle->angle.vz);
            }
            if (particle->angle.vx != 0) {
                func_801A48F0_RotX(&particle->orient, particle->angle.vx);
            }
            if (particle->angle.vy != 0) {
                func_801A48F0_RotY(&particle->orient, particle->angle.vy);
            }
            break;
        case 3:
                TransposeMatrix(func_801A48F0_Stack, &particle->orient);
            if (particle->angle.vy != 0) {
                func_801A48F0_RotY(&particle->orient, particle->angle.vy);
            }
            if (particle->angle.vx != 0) {
                func_801A48F0_RotX(&particle->orient, particle->angle.vx);
            }
            if (particle->angle.vz != 0) {
                func_801A48F0_RotZ(&particle->orient, particle->angle.vz);
            }
            break;
        }
        break;
    }
    case 1:
        func_801A48F0_Identity(&particle->orient);
        func_801A48F0_RotX(&particle->orient, 0x400);
        break;
    case 2: {
        s16 angle = func_801A48F0_Heading(func_801A48F0_Stack);

        func_801A48F0_Identity(&particle->orient);
        if (angle != 0) {
            func_801A48F0_RotY(&particle->orient, angle);
        }
        break;
    }
    case 4: {
        func_801A48F0_Emitter *owner = particle->owner;

        switch (step->unk01D) {
        case 0:
            if (owner != NULL) {
                particle->orient = owner->mtx;
            } else {
                func_801A48F0_Identity(&particle->orient);
            }
            if (particle->angle.vz != 0) {
                func_801A48F0_RotZ(&particle->orient, particle->angle.vz);
            }
            if (particle->angle.vx != 0) {
                func_801A48F0_RotX(&particle->orient, particle->angle.vx);
            }
            if (particle->angle.vy != 0) {
                func_801A48F0_RotY(&particle->orient, particle->angle.vy);
            }
            break;
        case 1:
            if (owner != NULL) {
                particle->orient = owner->mtx;
            } else {
                func_801A48F0_Identity(&particle->orient);
            }
            if (particle->angle.vy != 0) {
                func_801A48F0_RotY(&particle->orient, particle->angle.vy);
            }
            if (particle->angle.vx != 0) {
                func_801A48F0_RotX(&particle->orient, particle->angle.vx);
            }
            if (particle->angle.vz != 0) {
                func_801A48F0_RotZ(&particle->orient, particle->angle.vz);
            }
            break;
        case 2:
                TransposeMatrix(func_801A48F0_Stack, &particle->orient);
            if (particle->angle.vz != 0) {
                func_801A48F0_RotZ(&particle->orient, particle->angle.vz);
            }
            if (particle->angle.vx != 0) {
                func_801A48F0_RotX(&particle->orient, particle->angle.vx);
            }
            if (particle->angle.vy != 0) {
                func_801A48F0_RotY(&particle->orient, particle->angle.vy);
            }
            break;
        case 3:
                TransposeMatrix(func_801A48F0_Stack, &particle->orient);
            if (particle->angle.vy != 0) {
                func_801A48F0_RotY(&particle->orient, particle->angle.vy);
            }
            if (particle->angle.vx != 0) {
                func_801A48F0_RotX(&particle->orient, particle->angle.vx);
            }
            if (particle->angle.vz != 0) {
                func_801A48F0_RotZ(&particle->orient, particle->angle.vz);
            }
            break;
        }
        break;
    }
    }
    if (step->mode == 4 || step->mode == 5) {
        particle->color.r = step->unk0F0[particle->unk1CA];
        particle->color.g = step->unk0F4[particle->unk1CA];
        particle->color.b = step->unk0F8[particle->unk1CA];
        particle->unk1CE = step->unk0FC[particle->unk1CA];
        particle->scaleX = step->unk0E4[particle->unk1CA];
        particle->scaleY = step->unk0E8[particle->unk1CA];
        particle->scaleZ = step->unk0EC[particle->unk1CA];
        scale.vx = particle->scaleX;
        scale.vy = particle->scaleY;
        scale.vz = particle->scaleZ;
        ScaleMatrix(&particle->orient, &scale);
    }
    if (particle->copies == 1) {
        particle->orient.t[0] = particle->pos[0].vx / 0x10000;
        particle->orient.t[1] = particle->pos[0].vy / 0x10000;
        particle->orient.t[2] = particle->pos[0].vz / 0x10000;
        gte_MulMatrix0(func_801A48F0_Stack, &particle->orient, &particle->mtx);
        gte_SetTransMatrix(func_801A48F0_Stack);
        gte_ldlv0(particle->orient.t);
        gte_rt();
        gte_stlvnl(particle->mtx.t);
        particle->mtx.t[2] += step->unk038;
    } else {
        for (i = 0; i < particle->copies; i++) {
            particle->orient.t[0] = particle->pos[i].vx / 0x10000;
            particle->orient.t[1] = particle->pos[i].vy / 0x10000;
            particle->orient.t[2] = particle->pos[i].vz / 0x10000;
            gte_MulMatrix0(func_801A48F0_Stack, &particle->orient, &particle->mtx);
            gte_SetTransMatrix(func_801A48F0_Stack);
            gte_ldlv0(particle->orient.t);
            gte_rt();
            gte_stlvnl(particle->mtx.t);
            particle->offsets[i].vx = particle->mtx.t[0];
            particle->offsets[i].vy = particle->mtx.t[1];
            particle->offsets[i].vz = particle->mtx.t[2];
            particle->offsets[i].vz += step->unk038;
        }
    }
}

extern s16 D_801DA25E;
extern s32 D_801DA254;
extern void *D_801DA258__k10 __asm__("D_801DA258");
extern void func_801A7E7C(void *, u16);
void *func_801A5230(void *arg0, s32 arg1) {
    s32 var_s0;
    s32 var_a0;
    s32 var_a1;
    u8 *p;
    void *result = 0;

    var_s0 = D_801DA25E;
    var_a1 = 0;
    var_a0 = var_s0 * 0x2A0;
loop_1:
    p = (u8 *)(var_a0 + D_801DA254);
    if (*(u8 *)(p + 0x1D7) == 0) {
        result = p;
        func_801A175C((s32 *)p, 0x2A0);
        // Keep these stores in one block: gcc schedules them differently otherwise.
        do {
            *(u8 *)(p + 0x1D7) = 1;
            *(s8 *)(p + 0x1D6) = arg1;
            *(s32 *)(p + 0x1BC) = (s32)arg0;
            *(u8 *)(p + 0x1D9) = *(u8 *)((u8 *)arg0 + 0x6B);
            (*(u16 *)((u8 *)D_801DA258__k10 + 0x16))++;
            func_801A7E7C(p, 1);
        } while (0);
        var_s0++;
        goto check;
    } else {
        var_s0++;
        var_a0 += 0x2A0;
        if (var_s0 >= 0x31) {
            var_a0 = 0;
            var_s0 = 0;
        }
        var_a1++;
        if (var_a1 >= 0x32) {
            var_s0++;
        } else {
            goto loop_1;
        }
    }
check:
    if (var_s0 >= 0x31) {
        var_s0 = 0;
    }
    D_801DA25E = var_s0;
    return result;
}

extern s32 func_801A5FA8(s32, u8, u8);
extern void func_801A7E7C(void *, u16);
void func_801A534C(u8 *arg0, u8 *arg1) {
    if (arg1[0x30] == 1) {
        func_801A5FA8((s32)arg0, arg1[0x31], arg0[0x1D9]);
    }
}

extern void func_801A534C(u8 *, u8 *);

s32 func_801A5384(u8 *particle, u8 *step) {
    switch (*(u8 *)(step + 0x1E)) {
    case 0:
        if (*(u8 *)(particle + 0x1D2) != 1) {
            return 0;
        }
        break;
    case 1:
        (*(s16 *)(particle + 0x1C8))--;
        if (*(s16 *)(particle + 0x1C8) >= 0) {
            return 0;
        }
        func_801A534C(particle, step);
        return 1;
    case 2:
        (*(s16 *)(particle + 0x1C8))--;
        if (*(s16 *)(particle + 0x1C8) < 0) {
            break;
        }
        if (*(u8 *)(particle + 0x1D2) != 1) {
            return 0;
        }
        break;
    default:
        return 0;
    }
    func_801A534C(particle, step);
    return 1;
}


typedef struct {
    u8 pad000[0x16];
    u16 unk16;
    u8 pad018[0x224 - 0x18];
    void **steps;
} func_801A5430_bank;

typedef struct {
    u8 pad000[0x170];
    void *stream;
    u8 pad174[0x1CA - 0x174];
    s16 unk1CA;
    s16 unk1CC;
    u8 pad1CE[0x1D6 - 0x1CE];
    u8 unk1D6;
    u8 inUse;
} func_801A5430_arg0;

extern func_801A5430_bank *D_801DA258__func_801A5430 __asm__("D_801DA258");
extern void func_801A47FC__func_801A5430(func_801A5430_arg0 *, void *) __asm__("func_801A47FC");
extern s32 func_801A5384__func_801A5430(func_801A5430_arg0 *, void *) __asm__("func_801A5384");
extern void func_801A3FF4__func_801A5430(EffectParticleStub *, EffectPoseStepStub *) __asm__("func_801A3FF4");
extern void func_801A48F0__func_801A5430(func_801A5430_arg0 *, void *) __asm__("func_801A48F0");
extern void func_801A7EB8__func_801A5430(void *) __asm__("func_801A7EB8");

void func_801A5430(func_801A5430_arg0 *p) {
    s16 phase = p->unk1CC;
    void *step = D_801DA258__func_801A5430->steps[p->unk1D6];

    switch (phase) {
    case 0:
        func_801A47FC__func_801A5430(p, step);
        if (func_801A5384__func_801A5430(p, step) == 0) {
            func_801A3FF4__func_801A5430(p, step);
            func_801A48F0__func_801A5430(p, step);
            p->unk1CA++;
        } else {
            p->stream = NULL;
            p->unk1CC++;
        }
        break;
    case 1:
        func_801A7EB8__func_801A5430(p);
        p->inUse = 0;
        D_801DA258__func_801A5430->unk16--;
        break;
    }
}

typedef struct {
    u8 pad[8];
    s16 unk8;
} UnkStruct8;

s16 func_801A551C(UnkStruct8 *arg0) {
    return arg0->unk8 - 1;
}

#define BATTLE_SPRITE_GTE_OUT_OF_RANGE ((1 << 18) | (1 << 17))
#define BATTLE_SPRITE_ADDITIVE_MODE (0xE1000000 | (1 << 9) | getTPage(0, 1, 0, 0))
#define BATTLE_SPRITE_UV_MAX 0xFF

void *func_801A5534(BattleSpritePrim *prim, u32 *ot, s32 otShift, void *head) {
    POLY_FT4 *p = head;
    POLY_FT4 *next;
    BattleSprite *sprite = prim->sprites;
    s32 count = prim->spriteCount;
    s32 i;
    s32 flags;
    s32 value; /* angle, then each scale: one local, the target keeps all three in s0 */
    s32 w;
    s32 h;
    s32 uv;
    u32 shade;
    DR_MODE *tp;

    for (i = 0; i < count; i++, sprite++) {
        prim->m.m[2][1] = 0;
        prim->m.m[2][0] = 0;
        prim->m.m[1][2] = 0;
        prim->m.m[1][0] = 0;
        prim->m.m[0][2] = 0;
        prim->m.m[0][1] = 0;
        prim->m.m[2][2] = ONE;
        flags = sprite->flags;
        if (flags & BATTLE_SPRITE_TRANSFORMED) {
            value = sprite->angle;
            if (value == 0) {
                prim->cos = ONE;
                prim->sin = 0;
                prim->lastAngle = 0;
            } else if (value != prim->lastAngle) {
                prim->cos = rcos(value);
                prim->sin = rsin(value);
                prim->lastAngle = value;
            }
            value = sprite->scaleX;
            prim->m.m[0][0] = prim->cos * value >> 12;
            prim->m.m[1][0] = prim->sin * value >> 12;
            value = sprite->scaleY;
            prim->m.m[0][1] = -prim->sin * value >> 12;
            prim->m.m[1][1] = prim->cos * value >> 12;
        } else {
            prim->m.m[1][1] = ONE;
            prim->m.m[0][0] = ONE;
        }
        w = sprite->w;
        h = sprite->h;
        prim->corners[2].vx = -(w << 3);
        prim->corners[0].vx = -(w << 3);
        prim->corners[3].vx = w << 3;
        prim->corners[1].vx = w << 3;
        prim->corners[1].vy = -(h << 3);
        prim->corners[0].vy = -(h << 3);
        prim->corners[3].vy = h << 3;
        prim->corners[2].vy = h << 3;
        prim->m.t[0] = (sprite->x << 4) + (w << 3);
        prim->m.t[1] = (sprite->y << 4) + (h << 3);
        prim->m.t[2] = 0;
        /* m = mtx * m, a column at a time, with the packet filled in the GTE's shadow. */
        gte_SetRotMatrix(&prim->mtx);
        gte_ldclmv(&prim->m.m[0][0]);
        gte_rtir();
        setlen(p, 9);
        /* One word each: w, shade, h, code and u, v, clut are laid out as the packet's. */
        *(u32 *)&p->r0 = *(u32 *)&sprite->w;
        *(u32 *)&p->u0 = *(u32 *)&sprite->u;
        gte_stclmv(&prim->m.m[0][0]);
        gte_ldclmv(&prim->m.m[0][1]);
        gte_rtir();
        p->r0 = p->b0 = p->g0;
        shade = p->r0 * prim->colour.r;
        p->r0 = shade >> 7;
        gte_stclmv(&prim->m.m[0][1]);
        gte_ldclmv(&prim->m.m[0][2]);
        gte_rtir();
        p->u2 = sprite->u;
        shade = p->g0 * prim->colour.g;
        p->g0 = shade >> 7;
        gte_stclmv(&prim->m.m[0][2]);
        gte_SetTransMatrix(&prim->mtx);
        gte_ldlv0(prim->m.t);
        gte_rt();
        p->v1 = sprite->v;
        shade = p->b0 * prim->colour.b;
        p->b0 = shade >> 7;
        gte_stlvnl(prim->m.t);
        gte_SetRotMatrix(&prim->m);
        gte_SetTransMatrix(&prim->m);
        gte_ldv3(&prim->corners[0], &prim->corners[1], &prim->corners[2]);
        gte_rtpt();
        uv = sprite->u + w - prim->uvInset;
        if (uv > BATTLE_SPRITE_UV_MAX) {
            uv = BATTLE_SPRITE_UV_MAX;
        }
        p->u3 = uv;
        p->u1 = uv;
        /* The row select is the flag word's top nibble, unsigned. */
        p->clut += getClut(0, prim->clutRow[(u16)flags >> BATTLE_SPRITE_CLUT_ROW_SHIFT]);
        gte_stflg(&prim->gteFlag);
        if (!(prim->gteFlag & BATTLE_SPRITE_GTE_OUT_OF_RANGE)) {
            p->tpage = flags & BATTLE_SPRITE_TPAGE_MASK;
            gte_stsxy3(&p->x0, &p->x1, &p->x2);
            gte_ldv0(&prim->corners[3]);
            gte_rtps();
            uv = sprite->v + h - prim->uvInset;
            if (uv > BATTLE_SPRITE_UV_MAX) {
                uv = BATTLE_SPRITE_UV_MAX;
            }
            p->v3 = uv;
            p->v2 = uv;
            gte_stsxy(&p->x3);
            if (prim->otz >= 0) {
                addPrim(&ot[otShift], p);
                p++;
            } else {
                gte_avsz4();
                gte_stotz(&prim->otz);
                otShift = prim->otz >> otShift;
                if (prim->flags & BATTLE_SPRITE_FLAG_ADDITIVE) {
                    next = p + 1;
                    setlen(next, 1);
                    tp = (DR_MODE *)next;
                    next = (POLY_FT4 *)(tp + 1);
                    tp->code[0] = BATTLE_SPRITE_ADDITIVE_MODE;
                    addPrim(&ot[otShift], tp);
                    addPrim(&ot[otShift], p);
                    p = next;
                } else {
                    addPrim(&ot[otShift], p);
                    p++;
                }
            }
        }
    }
    return p;
}

void *func_801A5B60(BattleSpritePrim *prim, u32 *ot, s32 otShift, void *head) {
    BattleSpriteAnim *anim = prim->anim;
    u16 *offsets = anim->offsets;
    u8 *frame;

    prim->frameCount = anim->frameCount;
    /* Frames are byte offsets into the table; each starts with its count. */
    frame = (u8 *)anim + offsets[prim->frame];
    /* A byte cursor bumped past the count word; re-reading it through the
     * field (not frame + 4) is what the codegen wants. */
    prim->sprites = (BattleSprite *)frame;
    prim->spriteCount = *(s32 *)frame;
    prim->sprites = (BattleSprite *)((s32 *)prim->sprites + 1);
    prim->nextOffset = offsets[prim->frame + 1];
    if (prim->spriteCount < 0) {
        prim->spriteCount &= ~BATTLE_SPRITE_COUNT_FLAG;
        prim->flags |= BATTLE_SPRITE_FLAG_ADDITIVE;
    }
    prim->corners[3].vz = 0;
    prim->corners[2].vz = 0;
    prim->corners[1].vz = 0;
    prim->corners[0].vz = 0;
    gte_ReadRotMatrix(&prim->mtx);
    if (prim->flags & BATTLE_SPRITE_FLAG_ROTATE) {
        RotMatrixZ(prim->angle - D_800F02A0, &prim->mtx);
    } else if (!(prim->flags & BATTLE_SPRITE_FLAG_NO_ROLL)) {
        RotMatrixZ(-D_800F02A0, &prim->mtx);
    }
    if (prim->flags & BATTLE_SPRITE_FLAG_SCALE) {
        prim->scale.vz = ONE;
        ScaleMatrixL(&prim->mtx, &prim->scale);
    }
    if (!(prim->flags & BATTLE_SPRITE_FLAG_COLOUR)) {
        /* One word: the reset does not touch the four channels separately. */
        *(u32 *)&prim->colour = BATTLE_SPRITE_COLOUR_DEFAULT;
    }
    if (!(prim->flags & BATTLE_SPRITE_FLAG_KEEP_CLUT0)) {
        prim->clutRow[0] = anim->clutRow[0];
    }
    if (!(prim->flags & BATTLE_SPRITE_FLAG_KEEP_CLUT1)) {
        prim->clutRow[1] = anim->clutRow[1];
    }
    if (!(prim->flags & BATTLE_SPRITE_FLAG_KEEP_CLUT2)) {
        prim->clutRow[2] = anim->clutRow[2];
    }
    if (!(prim->flags & BATTLE_SPRITE_FLAG_KEEP_CLUT3)) {
        prim->clutRow[3] = anim->clutRow[3];
    }
    if (prim->flags & BATTLE_SPRITE_FLAG_UV_INSET) {
        prim->uvInset = 1;
    } else {
        prim->uvInset = 0;
    }
    prim->cos = ONE;
    prim->lastAngle = 0;
    prim->sin = 0;
    prim->otz = -1;
    return func_801A5534(prim, ot, otShift, head);
}

extern u8 *D_alloc_5DC8 __asm__("D_801DA248");
extern s32 D_out_5DC8 __asm__("D_801DAA6C");

void func_801A5DC8(u8 *arg0) {
    BattleSpritePrim *prim;

    D_alloc_5DC8 -= 0xB4;
    prim = (BattleSpritePrim *)D_alloc_5DC8;
    gte_SetRotMatrix((MATRIX *)(arg0 + 0xAC));
    gte_SetTransMatrix((MATRIX *)(arg0 + 0xAC));
    prim->anim = *(BattleSpriteAnim **)(arg0 + 0x170);
    prim->frame = *(u8 *)(arg0 + 0x1D0);
    prim->flags = 0;
    D_out_5DC8 = (s32)func_801A5B60(prim, (u32 *)((u8 *)D_800FA5E8 + 0x44), 2, (void *)D_out_5DC8);
    D_alloc_5DC8 += 0xB4;
}

extern u8 *D_801DA258__b041 __asm__("D_801DA258");
extern void func_801A5DC8__b041(u8 *, u8 *) __asm__("func_801A5DC8");

void func_801A5E88(void) {
    u8 *q;
    u8 *p;
    u8 *item;
    u8 *new_var;
    s16 kind;
    s32 i;
    u8 count;

    p = *(u8 **)(D_801DA258__b041 + 0x2C);
    if (p != NULL) {
        do {
            kind = *(s16 *)(p + 8);
            if (kind == 1) {
                item = *(u8 **)(*(u32 *)(D_801DA258__b041 + 0x224) + *(u8 *)(p + 0x1D6) * 4);
                q = p;
                if (*(u8 *)(item + 0x16) < 3 && *(u32 *)(p + 0x170) != 0) {
                    count = *(u8 *)(p + 0x1D8);
                    if ((u16)(count == kind)) {
                        func_801A5DC8__b041(q, item);
                    } else {
                        // Keep the initialisation in one block: gcc schedules it differently otherwise.
                        do {
                            i = 0;
                            new_var = p;
                            if (count != 0) {
                                do {
                                    *(s32 *)(q + 0xC0) = *(s16 *)((new_var + i * 8) + 0x19C);
                                    *(s32 *)(q + 0xC4) = *(s16 *)((new_var + i * 8) + 0x19E);
                                    *(s32 *)(q + 0xC8) = *(s16 *)((new_var + i * 8) + 0x1A0);
                                    func_801A5DC8__b041(q, item);
                                    i++;
                                } while (i < *(u8 *)(q + 0x1D8));
                            }
                        } while (0);
                    }
                }
            }
            p = *(u8 **)(p + 4);
        } while (p != NULL);
    }
}

extern s32 D_801DA250;
extern s16 D_801DA25C;

typedef struct {
    u8 unk00[0x5C];
    s32 unk5C;
    u8 unk60[9];
    u8 unk69;
    u8 unk6A;
    u8 unk6B;
} Slot;

s32 func_801A5FA8(s32 arg0, u8 arg1, u8 arg2) {
    extern u8 *D_801DA258__b4 __asm__("D_801DA258");
    s32 var_s0;
    s32 var_a0;
    s32 var_a1;
    Slot *temp_v1;
    Slot *var_s1;

    var_s1 = 0;
    var_s0 = D_801DA25C;
    var_a1 = 0;
    var_a0 = var_s0 * 0x6C;
    while (var_a1 < 0x14) {
        temp_v1 = (Slot *)(var_a0 + D_801DA250);
        if (temp_v1->unk69 == 0) {
            var_s1 = temp_v1;
            func_801A175C((s32 *)temp_v1, 0x6C);
            var_s1->unk69 = 1;
            var_s1->unk6A = arg1;
            var_s1->unk6B = arg2;
            var_s1->unk5C = arg0;
            *(u16 *)((u8 *)D_801DA258__b4 + 0x14) = *(u16 *)((u8 *)D_801DA258__b4 + 0x14) + 1;
            func_801A7E7C(var_s1, 0);
            break;
        }
        var_s0++;
        var_a0 += 0x6C;
        if (var_s0 >= 0x13) {
            var_a0 = 0;
            var_s0 = 0;
        }
        var_a1++;
    }
    var_s0++;
    if (var_s0 >= 0x13) {
        var_s0 = 0;
    }
    D_801DA25C = var_s0;
    return (s32)var_s1;
}

extern void func_801A7EB8(void *);
extern u16 *D_801DA258__func_801A60C8 __asm__("D_801DA258");

void func_801A60C8(u8 *arg0) {
    u16 temp = *(u16 *)(arg0 + 0x64) - 1;

    *(u16 *)(arg0 + 0x64) = temp;
    if ((s16)temp <= 0) {
        func_801A7EB8(arg0);
        arg0[0x69] = 0;
        D_801DA258__func_801A60C8[0xA]--;
    }
}


extern void func_801A81CC(u8 *, u8 *);
void func_801A6130(EffectEmitter *emitter, EffectPoseStep *step, s32 copies) {
    EffectSpawnScratch *s;
    EffectParticle *particle;
    s32 i;

    D_801DA248__b8 -= sizeof(EffectSpawnScratch);
    s = (EffectSpawnScratch *)D_801DA248__b8;
    particle = func_801A5230(emitter, emitter->unk06A);
    particle->copies = copies;
    s->frame = emitter->unk060;
    if (step->mode < 3) {
        particle->stream = D_801DA258__b8->unk228[emitter->unk06A];
        particle->unk1D1 = func_801A551C(particle->stream);
        if (step->mode == 2) {
            particle->unk1D3 = step->unk017;
            particle->unk1D4 = step->unk018;
            particle->unk1D5 = func_801A1794(step->unk019, step->unk01A);
        }
    }
    particle->unk1DA = step->unk064;
    for (i = 0; i < copies; i++) {
        particle->pos[i] = emitter->pos;
        if (step->unk022 == 0) {
            particle->offset[i] = emitter->pos;
        }
        if (step->unk034 == 1) {
            s->angle.vx = rand() & 0xFFF;
            s->angle.vy = rand() & 0xFFF;
            s->angle.vz = rand() & 0xFFF;
            func_801A0608(&s->m);
            if (s->angle.vz != 0) {
                func_801A095C(&s->m, s->angle.vz);
            }
            if (s->angle.vx != 0) {
                func_801A0640(&s->m, s->angle.vx);
            }
            if (s->angle.vy != 0) {
                func_801A07D0(&s->m, s->angle.vy);
            }
            if (step->unk033 == 0) {
                s->speedX = step->unk0CC[s->frame];
                s->speedY = step->unk0D0[s->frame];
                s->speedZ = step->unk0D4[s->frame];
                if (s->speedX != 0) {
                    s->speedX = rand() % s->speedX;
                }
                if (s->speedY != 0) {
                    s->speedY = rand() % s->speedY;
                }
                if (s->speedZ != 0) {
                    s->speedZ = rand() % s->speedZ;
                }
            } else {
                s->speedX = step->unk0CC[s->frame];
                s->speedY = step->unk0D0[s->frame];
                s->speedZ = step->unk0D4[s->frame];
            }
            s->dir.vx = 0;
            s->dir.vy = -0x1000;
            s->dir.vz = 0;
            gte_SetRotMatrix(&s->m);
            gte_ldv0(&s->dir);
            gte_mvmva(1, 0, 0, 3, 0);
            gte_stsv(&s->dir);
            s->vel.vx = s->dir.vx * s->speedX << 4;
            s->vel.vy = s->dir.vy * s->speedY << 4;
            s->vel.vz = s->dir.vz * s->speedZ << 4;
            particle->offset[i].vx += s->vel.vx;
            particle->offset[i].vy += s->vel.vy;
            particle->offset[i].vz += s->vel.vz;
        } else if (step->unk034 == 2) {
            s->angle.vx = rand() & 0xFFF;
            s->angle.vy = 0;
            s->angle.vz = 0x400;
            func_801A0608(&s->m);
            if (s->angle.vz != 0) {
                func_801A095C(&s->m, s->angle.vz);
            }
            if (s->angle.vx != 0) {
                func_801A0640(&s->m, s->angle.vx);
            }
            if (s->angle.vy != 0) {
                func_801A07D0(&s->m, s->angle.vy);
            }
            if (step->unk033 == 0) {
                s->speedX = step->unk0CC[s->frame];
                s->speedY = step->unk0D0[s->frame];
                s->speedZ = step->unk0D4[s->frame];
                if (s->speedX != 0) {
                    s->speedX = rand() % s->speedX;
                }
                if (s->speedY != 0) {
                    s->speedY = rand() % s->speedY;
                }
                if (s->speedZ != 0) {
                    s->speedZ = rand() % s->speedZ;
                }
            } else if (step->unk033 != 1) {
                s->speedX = step->unk0CC[s->frame];
                s->speedY = step->unk0D0[s->frame];
                s->speedZ = step->unk0D4[s->frame];
                if (s->speedX != 0) {
                    s->speedX = rand() % s->speedX;
                }
                if (s->speedY != 0) {
                    s->speedY = rand() % s->speedY;
                }
                if (s->speedZ != 0) {
                    s->speedZ = rand() % s->speedZ;
                }
            } else {
                s->speedX = step->unk0CC[s->frame];
                s->speedY = step->unk0D0[s->frame];
                if (s->speedY != 0) {
                    s->speedY = rand() % s->speedY;
                }
                s->speedZ = step->unk0D4[s->frame];
            }
            if (rand() & 1) {
                s32 speed = s->speedY;

                s->speedY = -speed;
            }
            s->dir.vx = 0;
            s->dir.vy = -0x1000;
            s->dir.vz = 0;
            gte_SetRotMatrix(&s->m);
            gte_ldv0(&s->dir);
            gte_mvmva(1, 0, 0, 3, 0);
            gte_stsv(&s->dir);
            s->vel.vx = s->dir.vx * s->speedX << 4;
            s->vel.vy = s->speedY << 16;
            s->vel.vz = s->dir.vz * s->speedZ << 4;
            particle->offset[i].vx += s->vel.vx;
            particle->offset[i].vy += s->vel.vy;
            particle->offset[i].vz += s->vel.vz;
        }
        switch (step->unk021) {
        case 0:
            func_801A1B9C(&s->spin, &step->unk03C, &step->unk044);
            break;
        case 1:
            s->spin = s->angle;
            break;
        }
        func_801A0608(&particle->poses[i]);
        if (s->spin.vz != 0) {
            func_801A095C(&particle->poses[i], s->spin.vz);
        }
        if (s->spin.vx != 0) {
            func_801A0640(&particle->poses[i], s->spin.vx);
        }
        if (s->spin.vy != 0) {
            func_801A07D0(&particle->poses[i], s->spin.vy);
        }
        gte_MulMatrix0(&emitter->mtx, &particle->poses[i], &particle->poses[i]);
        if (step->unk027 == 0) {
            particle->spin[i] = func_801A1818(step->unk04C, step->unk050);
            particle->spinRate[i] = func_801A1818(step->unk054, step->unk058);
        }
    }
    func_801A1B9C(&particle->angleBase, &step->unk148, &step->unk150);
    if (step->kind == 1 || step->kind == 2) {
        particle->unk1C8 = func_801A1794(step->unk01F, step->unk020);
    }
    if (step->unk027 == 0) {
        particle->unk1DC = func_801A1818(step->unk05C, step->unk060);
        for (i = 0; i < copies; i++) {
            func_801A18BC(&particle->vel[i], &step->unk068, &step->unk078);
            func_801A18BC(&particle->accel[i], &step->unk088, &step->unk098);
            func_801A18BC(&particle->jerk[i], &step->unk0A8, &step->unk0B8);
        }
    }
    func_801A81CC((u8 *)particle, (u8 *)step);
    D_801DA248__b8 += sizeof(EffectSpawnScratch);
}

typedef struct {
    u8 pad[0x224];
    void **unk224;
} func_801A6BCC_bank;

typedef struct {
    u8 pad[0x60];
    s16 unk60;
    u8 pad62[0x6A - 0x62];
    u8 unk6A;
} func_801A6BCC_arg0;

typedef struct {
    u8 pad[0x36];
    u8 unk36;
    u8 pad37[0xC8 - 0x37];
    u8 *unkC8;
} func_801A6BCC_step;

extern func_801A6BCC_bank *func_801A6BCC_bank_ptr __asm__("D_801DA258");

void func_801A6BCC(func_801A6BCC_arg0 *arg0) {
    func_801A6BCC_step *step = func_801A6BCC_bank_ptr->unk224[arg0->unk6A];

    if (arg0->unk60 < 0x28) {
        s32 v = *(step->unkC8 + arg0->unk60);

        if (v != 0) {
            s32 q = v / step->unk36;
            s32 r = v % step->unk36;
            s32 i;

            for (i = 0; i < q; i++) {
                func_801A6130((EffectEmitter *)arg0, (EffectPoseStep *)step, step->unk36);
            }
            if (r > 0) {
                func_801A6130((EffectEmitter *)arg0, (EffectPoseStep *)step, r);
            }
        }
    }
}

extern void func_801A6CCC_801A7F98(u8 *) __asm__("func_801A7F98");
extern void func_801A6CCC_801A71FC(u8 *) __asm__("func_801A71FC");
extern void func_801A6CCC_801A740C(u8 *) __asm__("func_801A740C");
extern void func_801A6CCC_801A6BCC(u8 *) __asm__("func_801A6BCC");
extern void func_801A6CCC_801A60C8(u8 *) __asm__("func_801A60C8");

void func_801A6CCC(u8 *arg0) {
    if (*(s16 *)(arg0 + 0x62) == 0) {
        func_801A6CCC_801A7F98(arg0);
        *(u16 *)(arg0 + 0x62) = *(u16 *)(arg0 + 0x62) + 1;
    }
    switch (arg0[0x68]) {
    case 3:
        func_801A6CCC_801A71FC(arg0);
        break;
    case 4:
        func_801A6CCC_801A740C(arg0);
        break;
    }
    func_801A6CCC_801A6BCC(arg0);
    *(u16 *)(arg0 + 0x60) = *(u16 *)(arg0 + 0x60) + 1;
    func_801A6CCC_801A60C8(arg0);
}

void func_801A6D6C(void *arg) {
    typedef struct {
        s32 offsetX, offsetY, offsetZ;
        u8 pad0C[0x19];
        u8 anchor;
    } Step;
    typedef struct {
        u8 pad00[0x2C];
        MATRIX mtx;
        VECTOR pos;
        u8 pad5C[0x0E];
        u8 unk06A, unk06B;
    } Emitter;
    typedef struct {
        u8 pad000[0x54];
        VECTOR strands[5][4];
        u8 pad194[0x90];
        Step **sources;
    } List;

    Emitter *emitter = (Emitter *)arg;
    List *list = (List *)D_801DA258__k10;
    Step *step = list->sources[emitter->unk06A];
    SVECTOR offset;
    SVECTOR turned;
    MATRIX m;

    switch (step->anchor) {
    case 0:
        emitter->pos = list->strands[1][emitter->unk06B];
        break;
    case 1:
        emitter->pos = list->strands[2][emitter->unk06B];
        break;
    case 2:
        emitter->pos = list->strands[3][emitter->unk06B];
        break;
    case 3:
        emitter->pos = list->strands[4][emitter->unk06B];
        break;
    }
    offset.vx = step->offsetX / 0x10000;
    offset.vy = step->offsetY / 0x10000;
    offset.vz = step->offsetZ / 0x10000;
    m = emitter->mtx;
    gte_SetRotMatrix(&m);
    gte_ldv0(&offset);
    gte_mvmva(1, 0, 0, 3, 0);
    gte_stsv(&turned);
    emitter->pos.vx += turned.vx << 16;
    emitter->pos.vy += turned.vy << 16;
    emitter->pos.vz += turned.vz << 16;
}

typedef struct {
    s32 offsetX;
    s32 offsetY;
    s32 offsetZ;
    u8 pad00C[0x1C - 0xC];
    u8 unk01C;
    u8 pad01D[0x25 - 0x1D];
    u8 anchor;
    u8 pad026[0x35 - 0x26];
    u8 midpoint;
} func_801A6FF4_Step;

struct func_801A6FF4_Particle;

typedef struct {
    u8 pad00[0x2C];
    MATRIX mtx;
    VECTOR pos;
    struct func_801A6FF4_Particle *owner;
    u8 pad060[0x6A - 0x60];
    u8 unk06A;
} func_801A6FF4_Emitter;

struct func_801A6FF4_Particle {
    u8 pad00[0x8C];
    MATRIX orient;
    u8 pad0AC[0xDC - 0xAC];
    VECTOR pos[4];
    VECTOR lastPos;
};

typedef struct {
    u8 pad00[0x1B4];
    VECTOR trail[6];
    u8 pad214[0x224 - 0x214];
    func_801A6FF4_Step **sources;
} func_801A6FF4_List;

extern func_801A6FF4_List *D_801DA258__6FF4 __asm__("D_801DA258");

void func_801A6FF4(func_801A6FF4_Emitter *emitter) {
    func_801A6FF4_Step *step = D_801DA258__6FF4->sources[emitter->unk06A];
    SVECTOR offset;
    SVECTOR turned;

    switch (step->anchor) {
    case 0:
        emitter->pos = D_801DA258__6FF4->trail[2];
        break;
    case 1:
        emitter->pos = D_801DA258__6FF4->trail[3];
        break;
    case 2:
        emitter->pos = D_801DA258__6FF4->trail[4];
        break;
    case 3:
        emitter->pos = D_801DA258__6FF4->trail[5];
        break;
    }
    offset.vx = step->offsetX / 0x10000;
    offset.vy = step->offsetY / 0x10000;
    offset.vz = step->offsetZ / 0x10000;
    gte_SetRotMatrix(&emitter->mtx);
    gte_ldv0(&offset);
    gte_mvmva(1, 0, 0, 3, 0);
    gte_stsv(&turned);
    emitter->pos.vx += turned.vx << 16;
    emitter->pos.vy += turned.vy << 16;
    emitter->pos.vz += turned.vz << 16;
}

void func_801A71FC(u8 *arg0) {
    func_801A6FF4_Emitter *emitter = (func_801A6FF4_Emitter *)arg0;
    func_801A6FF4_Step *step = D_801DA258__6FF4->sources[emitter->unk06A];
    struct func_801A6FF4_Particle *owner = emitter->owner;

    if (owner != NULL) {
        SVECTOR offset;
        SVECTOR turned;

        if (step->midpoint == 1) {
            emitter->pos.vx = (owner->pos[0].vx + owner->lastPos.vx) / 2;
            emitter->pos.vy = (owner->pos[0].vy + owner->lastPos.vy) / 2;
            emitter->pos.vz = (owner->pos[0].vz + owner->lastPos.vz) / 2;
        } else {
            emitter->pos = owner->pos[0];
        }
        if (step->unk01C == 3) {
            emitter->mtx = owner->orient;
            offset.vx = step->offsetX / 0x10000;
            offset.vy = step->offsetY / 0x10000;
            offset.vz = step->offsetZ / 0x10000;
            gte_SetRotMatrix(&emitter->mtx);
            gte_ldv0(&offset);
            gte_mvmva(1, 0, 0, 3, 0);
            gte_stsv(&turned);
            emitter->pos.vx += turned.vx << 16;
            emitter->pos.vy += turned.vy << 16;
            emitter->pos.vz += turned.vz << 16;
        }
    }
}

typedef struct {
    u8 pad000[0x100];
    u8 *unk100;
    u8 *unk104;
    u8 *unk108;
    u8 *unk10C;
    u16 *unk110;
    u16 *unk114;
    u16 *unk118;
    u16 *unk11C;
    u16 *unk120;
    u16 *unk124;
    s16 *unk128;
} func_801A740C_Step; /* 0x12C */

typedef struct {
    u8 pad000[0x2C];
    MATRIX mtx;
    VECTOR pos;
    u8 pad05C[0x60 - 0x5C];
    s16 unk060;
    u8 pad062[0x6A - 0x62];
    u8 unk06A;
    u8 unk06B;
} func_801A740C_Emitter; /* 0x6C */

typedef struct {
    u8 pad000[0x54];
    VECTOR strands[5][4];
    VECTOR strandSeed;
    VECTOR strandHead;
    VECTOR trail[6];
    u8 pad214[0x224 - 0x214];
    func_801A740C_Step **sources;
} func_801A740C_DrawList; /* 0x228 */

extern func_801A740C_DrawList *func_801A740C_List __asm__("D_801DA258");

void func_801A740C(func_801A740C_Emitter *emitter) {
    func_801A740C_Step *step = func_801A740C_List->sources[emitter->unk06A];
    u8 kind;
    s32 index;
    SVECTOR from;
    SVECTOR to;
    SVECTOR offset;
    SVECTOR turned;
    s32 t;

    kind = step->unk100[emitter->unk060];
    index = step->unk108[emitter->unk060];
    switch (kind) {
    case 0:
        switch (index) {
        case 0:
            from.vx = func_801A740C_List->strands[1][emitter->unk06B].vx / 0x10000;
            from.vy = func_801A740C_List->strands[1][emitter->unk06B].vy / 0x10000;
            from.vz = func_801A740C_List->strands[1][emitter->unk06B].vz / 0x10000;
            break;
        case 1:
            from.vx = func_801A740C_List->strands[2][emitter->unk06B].vx / 0x10000;
            from.vy = func_801A740C_List->strands[2][emitter->unk06B].vy / 0x10000;
            from.vz = func_801A740C_List->strands[2][emitter->unk06B].vz / 0x10000;
            break;
        case 2:
            from.vx = func_801A740C_List->strands[3][emitter->unk06B].vx / 0x10000;
            from.vy = func_801A740C_List->strands[3][emitter->unk06B].vy / 0x10000;
            from.vz = func_801A740C_List->strands[3][emitter->unk06B].vz / 0x10000;
            break;
        case 3:
            from.vx = func_801A740C_List->strands[4][emitter->unk06B].vx / 0x10000;
            from.vy = func_801A740C_List->strands[4][emitter->unk06B].vy / 0x10000;
            from.vz = func_801A740C_List->strands[4][emitter->unk06B].vz / 0x10000;
            break;
        }
        break;
    case 1:
        switch (index) {
        case 0:
            from.vx = func_801A740C_List->trail[2].vx / 0x10000;
            from.vy = func_801A740C_List->trail[2].vy / 0x10000;
            from.vz = func_801A740C_List->trail[2].vz / 0x10000;
            break;
        case 1:
            from.vx = func_801A740C_List->trail[3].vx / 0x10000;
            from.vy = func_801A740C_List->trail[3].vy / 0x10000;
            from.vz = func_801A740C_List->trail[3].vz / 0x10000;
            break;
        case 2:
            from.vx = func_801A740C_List->trail[4].vx / 0x10000;
            from.vy = func_801A740C_List->trail[4].vy / 0x10000;
            from.vz = func_801A740C_List->trail[4].vz / 0x10000;
            break;
        case 3:
            from.vx = func_801A740C_List->trail[5].vx / 0x10000;
            from.vy = func_801A740C_List->trail[5].vy / 0x10000;
            from.vz = func_801A740C_List->trail[5].vz / 0x10000;
            break;
        }
        break;
    }
    offset.vx = step->unk110[emitter->unk060];
    offset.vy = step->unk114[emitter->unk060];
    offset.vz = step->unk118[emitter->unk060];
    gte_SetRotMatrix(&emitter->mtx);
    gte_ldv0(&offset);
    gte_mvmva(1, 0, 0, 3, 0);
    gte_stsv(&turned);
    from.vx += turned.vx;
    from.vy += turned.vy;
    from.vz += turned.vz;
    kind = step->unk104[emitter->unk060];
    index = step->unk10C[emitter->unk060];
    switch (kind) {
    case 0:
        switch (index) {
        case 0:
            to.vx = func_801A740C_List->strands[1][emitter->unk06B].vx / 0x10000;
            to.vy = func_801A740C_List->strands[1][emitter->unk06B].vy / 0x10000;
            to.vz = func_801A740C_List->strands[1][emitter->unk06B].vz / 0x10000;
            break;
        case 1:
            to.vx = func_801A740C_List->strands[2][emitter->unk06B].vx / 0x10000;
            to.vy = func_801A740C_List->strands[2][emitter->unk06B].vy / 0x10000;
            to.vz = func_801A740C_List->strands[2][emitter->unk06B].vz / 0x10000;
            break;
        case 2:
            to.vx = func_801A740C_List->strands[3][emitter->unk06B].vx / 0x10000;
            to.vy = func_801A740C_List->strands[3][emitter->unk06B].vy / 0x10000;
            to.vz = func_801A740C_List->strands[3][emitter->unk06B].vz / 0x10000;
            break;
        case 3:
            to.vx = func_801A740C_List->strands[4][emitter->unk06B].vx / 0x10000;
            to.vy = func_801A740C_List->strands[4][emitter->unk06B].vy / 0x10000;
            to.vz = func_801A740C_List->strands[4][emitter->unk06B].vz / 0x10000;
            break;
        }
        break;
    case 1:
        switch (index) {
        case 0:
            to.vx = func_801A740C_List->trail[2].vx / 0x10000;
            to.vy = func_801A740C_List->trail[2].vy / 0x10000;
            to.vz = func_801A740C_List->trail[2].vz / 0x10000;
            break;
        case 1:
            to.vx = func_801A740C_List->trail[3].vx / 0x10000;
            to.vy = func_801A740C_List->trail[3].vy / 0x10000;
            to.vz = func_801A740C_List->trail[3].vz / 0x10000;
            break;
        case 2:
            to.vx = func_801A740C_List->trail[4].vx / 0x10000;
            to.vy = func_801A740C_List->trail[4].vy / 0x10000;
            to.vz = func_801A740C_List->trail[4].vz / 0x10000;
            break;
        case 3:
            to.vx = func_801A740C_List->trail[5].vx / 0x10000;
            to.vy = func_801A740C_List->trail[5].vy / 0x10000;
            to.vz = func_801A740C_List->trail[5].vz / 0x10000;
            break;
        }
        break;
    }
    offset.vx = step->unk11C[emitter->unk060];
    offset.vy = step->unk120[emitter->unk060];
    offset.vz = step->unk124[emitter->unk060];
    gte_SetRotMatrix(&emitter->mtx);
    gte_ldv0(&offset);
    gte_mvmva(1, 0, 0, 3, 0);
    gte_stsv(&turned);
    to.vx += turned.vx;
    to.vy += turned.vy;
    to.vz += turned.vz;
    t = step->unk128[emitter->unk060];
    emitter->pos.vx = (from.vx << 16) + ((to.vx - from.vx) * t << 4);
    emitter->pos.vy = (from.vy << 16) + ((to.vy - from.vy) * t << 4);
    emitter->pos.vz = (from.vz << 16) + ((to.vz - from.vz) * t << 4);
}

void func_801A7E7C(void *arg0, u16 arg1) {
    typedef struct Node {
        struct Node *unk0;
        struct Node *unk4;
        u16 unk8;
        u8 pad[0x22];
        struct Node *unk2C;
        struct Node *unk30;
    } Node;
    Node *sarg = (Node *)arg0;
    extern Node *D_801DA258;
    Node *d = D_801DA258;
    Node *temp;
    sarg->unk8 = arg1;
    if (d->unk2C == 0) {
        d->unk2C = sarg;
    } else {
        temp = d->unk30;
        temp->unk4 = sarg;
        sarg->unk0 = temp;
    }
    d->unk30 = sarg;
}

void func_801A7EB8(void *arg0) {
    extern u8 *D_801DA258;
    void **p = (void **)arg0;
    void *a1 = p[0];
    void *v1 = p[1];

    if (a1 == 0) {
        ((void **)D_801DA258)[0x2C / 4] = v1;
    } else {
        ((void **)a1)[1] = v1;
    }
    if (v1 == 0) {
        ((void **)D_801DA258)[0x30 / 4] = a1;
    } else {
        ((void **)v1)[0] = a1;
    }
}

void func_801A7EF8(void) {
    extern s16 * D_801DA258;
    *(u32 *)((u8 *)D_801DA258 + 0x2C) = 0;
    *(u32 *)((u8 *)D_801DA258 + 0x30) = 0;
}

extern u8 *D_801DA258__801A7F10 __asm__("D_801DA258");
extern void func_801A6CCC__801A7F10(u8 *) __asm__("func_801A6CCC");
extern void func_801A5430__801A7F10(u8 *) __asm__("func_801A5430");

void func_801A7F10(void) {
    u8 *p = *(u8 **)(D_801DA258__801A7F10 + 0x2C);

    if (p != NULL) {
        do {
            switch (*(s16 *)(p + 8)) {
            case 0:
                func_801A6CCC__801A7F10(p);
                break;
            case 1:
                func_801A5430__801A7F10(p);
                break;
            }
            p = *(u8 **)(p + 4);
        } while (p != NULL);
    }
}

typedef struct {
    u8 pad00[0x11];
    u8 unk11;
    u8 unk12;
    u8 pad13[0x1C - 0x13];
    u8 unk1C;
} func_801A7F98_Step;

typedef struct {
    s32 x, y, z, w;
} func_801A7F98_Vec;

typedef struct {
    u8 pad00[0x1E];
    s16 unk1E;
    u8 pad20[0x34];
    func_801A7F98_Vec unk54[4];
    u8 pad94[0x130];
    func_801A7F98_Vec unk1C4;
    u8 pad1D4[0x50];
    func_801A7F98_Step **sources;
} func_801A7F98_Bank;

typedef struct {
    u8 pad00[0x8C];
    MATRIX orient;
} func_801A7F98_Particle;

typedef struct {
    u8 pad00[0x2C];
    MATRIX mtx;
    u8 pad4C[0x10];
    func_801A7F98_Particle *owner;
    u8 pad60[4];
    u16 unk64;
    u8 pad66[2];
    u8 unk68;
    u8 pad69;
    u8 unk6A;
    u8 unk6B;
} func_801A7F98_Emitter;

extern func_801A7F98_Bank *D_801DA258__init __asm__("D_801DA258");
extern s32 ratan2(s32, s32);

void func_801A7F98(u8 *arg) {
    func_801A7F98_Emitter *arg0 = (func_801A7F98_Emitter *)arg;
    func_801A7F98_Particle *owner = arg0->owner;
    func_801A7F98_Step *step = D_801DA258__init->sources[arg0->unk6A];
    s32 angle;

    arg0->unk68 = step->unk11;
    switch (step->unk1C) {
    case 0:
        func_801A0608(&arg0->mtx);
        break;
    case 1:
        func_801A0608(&arg0->mtx);
        angle = ratan2(D_801DA258__init->unk1C4.x - D_801DA258__init->unk54[arg0->unk6B].x,
                       D_801DA258__init->unk1C4.z - D_801DA258__init->unk54[arg0->unk6B].z);
        if (angle != 0) {
            func_801A07D0(&arg0->mtx, angle);
        }
        break;
    case 2:
        func_801A0608(&arg0->mtx);
        angle = ratan2(D_801DA258__init->unk54[arg0->unk6B].x - D_801DA258__init->unk1C4.x,
                       D_801DA258__init->unk54[arg0->unk6B].z - D_801DA258__init->unk1C4.z);
        if (angle != 0) {
            func_801A07D0(&arg0->mtx, angle);
        }
        break;
    case 3:
        arg0->mtx = owner->orient;
        break;
    case 4:
        func_801A0608(&arg0->mtx);
        angle = D_800EF2D0[D_801DA258__init->unk1E].facing;
        if (angle != 0) {
            func_801A07D0(&arg0->mtx, angle);
        }
        break;
    }
    switch (arg0->unk68) {
    case 0:
        func_801A6D6C(arg0);
        break;
    case 1:
        func_801A6FF4(arg0);
        break;
    case 2:
    case 3:
        func_801A71FC(arg0);
        break;
    case 4:
        func_801A740C(arg0);
        break;
    }
    arg0->unk64 = step->unk12;
}

void func_801A81CC(u8 *arg0, u8 *arg1) {
    if (arg1[0x28] == 1) {
        func_801A5FA8((s32)arg0, arg1[0x2C], arg0[0x1D9]);
    }
    if (arg1[0x29] == 1) {
        func_801A5FA8((s32)arg0, arg1[0x2D], arg0[0x1D9]);
    }
    if (arg1[0x2A] == 1) {
        func_801A5FA8((s32)arg0, arg1[0x2E], arg0[0x1D9]);
    }
    if (arg1[0x2B] == 1) {
        func_801A5FA8((s32)arg0, arg1[0x2F], arg0[0x1D9]);
    }
}

typedef struct {
    u8 pad00[0x18];
    s16 unk18;
    u8 pad1A[2];
    s16 unk1C;
    u8 pad1E[4];
    u16 unk22;
    u8 pad24[0x224 - 0x24];
    void **unk224;
} func_801A8280_bank;

typedef struct {
    u8 pad00[0x11];
    u8 unk11;
    u8 unk12;
    u8 unk13;
    u8 pad14[0x37 - 0x14];
    u8 unk37;
} func_801A8280_step;

extern func_801A8280_bank *D_801DA258;
extern s32 func_801A5FA8__cue(void *, s16, s16) __asm__("func_801A5FA8");

void func_801A8280(void) {
    s32 source;

    for (source = 0; source < 0x10; source++) {
        func_801A8280_step *step = D_801DA258->unk224[source];

        if (step != NULL && !((D_801DA258->unk22 >> source) & 1)) {
            if (step->unk11 < 2 || step->unk11 == 4) {
                if (step->unk13 == D_801DA258->unk18) {
                    if (step->unk37 == 1) {
                        s32 i;

                        for (i = 0; i < D_801DA258->unk1C; i++) {
                            func_801A5FA8__cue(NULL, source, i);
                        }
                    } else {
                        func_801A5FA8__cue(NULL, source, 0);
                    }
                }
            }
        }
    }
}

typedef struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
} func_801A83BC_vec;

typedef struct {
    u8 pad00[0x1B4];
    func_801A83BC_vec unk1B4;
    func_801A83BC_vec unk1C4;
    func_801A83BC_vec unk1D4;
    func_801A83BC_vec unk1E4;
    func_801A83BC_vec unk1F4;
    func_801A83BC_vec unk204;
} func_801A83BC_bank;

typedef struct {
    u8 pad00[0x290];
    s16 unk290;
    s16 unk292;
    s16 unk294;
} func_801A83BC_arg0;

extern func_801A83BC_bank *D_801DA258__801A83BC __asm__("D_801DA258");

void func_801A83BC(func_801A83BC_arg0 *arg0) {
    func_801A83BC_bank *bank = D_801DA258__801A83BC;

    bank->unk1B4.unk0 = arg0->unk290 << 0x10;
    bank->unk1B4.unk4 = arg0->unk292 << 0x10;
    bank->unk1B4.unk8 = arg0->unk294 << 0x10;
    bank->unk204 = bank->unk1B4;
    bank->unk1F4 = bank->unk204;
    bank->unk1E4 = bank->unk1F4;
    bank->unk1D4 = bank->unk1E4;
    bank->unk1C4 = bank->unk1D4;
}

void func_801A8498(void) {
    BattleEffectSlot *slot = &D_800EF2D0[D_801DA258__b8->slot];
    SVECTOR pt;

    if (D_801DA258__b8->unk024 != 2) {
        func_800B3960(slot, 0xF1, 0, &pt);
    }
    pt.vy = slot->unk024;
    D_801DA258__b8->trail[1].vx = pt.vx << 16;
    D_801DA258__b8->trail[1].vy = pt.vy << 16;
    D_801DA258__b8->trail[1].vz = pt.vz << 16;
    D_801DA258__b8->trail[2].vx = D_801DA258__b8->trail[1].vx;
    D_801DA258__b8->trail[2].vy = 0;
    D_801DA258__b8->trail[2].vz = D_801DA258__b8->trail[1].vz;
    if (D_801DA258__b8->unk024 != 2) {
        func_800B3960(slot, 0xF1, 0, &pt);
    }
    D_801DA258__b8->trail[3].vx = pt.vx << 16;
    D_801DA258__b8->trail[3].vy = pt.vy << 16;
    D_801DA258__b8->trail[3].vz = pt.vz << 16;
    if (D_801DA258__b8->unk024 != 2) {
        func_800B3960(slot, 0xF0, 0, &pt);
    }
    D_801DA258__b8->trail[4].vx = pt.vx << 16;
    D_801DA258__b8->trail[4].vy = pt.vy << 16;
    D_801DA258__b8->trail[4].vz = pt.vz << 16;
    D_801DA258__b8->trail[5].vx = D_801DA258__b8->trail[1].vx;
    D_801DA258__b8->trail[5].vy = slot->unk03C << 16;
    D_801DA258__b8->trail[5].vz = D_801DA258__b8->trail[1].vz;
}

typedef struct {
    u8 pad00[0x1C];
    s16 unk1C;
    u8 pad1E[0x36];
    VECTOR unk54[4];
    VECTOR unk94[4];
    VECTOR unkD4[4];
    VECTOR unk114[4];
    VECTOR unk154[4];
    VECTOR unk194;
} func_801A860C_bank;

extern func_801A860C_bank *func_801A860C_bank_ptr __asm__("D_801DA258");

void func_801A860C(void) {
    s32 i;

    for (i = 0; i < func_801A860C_bank_ptr->unk1C; i++) {
        func_801A860C_bank_ptr->unk54[i] = func_801A860C_bank_ptr->unk194;
        func_801A860C_bank_ptr->unk94[i] = func_801A860C_bank_ptr->unk194;
        func_801A860C_bank_ptr->unkD4[i] = func_801A860C_bank_ptr->unk194;
        func_801A860C_bank_ptr->unk114[i] = func_801A860C_bank_ptr->unk194;
        func_801A860C_bank_ptr->unk154[i] = func_801A860C_bank_ptr->unk194;
    }
}

typedef struct {
    u8 pad000[0x1C];
    s16 strandLen;
    u8 pad01E[0x54 - 0x1E];
    VECTOR strands[5][4];
    VECTOR strandSeed;
    VECTOR strandHead;
} func_801A8718_drawList;

typedef struct {
    u8 pad000[0x288];
    s16 unk288;
    s16 unk28A;
    s16 unk28C;
} func_801A8718_script;

extern func_801A8718_drawList *g_effectDrawList __asm__("D_801DA258");

void func_801A8718(func_801A8718_script *script) {
    s32 i;

    for (i = 0; i < g_effectDrawList->strandLen; i++) {
        func_801A8718_drawList *list = g_effectDrawList;

        list->strandHead.vx = script->unk288 << 16;
        list->strandHead.vy = script->unk28A << 16;
        list->strandHead.vz = script->unk28C << 16;
        list->strands[4][i] = list->strandHead;
        list->strands[3][i] = list->strands[4][i];
        list->strands[2][i] = list->strands[3][i];
        list->strands[1][i] = list->strands[2][i];
        list->strands[0][i] = list->strands[1][i];
    }
}

typedef struct {
    u8 pad000[0x04];
    s32 parts[4];
    u8 pad014[0x1C - 0x14];
    s16 strandLen;
    u8 pad01E[0x24 - 0x1E];
    s16 unk024;
    u8 pad026[0x54 - 0x26];
    VECTOR strands[5][4];
    VECTOR strandSeed;
} func_801A8830_List;
extern func_801A8830_List *g_effectDrawList__8830 __asm__("D_801DA258");

void func_801A8830(void *script) {
    SVECTOR pt;
    s32 i;
    s16 n;
    s32 minX;
    s32 maxX;
    s32 minZ;
    s32 maxZ;

    for (i = 0; i < g_effectDrawList__8830->strandLen; i++) {
        BattleEffectSlot *slot = &D_800EF2D0[g_effectDrawList__8830->parts[i]];

        if (g_effectDrawList__8830->unk024 != 2) {
            func_800B3960(slot, 0xF1, 0, &pt);
        }
        pt.vy = slot->unk024;
        g_effectDrawList__8830->strands[0][i].vx = pt.vx << 16;
        g_effectDrawList__8830->strands[0][i].vy = pt.vy << 16;
        g_effectDrawList__8830->strands[0][i].vz = pt.vz << 16;
        g_effectDrawList__8830->strands[1][i].vx = g_effectDrawList__8830->strands[0][i].vx;
        g_effectDrawList__8830->strands[1][i].vy = 0;
        g_effectDrawList__8830->strands[1][i].vz = g_effectDrawList__8830->strands[0][i].vz;
        if (g_effectDrawList__8830->unk024 != 2) {
            func_800B3960(slot, 0xF1, 0, &pt);
        }
        g_effectDrawList__8830->strands[2][i].vx = pt.vx << 16;
        g_effectDrawList__8830->strands[2][i].vy = pt.vy << 16;
        g_effectDrawList__8830->strands[2][i].vz = pt.vz << 16;
        if (g_effectDrawList__8830->unk024 != 2) {
            func_800B3960(slot, 0xF0, 0, &pt);
        }
        g_effectDrawList__8830->strands[3][i].vx = pt.vx << 16;
        g_effectDrawList__8830->strands[3][i].vy = pt.vy << 16;
        g_effectDrawList__8830->strands[3][i].vz = pt.vz << 16;
        g_effectDrawList__8830->strands[4][i].vx = g_effectDrawList__8830->strands[0][i].vx;
        g_effectDrawList__8830->strands[4][i].vy = slot->unk03C << 16;
        g_effectDrawList__8830->strands[4][i].vz = g_effectDrawList__8830->strands[0][i].vz;
    }
    maxZ = 0;
    minZ = 0;
    maxX = 0;
    minX = 0;
    n = 0;
    i = 0;

    for (; i < g_effectDrawList__8830->strandLen; i++) {
        s32 v;

        if (n == 0) {
            maxX = g_effectDrawList__8830->strands[0][i].vx;
            maxZ = g_effectDrawList__8830->strands[0][i].vz;
            minX = maxX;
            minZ = maxZ;
        } else {
            v = g_effectDrawList__8830->strands[0][i].vx;
            if (v < minX) {
                minX = v;
            } else if (maxX < v) {
                maxX = v;
            }
            v = g_effectDrawList__8830->strands[0][i].vz;
            if (v < minZ) {
                minZ = v;
            } else if (maxZ < v) {
                maxZ = v;
            }
        }
        n++;
    }
    g_effectDrawList__8830->strandSeed.vx = (minX + maxX) / 2;
    g_effectDrawList__8830->strandSeed.vy = 0;
    g_effectDrawList__8830->strandSeed.vz = (minZ + maxZ) / 2;
}

typedef struct {
    u8 pad000[0xC8];
    u8 *unk0C8;
    u16 *unk0CC;
    u16 *unk0D0;
    u16 *unk0D4;
    u16 *unk0D8;
    u16 *unk0DC;
    u16 *unk0E0;
    u16 *unk0E4;
    u16 *unk0E8;
    u16 *unk0EC;
    u8 *unk0F0;
    u8 *unk0F4;
    u8 *unk0F8;
    u16 *unk0FC;
    u8 *unk100;
    u8 *unk104;
    u8 *unk108;
    u8 *unk10C;
    u16 *unk110;
    u16 *unk114;
    u16 *unk118;
    u16 *unk11C;
    u16 *unk120;
    u16 *unk124;
    s16 *unk128;
    u8 *targets;
    u8 *framesA;
    u8 *framesB;
    s16 *weights;
    s16 *unk13C;
    s16 *unk140;
    s16 *unk144;
} func_801A8AF8_Step;

typedef struct {
    u8 pad000[0x224];
    func_801A8AF8_Step **sources;
    void **unk228;
    void **targets;
    void **frames;
} func_801A8AF8_List;

extern func_801A8AF8_List *g_effectDrawList__8AF8 __asm__("D_801DA258");

void func_801A8AF8(void *tables) {
    s32 base = (s32)tables;
    s32 *entry;
    s32 i;

    entry = (s32 *)g_effectDrawList__8AF8->sources;
    for (i = 0; i < 16; i++) {
        if (entry[i] != 0) {
            entry[i] += base;
        }
    }
    entry = (s32 *)g_effectDrawList__8AF8->unk228;
    for (i = 0; i < 16; i++) {
        if (entry[i] != 0) {
            entry[i] += base;
        }
    }
    entry = (s32 *)g_effectDrawList__8AF8->targets;
    for (i = 0; i < 16; i++) {
        if (entry[i] != 0) {
            entry[i] += base;
        }
    }
    entry = (s32 *)g_effectDrawList__8AF8->frames;
    for (i = 0; i < 16; i++) {
        if (entry[i] != 0) {
            entry[i] += base;
        }
    }
    for (i = 0; i < 16; i++) {
        func_801A8AF8_Step *step = g_effectDrawList__8AF8->sources[i];

        if (step != NULL) {
        step->unk0C8 += base;
        step->unk0CC = (u16 *)((u8 *)step->unk0CC + base);
        step->unk0D0 = (u16 *)((u8 *)step->unk0D0 + base);
        step->unk0D4 = (u16 *)((u8 *)step->unk0D4 + base);
        step->unk0D8 = (u16 *)((u8 *)step->unk0D8 + base);
        step->unk0DC = (u16 *)((u8 *)step->unk0DC + base);
        step->unk0E0 = (u16 *)((u8 *)step->unk0E0 + base);
        step->unk0E4 = (u16 *)((u8 *)step->unk0E4 + base);
        step->unk0E8 = (u16 *)((u8 *)step->unk0E8 + base);
        step->unk0EC = (u16 *)((u8 *)step->unk0EC + base);
        step->unk0F0 += base;
        step->unk0F4 += base;
        step->unk0F8 += base;
        step->unk0FC = (u16 *)((u8 *)step->unk0FC + base);
        step->unk100 += base;
        step->unk104 += base;
        step->unk108 += base;
        step->unk10C += base;
        step->unk110 = (u16 *)((u8 *)step->unk110 + base);
        step->unk114 = (u16 *)((u8 *)step->unk114 + base);
        step->unk118 = (u16 *)((u8 *)step->unk118 + base);
        step->unk11C = (u16 *)((u8 *)step->unk11C + base);
        step->unk120 = (u16 *)((u8 *)step->unk120 + base);
        step->unk124 = (u16 *)((u8 *)step->unk124 + base);
        step->unk128 = (s16 *)((u8 *)step->unk128 + base);
        step->targets += base;
        step->framesA += base;
        step->framesB += base;
        step->weights = (s16 *)((u8 *)step->weights + base);
        step->unk13C = (s16 *)((u8 *)step->unk13C + base);
        step->unk140 = (s16 *)((u8 *)step->unk140 + base);
        step->unk144 = (s16 *)((u8 *)step->unk144 + base);
        }
    }
}

extern u8 D_801DAA5C;

void func_801A8D9C(u8* arg0, void* arg1, s32 arg2, s16 arg3, s16 arg4, s16 arg5) {
    extern u8* func_801A0C4C(void*, void*, s32, u8*);
    extern u8 D_801DAA5C;
    u8* v = func_801A0C4C(&D_801DAA5C, arg1, 0x2A4, arg0);
    *(s32*)(v + 0x30) = arg2;
    *(s16*)(v + 0x298) = arg3;
    *(s16*)(v + 0x29C) = arg5;
    *(s16*)(v + 0x29E) = arg4;
}


extern s32 D_801DA250;
extern s32 D_801DA254;
extern s16 D_801DA25C;
extern s16 D_801DA25E;
extern s16 D_801DA264;
extern s16 D_801DA266;

void func_801A8E0C(void) {
    func_801A175C(D_801DA250, 0x870);
    func_801A175C(D_801DA254, 0x8340);
    D_801DA25C = 0;
    D_801DA25E = 0;
    D_801DA264 = 0;
    D_801DA266 = 0;
}

void func_801A8E60(EffectDrawScript *script) {
    EffectModel *model = script->model;
    EffectPoseTables *tables = script->tables;
    s32 slot = script->slot;
    EffectDrawList *list = &script->list;
    SVECTOR from;
    SVECTOR to;
    s32 i;

    list->held = script->unk29A;
    list->unk024 = script->unk29C;
    list->sources = tables->sources;
    list->unk228 = tables->unk044;
    list->targets = tables->targets;
    list->frames = tables->frames;
    D_801DA258__b8 = list;
    if (tables->ready == 0) {
        func_801A8AF8(tables);
        tables->ready = 1;
    }
    D_801DA258__b8->slot = slot;
    D_801DA258__b8->strandLen = model->unk05A;
    for (i = 0; i < D_801DA258__b8->strandLen; i++) {
        D_801DA258__b8->parts[i] =
            script->animSet->anims[script->anim].parts[i].unk000;
    }
    D_801DA258__b8->span = script->unk29E;
    func_801A8498();
    if (D_801DA258__b8->unk024 == 4) {
        func_801A83BC(script);
    }
    func_801A8830(script);
    if (D_801DA258__b8->unk024 == 1) {
        /* Handed the script the others take, though this one reads nothing. */
        ((void (*)())func_801A860C)(script);
    }
    if (D_801DA258__b8->unk024 == 3) {
        func_801A8718(script);
    }
    from = D_800EF2D0[D_801DA258__b8->slot].pos;
    to = D_800EF2D0[D_801DA258__b8->parts[0]].pos;
    from.vx -= to.vx;
    from.vy -= to.vy;
    from.vz -= to.vz;
    D_801DA258__b8->spread =
        SquareRoot0(from.vx * from.vx + from.vy * from.vy + from.vz * from.vz);
}

__asm__(".globl func_801A9108\nfunc_801A9108:\n\t.word 0x27BDFF98\n\t.word 0xAFB3005C\n\t.word 0x00009821\n\t.word 0x24840034\n\t.word 0xAFBF0060\n\t.word 0xAFB20058\n\t.word 0xAFB10054\n\t.word 0xAFB00050\n\t.word 0x8483001E\n\t.word 0x3C10801E\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x3C03800F\n\t.word 0x2471F2D0\n\t.word 0x00511821\n\t.word 0x84820024\n\t.word 0x24120002\n\t.word 0x10520006\n\t.word 0xAE04A258\n\t.word 0x00602021\n\t.word 0x24050018\n\t.word 0x02603021\n\t.word 0x0C02CE58\n\t.word 0x27A70030\n\t.L801A9174:\n\t.word 0x97A20034\n\t.word 0x00000000\n\t.word 0x24420100\n\t.word 0xA7A20034\n\t.word 0x87A20030\n\t.word 0x8E04A258\n\t.word 0x00021400\n\t.word 0xAC820114\n\t.word 0x87A20032\n\t.word 0x00000000\n\t.word 0x00021400\n\t.word 0xAC820118\n\t.word 0x87A20034\n\t.word 0x8483001E\n\t.word 0x00021400\n\t.word 0xAC82011C\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x84830024\n\t.word 0x00000000\n\t.word 0x10720005\n\t.word 0x00512021\n\t.word 0x24050015\n\t.word 0x00003021\n\t.word 0x0C02CE58\n\t.word 0x27A70038\n\t.L801A91E8:\n\t.word 0x97A2003C\n\t.word 0x8E05A258\n\t.word 0x24420100\n\t.word 0xA7A2003C\n\t.word 0x87A20038\n\t.word 0x8CA40114\n\t.word 0x00021400\n\t.word 0xACA20154\n\t.word 0x87A3003A\n\t.word 0x00441021\n\t.word 0x00031C00\n\t.word 0xACA30158\n\t.word 0x00021FC2\n\t.word 0x00431021\n\t.word 0x87A4003C\n\t.word 0x8CA30158\n\t.word 0x00021043\n\t.word 0xACA200D4\n\t.word 0x8CA20118\n\t.word 0x00042400\n\t.word 0x00621821\n\t.word 0x000317C2\n\t.word 0x00621821\n\t.word 0xACA4015C\n\t.word 0x00801021\n\t.word 0x8CA4011C\n\t.word 0x00031843\n\t.word 0xACA300D8\n\t.word 0x00441021\n\t.word 0x00021FC2\n\t.word 0x00431021\n\t.word 0x84A3001E\n\t.word 0x00021043\n\t.word 0xACA200DC\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x84A30024\n\t.word 0x00000000\n\t.word 0x10720005\n\t.word 0x00512021\n\t.word 0x24050018\n\t.word 0x00003021\n\t.word 0x0C02CE58\n\t.word 0x27A70040\n\t.L801A92A4:\n\t.word 0x97A20044\n\t.word 0x8E04A258\n\t.word 0x24420100\n\t.word 0xA7A20044\n\t.word 0x87A20040\n\t.word 0x84830020\n\t.word 0xAC800208\n\t.word 0x00021400\n\t.word 0xAC820204\n\t.word 0x87A20044\n\t.word 0x94850020\n\t.word 0x00021400\n\t.word 0xAC82020C\n\t.word 0x24020001\n\t.word 0x1062000E\n\t.word 0x28620002\n\t.word 0x10400005\n\t.word 0x00000000\n\t.word 0x10600007\n\t.word 0x02601021\n\t.word 0x0806A4E5\n\t.word 0x3C07801E\n\t.L801A92FC:\n\t.word 0x10720022\n\t.word 0x02601021\n\t.word 0x0806A4E5\n\t.word 0x3C07801E\n\t.L801A930C:\n\t.word 0x24A20001\n\t.word 0x0806A4E3\n\t.word 0xA4820020\n\t.L801A9318:\n\t.word 0x0C06A0A0\n\t.word 0x00000000\n\t.word 0x0C069FC4\n\t.word 0x00000000\n\t.word 0x0C0697A2\n\t.word 0x00000000\n\t.word 0x0C068FCF\n\t.word 0x00000000\n\t.word 0x8E04A258\n\t.word 0x00000000\n\t.word 0x94820018\n\t.word 0x8483001A\n\t.word 0x24420001\n\t.word 0xA4820018\n\t.word 0x00021400\n\t.word 0x00021403\n\t.word 0x0043102A\n\t.word 0x1440000C\n\t.word 0x02601021\n\t.word 0x8C820014\n\t.word 0x00000000\n\t.word 0x14400008\n\t.word 0x02601021\n\t.word 0x94820020\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0x0806A4E3\n\t.word 0xA4820020\n\t.L801A9388:\n\t.word 0x24130001\n\t.L801A938C:\n\t.word 0x02601021\n\t.L801A9390:\n\t.word 0x3C07801E\n\t.L801A9394:\n\t.word 0x3C03801E\n\t.word 0x3C08801E\n\t.word 0x8C65A258\n\t.word 0x94E3A260\n\t.word 0x9504A262\n\t.word 0x94A60014\n\t.word 0x94A50016\n\t.word 0x00661821\n\t.word 0x00852021\n\t.word 0xA4E3A260\n\t.word 0xA504A262\n\t.word 0x8FBF0060\n\t.word 0x8FB3005C\n\t.word 0x8FB20058\n\t.word 0x8FB10054\n\t.word 0x8FB00050\n\t.word 0x27BD0068\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x2D8 */

void func_801A93E0(s16 arg0) {
    BattleEffectSlot *slot = &D_800EF2D0[arg0];
    s16 diff = slot->unk03C - slot->unk036;
    s16 v = diff * 3;
    s16 out = v;

    if (v > 0x4000) {
        out = 0x4000;
    } else if (v < 0x400) {
        out = 0x400;
    }
    D_801DA258__b8->unk21C = out;
    D_801DA258__b8->unk218 = out;
    D_801DA258__b8->unk214 = out;
}

void func_801A9474(u8 *arg0) {
    if (*(s16 *)(arg0 + 0x24) >= *(s16 *)(arg0 + 0x298)) {
        func_801A8E60((EffectDrawScript *)arg0);
        func_801A9108(arg0);
        arg0[0x29] = arg0[0x29] + 1;
    }
}

void func_801A94D0(u8 *a) {
    extern s32 func_801A9108(void);
    if (func_801A9108()) {
        *(u16 *)(a + 0x26) |= 1;
        *(u8 *)(a + 0x29) += 1;
    }
}

void func_801A9518(void) {
}

typedef void (*func_801A9520_Fn)(u8 *);

typedef struct {
    func_801A9520_Fn f0, f1, f2;
} func_801A9520_Table;

extern func_801A9520_Table D_801ABF10;

s32 func_801A9520(u8 *arg0) {
    func_801A9520_Table t = D_801ABF10;

    ((func_801A9520_Fn *)&t)[arg0[0x29]](arg0);
    (*(u16 *)(arg0 + 0x24))++;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (arg0[0x28] == 0) {
            func_801A0C24(arg0);
            return 2;
        }
    }
    return 0;
}


void func_801A95C0(EffectEntity *entity) {
    s16 count;
    BattleSpritePrim *prim;

    if (entity->flags & EFFECT_FLAG_DONE) {
        return;
    }
    prim = func_800B3698(sizeof(BattleSpritePrim));
    func_800C96E4(&entity->pos, ONE, entity->unk054);
    prim->anim = entity->unk04C;
    count = entity->unk050;
    prim->flags = 0;
    prim->frame = count;
    D_801DAA6C = func_800C9E10(prim, D_800FA5E8->ot, 2, D_801DAA6C);
    func_800B36B8(sizeof(BattleSpritePrim));
}

s32 func_801A965C(u8 *arg0) {
    u16 v = *(u16 *)(arg0 + 0x50) + 1;
    *(u16 *)(arg0 + 0x50) = v;
    if (*(s16 *)(arg0 + 0x52) < (s16)v) {
        *(u16 *)(arg0 + 0x50) = *(u16 *)(arg0 + 0x52);
        *(u16 *)(arg0 + 0x26) |= 4;
        return 1;
    }
    return 0;
}


typedef struct {
    MATRIX m0;
    u8 pad[0x40];
    s32 unk60;
    s32 unk64;
    s32 unk68;
    s32 unk6C;
    s32 unk70;
    u8 pad2[0x18];
    u32 unk8C;
    u32 unk90;
    s16 unk94;
    s16 unk96;
    s16 unk98;
    u8 pad3[4];
    s16 unk9E;
    u8 pad4[8];
    u16 unkA8;
    u8 pad5[6];
    s16 unkB0;
    s16 unkB2;
    s16 unkB4;
} UnkStruct2BCC;
extern void func_801AAA9C(u8 *, UnkStruct2BCC *);
extern void func_801AAA4C(u8 *, UnkStruct2BCC *);
extern void func_801AAC24(u8 *, UnkStruct2BCC *);
extern UnkStruct2BCC D_801E2BCC;

typedef struct {
    u8 pad0[4];
    s32 unk4;
    u8 pad8[0xC];
    s16 unk14;
    s16 unk16;
    s16 unk18;
    s16 unk1A;
    u8 unk1C;
    u8 unk1D;
    u8 unk1E;
    u8 pad1F;
    s32 unk20;
    s16 unk24;
} func_801A96A4_arg2;

void func_801A96A4(UnkStruct2BCC *arg0, u8 *arg1, u8 *arg2, u8 *arg3, BattleEffectSlot *arg4, s32 arg5) {
    func_801A175C((s32 *)arg0, 184);
    arg0->unk60 = (s32)arg1;
    arg0->unk64 = (s32)arg2;
    arg0->unk68 = (s32)arg4;
    arg0->unkB0 = arg5;
    arg0->unk6C = (s32)&D_800FA5F0;
    arg0->unk70 = (s32)&D_800FA5F0;
    ((func_801A96A4_arg2 *)arg2)->unk18 = 320;
    ((func_801A96A4_arg2 *)arg2)->unk1C = 128;
    ((func_801A96A4_arg2 *)arg2)->unk1D = 128;
    ((func_801A96A4_arg2 *)arg2)->unk1E = 128;
    ((func_801A96A4_arg2 *)arg2)->unk4 = (s32)arg3;
    ((func_801A96A4_arg2 *)arg2)->unk14 = 0;
    ((func_801A96A4_arg2 *)arg2)->unk16 = 0;
    ((func_801A96A4_arg2 *)arg2)->unk1A = 0;
    ((func_801A96A4_arg2 *)arg2)->unk20 = -1;
    ((func_801A96A4_arg2 *)arg2)->unk24 = 0;
}

s32 func_801A9760(s32 a) {
  register s32 cur asm("a1");
  register s32 t asm("a1");
  register s32 cmp asm("v1");
  s32 q, bcopy;
  if (a <= 0) goto ret0;
  cur = a;
L:
  __asm__ volatile(".set\tnoreorder\n\t.set\tnoat\n\t"
       "div $zero,%1,%2\n\tbnez %2,1f\n\tnop\n\t.word 0x0007000D\n"
       "1:\n\taddiu $at,$zero,-1\n\tbne %2,$at,2f\n\tlui $at,0x8000\n\t"
       "bne %1,$at,2f\n\tnop\n\t.word 0x0006000D\n2:\n\tmflo %0\n\t"
       ".set\tat\n\t.set\treorder"
       : "=&r"(q) : "r"(a), "r"(cur) : "at");
  bcopy = cur;
  t = (q + bcopy) >> 1;
  cmp = t < bcopy;
  if (cmp) { cur = t; goto L; }
  return t;
ret0: return 0;
}


typedef struct {
    /* 0x00 */ SVECTOR pos;
    /* 0x08 */ u32 screen;
    /* 0x0C */ s32 depth;
    /* 0x10 */ u32 unk010;
} func_801A97C0_Vertex; /* 0x14 */

typedef struct {
    /* 0x00 */ u32 unk000;
    /* 0x04 */ func_801A97C0_Vertex *vertices;
} func_801A97C0_Part;

typedef struct {
    /* 0x00 */ MATRIX rotation;
    /* 0x20 */ u8 pad020[0x40 - 0x20];
    /* 0x40 */ MATRIX view;
    /* 0x60 */ u32 unk060;
    /* 0x64 */ func_801A97C0_Part *part;
    /* 0x68 */ BattleEffectSlot *slot;
    /* 0x6C */ POLY_FT3 **prims;
    /* 0x70 */ u32 unk070;
    /* 0x74 */ SVECTOR origin;
    /* 0x7C */ u8 pad07C[0x9C - 0x7C];
    /* 0x9C */ SVECTOR angles;
    /* 0xA4 */ u8 pad0A4[0xA8 - 0xA4];
    /* 0xA8 */ u16 blend;
    /* 0xAA */ s16 radiusX;
    /* 0xAC */ s16 radiusY;
    /* 0xAE */ s16 radiusZ;
} func_801A97C0_Render;

typedef struct {
    /* 0x00 */ MATRIX rotation;
    /* 0x20 */ u32 unk020;
    /* 0x24 */ u32 screen[4];
    /* 0x34 */ SVECTOR projected;
    /* 0x3C */ u8 pad03C[0x4C - 0x3C];
    /* 0x4C */ SVECTOR delta;
    /* 0x54 */ SVECTOR original;
    /* 0x5C */ SVECTOR origin;
    /* 0x64 */ u8 pad064[0x78 - 0x64];
    /* 0x78 */ s32 otz;
    /* 0x7C */ s32 nclip;
    /* 0x80 */ s32 idx0;
    /* 0x84 */ s32 idx1;
    /* 0x88 */ s32 idx2;
    /* 0x8C */ s32 idx3;
    /* 0x90 */ u32 triColour;
    /* 0x94 */ u32 quadColour;
    /* 0x98 */ u32 visible;
    /* 0x9C */ u16 keepWeight;
    /* 0x9E */ u16 warpWeight;
    /* 0xA0 */ s16 radiusX;
    /* 0xA2 */ s16 radiusY;
    /* 0xA4 */ s16 radiusZ;
    /* 0xA6 */ s16 unk0A6;
} func_801A97C0_Scratch; /* 0xA8 */

void func_801A97C0(EffectMesh *mesh, u32 *ot, s32 otShift, func_801A97C0_Render *render) {
    POLY_FT3 *ft3;
    func_801A97C0_Vertex *vbuf;
    EffectJoint *joints;
    u32 *parts;
    s32 count;
    BattleEffectSlot *slot;
    func_801A97C0_Scratch *s;
    s32 part;
    POLY_FT4 *ft4;

    parts = mesh->parts;
    ft3 = *render->prims;
    joints = mesh->skeleton->joints;
    vbuf = render->part->vertices;
    count = *parts++;
    slot = render->slot;
    s = func_800B3698(sizeof(func_801A97C0_Scratch));

    s->warpWeight = render->blend;
    s->keepWeight = ONE - s->warpWeight;
    s->origin = render->origin;
    s->radiusX = render->radiusX;
    s->radiusY = render->radiusY;
    s->radiusZ = render->radiusZ;
    s->visible = slot->unk07C;
    s->triColour = slot->unk028 & EFFECT_PRIM_RGB;
    s->quadColour = s->triColour | EFFECT_PRIM_CODE(0x2C);
    s->triColour |= EFFECT_PRIM_CODE(0x24);
    s->rotation = render->rotation;
    if (render->angles.vx != 0) {
        func_801A0640(&s->rotation, render->angles.vx);
    }
    if (render->angles.vz != 0) {
        func_801A095C(&s->rotation, render->angles.vz);
    }
    if (render->angles.vy != 0) {
        func_801A07D0(&s->rotation, render->angles.vy);
    }
    gte_SetColorMatrix(&s->rotation);
    gte_SetRotMatrix(&render->view);
    gte_SetTransMatrix(&render->view);
    for (part = 0; part < count; part++) {
        func_801A97C0_Vertex *vb = vbuf;
        s16 *stream = (s16 *)((u8 *)mesh->parts + *parts++);
        s16 *start = stream;
        s32 groups;
        s32 n;
        s32 tris;
        s32 quads;
        s32 g;
        s32 v;
        MATRIX *joint;
        EffectMeshTri *tri;
        EffectMeshQuad *quad;
        POLY_FT3 *ft;
        u32 *screen;

        if (!((s->visible >> part) & 1)) {
            continue;
        }
        groups = *stream++;
        for (g = 0; g < groups; g++) {
            joint = &joints[*stream++].mtx;
            gte_SetLightMatrix(joint);
            gte_ldbkdir(joint->t[0], joint->t[1], joint->t[2]);
            n = *stream++;
            for (v = 0; v < n; v++) {
                s->delta.vx = *stream++;
                s->delta.vy = *stream++;
                s->delta.vz = *stream++;
                gte_ldv0(&s->delta);
                gte_mvmva(1, 1, 0, 1, 0);
                gte_stsv(&s->delta);
                s->delta.vx -= s->origin.vx;
                s->delta.vy -= s->origin.vy;
                s->delta.vz -= s->origin.vz;
                s->original = s->delta;
                VectorNormalSS(&s->delta, &s->delta);
                s->delta.vx = s->delta.vx * s->radiusX / ONE;
                s->delta.vy = s->delta.vy * s->radiusY / ONE;
                s->delta.vz = s->delta.vz * s->radiusZ / ONE;
                gte_lddp(s->keepWeight);
                gte_ldsv(&s->original);
                gte_gpf1();
                gte_lddp(s->warpWeight);
                gte_ldsv(&s->delta);
                gte_gpl1();
                gte_stsv(&s->delta);
                gte_ldv0(&s->delta);
                gte_mvmva(1, 2, 0, 3, 0);
                gte_stsv(&s->delta);
                s->delta.vx += s->origin.vx;
                s->delta.vy += s->origin.vy;
                s->delta.vz += s->origin.vz;
                vb->pos = s->delta;
                vb++;
            }
        }
        /* Project the posed vertices, preserving the mesh stream traversal. */
        stream = start;
        vb = vbuf;
        groups = *stream++;
        for (g = 0; g < groups; g++) {
            stream++;
            n = *stream++;
            for (v = 0; v < n; v++) {
                s->projected = vb->pos;
                stream += 3;
                gte_ldv0(&s->projected);
                gte_rtps();
                gte_stsxy(&vb->screen);
                gte_stsz(&vb->depth);
                vb++;
            }
        }
        /* The face header begins on a word boundary after the vertex groups. */
        stream = (s16 *)(((u32)stream + 3) & ~3);
        tris = *stream++;
        quads = *stream++;
        stream += 4;
        tri = (EffectMeshTri *)stream;
        vb = vbuf;
        ft = ft3;
        for (g = 0; g < tris; g++) {
            s->idx0 = tri->idx0 & EFFECT_MESH_INDEX_MASK;
            s->idx1 = tri->idx1 & EFFECT_MESH_INDEX_MASK;
            s->idx2 = tri->idx2 & EFFECT_MESH_INDEX_MASK;
            screen = s->screen;
            s->screen[0] = vb[s->idx0].screen;
            screen[1] = vb[s->idx1].screen;
            screen[2] = vb[s->idx2].screen;
            gte_ldsxy3(screen[0], screen[1], screen[2]);
            gte_nclip();
            gte_stopz(&s->nclip);
            if (s->nclip > 0) {
                ft->tag = EFFECT_PRIM_TAG(POLY_FT3);
                *(u32 *)&ft->x0 = s->screen[0];
                *(u32 *)&ft->x1 = screen[1];
                *(u32 *)&ft->x2 = screen[2];
                *(u32 *)&ft->u0 = tri->uv0;
                *(u32 *)&ft->u1 = *(u32 *)&tri->uv1;
                *(u16 *)&ft->u2 = tri->uv2;
                *(u32 *)&ft->r0 = s->triColour;
                if (tri->tpage & EFFECT_MESH_TPAGE_ABE) {
                    setSemiTrans(ft, 1);
                }
                s->otz = (vb[s->idx0].depth + vb[s->idx1].depth +
                          vb[s->idx2].depth) / 3 >> otShift;
                addPrim(&ot[s->otz], ft);
                ft++;
            }
            tri++;
        }
        quad = (EffectMeshQuad *)tri;
        ft4 = (POLY_FT4 *)ft;
        for (g = 0; g < quads; g++) {
            s->idx0 = quad->idx0 & EFFECT_MESH_INDEX_MASK;
            s->idx1 = quad->idx1 & EFFECT_MESH_INDEX_MASK;
            s->idx2 = quad->idx2 & EFFECT_MESH_INDEX_MASK;
            screen = s->screen;
            s->screen[0] = vb[s->idx0].screen;
            screen[1] = vb[s->idx1].screen;
            screen[2] = vb[s->idx2].screen;
            gte_ldsxy3(screen[0], screen[1], screen[2]);
            gte_nclip();
            gte_stopz(&s->nclip);
            if (s->nclip > 0) {
                s->idx3 = quad->idx3 & EFFECT_MESH_INDEX_MASK;
                screen[3] = vb[s->idx3].screen;
                ft4->tag = EFFECT_PRIM_TAG(POLY_FT4);
                *(u32 *)&ft4->x0 = s->screen[0];
                *(u32 *)&ft4->x1 = screen[1];
                *(u32 *)&ft4->x2 = screen[2];
                *(u32 *)&ft4->x3 = screen[3];
                *(u32 *)&ft4->u0 = quad->uv0;
                *(u32 *)&ft4->u1 = *(u32 *)&quad->uv1;
                *(u16 *)&ft4->u2 = quad->uv2;
                *(u16 *)&ft4->u3 = quad->uv3;
                *(u32 *)&ft4->r0 = s->quadColour;
                if (quad->tpage & EFFECT_MESH_TPAGE_ABE) {
                    setSemiTrans(ft4, 1);
                }
                s->otz = (vb[s->idx0].depth + vb[s->idx1].depth +
                          vb[s->idx2].depth + vb[s->idx3].depth) >> (otShift + 2);
                addPrim(&ot[s->otz], ft4);
                ft4++;
            }
            quad++;
        }
        ft3 = (POLY_FT3 *)ft4;
    }
    *render->prims = ft3;
    func_800B36B8(sizeof(func_801A97C0_Scratch));
}

__asm__(".globl func_801AA2D4\nfunc_801AA2D4:\n\t.word 0x27BDFFD8\n\t.word 0xAFB20018\n\t.word 0x00809021\n\t.word 0xAFBF0020\n\t.word 0xAFB3001C\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x864200B0\n\t.word 0x26510020\n\t.word 0x00028080\n\t.word 0x02028021\n\t.word 0x001080C0\n\t.word 0x02028023\n\t.word 0x00108080\n\t.word 0x3C02800F\n\t.word 0x2442F2D0\n\t.word 0x02028021\n\t.word 0x8E020040\n\t.word 0x8E030044\n\t.word 0x8E040048\n\t.word 0x8E05004C\n\t.word 0xAE420020\n\t.word 0xAE430024\n\t.word 0xAE440028\n\t.word 0xAE45002C\n\t.word 0x8E020050\n\t.word 0x8E030054\n\t.word 0x8E040058\n\t.word 0x8E05005C\n\t.word 0xAE420030\n\t.word 0xAE430034\n\t.word 0xAE440038\n\t.word 0xAE45003C\n\t.word 0x26130060\n\t.word 0x0C02F108\n\t.word 0x02602021\n\t.word 0x3C08800F\n\t.word 0x250802C8\n\t.word 0x8D0C0000\n\t.word 0x8D0D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8D0C0008\n\t.word 0x8D0D000C\n\t.word 0x8D0E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x962C0000\n\t.word 0x962D0006\n\t.word 0x962E000C\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A49E012\n\t.word 0x26420040\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA44C0000\n\t.word 0xA44D0006\n\t.word 0xA44E000C\n\t.word 0x26420022\n\t.word 0x944C0000\n\t.word 0x944D0006\n\t.word 0x944E000C\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A49E012\n\t.word 0x26420042\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA44C0000\n\t.word 0xA44D0006\n\t.word 0xA44E000C\n\t.word 0x26420024\n\t.word 0x944C0000\n\t.word 0x944D0006\n\t.word 0x944E000C\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A49E012\n\t.word 0x26420044\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA44C0000\n\t.word 0xA44D0006\n\t.word 0xA44E000C\n\t.word 0x3C08800F\n\t.word 0x250802C8\n\t.word 0x8D0C0014\n\t.word 0x8D0D0018\n\t.word 0x48CC2800\n\t.word 0x8D0E001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x26420034\n\t.word 0x944D0004\n\t.word 0x944C0000\n\t.word 0x000D6C00\n\t.word 0x018D6025\n\t.word 0x488C0000\n\t.word 0xC8410008\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0x26420054\n\t.word 0xE8590000\n\t.word 0xE85A0004\n\t.word 0xE85B0008\n\t.word 0x02002021\n\t.word 0x24060010\n\t.word 0x3C118010\n\t.word 0x8E42006C\n\t.word 0x8E25A5E8\n\t.word 0x8C470000\n\t.word 0x0C02F018\n\t.word 0x24A54040\n\t.word 0x24060004\n\t.word 0x8E43006C\n\t.word 0x02403821\n\t.word 0xAC620000\n\t.word 0x8E25A5E8\n\t.word 0x8E040064\n\t.word 0x0C06A5F0\n\t.word 0x24A50044\n\t.word 0x8E020078\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x24060004\n\t.word 0x02403821\n\t.word 0x8E25A5E8\n\t.word 0x8C440004\n\t.word 0x0C06A5F0\n\t.word 0x24A50044\n\t.L801AA518:\n\t.word 0x0C02F108\n\t.word 0x02602021\n\t.word 0x8FBF0020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x26C */

typedef struct {
    u8 pad0[0x29];
    u8 unk29;
    u8 pad2A[0x22];
    u32 unk4C;
    u8 pad50[2];
    u16 unk52;
} func_801AA540_arg0;

extern u8 D_801AC350[];

void func_801AA540(func_801AA540_arg0 *arg0) {
    arg0->unk4C = (u32)D_801AC350;
    arg0->unk52 = 0xF;
    arg0->unk29++;
}

void func_801AA564(u8 *arg0) {
    s32 i;
    s32 a, b, c, d, e, f;
    u8 *p;

    i = 0;
    if (*(s16 *)(arg0 + 0xD8) > 0) {
        do {
            p = arg0 + i * 8;
            a = *(s16 *)(p + 0x98) * 0x300;
            if (a < 0) a += 0xFFF;
            *(u16 *)(p + 0x98) = *(u16 *)(p + 0x98) - (a >> 0xC);
            b = *(s16 *)(p + 0x9A) * 0x300;
            if (b < 0) b += 0xFFF;
            *(u16 *)(p + 0x9A) = *(u16 *)(p + 0x9A) - (b >> 0xC);
            c = *(s16 *)(p + 0x9C) * 0x300;
            if (c < 0) c += 0xFFF;
            *(u16 *)(p + 0x9C) = *(u16 *)(p + 0x9C) - (c >> 0xC);
            d = *(s16 *)(p + 0x98);
            if (d < 0) d += 0xF;
            *(u16 *)(p + 0x58) = *(u16 *)(p + 0x58) + (d >> 4);
            e = *(s16 *)(p + 0x9A);
            if (e < 0) e += 0xF;
            *(u16 *)(p + 0x5A) = *(u16 *)(p + 0x5A) + (e >> 4);
            f = *(s16 *)(p + 0x9C);
            if (f < 0) f += 0xF;
            *(u16 *)(p + 0x5C) = *(u16 *)(p + 0x5C) + (f >> 4);
            i++;
        } while (i < *(s16 *)(arg0 + 0xD8));
    }
    if (func_801A965C(arg0) != 0) {
        *(u16 *)(arg0 + 0x26) |= 1;
        arg0[0x29]++;
    }
}

void func_801AA6B4(void) {
}

typedef struct {
    EffectHandler handlers[3];
} func_801AA6BC_table;
typedef struct {
    u8 pad[0xD8];
    s16 unkD8;
} func_801AA6BC_arg0;
typedef struct {
    u8 pad[0x58];
    u8 data[8];
} func_801AA6BC_src;
typedef struct {
    u8 pad[0x1C];
    u8 data[8];
} func_801AA6BC_dst;
typedef struct {
    u8 data[8];
} func_801AA6BC_step;

extern func_801AA6BC_table D_801ABF1C;

s32 func_801AA6BC(EffectEntity *arg0) {
    func_801AA6BC_table table = D_801ABF1C;
    func_801AA6BC_step *p;
    s32 n;

    table.handlers[arg0->pc](arg0);
    n = 0;
    if (((func_801AA6BC_arg0 *)arg0)->unkD8 > n) {
        p = (func_801AA6BC_step *)arg0;
        do {
            memcpy(((func_801AA6BC_dst *)arg0)->data,
                   ((func_801AA6BC_src *)p)->data, 8);
            func_801A95C0(arg0);
            p++;
        } while (++n < ((func_801AA6BC_arg0 *)arg0)->unkD8);
    }
    arg0->unk024 = (s16)(arg0->unk024 + 1);
    if (arg0->flags & EFFECT_FLAG_STOP) {
        if (arg0->wait == 0) {
            func_801A0C24((u8 *)arg0);
            return 2;
        }
        return 0;
    }
    return 0;
}

__asm__(".globl func_801AA7BC\nfunc_801AA7BC:\n\t.word 0x27BDFFD0\n\t.word 0xAFB60028\n\t.word 0x0080B021\n\t.word 0x3C04801E\n\t.word 0x2484BE0C\n\t.word 0x3C05801B\n\t.word 0x24A5A6BC\n\t.word 0x240600DC\n\t.word 0x02C03821\n\t.word 0xAFBF002C\n\t.word 0xAFB50024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0x0C068313\n\t.word 0xAFB00010\n\t.word 0x00409821\n\t.word 0x24020008\n\t.word 0x0000A821\n\t.word 0x02609021\n\t.word 0x02A0A021\n\t.word 0xA66200D8\n\t.L801AA818:\n\t.word 0x8AC2001F\n\t.word 0x9AC2001C\n\t.word 0x8AC30023\n\t.word 0x9AC30020\n\t.word 0xAA42005B\n\t.word 0xBA420058\n\t.word 0xAA43005F\n\t.word 0xBA43005C\n\t.word 0x86C20024\n\t.word 0x00000000\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x0806AA15\n\t.word 0x02808021\n\t.L801AA850:\n\t.word 0x26900100\n\t.L801AA854:\n\t.word 0x0C011F3D\n\t.word 0x00000000\n\t.word 0x00101C00\n\t.word 0x00038C03\n\t.word 0x02202021\n\t.word 0x0C00FB59\n\t.word 0x305001FF\n\t.word 0x00500018\n\t.word 0x00001812\n\t.word 0x04610002\n\t.word 0x02202021\n\t.word 0x24630FFF\n\t.L801AA884:\n\t.word 0x9662001C\n\t.word 0x00031B03\n\t.word 0x00431021\n\t.word 0x0C00FB8D\n\t.word 0xA662001C\n\t.word 0x00500018\n\t.word 0x00001812\n\t.word 0x04610002\n\t.word 0x00000000\n\t.word 0x24630FFF\n\t.L801AA8AC:\n\t.word 0x96620020\n\t.word 0x00031B03\n\t.word 0x00431021\n\t.word 0x0C011F3D\n\t.word 0xA6620020\n\t.word 0x02202021\n\t.word 0x305007FF\n\t.word 0x0C00FB59\n\t.word 0x26100400\n\t.word 0x00500018\n\t.word 0x00001012\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x24420FFF\n\t.L801AA8E4:\n\t.word 0x00021303\n\t.word 0xA6420098\n\t.word 0x0C00FB8D\n\t.word 0x02202021\n\t.word 0x00500018\n\t.word 0x00001012\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x24420FFF\n\t.L801AA908:\n\t.word 0x00021303\n\t.word 0x0C011F3D\n\t.word 0xA642009C\n\t.word 0x304203FF\n\t.word 0x00021023\n\t.word 0x2442FF80\n\t.word 0xA642009A\n\t.word 0x26520008\n\t.word 0x866200D8\n\t.word 0x26B50001\n\t.word 0x02A2102A\n\t.word 0x1440FFB8\n\t.word 0x26940200\n\t.word 0x86C20024\n\t.word 0x00000000\n\t.word 0x18400005\n\t.word 0x00000000\n\t.word 0x92C20029\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA2C20029\n\t.L801AA95C:\n\t.word 0x8FBF002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1CC */

typedef struct {
    u8 pad[0x26];
    u16 unk26;
    u8 pad2[1];
    u8 unk29;
} UnkStruct29b;

void func_801AA988(UnkStruct29b *arg0) {
    arg0->unk26 |= 1;
    arg0->unk29 = arg0->unk29 + 1;
}

void func_801AA9A4(void) {
}

typedef void (*func_801AA9AC_Fn)(u8 *);

typedef struct {
    func_801AA9AC_Fn f0, f1, f2;
} func_801AA9AC_Table;

extern func_801AA9AC_Table D_801ABF28;

s32 func_801AA9AC(u8 *arg0) {
    func_801AA9AC_Table t = D_801ABF28;

    ((func_801AA9AC_Fn *)&t)[arg0[0x29]](arg0);
    (*(u16 *)(arg0 + 0x24))++;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (arg0[0x28] == 0) {
            func_801A0C24(arg0);
            return 2;
        }
    }
    return 0;
}


__asm__(".globl func_801AAA4C\nfunc_801AAA4C:\n\t.word 0x84840024\n\t.word 0x00000000\n\t.word 0x28820039\n\t.word 0x1040000E\n\t.word 0x00041840\n\t.word 0x00641821\n\t.word 0x00031840\n\t.word 0x3C02801E\n\t.word 0x2442A0E4\n\t.word 0x00621821\n\t.word 0x94640000\n\t.word 0x24020200\n\t.word 0x00441023\n\t.word 0xA4A200AE\n\t.word 0xA4A200AA\n\t.word 0x94620000\n\t.word 0x00000000\n\t.word 0xA4A200AC\n\t.L801AAA94:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x50 */

void func_801AAA9C(u8 *arg0, UnkStruct2BCC *arg1) {
    u8 *slot = (u8 *)&D_800EF2D0[arg0[0x2D]];
    u8 savedPos[8];
    MATRIX savedMatrix;

    savedMatrix = *(MATRIX *)(slot + 0x40);
    memcpy(savedPos, slot + 0x1C, 8);
    *(u16 *)(slot + 0x1C) = 0;
    *(u16 *)(slot + 0x1E) = 0;
    *(u16 *)(slot + 0x20) = 0;
    func_801A0608((u16 *)(slot + 0x40));
    if (arg1->unkB4 == 1) {
        func_800B3960(slot, 0xF0, 0, (SVECTOR *)((u8 *)arg1 + 0x74));
    } else {
        func_800B3960(slot, 0xF1, 0, (SVECTOR *)((u8 *)arg1 + 0x74));
    }
    *(u16 *)((u8 *)arg1 + 0x74) -= *(u16 *)(slot + 0x1C);
    *(u16 *)((u8 *)arg1 + 0x76) -= *(u16 *)(slot + 0x1E);
    *(u16 *)((u8 *)arg1 + 0x78) -= *(u16 *)(slot + 0x20);
    *(MATRIX *)(slot + 0x40) = savedMatrix;
    memcpy(slot + 0x1C, savedPos, 8);
}

void func_801AAC24(u8 *arg0, UnkStruct2BCC *arg1) {
    MATRIX sp10;
    SVECTOR sp30;
    SVECTOR sp38;
    SVECTOR sp40;
    SVECTOR sp48;
    SVECTOR sp50;
    u8 *slot;
    s32 v;
    s16 angle;

    slot = (u8 *)&D_800EF2D0[*(u8 *)(*(u8 **)(arg0 + 0xC))];
    if (*(s16 *)(arg0 + 0x24) < 0x1F) {
        func_800B3960(slot, 0x18, 0, &sp38);
        func_800B3960(slot, 0x15, 0, &sp40);
        sp50.vx = sp40.vx - sp38.vx;
        sp50.vy = sp40.vy - sp38.vy;
        sp50.vz = sp40.vz - sp38.vz;
        sp48.vx = 0;
        sp48.vy = 0;
        sp48.vz = 0x1000;
        VectorNormalSS(&sp50, &sp50);
        func_801A0AE8((MATRIX *)arg1, &sp50, (BasisDir *)&sp48);
    } else {
        func_801A0608((u16 *)arg1);
    }
    sp10 = arg1->m0;
    func_800B3960(slot, 0x18, 0, (SVECTOR *)((u8 *)arg1 + 0x7C));
    angle = *(u16 *)((u8 *)arg1 + 0x76) + 0x400;
    v = (*(s16 *)((u8 *)arg1 + 0xAC) - (s16)angle) * *(s16 *)((u8 *)arg1 + 0xA8);
    if (v < 0) v += 0xFFF;
    sp30.vy = angle + (v >> 12);
    sp30.vx = 0;
    sp30.vz = 0;
    if (*(s16 *)((u8 *)arg1 + 0xA0) != 0) {
        func_801A095C(&sp10, *(s16 *)((u8 *)arg1 + 0xA0));
    }
    if (*(s16 *)((u8 *)arg1 + 0x9C) != 0) {
        func_801A0640(&sp10, *(s16 *)((u8 *)arg1 + 0x9C));
    }
    if (*(s16 *)((u8 *)arg1 + 0x9E) != 0) {
        func_801A07D0(&sp10, *(s16 *)((u8 *)arg1 + 0x9E));
    }
    ApplyMatrixSV(&sp10, &sp30, &sp30);
    *(u16 *)((u8 *)arg1 + 0x7C) += sp30.vx;
    *(u16 *)((u8 *)arg1 + 0x7E) += sp30.vy;
    *(u16 *)((u8 *)arg1 + 0x80) += sp30.vz;
}

extern u8 D_801DDD8C[];
extern u8 D_801DBE1C[];
extern u8 D_801DBE4C[];

void func_801AAE50(u8 *arg0) {
    u8 *slot = (u8 *)&D_800EF2D0[arg0[0x2D]];

    func_801A96A4(&D_801E2BCC, D_801DDD8C, D_801DBE1C, D_801DBE4C, slot, arg0[0x2D]);
    *(u16 *)(arg0 + 0x26) |= 8;
    *(u16 *)slot |= 4;
    memcpy((u8 *)&D_801E2BCC + 0x8C, (u8 *)slot + 0x1C, 8);
    if ((rand() & 0xFF) == 0) {
        D_801E2BCC.unkB4 = 1;
        D_801E2BCC.unk9E = 0x800;
    }
    func_801AAA9C(arg0, &D_801E2BCC);
    func_801AAA4C(arg0, &D_801E2BCC);
    func_801AAC24(arg0, &D_801E2BCC);
    arg0[0x29]++;
}

void func_801AAF70(u8 *arg0) {
    UnkStruct2BCC *d = &D_801E2BCC;

    func_801AAA9C(arg0, d);
    if (*(s16 *)(arg0 + 0x24) >= 0x13) {
        arg0[0x29]++;
    }
    func_801AAA4C(arg0, d);
    func_801AAC24(arg0, d);
}

void func_801AAFE4(u8 *arg0) {
    UnkStruct2BCC *d = &D_801E2BCC;
    u16 temp;

    func_801AAA9C(arg0, d);
    temp = d->unkA8 + 0x200;
    d->unkA8 = temp;
    if ((s16)temp >= 0x1000) {
        d->unkA8 = 0x1000;
        arg0[0x29]++;
    }
    func_801AAA4C(arg0, d);
    func_801AAC24(arg0, d);
}

void func_801AB070(u8 *arg0) {
    UnkStruct2BCC *d = &D_801E2BCC;

    func_801AAA9C(arg0, d);
    func_801AAA4C(arg0, d);
    func_801AAC24(arg0, d);
    arg0[0x29]++;
}

extern void func_800C2AB0(u8 *, s32);

void func_801AB0D4(u8 *arg0) {
    UnkStruct2BCC *d = &D_801E2BCC;
    u8 *slot = (u8 *)&D_800EF2D0[arg0[0x2D]];
    s32 temp_s2;

    func_801AAA9C(arg0, d);
    if (*(s16 *)(arg0 + 0x24) >= 0x33) {
        func_800C2AB0(slot, 6);
        d->unk96 = -0x200;
        temp_s2 = rsin(*(s16 *)(slot + 0xE));
        if (temp_s2 < 0) {
            temp_s2 += 0x1F;
        }
        d->unk94 = temp_s2 >> 5;
        temp_s2 = rcos(*(s16 *)(slot + 0xE));
        if (temp_s2 < 0) {
            temp_s2 += 0x1F;
        }
        d->unk98 = temp_s2 >> 5;
        d->unkB2 = 0;
        arg0[0x29]++;
    }
    func_801AAA4C(arg0, d);
    func_801AAC24(arg0, d);
}

__asm__(".globl func_801AB1D0\nfunc_801AB1D0:\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x00808821\n\t.word 0x3C02801E\n\t.word 0xAFB00010\n\t.word 0x24502BCC\n\t.word 0xAFBF001C\n\t.word 0xAFB20018\n\t.word 0x9223002D\n\t.word 0x02002821\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x3C03800F\n\t.word 0x2463F2D0\n\t.word 0x0C06AAA7\n\t.word 0x00439021\n\t.word 0x860400B2\n\t.word 0x00000000\n\t.word 0x28820011\n\t.word 0x1040000B\n\t.word 0x00041200\n\t.word 0x00021023\n\t.word 0x860300B4\n\t.word 0x30420FFF\n\t.word 0xA602009C\n\t.word 0x24020001\n\t.word 0x14620004\n\t.word 0x000419C0\n\t.word 0x24020800\n\t.word 0x00431023\n\t.word 0xA602009E\n\t.L801AB258:\n\t.word 0x960200A8\n\t.word 0x00000000\n\t.word 0x2442FF00\n\t.word 0xA60200A8\n\t.word 0x00021400\n\t.word 0x1C400002\n\t.word 0x00000000\n\t.word 0xA60000A8\n\t.L801AB278:\n\t.word 0x9602007C\n\t.word 0x96030094\n\t.word 0x96040098\n\t.word 0x00431021\n\t.word 0xA602007C\n\t.word 0x96020080\n\t.word 0x96030096\n\t.word 0x00441021\n\t.word 0xA6020080\n\t.word 0x9602007E\n\t.word 0x24630030\n\t.word 0xA6030096\n\t.word 0x86040096\n\t.word 0x00431021\n\t.word 0x18800025\n\t.word 0xA602007E\n\t.word 0x00021400\n\t.word 0x86030076\n\t.word 0x00021403\n\t.word 0x0043102A\n\t.word 0x14400020\n\t.word 0x02202021\n\t.word 0x02402021\n\t.word 0x0C030AAC\n\t.word 0x24050006\n\t.word 0x3C04801E\n\t.word 0x2484BE0C\n\t.word 0x3C05801B\n\t.word 0x24A5A9AC\n\t.word 0x240600DC\n\t.word 0x96020076\n\t.word 0x02203821\n\t.word 0x0C068313\n\t.word 0xA602007E\n\t.word 0x8A43001F\n\t.word 0x9A43001C\n\t.word 0x8A440023\n\t.word 0x9A440020\n\t.word 0xA843001F\n\t.word 0xB843001C\n\t.word 0xA8440023\n\t.word 0xB8440020\n\t.word 0x3C04801B\n\t.word 0x2484C2C4\n\t.word 0x24050001\n\t.word 0x24060080\n\t.word 0x0C0311D9\n\t.word 0xA440001E\n\t.word 0x92220029\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA2220029\n\t.L801AB348:\n\t.word 0x02202021\n\t.L801AB34C:\n\t.word 0x960200B2\n\t.word 0x02002821\n\t.word 0x24420001\n\t.word 0x0C06AA93\n\t.word 0xA4A200B2\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1AC */

void func_801AB37C(u8 *arg0) {
    u8 *slot;
    *(u16 *)(arg0 + 0x26) &= ~0x8;
    slot = (u8 *)D_800EF2D0 + (arg0[0x2D] * 0x9C);
    *(u16 *)(slot + 0x00) &= ~0x4;
    *(u16 *)(slot + 0x1E) = *(u16 *)(slot + 0x24);
    arg0[0x29]++;
}

extern u8 D_800EF2D0__b3d4[] __asm__("D_800EF2D0");
extern u8 D_801E2BCC__b3d4[] __asm__("D_801E2BCC");

void func_801AB3D4(u8 *arg0) {
    u8 *g = D_801E2BCC__b3d4;
    u8 *slot = &D_800EF2D0__b3d4[arg0[0x2D] * 0x9C];

    *(u32 *)(g + 0xA4) = *(u16 *)slot;
    *(u16 *)slot |= 0x1000;
    if (**(u8 **)(slot + 0x74) != 6) {
        func_800C2AB0(slot, 0x1A);
        *(u16 *)(slot + 0xE) = (*(u16 *)(slot + 0xE) + 0x800) & 0xFFF;
        *(s16 *)(g + 0x94) = (*(s16 *)(g + 0x8C) - *(s16 *)(slot + 0x1C)) / 10;
        *(s16 *)(g + 0x98) = (*(s16 *)(g + 0x90) - *(s16 *)(slot + 0x20)) / 10;
        *(u16 *)(g + 0xB2) = 10;
        arg0[0x29] = arg0[0x29] + 1;
    }
}

typedef struct {
    u8 pad[0x8C];
    u32 unk8C;
    u32 unk90;
    u16 unk94;
    u16 unk96;
    u16 unk98;
    u8 pad2[0x18];
    u16 unkB2;
} func_801AB4E0_data;

extern func_801AB4E0_data D_801E2BCC__b4e0 __asm__("D_801E2BCC");

void func_801AB4E0(u8 *arg0) {
    func_801AB4E0_data *d = &D_801E2BCC__b4e0;
    u8 *slot = (u8 *)D_800EF2D0 + (arg0[0x2D] * 0x9C);
    u16 count;

    *(u16 *)(slot + 0x1C) = *(u16 *)(slot + 0x1C) + d->unk94;
    *(u16 *)(slot + 0x20) = *(u16 *)(slot + 0x20) + d->unk98;
    count = d->unkB2 - 1;
    d->unkB2 = count;
    if ((s16)count <= 0) {
        func_800C2AB0(slot, *(u8 *)(*(u8 **)(slot + 0x74) + 2));
        memcpy(slot + 0x1C, (u8 *)d + 0x8C, 8);
        *(u16 *)(slot + 0xE) = (*(u16 *)(slot + 0xE) + 0x800) & 0xFFF;
        arg0[0x29]++;
    }
}

__asm__(".globl func_801AB5DC\nfunc_801AB5DC:\n\t.word 0x9082002D\n\t.word 0x00000000\n\t.word 0x00021880\n\t.word 0x00621821\n\t.word 0x000318C0\n\t.word 0x00621823\n\t.word 0x00031880\n\t.word 0x3C02800F\n\t.word 0x2442F2D0\n\t.word 0x00621821\n\t.word 0x94650000\n\t.word 0x3C02801E\n\t.word 0x30A5EFFF\n\t.word 0xA4650000\n\t.word 0x94422C70\n\t.word 0x00000000\n\t.word 0x30421000\n\t.word 0x00A22825\n\t.word 0xA4650000\n\t.word 0x94820026\n\t.word 0x90830029\n\t.word 0x34420001\n\t.word 0x24630001\n\t.word 0xA4820026\n\t.word 0x03E00008\n\t.word 0xA0830029"); /* 0x68 */

void func_801AB644(void) {
}

__asm__(".globl func_801AB64C\nfunc_801AB64C:\n\t.word 0x27BDFFB0\n\t.word 0xAFB10044\n\t.word 0x00808821\n\t.word 0x27A70010\n\t.word 0x3C02801B\n\t.word 0x2446BF34\n\t.word 0x24C80020\n\t.word 0xAFBF004C\n\t.word 0xAFB20048\n\t.word 0xAFB00040\n\t.L801AB674:\n\t.word 0x8CC20000\n\t.word 0x8CC30004\n\t.word 0x8CC40008\n\t.word 0x8CC5000C\n\t.word 0xACE20000\n\t.word 0xACE30004\n\t.word 0xACE40008\n\t.word 0xACE5000C\n\t.word 0x24C60010\n\t.word 0x14C8FFF6\n\t.word 0x24E70010\n\t.word 0x8CC20000\n\t.word 0x8CC30004\n\t.word 0x8CC40008\n\t.word 0xACE20000\n\t.word 0xACE30004\n\t.word 0xACE40008\n\t.word 0x02202021\n\t.word 0x3C02801E\n\t.word 0x24502BCC\n\t.word 0x92220029\n\t.word 0x3C03800F\n\t.word 0x00021080\n\t.word 0x03A21021\n\t.word 0x8C420010\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x2472F2D0\n\t.word 0x96220026\n\t.word 0x00000000\n\t.word 0x30420008\n\t.word 0x10400020\n\t.word 0x00000000\n\t.word 0x9222002D\n\t.word 0x96040074\n\t.word 0x00021880\n\t.word 0x00621821\n\t.word 0x000318C0\n\t.word 0x00621823\n\t.word 0x00031880\n\t.word 0x9602007C\n\t.word 0x00721821\n\t.word 0x00441023\n\t.word 0xA462001C\n\t.word 0x00021400\n\t.word 0x00021403\n\t.word 0xAC620054\n\t.word 0x9602007E\n\t.word 0x96040076\n\t.word 0x00000000\n\t.word 0x00441023\n\t.word 0xA462001E\n\t.word 0x00021400\n\t.word 0x00021403\n\t.word 0xAC620058\n\t.word 0x96020080\n\t.word 0x96050078\n\t.word 0x02002021\n\t.word 0x00451023\n\t.word 0xA4620020\n\t.word 0x00021400\n\t.word 0x00021403\n\t.word 0x0C06A8B5\n\t.word 0xAC62005C\n\t.L801AB774:\n\t.word 0x96220024\n\t.word 0x96230026\n\t.word 0x24420001\n\t.word 0x30630001\n\t.word 0x10600009\n\t.word 0xA6220024\n\t.word 0x92220028\n\t.word 0x00000000\n\t.word 0x14400006\n\t.word 0x00001021\n\t.word 0x0C068309\n\t.word 0x02202021\n\t.word 0x0806ADEC\n\t.word 0x24020002\n\t.L801AB7AC:\n\t.word 0x00001021\n\t.L801AB7B0:\n\t.word 0x8FBF004C\n\t.word 0x8FB20048\n\t.word 0x8FB10044\n\t.word 0x8FB00040\n\t.word 0x27BD0050\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x180 */

void func_801AB7CC(u8 *arg0) {

    extern void func_801AB64C(void);
    extern u8 D_801DBE0C[];
    if (*(s16 *)(arg0 + 0x24) >= 8) {
        func_801A0C4C(D_801DBE0C, func_801AB64C, 0xDC, arg0);
        arg0[0x29]++;
    }
}

void func_801AB82C(UnkStruct29b *arg0) {
    arg0->unk26 |= 1;
    arg0->unk29 = arg0->unk29 + 1;
}

void func_801AB848(void) {
}

typedef void (*func_801AB850_Fn)(u8 *);

typedef struct {
    func_801AB850_Fn f0, f1, f2;
} func_801AB850_Table;

extern func_801AB850_Table D_801ABF60;

s32 func_801AB850(u8 *arg0) {
    func_801AB850_Table t = D_801ABF60;

    ((func_801AB850_Fn *)&t)[arg0[0x29]](arg0);
    (*(u16 *)(arg0 + 0x24))++;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (arg0[0x28] == 0) {
            func_801A0C24(arg0);
            return 2;
        }
    }
    return 0;
}


/* .set uses GAS's rounded %hi; the adjusted value reassembles as 0x801B9520. */
__asm__(".globl func_801AB8F0_Host\n.set func_801AB8F0_Host, 0x801A9520");
extern void func_801AB8F0_Host(void);
extern u8 D_801ADFF0[];
extern u8 D_801DBE0C[];

void func_801AB8F0(u8 *arg0) {
    func_801A8D9C(arg0, &func_801AB8F0_Host, (s32)&D_801ADFF0, 0xF, 0x2D, 0);
    func_801A0C4C__clone(&D_801DBE0C, &func_801AB850, 0xDC, arg0);
    arg0[0x29]++;
}

void func_801AB964(u8 *arg0) {
    s32 v = *(s16 *)(arg0 + 0x24);
    if (v == 0x74) {
        u8 *p = *(u8 **)(arg0 + 0x10);
        *(u8 *)(p + 0x63) = 0;
        *(u8 *)(arg0 + 0x29) += 1;
    }
}

void func_801AB998(EffectEntity *entity) {
    if (entity->unk024 >= 116) {
        func_800BFE1C(&entity->animSet->anims[entity->unk02A].parts[entity->unk02B]);
        entity->flags |= EFFECT_FLAG_STOP;
        entity->pc++;
    }
}

void func_801ABA20(void) {
}

typedef void (*OpFn4_801ABA28)(u8 *);
typedef struct { OpFn4_801ABA28 f0, f1, f2, f3; } OT4_801ABA28;
extern OT4_801ABA28 D_801ABF6C;
extern u8 D_801ABFA8[];
extern void func_800C4764(u8 *, s32, s32);
extern void func_801A1168(u8 *);

s32 func_801ABA28(u8 *arg0) {
    OT4_801ABA28 t = D_801ABF6C;

    func_801A0DD8((EffectEntity *)arg0);
    func_801A1168(arg0);
    ((OpFn4_801ABA28 *)&t)[arg0[0x29]](arg0);
    if (*(s16 *)(arg0 + 0x24) == 17) {
        func_800C4764(D_801ABFA8, 0, 0x80);
    }
    (*(u16 *)(arg0 + 0x24))++;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (arg0[0x28] == 0) {
            func_801A0C24(arg0);
            return 2;
        }
    }
    return 0;
}

typedef struct {
    u8 pad[0x29];
    u8 unk29;
} UnkStruct29;

void func_801ABB04(UnkStruct29 *arg0) {
    arg0->unk29 = arg0->unk29 + 1;
}

void func_801ABB18(UnkStruct29 *arg0) {
    arg0->unk29 = arg0->unk29 + 1;
}

__asm__(".globl func_801ABB2C\nfunc_801ABB2C:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFBF0014\n\t.word 0x92020028\n\t.word 0x00000000\n\t.word 0x14400010\n\t.word 0x3C04801E\n\t.word 0x8C82A24C\n\t.word 0x3C03801E\n\t.word 0xAC62A250\n\t.word 0x24420870\n\t.word 0x3C03801E\n\t.word 0xAC62A254\n\t.word 0x34038340\n\t.word 0xAC82A24C\n\t.word 0x00431021\n\t.word 0x0C06A383\n\t.word 0xAC82A24C\n\t.word 0x92020029\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA2020029\n\t.L801ABB88:\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x70 */

extern u8 D_801DACCC__b3alias[] __asm__("D_801DACCC");
extern void func_801ABA28__b3alias(void) __asm__("func_801ABA28");
extern s32 func_801A0C4C__b3alias(u8 *, void *, s32, u8 *) __asm__("func_801A0C4C");

void func_801ABB9C(u8 *arg0) {
    arg0[0x63] = 1;
    func_801A0C4C__b3alias(D_801DACCC__b3alias, func_801ABA28__b3alias, 0x58, arg0);
    arg0[0x29]++;
}


static void func_801ABBF4(EffectEntity *entity) {
    if (entity->unk063 != 0) {
        return;
    }
    if (entity->unk02A < entity->unk058) {
        entity->unk02A++;
        entity->unk02E++;
        entity->pc--;
    } else {
        entity->pc++;
    }
}

void func_801ABC54(UnkStruct29 *arg0) {
    arg0->unk29 = arg0->unk29 + 1;
}

typedef struct {
    u8 pad[0x29];
    u8 unk29;
    u8 pad2[0x34];
    s16 unk5E;
} UnkStruct5E;

void func_801ABC68(UnkStruct5E *arg0) {
    if (arg0->unk5E == 0) {
        arg0->unk29 = arg0->unk29 + 1;
    }
}

void func_801ABC90(UnkStruct29 *arg0) {
    arg0->unk29 = arg0->unk29 + 1;
}

void func_801ABCA4(UnkStruct29 *arg0) {
    arg0->unk29 = arg0->unk29 + 1;
}

void func_801ABCB8(UnkStruct29b *arg0) {
    arg0->unk26 |= 1;
    arg0->unk29 = arg0->unk29 + 1;
}

void func_801ABCD4(void) {
}

__asm__(".globl func_801ABCDC\nfunc_801ABCDC:\n\t.word 0x27BDFFB8\n\t.word 0xAFB00040\n\t.word 0x00808021\n\t.word 0x27A70010\n\t.word 0x3C02801B\n\t.word 0x2446BF7C\n\t.word 0x24C80020\n\t.word 0xAFBF0044\n\t.L801ABCFC:\n\t.word 0x8CC20000\n\t.word 0x8CC30004\n\t.word 0x8CC40008\n\t.word 0x8CC5000C\n\t.word 0xACE20000\n\t.word 0xACE30004\n\t.word 0xACE40008\n\t.word 0xACE5000C\n\t.word 0x24C60010\n\t.word 0x14C8FFF6\n\t.word 0x24E70010\n\t.word 0x8CC20000\n\t.word 0x8CC30004\n\t.word 0x8CC40008\n\t.word 0xACE20000\n\t.word 0xACE30004\n\t.word 0xACE40008\n\t.word 0x3C041F80\n\t.word 0x348402E0\n\t.word 0x3C02800F\n\t.word 0x244702C8\n\t.word 0x8CE30000\n\t.word 0x8CE50004\n\t.word 0x8CE60008\n\t.word 0xAC830000\n\t.word 0xAC850004\n\t.word 0xAC860008\n\t.word 0x8CE3000C\n\t.word 0x8CE50010\n\t.word 0x8CE60014\n\t.word 0xAC83000C\n\t.word 0xAC850010\n\t.word 0xAC860014\n\t.word 0x8CE30018\n\t.word 0x8CE5001C\n\t.word 0xAC830018\n\t.word 0xAC85001C\n\t.word 0x3C02801E\n\t.word 0xAC44A248\n\t.word 0x9602005C\n\t.word 0x3C03801E\n\t.word 0x30420001\n\t.word 0x10400009\n\t.word 0xAC64A244\n\t.word 0x3C02801E\n\t.word 0x8C43AA74\n\t.word 0x3C02801E\n\t.word 0xAC43AA6C\n\t.word 0x3C02801E\n\t.word 0x8C43AA7C\n\t.word 0x0806AF7A\n\t.word 0x3C02801E\n\t.L801ABDCC:\n\t.word 0x3C02801E\n\t.word 0x8C43AA78\n\t.word 0x3C02801E\n\t.word 0xAC43AA6C\n\t.word 0x3C02801E\n\t.word 0x8C43AA80\n\t.word 0x3C02801E\n\t.L801ABDE8:\n\t.word 0xAC43AA70\n\t.word 0x0C0683E7\n\t.word 0x02002021\n\t.word 0x92020029\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x03A21021\n\t.word 0x8C420010\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x02002021\n\t.word 0x3C04801E\n\t.word 0x2484ACCC\n\t.word 0x3C02801E\n\t.word 0xA440A260\n\t.word 0x3C02801E\n\t.word 0xA600005E\n\t.word 0x0C02CADA\n\t.word 0xA440A262\n\t.word 0x3C04801E\n\t.word 0x9603005E\n\t.word 0x2484AA5C\n\t.word 0x00621821\n\t.word 0x0C02CADA\n\t.word 0xA603005E\n\t.word 0x3C04801E\n\t.word 0x9603005E\n\t.word 0x2484BE0C\n\t.word 0x00621821\n\t.word 0x0C02CADA\n\t.word 0xA603005E\n\t.word 0x9603005E\n\t.word 0x9604005C\n\t.word 0x00621821\n\t.word 0x96020024\n\t.word 0xA603005E\n\t.word 0x96030026\n\t.word 0x24840001\n\t.word 0xA604005C\n\t.word 0x24420001\n\t.word 0x30630001\n\t.word 0x10600009\n\t.word 0xA6020024\n\t.word 0x92020028\n\t.word 0x00000000\n\t.word 0x14400006\n\t.word 0x00001021\n\t.word 0x0C068309\n\t.word 0x02002021\n\t.word 0x0806AFAE\n\t.word 0x24020002\n\t.L801ABEB4:\n\t.word 0x00001021\n\t.L801ABEB8:\n\t.word 0x8FBF0044\n\t.word 0x8FB00040\n\t.word 0x27BD0048\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1F0 */
