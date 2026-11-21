/**
 * @file effect_291.c
 * @brief Pandemona Summon (Tornado Zone)
 */
#include "common.h"
#include "effect/lib/emit34.h"
#include "psxsdk/libc.h"
typedef struct { s16 m[3][3]; s32 t[3]; } RotMatDecomp;

typedef struct {
    /* 0x00 */ u8 unk0[6];
    /* 0x06 */ s16 unk6;
    /* 0x08 */ u8 unk8[8];
    /* 0x10 */ s16 unk10;
    /* 0x12 */ s16 unk12;
    /* 0x14 */ s8 unk14;
    /* 0x15 */ s8 unk15;
    /* 0x16 */ s8 unk16;
    /* 0x17 */ u8 unk17;
} func_801952B0_entry;

typedef struct {
    /* 0x000 */ u8 unk0[0x42C];
    /* 0x42C */ func_801952B0_entry entries[127];
    /* 0x1014 */ u8 unk1014[0x18];
    /* 0x102C */ func_801952B0_entry *unk102C;
} func_801952B0_arg0;
extern s32 rsin(s32);
extern s32 rcos(s32);
typedef struct { s16 unk0; s16 unk2; s16 unk4; } Vec3s_B7;
extern Vec3s_B7 D_800E3D70;
extern Vec3s_B7 D_800E3D78;

typedef struct {
    /* 0x00 */ u8 unk0[6];
    /* 0x06 */ s16 unk6;
    /* 0x08 */ u8 unk8[8];
    /* 0x10 */ s16 unk10;
    /* 0x12 */ s16 unk12;
    /* 0x14 */ s8 unk14;
    /* 0x15 */ s8 unk15;
    /* 0x16 */ s8 unk16;
    /* 0x17 */ u8 unk17;
} func_801952B0_entry;

typedef struct {
    /* 0x000 */ u8 unk0[0x42C];
    /* 0x42C */ func_801952B0_entry entries[127];
    /* 0x1014 */ u8 unk1014[0x18];
    /* 0x102C */ func_801952B0_entry *unk102C;
} func_801952B0_arg0;
extern s32 rsin(s32);
extern s32 rcos(s32);
typedef struct { s16 unk0; s16 unk2; s16 unk4; } Vec3s_B7;
extern Vec3s_B7 D_800E3D70;
extern Vec3s_B7 D_800E3D78;

typedef struct {
    /* 0x00 */ u8 unk0[6];
    /* 0x06 */ s16 unk6;
    /* 0x08 */ u8 unk8[8];
    /* 0x10 */ s16 unk10;
    /* 0x12 */ s16 unk12;
    /* 0x14 */ s8 unk14;
    /* 0x15 */ s8 unk15;
    /* 0x16 */ s8 unk16;
    /* 0x17 */ u8 unk17;
} func_801952B0_entry;

typedef struct {
    /* 0x000 */ u8 unk0[0x42C];
    /* 0x42C */ func_801952B0_entry entries[127];
    /* 0x1014 */ u8 unk1014[0x18];
    /* 0x102C */ func_801952B0_entry *unk102C;
} func_801952B0_arg0;
extern s32 rsin(s32);
extern s32 rcos(s32);
typedef struct { s16 unk0; s16 unk2; s16 unk4; } Vec3s_B7;
extern Vec3s_B7 D_800E3D70;
extern Vec3s_B7 D_800E3D78;

typedef struct {
    /* 0x00 */ u8 unk0[6];
    /* 0x06 */ s16 unk6;
    /* 0x08 */ u8 unk8[8];
    /* 0x10 */ s16 unk10;
    /* 0x12 */ s16 unk12;
    /* 0x14 */ s8 unk14;
    /* 0x15 */ s8 unk15;
    /* 0x16 */ s8 unk16;
    /* 0x17 */ u8 unk17;
} func_801952B0_entry;

typedef struct {
    /* 0x000 */ u8 unk0[0x42C];
    /* 0x42C */ func_801952B0_entry entries[127];
    /* 0x1014 */ u8 unk1014[0x18];
    /* 0x102C */ func_801952B0_entry *unk102C;
} func_801952B0_arg0;
extern s32 rsin(s32);
extern s32 rcos(s32);
typedef struct { s16 unk0; s16 unk2; s16 unk4; } Vec3s_B7;
extern Vec3s_B7 D_800E3D70;
extern Vec3s_B7 D_800E3D78;

typedef struct {
    /* 0x00 */ u8 unk0[6];
    /* 0x06 */ s16 unk6;
    /* 0x08 */ u8 unk8[8];
    /* 0x10 */ s16 unk10;
    /* 0x12 */ s16 unk12;
    /* 0x14 */ s8 unk14;
    /* 0x15 */ s8 unk15;
    /* 0x16 */ s8 unk16;
    /* 0x17 */ u8 unk17;
} func_801952B0_entry;

typedef struct {
    /* 0x000 */ u8 unk0[0x42C];
    /* 0x42C */ func_801952B0_entry entries[127];
    /* 0x1014 */ u8 unk1014[0x18];
    /* 0x102C */ func_801952B0_entry *unk102C;
} func_801952B0_arg0;
extern s32 rsin(s32);
extern s32 rcos(s32);
typedef struct { s16 unk0; s16 unk2; s16 unk4; } Vec3s_B7;
extern Vec3s_B7 D_800E3D70;
extern Vec3s_B7 D_800E3D78;

typedef struct {
    /* 0x00 */ u8 unk0[6];
    /* 0x06 */ s16 unk6;
    /* 0x08 */ u8 unk8[8];
    /* 0x10 */ s16 unk10;
    /* 0x12 */ s16 unk12;
    /* 0x14 */ s8 unk14;
    /* 0x15 */ s8 unk15;
    /* 0x16 */ s8 unk16;
    /* 0x17 */ u8 unk17;
} func_801952B0_entry;

typedef struct {
    /* 0x000 */ u8 unk0[0x42C];
    /* 0x42C */ func_801952B0_entry entries[127];
    /* 0x1014 */ u8 unk1014[0x18];
    /* 0x102C */ func_801952B0_entry *unk102C;
} func_801952B0_arg0;
extern s32 rsin(s32);
extern s32 rcos(s32);
typedef struct { s16 unk0; s16 unk2; s16 unk4; } Vec3s_B7;
extern Vec3s_B7 D_800E3D70;
extern Vec3s_B7 D_800E3D78;

typedef struct {
    /* 0x00 */ u8 unk0[6];
    /* 0x06 */ s16 unk6;
    /* 0x08 */ u8 unk8[8];
    /* 0x10 */ s16 unk10;
    /* 0x12 */ s16 unk12;
    /* 0x14 */ s8 unk14;
    /* 0x15 */ s8 unk15;
    /* 0x16 */ s8 unk16;
    /* 0x17 */ u8 unk17;
} func_801952B0_entry;

typedef struct {
    /* 0x000 */ u8 unk0[0x42C];
    /* 0x42C */ func_801952B0_entry entries[127];
    /* 0x1014 */ u8 unk1014[0x18];
    /* 0x102C */ func_801952B0_entry *unk102C;
} func_801952B0_arg0;
extern s32 rsin(s32);
extern s32 rcos(s32);
typedef struct { s16 unk0; s16 unk2; s16 unk4; } Vec3s_B7;
extern Vec3s_B7 D_800E3D70;
extern Vec3s_B7 D_800E3D78;

typedef struct {
    /* 0x00 */ u8 unk0[6];
    /* 0x06 */ s16 unk6;
    /* 0x08 */ u8 unk8[8];
    /* 0x10 */ s16 unk10;
    /* 0x12 */ s16 unk12;
    /* 0x14 */ s8 unk14;
    /* 0x15 */ s8 unk15;
    /* 0x16 */ s8 unk16;
    /* 0x17 */ u8 unk17;
} func_801952B0_entry;

typedef struct {
    /* 0x000 */ u8 unk0[0x42C];
    /* 0x42C */ func_801952B0_entry entries[127];
    /* 0x1014 */ u8 unk1014[0x18];
    /* 0x102C */ func_801952B0_entry *unk102C;
} func_801952B0_arg0;
extern s32 rsin(s32);
extern s32 rcos(s32);
typedef struct { s16 unk0; s16 unk2; s16 unk4; } Vec3s_B7;
extern Vec3s_B7 D_800E3D70;
extern Vec3s_B7 D_800E3D78;

typedef struct {
    /* 0x00 */ u8 unk0[6];
    /* 0x06 */ s16 unk6;
    /* 0x08 */ u8 unk8[8];
    /* 0x10 */ s16 unk10;
    /* 0x12 */ s16 unk12;
    /* 0x14 */ s8 unk14;
    /* 0x15 */ s8 unk15;
    /* 0x16 */ s8 unk16;
    /* 0x17 */ u8 unk17;
} func_801952B0_entry;

typedef struct {
    /* 0x000 */ u8 unk0[0x42C];
    /* 0x42C */ func_801952B0_entry entries[127];
    /* 0x1014 */ u8 unk1014[0x18];
    /* 0x102C */ func_801952B0_entry *unk102C;
} func_801952B0_arg0;
extern s32 rsin(s32);
extern s32 rcos(s32);
typedef struct { s16 unk0; s16 unk2; s16 unk4; } Vec3s_B7;
extern Vec3s_B7 D_800E3D70;
extern Vec3s_B7 D_800E3D78;

typedef struct {
    /* 0x00 */ u8 unk0[6];
    /* 0x06 */ s16 unk6;
    /* 0x08 */ u8 unk8[8];
    /* 0x10 */ s16 unk10;
    /* 0x12 */ s16 unk12;
    /* 0x14 */ s8 unk14;
    /* 0x15 */ s8 unk15;
    /* 0x16 */ s8 unk16;
    /* 0x17 */ u8 unk17;
} func_801952B0_entry;

typedef struct {
    /* 0x000 */ u8 unk0[0x42C];
    /* 0x42C */ func_801952B0_entry entries[127];
    /* 0x1014 */ u8 unk1014[0x18];
    /* 0x102C */ func_801952B0_entry *unk102C;
} func_801952B0_arg0;
extern s32 rsin(s32);
extern s32 rcos(s32);
typedef struct { s16 unk0; s16 unk2; s16 unk4; } Vec3s_B7;
extern Vec3s_B7 D_800E3D70;
extern Vec3s_B7 D_800E3D78;

typedef struct {
    /* 0x00 */ u8 unk0[6];
    /* 0x06 */ s16 unk6;
    /* 0x08 */ u8 unk8[8];
    /* 0x10 */ s16 unk10;
    /* 0x12 */ s16 unk12;
    /* 0x14 */ s8 unk14;
    /* 0x15 */ s8 unk15;
    /* 0x16 */ s8 unk16;
    /* 0x17 */ u8 unk17;
} func_801952B0_entry;

typedef struct {
    /* 0x000 */ u8 unk0[0x42C];
    /* 0x42C */ func_801952B0_entry entries[127];
    /* 0x1014 */ u8 unk1014[0x18];
    /* 0x102C */ func_801952B0_entry *unk102C;
} func_801952B0_arg0;
extern s32 rsin(s32);
extern s32 rcos(s32);
typedef struct { s16 unk0; s16 unk2; s16 unk4; } Vec3s_B7;
extern Vec3s_B7 D_800E3D70;
extern Vec3s_B7 D_800E3D78;

typedef struct {
    /* 0x00 */ u8 unk0[6];
    /* 0x06 */ s16 unk6;
    /* 0x08 */ u8 unk8[8];
    /* 0x10 */ s16 unk10;
    /* 0x12 */ s16 unk12;
    /* 0x14 */ s8 unk14;
    /* 0x15 */ s8 unk15;
    /* 0x16 */ s8 unk16;
    /* 0x17 */ u8 unk17;
} func_801952B0_entry;

typedef struct {
    /* 0x000 */ u8 unk0[0x42C];
    /* 0x42C */ func_801952B0_entry entries[127];
    /* 0x1014 */ u8 unk1014[0x18];
    /* 0x102C */ func_801952B0_entry *unk102C;
} func_801952B0_arg0;
extern s32 rsin(s32);
extern s32 rcos(s32);
typedef struct { s16 unk0; s16 unk2; s16 unk4; } Vec3s_B7;
extern Vec3s_B7 D_800E3D70;
extern Vec3s_B7 D_800E3D78;

typedef struct {
    /* 0x00 */ u8 unk0[6];
    /* 0x06 */ s16 unk6;
    /* 0x08 */ u8 unk8[8];
    /* 0x10 */ s16 unk10;
    /* 0x12 */ s16 unk12;
    /* 0x14 */ s8 unk14;
    /* 0x15 */ s8 unk15;
    /* 0x16 */ s8 unk16;
    /* 0x17 */ u8 unk17;
} func_801952B0_entry;

typedef struct {
    /* 0x000 */ u8 unk0[0x42C];
    /* 0x42C */ func_801952B0_entry entries[127];
    /* 0x1014 */ u8 unk1014[0x18];
    /* 0x102C */ func_801952B0_entry *unk102C;
} func_801952B0_arg0;
extern s32 rsin(s32);
extern s32 rcos(s32);
typedef struct { s16 unk0; s16 unk2; s16 unk4; } Vec3s_B7;
extern Vec3s_B7 D_800E3D70;
extern Vec3s_B7 D_800E3D78;

typedef struct {
    /* 0x00 */ u8 unk0[6];
    /* 0x06 */ s16 unk6;
    /* 0x08 */ u8 unk8[8];
    /* 0x10 */ s16 unk10;
    /* 0x12 */ s16 unk12;
    /* 0x14 */ s8 unk14;
    /* 0x15 */ s8 unk15;
    /* 0x16 */ s8 unk16;
    /* 0x17 */ u8 unk17;
} func_801952B0_entry;

typedef struct {
    /* 0x000 */ u8 unk0[0x42C];
    /* 0x42C */ func_801952B0_entry entries[127];
    /* 0x1014 */ u8 unk1014[0x18];
    /* 0x102C */ func_801952B0_entry *unk102C;
} func_801952B0_arg0;
extern s32 rsin(s32);
extern s32 rcos(s32);
typedef struct { s16 unk0; s16 unk2; s16 unk4; } Vec3s_B7;
extern Vec3s_B7 D_800E3D70;
extern Vec3s_B7 D_800E3D78;

typedef struct {
    /* 0x00 */ u8 unk0[6];
    /* 0x06 */ s16 unk6;
    /* 0x08 */ u8 unk8[8];
    /* 0x10 */ s16 unk10;
    /* 0x12 */ s16 unk12;
    /* 0x14 */ s8 unk14;
    /* 0x15 */ s8 unk15;
    /* 0x16 */ s8 unk16;
    /* 0x17 */ u8 unk17;
} func_801952B0_entry;

typedef struct {
    /* 0x000 */ u8 unk0[0x42C];
    /* 0x42C */ func_801952B0_entry entries[127];
    /* 0x1014 */ u8 unk1014[0x18];
    /* 0x102C */ func_801952B0_entry *unk102C;
} func_801952B0_arg0;
extern s32 rsin(s32);
extern s32 rcos(s32);
typedef struct { s16 unk0; s16 unk2; s16 unk4; } Vec3s_B7;
extern Vec3s_B7 D_800E3D70;
extern Vec3s_B7 D_800E3D78;

typedef struct {
    /* 0x00 */ u8 unk0[6];
    /* 0x06 */ s16 unk6;
    /* 0x08 */ u8 unk8[8];
    /* 0x10 */ s16 unk10;
    /* 0x12 */ s16 unk12;
    /* 0x14 */ s8 unk14;
    /* 0x15 */ s8 unk15;
    /* 0x16 */ s8 unk16;
    /* 0x17 */ u8 unk17;
} func_801952B0_entry;

typedef struct {
    /* 0x000 */ u8 unk0[0x42C];
    /* 0x42C */ func_801952B0_entry entries[127];
    /* 0x1014 */ u8 unk1014[0x18];
    /* 0x102C */ func_801952B0_entry *unk102C;
} func_801952B0_arg0;
extern s32 rsin(s32);
extern s32 rcos(s32);
typedef struct { s16 unk0; s16 unk2; s16 unk4; } Vec3s_B7;
extern Vec3s_B7 D_800E3D70;
extern Vec3s_B7 D_800E3D78;

typedef struct {
    /* 0x00 */ u8 unk0[6];
    /* 0x06 */ s16 unk6;
    /* 0x08 */ u8 unk8[8];
    /* 0x10 */ s16 unk10;
    /* 0x12 */ s16 unk12;
    /* 0x14 */ s8 unk14;
    /* 0x15 */ s8 unk15;
    /* 0x16 */ s8 unk16;
    /* 0x17 */ u8 unk17;
} func_801952B0_entry;

typedef struct {
    /* 0x000 */ u8 unk0[0x42C];
    /* 0x42C */ func_801952B0_entry entries[127];
    /* 0x1014 */ u8 unk1014[0x18];
    /* 0x102C */ func_801952B0_entry *unk102C;
} func_801952B0_arg0;
extern s32 rsin(s32);
extern s32 rcos(s32);
typedef struct { s16 unk0; s16 unk2; s16 unk4; } Vec3s_B7;
extern Vec3s_B7 D_800E3D70;
extern Vec3s_B7 D_800E3D78;

typedef struct {
    /* 0x00 */ u8 unk0[6];
    /* 0x06 */ s16 unk6;
    /* 0x08 */ u8 unk8[8];
    /* 0x10 */ s16 unk10;
    /* 0x12 */ s16 unk12;
    /* 0x14 */ s8 unk14;
    /* 0x15 */ s8 unk15;
    /* 0x16 */ s8 unk16;
    /* 0x17 */ u8 unk17;
} func_801952B0_entry;

typedef struct {
    /* 0x000 */ u8 unk0[0x42C];
    /* 0x42C */ func_801952B0_entry entries[127];
    /* 0x1014 */ u8 unk1014[0x18];
    /* 0x102C */ func_801952B0_entry *unk102C;
} func_801952B0_arg0;
extern s32 rsin(s32);
extern s32 rcos(s32);
typedef struct { s16 unk0; s16 unk2; s16 unk4; } Vec3s_B7;
extern Vec3s_B7 D_800E3D70;
extern Vec3s_B7 D_800E3D78;

typedef struct {
    /* 0x00 */ u8 unk0[6];
    /* 0x06 */ s16 unk6;
    /* 0x08 */ u8 unk8[8];
    /* 0x10 */ s16 unk10;
    /* 0x12 */ s16 unk12;
    /* 0x14 */ s8 unk14;
    /* 0x15 */ s8 unk15;
    /* 0x16 */ s8 unk16;
    /* 0x17 */ u8 unk17;
} func_801952B0_entry;

typedef struct {
    /* 0x000 */ u8 unk0[0x42C];
    /* 0x42C */ func_801952B0_entry entries[127];
    /* 0x1014 */ u8 unk1014[0x18];
    /* 0x102C */ func_801952B0_entry *unk102C;
} func_801952B0_arg0;
extern s32 rsin(s32);
extern s32 rcos(s32);
typedef struct { s16 unk0; s16 unk2; s16 unk4; } Vec3s_B7;
extern Vec3s_B7 D_800E3D70;
extern Vec3s_B7 D_800E3D78;

typedef struct {
    /* 0x00 */ u8 unk0[6];
    /* 0x06 */ s16 unk6;
    /* 0x08 */ u8 unk8[8];
    /* 0x10 */ s16 unk10;
    /* 0x12 */ s16 unk12;
    /* 0x14 */ s8 unk14;
    /* 0x15 */ s8 unk15;
    /* 0x16 */ s8 unk16;
    /* 0x17 */ u8 unk17;
} func_801952B0_entry;

typedef struct {
    /* 0x000 */ u8 unk0[0x42C];
    /* 0x42C */ func_801952B0_entry entries[127];
    /* 0x1014 */ u8 unk1014[0x18];
    /* 0x102C */ func_801952B0_entry *unk102C;
} func_801952B0_arg0;
extern s32 rsin(s32);
extern s32 rcos(s32);
typedef struct { s16 unk0; s16 unk2; s16 unk4; } Vec3s_B7;
extern Vec3s_B7 D_800E3D70;
extern Vec3s_B7 D_800E3D78;

typedef struct {
    /* 0x00 */ u8 unk0[6];
    /* 0x06 */ s16 unk6;
    /* 0x08 */ u8 unk8[8];
    /* 0x10 */ s16 unk10;
    /* 0x12 */ s16 unk12;
    /* 0x14 */ s8 unk14;
    /* 0x15 */ s8 unk15;
    /* 0x16 */ s8 unk16;
    /* 0x17 */ u8 unk17;
} func_801952B0_entry;

typedef struct {
    /* 0x000 */ u8 unk0[0x42C];
    /* 0x42C */ func_801952B0_entry entries[127];
    /* 0x1014 */ u8 unk1014[0x18];
    /* 0x102C */ func_801952B0_entry *unk102C;
} func_801952B0_arg0;
extern s32 rsin(s32);
extern s32 rcos(s32);
typedef struct { s16 unk0; s16 unk2; s16 unk4; } Vec3s_B7;
extern Vec3s_B7 D_800E3D70;
extern Vec3s_B7 D_800E3D78;

typedef struct {
    /* 0x00 */ u8 unk0[6];
    /* 0x06 */ s16 unk6;
    /* 0x08 */ u8 unk8[8];
    /* 0x10 */ s16 unk10;
    /* 0x12 */ s16 unk12;
    /* 0x14 */ s8 unk14;
    /* 0x15 */ s8 unk15;
    /* 0x16 */ s8 unk16;
    /* 0x17 */ u8 unk17;
} func_801952B0_entry;

typedef struct {
    /* 0x000 */ u8 unk0[0x42C];
    /* 0x42C */ func_801952B0_entry entries[127];
    /* 0x1014 */ u8 unk1014[0x18];
    /* 0x102C */ func_801952B0_entry *unk102C;
} func_801952B0_arg0;
extern s32 rsin(s32);
extern s32 rcos(s32);
typedef struct { s16 unk0; s16 unk2; s16 unk4; } Vec3s_B7;
extern Vec3s_B7 D_800E3D70;
extern Vec3s_B7 D_800E3D78;

typedef long long s64;
typedef unsigned long long u64;
typedef float f32;
typedef double f64;
typedef struct { u16 field0; u16 field2; } Pair_b1_3;

typedef struct { s16 m[3][3]; s32 t[3]; } RotMatDecomp;

typedef struct {
    /* 0x00 */ u8 unk0[6];
    /* 0x06 */ s16 unk6;
    /* 0x08 */ u8 unk8[8];
    /* 0x10 */ s16 unk10;
    /* 0x12 */ s16 unk12;
    /* 0x14 */ s8 unk14;
    /* 0x15 */ s8 unk15;
    /* 0x16 */ s8 unk16;
    /* 0x17 */ u8 unk17;
} func_801952B0_entry;

typedef struct {
    /* 0x000 */ u8 unk0[0x42C];
    /* 0x42C */ func_801952B0_entry entries[127];
    /* 0x1014 */ u8 unk1014[0x18];
    /* 0x102C */ func_801952B0_entry *unk102C;
} func_801952B0_arg0;
extern s32 rsin(s32);
extern s32 rcos(s32);
typedef struct { s16 unk0; s16 unk2; s16 unk4; } Vec3s_B7;
extern Vec3s_B7 D_800E3D70;
extern Vec3s_B7 D_800E3D78;


s32 func_8019B1B8();                                  /* extern */

void func_80190000(void) {
    func_8019B1B8();
}

DEFINE_FLAT_TRI_34(func_80190020)

DEFINE_FLAT_QUAD_34(func_80190310)

__asm__(".globl func_80190658\nfunc_80190658:\n\t.word 0x27BDFFF0\n\t.word 0x00805021\n\t.word 0xAFB00000\n\t.word 0x00A08021\n\t.word 0xAFB10004\n\t.word 0x00C08821\n\t.word 0x00002821\n\t.word 0xAFB20008\n\t.word 0x8D430034\n\t.word 0x8D580004\n\t.word 0x24620004\n\t.word 0x8C660000\n\t.word 0x0040C821\n\t.word 0x18C0014C\n\t.word 0xAD590034\n\t.word 0x3C0D00FF\n\t.word 0x35ADFFFF\n\t.word 0x3C0FFF00\n\t.word 0x246E000C\n\t.word 0x00E04821\n\t.L801906A8:\n\t.word 0x95C4FFFC\n\t.word 0x95C3FFFE\n\t.word 0x95C20000\n\t.word 0x00042080\n\t.word 0x03042021\n\t.word 0x00031880\n\t.word 0x03031821\n\t.word 0x00021080\n\t.word 0x03021021\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x24020007\n\t.word 0xA1220003\n\t.word 0x8F220000\n\t.word 0x00000000\n\t.word 0xAD220004\n\t.word 0x8DC20004\n\t.word 0x00000000\n\t.word 0xAD22000C\n\t.word 0x8DC20008\n\t.word 0x00000000\n\t.word 0xAD220014\n\t.word 0x95C20002\n\t.word 0x00000000\n\t.word 0xAD22001C\n\t.word 0x25420044\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8D420044\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x14400119\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x00004021\n\t.word 0x25420038\n\t.word 0xE8580000\n\t.word 0x8D420038\n\t.word 0x00000000\n\t.word 0x04410006\n\t.word 0x24E40008\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420010\n\t.word 0x1040010A\n\t.word 0x00000000\n\t.L80190788:\n\t.word 0x24E30010\n\t.word 0x24E20018\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B58002D\n\t.word 0x95220008\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x24080001\n\t.L801907C0:\n\t.word 0x95220010\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080002\n\t.L801907D8:\n\t.word 0x95220018\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080004\n\t.L801907F0:\n\t.word 0x9522000A\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080010\n\t.L80190808:\n\t.word 0x95220012\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080020\n\t.L80190820:\n\t.word 0x9522001A\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400003\n\t.word 0x31030007\n\t.word 0x35080040\n\t.word 0x31030007\n\t.L8019083C:\n\t.word 0x24020007\n\t.word 0x106200DA\n\t.word 0x31030070\n\t.word 0x24020070\n\t.word 0x106200D7\n\t.word 0x25420040\n\t.word 0xE8470000\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420040\n\t.word 0x10400009\n\t.word 0x24E20004\n\t.word 0xC8460000\n\t.word 0x8D52000C\n\t.word 0x00000000\n\t.word 0x48924000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A780010\n\t.word 0xE8560000\n\t.L8019088C:\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x10400005\n\t.word 0x3C030200\n\t.word 0x8D220004\n\t.word 0x00000000\n\t.word 0x00431025\n\t.word 0xAD220004\n\t.L801908B0:\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420004\n\t.word 0x10400005\n\t.word 0x3C03FDFF\n\t.word 0x8D220004\n\t.word 0x3463FFFF\n\t.word 0x00431024\n\t.word 0xAD220004\n\t.L801908D4:\n\t.word 0x8D430040\n\t.word 0x8D420018\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0x04610002\n\t.word 0xAD430040\n\t.word 0xAD400040\n\t.L801908F0:\n\t.word 0x8D420040\n\t.word 0x95430022\n\t.word 0x95440020\n\t.word 0x02221007\n\t.word 0x00021080\n\t.word 0x00641825\n\t.word 0x1060009B\n\t.word 0x02025821\n\t.word 0x1080001D\n\t.word 0x00000000\n\t.word 0x9123000C\n\t.word 0x95420020\n\t.word 0x9124001C\n\t.word 0x00624021\n\t.word 0x91230014\n\t.word 0x00822021\n\t.word 0x00621821\n\t.word 0x01031025\n\t.word 0x00441025\n\t.word 0x28420100\n\t.word 0x1440000E\n\t.word 0x00000000\n\t.word 0x91420030\n\t.word 0x00000000\n\t.word 0x01021023\n\t.word 0xA122000C\n\t.word 0x91420030\n\t.word 0x00000000\n\t.word 0x00621023\n\t.word 0xA1220014\n\t.word 0x91420030\n\t.word 0x00000000\n\t.word 0x00821023\n\t.word 0x08064262\n\t.word 0xA122001C\n\t.L8019097C:\n\t.word 0xA128000C\n\t.word 0xA1230014\n\t.word 0xA124001C\n\t.L80190988:\n\t.word 0x95420022\n\t.word 0x00000000\n\t.word 0x1040001C\n\t.word 0x00000000\n\t.word 0x9123000D\n\t.word 0x9124001D\n\t.word 0x00624021\n\t.word 0x91230015\n\t.word 0x00822021\n\t.word 0x00621821\n\t.word 0x01031025\n\t.word 0x00441025\n\t.word 0x28420100\n\t.word 0x1440000E\n\t.word 0x00000000\n\t.word 0x91420032\n\t.word 0x00000000\n\t.word 0x01021023\n\t.word 0xA122000D\n\t.word 0x91420032\n\t.word 0x00000000\n\t.word 0x00621023\n\t.word 0xA1220015\n\t.word 0x91420032\n\t.word 0x00000000\n\t.word 0x00821023\n\t.word 0x08064281\n\t.word 0xA122001D\n\t.L801909F8:\n\t.word 0xA128000D\n\t.word 0xA1230015\n\t.word 0xA124001D\n\t.L80190A04:\n\t.word 0x24E70020\n\t.word 0x00E04021\n\t.word 0x01206021\n\t.word 0x2529002C\n\t.word 0x24020002\n\t.word 0xA1020003\n\t.word 0x25420024\n\t.word 0x10400016\n\t.word 0x24E7000C\n\t.word 0x3C03E200\n\t.word 0x91440026\n\t.word 0x91420024\n\t.word 0x000420C2\n\t.word 0x000423C0\n\t.word 0x000210C2\n\t.word 0x00021280\n\t.word 0x00431025\n\t.word 0x00822025\n\t.word 0x8543002A\n\t.word 0x85420028\n\t.word 0x00031823\n\t.word 0x00031880\n\t.word 0x306303E0\n\t.word 0x00832025\n\t.word 0x00021023\n\t.word 0x304200FF\n\t.word 0x000210C3\n\t.word 0x00822025\n\t.word 0x080642A0\n\t.word 0xAD040004\n\t.L80190A7C:\n\t.word 0xAD000004\n\t.L80190A80:\n\t.word 0x8D030000\n\t.word 0x2529000C\n\t.word 0xAD000008\n\t.word 0x8D620000\n\t.word 0x006F1824\n\t.word 0x004D1024\n\t.word 0x00621825\n\t.word 0x010D1024\n\t.word 0xAD030000\n\t.word 0x00E04021\n\t.word 0x8D630000\n\t.word 0x00000000\n\t.word 0x006F1824\n\t.word 0x00621825\n\t.word 0xAD630000\n\t.word 0x8D820000\n\t.word 0x006D1824\n\t.word 0x004F1024\n\t.word 0x00431025\n\t.word 0xAD820000\n\t.word 0x8D630000\n\t.word 0x018D1024\n\t.word 0x006F1824\n\t.word 0x00621825\n\t.word 0x24020002\n\t.word 0xAD630000\n\t.word 0xA1020003\n\t.word 0x2542002C\n\t.word 0x10400016\n\t.word 0x24E7000C\n\t.word 0x3C03E200\n\t.word 0x9144002E\n\t.word 0x9142002C\n\t.word 0x000420C2\n\t.word 0x000423C0\n\t.word 0x000210C2\n\t.word 0x00021280\n\t.word 0x00431025\n\t.word 0x00822025\n\t.word 0x85430032\n\t.word 0x85420030\n\t.word 0x00031823\n\t.word 0x00031880\n\t.word 0x306303E0\n\t.word 0x00832025\n\t.word 0x00021023\n\t.word 0x304200FF\n\t.word 0x000210C3\n\t.word 0x00822025\n\t.word 0x080642D4\n\t.word 0xAD040004\n\t.L80190B4C:\n\t.word 0xAD000004\n\t.L80190B50:\n\t.word 0x8D030000\n\t.word 0xAD000008\n\t.word 0x8D620000\n\t.word 0x006F1824\n\t.word 0x004D1024\n\t.word 0x00621825\n\t.word 0xAD030000\n\t.word 0x8D620000\n\t.word 0x080642E8\n\t.word 0x010D1824\n\t.L80190B78:\n\t.word 0x25290020\n\t.word 0x8CE30000\n\t.word 0x8D620000\n\t.word 0x006F1824\n\t.word 0x004D1024\n\t.word 0x00621825\n\t.word 0xACE30000\n\t.word 0x00ED1824\n\t.word 0x8D620000\n\t.word 0x24E70020\n\t.L80190BA0:\n\t.word 0x004F1024\n\t.word 0x00431025\n\t.word 0xAD620000\n\t.L80190BAC:\n\t.word 0x24A50001\n\t.word 0x25CE0014\n\t.word 0x00A6102A\n\t.word 0x1440FEBB\n\t.word 0x27390014\n\t.L80190BC0:\n\t.word 0xAD590034\n\t.word 0x00E01021\n\t.word 0x8FB20008\n\t.word 0x8FB10004\n\t.word 0x8FB00000\n\t.word 0x27BD0010\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x588 */

__asm__(".globl func_80190BE0\nfunc_80190BE0:\n\t.word 0x27BDFFF0\n\t.word 0x00805821\n\t.word 0xAFB00000\n\t.word 0x00A08021\n\t.word 0xAFB10004\n\t.word 0x00C08821\n\t.word 0x00002821\n\t.word 0xAFB20008\n\t.word 0x8D630034\n\t.word 0x8D780004\n\t.word 0x24620004\n\t.word 0x8C660000\n\t.word 0x0040C821\n\t.word 0x18C00174\n\t.word 0xAD790034\n\t.word 0x3C0D00FF\n\t.word 0x35ADFFFF\n\t.word 0x3C0FFF00\n\t.word 0x246E000E\n\t.word 0x00E04821\n\t.L80190C30:\n\t.word 0x95C4FFFA\n\t.word 0x95C3FFFC\n\t.word 0x95C2FFFE\n\t.word 0x00042080\n\t.word 0x03042021\n\t.word 0x00031880\n\t.word 0x03031821\n\t.word 0x00021080\n\t.word 0x03021021\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x24020009\n\t.word 0xA1220003\n\t.word 0x8F220000\n\t.word 0x00000000\n\t.word 0xAD220004\n\t.word 0x8DC20002\n\t.word 0x00000000\n\t.word 0xAD22000C\n\t.word 0x8DC20006\n\t.word 0x00000000\n\t.word 0xAD220014\n\t.word 0x8DC2000A\n\t.word 0x00000000\n\t.word 0xAD22001C\n\t.word 0x00021402\n\t.word 0xAD220024\n\t.word 0x25620044\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8D620044\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x1440013F\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x00004021\n\t.word 0x25620038\n\t.word 0xE8580000\n\t.word 0x8D620038\n\t.word 0x00000000\n\t.word 0x04410006\n\t.word 0x24E40008\n\t.word 0x8D62001C\n\t.word 0x00000000\n\t.word 0x30420010\n\t.word 0x10400130\n\t.word 0x00000000\n\t.L80190D18:\n\t.word 0x24E30010\n\t.word 0x24E20018\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x95C20000\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x03021021\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x95220008\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x24080001\n\t.L80190D68:\n\t.word 0x95220010\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080002\n\t.L80190D80:\n\t.word 0x95220018\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080004\n\t.L80190D98:\n\t.word 0x9522000A\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080010\n\t.L80190DB0:\n\t.word 0x95220012\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080020\n\t.L80190DC8:\n\t.word 0x9522001A\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x24E20020\n\t.word 0x35080040\n\t.L80190DE0:\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B68002E\n\t.word 0x95220020\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080008\n\t.L80190E08:\n\t.word 0x95220022\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400003\n\t.word 0x3103000F\n\t.word 0x35080080\n\t.word 0x3103000F\n\t.L80190E24:\n\t.word 0x2402000F\n\t.word 0x106200EA\n\t.word 0x310300F0\n\t.word 0x240200F0\n\t.word 0x106200E7\n\t.word 0x25620040\n\t.word 0xE8470000\n\t.word 0x8D62001C\n\t.word 0x00000000\n\t.word 0x30420040\n\t.word 0x10400009\n\t.word 0x24E20004\n\t.word 0xC8460000\n\t.word 0x8D72000C\n\t.word 0x00000000\n\t.word 0x48924000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A780010\n\t.word 0xE8560000\n\t.L80190E74:\n\t.word 0x8D62001C\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x10400005\n\t.word 0x3C030200\n\t.word 0x8D220004\n\t.word 0x00000000\n\t.word 0x00431025\n\t.word 0xAD220004\n\t.L80190E98:\n\t.word 0x8D62001C\n\t.word 0x00000000\n\t.word 0x30420004\n\t.word 0x10400005\n\t.word 0x3C03FDFF\n\t.word 0x8D220004\n\t.word 0x3463FFFF\n\t.word 0x00431024\n\t.word 0xAD220004\n\t.L80190EBC:\n\t.word 0x8D630040\n\t.word 0x8D620018\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0x04610002\n\t.word 0xAD630040\n\t.word 0xAD600040\n\t.L80190ED8:\n\t.word 0x8D620040\n\t.word 0x95630022\n\t.word 0x95640020\n\t.word 0x02221007\n\t.word 0x00021080\n\t.word 0x00641825\n\t.word 0x106000AB\n\t.word 0x02026021\n\t.word 0x10800025\n\t.word 0x00000000\n\t.word 0x9124000C\n\t.word 0x95620020\n\t.word 0x91230014\n\t.word 0x00824021\n\t.word 0x00625021\n\t.word 0x9123001C\n\t.word 0x91240024\n\t.word 0x00621821\n\t.word 0x00822021\n\t.word 0x010A1025\n\t.word 0x00431025\n\t.word 0x00441025\n\t.word 0x28420100\n\t.word 0x14400012\n\t.word 0x00000000\n\t.word 0x91620030\n\t.word 0x00000000\n\t.word 0x01021023\n\t.word 0xA122000C\n\t.word 0x91620030\n\t.word 0x00000000\n\t.word 0x01421023\n\t.word 0xA1220014\n\t.word 0x91620030\n\t.word 0x00000000\n\t.word 0x00621023\n\t.word 0xA122001C\n\t.word 0x91620030\n\t.word 0x00000000\n\t.word 0x00821023\n\t.word 0x080643E4\n\t.word 0xA1220024\n\t.L80190F80:\n\t.word 0xA128000C\n\t.word 0xA12A0014\n\t.word 0xA123001C\n\t.word 0xA1240024\n\t.L80190F90:\n\t.word 0x95620022\n\t.word 0x00000000\n\t.word 0x10400024\n\t.word 0x00000000\n\t.word 0x9124000D\n\t.word 0x91230015\n\t.word 0x00824021\n\t.word 0x00625021\n\t.word 0x9123001D\n\t.word 0x91240025\n\t.word 0x00621821\n\t.word 0x00822021\n\t.word 0x010A1025\n\t.word 0x00431025\n\t.word 0x00441025\n\t.word 0x28420100\n\t.word 0x14400012\n\t.word 0x00000000\n\t.word 0x91620032\n\t.word 0x00000000\n\t.word 0x01021023\n\t.word 0xA122000D\n\t.word 0x91620032\n\t.word 0x00000000\n\t.word 0x01421023\n\t.word 0xA1220015\n\t.word 0x91620032\n\t.word 0x00000000\n\t.word 0x00621023\n\t.word 0xA122001D\n\t.word 0x91620032\n\t.word 0x00000000\n\t.word 0x00821023\n\t.word 0x0806440B\n\t.word 0xA1220025\n\t.L8019101C:\n\t.word 0xA128000D\n\t.word 0xA12A0015\n\t.word 0xA123001D\n\t.word 0xA1240025\n\t.L8019102C:\n\t.word 0x24E70028\n\t.word 0x00E04021\n\t.word 0x01205021\n\t.word 0x25290034\n\t.word 0x24020002\n\t.word 0xA1020003\n\t.word 0x25620024\n\t.word 0x10400016\n\t.word 0x24E7000C\n\t.word 0x3C03E200\n\t.word 0x91640026\n\t.word 0x91620024\n\t.word 0x000420C2\n\t.word 0x000423C0\n\t.word 0x000210C2\n\t.word 0x00021280\n\t.word 0x00431025\n\t.word 0x00822025\n\t.word 0x8563002A\n\t.word 0x85620028\n\t.word 0x00031823\n\t.word 0x00031880\n\t.word 0x306303E0\n\t.word 0x00832025\n\t.word 0x00021023\n\t.word 0x304200FF\n\t.word 0x000210C3\n\t.word 0x00822025\n\t.word 0x0806442A\n\t.word 0xAD040004\n\t.L801910A4:\n\t.word 0xAD000004\n\t.L801910A8:\n\t.word 0x8D030000\n\t.word 0x2529000C\n\t.word 0xAD000008\n\t.word 0x8D820000\n\t.word 0x006F1824\n\t.word 0x004D1024\n\t.word 0x00621825\n\t.word 0x010D1024\n\t.word 0xAD030000\n\t.word 0x00E04021\n\t.word 0x8D830000\n\t.word 0x00000000\n\t.word 0x006F1824\n\t.word 0x00621825\n\t.word 0xAD830000\n\t.word 0x8D420000\n\t.word 0x006D1824\n\t.word 0x004F1024\n\t.word 0x00431025\n\t.word 0xAD420000\n\t.word 0x8D830000\n\t.word 0x014D1024\n\t.word 0x006F1824\n\t.word 0x00621825\n\t.word 0x24020002\n\t.word 0xAD830000\n\t.word 0xA1020003\n\t.word 0x2562002C\n\t.word 0x10400016\n\t.word 0x24E7000C\n\t.word 0x3C03E200\n\t.word 0x9164002E\n\t.word 0x9162002C\n\t.word 0x000420C2\n\t.word 0x000423C0\n\t.word 0x000210C2\n\t.word 0x00021280\n\t.word 0x00431025\n\t.word 0x00822025\n\t.word 0x85630032\n\t.word 0x85620030\n\t.word 0x00031823\n\t.word 0x00031880\n\t.word 0x306303E0\n\t.word 0x00832025\n\t.word 0x00021023\n\t.word 0x304200FF\n\t.word 0x000210C3\n\t.word 0x00822025\n\t.word 0x0806445E\n\t.word 0xAD040004\n\t.L80191174:\n\t.word 0xAD000004\n\t.L80191178:\n\t.word 0x8D030000\n\t.word 0xAD000008\n\t.word 0x8D820000\n\t.word 0x006F1824\n\t.word 0x004D1024\n\t.word 0x00621825\n\t.word 0xAD030000\n\t.word 0x8D820000\n\t.word 0x08064472\n\t.word 0x010D1824\n\t.L801911A0:\n\t.word 0x25290028\n\t.word 0x8CE30000\n\t.word 0x8D820000\n\t.word 0x006F1824\n\t.word 0x004D1024\n\t.word 0x00621825\n\t.word 0xACE30000\n\t.word 0x00ED1824\n\t.word 0x8D820000\n\t.word 0x24E70028\n\t.L801911C8:\n\t.word 0x004F1024\n\t.word 0x00431025\n\t.word 0xAD820000\n\t.L801911D4:\n\t.word 0x24A50001\n\t.word 0x25CE0018\n\t.word 0x00A6102A\n\t.word 0x1440FE93\n\t.word 0x27390018\n\t.L801911E8:\n\t.word 0xAD790034\n\t.word 0x00E01021\n\t.word 0x8FB20008\n\t.word 0x8FB10004\n\t.word 0x8FB00000\n\t.word 0x27BD0010\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x628 */

DEFINE_GOURAUD_TRI_34(func_80191208)

DEFINE_GOURAUD_QUAD_34(func_80191534)

__asm__(".globl func_801918E0\nfunc_801918E0:\n\t.word 0x27BDFFF0\n\t.word 0x00805021\n\t.word 0xAFB00000\n\t.word 0x00A08021\n\t.word 0xAFB10004\n\t.word 0x00C08821\n\t.word 0x00002821\n\t.word 0xAFB20008\n\t.word 0x8D430034\n\t.word 0x8D590004\n\t.word 0x24620004\n\t.word 0x8C660000\n\t.word 0x0040C021\n\t.word 0x18C0015C\n\t.word 0xAD580034\n\t.word 0x3C0D00FF\n\t.word 0x35ADFFFF\n\t.word 0x3C0FFF00\n\t.word 0x246E001C\n\t.word 0x00E04821\n\t.L80191930:\n\t.word 0x95C4FFEC\n\t.word 0x95C3FFEE\n\t.word 0x95C2FFF0\n\t.word 0x00042080\n\t.word 0x03242021\n\t.word 0x00031880\n\t.word 0x03231821\n\t.word 0x00021080\n\t.word 0x03221021\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x24020009\n\t.word 0xA1220003\n\t.word 0x8F020000\n\t.word 0x00000000\n\t.word 0xAD220004\n\t.word 0x8DC2FFF4\n\t.word 0x00000000\n\t.word 0xAD22000C\n\t.word 0x8DC2FFF8\n\t.word 0x00000000\n\t.word 0xAD220018\n\t.word 0x95C2FFF2\n\t.word 0x00000000\n\t.word 0xAD220024\n\t.word 0x25420044\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8D420044\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x14400129\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x00004021\n\t.word 0x25420038\n\t.word 0xE8580000\n\t.word 0x8D420038\n\t.word 0x00000000\n\t.word 0x04410006\n\t.word 0x24E40008\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420020\n\t.word 0x1040011A\n\t.word 0x00000000\n\t.L80191A10:\n\t.word 0x24E30014\n\t.word 0x24E20020\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B58002D\n\t.word 0x95220008\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x24080001\n\t.L80191A48:\n\t.word 0x95220014\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080002\n\t.L80191A60:\n\t.word 0x95220020\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080004\n\t.L80191A78:\n\t.word 0x9522000A\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080010\n\t.L80191A90:\n\t.word 0x95220016\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080020\n\t.L80191AA8:\n\t.word 0x95220022\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400003\n\t.word 0x31030007\n\t.word 0x35080040\n\t.word 0x31030007\n\t.L80191AC4:\n\t.word 0x24020007\n\t.word 0x106200EA\n\t.word 0x31030070\n\t.word 0x24020070\n\t.word 0x106200E7\n\t.word 0x25420040\n\t.word 0xE8470000\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420080\n\t.word 0x10400013\n\t.word 0x27020014\n\t.word 0x24E40004\n\t.word 0xC8540000\n\t.word 0xC9D50000\n\t.word 0xC8960000\n\t.word 0xC8860000\n\t.word 0x8D52000C\n\t.word 0x00000000\n\t.word 0x48924000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4AF8002A\n\t.word 0x24E30010\n\t.word 0x24E2001C\n\t.word 0xE8740000\n\t.word 0xE8550000\n\t.word 0xE8960000\n\t.word 0x080646D5\n\t.word 0x00000000\n\t.L80191B3C:\n\t.word 0x8DC2FFFC\n\t.word 0x00000000\n\t.word 0xAD220010\n\t.word 0x8DC20000\n\t.word 0x00000000\n\t.word 0xAD22001C\n\t.L80191B54:\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420002\n\t.word 0x10400005\n\t.word 0x3C030200\n\t.word 0x8D220004\n\t.word 0x00000000\n\t.word 0x00431025\n\t.word 0xAD220004\n\t.L80191B78:\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420008\n\t.word 0x10400005\n\t.word 0x3C03FDFF\n\t.word 0x8D220004\n\t.word 0x3463FFFF\n\t.word 0x00431024\n\t.word 0xAD220004\n\t.L80191B9C:\n\t.word 0x8D430040\n\t.word 0x8D420018\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0x04610002\n\t.word 0xAD430040\n\t.word 0xAD400040\n\t.L80191BB8:\n\t.word 0x8D420040\n\t.word 0x95430022\n\t.word 0x95440020\n\t.word 0x02221007\n\t.word 0x00021080\n\t.word 0x00641825\n\t.word 0x1060009B\n\t.word 0x02025821\n\t.word 0x1080001D\n\t.word 0x00000000\n\t.word 0x9123000C\n\t.word 0x95420020\n\t.word 0x91240024\n\t.word 0x00624021\n\t.word 0x91230018\n\t.word 0x00822021\n\t.word 0x00621821\n\t.word 0x01031025\n\t.word 0x00441025\n\t.word 0x28420100\n\t.word 0x1440000E\n\t.word 0x00000000\n\t.word 0x91420030\n\t.word 0x00000000\n\t.word 0x01021023\n\t.word 0xA122000C\n\t.word 0x91420030\n\t.word 0x00000000\n\t.word 0x00621023\n\t.word 0xA1220018\n\t.word 0x91420030\n\t.word 0x00000000\n\t.word 0x00821023\n\t.word 0x08064714\n\t.word 0xA1220024\n\t.L80191C44:\n\t.word 0xA128000C\n\t.word 0xA1230018\n\t.word 0xA1240024\n\t.L80191C50:\n\t.word 0x95420022\n\t.word 0x00000000\n\t.word 0x1040001C\n\t.word 0x00000000\n\t.word 0x9123000D\n\t.word 0x91240025\n\t.word 0x00624021\n\t.word 0x91230019\n\t.word 0x00822021\n\t.word 0x00621821\n\t.word 0x01031025\n\t.word 0x00441025\n\t.word 0x28420100\n\t.word 0x1440000E\n\t.word 0x00000000\n\t.word 0x91420032\n\t.word 0x00000000\n\t.word 0x01021023\n\t.word 0xA122000D\n\t.word 0x91420032\n\t.word 0x00000000\n\t.word 0x00621023\n\t.word 0xA1220019\n\t.word 0x91420032\n\t.word 0x00000000\n\t.word 0x00821023\n\t.word 0x08064733\n\t.word 0xA1220025\n\t.L80191CC0:\n\t.word 0xA128000D\n\t.word 0xA1230019\n\t.word 0xA1240025\n\t.L80191CCC:\n\t.word 0x24E70028\n\t.word 0x00E04021\n\t.word 0x01206021\n\t.word 0x25290034\n\t.word 0x24020002\n\t.word 0xA1020003\n\t.word 0x25420024\n\t.word 0x10400016\n\t.word 0x24E7000C\n\t.word 0x3C03E200\n\t.word 0x91440026\n\t.word 0x91420024\n\t.word 0x000420C2\n\t.word 0x000423C0\n\t.word 0x000210C2\n\t.word 0x00021280\n\t.word 0x00431025\n\t.word 0x00822025\n\t.word 0x8543002A\n\t.word 0x85420028\n\t.word 0x00031823\n\t.word 0x00031880\n\t.word 0x306303E0\n\t.word 0x00832025\n\t.word 0x00021023\n\t.word 0x304200FF\n\t.word 0x000210C3\n\t.word 0x00822025\n\t.word 0x08064752\n\t.word 0xAD040004\n\t.L80191D44:\n\t.word 0xAD000004\n\t.L80191D48:\n\t.word 0x8D030000\n\t.word 0x2529000C\n\t.word 0xAD000008\n\t.word 0x8D620000\n\t.word 0x006F1824\n\t.word 0x004D1024\n\t.word 0x00621825\n\t.word 0x010D1024\n\t.word 0xAD030000\n\t.word 0x00E04021\n\t.word 0x8D630000\n\t.word 0x00000000\n\t.word 0x006F1824\n\t.word 0x00621825\n\t.word 0xAD630000\n\t.word 0x8D820000\n\t.word 0x006D1824\n\t.word 0x004F1024\n\t.word 0x00431025\n\t.word 0xAD820000\n\t.word 0x8D630000\n\t.word 0x018D1024\n\t.word 0x006F1824\n\t.word 0x00621825\n\t.word 0x24020002\n\t.word 0xAD630000\n\t.word 0xA1020003\n\t.word 0x2542002C\n\t.word 0x10400016\n\t.word 0x24E7000C\n\t.word 0x3C03E200\n\t.word 0x9144002E\n\t.word 0x9142002C\n\t.word 0x000420C2\n\t.word 0x000423C0\n\t.word 0x000210C2\n\t.word 0x00021280\n\t.word 0x00431025\n\t.word 0x00822025\n\t.word 0x85430032\n\t.word 0x85420030\n\t.word 0x00031823\n\t.word 0x00031880\n\t.word 0x306303E0\n\t.word 0x00832025\n\t.word 0x00021023\n\t.word 0x304200FF\n\t.word 0x000210C3\n\t.word 0x00822025\n\t.word 0x08064786\n\t.word 0xAD040004\n\t.L80191E14:\n\t.word 0xAD000004\n\t.L80191E18:\n\t.word 0x8D030000\n\t.word 0xAD000008\n\t.word 0x8D620000\n\t.word 0x006F1824\n\t.word 0x004D1024\n\t.word 0x00621825\n\t.word 0xAD030000\n\t.word 0x8D620000\n\t.word 0x0806479A\n\t.word 0x010D1824\n\t.L80191E40:\n\t.word 0x25290028\n\t.word 0x8CE30000\n\t.word 0x8D620000\n\t.word 0x006F1824\n\t.word 0x004D1024\n\t.word 0x00621825\n\t.word 0xACE30000\n\t.word 0x00ED1824\n\t.word 0x8D620000\n\t.word 0x24E70028\n\t.L80191E68:\n\t.word 0x004F1024\n\t.word 0x00431025\n\t.word 0xAD620000\n\t.L80191E74:\n\t.word 0x24A50001\n\t.word 0x25CE001C\n\t.word 0x00A6102A\n\t.word 0x1440FEAB\n\t.word 0x2718001C\n\t.L80191E88:\n\t.word 0xAD580034\n\t.word 0x00E01021\n\t.word 0x8FB20008\n\t.word 0x8FB10004\n\t.word 0x8FB00000\n\t.word 0x27BD0010\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x5C8 */

__asm__(".globl func_80191EA8\nfunc_80191EA8:\n\t.word 0x27BDFFF0\n\t.word 0x00805821\n\t.word 0xAFB00000\n\t.word 0x00A08021\n\t.word 0xAFB10004\n\t.word 0x00C08821\n\t.word 0x00002821\n\t.word 0xAFB20008\n\t.word 0x8D630034\n\t.word 0x8D790004\n\t.word 0x24620004\n\t.word 0x8C660000\n\t.word 0x00407821\n\t.word 0x18C0018E\n\t.word 0xAD6F0034\n\t.word 0x3C0E00FF\n\t.word 0x35CEFFFF\n\t.word 0x3C18FF00\n\t.word 0x246D0024\n\t.word 0x00E04821\n\t.L80191EF8:\n\t.word 0x95A4FFE4\n\t.word 0x95A3FFE6\n\t.word 0x95A2FFE8\n\t.word 0x00042080\n\t.word 0x03242021\n\t.word 0x00031880\n\t.word 0x03231821\n\t.word 0x00021080\n\t.word 0x03221021\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x2402000C\n\t.word 0xA1220003\n\t.word 0x8DE20000\n\t.word 0x00000000\n\t.word 0xAD220004\n\t.word 0x8DA2FFEC\n\t.word 0x00000000\n\t.word 0xAD22000C\n\t.word 0x8DA2FFF0\n\t.word 0x00000000\n\t.word 0xAD220018\n\t.word 0x8DA2FFF4\n\t.word 0x00000000\n\t.word 0xAD220024\n\t.word 0x00021402\n\t.word 0xAD220030\n\t.word 0x25620044\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8D620044\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x14400159\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x00004021\n\t.word 0x25620038\n\t.word 0xE8580000\n\t.word 0x8D620038\n\t.word 0x00000000\n\t.word 0x04410006\n\t.word 0x24E40008\n\t.word 0x8D62001C\n\t.word 0x00000000\n\t.word 0x30420020\n\t.word 0x1040014A\n\t.word 0x00000000\n\t.L80191FE0:\n\t.word 0x24E30014\n\t.word 0x24E20020\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x95A2FFEA\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x03221021\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x95220008\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x24080001\n\t.L80192030:\n\t.word 0x95220014\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080002\n\t.L80192048:\n\t.word 0x95220020\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080004\n\t.L80192060:\n\t.word 0x9522000A\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080010\n\t.L80192078:\n\t.word 0x95220016\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080020\n\t.L80192090:\n\t.word 0x95220022\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x24E2002C\n\t.word 0x35080040\n\t.L801920A8:\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B68002E\n\t.word 0x9522002C\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080008\n\t.L801920D0:\n\t.word 0x9522002E\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400003\n\t.word 0x3103000F\n\t.word 0x35080080\n\t.word 0x3103000F\n\t.L801920EC:\n\t.word 0x2402000F\n\t.word 0x10620104\n\t.word 0x310300F0\n\t.word 0x240200F0\n\t.word 0x10620101\n\t.word 0x25620040\n\t.word 0xE8470000\n\t.word 0x8D62001C\n\t.word 0x00000000\n\t.word 0x30420080\n\t.word 0x1040001A\n\t.word 0x25E30018\n\t.word 0x25E2001C\n\t.word 0xC8740000\n\t.word 0xC8550000\n\t.word 0xC9B60000\n\t.word 0xC9A60000\n\t.word 0x8D72000C\n\t.word 0x00000000\n\t.word 0x48924000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4AF8002A\n\t.word 0x24E40010\n\t.word 0x24E3001C\n\t.word 0x24E20028\n\t.word 0xE8940000\n\t.word 0xE8750000\n\t.word 0xE8560000\n\t.word 0x24E20004\n\t.word 0xC8460000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A780010\n\t.word 0xE8560000\n\t.word 0x08064869\n\t.word 0x00000000\n\t.L80192180:\n\t.word 0x8DA2FFF8\n\t.word 0x00000000\n\t.word 0xAD220010\n\t.word 0x8DA2FFFC\n\t.word 0x00000000\n\t.word 0xAD22001C\n\t.word 0x8DA20000\n\t.word 0x00000000\n\t.word 0xAD220028\n\t.L801921A4:\n\t.word 0x8D62001C\n\t.word 0x00000000\n\t.word 0x30420002\n\t.word 0x10400005\n\t.word 0x3C030200\n\t.word 0x8D220004\n\t.word 0x00000000\n\t.word 0x00431025\n\t.word 0xAD220004\n\t.L801921C8:\n\t.word 0x8D62001C\n\t.word 0x00000000\n\t.word 0x30420008\n\t.word 0x10400005\n\t.word 0x3C03FDFF\n\t.word 0x8D220004\n\t.word 0x3463FFFF\n\t.word 0x00431024\n\t.word 0xAD220004\n\t.L801921EC:\n\t.word 0x8D630040\n\t.word 0x8D620018\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0x04610002\n\t.word 0xAD630040\n\t.word 0xAD600040\n\t.L80192208:\n\t.word 0x8D620040\n\t.word 0x95630022\n\t.word 0x95640020\n\t.word 0x02221007\n\t.word 0x00021080\n\t.word 0x00641825\n\t.word 0x106000AB\n\t.word 0x02026021\n\t.word 0x10800025\n\t.word 0x00000000\n\t.word 0x9124000C\n\t.word 0x95620020\n\t.word 0x91230018\n\t.word 0x00824021\n\t.word 0x00625021\n\t.word 0x91230024\n\t.word 0x91240030\n\t.word 0x00621821\n\t.word 0x00822021\n\t.word 0x010A1025\n\t.word 0x00431025\n\t.word 0x00441025\n\t.word 0x28420100\n\t.word 0x14400012\n\t.word 0x00000000\n\t.word 0x91620030\n\t.word 0x00000000\n\t.word 0x01021023\n\t.word 0xA122000C\n\t.word 0x91620030\n\t.word 0x00000000\n\t.word 0x01421023\n\t.word 0xA1220018\n\t.word 0x91620030\n\t.word 0x00000000\n\t.word 0x00621023\n\t.word 0xA1220024\n\t.word 0x91620030\n\t.word 0x00000000\n\t.word 0x00821023\n\t.word 0x080648B0\n\t.word 0xA1220030\n\t.L801922B0:\n\t.word 0xA128000C\n\t.word 0xA12A0018\n\t.word 0xA1230024\n\t.word 0xA1240030\n\t.L801922C0:\n\t.word 0x95620022\n\t.word 0x00000000\n\t.word 0x10400024\n\t.word 0x00000000\n\t.word 0x9124000D\n\t.word 0x91230019\n\t.word 0x00824021\n\t.word 0x00625021\n\t.word 0x91230025\n\t.word 0x91240031\n\t.word 0x00621821\n\t.word 0x00822021\n\t.word 0x010A1025\n\t.word 0x00431025\n\t.word 0x00441025\n\t.word 0x28420100\n\t.word 0x14400012\n\t.word 0x00000000\n\t.word 0x91620032\n\t.word 0x00000000\n\t.word 0x01021023\n\t.word 0xA122000D\n\t.word 0x91620032\n\t.word 0x00000000\n\t.word 0x01421023\n\t.word 0xA1220019\n\t.word 0x91620032\n\t.word 0x00000000\n\t.word 0x00621023\n\t.word 0xA1220025\n\t.word 0x91620032\n\t.word 0x00000000\n\t.word 0x00821023\n\t.word 0x080648D7\n\t.word 0xA1220031\n\t.L8019234C:\n\t.word 0xA128000D\n\t.word 0xA12A0019\n\t.word 0xA1230025\n\t.word 0xA1240031\n\t.L8019235C:\n\t.word 0x24E70034\n\t.word 0x00E04021\n\t.word 0x01205021\n\t.word 0x25290040\n\t.word 0x24020002\n\t.word 0xA1020003\n\t.word 0x25620024\n\t.word 0x10400016\n\t.word 0x24E7000C\n\t.word 0x3C03E200\n\t.word 0x91640026\n\t.word 0x91620024\n\t.word 0x000420C2\n\t.word 0x000423C0\n\t.word 0x000210C2\n\t.word 0x00021280\n\t.word 0x00431025\n\t.word 0x00822025\n\t.word 0x8563002A\n\t.word 0x85620028\n\t.word 0x00031823\n\t.word 0x00031880\n\t.word 0x306303E0\n\t.word 0x00832025\n\t.word 0x00021023\n\t.word 0x304200FF\n\t.word 0x000210C3\n\t.word 0x00822025\n\t.word 0x080648F6\n\t.word 0xAD040004\n\t.L801923D4:\n\t.word 0xAD000004\n\t.L801923D8:\n\t.word 0x8D030000\n\t.word 0x2529000C\n\t.word 0xAD000008\n\t.word 0x8D820000\n\t.word 0x00781824\n\t.word 0x004E1024\n\t.word 0x00621825\n\t.word 0x010E1024\n\t.word 0xAD030000\n\t.word 0x00E04021\n\t.word 0x8D830000\n\t.word 0x00000000\n\t.word 0x00781824\n\t.word 0x00621825\n\t.word 0xAD830000\n\t.word 0x8D420000\n\t.word 0x006E1824\n\t.word 0x00581024\n\t.word 0x00431025\n\t.word 0xAD420000\n\t.word 0x8D830000\n\t.word 0x014E1024\n\t.word 0x00781824\n\t.word 0x00621825\n\t.word 0x24020002\n\t.word 0xAD830000\n\t.word 0xA1020003\n\t.word 0x2562002C\n\t.word 0x10400016\n\t.word 0x24E7000C\n\t.word 0x3C03E200\n\t.word 0x9164002E\n\t.word 0x9162002C\n\t.word 0x000420C2\n\t.word 0x000423C0\n\t.word 0x000210C2\n\t.word 0x00021280\n\t.word 0x00431025\n\t.word 0x00822025\n\t.word 0x85630032\n\t.word 0x85620030\n\t.word 0x00031823\n\t.word 0x00031880\n\t.word 0x306303E0\n\t.word 0x00832025\n\t.word 0x00021023\n\t.word 0x304200FF\n\t.word 0x000210C3\n\t.word 0x00822025\n\t.word 0x0806492A\n\t.word 0xAD040004\n\t.L801924A4:\n\t.word 0xAD000004\n\t.L801924A8:\n\t.word 0x8D030000\n\t.word 0xAD000008\n\t.word 0x8D820000\n\t.word 0x00781824\n\t.word 0x004E1024\n\t.word 0x00621825\n\t.word 0xAD030000\n\t.word 0x8D820000\n\t.word 0x0806493E\n\t.word 0x010E1824\n\t.L801924D0:\n\t.word 0x25290034\n\t.word 0x8CE30000\n\t.word 0x8D820000\n\t.word 0x00781824\n\t.word 0x004E1024\n\t.word 0x00621825\n\t.word 0xACE30000\n\t.word 0x00EE1824\n\t.word 0x8D820000\n\t.word 0x24E70034\n\t.L801924F8:\n\t.word 0x00581024\n\t.word 0x00431025\n\t.word 0xAD820000\n\t.L80192504:\n\t.word 0x24A50001\n\t.word 0x25AD0024\n\t.word 0x00A6102A\n\t.word 0x1440FE79\n\t.word 0x25EF0024\n\t.L80192518:\n\t.word 0xAD6F0034\n\t.word 0x00E01021\n\t.word 0x8FB20008\n\t.word 0x8FB10004\n\t.word 0x8FB00000\n\t.word 0x27BD0010\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x690 */

__asm__(".globl func_80192538\nfunc_80192538:\n\t.word 0x27BDFFE0\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFB10014\n\t.word 0x00A08821\n\t.word 0xAFBF001C\n\t.word 0xAFB20018\n\t.word 0x8E02001C\n\t.word 0x00000000\n\t.word 0x30422000\n\t.word 0x14400005\n\t.word 0x00C09021\n\t.word 0x8E020000\n\t.word 0x00000000\n\t.word 0x24420008\n\t.word 0xAE020004\n\t.L80192578:\n\t.word 0x8E020000\n\t.word 0x92080008\n\t.word 0x92090009\n\t.word 0x8C430000\n\t.word 0x920A000A\n\t.word 0x00431821\n\t.word 0xAE030034\n\t.word 0x00086100\n\t.word 0x00096900\n\t.word 0x000A7100\n\t.word 0x48CCA800\n\t.word 0x48CDB000\n\t.word 0x48CEB800\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x02002021\n\t.word 0x02202821\n\t.word 0x0C064008\n\t.word 0x02403021\n\t.word 0x08064976\n\t.word 0x00403821\n\t.L801925D0:\n\t.word 0x24620004\n\t.word 0xAE020034\n\t.L801925D8:\n\t.word 0x8E030034\n\t.word 0x00000000\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x02002021\n\t.word 0x02202821\n\t.word 0x0C0640C4\n\t.word 0x02403021\n\t.word 0x08064983\n\t.word 0x00403821\n\t.L80192604:\n\t.word 0x24620004\n\t.word 0xAE020034\n\t.L8019260C:\n\t.word 0x8E030034\n\t.word 0x00000000\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x02002021\n\t.word 0x02202821\n\t.word 0x0C064196\n\t.word 0x02403021\n\t.word 0x08064990\n\t.word 0x00403821\n\t.L80192638:\n\t.word 0x24620004\n\t.word 0xAE020034\n\t.L80192640:\n\t.word 0x8E030034\n\t.word 0x00000000\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x02002021\n\t.word 0x02202821\n\t.word 0x0C0642F8\n\t.word 0x02403021\n\t.word 0x0806499D\n\t.word 0x00403821\n\t.L8019266C:\n\t.word 0x24620004\n\t.word 0xAE020034\n\t.L80192674:\n\t.word 0x8E030034\n\t.word 0x00000000\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x02002021\n\t.word 0x02202821\n\t.word 0x0C064482\n\t.word 0x02403021\n\t.word 0x080649AA\n\t.word 0x00403821\n\t.L801926A0:\n\t.word 0x24620004\n\t.word 0xAE020034\n\t.L801926A8:\n\t.word 0x8E030034\n\t.word 0x00000000\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x02002021\n\t.word 0x02202821\n\t.word 0x0C06454D\n\t.word 0x02403021\n\t.word 0x080649B7\n\t.word 0x00403821\n\t.L801926D4:\n\t.word 0x24620004\n\t.word 0xAE020034\n\t.L801926DC:\n\t.word 0x8E030034\n\t.word 0x00000000\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x02002021\n\t.word 0x02202821\n\t.word 0x0C064638\n\t.word 0x02403021\n\t.word 0x080649C4\n\t.word 0x00403821\n\t.L80192708:\n\t.word 0x24620004\n\t.word 0xAE020034\n\t.L80192710:\n\t.word 0x8E030034\n\t.word 0x00000000\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x02002021\n\t.word 0x02202821\n\t.word 0x0C0647AA\n\t.word 0x02403021\n\t.word 0x080649D1\n\t.word 0x00403821\n\t.L8019273C:\n\t.word 0x24620004\n\t.word 0xAE020034\n\t.L80192744:\n\t.word 0x00E01021\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x22C */

void func_80192764(s32 *arg0, s32 arg1, s32 arg2) {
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

void func_80192788(s16 angle, RotMatDecomp *m) {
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
    sin = rsin(-angle);
    cos = rcos(-angle);
    m->m[2][0] = sin;
    m->m[0][0] = cos;
    m->m[1][1] = 4096;
    m->m[0][2] = -sin;
    m->m[2][2] = cos;
}

void func_80192804(s16 angle, RotMatDecomp *m) {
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

void func_80192884(s16 angle, RotMatDecomp *m) {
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

void func_80192900(SVECTOR *angles, MATRIX *out) {
    MATRIX a;
    MATRIX b;
    MATRIX c;
    MATRIX d;

    func_80192884(angles->vz, (RotMatDecomp *)&a);
    func_80192788(angles->vx, (RotMatDecomp *)&b);
    MulMatrix0(&a, &b, &d);
    func_80192804(angles->vy, (RotMatDecomp *)&c);
    MulMatrix0(&d, &c, out);
}

void func_80192990(SVECTOR *angles, MATRIX *out) {
    MATRIX a;
    MATRIX b;
    MATRIX c;
    MATRIX d;

    func_80192804(angles->vy, (RotMatDecomp *)&a);
    func_80192788(angles->vx, (RotMatDecomp *)&b);
    MulMatrix0(&a, &b, &d);
    func_80192884(angles->vz, (RotMatDecomp *)&c);
    MulMatrix0(&d, &c, out);
}

__asm__(".globl func_80192A20\nfunc_80192A20:\n\t.word 0x8FA80010\n\t.word 0x14A00003\n\t.word 0x00000000\n\t.word 0x08064A94\n\t.word 0x2485000C\n\t.L80192A34:\n\t.word 0x8C820004\n\t.word 0x00000000\n\t.word 0x00A20018\n\t.word 0x00004812\n\t.word 0x000910C0\n\t.word 0x2442000C\n\t.word 0x00822821\n\t.L80192A50:\n\t.word 0x10C00008\n\t.word 0x2483000C\n\t.word 0x8C820004\n\t.word 0x00000000\n\t.word 0x00C20018\n\t.word 0x00004812\n\t.word 0x000910C0\n\t.word 0x2442000C\n\t.word 0x00821821\n\t.L80192A74:\n\t.word 0x48874000\n\t.word 0x8C840004\n\t.word 0x2402FFFF\n\t.word 0x2484FFFF\n\t.word 0x10820025\n\t.word 0x00000000\n\t.L80192A8C:\n\t.word 0x946C0000\n\t.word 0x94AD0000\n\t.word 0x00000000\n\t.word 0x018D6022\n\t.word 0x488C4800\n\t.word 0x946C0002\n\t.word 0x94AE0002\n\t.word 0x00000000\n\t.word 0x018E6022\n\t.word 0x488C5000\n\t.word 0x946C0004\n\t.word 0x94AF0004\n\t.word 0x00000000\n\t.word 0x018F6022\n\t.word 0x488C5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B98003D\n\t.word 0x24A50008\n\t.word 0x24630008\n\t.word 0x480C4800\n\t.word 0x00000000\n\t.word 0x018D6020\n\t.word 0xA50C0000\n\t.word 0x480C5000\n\t.word 0x00000000\n\t.word 0x018E6020\n\t.word 0xA50C0002\n\t.word 0x480C5800\n\t.word 0x00000000\n\t.word 0x018F6020\n\t.word 0xA50C0004\n\t.word 0x25080008\n\t.word 0x2484FFFF\n\t.word 0x1482FFDD\n\t.word 0x00000000\n\t.L80192B1C:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x104 */

__asm__(".section .rodata\n\t.align 3\n\tjtbl_8019B32C:\n\t.word .L80192F54\n\t.word .L80192EA4\n\t.word .L80192ECC\n\t.word .L80192EF8\n\t.word .L80192F20\n\t.section .text\n\t.globl func_80192B24\n\tfunc_80192B24:\n\t.word 0x27BDFF80\n\t.word 0xAFB00070\n\t.word 0x00808021\n\t.word 0xAFB10074\n\t.word 0x00A08821\n\t.word 0xAFBF007C\n\t.word 0xAFB20078\n\t.word 0x8623001C\n\t.word 0x8E220018\n\t.word 0x00000000\n\t.word 0x00431025\n\t.word 0x1040010F\n\t.word 0x00C09021\n\t.word 0x86220024\n\t.word 0x00000000\n\t.word 0x28421000\n\t.word 0x14400005\n\t.word 0x00000000\n\t.word 0x8E220020\n\t.word 0x00000000\n\t.word 0x10400106\n\t.word 0x00000000\n\t.L80192B7C:\n\t.word 0x0C02CDA6\n\t.word 0x2404006C\n\t.word 0x86230002\n\t.word 0x8E040000\n\t.word 0x00031880\n\t.word 0x00641821\n\t.word 0x8C630008\n\t.word 0x00408021\n\t.word 0x00832021\n\t.word 0xAE040000\n\t.word 0x86250028\n\t.word 0x8626002A\n\t.word 0x00000000\n\t.word 0x14A60005\n\t.word 0x00000000\n\t.word 0x10C00010\n\t.word 0x00000000\n\t.word 0x08064B01\n\t.word 0x00000000\n\t.L80192BC8:\n\t.word 0x86270026\n\t.word 0x00000000\n\t.word 0x14E00006\n\t.word 0x24021000\n\t.word 0x10A00008\n\t.word 0x00000000\n\t.word 0x8C820004\n\t.word 0x08064B04\n\t.word 0x00A20018\n\t.L80192BEC:\n\t.word 0x14E2000E\n\t.word 0x00000000\n\t.word 0x14C00003\n\t.word 0x00000000\n\t.L80192BFC:\n\t.word 0x08064B08\n\t.word 0x2484000C\n\t.L80192C04:\n\t.word 0x8C820004\n\t.word 0x00000000\n\t.word 0x00C20018\n\t.L80192C10:\n\t.word 0x00004012\n\t.word 0x000810C0\n\t.word 0x2442000C\n\t.word 0x00822021\n\t.L80192C20:\n\t.word 0x08064B13\n\t.word 0xAE040004\n\t.L80192C28:\n\t.word 0x8E420028\n\t.word 0x00000000\n\t.word 0xAFA20010\n\t.word 0x8E040000\n\t.word 0x0C064A88\n\t.word 0x00000000\n\t.word 0x8E420028\n\t.word 0x00000000\n\t.word 0xAE020004\n\t.L80192C4C:\n\t.word 0x8E220004\n\t.word 0x3C030004\n\t.word 0x00431024\n\t.word 0x10400005\n\t.word 0x26240010\n\t.word 0x0C064A64\n\t.word 0x27A50018\n\t.word 0x08064B1E\n\t.word 0x00000000\n\t.L80192C70:\n\t.word 0x0C064A40\n\t.word 0x27A50018\n\t.L80192C78:\n\t.word 0x96220008\n\t.word 0x00000000\n\t.word 0xA7A20038\n\t.word 0x9622000A\n\t.word 0x00000000\n\t.word 0xA7A2003A\n\t.word 0x9622000C\n\t.word 0x00000000\n\t.word 0xA7A2003C\n\t.word 0x8E220004\n\t.word 0x00000000\n\t.word 0x30420800\n\t.word 0x10400004\n\t.word 0x27A40018\n\t.word 0x27A50038\n\t.word 0x0C010135\n\t.word 0x00A03021\n\t.L80192CBC:\n\t.word 0x97A20038\n\t.word 0x97A3003A\n\t.word 0x97A4003C\n\t.word 0x8E4C0000\n\t.word 0x8E4D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8E4C0008\n\t.word 0x8E4D000C\n\t.word 0x8E4E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x27A20038\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A486012\n\t.word 0x27A2002C\n\t.word 0xE8590000\n\t.word 0xE85A0004\n\t.word 0xE85B0008\n\t.word 0x02402021\n\t.word 0x0C0100DD\n\t.word 0x27A50018\n\t.word 0x8FA2002C\n\t.word 0x8E430014\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAFA2002C\n\t.word 0x8FA20030\n\t.word 0x8E430018\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAFA20030\n\t.word 0x8FA20034\n\t.word 0x8E43001C\n\t.word 0x3C041000\n\t.word 0x00431021\n\t.word 0xAFA20034\n\t.word 0x8E220018\n\t.word 0x34841000\n\t.word 0x14440005\n\t.word 0x24021000\n\t.word 0x8623001C\n\t.word 0x00000000\n\t.word 0x10620021\n\t.word 0x00000000\n\t.L80192D80:\n\t.word 0x8E220004\n\t.word 0x00000000\n\t.word 0x30420100\n\t.word 0x10400012\n\t.word 0x27A50050\n\t.word 0x96220018\n\t.word 0x00000000\n\t.word 0xA7A20050\n\t.word 0x9622001A\n\t.word 0x27A40018\n\t.word 0xA7A20058\n\t.word 0x9622001C\n\t.word 0xA7A0005A\n\t.word 0xA7A00054\n\t.word 0xA7A0005E\n\t.word 0xA7A00052\n\t.word 0xA7A0005C\n\t.word 0xA7A00056\n\t.word 0x0C010099\n\t.word 0xA7A20060\n\t.word 0x08064B80\n\t.word 0x00000000\n\t.L80192DD8:\n\t.word 0x86220018\n\t.word 0x00000000\n\t.word 0xAFA20040\n\t.word 0x8622001A\n\t.word 0x27A40018\n\t.word 0xAFA20044\n\t.word 0x8622001C\n\t.word 0x27A50040\n\t.word 0x0C010159\n\t.word 0xAFA20048\n\t.L80192E00:\n\t.word 0x0C0101A9\n\t.word 0x27A40018\n\t.word 0x0C0101CD\n\t.word 0x27A40018\n\t.word 0x24022030\n\t.word 0xAE02001C\n\t.word 0x86220024\n\t.word 0x00000000\n\t.word 0x10400008\n\t.word 0xAE02000C\n\t.word 0x8E02001C\n\t.word 0x00000000\n\t.word 0x344200C0\n\t.word 0xAE02001C\n\t.word 0x8E220020\n\t.word 0x00000000\n\t.word 0xAE020008\n\t.L80192E44:\n\t.word 0x8E420024\n\t.word 0x00000000\n\t.word 0x10400041\n\t.word 0x24020100\n\t.word 0xA6000026\n\t.word 0xA6000024\n\t.word 0xA602002A\n\t.word 0xA6020028\n\t.word 0x86230002\n\t.word 0x8E420024\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x90430000\n\t.word 0x00000000\n\t.word 0x2C620005\n\t.word 0x10400036\n\t.word 0x3C02801A\n\t.word 0x2442B32C\n\t.word 0x00031880\n\t.word 0x00621821\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x00400008\n\t.word 0x00000000\n\t.L80192EA4:\n\t.word 0x24030080\n\t.word 0x24020100\n\t.word 0xA600002C\n\t.word 0xA603002E\n\t.word 0xA6020030\n\t.word 0xA6030032\n\t.word 0xA6000020\n\t.word 0x96420022\n\t.word 0x08064BD3\n\t.word 0x3042007F\n\t.L80192ECC:\n\t.word 0x24020080\n\t.word 0xA6020030\n\t.word 0x24020100\n\t.word 0xA600002C\n\t.word 0xA600002E\n\t.word 0xA6020032\n\t.word 0x96420022\n\t.word 0xA6000022\n\t.word 0x3042007F\n\t.word 0x08064BD7\n\t.word 0xA6020020\n\t.L80192EF8:\n\t.word 0x24020100\n\t.word 0xA6020030\n\t.word 0x24020080\n\t.word 0xA600002C\n\t.word 0xA600002E\n\t.word 0xA6020032\n\t.word 0xA6000020\n\t.word 0x96420022\n\t.word 0x08064BD3\n\t.word 0x3042007F\n\t.L80192F20:\n\t.word 0x24030080\n\t.word 0x24020100\n\t.word 0xA600002C\n\t.word 0xA603002E\n\t.word 0xA6020030\n\t.word 0xA6030032\n\t.word 0xA6000020\n\t.word 0x96420022\n\t.word 0x00000000\n\t.word 0x00021023\n\t.word 0x3042007F\n\t.L80192F4C:\n\t.word 0x08064BD7\n\t.word 0xA6020022\n\t.L80192F54:\n\t.word 0xA6000022\n\t.word 0xA6000020\n\t.L80192F5C:\n\t.word 0x02002021\n\t.word 0x24060002\n\t.word 0x3C10801B\n\t.word 0x3C028010\n\t.word 0x8E073C40\n\t.word 0x8C45A5E8\n\t.word 0x86420020\n\t.word 0x24A50044\n\t.word 0x0C06494E\n\t.word 0xAC820018\n\t.word 0x2404006C\n\t.word 0x0C02CDAE\n\t.word 0xAE023C40\n\t.L80192F90:\n\t.word 0x8FBF007C\n\t.word 0x8FB20078\n\t.word 0x8FB10074\n\t.word 0x8FB00070\n\t.word 0x27BD0080\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x4E8 + table */

__asm__(".globl func_80192FAC\nfunc_80192FAC:\n\t.word 0x27BDFFE0\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFB10014\n\t.word 0x00A08821\n\t.word 0x02202021\n\t.word 0x00002821\n\t.word 0xAFBF0018\n\t.word 0x0C0649D9\n\t.word 0x00063083\n\t.word 0x26230008\n\t.word 0xAE300000\n\t.word 0x8E020004\n\t.word 0x00002821\n\t.word 0x02028021\n\t.word 0x8E070000\n\t.word 0x00000000\n\t.word 0x18E00048\n\t.word 0x26060008\n\t.word 0x3C081000\n\t.L80192FFC:\n\t.word 0x8CC20000\n\t.word 0x00000000\n\t.word 0x02021021\n\t.word 0x8C440004\n\t.word 0x00000000\n\t.word 0x30820004\n\t.word 0x10400003\n\t.word 0x24C60004\n\t.word 0x08064C11\n\t.word 0x24630024\n\t.L80193024:\n\t.word 0x30820002\n\t.word 0x10400003\n\t.word 0x30820001\n\t.word 0x08064C11\n\t.word 0x24630018\n\t.L80193038:\n\t.word 0x10400003\n\t.word 0x30820020\n\t.word 0x2463000C\n\t.L80193044:\n\t.word 0x30820020\n\t.L80193048:\n\t.word 0x10400003\n\t.word 0x30820010\n\t.word 0x08064C1D\n\t.word 0x24630024\n\t.L80193058:\n\t.word 0x10400003\n\t.word 0x30820008\n\t.word 0x08064C1D\n\t.word 0x24630018\n\t.L80193068:\n\t.word 0x10400003\n\t.word 0x308201C0\n\t.word 0x2463000C\n\t.L80193074:\n\t.word 0x308201C0\n\t.L80193078:\n\t.word 0x10400004\n\t.word 0x30820100\n\t.word 0xAC680008\n\t.word 0xAC680004\n\t.word 0xAC680000\n\t.L8019308C:\n\t.word 0x10400003\n\t.word 0x30820080\n\t.word 0x08064C2E\n\t.word 0x24630024\n\t.L8019309C:\n\t.word 0x10400003\n\t.word 0x30820040\n\t.word 0x08064C2E\n\t.word 0x24630018\n\t.L801930AC:\n\t.word 0x10400003\n\t.word 0x30820800\n\t.word 0x2463000C\n\t.L801930B8:\n\t.word 0x30820800\n\t.L801930BC:\n\t.word 0x10400003\n\t.word 0x30820400\n\t.word 0x08064C3A\n\t.word 0x24630018\n\t.L801930CC:\n\t.word 0x10400003\n\t.word 0x30820200\n\t.word 0x08064C3A\n\t.word 0x24630010\n\t.L801930DC:\n\t.word 0x10400003\n\t.word 0x30821000\n\t.word 0x24630008\n\t.L801930E8:\n\t.word 0x30821000\n\t.L801930EC:\n\t.word 0x10400002\n\t.word 0x30822000\n\t.word 0x2463000C\n\t.L801930F8:\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0x24630010\n\t.L80193104:\n\t.word 0x24A50001\n\t.word 0x00A7102A\n\t.word 0x1440FFBB\n\t.word 0x00000000\n\t.L80193114:\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x180 */

void func_8019312C(s32 key, s32 *table, s16 *out) {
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

void func_80193194(s32 key, s32 *table, s32 *out) {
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

__asm__(".globl func_801931FC\nfunc_801931FC:\n\t.word 0x27BDFFD0\n\t.word 0xAFB20018\n\t.word 0x00809021\n\t.word 0xAFB50024\n\t.word 0x00A0A821\n\t.word 0xAFB60028\n\t.word 0x00C0B021\n\t.word 0xAFB00010\n\t.word 0x3C02801A\n\t.word 0xAFBF002C\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB10014\n\t.word 0x8ED10000\n\t.word 0x8FB40040\n\t.word 0x8C42B358\n\t.word 0x8FB30044\n\t.word 0x10400006\n\t.word 0x00E08021\n\t.word 0x32420007\n\t.word 0x10400034\n\t.word 0x02002021\n\t.word 0x08064CBF\n\t.word 0x00000000\n\t.L8019325C:\n\t.word 0x32420004\n\t.word 0x10400011\n\t.word 0x2605000C\n\t.word 0x8E02000C\n\t.word 0x8E030018\n\t.word 0x26040018\n\t.word 0x00431021\n\t.word 0xAE02000C\n\t.word 0x8CA20004\n\t.word 0x8C830004\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xACA20004\n\t.word 0x8CA20008\n\t.word 0x8C830008\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x08064CAD\n\t.word 0xACA20008\n\t.L801932A8:\n\t.word 0x32420002\n\t.word 0x10400011\n\t.word 0x32420001\n\t.L801932B4:\n\t.word 0x8E020000\n\t.word 0x8CA30000\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAE020000\n\t.word 0x8E020004\n\t.word 0x8CA30004\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAE020004\n\t.word 0x8E020008\n\t.word 0x8CA30008\n\t.word 0x02002021\n\t.word 0x00431021\n\t.word 0x08064CBF\n\t.word 0xAE020008\n\t.L801932F4:\n\t.word 0x1040001C\n\t.word 0x02002021\n\t.L801932FC:\n\t.word 0x84820002\n\t.word 0x00000000\n\t.word 0xA6620000\n\t.word 0x84820006\n\t.word 0x00000000\n\t.word 0xA6620002\n\t.word 0x8482000A\n\t.word 0x00000000\n\t.word 0xA6620004\n\t.L80193320:\n\t.word 0x32420001\n\t.word 0x10400010\n\t.word 0x02802021\n\t.word 0x8E250000\n\t.word 0x26310004\n\t.word 0x02003021\n\t.word 0x0C064C65\n\t.word 0x02A52821\n\t.word 0x86020002\n\t.word 0x26100004\n\t.word 0xA6620000\n\t.word 0x86020002\n\t.word 0x26100004\n\t.word 0xA6620002\n\t.word 0x86020002\n\t.word 0x26100004\n\t.word 0x08064CDE\n\t.word 0xA6620004\n\t.L80193368:\n\t.word 0x32420006\n\t.word 0x10400003\n\t.word 0x32420002\n\t.word 0x2610000C\n\t.L80193378:\n\t.word 0x32420002\n\t.L8019337C:\n\t.word 0x10400008\n\t.word 0x02802021\n\t.word 0x8E250000\n\t.word 0x26310004\n\t.word 0x02003021\n\t.word 0x0C064C65\n\t.word 0x02A52821\n\t.word 0x08064CEC\n\t.word 0x2610000C\n\t.L801933A0:\n\t.word 0x32420004\n\t.word 0x1040000B\n\t.word 0x00000000\n\t.word 0x2610000C\n\t.L801933B0:\n\t.word 0x32420004\n\t.word 0x10400007\n\t.word 0x02802021\n\t.word 0x8E250000\n\t.word 0x26310004\n\t.word 0x02003021\n\t.word 0x0C064C65\n\t.word 0x02A52821\n\t.word 0x2610000C\n\t.L801933D4:\n\t.word 0xAED10000\n\t.word 0x02001021\n\t.word 0x8FBF002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x20C */

__asm__(".globl func_80193408\nfunc_80193408:\n\t.word 0x27BDFF88\n\t.word 0xAFB3005C\n\t.word 0x00809821\n\t.word 0xAFBF0074\n\t.word 0xAFBE0070\n\t.word 0xAFB7006C\n\t.word 0xAFB60068\n\t.word 0xAFB50064\n\t.word 0xAFB40060\n\t.word 0xAFB20058\n\t.word 0xAFB10054\n\t.word 0xAFB00050\n\t.word 0xAFA5007C\n\t.word 0xAFA60080\n\t.word 0x8E630000\n\t.word 0x00000000\n\t.word 0x8C620004\n\t.word 0x00000000\n\t.word 0x0062B821\n\t.word 0x8EE80004\n\t.word 0x00000000\n\t.word 0xAFA8004C\n\t.word 0x8E620004\n\t.word 0x00000000\n\t.word 0x0048102A\n\t.word 0x14400003\n\t.word 0x26F60008\n\t.word 0x08064E7D\n\t.word 0x00001021\n\t.L8019347C:\n\t.word 0x26700008\n\t.word 0x8EFE0000\n\t.word 0x00000000\n\t.word 0x1BC0014D\n\t.word 0x0000A021\n\t.word 0x27B50048\n\t.word 0x27A40018\n\t.L80193498:\n\t.word 0x00002821\n\t.word 0x0C0649D9\n\t.word 0x2406000B\n\t.word 0x8EC30000\n\t.word 0x26D60004\n\t.word 0x02A03021\n\t.word 0x02003821\n\t.word 0x24021000\n\t.word 0xA7B40018\n\t.word 0xA7A20034\n\t.word 0xA7A20032\n\t.word 0xA7A20030\n\t.word 0x02E39021\n\t.word 0xAFB20048\n\t.word 0x8E420000\n\t.word 0x02402821\n\t.word 0xAFA2001C\n\t.word 0x93A3001C\n\t.word 0x26420004\n\t.word 0xAFA20048\n\t.word 0xA7A3001A\n\t.word 0x8E510004\n\t.word 0x26420008\n\t.word 0xAFA20048\n\t.word 0x8E630004\n\t.word 0x27A20020\n\t.word 0xAFA20014\n\t.word 0x02202021\n\t.word 0x0C064C7F\n\t.word 0xAFA30010\n\t.word 0x001120C2\n\t.word 0x02402821\n\t.word 0x02A03021\n\t.word 0x00403821\n\t.word 0x8E630004\n\t.word 0x27A20028\n\t.word 0xAFA20014\n\t.word 0x0C064C7F\n\t.word 0xAFA30010\n\t.word 0x00112182\n\t.word 0x02402821\n\t.word 0x02A03021\n\t.word 0x00403821\n\t.word 0x8E630004\n\t.word 0x27A20030\n\t.word 0xAFA20014\n\t.word 0x0C064C7F\n\t.word 0xAFA30010\n\t.word 0x3C03801A\n\t.word 0x8C63B358\n\t.word 0x00000000\n\t.word 0x10600006\n\t.word 0x00408021\n\t.word 0x32220E00\n\t.word 0x10400050\n\t.word 0x02002021\n\t.word 0x08064DA1\n\t.word 0x00000000\n\t.L80193580:\n\t.word 0x32220800\n\t.word 0x10400011\n\t.word 0x26050008\n\t.word 0x96020008\n\t.word 0x96030010\n\t.word 0x26040010\n\t.word 0x00431021\n\t.word 0xA6020008\n\t.word 0x94A20002\n\t.word 0x94830002\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA4A20002\n\t.word 0x94A20004\n\t.word 0x94830004\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x08064D76\n\t.word 0xA4A20004\n\t.L801935CC:\n\t.word 0x32220400\n\t.word 0x1040002A\n\t.word 0x32220200\n\t.L801935D8:\n\t.word 0x96030000\n\t.word 0x84A20000\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0x04610003\n\t.word 0x02002021\n\t.word 0x08064D83\n\t.word 0x00001821\n\t.L801935F8:\n\t.word 0x3402FFFF\n\t.word 0x0043102A\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0x3403FFFF\n\t.L8019360C:\n\t.word 0xA4830000\n\t.word 0x94830002\n\t.word 0x84A20002\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0x04610003\n\t.word 0x3402FFFF\n\t.word 0x08064D90\n\t.word 0x00001821\n\t.L80193630:\n\t.word 0x0043102A\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0x3403FFFF\n\t.L80193640:\n\t.word 0xA4830002\n\t.word 0x94830004\n\t.word 0x84A20004\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0x04610003\n\t.word 0x3402FFFF\n\t.word 0x08064D9D\n\t.word 0x00001821\n\t.L80193664:\n\t.word 0x0043102A\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0x3403FFFF\n\t.L80193674:\n\t.word 0x08064DA1\n\t.word 0xA4830004\n\t.L8019367C:\n\t.word 0x10400025\n\t.word 0x02002021\n\t.L80193684:\n\t.word 0x94820000\n\t.word 0x00000000\n\t.word 0x00021202\n\t.word 0xA3A20038\n\t.word 0x94820002\n\t.word 0x00000000\n\t.word 0x00021202\n\t.word 0xA3A20039\n\t.word 0x94820004\n\t.word 0xA3A0003B\n\t.word 0x00021202\n\t.word 0xA3A2003A\n\t.L801936B4:\n\t.word 0x32220200\n\t.word 0x10400016\n\t.word 0x02003021\n\t.word 0x8FA20048\n\t.word 0x8E640004\n\t.word 0x8C450000\n\t.word 0x24420004\n\t.word 0xAFA20048\n\t.word 0x0C064C4B\n\t.word 0x02452821\n\t.word 0x96020000\n\t.word 0x26100002\n\t.word 0x00021202\n\t.word 0xA3A20038\n\t.word 0x96020000\n\t.word 0x26100002\n\t.word 0x00021202\n\t.word 0xA3A20039\n\t.word 0x96020000\n\t.word 0x26100004\n\t.word 0xA3A0003B\n\t.word 0x00021202\n\t.word 0x08064DC9\n\t.word 0xA3A2003A\n\t.L80193714:\n\t.word 0x32220C00\n\t.word 0x10400003\n\t.word 0x32220400\n\t.word 0x26100008\n\t.L80193724:\n\t.word 0x32220400\n\t.L80193728:\n\t.word 0x1040000B\n\t.word 0x02003021\n\t.word 0x26100008\n\t.word 0x8FA20048\n\t.word 0x8E640004\n\t.word 0x8C450000\n\t.word 0x24420004\n\t.word 0xAFA20048\n\t.word 0x0C064C4B\n\t.word 0x02452821\n\t.word 0x08064DDA\n\t.word 0x32220800\n\t.L80193758:\n\t.word 0x32220800\n\t.word 0x1040000C\n\t.word 0x00000000\n\t.word 0x26100008\n\t.L80193768:\n\t.word 0x10400009\n\t.word 0x02003021\n\t.word 0x26100008\n\t.word 0x8FA20048\n\t.word 0x8E640004\n\t.word 0x8C450000\n\t.word 0x24420004\n\t.word 0xAFA20048\n\t.word 0x0C064C4B\n\t.word 0x02452821\n\t.L80193790:\n\t.word 0x32221000\n\t.word 0x10400037\n\t.word 0x3C02801A\n\t.word 0x8C42B358\n\t.word 0x00000000\n\t.word 0x14400010\n\t.word 0x00000000\n\t.word 0x8E020004\n\t.word 0x8E030008\n\t.word 0x8E040000\n\t.word 0x00431021\n\t.word 0x00822021\n\t.word 0xAE020004\n\t.word 0x04810003\n\t.word 0xAE040000\n\t.word 0x08064DFA\n\t.word 0xAE000000\n\t.L801937D4:\n\t.word 0x3C031000\n\t.word 0x0064102A\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0xAE030000\n\t.L801937E8:\n\t.word 0x8FA20048\n\t.word 0x00000000\n\t.word 0x8C430000\n\t.word 0x24420004\n\t.word 0xAFA20048\n\t.word 0x8E650004\n\t.word 0x08064E04\n\t.word 0x02431821\n\t.L80193808:\n\t.word 0x10880017\n\t.word 0x24630010\n\t.L80193810:\n\t.word 0x8C640000\n\t.word 0x00000000\n\t.word 0x0085102A\n\t.word 0x1440FFFA\n\t.word 0x2408FFFF\n\t.word 0x8E620004\n\t.word 0x00000000\n\t.word 0x1482000E\n\t.word 0x24630004\n\t.word 0x8C620000\n\t.word 0x24630004\n\t.word 0xAE020000\n\t.word 0x00021403\n\t.word 0xA7A2003C\n\t.word 0x8C620000\n\t.word 0x26100004\n\t.word 0xAE020000\n\t.word 0x8C620004\n\t.word 0x26100004\n\t.word 0xAE020000\n\t.word 0x08064E1D\n\t.word 0x26100004\n\t.L80193868:\n\t.word 0x86020002\n\t.word 0x2610000C\n\t.word 0xA7A2003C\n\t.L80193874:\n\t.word 0x32222000\n\t.word 0x10400047\n\t.word 0x3C02801A\n\t.word 0x8C42B358\n\t.word 0x00000000\n\t.word 0x14400010\n\t.word 0x00000000\n\t.word 0x8E020008\n\t.word 0x8E03000C\n\t.word 0x8E040004\n\t.word 0x00431021\n\t.word 0x00822021\n\t.word 0xAE020008\n\t.word 0x04810003\n\t.word 0xAE040004\n\t.word 0x08064E33\n\t.word 0xAE000004\n\t.L801938B8:\n\t.word 0x3C031000\n\t.word 0x0064102A\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0xAE030004\n\t.L801938CC:\n\t.word 0x8FA20048\n\t.word 0x00000000\n\t.word 0x8C430000\n\t.word 0x24420004\n\t.word 0xAFA20048\n\t.word 0x8E640004\n\t.word 0x08064E3D\n\t.word 0x02432821\n\t.L801938EC:\n\t.word 0x10680021\n\t.word 0x24A50014\n\t.L801938F4:\n\t.word 0x8CA30000\n\t.word 0x00000000\n\t.word 0x0064102A\n\t.word 0x1440FFFA\n\t.word 0x2408FFFF\n\t.word 0x8E620004\n\t.word 0x00000000\n\t.word 0x14620018\n\t.word 0x24A50004\n\t.word 0x94A20000\n\t.word 0x24A50002\n\t.word 0xA6020000\n\t.word 0x26100002\n\t.word 0xA7A20040\n\t.word 0x94A20000\n\t.word 0x24A50002\n\t.word 0xA6020000\n\t.word 0x26100002\n\t.word 0xA7A20042\n\t.word 0x8CA20000\n\t.word 0x24A50004\n\t.word 0xAE020000\n\t.word 0x00021403\n\t.word 0xA7A2003E\n\t.word 0x8CA20000\n\t.word 0x26100004\n\t.word 0xAE020000\n\t.word 0x8CA20004\n\t.word 0x26100004\n\t.word 0xAE020000\n\t.word 0x08064E66\n\t.word 0x26100004\n\t.L80193974:\n\t.word 0x96020000\n\t.word 0x26100002\n\t.word 0xA7A20040\n\t.word 0x96020000\n\t.word 0x26100002\n\t.word 0xA7A20042\n\t.word 0x86020002\n\t.word 0x2610000C\n\t.word 0xA7A2003E\n\t.L80193998:\n\t.word 0x02602021\n\t.word 0x8FA60080\n\t.word 0x8FA8007C\n\t.word 0x00000000\n\t.word 0x0100F809\n\t.word 0x27A50018\n\t.word 0x26940001\n\t.word 0x029E102A\n\t.word 0x1440FEB7\n\t.word 0x27A40018\n\t.L801939C0:\n\t.word 0x3C02801A\n\t.word 0x8C42B358\n\t.word 0x00000000\n\t.word 0x14400005\n\t.word 0x00000000\n\t.word 0x8E620004\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xAE620004\n\t.L801939E4:\n\t.word 0x8E620004\n\t.word 0x8FA8004C\n\t.word 0x00000000\n\t.word 0x01021023\n\t.L801939F4:\n\t.word 0x8FBF0074\n\t.word 0x8FBE0070\n\t.word 0x8FB7006C\n\t.word 0x8FB60068\n\t.word 0x8FB50064\n\t.word 0x8FB40060\n\t.word 0x8FB3005C\n\t.word 0x8FB20058\n\t.word 0x8FB10054\n\t.word 0x8FB00050\n\t.word 0x27BD0078\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x620 */

s32 func_800C5338(s32);                                 /* extern */

void func_80193A28(void) {
    func_800C5338(1);
}

s32 func_800C5338(s32);                                 /* extern */

void func_80193A48(void) {
    func_800C5338(0);
}

void func_80193A68(u8 *arg0) {
    extern u8 *D_801B3C64;
    extern s32 D_8019B358;
    D_801B3C64 = arg0;
    arg0[0] = 0;
    D_801B3C64[1] = 0;
    {
        u8 *p = D_801B3C64;
        p[4] = 0;
        p[3] = 0;
    }
    D_801B3C64[2] = 1;
    D_8019B358 = 0;
}

extern u8 *D_801B3C64;
extern void func_800C49A8(s32, u8 *);

void func_80193AA8(void) {
    u8 *p;
    s16 a;

    p = D_801B3C64 + ((D_801B3C64[4] << 3) + 8);
    a = *(s16 *)(p + 0);
    if (a < 3) {
        func_800BB084((u8 *)*(s32 *)(p + 4));
        D_801B3C64[1] = *p;
    } else if (a < 5) {
        D_801B3C64[2] = 0;
        func_800C49A8(*(s32 *)(p + 4), D_801B3C64 + 2);
        D_801B3C64[1] = *p - 3;
    } else {
        D_801B3C64[1] = 0;
    }
    D_801B3C64[4] = D_801B3C64[4] + 1;
    D_801B3C64[0] = 0;
}


    p = D_801B3C64 + ((D_801B3C64[4] << 3) + 8);
    a = *(s16 *)(p + 0);
    if (a < 3) {
        func_800BB084((u8 *)*(s32 *)(p + 4));
        D_801B3C64[1] = *p;
    } else if (a < 5) {
        D_801B3C64[2] = 0;
        func_800C49A8(*(s32 *)(p + 4), D_801B3C64 + 2);
        D_801B3C64[1] = *p - 3;
    } else {
        D_801B3C64[1] = 0;
    }
    D_801B3C64[4] = D_801B3C64[4] + 1;
    D_801B3C64[0] = 0;
}


    p = D_801B3C64 + ((D_801B3C64[4] << 3) + 8);
    a = *(s16 *)(p + 0);
    if (a < 3) {
        func_800BB084((u8 *)*(s32 *)(p + 4));
        D_801B3C64[1] = *p;
    } else if (a < 5) {
        D_801B3C64[2] = 0;
        func_800C49A8(*(s32 *)(p + 4), D_801B3C64 + 2);
        D_801B3C64[1] = *p - 3;
    } else {
        D_801B3C64[1] = 0;
    }
    D_801B3C64[4] = D_801B3C64[4] + 1;
    D_801B3C64[0] = 0;
}


    p = D_801B3C64 + ((D_801B3C64[4] << 3) + 8);
    a = *(s16 *)(p + 0);
    if (a < 3) {
        func_800BB084((u8 *)*(s32 *)(p + 4));
        D_801B3C64[1] = *p;
    } else if (a < 5) {
        D_801B3C64[2] = 0;
        func_800C49A8(*(s32 *)(p + 4), D_801B3C64 + 2);
        D_801B3C64[1] = *p - 3;
    } else {
        D_801B3C64[1] = 0;
    }
    D_801B3C64[4] = D_801B3C64[4] + 1;
    D_801B3C64[0] = 0;
}


    p = D_801B3C64 + ((D_801B3C64[4] << 3) + 8);
    a = *(s16 *)(p + 0);
    if (a < 3) {
        func_800BB084((u8 *)*(s32 *)(p + 4));
        D_801B3C64[1] = *p;
    } else if (a < 5) {
        D_801B3C64[2] = 0;
        func_800C49A8(*(s32 *)(p + 4), D_801B3C64 + 2);
        D_801B3C64[1] = *p - 3;
    } else {
        D_801B3C64[1] = 0;
    }
    D_801B3C64[4] = D_801B3C64[4] + 1;
    D_801B3C64[0] = 0;
}


    p = D_801B3C64 + ((D_801B3C64[4] << 3) + 8);
    a = *(s16 *)(p + 0);
    if (a < 3) {
        func_800BB084((u8 *)*(s32 *)(p + 4));
        D_801B3C64[1] = *p;
    } else if (a < 5) {
        D_801B3C64[2] = 0;
        func_800C49A8(*(s32 *)(p + 4), D_801B3C64 + 2);
        D_801B3C64[1] = *p - 3;
    } else {
        D_801B3C64[1] = 0;
    }
    D_801B3C64[4] = D_801B3C64[4] + 1;
    D_801B3C64[0] = 0;
}


    p = D_801B3C64 + ((D_801B3C64[4] << 3) + 8);
    a = *(s16 *)(p + 0);
    if (a < 3) {
        func_800BB084((u8 *)*(s32 *)(p + 4));
        D_801B3C64[1] = *p;
    } else if (a < 5) {
        D_801B3C64[2] = 0;
        func_800C49A8(*(s32 *)(p + 4), D_801B3C64 + 2);
        D_801B3C64[1] = *p - 3;
    } else {
        D_801B3C64[1] = 0;
    }
    D_801B3C64[4] = D_801B3C64[4] + 1;
    D_801B3C64[0] = 0;
}


    p = D_801B3C64 + ((D_801B3C64[4] << 3) + 8);
    a = *(s16 *)(p + 0);
    if (a < 3) {
        func_800BB084((u8 *)*(s32 *)(p + 4));
        D_801B3C64[1] = *p;
    } else if (a < 5) {
        D_801B3C64[2] = 0;
        func_800C49A8(*(s32 *)(p + 4), D_801B3C64 + 2);
        D_801B3C64[1] = *p - 3;
    } else {
        D_801B3C64[1] = 0;
    }
    D_801B3C64[4] = D_801B3C64[4] + 1;
    D_801B3C64[0] = 0;
}


    p = D_801B3C64 + ((D_801B3C64[4] << 3) + 8);
    a = *(s16 *)(p + 0);
    if (a < 3) {
        func_800BB084((u8 *)*(s32 *)(p + 4));
        D_801B3C64[1] = *p;
    } else if (a < 5) {
        D_801B3C64[2] = 0;
        func_800C49A8(*(s32 *)(p + 4), D_801B3C64 + 2);
        D_801B3C64[1] = *p - 3;
    } else {
        D_801B3C64[1] = 0;
    }
    D_801B3C64[4] = D_801B3C64[4] + 1;
    D_801B3C64[0] = 0;
}


    p = D_801B3C64 + ((D_801B3C64[4] << 3) + 8);
    a = *(s16 *)(p + 0);
    if (a < 3) {
        func_800BB084((u8 *)*(s32 *)(p + 4));
        D_801B3C64[1] = *p;
    } else if (a < 5) {
        D_801B3C64[2] = 0;
        func_800C49A8(*(s32 *)(p + 4), D_801B3C64 + 2);
        D_801B3C64[1] = *p - 3;
    } else {
        D_801B3C64[1] = 0;
    }
    D_801B3C64[4] = D_801B3C64[4] + 1;
    D_801B3C64[0] = 0;
}

extern u8 * D_801B3C64;
void func_80193B78(s16 arg0, s32 arg1, s16 arg2) {
    u8 *p = D_801B3C64;
    u8 idx = p[3];
    u8 *e;
    p[3] = idx + 1;
    e = p + ((idx << 3) + 8);
    *(u16 *)(e + 0) = arg2;
    *(u16 *)(e + 2) = arg0;
    *(u32 *)(e + 4) = arg1;
}

typedef struct { u8 unk0; u8 unk1; u8 pad[1]; u8 unk3; u8 unk4; u8 pad2[3]; } T38;
typedef struct { u8 pad[2]; s16 unk2; s32 unk4; } TElem;
extern void func_8009B5C4(s16, s32, s32, void *);
extern void func_80193AA8(void);

void func_80193BB0(void) {
    u8 i0;
    u8 i1;
    TElem *e;

    if (D_801B3C64[0] == 0) {
        if (D_801B3C64[4] < D_801B3C64[3]) {
            i1 = D_801B3C64[1];
            e = (TElem *)((D_801B3C64 + 8) + D_801B3C64[4] * 8);
            if (i1 != 0) {
                D_801B3C64[1] = i1 - 1;
                return;
            }
            func_8009B5C4(e->unk2, e->unk4, 0, &func_80193AA8);
            D_801B3C64[0] = 1U;
            return;
        }
        i0 = D_801B3C64[1];
        if (i0 != 0) {
            D_801B3C64[1] = i0 - 1;
        }
    }
}



typedef struct {
    u8 unk0;
    u8 unk1;
    u8 unk2;
    u8 unk3;
    u8 unk4;
} func_80193C5C_State;

s32 func_80193A28__c5c(void) __asm__("func_80193A28");
s32 func_80193A48__c5c(void *) __asm__("func_80193A48");
s32 func_80193BB0__c5c(void *) __asm__("func_80193BB0");
extern s32 D_8019B358__c5c __asm__("D_8019B358");
extern u8 *D_801B3C64__c5c __asm__("D_801B3C64");

s32 func_80193C5C(void) {
    func_80193C5C_State *state = (func_80193C5C_State *)D_801B3C64__c5c;
    func_80193C5C_State *p;

    if ((state->unk3 != state->unk4) || (state->unk0 != 0) || (state->unk2 == 0) || (state->unk1 != 0)) {
        func_80193BB0__c5c(state);
        func_80193A28__c5c();
        D_8019B358__c5c = 1;
        return 1;
    }
    func_80193A48__c5c(state);
    D_8019B358__c5c = 0;
    p = (func_80193C5C_State *)D_801B3C64__c5c;
    p->unk4 = 0;
    p->unk3 = 0;
    ((func_80193C5C_State *)D_801B3C64__c5c)->unk2 = 1;
    return 0;
}

__asm__(".globl func_80193D14\nfunc_80193D14:\n\t.word 0x3C02801B\n\t.word 0x8C433C64\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0014\n\t.word 0xAFB00010\n\t.word 0x90620004\n\t.word 0x00000000\n\t.word 0x0082102A\n\t.word 0x10400009\n\t.word 0x00008021\n\t.word 0x90620002\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x3C02801B\n\t.word 0x90620001\n\t.word 0x00000000\n\t.word 0x10400009\n\t.word 0x00000000\n\t.L80193D5C:\n\t.word 0x3C02801B\n\t.L80193D60:\n\t.word 0x8C423C64\n\t.word 0x00000000\n\t.word 0x90430004\n\t.word 0x24820001\n\t.word 0x0043102A\n\t.word 0x10400002\n\t.word 0x00000000\n\t.L80193D7C:\n\t.word 0x24100001\n\t.L80193D80:\n\t.word 0x16000005\n\t.word 0x00000000\n\t.word 0x0C064EEC\n\t.word 0x00000000\n\t.word 0x08064F6A\n\t.word 0x00000000\n\t.L80193D98:\n\t.word 0x0C064E92\n\t.word 0x00000000\n\t.word 0x08064F6D\n\t.word 0x3C03801A\n\t.L80193DA8:\n\t.word 0x0C064E8A\n\t.word 0x00000000\n\t.word 0x3C03801A\n\t.L80193DB4:\n\t.word 0x2E020001\n\t.word 0xAC62B358\n\t.word 0x02001021\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xC0 */

__asm__(".globl func_80193DD4\nfunc_80193DD4:\n\t.word 0x3C02801B\n\t.word 0x8C433C64\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0014\n\t.word 0xAFB00010\n\t.word 0x90620004\n\t.word 0x00000000\n\t.word 0x0082102A\n\t.word 0x10400009\n\t.word 0x00008021\n\t.word 0x90620002\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x3C02801B\n\t.word 0x90620001\n\t.word 0x00000000\n\t.word 0x10400009\n\t.word 0x00000000\n\t.L80193E1C:\n\t.word 0x3C02801B\n\t.L80193E20:\n\t.word 0x8C423C64\n\t.word 0x00000000\n\t.word 0x90430004\n\t.word 0x24820001\n\t.word 0x0043102A\n\t.word 0x10400002\n\t.word 0x00000000\n\t.L80193E3C:\n\t.word 0x24100001\n\t.L80193E40:\n\t.word 0x16000004\n\t.word 0x02001021\n\t.word 0x0C064EEC\n\t.word 0x00000000\n\t.word 0x02001021\n\t.L80193E54:\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x94 */

__asm__(".globl func_80193E68\nfunc_80193E68:\n\t.word 0x27BDFFC0\n\t.word 0xAFB1001C\n\t.word 0x00808821\n\t.word 0xAFB20020\n\t.word 0x00A09021\n\t.word 0xAFB00018\n\t.word 0x00C08021\n\t.word 0xAFB40028\n\t.word 0x00E0A021\n\t.word 0x2404005C\n\t.word 0xAFBF0038\n\t.word 0xAFB70034\n\t.word 0xAFB60030\n\t.word 0xAFB5002C\n\t.word 0x0C02CDA6\n\t.word 0xAFB30024\n\t.word 0x02202021\n\t.word 0x24060010\n\t.word 0x3C178010\n\t.word 0x3C168010\n\t.word 0x0040A821\n\t.word 0x26330060\n\t.word 0x8EE5A5E8\n\t.word 0x8EC7A5F0\n\t.word 0x0C02F018\n\t.word 0x24A54040\n\t.word 0x02402021\n\t.word 0x02A02821\n\t.word 0x0C01049D\n\t.word 0xAEC2A5F0\n\t.word 0x86020000\n\t.word 0x26240040\n\t.word 0xAEA20014\n\t.word 0x86020002\n\t.word 0x02A02821\n\t.word 0xAEA20018\n\t.word 0x86020004\n\t.word 0x02A03021\n\t.word 0x0C00FF09\n\t.word 0xAEA2001C\n\t.word 0x02A02021\n\t.word 0x0C010159\n\t.word 0x02802821\n\t.word 0x3C04800F\n\t.word 0x248402C8\n\t.word 0x02A02821\n\t.word 0x0C00FF09\n\t.word 0x02A03021\n\t.word 0x02A02021\n\t.word 0x02002821\n\t.word 0x0C010121\n\t.word 0x26A60020\n\t.word 0x02602021\n\t.word 0x02A02821\n\t.word 0x8EA20014\n\t.word 0x8EA30020\n\t.word 0x8EA60024\n\t.word 0x8EA70028\n\t.word 0x00431023\n\t.word 0xAEA20014\n\t.word 0x8EA20018\n\t.word 0x8EA3001C\n\t.word 0x00461023\n\t.word 0x00671823\n\t.word 0xAEA20018\n\t.word 0x0C02F46D\n\t.word 0xAEA3001C\n\t.word 0x24020140\n\t.word 0xA6A20048\n\t.word 0x3C02800F\n\t.word 0x8C43085C\n\t.word 0x240200D8\n\t.word 0x26B20030\n\t.word 0xA6A00044\n\t.word 0xA6A00046\n\t.word 0xA6A2004A\n\t.word 0xAEA30034\n\t.word 0x8E220028\n\t.word 0x02402821\n\t.word 0xAEA00058\n\t.word 0xAEA2004C\n\t.word 0x3C028010\n\t.word 0x8E23007C\n\t.word 0x8C42A4FC\n\t.word 0x8EC4A5F0\n\t.word 0x8EE6A5E8\n\t.word 0x24070004\n\t.word 0xAEA30050\n\t.word 0xAEA20040\n\t.word 0xAFA40010\n\t.word 0x8E640004\n\t.word 0x0C02EC6D\n\t.word 0x24C60044\n\t.word 0x02602021\n\t.word 0x0C02F108\n\t.word 0xAEC2A5F0\n\t.word 0x8E300078\n\t.word 0x00000000\n\t.word 0x12000010\n\t.word 0x02002021\n\t.word 0x02A02821\n\t.word 0x2402FFFF\n\t.word 0x0C02F46D\n\t.word 0xACA20050\n\t.word 0x02402821\n\t.word 0x8EC2A5F0\n\t.word 0x8EE6A5E8\n\t.word 0x24070004\n\t.word 0xAFA20010\n\t.word 0x8E040004\n\t.word 0x0C02EC6D\n\t.word 0x24C60044\n\t.word 0x02002021\n\t.word 0x0C02F108\n\t.word 0xAEC2A5F0\n\t.L80194034:\n\t.word 0x0C02CDAE\n\t.word 0x2404005C\n\t.word 0x8FBF0038\n\t.word 0x8FB70034\n\t.word 0x8FB60030\n\t.word 0x8FB5002C\n\t.word 0x8FB40028\n\t.word 0x8FB30024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0040\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x204 */

__asm__(".globl func_8019406C\nfunc_8019406C:\n\t.word 0x3C070080\n\t.word 0x34E78080\n\t.word 0x3C033280\n\t.word 0x34638080\n\t.word 0x24020002\n\t.word 0xA4820000\n\t.word 0x3C02801B\n\t.word 0xA0800061\n\t.word 0xA0800060\n\t.word 0xA080006D\n\t.word 0xAC870028\n\t.word 0xAC83002C\n\t.word 0x8C433BC8\n\t.word 0x2402FFFF\n\t.word 0xAC82007C\n\t.word 0xAC80008C\n\t.word 0xAC800078\n\t.word 0xAC850068\n\t.word 0xAC850064\n\t.word 0xA0600007\n\t.word 0x8CC20004\n\t.word 0x00000000\n\t.word 0x00C21021\n\t.word 0xACA20000\n\t.word 0x8CC20008\n\t.word 0x00000000\n\t.word 0x00C21021\n\t.word 0xACA20004\n\t.word 0x8CC2000C\n\t.word 0x00000000\n\t.word 0x00C21021\n\t.word 0xACA20008\n\t.word 0x8CC20010\n\t.word 0x00000000\n\t.word 0x00C23021\n\t.word 0x03E00008\n\t.word 0xACA6000C"); /* 0x94 */




void func_80194100(s32 arg0, s16 arg1) {
    func_800BCF6C(arg0 + 0x60, arg0 + 0x6C, arg1);
}

void func_80194130(s32 arg0) {
    s32 s1 = arg0 + 0x60;
    s32 s2 = arg0 + 0x6C;

    if (func_800BCA3C(s1, s2) == 1) {
        func_800BCF6C(s1, s2, *(u8 *)(arg0 + 0x6C));
    }
}

__asm__(".globl func_80194190\nfunc_80194190:\n\t.word 0x27BDFFC8\n\t.word 0xAFB20020\n\t.word 0x00809021\n\t.word 0xAFB00018\n\t.word 0x00A08021\n\t.word 0xAFB5002C\n\t.word 0x00C0A821\n\t.word 0xAFB30024\n\t.word 0x00E09821\n\t.word 0x2404005C\n\t.word 0xAFBF0030\n\t.word 0xAFB40028\n\t.word 0x0C02CDA6\n\t.word 0xAFB1001C\n\t.word 0x26540060\n\t.word 0x8E830004\n\t.word 0x00000000\n\t.word 0x8C650000\n\t.word 0x00000000\n\t.word 0x24A60010\n\t.word 0x8CC30024\n\t.word 0x8CC4002C\n\t.word 0x00408821\n\t.word 0xAE20004C\n\t.word 0x2468FE0C\n\t.word 0x246301F4\n\t.word 0x2489FE0C\n\t.word 0x248A01F4\n\t.word 0x48904000\n\t.word 0x90A50000\n\t.word 0x2402FFFF\n\t.word 0x24A5FFFF\n\t.word 0x10A20048\n\t.word 0x262B004C\n\t.word 0x26270054\n\t.word 0x00407821\n\t.L80194220:\n\t.word 0x24C20010\n\t.word 0x8C4C0000\n\t.word 0x8C4D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8C4C0008\n\t.word 0x8C4D000C\n\t.word 0x8C4E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x8C4C0014\n\t.word 0x8C4D0018\n\t.word 0x48CC2800\n\t.word 0x8C4E001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x94C20002\n\t.word 0x00000000\n\t.word 0xA6220050\n\t.word 0xC9600000\n\t.word 0xC9610004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA4EC0000\n\t.word 0xA4ED0002\n\t.word 0xA4EE0004\n\t.word 0x94EC0000\n\t.word 0x94ED0002\n\t.word 0x94EE0004\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B98003D\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA4EC0000\n\t.word 0xA4ED0002\n\t.word 0xA4EE0004\n\t.word 0x86240054\n\t.word 0x00000000\n\t.word 0x0088102A\n\t.word 0x10400003\n\t.word 0x0064102A\n\t.word 0x080650C0\n\t.word 0x00804021\n\t.L801942F4:\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0x00801821\n\t.L80194300:\n\t.word 0x86240058\n\t.word 0x00000000\n\t.word 0x0089102A\n\t.word 0x10400003\n\t.word 0x0144102A\n\t.word 0x080650CA\n\t.word 0x00804821\n\t.L8019431C:\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0x00805021\n\t.L80194328:\n\t.word 0x24A5FFFF\n\t.word 0x14AFFFBC\n\t.word 0x24C60030\n\t.L80194334:\n\t.word 0x02402021\n\t.word 0x24060010\n\t.word 0x3C108010\n\t.word 0x8E05A5E8\n\t.word 0x02603821\n\t.word 0xA6480034\n\t.word 0xA643003A\n\t.word 0xA640003C\n\t.word 0xA6400036\n\t.word 0xA6490038\n\t.word 0xA64A003E\n\t.word 0x0C02F018\n\t.word 0x24A54040\n\t.word 0x00409821\n\t.word 0x3C04800F\n\t.word 0x248402C8\n\t.word 0x26450040\n\t.word 0x0C00FF09\n\t.word 0x02203021\n\t.word 0x02802021\n\t.word 0x0C02F46D\n\t.word 0x02202821\n\t.word 0x24020140\n\t.word 0xA6220038\n\t.word 0x240200D8\n\t.word 0xAE350024\n\t.word 0xA6200034\n\t.word 0xA6200036\n\t.word 0xA622003A\n\t.word 0x8E420028\n\t.word 0x26250020\n\t.word 0xAE200048\n\t.word 0xA6200044\n\t.word 0xAE22003C\n\t.word 0x8E43007C\n\t.word 0x8FA20048\n\t.word 0x8E06A5E8\n\t.word 0x24070004\n\t.word 0xAE220030\n\t.word 0xAE230040\n\t.word 0xAFB30010\n\t.word 0x8E840004\n\t.word 0x0C02EC6D\n\t.word 0x24C60044\n\t.word 0x00409821\n\t.word 0x0C02F108\n\t.word 0x02802021\n\t.word 0x0C02CDAE\n\t.word 0x2404005C\n\t.word 0x02601021\n\t.word 0x8FBF0030\n\t.word 0x8FB5002C\n\t.word 0x8FB40028\n\t.word 0x8FB30024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0038\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x294 */

extern MATRIX D_800F02C8;

void func_80194424(MATRIX *arg) {
    MATRIX *src = &D_800F02C8;
    ((s32 *)arg)[0] = ((s32 *)src)[0];
    ((s32 *)arg)[1] = ((s32 *)src)[1];
    ((s32 *)arg)[2] = ((s32 *)src)[2];
    ((s32 *)arg)[3] = ((s32 *)src)[3];
    ((s16 *)arg)[8] = ((s16 *)src)[8];
    ApplyMatrixLV(src, (VECTOR *)&arg->t, (VECTOR *)&arg->t);
    arg->t[0] += src->t[0];
    arg->t[1] += src->t[1];
    arg->t[2] += src->t[2];
}

void func_801944D0(s32 arg0, s32 arg1) {
    s32 lo;
    s32 dx;
    s32 dz;
    s32 sin;
    s32 cos;

    lo = (D_800E3D70.unk2 - D_800E3D78.unk2) * arg1;
    dx = ((D_800E3D70.unk0 - D_800E3D78.unk0) * arg1) >> 0xC;
    dz = ((D_800E3D70.unk4 - D_800E3D78.unk4) * arg1) >> 0xC;
    D_800E3D70.unk2 = (u16)D_800E3D78.unk2 + (lo >> 0xC);
    sin = rsin(arg0);
    cos = rcos(arg0);
    D_800E3D70.unk0 = (u16)D_800E3D78.unk0 + (((dx * cos) - (dz * sin)) >> 0xC);
    D_800E3D70.unk4 = (u16)D_800E3D78.unk4 + (((dx * sin) + (dz * cos)) >> 0xC);
}

typedef struct {
    u8 pad0[0x40];
    MATRIX unk40;
    u8 pad60[4];
    u8 **unk64;
} Arg0;

typedef struct {
    u8 pad0[6];
    s16 unk6;
} Input1;

void func_80194604(Arg0 *arg0, Input1 *arg1, SVECTOR *arg2) {
    MATRIX sp10;

    CompMatrix(&arg0->unk40, (MATRIX *)((u8 *)*arg0->unk64 + arg1->unk6 * 0x30 + 0x20), &sp10);
    gte_SetRotMatrix(&sp10);
    gte_SetTransMatrix(&sp10);
    gte_ldv0(arg1);
    gte_rt();
    gte_stsv(arg2);
}

__asm__(".globl func_801946D0\nfunc_801946D0:\n\t.word 0x3C0396F9\n\t.word 0x34636F97\n\t.word 0x3C02800F\n\t.word 0x2442F2D0\n\t.word 0x00822023\n\t.word 0x00830018\n\t.word 0x3C03801B\n\t.word 0x8C623BC4\n\t.word 0x27BDFFD8\n\t.word 0xAFBF0020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x8C420004\n\t.word 0x00008021\n\t.word 0x90420010\n\t.word 0x00002812\n\t.word 0x10400019\n\t.word 0x00059883\n\t.word 0x00609021\n\t.word 0x02008821\n\t.L80194728:\n\t.word 0x8E423BC4\n\t.word 0x00000000\n\t.word 0x8C420004\n\t.word 0x00000000\n\t.word 0x8C420008\n\t.word 0x00000000\n\t.word 0x02222021\n\t.word 0x90820000\n\t.word 0x00000000\n\t.word 0x14530003\n\t.word 0x00000000\n\t.word 0x0C02FF87\n\t.word 0x00000000\n\t.L8019475C:\n\t.word 0x8E423BC4\n\t.word 0x00000000\n\t.word 0x8C420004\n\t.word 0x00000000\n\t.word 0x90420010\n\t.word 0x26100001\n\t.word 0x0202102A\n\t.word 0x1440FFEB\n\t.word 0x26310018\n\t.L80194780:\n\t.word 0x8FBF0020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xD0 */

typedef struct {
    MATRIX m;
    s16 unk20;
    s32 unk24;
    u8 *unk28;
} func_801947A0_work;

extern u8 *D_801B3C60;
extern void func_801955B0(s32, s16, MATRIX *);
extern s32 func_80193408(u8 *, void *, func_801947A0_work *);
extern void func_80192B24(void);

s32 func_801947A0(u8 *arg0) {
    func_801947A0_work sp10;
    u8 *v1;
    u8 *a1;

    v1 = *(u8 **)(arg0 + 0xC);
    a1 = *(u8 **)v1;
    sp10.m.t[0] = *(s16 *)(a1 + 0x1C);
    sp10.m.t[1] = *(s16 *)(a1 + 0x1E) + *(s16 *)(v1 + 4);
    sp10.m.t[2] = *(s16 *)(a1 + 0x20);
    func_801955B0(0, (s16)(*(u16 *)(a1 + 0x26) + 0x400), &sp10.m);
    CompMatrix(&D_800F02C8, &sp10.m, &sp10.m);
    sp10.unk24 = 0;
    sp10.unk20 = -0x80;
    sp10.unk28 = D_801B3C60 + 0x31D4;
    return (func_80193408(arg0 + 0x10, &func_80192B24, &sp10) == 0) * 2;
}

__asm__(".globl func_80194864\nfunc_80194864:\n\t.word 0x27BDFFB8\n\t.word 0xAFB00040\n\t.word 0x00808021\n\t.word 0xAFBF0044\n\t.word 0x8E03000C\n\t.word 0x00000000\n\t.word 0x8C650000\n\t.word 0x00000000\n\t.word 0x84A2001C\n\t.word 0x00000000\n\t.word 0xAFA20024\n\t.word 0x84A2001E\n\t.word 0x84630004\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAFA20028\n\t.word 0x84A20020\n\t.word 0x00002021\n\t.word 0xAFA2002C\n\t.word 0x94A50026\n\t.word 0x27A60010\n\t.word 0x24A50400\n\t.word 0x00052C00\n\t.word 0x0C06556C\n\t.word 0x00052C03\n\t.word 0x3C04800F\n\t.word 0x248402C8\n\t.word 0x27A50010\n\t.word 0x0C00FF09\n\t.word 0x00A03021\n\t.word 0x26040010\n\t.word 0x3C058019\n\t.word 0x24A52B24\n\t.word 0x27A60010\n\t.word 0x3C02801B\n\t.word 0x8C423C60\n\t.word 0x2403FF80\n\t.word 0xAFA00034\n\t.word 0xA7A30030\n\t.word 0x244231D4\n\t.word 0x0C064D02\n\t.word 0xAFA20038\n\t.word 0x2C420001\n\t.word 0x00021040\n\t.word 0x8FBF0044\n\t.word 0x8FB00040\n\t.word 0x27BD0048\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xC4 */

__asm__(".globl func_80194928\nfunc_80194928:\n\t.word 0x27BDFFD8\n\t.word 0xAFB1001C\n\t.word 0x00808821\n\t.word 0x3C02801B\n\t.word 0xAFBF0020\n\t.word 0xAFB00018\n\t.word 0x96230010\n\t.word 0x24423C68\n\t.word 0x30630FFF\n\t.word 0x00031880\n\t.word 0x00621821\n\t.word 0x84640000\n\t.word 0x8622000E\n\t.word 0x00000000\n\t.word 0x00820018\n\t.word 0x00004012\n\t.word 0x00081303\n\t.word 0xA7A20010\n\t.word 0x84630002\n\t.word 0x8622000E\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x96230014\n\t.word 0x27A40010\n\t.word 0xA7A00012\n\t.word 0x00004012\n\t.word 0x00081303\n\t.word 0x00621821\n\t.word 0xA7A30014\n\t.word 0x96260018\n\t.word 0x86250016\n\t.word 0x00063400\n\t.word 0x00063483\n\t.word 0x0C0325B9\n\t.word 0x00063023\n\t.word 0x0C02CDA6\n\t.word 0x240400B4\n\t.word 0x00402021\n\t.word 0x3C02801B\n\t.word 0x2442B524\n\t.word 0x3C10801B\n\t.word 0xAC820000\n\t.word 0x3C028010\n\t.word 0x9623000C\n\t.word 0x8C45A5E8\n\t.word 0x8E073C40\n\t.word 0x24060002\n\t.word 0xA4800024\n\t.word 0x24A50044\n\t.word 0x0C032784\n\t.word 0xA4830004\n\t.word 0x240400B4\n\t.word 0x0C02CDAE\n\t.word 0xAE023C40\n\t.word 0x3C02801A\n\t.word 0x8C42B358\n\t.word 0x00000000\n\t.word 0x14400011\n\t.word 0x00001021\n\t.word 0x9622000C\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA622000C\n\t.word 0x00021400\n\t.word 0x00021403\n\t.word 0x2842000C\n\t.word 0x10400007\n\t.word 0x00001021\n\t.word 0x96230010\n\t.word 0x96240012\n\t.word 0x00000000\n\t.word 0x00641821\n\t.word 0x08065295\n\t.word 0xA6230010\n\t.L80194A50:\n\t.word 0x24020002\n\t.L80194A54:\n\t.word 0x8FBF0020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x144 */

__asm__(".globl func_80194A6C\nfunc_80194A6C:\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x00808821\n\t.word 0x2624000C\n\t.word 0xAFBF0018\n\t.word 0xAFB00010\n\t.word 0x9626001A\n\t.word 0x86250018\n\t.word 0x00063400\n\t.word 0x00063483\n\t.word 0x0C0325B9\n\t.word 0x00063023\n\t.word 0x0C02CDA6\n\t.word 0x240400B4\n\t.word 0x00402021\n\t.word 0x3C02801B\n\t.word 0x2442B668\n\t.word 0x3C10801B\n\t.word 0xAC820000\n\t.word 0x3C028010\n\t.word 0x96230012\n\t.word 0x8C45A5E8\n\t.word 0x8E073C40\n\t.word 0x24060002\n\t.word 0xA4800024\n\t.word 0x24A50044\n\t.word 0x0C032784\n\t.word 0xA4830004\n\t.word 0x240400B4\n\t.word 0x0C02CDAE\n\t.word 0xAE023C40\n\t.word 0x3C02801A\n\t.word 0x8C42B358\n\t.word 0x00000000\n\t.word 0x1440001E\n\t.word 0x00001021\n\t.word 0x96220012\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA6220012\n\t.word 0x00021400\n\t.word 0x00021403\n\t.word 0x2842000C\n\t.word 0x10400014\n\t.word 0x00001021\n\t.word 0x92240014\n\t.word 0x9623000C\n\t.word 0x92250015\n\t.word 0x00042600\n\t.word 0x00042503\n\t.word 0x00641821\n\t.word 0x00052E00\n\t.word 0x00052D03\n\t.word 0xA623000C\n\t.word 0x9623000E\n\t.word 0x92240016\n\t.word 0x00651821\n\t.word 0x00042600\n\t.word 0xA623000E\n\t.word 0x96230010\n\t.word 0x00042503\n\t.word 0x00641821\n\t.word 0x080652DC\n\t.word 0xA6230010\n\t.L80194B6C:\n\t.word 0x24020002\n\t.L80194B70:\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x11C */

s32 func_80194B88(s32 arg0, s32 arg1, u8 *arg2, u8 *arg3, u8 *arg4, s32 arg5, s32 arg6, s32 arg7) {
    typedef struct { u32 a, b; } __attribute__((packed)) Two;
    s32 i = arg1;
    s32 *src;
    s32 *dst;
    s32 n;
    s32 off;
    s32 srcOff;
    s32 cnt;

    if (i < arg0) {
        n = i * 9;
        off = n * 4;
        dst = (s32 *)(arg2 + (off + 0x24));
        srcOff = off;
        off = n - 1;
        src = (s32 *)(arg2 + srcOff);
        if (n != 0) {
            cnt = off;
            do {
                dst--;
                src--;
                cnt--;
                *dst = *src;
            } while (cnt != -1);
        }
        i++;
    }
    *(Two *)(arg2 + 0) = *(Two *)arg3;
    *(Two *)(arg2 + 8) = *(Two *)arg4;
    arg2[0x20] = arg5;
    arg2[0x21] = arg6;
    arg2[0x22] = arg7;
    return i;
}

__asm__(".globl func_80194C4C\nfunc_80194C4C:\n\t.word 0x27BDFFE8\n\t.word 0x3C02801A\n\t.word 0x8FAE0028\n\t.word 0x8FAD002C\n\t.word 0x8C42B358\n\t.word 0x0080C021\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x8F0B0000\n\t.word 0x14400014\n\t.word 0x29620002\n\t.word 0x11600012\n\t.word 0x256AFFFF\n\t.word 0x2409FFFF\n\t.word 0x24A80020\n\t.L80194C88:\n\t.word 0x91030001\n\t.word 0x91040000\n\t.word 0x00661821\n\t.word 0x00031600\n\t.word 0x000216C3\n\t.word 0x00822021\n\t.word 0x04810003\n\t.word 0xA1030001\n\t.word 0x0806532D\n\t.word 0xA1000000\n\t.L80194CB0:\n\t.word 0xA1040000\n\t.L80194CB4:\n\t.word 0x254AFFFF\n\t.word 0x1549FFF3\n\t.word 0x25080024\n\t.word 0x29620002\n\t.L80194CC4:\n\t.word 0x144000BA\n\t.word 0x000B10C0\n\t.word 0x004B1021\n\t.word 0x00021080\n\t.word 0x00451821\n\t.word 0x2442FFB8\n\t.word 0x9063FFFC\n\t.word 0x00000000\n\t.word 0x14600009\n\t.word 0x00A21021\n\t.word 0x90420020\n\t.word 0x00000000\n\t.word 0x14400006\n\t.word 0x00A01821\n\t.word 0x256BFFFF\n\t.word 0x29620002\n\t.word 0x144000AA\n\t.word 0x00000000\n\t.L80194D0C:\n\t.word 0x00A01821\n\t.L80194D10:\n\t.word 0x1160001E\n\t.word 0x256AFFFF\n\t.word 0x2404FFFF\n\t.L80194D1C:\n\t.word 0xC8600000\n\t.word 0xC8610004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x24620010\n\t.word 0xE84E0000\n\t.word 0x24620014\n\t.word 0x480C9800\n\t.word 0x00000000\n\t.word 0x000C6083\n\t.word 0xAC4C0000\n\t.word 0x24620008\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x24620018\n\t.word 0xE84E0000\n\t.word 0x2462001C\n\t.word 0x480C9800\n\t.word 0x00000000\n\t.word 0x000C6083\n\t.word 0xAC4C0000\n\t.word 0x254AFFFF\n\t.word 0x1544FFE5\n\t.word 0x24630024\n\t.L80194D8C:\n\t.word 0x25CE0002\n\t.word 0x256AFFFE\n\t.word 0x2402FFFF\n\t.word 0x11420085\n\t.word 0x00A01821\n\t.word 0x3C0C00FF\n\t.word 0x358CFFFF\n\t.word 0x3C0FFF00\n\t.word 0x24650040\n\t.word 0x25A9FFFC\n\t.L80194DB4:\n\t.word 0x84A2FFD4\n\t.word 0x00000000\n\t.word 0x18400078\n\t.word 0x00000000\n\t.word 0x84A2FFDC\n\t.word 0x00000000\n\t.word 0x18400074\n\t.word 0x00000000\n\t.word 0x84A2FFF8\n\t.word 0x00000000\n\t.word 0x18400070\n\t.word 0x00000000\n\t.word 0x84A20000\n\t.word 0x00000000\n\t.word 0x1840006C\n\t.word 0x3C0400B6\n\t.word 0x25290034\n\t.word 0x3484007F\n\t.word 0x90A3FFE2\n\t.word 0x3C023C94\n\t.word 0x24630080\n\t.word 0x00031A00\n\t.word 0x00621025\n\t.word 0x00641825\n\t.word 0xAD22FFDC\n\t.word 0xAD23FFE8\n\t.word 0x8CA2FFD0\n\t.word 0x01A04021\n\t.word 0xAD22FFD8\n\t.word 0x8CA2FFD8\n\t.word 0x25AD0034\n\t.word 0xAD22FFE4\n\t.word 0x8CB0FFD0\n\t.word 0x8CB1FFD8\n\t.word 0x8CB9FFF4\n\t.word 0x48906000\n\t.word 0x48997000\n\t.word 0x48916800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x27A20008\n\t.word 0xE8580000\n\t.word 0x8CB0FFD8\n\t.word 0x8CB1FFFC\n\t.word 0x8CB9FFF4\n\t.word 0x48906000\n\t.word 0x48997000\n\t.word 0x48916800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x27A2000C\n\t.word 0xE8580000\n\t.word 0x8FA40008\n\t.word 0x8FA3000C\n\t.word 0x0004202A\n\t.word 0x0003182A\n\t.word 0xAFA40008\n\t.word 0xAFA3000C\n\t.word 0x90A2FFE2\n\t.word 0x00000000\n\t.word 0x2442009F\n\t.word 0x1483000A\n\t.word 0x00023200\n\t.word 0x8CA2FFF4\n\t.word 0x00000000\n\t.word 0xAD22FFF0\n\t.word 0x8CA3FFFC\n\t.word 0x34C2007F\n\t.word 0xAD26FFF4\n\t.word 0xAD220000\n\t.word 0x080653BF\n\t.word 0xAD23FFFC\n\t.L80194EDC:\n\t.word 0x8CA2FFFC\n\t.word 0x00000000\n\t.word 0xAD020020\n\t.word 0x8CA3FFF4\n\t.word 0x34C2007F\n\t.word 0xAD020024\n\t.word 0xAD060030\n\t.word 0xAD03002C\n\t.L80194EFC:\n\t.word 0x90A4FFE0\n\t.word 0x00000000\n\t.word 0x00041400\n\t.word 0x00041A00\n\t.word 0x00431025\n\t.word 0x00441025\n\t.word 0xAD020010\n\t.word 0xAD020004\n\t.word 0x90A40004\n\t.word 0x2402000C\n\t.word 0xA1020003\n\t.word 0x2402003E\n\t.word 0xA1020007\n\t.word 0x00041400\n\t.word 0x00041A00\n\t.word 0x00431025\n\t.word 0x00441025\n\t.word 0xAD020028\n\t.word 0xAD02001C\n\t.word 0x84A3FFD4\n\t.word 0x84A2FFDC\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0x84A2FFF8\n\t.word 0x84A40000\n\t.word 0x00621821\n\t.word 0x00641821\n\t.word 0x01C31807\n\t.word 0x00031880\n\t.word 0x00E31821\n\t.word 0x8D040000\n\t.word 0x8C620000\n\t.word 0x008F2024\n\t.word 0x004C1024\n\t.word 0x00822025\n\t.word 0xAD040000\n\t.word 0x8C620000\n\t.word 0x010C2024\n\t.word 0x004F1024\n\t.word 0x00441025\n\t.word 0xAC620000\n\t.L80194FA0:\n\t.word 0x254AFFFF\n\t.word 0x2402FFFF\n\t.word 0x1542FF82\n\t.word 0x24A50024\n\t.L80194FB0:\n\t.word 0xAF0B0000\n\t.word 0x01A01021\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x380 */

__asm__(".globl func_80194FCC\nfunc_80194FCC:\n\t.word 0x27BDFFA0\n\t.word 0xAFB20058\n\t.word 0x00809021\n\t.word 0xAFBF005C\n\t.word 0xAFB10054\n\t.word 0xAFB00050\n\t.word 0x8644000C\n\t.word 0x00000000\n\t.word 0x28820015\n\t.word 0x1040004A\n\t.word 0x3C02801A\n\t.word 0x8C42B358\n\t.word 0x00000000\n\t.word 0x14400047\n\t.word 0x27A70020\n\t.word 0x3C036666\n\t.word 0x34636667\n\t.word 0x00041300\n\t.word 0x00430018\n\t.word 0x000217C3\n\t.word 0x00004010\n\t.word 0x000888C3\n\t.word 0x02228823\n\t.word 0x0C00FB59\n\t.word 0x00112040\n\t.word 0x000280C3\n\t.word 0x86440012\n\t.word 0x0C00FB59\n\t.word 0x26101000\n\t.word 0x00500018\n\t.word 0x00004012\n\t.word 0x00081383\n\t.word 0xA7A20048\n\t.word 0xA7A20040\n\t.word 0x86440012\n\t.word 0x0C00FB8D\n\t.word 0x00000000\n\t.word 0x00500018\n\t.word 0x00004012\n\t.word 0x00081383\n\t.word 0xA7A2004C\n\t.word 0xA7A20044\n\t.word 0x96420012\n\t.word 0x96430014\n\t.word 0x96440010\n\t.word 0x00431021\n\t.word 0x00912021\n\t.word 0xA6420012\n\t.word 0xA7A4004A\n\t.word 0x8643000C\n\t.word 0x00000000\n\t.word 0x28620008\n\t.word 0x10400004\n\t.word 0x00031180\n\t.word 0x00821023\n\t.word 0x08065435\n\t.word 0x2442FFE0\n\t.L801950B0:\n\t.word 0x2862000D\n\t.word 0x14400006\n\t.word 0x24020014\n\t.word 0x00431023\n\t.word 0x00021180\n\t.word 0x00821023\n\t.word 0x08065435\n\t.word 0x2442FFE0\n\t.L801950D0:\n\t.word 0x2482FE00\n\t.L801950D4:\n\t.word 0xA7A20042\n\t.word 0x2404001E\n\t.word 0x27A20048\n\t.word 0xAFA20010\n\t.word 0x24020010\n\t.word 0xAFA20014\n\t.word 0x24020058\n\t.word 0xAFA20018\n\t.word 0x9642000C\n\t.word 0x26460024\n\t.word 0x00021027\n\t.word 0x30420003\n\t.word 0x00021140\n\t.word 0xAFA2001C\n\t.word 0x8E450020\n\t.word 0x0C0652E2\n\t.word 0x27A70040\n\t.word 0xAE420020\n\t.L8019511C:\n\t.word 0x27A70020\n\t.L80195120:\n\t.word 0x9646001A\n\t.word 0x86440016\n\t.word 0x00063400\n\t.word 0x00062C03\n\t.word 0x00063483\n\t.word 0x0C065B46\n\t.word 0x24C60C00\n\t.word 0x3C04800F\n\t.word 0x248402C8\n\t.word 0x27A50020\n\t.word 0x3C02801B\n\t.word 0x8C423C4C\n\t.word 0x00A03021\n\t.word 0xAFA00038\n\t.word 0xAFA00034\n\t.word 0x0C00FF09\n\t.word 0xAFA2003C\n\t.word 0x0C0101A9\n\t.word 0x27A40020\n\t.word 0x0C0101CD\n\t.word 0x27A40020\n\t.word 0x26440020\n\t.word 0x26450024\n\t.word 0x2406FFFC\n\t.word 0x24020002\n\t.word 0x3C10801B\n\t.word 0xAFA20010\n\t.word 0x3C028010\n\t.word 0x8C47A5E8\n\t.word 0x8E023C40\n\t.word 0x24E70044\n\t.word 0x0C065313\n\t.word 0xAFA20014\n\t.word 0x3C03801A\n\t.word 0x8C63B358\n\t.word 0x00000000\n\t.word 0x10600003\n\t.word 0xAE023C40\n\t.word 0x0806549B\n\t.word 0x00001021\n\t.L801951C0:\n\t.word 0x96420016\n\t.word 0x96430018\n\t.word 0x8644000C\n\t.word 0x00431021\n\t.word 0xA6420016\n\t.word 0x28820014\n\t.word 0x14400016\n\t.word 0x24020014\n\t.word 0x14820006\n\t.word 0x24021000\n\t.word 0xA642001A\n\t.word 0x24020400\n\t.word 0xA642001C\n\t.word 0x2402FFC0\n\t.word 0xA642001E\n\t.L801951FC:\n\t.word 0x9643001A\n\t.word 0x9644001C\n\t.word 0x9645001E\n\t.word 0x00801021\n\t.word 0x00641821\n\t.word 0x00451021\n\t.word 0xA642001C\n\t.word 0x00021400\n\t.word 0x00021403\n\t.word 0x28420040\n\t.word 0x10400003\n\t.word 0xA643001A\n\t.word 0x24020040\n\t.word 0xA642001C\n\t.L80195234:\n\t.word 0x9642000C\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA642000C\n\t.word 0x00021400\n\t.word 0x00021403\n\t.word 0x28420009\n\t.word 0x14400005\n\t.word 0x00001821\n\t.word 0x8E420020\n\t.word 0x00000000\n\t.word 0x28420002\n\t.word 0x00021840\n\t.L80195268:\n\t.word 0x00601021\n\t.L8019526C:\n\t.word 0x8FBF005C\n\t.word 0x8FB20058\n\t.word 0x8FB10054\n\t.word 0x8FB00050\n\t.word 0x27BD0060\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x2BC */

__asm__(".globl func_80195288\nfunc_80195288:\n\t.word 0x2403007F\n\t.word 0x2405FFFF\n\t.word 0x24820BE8\n\t.L80195294:\n\t.word 0xA4400432\n\t.word 0x2463FFFF\n\t.word 0x1465FFFD\n\t.word 0x2442FFE8\n\t.word 0x2482042C\n\t.word 0x03E00008\n\t.word 0xAC82102C"); /* 0x28 */

u32 func_801952B0(func_801952B0_arg0 *arg) {
    func_801952B0_entry *entry = arg->unk102C;
    func_801952B0_entry *next;
    s32 count = 128;

    if (entry->unk6 == 0) {
        goto found;
    }
    goto search;
found:
    if (&arg->entries[127] <= entry) {
        next = arg->entries;
    } else {
        next = entry + 1;
    }
    arg->unk102C = next;
    entry->unk16 = rand() & 3;
    entry->unk10 = rand();
    entry->unk12 = rand();
    entry->unk14 = rand();
    entry->unk15 = rand();
    return (u32)entry;
search:
    entry = arg->entries;
loop:
    count--;
    if (entry->unk6 != 0) {
        entry++;
        if (count == 0) {
            return 0U;
        }
        goto loop;
    }
    goto found;
}

__asm__(".globl func_8019535C\nfunc_8019535C:\n\t.word 0x00805021\n\t.word 0x00007021\n\t.word 0x8D430004\n\t.word 0x8D4B0000\n\t.word 0x24620004\n\t.word 0x8C780000\n\t.word 0x00406821\n\t.word 0x1B000088\n\t.word 0xAD4D0004\n\t.word 0x3C0F00FF\n\t.word 0x35EFFFFF\n\t.word 0x3C19FF00\n\t.word 0x2469001C\n\t.word 0x24E80022\n\t.L80195394:\n\t.word 0x9524FFEC\n\t.word 0x9523FFEE\n\t.word 0x9522FFF0\n\t.word 0x00042080\n\t.word 0x01642021\n\t.word 0x00031880\n\t.word 0x01631821\n\t.word 0x00021080\n\t.word 0x01621021\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x24020009\n\t.word 0xA102FFE1\n\t.word 0x8DA20000\n\t.word 0x00000000\n\t.word 0xAD02FFE2\n\t.word 0x8D22FFF4\n\t.word 0x00000000\n\t.word 0xAD02FFEA\n\t.word 0x8D22FFF8\n\t.word 0x00000000\n\t.word 0xAD02FFF6\n\t.word 0x9522FFF2\n\t.word 0x00000000\n\t.word 0xAD020002\n\t.word 0x25420014\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8D420014\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x14400055\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x24E40008\n\t.word 0x24E30014\n\t.word 0x24E20020\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x8D22FFFC\n\t.word 0x00000000\n\t.word 0xAD02FFEE\n\t.word 0x8D220000\n\t.word 0x00000000\n\t.word 0xAD02FFFA\n\t.word 0x25420008\n\t.word 0xE8580000\n\t.word 0x8D420008\n\t.word 0x00000000\n\t.word 0x04400040\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B58002D\n\t.word 0x9502FFE6\n\t.word 0x9503FFF2\n\t.word 0x2C420141\n\t.word 0x2C630141\n\t.word 0x14600002\n\t.word 0x38440001\n\t.word 0x34840002\n\t.L801954B4:\n\t.word 0x9502FFFE\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34840004\n\t.L801954CC:\n\t.word 0x9502FFE8\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34840010\n\t.L801954E4:\n\t.word 0x9502FFF4\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34840020\n\t.L801954FC:\n\t.word 0x95020000\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400003\n\t.word 0x30830007\n\t.word 0x34840040\n\t.word 0x30830007\n\t.L80195518:\n\t.word 0x24020007\n\t.word 0x1062001A\n\t.word 0x30830070\n\t.word 0x24020070\n\t.word 0x10620017\n\t.word 0x25420010\n\t.word 0xE8470000\n\t.word 0x25080028\n\t.word 0x8D420010\n\t.word 0x8CE30000\n\t.word 0x00C21007\n\t.word 0x00021080\n\t.word 0x00451021\n\t.word 0x8C420000\n\t.word 0x00791824\n\t.word 0x004F1024\n\t.word 0x00621825\n\t.word 0xACE30000\n\t.word 0x8D430010\n\t.word 0x00EF2024\n\t.word 0x00C31807\n\t.word 0x00031880\n\t.word 0x00651821\n\t.word 0x8C620000\n\t.word 0x24E70028\n\t.word 0x00591024\n\t.word 0x00441025\n\t.word 0xAC620000\n\t.L80195588:\n\t.word 0x25CE0001\n\t.word 0x2529001C\n\t.word 0x01D8102A\n\t.word 0x1440FF7F\n\t.word 0x25AD001C\n\t.L8019559C:\n\t.word 0xAD4D0004\n\t.word 0x03E00008\n\t.word 0x00E01021"); /* 0x24C */

s32 func_801955A8(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    return arg3;
}

__asm__(".globl func_801955B0\nfunc_801955B0:\n\t.word 0x00C03821\n\t.word 0x24020005\n\t.L801955B8:\n\t.word 0xACE00000\n\t.word 0x2442FFFF\n\t.word 0x1440FFFD\n\t.word 0x24E70004\n\t.word 0x30830FFF\n\t.word 0x00031880\n\t.word 0x3C02801B\n\t.word 0x24423C68\n\t.word 0x00621821\n\t.word 0x00051400\n\t.word 0x84640002\n\t.word 0x00021403\n\t.word 0x00820018\n\t.word 0x00002012\n\t.word 0x84630000\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0xA4C50000\n\t.word 0x00042303\n\t.word 0xA4C40008\n\t.word 0xA4C40010\n\t.word 0x00001012\n\t.word 0x00021B03\n\t.word 0x00031023\n\t.word 0xA4C2000E\n\t.word 0x03E00008\n\t.word 0xA4C3000A"); /* 0x74 */

extern Pair_b1_3 D_801B3C68__b3alias[] __asm__("D_801B3C68");

void func_80195624(s32 arg0, u8 *arg1) {
    register s32 i asm("v1");
    register u8 *p asm("a2");
    register s32 idx asm("v0");
    Pair_b1_3 *q;
    register u16 a asm("v1");
    register u16 b asm("a0");
    p = arg1;
    for (i = 5; i != 0; i--) {
        *(s32 *)p = 0;
        p += 4;
    }
    idx = (arg0 & 0xFFF) << 2;
    q = (Pair_b1_3 *)((u8 *)D_801B3C68__b3alias + idx);
    a = q->field0;
    b = q->field2;
    *(u16 *)(arg1 + 8) = 0x1000;
    *(u16 *)(arg1 + 0xC) = a;
    *(u16 *)(arg1 + 0) = b;
    *(u16 *)(arg1 + 4) = -a;
    *(u16 *)(arg1 + 0x10) = b;
}


__asm__(".globl func_80195678\nfunc_80195678:\n\t.word 0x27BDFFC8\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0x24040058\n\t.word 0xAFBF0034\n\t.word 0xAFBE0030\n\t.word 0xAFB7002C\n\t.word 0xAFB60028\n\t.word 0xAFB50024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0x0C02CDA6\n\t.word 0xAFB10014\n\t.word 0x2615042C\n\t.word 0x2414007F\n\t.word 0x00408821\n\t.word 0x26360020\n\t.word 0x26330002\n\t.word 0x26320004\n\t.word 0x3C02801A\n\t.word 0x245EB83C\n\t.word 0x3C17801B\n\t.word 0x26100442\n\t.L801956D8:\n\t.word 0x8602FFF0\n\t.word 0x00000000\n\t.word 0x104000B8\n\t.word 0x00000000\n\t.word 0x8604FFFA\n\t.word 0x8605FFF8\n\t.word 0x0C06556C\n\t.word 0x02203021\n\t.word 0x8604FFFC\n\t.word 0x0C065589\n\t.word 0x02C02821\n\t.word 0x8E2C0000\n\t.word 0x8E2D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8E2C0008\n\t.word 0x8E2D000C\n\t.word 0x8E2E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x96CC0000\n\t.word 0x96CD0006\n\t.word 0x96CE000C\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A49E012\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA62C0000\n\t.word 0xA62D0006\n\t.word 0xA62E000C\n\t.word 0x26220022\n\t.word 0x944C0000\n\t.word 0x944D0006\n\t.word 0x944E000C\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A49E012\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA66C0000\n\t.word 0xA66D0006\n\t.word 0xA66E000C\n\t.word 0x26220024\n\t.word 0x944C0000\n\t.word 0x944D0006\n\t.word 0x944E000C\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A49E012\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA64C0000\n\t.word 0xA64D0006\n\t.word 0xA64E000C\n\t.word 0x86A20000\n\t.word 0x00000000\n\t.word 0xAE220014\n\t.word 0x8602FFEC\n\t.word 0x3C08800F\n\t.word 0xAE220018\n\t.word 0x8602FFEE\n\t.word 0x250802C8\n\t.word 0xAE22001C\n\t.word 0x8D0C0000\n\t.word 0x8D0D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8D0C0008\n\t.word 0x8D0D000C\n\t.word 0x8D0E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x962C0000\n\t.word 0x962D0006\n\t.word 0x962E000C\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A49E012\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA62C0000\n\t.word 0xA62D0006\n\t.word 0xA62E000C\n\t.word 0x966C0000\n\t.word 0x966D0006\n\t.word 0x966E000C\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A49E012\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA66C0000\n\t.word 0xA66D0006\n\t.word 0xA66E000C\n\t.word 0x964C0000\n\t.word 0x964D0006\n\t.word 0x964E000C\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A49E012\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA64C0000\n\t.word 0xA64D0006\n\t.word 0xA64E000C\n\t.word 0x3C08800F\n\t.word 0x250802C8\n\t.word 0x8D0C0014\n\t.word 0x8D0D0018\n\t.word 0x48CC2800\n\t.word 0x8D0E001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x26220014\n\t.word 0x944D0004\n\t.word 0x944C0000\n\t.word 0x000D6C00\n\t.word 0x018D6025\n\t.word 0x488C0000\n\t.word 0xC8410008\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0xE8590000\n\t.word 0xE85A0004\n\t.word 0xE85B0008\n\t.word 0x8E2C0000\n\t.word 0x8E2D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8E2C0008\n\t.word 0x8E2D000C\n\t.word 0x8E2E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x8E2C0014\n\t.word 0x8E2D0018\n\t.word 0x48CC2800\n\t.word 0x8E2E001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x26240040\n\t.word 0x24060002\n\t.word 0x3C028010\n\t.word 0x92030000\n\t.word 0x8C45A5E8\n\t.word 0x00031880\n\t.word 0x007E1821\n\t.word 0x8C620000\n\t.word 0x24A50044\n\t.word 0x8C470000\n\t.word 0x24430008\n\t.word 0xAE230040\n\t.word 0x00471021\n\t.word 0x8EE73C40\n\t.word 0x24420018\n\t.word 0x0C0654D7\n\t.word 0xAE220044\n\t.word 0xAEE23C40\n\t.L801959C4:\n\t.word 0x26100018\n\t.word 0x2694FFFF\n\t.word 0x2402FFFF\n\t.word 0x1682FF41\n\t.word 0x26B50018\n\t.word 0x0C02CDAE\n\t.word 0x24040058\n\t.word 0x8FBF0034\n\t.word 0x8FBE0030\n\t.word 0x8FB7002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0038\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x39C */

void func_80195A14(func_801952B0_arg0 *arg0) {
    typedef struct {
        u16 f0, f2, f4, f6, f8, fA, fC, fE, f10;
        u8 f12, f13;
        u8 pad[4];
    } P291;
    s16 temp_v0;
    u16 temp_a0;
    s32 var_t0;
    u16 *var_a2;
    P291 *var_a1;

    var_a2 = (u16 *)&arg0->entries[0];
    var_t0 = 0x7F;
    do {
        var_a1 = (P291 *)((u8 *)var_a2 + 2);
        if ((s16)var_a1->f4 != 0) {
            temp_v0 = var_a1->f4 - 1;
            var_a1->f4 = temp_v0;
            if ((temp_v0 << 0x10) == 0) {
                arg0->unk102C = (func_801952B0_entry *)var_a2;
            } else {
                var_a1->fE += (s32)(var_a1->f12 << 24) >> 22;
                var_a1->f10 += (s32)(var_a1->f13 << 24) >> 22;
                *var_a2 += var_a1->f6;
                temp_a0 = var_a1->f8;
                var_a1->f2 += var_a1->fA;
                var_a1->f0 += var_a1->f8;
                var_a1->f8 = temp_a0 - 0xA;
            }
        }
        var_a2 += 0xC;
        var_t0 -= 1;
    } while (var_t0 != -1);
}

__asm__(".globl func_80195AD8\nfunc_80195AD8:\n\t.word 0x00807821\n\t.word 0x25E9042C\n\t.word 0x240A007F\n\t.word 0x3C02801B\n\t.word 0x244B3C68\n\t.word 0x25E80436\n\t.L80195AF0:\n\t.word 0x8502FFFC\n\t.word 0x9503FFFC\n\t.word 0x10400044\n\t.word 0x2462FFFF\n\t.word 0xA502FFFC\n\t.word 0x00021400\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x08065703\n\t.word 0xADE9102C\n\t.L80195B18:\n\t.word 0x9103000A\n\t.word 0x95020006\n\t.word 0x9104000B\n\t.word 0x00031E00\n\t.word 0x00031D83\n\t.word 0x00431021\n\t.word 0x00042600\n\t.word 0xA5020006\n\t.word 0x95020008\n\t.word 0x00042583\n\t.word 0x00441021\n\t.word 0xA5020008\n\t.word 0x25220008\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0x95030000\n\t.word 0x00000000\n\t.word 0x24631000\n\t.word 0x30620FFE\n\t.word 0x00021040\n\t.word 0x004B1021\n\t.word 0x84420000\n\t.word 0x00000000\n\t.word 0x00460018\n\t.word 0x00031C00\n\t.word 0x00031C03\n\t.word 0x00651821\n\t.word 0x30630FFF\n\t.word 0x00031880\n\t.word 0x006B1821\n\t.word 0x00001012\n\t.word 0x00022100\n\t.word 0x84620000\n\t.word 0x00042403\n\t.word 0x00440018\n\t.word 0x00003812\n\t.word 0x84620002\n\t.word 0x00000000\n\t.word 0x00440018\n\t.word 0x00071B03\n\t.word 0x00001012\n\t.word 0x00022303\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA52C0000\n\t.word 0xA52D0002\n\t.word 0xA52E0004\n\t.word 0x95220000\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA5220000\n\t.word 0x9502FFFA\n\t.word 0x95030000\n\t.word 0x00441021\n\t.word 0x2463FEAB\n\t.word 0xA502FFFA\n\t.word 0xA5030000\n\t.L80195C0C:\n\t.word 0x25080018\n\t.word 0x254AFFFF\n\t.word 0x2402FFFF\n\t.word 0x1542FFB5\n\t.word 0x25290018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x150 */

void func_80195C28(func_801952B0_arg0 *arg0) {
    typedef struct {
        u16 f0, f2;
        s16 f4;
        u16 f6, f8, fA, fC, fE, f10;
        u8 f12, f13;
        u8 pad[4];
    } P291;
    s16 temp_v0;
    s32 var_t0;
    u16 *var_a2;
    u16 temp_a1;
    s16 temp_v0_2;
    P291 *var_a1;

    var_a2 = (u16 *)&arg0->entries[0];
    var_t0 = 0x7F;
    do {
        var_a1 = (P291 *)((u8 *)var_a2 + 2);
        if (var_a1->f4 != 0) {
            temp_v0 = (u16)var_a1->f4 - 1;
            var_a1->f4 = temp_v0;
            if ((temp_v0 << 0x10) == 0) {
                arg0->unk102C = (func_801952B0_entry *)var_a2;
            } else {
                var_a1->fE += (s32)(var_a1->f12 << 0x18) >> 0x16;
                var_a1->f10 += (s32)(var_a1->f13 << 0x18) >> 0x16;
                *var_a2 += var_a1->f6;
                var_a1->f2 += var_a1->fA;
                var_a1->f0 += var_a1->f8;
                temp_a1 = var_a1->f8;
                temp_v0_2 = temp_a1 + 0x14;
                var_a1->f8 = temp_v0_2;
                if ((s16)var_a1->f0 >= 0) {
                    var_a1->f8 = -temp_v0_2 / 2;
                }
            }
        }
        var_a2 += 0xC;
        var_t0 -= 1;
    } while (var_t0 != -1);
}

void func_80195D10(func_801952B0_arg0 *arg0) {
    typedef struct {
        u16 f0, f2, f4, f6, f8, fA, fC, fE, f10;
        u8 f12, f13;
        u8 pad[4];
    } P291;
    s16 temp_v0;
    s32 var_t0;
    u16 *var_a3;
    P291 *var_a2;

    var_a3 = (u16 *)&arg0->entries[0];
    var_t0 = 0x7F;
    do {
        var_a2 = (P291 *)((u8 *)var_a3 + 2);
        if ((s16)var_a2->f4 != 0) {
            temp_v0 = var_a2->f4 - 1;
            var_a2->f4 = temp_v0;
            if ((temp_v0 << 0x10) == 0) {
                arg0->unk102C = (func_801952B0_entry *)var_a3;
            } else {
                var_a2->fE += (s32)(var_a2->f12 << 24) >> 22;
                var_a2->f10 += (s32)(var_a2->f13 << 24) >> 22;
                *var_a3 += var_a2->f6;
                var_a2->f2 += var_a2->fA;
                var_a2->f0 += var_a2->f8;
            }
        }
        var_a3 += 0xC;
        var_t0 -= 1;
    } while (var_t0 != -1);
}

__asm__(".globl func_80195DC8\nfunc_80195DC8:\n\t.word 0x27BDFFE8\n\t.word 0x00805021\n\t.word 0xAFB20008\n\t.word 0x00A09021\n\t.word 0xAFB3000C\n\t.word 0x00C09821\n\t.word 0x0000C821\n\t.word 0xAFB40010\n\t.word 0xAFB10004\n\t.word 0xAFB00000\n\t.word 0x8D430034\n\t.word 0x8D4F0004\n\t.word 0x24620004\n\t.word 0x8C700000\n\t.word 0x0040C021\n\t.word 0x1A000125\n\t.word 0xAD580034\n\t.word 0x25510048\n\t.word 0x3C0B00FF\n\t.word 0x356BFFFF\n\t.word 0x3C0EFF00\n\t.word 0x246D000E\n\t.word 0x00E04021\n\t.L80195E24:\n\t.word 0x95A2FFFA\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x004F1021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xA943004B\n\t.word 0xB9430048\n\t.word 0xA944004F\n\t.word 0xB944004C\n\t.word 0x95A3FFFC\n\t.word 0x95A2FFFE\n\t.word 0x00031880\n\t.word 0x01E31821\n\t.word 0x00021080\n\t.word 0x01E21021\n\t.word 0xCA200000\n\t.word 0xCA210004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x24020009\n\t.word 0xA1020003\n\t.word 0x8F020000\n\t.word 0x00000000\n\t.word 0xAD020004\n\t.word 0x8DA20002\n\t.word 0x00000000\n\t.word 0xAD02000C\n\t.word 0x8DA20006\n\t.word 0x00000000\n\t.word 0xAD020014\n\t.word 0x8DA2000A\n\t.word 0x00000000\n\t.word 0xAD02001C\n\t.word 0x00021402\n\t.word 0xAD020024\n\t.word 0x25420044\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8D420044\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x144000E6\n\t.word 0x24E40008\n\t.word 0x24E30010\n\t.word 0x24E20018\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x95A20000\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x01E21021\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x95020008\n\t.word 0x95030010\n\t.word 0x2C420141\n\t.word 0x2C630141\n\t.word 0x14600002\n\t.word 0x38440001\n\t.word 0x34840002\n\t.L80195F48:\n\t.word 0x95020018\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34840004\n\t.L80195F60:\n\t.word 0x9502000A\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34840010\n\t.L80195F78:\n\t.word 0x95020012\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34840020\n\t.L80195F90:\n\t.word 0x9502001A\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x24E20020\n\t.word 0x34840040\n\t.L80195FA8:\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B68002E\n\t.word 0x95020020\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34840008\n\t.L80195FD0:\n\t.word 0x95020022\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400003\n\t.word 0x3083000F\n\t.word 0x34840080\n\t.word 0x3083000F\n\t.L80195FEC:\n\t.word 0x2402000F\n\t.word 0x106200A5\n\t.word 0x308300F0\n\t.word 0x240200F0\n\t.word 0x106200A2\n\t.word 0x25420040\n\t.word 0xE8470000\n\t.word 0x8542004E\n\t.word 0x00000000\n\t.word 0x10400009\n\t.word 0x24E20004\n\t.word 0xC8460000\n\t.word 0x9554004E\n\t.word 0x00000000\n\t.word 0x48944000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A780010\n\t.word 0xE8560000\n\t.L80196038:\n\t.word 0x8D420040\n\t.word 0x95430020\n\t.word 0x02621007\n\t.word 0x00021080\n\t.word 0x10600082\n\t.word 0x02424821\n\t.word 0x00601021\n\t.word 0x9104000C\n\t.word 0x91030014\n\t.word 0x00822821\n\t.word 0x00623021\n\t.word 0x9103001C\n\t.word 0x91040024\n\t.word 0x00621821\n\t.word 0x00822021\n\t.word 0x00A61025\n\t.word 0x00431025\n\t.word 0x00441025\n\t.word 0x28420100\n\t.word 0x14400012\n\t.word 0x00000000\n\t.word 0x91420030\n\t.word 0x00000000\n\t.word 0x00A21023\n\t.word 0xA102000C\n\t.word 0x91420030\n\t.word 0x00000000\n\t.word 0x00C21023\n\t.word 0xA1020014\n\t.word 0x91420030\n\t.word 0x00000000\n\t.word 0x00621023\n\t.word 0xA102001C\n\t.word 0x91420030\n\t.word 0x00000000\n\t.word 0x00821023\n\t.word 0x08065838\n\t.word 0xA1020024\n\t.L801960D0:\n\t.word 0xA105000C\n\t.word 0xA1060014\n\t.word 0xA103001C\n\t.word 0xA1040024\n\t.L801960E0:\n\t.word 0x24E70028\n\t.word 0x00E02821\n\t.word 0x01003021\n\t.word 0x25080034\n\t.word 0x24020002\n\t.word 0xA0A20003\n\t.word 0x25420024\n\t.word 0x10400016\n\t.word 0x24E7000C\n\t.word 0x3C03E200\n\t.word 0x91440026\n\t.word 0x91420024\n\t.word 0x000420C2\n\t.word 0x000423C0\n\t.word 0x000210C2\n\t.word 0x00021280\n\t.word 0x00431025\n\t.word 0x00822025\n\t.word 0x8543002A\n\t.word 0x85420028\n\t.word 0x00031823\n\t.word 0x00031880\n\t.word 0x306303E0\n\t.word 0x00832025\n\t.word 0x00021023\n\t.word 0x304200FF\n\t.word 0x000210C3\n\t.word 0x00822025\n\t.word 0x08065857\n\t.word 0xACA40004\n\t.L80196158:\n\t.word 0xACA00004\n\t.L8019615C:\n\t.word 0x8CA30000\n\t.word 0x2508000C\n\t.word 0xACA00008\n\t.word 0x8D220000\n\t.word 0x006E1824\n\t.word 0x004B1024\n\t.word 0x00621825\n\t.word 0x00AB1024\n\t.word 0xACA30000\n\t.word 0x00E02821\n\t.word 0x8D230000\n\t.word 0x00000000\n\t.word 0x006E1824\n\t.word 0x00621825\n\t.word 0xAD230000\n\t.word 0x8CC20000\n\t.word 0x006B1824\n\t.word 0x004E1024\n\t.word 0x00431025\n\t.word 0xACC20000\n\t.word 0x8D230000\n\t.word 0x00CB1024\n\t.word 0x006E1824\n\t.word 0x00621825\n\t.word 0x24020002\n\t.word 0xAD230000\n\t.word 0xA0A20003\n\t.word 0x2542002C\n\t.word 0x10400016\n\t.word 0x24E7000C\n\t.word 0x3C03E200\n\t.word 0x9144002E\n\t.word 0x9142002C\n\t.word 0x000420C2\n\t.word 0x000423C0\n\t.word 0x000210C2\n\t.word 0x00021280\n\t.word 0x00431025\n\t.word 0x00822025\n\t.word 0x85430032\n\t.word 0x85420030\n\t.word 0x00031823\n\t.word 0x00031880\n\t.word 0x306303E0\n\t.word 0x00832025\n\t.word 0x00021023\n\t.word 0x304200FF\n\t.word 0x000210C3\n\t.word 0x00822025\n\t.word 0x0806588B\n\t.word 0xACA40004\n\t.L80196228:\n\t.word 0xACA00004\n\t.L8019622C:\n\t.word 0x8CA30000\n\t.word 0xACA00008\n\t.word 0x8D220000\n\t.word 0x006E1824\n\t.word 0x004B1024\n\t.word 0x00621825\n\t.word 0xACA30000\n\t.word 0x8D220000\n\t.word 0x0806589F\n\t.word 0x00AB1824\n\t.L80196254:\n\t.word 0x25080028\n\t.word 0x8CE30000\n\t.word 0x8D220000\n\t.word 0x006E1824\n\t.word 0x004B1024\n\t.word 0x00621825\n\t.word 0xACE30000\n\t.word 0x00EB1824\n\t.word 0x8D220000\n\t.word 0x24E70028\n\t.L8019627C:\n\t.word 0x004E1024\n\t.word 0x00431025\n\t.word 0xAD220000\n\t.L80196288:\n\t.word 0x27390001\n\t.word 0x25AD0018\n\t.word 0x0330102A\n\t.word 0x1440FEE3\n\t.word 0x27180018\n\t.L8019629C:\n\t.word 0xAD580034\n\t.word 0x00E01021\n\t.word 0x8FB40010\n\t.word 0x8FB3000C\n\t.word 0x8FB20008\n\t.word 0x8FB10004\n\t.word 0x8FB00000\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x4FC */

__asm__(".globl func_801962C4\nfunc_801962C4:\n\t.word 0x27BDFFE8\n\t.word 0x00804821\n\t.word 0xAFB20008\n\t.word 0x00A09021\n\t.word 0xAFB3000C\n\t.word 0x00C09821\n\t.word 0x0000C821\n\t.word 0xAFB40010\n\t.word 0xAFB10004\n\t.word 0xAFB00000\n\t.word 0x8D230034\n\t.word 0x8D380004\n\t.word 0x24620004\n\t.word 0x8C700000\n\t.word 0x00407021\n\t.word 0x1A00016B\n\t.word 0xAD2E0034\n\t.word 0x25310048\n\t.word 0x3C0D00FF\n\t.word 0x35ADFFFF\n\t.word 0x3C0FFF00\n\t.word 0x246B0024\n\t.word 0x00E04021\n\t.L80196320:\n\t.word 0x9562FFE4\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x00581021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xA923004B\n\t.word 0xB9230048\n\t.word 0xA924004F\n\t.word 0xB924004C\n\t.word 0x9563FFE6\n\t.word 0x9562FFE8\n\t.word 0x00031880\n\t.word 0x03031821\n\t.word 0x00021080\n\t.word 0x03021021\n\t.word 0xCA200000\n\t.word 0xCA210004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x2402000C\n\t.word 0xA1020003\n\t.word 0x8DC20000\n\t.word 0x00000000\n\t.word 0xAD020004\n\t.word 0x8D62FFEC\n\t.word 0x00000000\n\t.word 0xAD02000C\n\t.word 0x8D62FFF0\n\t.word 0x00000000\n\t.word 0xAD020018\n\t.word 0x8D62FFF4\n\t.word 0x00000000\n\t.word 0xAD020024\n\t.word 0x00021402\n\t.word 0xAD020030\n\t.word 0x25220044\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8D220044\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x1440012C\n\t.word 0x24E40008\n\t.word 0x24E30014\n\t.word 0x24E20020\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x9562FFEA\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x03021021\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x95020008\n\t.word 0x95030014\n\t.word 0x2C420141\n\t.word 0x2C630141\n\t.word 0x14600002\n\t.word 0x38440001\n\t.word 0x34840002\n\t.L80196444:\n\t.word 0x95020020\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34840004\n\t.L8019645C:\n\t.word 0x9502000A\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34840010\n\t.L80196474:\n\t.word 0x95020016\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34840020\n\t.L8019648C:\n\t.word 0x95020022\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x24E2002C\n\t.word 0x34840040\n\t.L801964A4:\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B68002E\n\t.word 0x9502002C\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34840008\n\t.L801964CC:\n\t.word 0x9502002E\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400003\n\t.word 0x3083000F\n\t.word 0x34840080\n\t.word 0x3083000F\n\t.L801964E8:\n\t.word 0x2402000F\n\t.word 0x106200EB\n\t.word 0x308300F0\n\t.word 0x240200F0\n\t.word 0x106200E8\n\t.word 0x25220040\n\t.word 0xE8470000\n\t.word 0x8522004E\n\t.word 0x00000000\n\t.word 0x1040001A\n\t.word 0x25C30018\n\t.word 0x25C2001C\n\t.word 0xC8740000\n\t.word 0xC8550000\n\t.word 0xC9760000\n\t.word 0xC9660000\n\t.word 0x9534004E\n\t.word 0x00000000\n\t.word 0x48944000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4AF8002A\n\t.word 0x24E40010\n\t.word 0x24E3001C\n\t.word 0x24E20028\n\t.word 0xE8940000\n\t.word 0xE8750000\n\t.word 0xE8560000\n\t.word 0x24E20004\n\t.word 0xC8460000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A780010\n\t.word 0xE8560000\n\t.word 0x08065967\n\t.word 0x00000000\n\t.L80196578:\n\t.word 0x8D62FFF8\n\t.word 0x00000000\n\t.word 0xAD020010\n\t.word 0x8D62FFFC\n\t.word 0x00000000\n\t.word 0xAD02001C\n\t.word 0x8D620000\n\t.word 0x00000000\n\t.word 0xAD020028\n\t.L8019659C:\n\t.word 0x8D220040\n\t.word 0x95240022\n\t.word 0x95230020\n\t.word 0x02621007\n\t.word 0x00021080\n\t.word 0x02425021\n\t.word 0x00831025\n\t.word 0x104000AB\n\t.word 0x00000000\n\t.word 0x10600026\n\t.word 0x00000000\n\t.word 0x9104000C\n\t.word 0x95220020\n\t.word 0x91030018\n\t.word 0x00822821\n\t.word 0x00623021\n\t.word 0x91030024\n\t.word 0x91040030\n\t.word 0x00621821\n\t.word 0x00822021\n\t.word 0x00A61025\n\t.word 0x00431025\n\t.word 0x00441025\n\t.word 0x28420100\n\t.word 0x14400012\n\t.word 0x00000000\n\t.word 0x91220030\n\t.word 0x00000000\n\t.word 0x00A21023\n\t.word 0xA102000C\n\t.word 0x91220030\n\t.word 0x00000000\n\t.word 0x00C21023\n\t.word 0xA1020018\n\t.word 0x91220030\n\t.word 0x00000000\n\t.word 0x00621023\n\t.word 0xA1020024\n\t.word 0x91220030\n\t.word 0x00000000\n\t.word 0x00821023\n\t.word 0x080659BD\n\t.word 0xA1020030\n\t.L80196648:\n\t.word 0xA105000C\n\t.word 0xA1060018\n\t.word 0xA1030024\n\t.word 0x080659BD\n\t.word 0xA1040030\n\t.L8019665C:\n\t.word 0x10800025\n\t.word 0x00000000\n\t.word 0x9104000D\n\t.word 0x95220022\n\t.word 0x91030019\n\t.word 0x00822821\n\t.word 0x00623021\n\t.word 0x91030025\n\t.word 0x91040031\n\t.word 0x00621821\n\t.word 0x00822021\n\t.word 0x00A61025\n\t.word 0x00431025\n\t.word 0x00441025\n\t.word 0x28420100\n\t.word 0x14400012\n\t.word 0x00000000\n\t.word 0x91220032\n\t.word 0x00000000\n\t.word 0x00A21023\n\t.word 0xA102000D\n\t.word 0x91220032\n\t.word 0x00000000\n\t.word 0x00C21023\n\t.word 0xA1020019\n\t.word 0x91220032\n\t.word 0x00000000\n\t.word 0x00621023\n\t.word 0xA1020025\n\t.word 0x91220032\n\t.word 0x00000000\n\t.word 0x00821023\n\t.word 0x080659BD\n\t.word 0xA1020031\n\t.L801966E4:\n\t.word 0xA105000D\n\t.word 0xA1060019\n\t.word 0xA1030025\n\t.word 0xA1040031\n\t.L801966F4:\n\t.word 0x24E70034\n\t.word 0x00E02821\n\t.word 0x01003021\n\t.word 0x25080040\n\t.word 0x24020002\n\t.word 0xA0A20003\n\t.word 0x25220024\n\t.word 0x10400016\n\t.word 0x24E7000C\n\t.word 0x3C03E200\n\t.word 0x91240026\n\t.word 0x91220024\n\t.word 0x000420C2\n\t.word 0x000423C0\n\t.word 0x000210C2\n\t.word 0x00021280\n\t.word 0x00431025\n\t.word 0x00822025\n\t.word 0x8523002A\n\t.word 0x85220028\n\t.word 0x00031823\n\t.word 0x00031880\n\t.word 0x306303E0\n\t.word 0x00832025\n\t.word 0x00021023\n\t.word 0x304200FF\n\t.word 0x000210C3\n\t.word 0x00822025\n\t.word 0x080659DC\n\t.word 0xACA40004\n\t.L8019676C:\n\t.word 0xACA00004\n\t.L80196770:\n\t.word 0x8CA30000\n\t.word 0x2508000C\n\t.word 0xACA00008\n\t.word 0x8D420000\n\t.word 0x006F1824\n\t.word 0x004D1024\n\t.word 0x00621825\n\t.word 0x00AD1024\n\t.word 0xACA30000\n\t.word 0x00E02821\n\t.word 0x8D430000\n\t.word 0x00000000\n\t.word 0x006F1824\n\t.word 0x00621825\n\t.word 0xAD430000\n\t.word 0x8CC20000\n\t.word 0x006D1824\n\t.word 0x004F1024\n\t.word 0x00431025\n\t.word 0xACC20000\n\t.word 0x8D430000\n\t.word 0x00CD1024\n\t.word 0x006F1824\n\t.word 0x00621825\n\t.word 0x24020002\n\t.word 0xAD430000\n\t.word 0xA0A20003\n\t.word 0x2522002C\n\t.word 0x10400016\n\t.word 0x24E7000C\n\t.word 0x3C03E200\n\t.word 0x9124002E\n\t.word 0x9122002C\n\t.word 0x000420C2\n\t.word 0x000423C0\n\t.word 0x000210C2\n\t.word 0x00021280\n\t.word 0x00431025\n\t.word 0x00822025\n\t.word 0x85230032\n\t.word 0x85220030\n\t.word 0x00031823\n\t.word 0x00031880\n\t.word 0x306303E0\n\t.word 0x00832025\n\t.word 0x00021023\n\t.word 0x304200FF\n\t.word 0x000210C3\n\t.word 0x00822025\n\t.word 0x08065A10\n\t.word 0xACA40004\n\t.L8019683C:\n\t.word 0xACA00004\n\t.L80196840:\n\t.word 0x8CA30000\n\t.word 0xACA00008\n\t.word 0x8D420000\n\t.word 0x006F1824\n\t.word 0x004D1024\n\t.word 0x00621825\n\t.word 0xACA30000\n\t.word 0x8D420000\n\t.word 0x08065A24\n\t.word 0x00AD1824\n\t.L80196868:\n\t.word 0x25080034\n\t.word 0x8CE30000\n\t.word 0x8D420000\n\t.word 0x006F1824\n\t.word 0x004D1024\n\t.word 0x00621825\n\t.word 0xACE30000\n\t.word 0x00ED1824\n\t.word 0x8D420000\n\t.word 0x24E70034\n\t.L80196890:\n\t.word 0x004F1024\n\t.word 0x00431025\n\t.word 0xAD420000\n\t.L8019689C:\n\t.word 0x27390001\n\t.word 0x256B0024\n\t.word 0x0330102A\n\t.word 0x1440FE9D\n\t.word 0x25CE0024\n\t.L801968B0:\n\t.word 0xAD2E0034\n\t.word 0x00E01021\n\t.word 0x8FB40010\n\t.word 0x8FB3000C\n\t.word 0x8FB20008\n\t.word 0x8FB10004\n\t.word 0x8FB00000\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x614 */

extern s32 func_80195DC8(u8 *, s32, s32, s32);
extern s32 func_801962C4(u8 *, s32, s32, s32);

s32 func_801968D8(u8 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    u8 *p;
    s32 *v1;
    s32 *v2;

    p = *(u8 **)arg0;
    p = p + *(s32 *)p;
    *(u8 **)(arg0 + 0x34) = p;
    gte_ldfcb(arg0[8], arg0[9], arg0[10]);
    v1 = (s32 *)p;
    *(s32 **)(arg0 + 0x34) = v1 + 3;
    if (v1[3] != 0) {
        arg3 = func_80195DC8(arg0, arg1, arg2, arg3);
    } else {
        (*(s32 **)(arg0 + 0x34))++;
    }
    v2 = *(s32 **)(arg0 + 0x34);
    *(s32 **)(arg0 + 0x34) = v2 + 3;
    if (v2[3] != 0) {
        arg3 = func_801962C4(arg0, arg1, arg2, arg3);
    }
    return arg3;
}

__asm__(".globl func_801969A8\nfunc_801969A8:\n\t.word 0x00E04021\n\t.word 0x24020005\n\t.L801969B0:\n\t.word 0xAD000000\n\t.word 0x2442FFFF\n\t.word 0x1440FFFD\n\t.word 0x25080004\n\t.word 0x30830FFF\n\t.word 0x00031880\n\t.word 0x3C02801B\n\t.word 0x24423C68\n\t.word 0x00621821\n\t.word 0x00051400\n\t.word 0x84640002\n\t.word 0x00021403\n\t.word 0x00820018\n\t.word 0x00002012\n\t.word 0x84630000\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0xA4E60010\n\t.word 0x00042303\n\t.word 0xA4E40000\n\t.word 0xA4E40008\n\t.word 0x00001012\n\t.word 0x00021B03\n\t.word 0x00031023\n\t.word 0xA4E20006\n\t.word 0x03E00008\n\t.word 0xA4E30002"); /* 0x74 */

__asm__(".globl func_80196A1C\nfunc_80196A1C:\n\t.word 0x27BDFFC8\n\t.word 0xAFBE0030\n\t.word 0x00A0F021\n\t.word 0xAFB20018\n\t.word 0x00C09021\n\t.word 0xAFB50024\n\t.word 0x27D50008\n\t.word 0xAFA40038\n\t.word 0x3C02801B\n\t.word 0xAFBF0034\n\t.word 0xAFB7002C\n\t.word 0xAFB60028\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0xAFA70044\n\t.word 0x8FD60004\n\t.word 0x8FB0004C\n\t.word 0x8FB10050\n\t.word 0x8FB70054\n\t.word 0x8C533C60\n\t.word 0x0C02CDA6\n\t.word 0x2404008C\n\t.word 0x00129400\n\t.word 0x00122403\n\t.word 0x00409021\n\t.word 0x02403821\n\t.word 0x267431D4\n\t.word 0x00108400\n\t.word 0x00102C03\n\t.word 0x00118C00\n\t.word 0x0C065A6A\n\t.word 0x00113403\n\t.word 0x0C0101A9\n\t.word 0x02402021\n\t.word 0x3C02801B\n\t.word 0x24483C68\n\t.word 0x267331D6\n\t.L80196AB8:\n\t.word 0xCAA00000\n\t.word 0xCAA10004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A486012\n\t.word 0x96A50006\n\t.word 0x00000000\n\t.word 0x30A20FFE\n\t.word 0x00021040\n\t.word 0x00481021\n\t.word 0xA6650004\n\t.word 0x84420000\n\t.word 0x8FA90048\n\t.word 0x00000000\n\t.word 0x00490018\n\t.word 0x00051400\n\t.word 0x8FA90044\n\t.word 0x00021403\n\t.word 0x00491021\n\t.word 0x30420FFF\n\t.word 0x00021080\n\t.word 0x00481021\n\t.word 0x84440000\n\t.word 0x00001812\n\t.word 0x00031900\n\t.word 0x00031C03\n\t.word 0x00830018\n\t.word 0x00003012\n\t.word 0x84420002\n\t.word 0x00000000\n\t.word 0x00430018\n\t.word 0x8FA9005C\n\t.word 0x26B50008\n\t.word 0x00A92821\n\t.word 0x00A02021\n\t.word 0x00051400\n\t.word 0x00001812\n\t.word 0x00033B02\n\t.word 0x00021C03\n\t.word 0x04610003\n\t.word 0x00063302\n\t.word 0x08065AE1\n\t.word 0x00002021\n\t.L80196B64:\n\t.word 0x28621001\n\t.word 0x14400007\n\t.word 0x24021000\n\t.word 0x28622001\n\t.word 0x14400003\n\t.word 0x24041000\n\t.word 0x24023000\n\t.word 0x00452023\n\t.L80196B84:\n\t.word 0x24021000\n\t.L80196B88:\n\t.word 0x00441023\n\t.word 0xA6620004\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA68C0000\n\t.word 0xA68D0002\n\t.word 0xA68E0004\n\t.word 0x96820000\n\t.word 0x26D6FFFF\n\t.word 0x00461021\n\t.word 0xA6820000\n\t.word 0x96620000\n\t.word 0x26940008\n\t.word 0x00471021\n\t.word 0xA6620000\n\t.word 0x16C0FFBB\n\t.word 0x26730008\n\t.word 0x3C04800F\n\t.word 0x248402C8\n\t.word 0x8FA50038\n\t.word 0x0C00FF09\n\t.word 0x02403021\n\t.word 0x0C0101A9\n\t.word 0x02402021\n\t.word 0x0C0101CD\n\t.word 0x02402021\n\t.word 0x24030100\n\t.word 0x24020001\n\t.word 0xAE400028\n\t.word 0xA6400046\n\t.word 0xA6400044\n\t.word 0xA643004A\n\t.word 0x12E20017\n\t.word 0xA6430048\n\t.word 0x2AE20002\n\t.word 0x10400005\n\t.word 0x24020002\n\t.word 0x12E00007\n\t.word 0x26440020\n\t.word 0x08065B2A\n\t.word 0x3C10801B\n\t.L80196C30:\n\t.word 0x12E20019\n\t.word 0x26440020\n\t.word 0x08065B2A\n\t.word 0x3C10801B\n\t.L80196C40:\n\t.word 0x24020080\n\t.word 0xA640004C\n\t.word 0xA640004E\n\t.word 0xA6420050\n\t.word 0xA6430052\n\t.word 0x8FA90058\n\t.word 0x00000000\n\t.word 0x3122007F\n\t.word 0xA6420040\n\t.word 0x08065B28\n\t.word 0xA6400042\n\t.L80196C6C:\n\t.word 0x24020080\n\t.word 0xA640004C\n\t.word 0xA642004E\n\t.word 0xA6430050\n\t.word 0xA6420052\n\t.word 0xA6400040\n\t.word 0x8FA90058\n\t.word 0x00000000\n\t.word 0x3122007F\n\t.word 0x08065B28\n\t.word 0xA6420042\n\t.L80196C98:\n\t.word 0xA6400042\n\t.word 0xA6400040\n\t.L80196CA0:\n\t.word 0x26440020\n\t.word 0x3C10801B\n\t.L80196CA8:\n\t.word 0x3C03801B\n\t.word 0x3C028010\n\t.word 0x8E073C40\n\t.word 0x8C45A5E8\n\t.word 0x8C623C60\n\t.word 0x24060002\n\t.word 0xAE400038\n\t.word 0xAE5E0020\n\t.word 0x24A50044\n\t.word 0x244231D4\n\t.word 0x0C065A36\n\t.word 0xAE420024\n\t.word 0x2404008C\n\t.word 0x0C02CDAE\n\t.word 0xAE023C40\n\t.word 0x8FBF0034\n\t.word 0x8FBE0030\n\t.word 0x8FB7002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0038\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x2FC */

__asm__(".globl func_80196D18\nfunc_80196D18:\n\t.word 0x00E04021\n\t.word 0x24020005\n\t.L80196D20:\n\t.word 0xAD000000\n\t.word 0x2442FFFF\n\t.word 0x1440FFFD\n\t.word 0x25080004\n\t.word 0x30830FFF\n\t.word 0x00031880\n\t.word 0x3C02801B\n\t.word 0x24423C68\n\t.word 0x00621821\n\t.word 0x00051400\n\t.word 0x84640002\n\t.word 0x00021403\n\t.word 0x00820018\n\t.word 0x00002012\n\t.word 0x84630000\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0xA4E60008\n\t.word 0x00041B03\n\t.word 0xA4E30000\n\t.word 0xA4E30010\n\t.word 0x00001012\n\t.word 0x00021303\n\t.word 0xA4E2000C\n\t.word 0x00021023\n\t.word 0x03E00008\n\t.word 0xA4E20004"); /* 0x74 */

__asm__(".globl func_80196D8C\nfunc_80196D8C:\n\t.word 0x27BDFFC8\n\t.word 0xAFA40038\n\t.word 0x24040094\n\t.word 0xAFB20018\n\t.word 0x00E09021\n\t.word 0xAFBE0030\n\t.word 0x24BE0008\n\t.word 0xAFB7002C\n\t.word 0x3C02801B\n\t.word 0xAFBF0034\n\t.word 0xAFB60028\n\t.word 0xAFB50024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0xAFA5003C\n\t.word 0x8CB60004\n\t.word 0x8FB40048\n\t.word 0x8FB00054\n\t.word 0x8FB10058\n\t.word 0x8C533C60\n\t.word 0x0C02CDA6\n\t.word 0x24D70008\n\t.word 0x00129400\n\t.word 0x00122403\n\t.word 0x00409021\n\t.word 0x02403821\n\t.word 0x267531D4\n\t.word 0x00108400\n\t.word 0x00102C03\n\t.word 0x00118C00\n\t.word 0x0C065B46\n\t.word 0x00113403\n\t.word 0x0C0101A9\n\t.word 0x02402021\n\t.word 0x48944000\n\t.word 0x26460020\n\t.word 0x3C02801B\n\t.word 0x24473C68\n\t.word 0x267331D6\n\t.L80196E30:\n\t.word 0x96EC0000\n\t.word 0x97CD0000\n\t.word 0x00000000\n\t.word 0x018D6022\n\t.word 0x488C4800\n\t.word 0x96EC0002\n\t.word 0x97CE0002\n\t.word 0x00000000\n\t.word 0x018E6022\n\t.word 0x488C5000\n\t.word 0x96EC0004\n\t.word 0x97CF0004\n\t.word 0x00000000\n\t.word 0x018F6022\n\t.word 0x488C5800\n\t.word 0x97CC0006\n\t.word 0x00000000\n\t.word 0xA4CC0006\n\t.word 0x4B98003D\n\t.word 0x27DE0008\n\t.word 0x26F70008\n\t.word 0x480C4800\n\t.word 0x00000000\n\t.word 0x018D6020\n\t.word 0xA4CC0000\n\t.word 0x480C5000\n\t.word 0x00000000\n\t.word 0x018E6020\n\t.word 0xA4CC0002\n\t.word 0x480C5800\n\t.word 0x00000000\n\t.word 0x018F6020\n\t.word 0xA4CC0004\n\t.word 0xC8C00000\n\t.word 0xC8C10004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A486012\n\t.word 0x96430026\n\t.word 0x8FA80050\n\t.word 0x30620FFE\n\t.word 0x00021040\n\t.word 0x00471021\n\t.word 0x84420000\n\t.word 0x00000000\n\t.word 0x00480018\n\t.word 0x00031C00\n\t.word 0x8FA8004C\n\t.word 0x00031C03\n\t.word 0x00681821\n\t.word 0x30630FFF\n\t.word 0x00031880\n\t.word 0x00671821\n\t.word 0x84620000\n\t.word 0x00004812\n\t.word 0x00092100\n\t.word 0x00042403\n\t.word 0x00440018\n\t.word 0x00002812\n\t.word 0x84620002\n\t.word 0x00000000\n\t.word 0x00440018\n\t.word 0x00051B03\n\t.word 0x00004812\n\t.word 0x00092303\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA4CC0000\n\t.word 0xA4CD0002\n\t.word 0xA4CE0004\n\t.word 0x96420020\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA6A20000\n\t.word 0x96420024\n\t.word 0x26D6FFFF\n\t.word 0x00441021\n\t.word 0xA6620002\n\t.word 0x96420022\n\t.word 0x26B50008\n\t.word 0xA6620000\n\t.word 0x16C0FFAD\n\t.word 0x26730008\n\t.word 0xAE400018\n\t.word 0xAE400014\n\t.word 0x8FA80038\n\t.word 0x02402021\n\t.word 0x0C065109\n\t.word 0xAE48001C\n\t.word 0x0C0101A9\n\t.word 0x02402021\n\t.word 0x0C0101CD\n\t.word 0x02402021\n\t.word 0x8FA80064\n\t.word 0x00000000\n\t.word 0x11000005\n\t.word 0x240220F0\n\t.word 0xAE420044\n\t.word 0xAE480034\n\t.word 0x08065BF4\n\t.word 0xAE400030\n\t.L80196FC8:\n\t.word 0x24022030\n\t.word 0xAE420044\n\t.L80196FD0:\n\t.word 0x24030100\n\t.word 0xA640004E\n\t.word 0xA640004C\n\t.word 0xA6430052\n\t.word 0xA6430050\n\t.word 0x8FA8005C\n\t.word 0x00000000\n\t.word 0x11000005\n\t.word 0x24020001\n\t.word 0x1102000E\n\t.word 0x26440028\n\t.word 0x08065C18\n\t.word 0x3C10801B\n\t.L80197004:\n\t.word 0x24020080\n\t.word 0xA6400054\n\t.word 0xA6400056\n\t.word 0xA6420058\n\t.word 0xA643005A\n\t.word 0x8FA80060\n\t.word 0x00000000\n\t.word 0x3102007F\n\t.word 0xA6420048\n\t.word 0x08065C16\n\t.word 0xA640004A\n\t.L80197030:\n\t.word 0x24020080\n\t.word 0xA6400054\n\t.word 0xA6420056\n\t.word 0xA6430058\n\t.word 0xA642005A\n\t.word 0xA6400048\n\t.word 0x8FA80060\n\t.word 0x00000000\n\t.word 0x3102007F\n\t.word 0xA642004A\n\t.L80197058:\n\t.word 0x26440028\n\t.word 0x3C10801B\n\t.L80197060:\n\t.word 0x24060002\n\t.word 0x3C03801B\n\t.word 0x8E073C40\n\t.word 0x3C028010\n\t.word 0xAE400040\n\t.word 0x8FA8003C\n\t.word 0x8C45A5E8\n\t.word 0x8C623C60\n\t.word 0x24A50044\n\t.word 0x244231D4\n\t.word 0xAE480028\n\t.word 0x0C06494E\n\t.word 0xAE42002C\n\t.word 0x24040094\n\t.word 0x0C02CDAE\n\t.word 0xAE023C40\n\t.word 0x8FBF0034\n\t.word 0x8FBE0030\n\t.word 0x8FB7002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0038\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x348 */

__asm__(".globl func_801970D4\nfunc_801970D4:\n\t.word 0x8C830004\n\t.word 0x24840008\n\t.word 0x3C02801B\n\t.word 0x8C423C60\n\t.word 0x2463FFFF\n\t.word 0x244631D4\n\t.word 0x2402FFFF\n\t.word 0x10620025\n\t.word 0x24A50008\n\t.L801970F8:\n\t.word 0x94AC0000\n\t.word 0x948D0000\n\t.word 0x00000000\n\t.word 0x018D6022\n\t.word 0x488C4800\n\t.word 0x94AC0002\n\t.word 0x948E0002\n\t.word 0x00000000\n\t.word 0x018E6022\n\t.word 0x488C5000\n\t.word 0x94AC0004\n\t.word 0x948F0004\n\t.word 0x00000000\n\t.word 0x018F6022\n\t.word 0x488C5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B98003D\n\t.word 0x24840008\n\t.word 0x24A50008\n\t.word 0x480C4800\n\t.word 0x00000000\n\t.word 0x018D6020\n\t.word 0xA4CC0000\n\t.word 0x480C5000\n\t.word 0x00000000\n\t.word 0x018E6020\n\t.word 0xA4CC0002\n\t.word 0x480C5800\n\t.word 0x00000000\n\t.word 0x018F6020\n\t.word 0xA4CC0004\n\t.word 0x24C60008\n\t.word 0x2463FFFF\n\t.word 0x1462FFDD\n\t.word 0x00000000\n\t.L80197188:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xBC */

__asm__(".globl func_80197190\nfunc_80197190:\n\t.word 0x27BDFFD8\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFB20018\n\t.word 0x00A09021\n\t.word 0x26040060\n\t.word 0x26050040\n\t.word 0xAFBF0020\n\t.word 0xAFB3001C\n\t.word 0xAFB10014\n\t.word 0x0C02F46D\n\t.word 0xAE000058\n\t.word 0x8602001E\n\t.word 0x24040018\n\t.word 0x0C02CDA6\n\t.word 0xAE020058\n\t.word 0x00403021\n\t.word 0x3C02FFFF\n\t.word 0xACC20004\n\t.word 0x3C020001\n\t.word 0xACC20000\n\t.word 0x8E02007C\n\t.word 0x00000000\n\t.word 0xACC20014\n\t.word 0x8E020064\n\t.word 0x00000000\n\t.word 0x8C430000\n\t.word 0x24021000\n\t.word 0xACC00008\n\t.word 0xA4C2000C\n\t.word 0x8E110064\n\t.word 0x00004021\n\t.word 0x8E290004\n\t.word 0x24780010\n\t.word 0x8D390000\n\t.word 0x00000000\n\t.word 0x1B200056\n\t.word 0x25290004\n\t.word 0x2413FFFF\n\t.word 0x24CF0010\n\t.L80197230:\n\t.word 0x8E230004\n\t.word 0x8D220000\n\t.word 0x00000000\n\t.word 0x00622821\n\t.word 0x24020001\n\t.word 0x8CC30014\n\t.word 0x01021004\n\t.word 0x00621824\n\t.word 0x10600046\n\t.word 0x25290004\n\t.word 0x84AB0000\n\t.word 0x24A50002\n\t.word 0x19600042\n\t.word 0x00003821\n\t.L80197268:\n\t.word 0x84A30000\n\t.word 0x24A50002\n\t.word 0x00031040\n\t.word 0x00431021\n\t.word 0x00021100\n\t.word 0x03021021\n\t.word 0x24420010\n\t.word 0x8C4C0000\n\t.word 0x8C4D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8C4C0008\n\t.word 0x8C4D000C\n\t.word 0x8C4E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x8C4C0014\n\t.word 0x8C4D0018\n\t.word 0x48CC2800\n\t.word 0x8C4E001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x84A40000\n\t.word 0x00000000\n\t.word 0x2484FFFF\n\t.word 0x10930022\n\t.word 0x24A50002\n\t.word 0x240AFFFF\n\t.L801972DC:\n\t.word 0x94AC0000\n\t.word 0x94AD0002\n\t.word 0x00000000\n\t.word 0x000D6C00\n\t.word 0x018D6025\n\t.word 0x94AD0004\n\t.word 0x488C0000\n\t.word 0x488D0800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x24A50006\n\t.word 0x480C5000\n\t.word 0x00000000\n\t.word 0xA5EC0000\n\t.word 0x84C30010\n\t.word 0x8CC20000\n\t.word 0x00000000\n\t.word 0x0062102A\n\t.word 0x10400003\n\t.word 0x00000000\n\t.word 0xACC30000\n\t.word 0x84C30010\n\t.L80197338:\n\t.word 0x8CC20004\n\t.word 0x00000000\n\t.word 0x0043102A\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0xACC30004\n\t.L80197350:\n\t.word 0x2484FFFF\n\t.word 0x148AFFE1\n\t.word 0x00000000\n\t.L8019735C:\n\t.word 0x24E70001\n\t.word 0x00EB102A\n\t.word 0x1440FFC0\n\t.word 0x00000000\n\t.L8019736C:\n\t.word 0x25080001\n\t.word 0x0119102A\n\t.word 0x1440FFAE\n\t.word 0x00000000\n\t.L8019737C:\n\t.word 0x92030004\n\t.word 0x2402008E\n\t.word 0x14620002\n\t.word 0x00000000\n\t.word 0xACC00004\n\t.L80197390:\n\t.word 0x94C20004\n\t.word 0x00000000\n\t.word 0xA6420000\n\t.word 0x94C20000\n\t.word 0x24040018\n\t.word 0x0C02CDAE\n\t.word 0xA6420002\n\t.word 0x0C02F108\n\t.word 0x26040060\n\t.word 0x8FBF0020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x244 */

__asm__(".globl func_801973D4\nfunc_801973D4:\n\t.word 0x27BDFE90\n\t.word 0xAFBF016C\n\t.word 0xAFBE0168\n\t.word 0xAFB70164\n\t.word 0xAFB60160\n\t.word 0xAFB5015C\n\t.word 0xAFB40158\n\t.word 0xAFB30154\n\t.word 0xAFB20150\n\t.word 0xAFB1014C\n\t.word 0xAFB00148\n\t.word 0xAFA40170\n\t.word 0x8485000C\n\t.word 0x00000000\n\t.word 0x28A20008\n\t.word 0x10400009\n\t.word 0x3C03801B\n\t.word 0x00051040\n\t.word 0x00451021\n\t.word 0x00021080\n\t.word 0x00451023\n\t.word 0x00021100\n\t.word 0x00451023\n\t.word 0x08065D1D\n\t.word 0x00021040\n\t.L80197438:\n\t.word 0x28A201D9\n\t.word 0x1440000D\n\t.word 0x24020AF0\n\t.word 0x3C04801B\n\t.word 0x240301E0\n\t.word 0x00651823\n\t.word 0x00031040\n\t.word 0x00431021\n\t.word 0x00021080\n\t.word 0x00431023\n\t.word 0x00021100\n\t.word 0x00431023\n\t.word 0x00021040\n\t.word 0x08065D1E\n\t.word 0xAC823C54\n\t.L80197474:\n\t.word 0xAC623C54\n\t.L80197478:\n\t.word 0x8FAD0170\n\t.word 0x00000000\n\t.word 0x85A2000C\n\t.word 0x00000000\n\t.word 0x2457FFF6\n\t.word 0x2EE2001E\n\t.word 0x104000BC\n\t.word 0x00000000\n\t.word 0x16E00007\n\t.word 0x2EE20008\n\t.word 0x3C04801B\n\t.word 0x2484B7AC\n\t.word 0x25A501F0\n\t.word 0x0C064BEB\n\t.word 0x2406012C\n\t.word 0x2EE20008\n\t.L801974B8:\n\t.word 0x1440001F\n\t.word 0x3C02801A\n\t.word 0x24040800\n\t.word 0x3C02801B\n\t.word 0x8C423C4C\n\t.word 0x27A50030\n\t.word 0xAFA00044\n\t.word 0xAFA00048\n\t.word 0x0C064A01\n\t.word 0xAFA2004C\n\t.word 0x3C04800F\n\t.word 0x248402C8\n\t.word 0x27A50030\n\t.word 0x0C00FF09\n\t.word 0x00A03021\n\t.word 0x3C058019\n\t.word 0x24A52B24\n\t.word 0x27A60030\n\t.word 0x3C02801A\n\t.word 0x2442B340\n\t.word 0xAFA20054\n\t.word 0x3C02801B\n\t.word 0x8FAD0170\n\t.word 0x8C433C60\n\t.word 0x001710C0\n\t.word 0xA7A20052\n\t.word 0xA7A00050\n\t.word 0x25A401F0\n\t.word 0x246331D4\n\t.word 0x0C064D02\n\t.word 0xAFA30058\n\t.word 0x3C02801A\n\t.L80197538:\n\t.word 0x8C42B358\n\t.word 0x00000000\n\t.word 0x14400021\n\t.word 0x2EE2000F\n\t.word 0x24110004\n\t.word 0x241303E8\n\t.word 0x3C12801B\n\t.L80197554:\n\t.word 0x8FA40170\n\t.word 0x0C0654AC\n\t.word 0x00000000\n\t.word 0x00408021\n\t.word 0x12000014\n\t.word 0x00000000\n\t.word 0x0C011F3D\n\t.word 0x2631FFFF\n\t.word 0x30420FFF\n\t.word 0x96433C4C\n\t.word 0x2442F800\n\t.word 0xA6020000\n\t.word 0x24020014\n\t.word 0xA6020006\n\t.word 0x2402FF9C\n\t.word 0xA602000A\n\t.word 0x2402FE70\n\t.word 0xA602000C\n\t.word 0x24021000\n\t.word 0xA6130002\n\t.word 0xA6000008\n\t.word 0xA602000E\n\t.word 0x246303E8\n\t.word 0x1620FFE8\n\t.word 0xA6030004\n\t.L801975B8:\n\t.word 0x8FA40170\n\t.word 0x0C065685\n\t.word 0x00000000\n\t.word 0x2EE2000F\n\t.L801975C8:\n\t.word 0x1440006D\n\t.word 0x26F7FFF2\n\t.word 0x3C05801A\n\t.word 0x24A5C6BC\n\t.word 0x3C06801A\n\t.word 0x24C6FAE4\n\t.word 0x00171300\n\t.word 0x00021042\n\t.word 0x3C039249\n\t.word 0x34632493\n\t.word 0x00179980\n\t.word 0x00430019\n\t.word 0x02603821\n\t.word 0x3C15801B\n\t.word 0x0017B140\n\t.word 0x8EA43C4C\n\t.word 0x24121000\n\t.word 0xAFA00010\n\t.word 0xAFA00014\n\t.word 0xAFA00018\n\t.word 0xAFA00024\n\t.word 0xAFB60028\n\t.word 0x248407D0\n\t.word 0x00006810\n\t.word 0x000DF082\n\t.word 0x001E1400\n\t.word 0x00021403\n\t.word 0x27D01000\n\t.word 0x00108400\n\t.word 0x00108403\n\t.word 0xAFA2001C\n\t.word 0x001E1043\n\t.word 0x02421023\n\t.word 0xAFB00020\n\t.word 0x0C065B63\n\t.word 0xAFA2002C\n\t.word 0x3C05801A\n\t.word 0x24A507EC\n\t.word 0x3C06801A\n\t.word 0x24C61754\n\t.word 0x02603821\n\t.word 0x001E8C40\n\t.word 0x00118C03\n\t.word 0x24140001\n\t.word 0x001E1083\n\t.word 0x8EA43C4C\n\t.word 0x02429023\n\t.word 0xAFA00010\n\t.word 0xAFA00014\n\t.word 0xAFA00018\n\t.word 0xAFB1001C\n\t.word 0xAFB00020\n\t.word 0xAFB40024\n\t.word 0xAFB60028\n\t.word 0xAFB2002C\n\t.word 0x0C065B63\n\t.word 0x248407D0\n\t.word 0x3C05801A\n\t.word 0x24A51D6C\n\t.word 0x3C06801A\n\t.word 0x24C63454\n\t.word 0x02603821\n\t.word 0x00171080\n\t.word 0x00571021\n\t.word 0x8EA43C4C\n\t.word 0x000210C0\n\t.word 0xAFA00010\n\t.word 0xAFA00014\n\t.word 0xAFA00018\n\t.word 0xAFB1001C\n\t.word 0xAFB00020\n\t.word 0xAFB40024\n\t.word 0xAFA20028\n\t.word 0xAFB2002C\n\t.word 0x0C065B63\n\t.word 0x248407D0\n\t.word 0x3C02801A\n\t.word 0x8C42B358\n\t.word 0x00000000\n\t.word 0x1440001E\n\t.word 0x2402FFFF\n\t.word 0x00178042\n\t.word 0x2610FFFF\n\t.word 0x1202001A\n\t.word 0x00000000\n\t.word 0x3C11801B\n\t.L80197720:\n\t.word 0x26243BFC\n\t.word 0x3C058019\n\t.word 0x0C02CAA1\n\t.word 0x24A54928\n\t.word 0x0040A021\n\t.word 0x12800012\n\t.word 0x24021000\n\t.word 0xA6820016\n\t.word 0x24020800\n\t.word 0xA680000C\n\t.word 0x0C011F3D\n\t.word 0xA6820018\n\t.word 0x2610FFFF\n\t.word 0xA6820010\n\t.word 0x24020080\n\t.word 0xA6820012\n\t.word 0x3C02801B\n\t.word 0x94433C4C\n\t.word 0x001E1083\n\t.word 0xA682000E\n\t.word 0x2402FFFF\n\t.word 0x246307D0\n\t.word 0x1602FFE9\n\t.word 0xA6830014\n\t.L80197780:\n\t.word 0x8FAD0170\n\t.L80197784:\n\t.word 0x00000000\n\t.word 0x85A2000C\n\t.word 0x00000000\n\t.word 0x2457FFD8\n\t.word 0x2EE2003C\n\t.word 0x1040011B\n\t.word 0x00171B00\n\t.word 0x3C028888\n\t.word 0x34428889\n\t.word 0x00620019\n\t.word 0x00006810\n\t.word 0x16E00004\n\t.word 0x000DF142\n\t.word 0x8FA40170\n\t.word 0x0C0654A2\n\t.word 0x00000000\n\t.L801977C4:\n\t.word 0x3C02801A\n\t.word 0x8C42B358\n\t.word 0x00000000\n\t.word 0x14400051\n\t.word 0x3C05801A\n\t.word 0x24110004\n\t.word 0x3C02801B\n\t.word 0x24523C68\n\t.L801977E4:\n\t.word 0x8FA40170\n\t.word 0x0C0654AC\n\t.word 0x00000000\n\t.word 0x00408021\n\t.word 0x12000015\n\t.word 0x00000000\n\t.word 0x0C011F3D\n\t.word 0x2631FFFF\n\t.word 0x30420FFF\n\t.word 0x00021080\n\t.word 0x00521021\n\t.word 0x94430000\n\t.word 0x00000000\n\t.word 0x00031C00\n\t.word 0x00031CC3\n\t.word 0xA6030008\n\t.word 0x94430002\n\t.word 0x2402000C\n\t.word 0xA6020006\n\t.word 0x24021000\n\t.word 0xA600000A\n\t.word 0xA602000E\n\t.word 0x00031C00\n\t.word 0x00031CC3\n\t.word 0x1620FFE7\n\t.word 0xA603000C\n\t.L8019784C:\n\t.word 0x00178842\n\t.word 0x2631FFFF\n\t.word 0x2402FFFF\n\t.word 0x12220017\n\t.word 0x001791C0\n\t.word 0x3C14801B\n\t.word 0x3C138019\n\t.L80197868:\n\t.word 0x26843BFC\n\t.word 0x0C02CAA1\n\t.word 0x26654928\n\t.word 0x00408021\n\t.word 0x1200000F\n\t.word 0x24022000\n\t.word 0xA6020016\n\t.word 0x24021000\n\t.word 0xA600000C\n\t.word 0x0C011F3D\n\t.word 0xA6020018\n\t.word 0x3C03801B\n\t.word 0x94633C4C\n\t.word 0x2631FFFF\n\t.word 0xA6020010\n\t.word 0x2402FFFF\n\t.word 0xA6000012\n\t.word 0xA612000E\n\t.word 0x1622FFED\n\t.word 0xA6030014\n\t.L801978B8:\n\t.word 0x00172580\n\t.word 0x00042403\n\t.word 0x00172980\n\t.word 0x24A51000\n\t.word 0x00052C00\n\t.word 0x00052C03\n\t.word 0x24062000\n\t.word 0x27B00060\n\t.word 0x0C065B46\n\t.word 0x02003821\n\t.word 0x3C02801B\n\t.word 0x8C423C4C\n\t.word 0x02002021\n\t.word 0xAFA00078\n\t.word 0xAFA00074\n\t.word 0x0C0101A9\n\t.word 0xAFA2007C\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x001729C0\n\t.word 0x8FA40170\n\t.word 0x0C0656B6\n\t.word 0x001E3042\n\t.word 0x3C05801A\n\t.L80197918:\n\t.word 0x24A5C6BC\n\t.word 0x3C06801A\n\t.word 0x24C6FAE4\n\t.word 0x3C0D801B\n\t.word 0x00179980\n\t.word 0x02603821\n\t.word 0x001789C0\n\t.word 0x001E1083\n\t.word 0xAFA20018\n\t.word 0x26221000\n\t.word 0x00021400\n\t.word 0x00021403\n\t.word 0x24122000\n\t.word 0x8DA43C4C\n\t.word 0x0017B140\n\t.word 0xAFBE0010\n\t.word 0xAFB10014\n\t.word 0xAFA2001C\n\t.word 0xAFB20020\n\t.word 0xAFA00024\n\t.word 0xAFB60028\n\t.word 0x0C065B63\n\t.word 0xAFA0002C\n\t.word 0x3C05801A\n\t.word 0x24A507EC\n\t.word 0x3C06801A\n\t.word 0x24C61754\n\t.word 0x3C0D801B\n\t.word 0x02603821\n\t.word 0x26220100\n\t.word 0x001EA843\n\t.word 0x00178200\n\t.word 0x26101000\n\t.word 0x00108400\n\t.word 0x00108403\n\t.word 0x8DA43C4C\n\t.word 0x24140001\n\t.word 0xAFBE0010\n\t.word 0xAFA20014\n\t.word 0xAFB50018\n\t.word 0xAFB0001C\n\t.word 0xAFB20020\n\t.word 0xAFB40024\n\t.word 0xAFB60028\n\t.word 0x0C065B63\n\t.word 0xAFA0002C\n\t.word 0x3C05801A\n\t.word 0x24A51D6C\n\t.word 0x3C06801A\n\t.word 0x24C63454\n\t.word 0x3C0D801B\n\t.word 0x02603821\n\t.word 0x26310200\n\t.word 0x00171080\n\t.word 0x00571021\n\t.word 0x8DA43C4C\n\t.word 0x000210C0\n\t.word 0xAFBE0010\n\t.word 0xAFB10014\n\t.word 0xAFB50018\n\t.word 0xAFB0001C\n\t.word 0xAFB20020\n\t.word 0xAFB40024\n\t.word 0xAFA20028\n\t.word 0x0C065B63\n\t.word 0xAFA0002C\n\t.word 0x0C02CDA6\n\t.word 0x2404008C\n\t.word 0x3C11801A\n\t.word 0x2631B84C\n\t.word 0x02202021\n\t.word 0x3C05801A\n\t.word 0x24A5BFF4\n\t.word 0x03C03021\n\t.word 0x0C065C35\n\t.word 0x00409821\n\t.word 0x00172580\n\t.word 0x00042403\n\t.word 0x02402821\n\t.word 0x24061000\n\t.word 0x0C065B46\n\t.word 0x02603821\n\t.word 0x3C10800F\n\t.word 0x261002C8\n\t.word 0x02002021\n\t.word 0x02602821\n\t.word 0x02603021\n\t.word 0x3C0D801B\n\t.word 0x8DA23C4C\n\t.word 0x241EE000\n\t.word 0xAE600014\n\t.word 0xAE7E0018\n\t.word 0x0C00FF09\n\t.word 0xAE62001C\n\t.word 0x0C0101A9\n\t.word 0x02602021\n\t.word 0x0C0101CD\n\t.word 0x02602021\n\t.word 0x26740020\n\t.word 0x02802021\n\t.word 0x3C15801B\n\t.word 0x24022030\n\t.word 0xAE62003C\n\t.word 0x24020100\n\t.word 0x3C168010\n\t.word 0x8EA73C40\n\t.word 0x8EC5A5E8\n\t.word 0x3C12801B\n\t.word 0xAE620038\n\t.word 0x8E423C60\n\t.word 0x24060002\n\t.word 0xA6600042\n\t.word 0xA6600040\n\t.word 0xAE710020\n\t.word 0x24A50044\n\t.word 0x244231D4\n\t.word 0x0C06494E\n\t.word 0xAE620024\n\t.word 0x00172040\n\t.word 0x00972021\n\t.word 0x000420C0\n\t.word 0x00972021\n\t.word 0x00042480\n\t.word 0x00042403\n\t.word 0x24051388\n\t.word 0x24061000\n\t.word 0x02603821\n\t.word 0x0C065B46\n\t.word 0xAEA23C40\n\t.word 0x02002021\n\t.word 0x02602821\n\t.word 0x3C0D801B\n\t.word 0x8DA23C4C\n\t.word 0x02603021\n\t.word 0xAE600014\n\t.word 0xAE7E0018\n\t.word 0x0C00FF09\n\t.word 0xAE62001C\n\t.word 0x0C0101A9\n\t.word 0x02602021\n\t.word 0x0C0101CD\n\t.word 0x02602021\n\t.word 0x02802021\n\t.word 0x8EA73C40\n\t.word 0x8EC5A5E8\n\t.word 0x24020080\n\t.word 0xAE620038\n\t.word 0x8E423C60\n\t.word 0x24060002\n\t.word 0xAE710020\n\t.word 0x24A50044\n\t.word 0x244231D4\n\t.word 0x0C06494E\n\t.word 0xAE620024\n\t.word 0xAEA23C40\n\t.word 0x2EE2002C\n\t.word 0x1440001D\n\t.word 0x3C0D801B\n\t.word 0x8DA23C4C\n\t.word 0x02602021\n\t.word 0xAE600014\n\t.word 0xAE7E0018\n\t.word 0x0C065109\n\t.word 0xAE62001C\n\t.word 0x0C0101A9\n\t.word 0x02602021\n\t.word 0x0C0101CD\n\t.word 0x02602021\n\t.word 0x02802021\n\t.word 0x24060002\n\t.word 0x240200F0\n\t.word 0xAE62003C\n\t.word 0x2402003C\n\t.word 0x00571023\n\t.word 0x00021200\n\t.word 0xAE62002C\n\t.word 0x3C02801A\n\t.word 0xAE600028\n\t.word 0x8EA73C40\n\t.word 0x8EC5A5E8\n\t.word 0x2442C1DC\n\t.word 0xAE600038\n\t.word 0xAE620020\n\t.word 0x0C06494E\n\t.word 0x24A50044\n\t.word 0xAEA23C40\n\t.L80197C00:\n\t.word 0x0C02CDAE\n\t.word 0x2404008C\n\t.L80197C08:\n\t.word 0x8FAD0170\n\t.word 0x00000000\n\t.word 0x85A2000C\n\t.word 0x00000000\n\t.word 0x2457FF9C\n\t.word 0x2EE20036\n\t.word 0x1040016C\n\t.word 0x3C02801A\n\t.word 0x8C42B358\n\t.word 0x00000000\n\t.word 0x1440009B\n\t.word 0x2EE20018\n\t.word 0x2EE20019\n\t.word 0x1040006E\n\t.word 0x3C022AAA\n\t.word 0x3442AAAB\n\t.word 0x00171B40\n\t.word 0x00620018\n\t.word 0x24110004\n\t.word 0x3C02801B\n\t.word 0x24523C68\n\t.word 0x00031FC3\n\t.word 0x00006810\n\t.word 0x000D1083\n\t.word 0x00431023\n\t.word 0x8FAD0170\n\t.word 0x2442E000\n\t.word 0xADA201AC\n\t.L80197C78:\n\t.word 0x8FA40170\n\t.word 0x0C0654AC\n\t.word 0x00000000\n\t.word 0x00408021\n\t.word 0x12000016\n\t.word 0x00172580\n\t.word 0x0C011F3D\n\t.word 0x2631FFFF\n\t.word 0x30420FFF\n\t.word 0x00021080\n\t.word 0x00521021\n\t.word 0x94430000\n\t.word 0x00000000\n\t.word 0x00031C00\n\t.word 0x00031CC3\n\t.word 0xA6030008\n\t.word 0x94430002\n\t.word 0x2402000C\n\t.word 0xA6020006\n\t.word 0x24021000\n\t.word 0xA600000A\n\t.word 0xA602000E\n\t.word 0x00031C00\n\t.word 0x00031CC3\n\t.word 0x1620FFE7\n\t.word 0xA603000C\n\t.word 0x00172580\n\t.L80197CE4:\n\t.word 0x00042403\n\t.word 0x00172980\n\t.word 0x24A51000\n\t.word 0x00052C00\n\t.word 0x00052C03\n\t.word 0x24062000\n\t.word 0x27B00080\n\t.word 0x0C065B46\n\t.word 0x02003821\n\t.word 0x3C02801B\n\t.word 0x8C423C4C\n\t.word 0x02002021\n\t.word 0xAFA00098\n\t.word 0xAFA00094\n\t.word 0x0C0101A9\n\t.word 0xAFA2009C\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x2405003C\n\t.word 0x8FA40170\n\t.word 0x0C0656B6\n\t.word 0x24060800\n\t.word 0x24020018\n\t.word 0x16E20031\n\t.word 0x2402000E\n\t.word 0x8FAD0170\n\t.word 0x2412007F\n\t.word 0x25B1042C\n\t.word 0x25B00436\n\t.L80197D58:\n\t.word 0x8602FFFC\n\t.word 0x9603FFFC\n\t.word 0x1040001E\n\t.word 0x00000000\n\t.word 0x86020000\n\t.word 0x00000000\n\t.word 0x2842FC00\n\t.word 0x14400005\n\t.word 0x24620018\n\t.word 0xA600FFFC\n\t.word 0x8FAD0170\n\t.word 0x08065F77\n\t.word 0xADB1102C\n\t.L80197D8C:\n\t.word 0xA602FFFC\n\t.word 0x86250000\n\t.word 0x00000000\n\t.word 0x04A10002\n\t.word 0x3C02801B\n\t.word 0x24A500FF\n\t.L80197DA4:\n\t.word 0x8604FFFA\n\t.word 0x8C433C4C\n\t.word 0x00051203\n\t.word 0xA602FFFE\n\t.word 0x00831023\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x244200FF\n\t.L80197DC4:\n\t.word 0x00021203\n\t.word 0x0C011F3D\n\t.word 0xA6020002\n\t.word 0x3042007F\n\t.word 0x24420040\n\t.word 0xA6020000\n\t.L80197DDC:\n\t.word 0x26100018\n\t.word 0x2652FFFF\n\t.word 0x2402FFFF\n\t.word 0x1642FFDB\n\t.word 0x26310018\n\t.word 0x08065F82\n\t.word 0x2402000E\n\t.L80197DF8:\n\t.word 0x8FA40170\n\t.word 0x0C06570A\n\t.word 0x00000000\n\t.word 0x2402000E\n\t.L80197E08:\n\t.word 0x16E20025\n\t.word 0x2EE20018\n\t.word 0x24110002\n\t.word 0x24100AAA\n\t.word 0x2412F890\n\t.L80197E1C:\n\t.word 0x3C04801B\n\t.word 0x24843BEC\n\t.word 0x3C058019\n\t.word 0x0C02CAA1\n\t.word 0x24A54FCC\n\t.word 0x00402021\n\t.word 0x24021000\n\t.word 0xA482001A\n\t.word 0x240200D2\n\t.word 0xA4820014\n\t.word 0x24020040\n\t.word 0xA4820018\n\t.word 0x32220001\n\t.word 0xA480000C\n\t.word 0xAC800020\n\t.word 0xA4920010\n\t.word 0xA4900012\n\t.word 0xA4900016\n\t.word 0xA480001E\n\t.word 0x10400007\n\t.word 0xA480001C\n\t.word 0x94820014\n\t.word 0x94830018\n\t.word 0x00021023\n\t.word 0x00031823\n\t.word 0xA4820014\n\t.word 0xA4830018\n\t.L80197E88:\n\t.word 0x2610FAAB\n\t.word 0x2631FFFF\n\t.word 0x2402FFFF\n\t.word 0x1622FFE1\n\t.word 0x2652F800\n\t.word 0x2EE20018\n\t.L80197EA0:\n\t.word 0x1440000D\n\t.word 0x0000B021\n\t.word 0x26E2FFE8\n\t.word 0x00021300\n\t.word 0x3C03CCCC\n\t.word 0x3463CCCD\n\t.word 0x00430019\n\t.word 0x00006810\n\t.word 0x000DB102\n\t.word 0x2AC21001\n\t.word 0x104000C1\n\t.word 0x3C05801A\n\t.word 0x08065FB8\n\t.word 0x24A5C6BC\n\t.L80197ED8:\n\t.word 0x3C05801A\n\t.word 0x24A5C6BC\n\t.L80197EE0:\n\t.word 0x3C06801A\n\t.word 0x24C6FAE4\n\t.word 0x00173980\n\t.word 0x3C02801B\n\t.word 0x8C443C4C\n\t.word 0x24021000\n\t.word 0xAFA20010\n\t.word 0x24022E00\n\t.word 0xAFA2001C\n\t.word 0x24022000\n\t.word 0xAFA20020\n\t.word 0x00171140\n\t.word 0xAFA00014\n\t.word 0xAFA00018\n\t.word 0xAFA00024\n\t.word 0xAFA20028\n\t.word 0x0C065B63\n\t.word 0xAFB6002C\n\t.word 0x2EE20018\n\t.word 0x1440000D\n\t.word 0x0000B021\n\t.word 0x26E2FFE8\n\t.word 0x00021300\n\t.word 0x3C038888\n\t.word 0x34638889\n\t.word 0x00430019\n\t.word 0x00006810\n\t.word 0x000DB102\n\t.word 0x2AC21001\n\t.word 0x1040009E\n\t.word 0x3C05801A\n\t.word 0x08065FDB\n\t.word 0x24A507EC\n\t.L80197F64:\n\t.word 0x3C05801A\n\t.word 0x24A507EC\n\t.L80197F6C:\n\t.word 0x3C06801A\n\t.word 0x24C61754\n\t.word 0x0017A980\n\t.word 0x02A03821\n\t.word 0x3C13801B\n\t.word 0x24141000\n\t.word 0x24128800\n\t.word 0x24112000\n\t.word 0x24100001\n\t.word 0x8E643C4C\n\t.word 0x00171140\n\t.word 0xAFB40010\n\t.word 0xAFA00014\n\t.word 0xAFA00018\n\t.word 0xAFB2001C\n\t.word 0xAFB10020\n\t.word 0xAFB00024\n\t.word 0xAFA20028\n\t.word 0x0C065B63\n\t.word 0xAFB6002C\n\t.word 0x3C05801A\n\t.word 0x24A51D6C\n\t.word 0x3C06801A\n\t.word 0x24C63454\n\t.word 0x02A03821\n\t.word 0x00171080\n\t.word 0x00571021\n\t.word 0x8E643C4C\n\t.word 0x000210C0\n\t.word 0xAFB40010\n\t.word 0xAFA00014\n\t.word 0xAFA00018\n\t.word 0xAFB2001C\n\t.word 0xAFB10020\n\t.word 0xAFB00024\n\t.word 0xAFA20028\n\t.word 0x0C065B63\n\t.word 0xAFB6002C\n\t.word 0x0C02CDA6\n\t.word 0x2404008C\n\t.word 0x12C00006\n\t.word 0x0040F021\n\t.word 0x240220F0\n\t.word 0xAFC2003C\n\t.word 0xAFD6002C\n\t.word 0x0806600C\n\t.word 0xAFC00028\n\t.L80198028:\n\t.word 0x24022030\n\t.word 0xAFC2003C\n\t.L80198030:\n\t.word 0x00172580\n\t.word 0x00042403\n\t.word 0x24052000\n\t.word 0x24061000\n\t.word 0x03C03821\n\t.word 0xA7C00042\n\t.word 0x0C065B46\n\t.word 0xA7C00040\n\t.word 0x3C12800F\n\t.word 0x265202C8\n\t.word 0x02402021\n\t.word 0x03C02821\n\t.word 0x03C03021\n\t.word 0x3C15801B\n\t.word 0x8EA23C4C\n\t.word 0x240DE000\n\t.word 0xAFC00014\n\t.word 0xAFCD0018\n\t.word 0x0C00FF09\n\t.word 0xAFC2001C\n\t.word 0x0C0101A9\n\t.word 0x03C02021\n\t.word 0x0C0101CD\n\t.word 0x03C02021\n\t.word 0x27D60020\n\t.word 0x02C02021\n\t.word 0x24060002\n\t.word 0x3C13801B\n\t.word 0x24020100\n\t.word 0x3C11801A\n\t.word 0x2631BFFC\n\t.word 0x3C10801A\n\t.word 0x3C148010\n\t.word 0x8E673C40\n\t.word 0x8E85A5E8\n\t.word 0x2610B84C\n\t.word 0xAFC20038\n\t.word 0xAFD10024\n\t.word 0xAFD00020\n\t.word 0x0C06494E\n\t.word 0x24A50044\n\t.word 0x00172040\n\t.word 0x00972021\n\t.word 0x000420C0\n\t.word 0x00972021\n\t.word 0x00042480\n\t.word 0x00042403\n\t.word 0x24051388\n\t.word 0x24061000\n\t.word 0x03C03821\n\t.word 0x0C065B46\n\t.word 0xAE623C40\n\t.word 0x02402021\n\t.word 0x03C02821\n\t.word 0x03C03021\n\t.word 0x8EA23C4C\n\t.word 0x240DE000\n\t.word 0xAFC00014\n\t.word 0xAFCD0018\n\t.word 0x0C00FF09\n\t.word 0xAFC2001C\n\t.word 0x0C0101A9\n\t.word 0x03C02021\n\t.word 0x0C0101CD\n\t.word 0x03C02021\n\t.word 0x02C02021\n\t.word 0x24060002\n\t.word 0x8E673C40\n\t.word 0x8E85A5E8\n\t.word 0x24020080\n\t.word 0xAFC20038\n\t.word 0xAFD10024\n\t.word 0xAFD00020\n\t.word 0x0C06494E\n\t.word 0x24A50044\n\t.word 0x03C02021\n\t.word 0x8EA33C4C\n\t.word 0x240DE000\n\t.word 0xAE623C40\n\t.word 0xAFC00014\n\t.word 0xAFCD0018\n\t.word 0x0C065109\n\t.word 0xAFC3001C\n\t.word 0x0C0101A9\n\t.word 0x03C02021\n\t.word 0x0C0101CD\n\t.word 0x03C02021\n\t.word 0x02C02021\n\t.word 0x24060002\n\t.word 0x3C02801A\n\t.word 0x8E673C40\n\t.word 0x8E85A5E8\n\t.word 0x2442C1DC\n\t.word 0xAFC20020\n\t.word 0x8FC2003C\n\t.word 0x2403DFFF\n\t.word 0xAFC00038\n\t.word 0x24A50044\n\t.word 0x00431024\n\t.word 0x0C06494E\n\t.word 0xAFC2003C\n\t.word 0x2404008C\n\t.word 0x0C02CDAE\n\t.word 0xAE623C40\n\t.L801981D0:\n\t.word 0x8FAD0170\n\t.L801981D4:\n\t.word 0x00000000\n\t.word 0x85A2000C\n\t.word 0x00000000\n\t.word 0x2457FF70\n\t.word 0x2EE2001E\n\t.word 0x10400023\n\t.word 0x00000000\n\t.word 0x16E00007\n\t.word 0x24040800\n\t.word 0x3C04801B\n\t.word 0x2484C500\n\t.word 0x25A501F0\n\t.word 0x0C064BEB\n\t.word 0x240600E0\n\t.word 0x24040800\n\t.L80198210:\n\t.word 0x3C02801B\n\t.word 0x8C423C4C\n\t.word 0x27A50030\n\t.word 0xAFA00044\n\t.word 0xAFA00048\n\t.word 0x0C064A01\n\t.word 0xAFA2004C\n\t.word 0x3C04800F\n\t.word 0x248402C8\n\t.word 0x27A50030\n\t.word 0x0C00FF09\n\t.word 0x00A03021\n\t.word 0x3C058019\n\t.word 0x24A52B24\n\t.word 0x27A60030\n\t.word 0x3C02801B\n\t.word 0x8FAD0170\n\t.word 0x8C423C60\n\t.word 0x2403FF80\n\t.word 0xAFA00054\n\t.word 0xA7A30050\n\t.word 0x25A401F0\n\t.word 0x244231D4\n\t.word 0x0C064D02\n\t.word 0xAFA20058\n\t.word 0x8FAD0170\n\t.L80198278:\n\t.word 0x00000000\n\t.word 0x85A3000C\n\t.word 0x2402009A\n\t.word 0x14620003\n\t.word 0x00000000\n\t.word 0x0C0654A2\n\t.word 0x01A02021\n\t.L80198294:\n\t.word 0x8FAD0170\n\t.word 0x00000000\n\t.word 0x85A2000C\n\t.word 0x00000000\n\t.word 0x2457FF48\n\t.word 0x2EE20028\n\t.word 0x1040006A\n\t.word 0x00000000\n\t.word 0x16E0000A\n\t.word 0x3C05801B\n\t.word 0x3C040002\n\t.word 0x34843220\n\t.word 0x25A501F0\n\t.word 0x3C02801B\n\t.word 0x8C423C60\n\t.word 0x2406022C\n\t.word 0x0C064BEB\n\t.word 0x00442021\n\t.word 0x3C05801B\n\t.L801982E0:\n\t.word 0x24A53C58\n\t.word 0x8FAD0170\n\t.word 0x27A60080\n\t.word 0x0C065181\n\t.word 0x25A40154\n\t.word 0x87A20080\n\t.word 0x87A30082\n\t.word 0x87A50084\n\t.word 0x27A40030\n\t.word 0xAFA20044\n\t.word 0xAFA30048\n\t.word 0x0C065109\n\t.word 0xAFA5004C\n\t.word 0x3C058019\n\t.word 0x24A52B24\n\t.word 0x27A60030\n\t.word 0x02F70018\n\t.word 0x3C02801A\n\t.word 0x2442B344\n\t.word 0xAFA20054\n\t.word 0x3C02801B\n\t.word 0x8FAD0170\n\t.word 0x8C423C60\n\t.word 0x2403FF80\n\t.word 0xA7A30050\n\t.word 0x25A401F0\n\t.word 0x244231D4\n\t.word 0xAFA20058\n\t.word 0x00006812\n\t.word 0x0C064D02\n\t.word 0xA7AD0052\n\t.word 0x3C02801A\n\t.word 0x8C42B358\n\t.word 0x00000000\n\t.word 0x1440003A\n\t.word 0x2402FFFF\n\t.word 0x001780C2\n\t.word 0x2610FFFF\n\t.word 0x12020033\n\t.word 0x3C02801B\n\t.word 0x24513C68\n\t.L80198384:\n\t.word 0x8FA40170\n\t.word 0x0C0654AC\n\t.word 0x00000000\n\t.word 0x0040A021\n\t.word 0x1280002C\n\t.word 0x00000000\n\t.word 0x0C011F3D\n\t.word 0x2610FFFF\n\t.word 0x30420FFF\n\t.word 0x00021080\n\t.word 0x00511021\n\t.word 0x94430000\n\t.word 0x00000000\n\t.word 0x00031C00\n\t.word 0x00031C43\n\t.word 0xA6830008\n\t.word 0x94420002\n\t.word 0x00000000\n\t.word 0x00021400\n\t.word 0x00021443\n\t.word 0xA682000A\n\t.word 0x00601021\n\t.word 0x97A30080\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA6820000\n\t.word 0x9682000A\n\t.word 0x97A40082\n\t.word 0x86830008\n\t.word 0x00441021\n\t.word 0x00031823\n\t.word 0xA6820002\n\t.word 0x97A40084\n\t.word 0x8682000A\n\t.word 0x000318C3\n\t.word 0xA6830008\n\t.word 0x00021023\n\t.word 0x000210C3\n\t.word 0xA682000A\n\t.word 0x24020200\n\t.word 0xA682000C\n\t.word 0x24020008\n\t.word 0xA6820006\n\t.word 0x24020800\n\t.word 0x2484F000\n\t.word 0xA682000E\n\t.word 0x2402FFFF\n\t.word 0x1602FFD0\n\t.word 0xA6840004\n\t.L80198448:\n\t.word 0x8FA40170\n\t.word 0x0C065744\n\t.word 0x00000000\n\t.L80198454:\n\t.word 0x8FAD0170\n\t.L80198458:\n\t.word 0x00000000\n\t.word 0x85A2000C\n\t.word 0x00000000\n\t.word 0x2457FF20\n\t.word 0x2EE2001E\n\t.word 0x10400086\n\t.word 0x00000000\n\t.word 0x16E0000A\n\t.word 0x24040800\n\t.word 0x0C0654A2\n\t.word 0x01A02021\n\t.word 0x3C04801B\n\t.word 0x2484D010\n\t.word 0x8FAD0170\n\t.word 0x240601D8\n\t.word 0x0C064BEB\n\t.word 0x25A501F0\n\t.word 0x24040800\n\t.L801984A0:\n\t.word 0x3C10801B\n\t.word 0x8E023C44\n\t.word 0x27A50030\n\t.word 0xAFA00044\n\t.word 0xAFA00048\n\t.word 0x2442FC00\n\t.word 0x0C064A01\n\t.word 0xAFA2004C\n\t.word 0x27A40030\n\t.word 0x27A50088\n\t.word 0x24021000\n\t.word 0xAFA2008C\n\t.word 0xAFA20088\n\t.word 0x24021400\n\t.word 0x0C010159\n\t.word 0xAFA20090\n\t.word 0x3C04800F\n\t.word 0x248402C8\n\t.word 0x27A50030\n\t.word 0x0C00FF09\n\t.word 0x00A03021\n\t.word 0x3C058019\n\t.word 0x24A52B24\n\t.word 0x27A60030\n\t.word 0x3C02801A\n\t.word 0x2442B34C\n\t.word 0xAFA20054\n\t.word 0x00171140\n\t.word 0xA7A20052\n\t.word 0x3C02801B\n\t.word 0x8FAD0170\n\t.word 0x8C423C60\n\t.word 0x2403FF80\n\t.word 0xA7A30050\n\t.word 0x25A401F0\n\t.word 0x244231D4\n\t.word 0x0C064D02\n\t.word 0xAFA20058\n\t.word 0x3C02801A\n\t.word 0x8C42B358\n\t.word 0x00000000\n\t.word 0x14400050\n\t.word 0x00000000\n\t.word 0x24110003\n\t.word 0x02009021\n\t.L80198554:\n\t.word 0x8FA40170\n\t.word 0x0C0654AC\n\t.word 0x00000000\n\t.word 0x00408021\n\t.word 0x12000017\n\t.word 0x00000000\n\t.word 0x0C011F3D\n\t.word 0x2631FFFF\n\t.word 0x30420FFF\n\t.word 0x2442F800\n\t.word 0x0C011F3D\n\t.word 0xA6020000\n\t.word 0x304207FF\n\t.word 0x96433C44\n\t.word 0x00021023\n\t.word 0xA6020002\n\t.word 0x2402000C\n\t.word 0xA6020006\n\t.word 0x240202AA\n\t.word 0xA602000C\n\t.word 0x24021000\n\t.word 0xA602000E\n\t.word 0x2402FFFF\n\t.word 0xA6000008\n\t.word 0xA600000A\n\t.word 0x2463F000\n\t.word 0x1622FFE5\n\t.word 0xA6030004\n\t.L801985C4:\n\t.word 0x8FA40170\n\t.word 0x0C065744\n\t.word 0x00000000\n\t.word 0x3C02801B\n\t.word 0x8C433BC4\n\t.word 0x00000000\n\t.word 0x8C620004\n\t.word 0x00000000\n\t.word 0x90420010\n\t.word 0x00000000\n\t.word 0x10400026\n\t.word 0x00002821\n\t.word 0x00175140\n\t.word 0x001748C0\n\t.word 0x00604021\n\t.word 0x2407000F\n\t.word 0x24060014\n\t.L80198608:\n\t.word 0x8FAD0170\n\t.word 0x00000000\n\t.word 0x01A62021\n\t.word 0x8C820000\n\t.word 0x00000000\n\t.word 0x94430020\n\t.word 0x00000000\n\t.word 0x00771821\n\t.word 0xA4430020\n\t.word 0x02E7102B\n\t.word 0x1440000D\n\t.word 0x00000000\n\t.word 0x8C830000\n\t.word 0x00000000\n\t.word 0x94620020\n\t.word 0x00000000\n\t.word 0x004A1021\n\t.word 0xA4620020\n\t.word 0x8C830000\n\t.word 0x00000000\n\t.word 0x9462001E\n\t.word 0x00000000\n\t.word 0x00491023\n\t.word 0xA462001E\n\t.L80198668:\n\t.word 0x24E70002\n\t.word 0x8D020004\n\t.word 0x00000000\n\t.word 0x90420010\n\t.word 0x24A50001\n\t.word 0x00A2102A\n\t.word 0x1440FFE1\n\t.word 0x24C60020\n\t.L80198688:\n\t.word 0x8FAD0170\n\t.word 0x00000000\n\t.word 0x85A2000C\n\t.word 0x00000000\n\t.word 0x2457FF02\n\t.word 0x2EE2001E\n\t.word 0x10400126\n\t.word 0x00000000\n\t.word 0x16E0000C\n\t.word 0x00000000\n\t.word 0x0C0654A2\n\t.word 0x01A02021\n\t.word 0x3C040002\n\t.word 0x34843220\n\t.word 0x3C02801B\n\t.word 0x2406008C\n\t.word 0x8FAD0170\n\t.word 0x8C423C60\n\t.word 0x25A501F0\n\t.word 0x0C064BEB\n\t.word 0x00442021\n\t.L801986DC:\n\t.word 0x3C05801B\n\t.word 0x24A53C58\n\t.word 0x8FAD0170\n\t.word 0x27A60098\n\t.word 0x0C065181\n\t.word 0x25A40154\n\t.word 0x87A20098\n\t.word 0x87A3009A\n\t.word 0x87A5009C\n\t.word 0x27A40030\n\t.word 0xAFA20044\n\t.word 0xAFA30048\n\t.word 0x0C065109\n\t.word 0xAFA5004C\n\t.word 0x3C058019\n\t.word 0x24A52B24\n\t.word 0x27A60030\n\t.word 0x3C02801A\n\t.word 0x2442B354\n\t.word 0x00178940\n\t.word 0xAFA20054\n\t.word 0x3C02801B\n\t.word 0x8FAD0170\n\t.word 0x8C423C60\n\t.word 0x24030040\n\t.word 0xA7B10052\n\t.word 0xA7A30050\n\t.word 0x25A401F0\n\t.word 0x244231D4\n\t.word 0x0C064D02\n\t.word 0xAFA20058\n\t.word 0x0C02CDA6\n\t.word 0x2404008C\n\t.word 0x24040800\n\t.word 0x24051000\n\t.word 0x00A03021\n\t.word 0x00408021\n\t.word 0x0C065B46\n\t.word 0x02003821\n\t.word 0x3C04800F\n\t.word 0x248402C8\n\t.word 0x02002821\n\t.word 0x02003021\n\t.word 0x3C02801B\n\t.word 0x8C433C44\n\t.word 0x2402FE0C\n\t.word 0xAE020014\n\t.word 0xAE000018\n\t.word 0x0C00FF09\n\t.word 0xAE03001C\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x26040020\n\t.word 0x24060002\n\t.word 0x3C12801B\n\t.word 0x24022030\n\t.word 0xAE02003C\n\t.word 0x24020100\n\t.word 0x24030080\n\t.word 0x3231007F\n\t.word 0xA602004A\n\t.word 0xA6020048\n\t.word 0xA6020050\n\t.word 0x3C02801B\n\t.word 0xA603004E\n\t.word 0xA6030052\n\t.word 0x3C038010\n\t.word 0x8E473C40\n\t.word 0x8C65A5E8\n\t.word 0x2442A42C\n\t.word 0xAE020024\n\t.word 0x2442FFF8\n\t.word 0xA6000042\n\t.word 0xA6000040\n\t.word 0xA6000046\n\t.word 0xA6000044\n\t.word 0xA600004C\n\t.word 0xA6000040\n\t.word 0xA6110042\n\t.word 0xAE000038\n\t.word 0xAE020020\n\t.word 0x0C06494E\n\t.word 0x24A50044\n\t.word 0x2404008C\n\t.word 0x0C02CDAE\n\t.word 0xAE423C40\n\t.word 0x3C02801A\n\t.word 0x8C42B358\n\t.word 0x00000000\n\t.word 0x144000BB\n\t.word 0x2402FFFF\n\t.word 0x00178882\n\t.word 0x2631FFFF\n\t.word 0x1222002F\n\t.word 0x3C02801B\n\t.word 0x24523C68\n\t.L80198864:\n\t.word 0x8FA40170\n\t.word 0x0C0654AC\n\t.word 0x00000000\n\t.word 0x00408021\n\t.word 0x12000028\n\t.word 0x00000000\n\t.word 0x0C011F3D\n\t.word 0x2631FFFF\n\t.word 0x30420FFF\n\t.word 0x00021080\n\t.word 0x00521021\n\t.word 0x94430000\n\t.word 0x00000000\n\t.word 0xA6030008\n\t.word 0x94420002\n\t.word 0x00000000\n\t.word 0xA602000A\n\t.word 0x00601021\n\t.word 0x97A30098\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA6020000\n\t.word 0x9602000A\n\t.word 0x97A4009A\n\t.word 0x86030008\n\t.word 0x00441021\n\t.word 0x00031823\n\t.word 0xA6020002\n\t.word 0x97A4009C\n\t.word 0x8602000A\n\t.word 0x000318C3\n\t.word 0xA6030008\n\t.word 0x00021023\n\t.word 0x000210C3\n\t.word 0xA602000A\n\t.word 0x24020200\n\t.word 0xA602000C\n\t.word 0x24020008\n\t.word 0xA6020006\n\t.word 0x24021000\n\t.word 0x2484F000\n\t.word 0xA602000E\n\t.word 0x2402FFFF\n\t.word 0x1622FFD4\n\t.word 0xA6040004\n\t.L80198918:\n\t.word 0x24110003\n\t.L8019891C:\n\t.word 0x3C04801B\n\t.word 0x24843BFC\n\t.word 0x3C058019\n\t.word 0x0C02CAA1\n\t.word 0x24A54A6C\n\t.word 0x00408021\n\t.word 0x1200001E\n\t.word 0x24022000\n\t.word 0xA6020018\n\t.word 0x24021000\n\t.word 0xA6000012\n\t.word 0x0C011F3D\n\t.word 0xA602001A\n\t.word 0x3C042AAA\n\t.word 0x3484AAAB\n\t.word 0x30421FFF\n\t.word 0x2442F000\n\t.word 0x00021E00\n\t.word 0x00031E03\n\t.word 0x00031823\n\t.word 0x00640018\n\t.word 0x2631FFFF\n\t.word 0x00031FC3\n\t.word 0xA602000C\n\t.word 0xA600000E\n\t.word 0x00006810\n\t.word 0x000D1143\n\t.word 0x00431023\n\t.word 0xA2020014\n\t.word 0x3C02801B\n\t.word 0x94433C44\n\t.word 0x24020014\n\t.word 0xA2020016\n\t.word 0x2402FFFF\n\t.word 0xA2000015\n\t.word 0x1622FFDC\n\t.word 0xA6030010\n\t.L801989B0:\n\t.word 0x8FA40170\n\t.word 0x0C065744\n\t.word 0x00008021\n\t.word 0x00171B00\n\t.word 0x3C02CCCC\n\t.word 0x3442CCCD\n\t.word 0x00620019\n\t.word 0x3C02801B\n\t.word 0x8C423BC4\n\t.word 0x00000000\n\t.word 0x8C420004\n\t.word 0x00000000\n\t.word 0x90420010\n\t.word 0x00006810\n\t.word 0x10400053\n\t.word 0x000DF102\n\t.word 0x001788C0\n\t.word 0x24121000\n\t.word 0x27DEFF00\n\t.L801989FC:\n\t.word 0x00101140\n\t.word 0x8FAD0170\n\t.word 0x24420014\n\t.word 0x01A2A021\n\t.word 0x2BC21101\n\t.word 0x8E850000\n\t.word 0x1040003C\n\t.word 0x00000000\n\t.word 0x9682000C\n\t.word 0x00000000\n\t.word 0xA7A200A0\n\t.word 0x9682000E\n\t.word 0x97A4009C\n\t.word 0x2442FC18\n\t.word 0xA7A200A2\n\t.word 0x97A20098\n\t.word 0x96830010\n\t.word 0xA7A200A8\n\t.word 0xA7A300A4\n\t.word 0x86820004\n\t.word 0x86830006\n\t.word 0xA7A400AC\n\t.word 0x00431021\n\t.word 0x00021FC2\n\t.word 0x00431021\n\t.word 0x97A3009A\n\t.word 0x00021043\n\t.word 0x00621823\n\t.word 0x32020001\n\t.word 0x10400006\n\t.word 0xA7A300AA\n\t.word 0x96820018\n\t.word 0x96830016\n\t.word 0x24420200\n\t.word 0x080662A7\n\t.word 0x00711821\n\t.L80198A8C:\n\t.word 0x96820018\n\t.word 0x96830016\n\t.word 0x2442FE00\n\t.word 0x00711823\n\t.L80198A9C:\n\t.word 0xA6820018\n\t.word 0xA6830016\n\t.word 0x24A2001C\n\t.word 0xAFA20010\n\t.word 0x27A400A0\n\t.word 0x27A500A8\n\t.word 0x025E3023\n\t.word 0x0C00FE21\n\t.word 0x03C03821\n\t.word 0x0C00FB8D\n\t.word 0x001E2083\n\t.word 0x0242F023\n\t.word 0x07C10002\n\t.word 0x00000000\n\t.word 0x0000F021\n\t.L80198AD8:\n\t.word 0x86820008\n\t.word 0x00000000\n\t.word 0x03C20018\n\t.word 0x00001012\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x24420FFF\n\t.L80198AF4:\n\t.word 0x00021303\n\t.word 0x24421000\n\t.word 0x005E1023\n\t.word 0x080662C3\n\t.word 0xA682000A\n\t.L80198B08:\n\t.word 0xA280001D\n\t.L80198B0C:\n\t.word 0x3C02801B\n\t.word 0x8C423BC4\n\t.word 0x00000000\n\t.word 0x8C420004\n\t.word 0x00000000\n\t.word 0x90420010\n\t.word 0x26100001\n\t.word 0x0202102A\n\t.word 0x1440FFB3\n\t.word 0x27DEFF00\n\t.word 0x27DE0100\n\t.L80198B38:\n\t.word 0x8FAD0170\n\t.L80198B3C:\n\t.word 0x00000000\n\t.word 0x85A2000C\n\t.word 0x00000000\n\t.word 0x2457FEE4\n\t.word 0x2EE20024\n\t.word 0x10400086\n\t.word 0x00000000\n\t.word 0x16E00021\n\t.word 0x3C05801B\n\t.word 0x2405007F\n\t.word 0x24080024\n\t.word 0x24070800\n\t.word 0x2406FFFF\n\t.word 0x25A4043A\n\t.L80198B74:\n\t.word 0x8482FFF8\n\t.word 0x00000000\n\t.word 0x1040000B\n\t.word 0x00000000\n\t.word 0x9483FFFA\n\t.word 0x9482FFFE\n\t.word 0xA488FFF8\n\t.word 0xA4870000\n\t.word 0x00031C00\n\t.word 0x00031D03\n\t.word 0x00021400\n\t.word 0x00021503\n\t.word 0xA483FFFA\n\t.word 0xA482FFFE\n\t.L80198BAC:\n\t.word 0x24A5FFFF\n\t.word 0x14A6FFF0\n\t.word 0x24840018\n\t.word 0x3C040002\n\t.word 0x3484786C\n\t.word 0x3C02801B\n\t.word 0x2406011C\n\t.word 0x8FAD0170\n\t.word 0x8C423C60\n\t.word 0x25A501F0\n\t.word 0x0C064BEB\n\t.word 0x00442021\n\t.word 0x3C05801B\n\t.L80198BE0:\n\t.word 0x24A53C58\n\t.word 0x8FAD0170\n\t.word 0x27A600A0\n\t.word 0x0C065181\n\t.word 0x25A40154\n\t.word 0x87A200A0\n\t.word 0x87A300A2\n\t.word 0x87A500A4\n\t.word 0x27A40030\n\t.word 0xAFA20044\n\t.word 0xAFA30048\n\t.word 0x0C065109\n\t.word 0xAFA5004C\n\t.word 0x3C058019\n\t.word 0x24A52B24\n\t.word 0x27A60030\n\t.word 0x3C02801A\n\t.word 0x2442B354\n\t.word 0x00179940\n\t.word 0xAFA20054\n\t.word 0x3C02801B\n\t.word 0x8FAD0170\n\t.word 0x8C423C60\n\t.word 0x24120080\n\t.word 0xA7B30052\n\t.word 0xA7B20050\n\t.word 0x25A401F0\n\t.word 0x244231D4\n\t.word 0x0C064D02\n\t.word 0xAFA20058\n\t.word 0x0C02CDA6\n\t.word 0x2404008C\n\t.word 0x00408821\n\t.word 0x00171200\n\t.word 0xAE22002C\n\t.word 0x28421000\n\t.word 0x10400034\n\t.word 0x24040800\n\t.word 0x24051000\n\t.word 0x00A03021\n\t.word 0x0C065B46\n\t.word 0x02203821\n\t.word 0x3C04800F\n\t.word 0x248402C8\n\t.word 0x02202821\n\t.word 0x02203021\n\t.word 0x3C02801B\n\t.word 0x8C433C44\n\t.word 0x2402FE0C\n\t.word 0xAE220014\n\t.word 0xAE200018\n\t.word 0x0C00FF09\n\t.word 0xAE23001C\n\t.word 0x0C0101A9\n\t.word 0x02202021\n\t.word 0x0C0101CD\n\t.word 0x02202021\n\t.word 0x26240020\n\t.word 0x24060002\n\t.word 0x3C10801B\n\t.word 0x240220F0\n\t.word 0xAE22003C\n\t.word 0x24020100\n\t.word 0xA622004A\n\t.word 0xA6220048\n\t.word 0xA6220050\n\t.word 0x3262007F\n\t.word 0xA6200042\n\t.word 0xA6220042\n\t.word 0x3C02801B\n\t.word 0x3C038010\n\t.word 0xAE200028\n\t.word 0x8E073C40\n\t.word 0x8C65A5E8\n\t.word 0x2442A42C\n\t.word 0xAE220024\n\t.word 0x2442FFF8\n\t.word 0xA6200040\n\t.word 0xA6200046\n\t.word 0xA6200044\n\t.word 0xA620004C\n\t.word 0xA632004E\n\t.word 0xA6320052\n\t.word 0xA6200040\n\t.word 0xAE200038\n\t.word 0xAE220020\n\t.word 0x0C06494E\n\t.word 0x24A50044\n\t.word 0xAE023C40\n\t.L80198D44:\n\t.word 0x0C02CDAE\n\t.word 0x2404008C\n\t.word 0x3C02801A\n\t.word 0x8C42B358\n\t.word 0x00000000\n\t.word 0x14400004\n\t.word 0x00000000\n\t.word 0x8FA40170\n\t.word 0x0C06570A\n\t.word 0x00000000\n\t.L80198D6C:\n\t.word 0x8FAD0170\n\t.word 0x00000000\n\t.word 0x85A2000C\n\t.word 0x00000000\n\t.word 0x2457FEB1\n\t.word 0x2EE2002A\n\t.word 0x1040010B\n\t.word 0x3C0330C3\n\t.word 0x34630C31\n\t.word 0x00171300\n\t.word 0x00021042\n\t.word 0x00430019\n\t.word 0x00006810\n\t.word 0x16E0000D\n\t.word 0x000DA882\n\t.word 0x8FA40170\n\t.word 0x0C0654A2\n\t.word 0x00000000\n\t.word 0x3C040002\n\t.word 0x3484C074\n\t.word 0x3C02801B\n\t.word 0x240601C0\n\t.word 0x8FAD0170\n\t.word 0x8C423C60\n\t.word 0x25A501F0\n\t.word 0x0C064BEB\n\t.word 0x00442021\n\t.L80198DD8:\n\t.word 0x3C05801B\n\t.word 0x24A53C58\n\t.word 0x8FAD0170\n\t.word 0x27A600A8\n\t.word 0x0C065181\n\t.word 0x25A40154\n\t.word 0x3C02801A\n\t.word 0x8C42B358\n\t.word 0x00000000\n\t.word 0x14400081\n\t.word 0x27A400B0\n\t.word 0x24110004\n\t.word 0x3C12801B\n\t.L80198E0C:\n\t.word 0x8FA40170\n\t.word 0x0C0654AC\n\t.word 0x00000000\n\t.word 0x00408021\n\t.word 0x12000017\n\t.word 0x00000000\n\t.word 0x0C011F3D\n\t.word 0x2631FFFF\n\t.word 0x30420FFF\n\t.word 0x96433C4C\n\t.word 0x2442F800\n\t.word 0xA6020000\n\t.word 0x2402000C\n\t.word 0xA6000002\n\t.word 0xA6020006\n\t.word 0xA6000008\n\t.word 0x2463FC18\n\t.word 0x0C011F3D\n\t.word 0xA6030004\n\t.word 0x30420040\n\t.word 0x00021023\n\t.word 0x2442FFE0\n\t.word 0xA602000A\n\t.word 0x2402FE70\n\t.word 0xA602000C\n\t.word 0x24021000\n\t.word 0x1620FFE5\n\t.word 0xA602000E\n\t.L80198E7C:\n\t.word 0x8FA40170\n\t.word 0x0C065685\n\t.word 0x001789C0\n\t.word 0x3C02801B\n\t.word 0x8C423BC4\n\t.word 0x00000000\n\t.word 0x8C420004\n\t.word 0x00000000\n\t.word 0x90420010\n\t.word 0x00000000\n\t.word 0x10400056\n\t.word 0x00009021\n\t.word 0x001798C0\n\t.word 0x24141000\n\t.word 0x2631FF00\n\t.L80198EB8:\n\t.word 0x00121140\n\t.word 0x8FAD0170\n\t.word 0x24420014\n\t.word 0x01A28021\n\t.word 0x8E090000\n\t.word 0x06200043\n\t.word 0x3C02801B\n\t.word 0x32420001\n\t.word 0x10400006\n\t.word 0x00000000\n\t.word 0x96020018\n\t.word 0x96030016\n\t.word 0x24420200\n\t.word 0x080663C1\n\t.word 0x00731821\n\t.L80198EF4:\n\t.word 0x96020018\n\t.word 0x96030016\n\t.word 0x2442FE00\n\t.word 0x00731823\n\t.L80198F04:\n\t.word 0xA6020018\n\t.word 0x2A220C00\n\t.word 0x1040002D\n\t.word 0xA6030016\n\t.word 0x27A400E0\n\t.word 0x9602000C\n\t.word 0x27A500E8\n\t.word 0x00021400\n\t.word 0x00021443\n\t.word 0xA7A200E0\n\t.word 0x9602000E\n\t.word 0x02203021\n\t.word 0xA7A200E2\n\t.word 0x96030010\n\t.word 0x97A200A8\n\t.word 0x02913823\n\t.word 0xA7A200E8\n\t.word 0xA7A300E4\n\t.word 0x86030004\n\t.word 0x86080006\n\t.word 0x97A200AC\n\t.word 0x00681821\n\t.word 0xA7A200EC\n\t.word 0x000317C2\n\t.word 0x00621821\n\t.word 0x97A200AA\n\t.word 0x00031843\n\t.word 0x00431023\n\t.word 0xA7A200EA\n\t.word 0x2522001C\n\t.word 0x0C00FE21\n\t.word 0xAFA20010\n\t.word 0x0C00FB59\n\t.word 0x00112083\n\t.word 0x00408821\n\t.word 0x86030008\n\t.word 0x02911023\n\t.word 0x00430018\n\t.word 0x00001012\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x24420FFF\n\t.L80198FAC:\n\t.word 0x00021303\n\t.word 0x02221021\n\t.word 0xA602000A\n\t.word 0x24020001\n\t.word 0x080663F6\n\t.word 0xA202001D\n\t.L80198FC4:\n\t.word 0x9522001E\n\t.word 0x00000000\n\t.word 0x2442FE00\n\t.word 0xA522001E\n\t.word 0xA614000A\n\t.L80198FD8:\n\t.word 0x3C02801B\n\t.L80198FDC:\n\t.word 0x8C423BC4\n\t.word 0x00000000\n\t.word 0x8C420004\n\t.word 0x00000000\n\t.word 0x90420010\n\t.word 0x26520001\n\t.word 0x0242102A\n\t.word 0x1440FFAF\n\t.word 0x2631FF00\n\t.L80199000:\n\t.word 0x27A400B0\n\t.L80199004:\n\t.word 0x27BE00C0\n\t.word 0x3C03801B\n\t.word 0x3C06801B\n\t.word 0x87A200AA\n\t.word 0x8C633C4C\n\t.word 0x8CC63C44\n\t.word 0x03C02821\n\t.word 0xAFA000B0\n\t.word 0x00021023\n\t.word 0x00661823\n\t.word 0xAFA200B4\n\t.word 0x0C02D47E\n\t.word 0xAFA300B8\n\t.word 0x3C04800F\n\t.word 0x248402C8\n\t.word 0x03C02821\n\t.word 0x87A200A8\n\t.word 0x87A300AA\n\t.word 0x87A700AC\n\t.word 0x27A60030\n\t.word 0xAFA200D4\n\t.word 0xAFA300D8\n\t.word 0x0C00FF09\n\t.word 0xAFA700DC\n\t.word 0x3C058019\n\t.word 0x24A52B24\n\t.word 0x27A60030\n\t.word 0x3C02801B\n\t.word 0x8FAD0170\n\t.word 0x8C423C60\n\t.word 0x2403FF80\n\t.word 0xAFA00054\n\t.word 0xA7A30050\n\t.word 0x25A401F0\n\t.word 0x244231D4\n\t.word 0x0C064D02\n\t.word 0xAFA20058\n\t.word 0x00171040\n\t.word 0x00571021\n\t.word 0x00021940\n\t.word 0x00628823\n\t.word 0x00111880\n\t.word 0x28622001\n\t.word 0x14400002\n\t.word 0x03C02021\n\t.word 0x24032000\n\t.L801990BC:\n\t.word 0x3C05801A\n\t.word 0x24A53D6C\n\t.word 0x0017B180\n\t.word 0x02C03021\n\t.word 0x24071400\n\t.word 0x0015A883\n\t.word 0x00178240\n\t.word 0x26100800\n\t.word 0x00108400\n\t.word 0x00108403\n\t.word 0x24142000\n\t.word 0x240D0002\n\t.word 0x00179940\n\t.word 0xAFB50010\n\t.word 0xAFB00014\n\t.word 0xAFB40018\n\t.word 0xAFAD001C\n\t.word 0xAFB30020\n\t.word 0x0C065A87\n\t.word 0xAFA30024\n\t.word 0x03C02021\n\t.word 0x3C05801A\n\t.word 0x24A56E24\n\t.word 0x02C03021\n\t.word 0x001791C0\n\t.word 0x02403821\n\t.word 0x26311000\n\t.word 0xAFB50010\n\t.word 0xAFB00014\n\t.word 0xAFB40018\n\t.word 0xAFA0001C\n\t.word 0xAFB30020\n\t.word 0x0C065A87\n\t.word 0xAFB10024\n\t.word 0x03C02021\n\t.word 0x3C05801A\n\t.word 0x24A57A1C\n\t.word 0x00173023\n\t.word 0x00063180\n\t.word 0x02403821\n\t.word 0x24020001\n\t.word 0xAFB50010\n\t.word 0xAFB00014\n\t.word 0xAFB40018\n\t.word 0xAFA2001C\n\t.word 0xAFB30020\n\t.word 0x0C065A87\n\t.word 0xAFB10024\n\t.word 0x03C02021\n\t.word 0x3C05801B\n\t.word 0x24A58614\n\t.word 0x02C03021\n\t.word 0x02403821\n\t.word 0x240D0002\n\t.word 0xAFB50010\n\t.word 0xAFB00014\n\t.word 0xAFB40018\n\t.word 0xAFAD001C\n\t.word 0xAFB30020\n\t.word 0x0C065A87\n\t.word 0xAFB10024\n\t.word 0x8FAD0170\n\t.L801991B4:\n\t.word 0x00000000\n\t.word 0x85A2000C\n\t.word 0x00000000\n\t.word 0x2457FE87\n\t.word 0x2EE20028\n\t.word 0x10400169\n\t.word 0x00000000\n\t.word 0x16E00038\n\t.word 0x3C02801A\n\t.word 0x3C03801B\n\t.word 0x8C623BC4\n\t.word 0x00000000\n\t.word 0x8C420004\n\t.word 0x00000000\n\t.word 0x90420010\n\t.word 0x00000000\n\t.word 0x02E2102A\n\t.word 0x1040002A\n\t.word 0x00004021\n\t.word 0x240C0100\n\t.word 0x240BFF00\n\t.word 0x00605021\n\t.word 0x24090014\n\t.L80199210:\n\t.word 0x8FAD0170\n\t.word 0x00000000\n\t.word 0x01A93821\n\t.word 0x8CE20000\n\t.word 0x88E3000F\n\t.word 0x98E3000C\n\t.word 0x88E40013\n\t.word 0x98E40010\n\t.word 0xA843001F\n\t.word 0xB843001C\n\t.word 0xA8440023\n\t.word 0xB8440020\n\t.word 0x8CE20000\n\t.word 0x00000000\n\t.word 0x8843000F\n\t.word 0x9843000C\n\t.word 0x88440013\n\t.word 0x98440010\n\t.word 0xA8E30017\n\t.word 0xB8E30014\n\t.word 0xA8E4001B\n\t.word 0xB8E40018\n\t.word 0x31020001\n\t.word 0x10400003\n\t.word 0x00000000\n\t.word 0x080664A0\n\t.word 0xA4EC0018\n\t.L8019927C:\n\t.word 0xA4EB0018\n\t.L80199280:\n\t.word 0x8D423BC4\n\t.word 0x00000000\n\t.word 0x8C420004\n\t.word 0x00000000\n\t.word 0x90420010\n\t.word 0x25080001\n\t.word 0x0102102A\n\t.word 0x1440FFDC\n\t.word 0x25290020\n\t.L801992A4:\n\t.word 0x8FA40170\n\t.word 0x0C0654A2\n\t.word 0x00000000\n\t.word 0x3C02801A\n\t.L801992B4:\n\t.word 0x8C42B358\n\t.word 0x00000000\n\t.word 0x14400085\n\t.word 0x2EE20019\n\t.word 0x24110004\n\t.word 0x3C02801B\n\t.word 0x24523C68\n\t.L801992D0:\n\t.word 0x8FA40170\n\t.word 0x0C0654AC\n\t.word 0x00000000\n\t.word 0x00408021\n\t.word 0x12000016\n\t.word 0x00172580\n\t.word 0x0C011F3D\n\t.word 0x2631FFFF\n\t.word 0x30420FFF\n\t.word 0x00021080\n\t.word 0x00521021\n\t.word 0x94430000\n\t.word 0x00000000\n\t.word 0x00031C00\n\t.word 0x00031CC3\n\t.word 0xA6030008\n\t.word 0x94430002\n\t.word 0x2402000C\n\t.word 0xA6020006\n\t.word 0x24021000\n\t.word 0xA600000A\n\t.word 0xA602000E\n\t.word 0x00031C00\n\t.word 0x00031CC3\n\t.word 0x1620FFE7\n\t.word 0xA603000C\n\t.word 0x00172580\n\t.L8019933C:\n\t.word 0x00042403\n\t.word 0x24055800\n\t.word 0x24062000\n\t.word 0x27B000F0\n\t.word 0x0C065B46\n\t.word 0x02003821\n\t.word 0x3C02801B\n\t.word 0x8C423C44\n\t.word 0x02002021\n\t.word 0xAFA00108\n\t.word 0xAFA00104\n\t.word 0x0C0101A9\n\t.word 0xAFA2010C\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x24050028\n\t.word 0x8FA40170\n\t.word 0x0C0656B6\n\t.word 0x24060800\n\t.word 0x3C02801B\n\t.word 0x8C423BC4\n\t.word 0x00000000\n\t.word 0x8C420004\n\t.word 0x00003021\n\t.word 0x90420010\n\t.word 0x00000000\n\t.word 0x1040004A\n\t.word 0x001761C0\n\t.word 0x3C02801B\n\t.word 0x244B3C68\n\t.word 0x00172023\n\t.word 0x00041840\n\t.word 0x00641821\n\t.word 0x00031080\n\t.word 0x00441023\n\t.word 0x00021100\n\t.word 0x00441023\n\t.word 0x00025040\n\t.word 0x000318C0\n\t.word 0x00641821\n\t.word 0x00034940\n\t.word 0x8FA80170\n\t.word 0x24070014\n\t.L801993E8:\n\t.word 0x30C20001\n\t.word 0x8FAD0170\n\t.word 0x8D050014\n\t.word 0x01A72021\n\t.word 0x84830016\n\t.word 0x14400002\n\t.word 0x24620100\n\t.word 0x2462FF00\n\t.L80199408:\n\t.word 0xA4820016\n\t.word 0x8C820000\n\t.word 0x00000000\n\t.word 0x90430004\n\t.word 0x2402008E\n\t.word 0x14620003\n\t.word 0x00000000\n\t.word 0x0806650C\n\t.word 0xA4A9001E\n\t.L8019942C:\n\t.word 0xA4AA001E\n\t.L80199430:\n\t.word 0x94A2001E\n\t.word 0x00000000\n\t.word 0x00021880\n\t.word 0x30631FFC\n\t.word 0x006B1821\n\t.word 0x00021440\n\t.word 0x00021403\n\t.word 0x004C1021\n\t.word 0x30420FFF\n\t.word 0x00021080\n\t.word 0x004B1021\n\t.word 0x94640000\n\t.word 0x84430000\n\t.word 0x00042400\n\t.word 0x00042483\n\t.word 0x00640018\n\t.word 0x00006812\n\t.word 0x000D1B03\n\t.word 0xA4A3001C\n\t.word 0x84420002\n\t.word 0x00000000\n\t.word 0x00440018\n\t.word 0x254AF800\n\t.word 0x2529F800\n\t.word 0x25080020\n\t.word 0x3C03801B\n\t.word 0x8C633BC4\n\t.word 0x3C02801B\n\t.word 0x94423C44\n\t.word 0x00006812\n\t.word 0x000D2303\n\t.word 0x00441021\n\t.word 0xA4A20020\n\t.word 0x8C620004\n\t.word 0x00000000\n\t.word 0x90420010\n\t.word 0x24C60001\n\t.word 0x00C2102A\n\t.word 0x1440FFC7\n\t.word 0x24E70020\n\t.L801994D0:\n\t.word 0x2EE20019\n\t.L801994D4:\n\t.word 0x14400003\n\t.word 0x241E2000\n\t.word 0x00171240\n\t.word 0x245EF000\n\t.L801994E4:\n\t.word 0x24040400\n\t.word 0x27B500F0\n\t.word 0x0C0649E2\n\t.word 0x02A02821\n\t.word 0x02A02021\n\t.word 0x3C05801A\n\t.word 0x24A53D6C\n\t.word 0x00176980\n\t.word 0x01A03021\n\t.word 0x0017B1C0\n\t.word 0x02C03821\n\t.word 0xAFAD0138\n\t.word 0x240D0003\n\t.word 0x3C02801B\n\t.word 0xAFAD013C\n\t.word 0x240DEA38\n\t.word 0x24140400\n\t.word 0x24135800\n\t.word 0x24122000\n\t.word 0x24110002\n\t.word 0x8C423C44\n\t.word 0x00178140\n\t.word 0xAFAD0140\n\t.word 0xAFA00104\n\t.word 0xAFA00108\n\t.word 0xAFA2010C\n\t.word 0xAFB40010\n\t.word 0xAFB30014\n\t.word 0xAFB20018\n\t.word 0xAFB1001C\n\t.word 0xAFB00020\n\t.word 0x0C065A87\n\t.word 0xAFBE0024\n\t.word 0x02A02021\n\t.word 0x3C05801A\n\t.word 0x24A56E24\n\t.word 0x8FA60138\n\t.word 0x02C03821\n\t.word 0xAFB40010\n\t.word 0xAFB30014\n\t.word 0xAFB20018\n\t.word 0xAFB1001C\n\t.word 0xAFB00020\n\t.word 0x0C065A87\n\t.word 0xAFBE0024\n\t.word 0x02A02021\n\t.word 0x3C05801A\n\t.word 0x24A57A1C\n\t.word 0x00173023\n\t.word 0x00063180\n\t.word 0x02C03821\n\t.word 0xAFB40010\n\t.word 0xAFB30014\n\t.word 0xAFB20018\n\t.word 0xAFB1001C\n\t.word 0xAFB00020\n\t.word 0x0C065A87\n\t.word 0xAFBE0024\n\t.word 0x02A02021\n\t.word 0x3C05801B\n\t.word 0x24A58614\n\t.word 0x8FA60138\n\t.word 0x02C03821\n\t.word 0xAFB40010\n\t.word 0xAFB30014\n\t.word 0xAFB20018\n\t.word 0xAFB1001C\n\t.word 0xAFB00020\n\t.word 0x0C065A87\n\t.word 0xAFBE0024\n\t.word 0x0C02CDA6\n\t.word 0x2404008C\n\t.word 0x3C03801B\n\t.word 0x24637C68\n\t.word 0x24710024\n\t.word 0x00408021\n\t.word 0xA6000042\n\t.word 0xA6000040\n\t.word 0xAE000028\n\t.L80199620:\n\t.word 0x86240008\n\t.word 0x00000000\n\t.word 0x0097102B\n\t.word 0x10400044\n\t.word 0x00000000\n\t.word 0x8623000A\n\t.word 0x00000000\n\t.word 0x24620008\n\t.word 0x02E2102B\n\t.word 0x1040003E\n\t.word 0x24820008\n\t.word 0x02E2102B\n\t.word 0x10400007\n\t.word 0x02E41023\n\t.word 0x00021240\n\t.word 0x24031000\n\t.word 0x00621823\n\t.word 0x240200F0\n\t.word 0x080665A4\n\t.word 0xAE03002C\n\t.L80199670:\n\t.word 0x0077102B\n\t.word 0x10400005\n\t.word 0x02E31023\n\t.word 0x00021240\n\t.word 0xAE02002C\n\t.word 0x080665A4\n\t.word 0x240200F0\n\t.L8019968C:\n\t.word 0x24020030\n\t.L80199690:\n\t.word 0xAE02003C\n\t.word 0x86220008\n\t.word 0x86230002\n\t.word 0x02E21023\n\t.word 0x00620018\n\t.word 0x00172580\n\t.word 0x00042403\n\t.word 0x02003821\n\t.word 0x96250000\n\t.word 0x86260004\n\t.word 0x00006812\n\t.word 0x00AD2821\n\t.word 0x00052C00\n\t.word 0x0C065B46\n\t.word 0x00052C03\n\t.word 0x3C04800F\n\t.word 0x248402C8\n\t.word 0x3C02801B\n\t.word 0x8C423C44\n\t.word 0x02002821\n\t.word 0xAE000014\n\t.word 0x8FAD0140\n\t.word 0x02003021\n\t.word 0xAE0D0018\n\t.word 0x0C00FF09\n\t.word 0xAE02001C\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x26040020\n\t.word 0x3C0D801B\n\t.word 0x24060002\n\t.word 0x3C03801B\n\t.word 0x3C028010\n\t.word 0x8DA73C40\n\t.word 0x8C45A5E8\n\t.word 0x2463995C\n\t.word 0xAE000038\n\t.word 0xAE030020\n\t.word 0x0C06494E\n\t.word 0x24A50044\n\t.word 0x3C0D801B\n\t.word 0xADA23C40\n\t.L80199740:\n\t.word 0x8FAD0140\n\t.word 0x2631FFF4\n\t.word 0x25AD0898\n\t.word 0xAFAD0140\n\t.word 0x8FAD013C\n\t.word 0x2402FFFF\n\t.word 0x25ADFFFF\n\t.word 0x15A2FFB0\n\t.word 0xAFAD013C\n\t.word 0x0C02CDAE\n\t.word 0x2404008C\n\t.word 0x8FAD0170\n\t.L80199770:\n\t.word 0x00000000\n\t.word 0x85A2000C\n\t.word 0x00000000\n\t.word 0x2457FE5F\n\t.word 0x2EE20017\n\t.word 0x10400020\n\t.word 0x00000000\n\t.word 0x16E0001B\n\t.word 0x3C02801A\n\t.word 0x8C42B358\n\t.word 0x00000000\n\t.word 0x14400017\n\t.word 0x2406007F\n\t.word 0x2407FFFF\n\t.word 0x25A50438\n\t.L801997AC:\n\t.word 0x84A2FFFA\n\t.word 0x94A4FFFA\n\t.word 0x1040000E\n\t.word 0x24820028\n\t.word 0x94A3FFFC\n\t.word 0x94A4FFFE\n\t.word 0xA4A2FFFA\n\t.word 0x94A20000\n\t.word 0x00031C00\n\t.word 0x00031C83\n\t.word 0x00042400\n\t.word 0x00042483\n\t.word 0x00021400\n\t.word 0x00021483\n\t.word 0xA4A3FFFC\n\t.word 0xA4A4FFFE\n\t.word 0xA4A20000\n\t.L801997F0:\n\t.word 0x24C6FFFF\n\t.word 0x14C7FFED\n\t.word 0x24A50018\n\t.L801997FC:\n\t.word 0x8FA40170\n\t.word 0x0C06570A\n\t.word 0x00000000\n\t.L80199808:\n\t.word 0x8FAD0170\n\t.word 0x00000000\n\t.word 0x85A2000C\n\t.word 0x00000000\n\t.word 0x2457FE48\n\t.word 0x2EE20028\n\t.word 0x104000AC\n\t.word 0x2EE205C8\n\t.word 0x16E00026\n\t.word 0x3C02801A\n\t.word 0x3C02801B\n\t.word 0x8C433BC4\n\t.word 0x00000000\n\t.word 0x8C620004\n\t.word 0x00000000\n\t.word 0x90420010\n\t.word 0x00000000\n\t.word 0x02E2102A\n\t.word 0x1040001B\n\t.word 0x00004021\n\t.word 0x00604821\n\t.word 0x01A03821\n\t.word 0x24060014\n\t.L80199864:\n\t.word 0x8FAD0170\n\t.word 0x8CE50014\n\t.word 0x01A61821\n\t.word 0x94620018\n\t.word 0x9464000C\n\t.word 0x24420800\n\t.word 0xA4620018\n\t.word 0xA4A4001C\n\t.word 0x94620010\n\t.word 0x00000000\n\t.word 0xA4A20020\n\t.word 0x94A2001E\n\t.word 0x94630004\n\t.word 0x24E70020\n\t.word 0x00431023\n\t.word 0xA4A2001E\n\t.word 0x8D220004\n\t.word 0x25080001\n\t.word 0x90420010\n\t.word 0x00000000\n\t.word 0x0102102A\n\t.word 0x1440FFEA\n\t.word 0x24C60020\n\t.L801998C0:\n\t.word 0x3C02801A\n\t.L801998C4:\n\t.word 0x8C42B358\n\t.word 0x00000000\n\t.word 0x14400081\n\t.word 0x2EE205C8\n\t.word 0x3C02801B\n\t.word 0x8C423BC4\n\t.word 0x00000000\n\t.word 0x8C420004\n\t.word 0x00000000\n\t.word 0x90420010\n\t.word 0x00000000\n\t.word 0x10400074\n\t.word 0x00009021\n\t.word 0x3C14801B\n\t.word 0x3C02800F\n\t.word 0x245302C0\n\t.word 0x00121940\n\t.L80199908:\n\t.word 0x8FAD0170\n\t.word 0x24620014\n\t.word 0x01A28821\n\t.word 0x01A31821\n\t.word 0x9222001C\n\t.word 0x8C700014\n\t.word 0x1440005D\n\t.word 0x24420001\n\t.word 0x86230016\n\t.word 0x32420001\n\t.word 0x14400002\n\t.word 0x24620100\n\t.word 0x2462FF00\n\t.L8019993C:\n\t.word 0xA6220016\n\t.word 0x9602001E\n\t.word 0x00000000\n\t.word 0x24420400\n\t.word 0xA602001E\n\t.word 0x00021400\n\t.word 0x86230004\n\t.word 0x00021403\n\t.word 0x00031823\n\t.word 0x0043102A\n\t.word 0x14400038\n\t.word 0x32E20003\n\t.word 0x3C04801B\n\t.word 0x24843BCC\n\t.word 0x3C058019\n\t.word 0x0C02CAA1\n\t.word 0x24A547A0\n\t.word 0x00401821\n\t.word 0x10600008\n\t.word 0x3C020002\n\t.word 0x3442EAA0\n\t.word 0x24650010\n\t.word 0x8E843C60\n\t.word 0x24060180\n\t.word 0xAC71000C\n\t.word 0x0C064BEB\n\t.word 0x00822021\n\t.L801999A8:\n\t.word 0x96220004\n\t.word 0x96030010\n\t.word 0x00021023\n\t.word 0xA602001E\n\t.word 0xA6230018\n\t.word 0x9602000E\n\t.word 0x02002021\n\t.word 0x24420800\n\t.word 0x0C0651B4\n\t.word 0xA6220016\n\t.word 0x9222001E\n\t.word 0x00000000\n\t.word 0x1040000F\n\t.word 0x02001821\n\t.L801999E0:\n\t.word 0x94640000\n\t.word 0x00000000\n\t.word 0x30820002\n\t.word 0x10400002\n\t.word 0x3082FFFB\n\t.word 0xA4620000\n\t.L801999F8:\n\t.word 0x8C63008C\n\t.word 0x00000000\n\t.word 0x1070000A\n\t.word 0x24020001\n\t.word 0x10600008\n\t.word 0x00000000\n\t.word 0x08066678\n\t.word 0x00000000\n\t.L80199A18:\n\t.word 0x96020000\n\t.word 0x00000000\n\t.word 0x3042FFFB\n\t.word 0xA6020000\n\t.word 0x24020001\n\t.L80199A2C:\n\t.word 0x1640001B\n\t.word 0xA222001C\n\t.word 0x96620002\n\t.word 0x00000000\n\t.word 0x244203E8\n\t.word 0x080666A7\n\t.word 0xA6620002\n\t.L80199A48:\n\t.word 0x14400015\n\t.word 0x3C02801B\n\t.word 0x3C04801B\n\t.word 0x24843BDC\n\t.word 0x3C058019\n\t.word 0x0C02CAA1\n\t.word 0x24A54864\n\t.word 0x00401821\n\t.word 0x1060000D\n\t.word 0x3C02801B\n\t.word 0x3C020003\n\t.word 0x34420760\n\t.word 0x24650010\n\t.word 0x8E843C60\n\t.word 0x2406008C\n\t.word 0xAC71000C\n\t.word 0x0C064BEB\n\t.word 0x00822021\n\t.word 0x080666A8\n\t.word 0x3C02801B\n\t.L80199A98:\n\t.word 0xA222001C\n\t.L80199A9C:\n\t.word 0x3C02801B\n\t.L80199AA0:\n\t.word 0x8C423BC4\n\t.word 0x00000000\n\t.word 0x8C420004\n\t.word 0x00000000\n\t.word 0x90420010\n\t.word 0x26520001\n\t.word 0x0242102A\n\t.word 0x1440FF92\n\t.word 0x00121940\n\t.L80199AC4:\n\t.word 0x8FA40170\n\t.word 0x0C06570A\n\t.word 0x00000000\n\t.word 0x2EE205C8\n\t.L80199AD4:\n\t.word 0x10400032\n\t.word 0x3C02801B\n\t.word 0x8C423BC4\n\t.word 0x00000000\n\t.word 0x8C420004\n\t.word 0x00000000\n\t.word 0x90420010\n\t.word 0x00000000\n\t.word 0x1040002A\n\t.word 0x00009021\n\t.word 0x8FB40170\n\t.word 0x24130014\n\t.L80199B04:\n\t.word 0x8FAD0170\n\t.word 0x00000000\n\t.word 0x01B38821\n\t.word 0x9222001C\n\t.word 0x8E900014\n\t.word 0x10400018\n\t.word 0x3C02801B\n\t.word 0x8E020074\n\t.word 0x00000000\n\t.word 0x9442002C\n\t.word 0x00000000\n\t.word 0x30420040\n\t.word 0x14400011\n\t.word 0x3C02801B\n\t.word 0x96020000\n\t.word 0x00000000\n\t.word 0x30420002\n\t.word 0x1040000C\n\t.word 0x3C02801B\n\t.word 0x02002021\n\t.word 0x0C065C64\n\t.word 0x26250004\n\t.word 0x96220004\n\t.word 0x00000000\n\t.word 0x00021023\n\t.word 0xA602001E\n\t.word 0x00021400\n\t.word 0x00021403\n\t.word 0xAE020058\n\t.word 0x3C02801B\n\t.L80199B7C:\n\t.word 0x8C423BC4\n\t.word 0x26940020\n\t.word 0x8C420004\n\t.word 0x00000000\n\t.word 0x90420010\n\t.word 0x26520001\n\t.word 0x0242102A\n\t.word 0x1440FFDA\n\t.word 0x26730020\n\t.L80199BA0:\n\t.word 0x8FA40170\n\t.word 0x0C06559E\n\t.word 0x00000000\n\t.word 0x8FAD0170\n\t.word 0x00000000\n\t.word 0x85A2000C\n\t.word 0x00000000\n\t.word 0x284200E0\n\t.word 0x14400067\n\t.word 0x3C02801B\n\t.word 0x8C423BC4\n\t.word 0xA7A000E4\n\t.word 0xA7A000E0\n\t.word 0x8C420004\n\t.word 0x00000000\n\t.word 0x90420010\n\t.word 0x00000000\n\t.word 0x1040005D\n\t.word 0x00009821\n\t.word 0x00131140\n\t.L80199BF0:\n\t.word 0x8FAD0170\n\t.word 0x24420014\n\t.word 0x01A29021\n\t.word 0x9242001C\n\t.word 0x8E510000\n\t.word 0x1440004C\n\t.word 0x3C02801B\n\t.word 0x9242001D\n\t.word 0x00000000\n\t.word 0x10400031\n\t.word 0x00000000\n\t.word 0x96220000\n\t.word 0x00000000\n\t.word 0x30420002\n\t.word 0x1040002C\n\t.word 0x00000000\n\t.word 0x86420004\n\t.word 0x86430006\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x00021043\n\t.word 0xA7A200E2\n\t.word 0x8642000A\n\t.word 0x00000000\n\t.word 0xAFA20118\n\t.word 0xAFA20114\n\t.word 0xAFA20110\n\t.word 0x8622001C\n\t.word 0x8623001E\n\t.word 0x86240020\n\t.word 0xAE220054\n\t.word 0xAE230058\n\t.word 0xAE24005C\n\t.word 0x9242001E\n\t.word 0x00000000\n\t.word 0x10400012\n\t.word 0x02208021\n\t.L80199C84:\n\t.word 0x96020000\n\t.word 0x00000000\n\t.word 0x30420002\n\t.word 0x10400005\n\t.word 0x02002021\n\t.word 0x26450014\n\t.word 0x27A600E0\n\t.word 0x0C064F9A\n\t.word 0x27A70110\n\t.L80199CA8:\n\t.word 0x8E10008C\n\t.word 0x00000000\n\t.word 0x1211000A\n\t.word 0x00000000\n\t.word 0x12000008\n\t.word 0x00000000\n\t.word 0x08066721\n\t.word 0x00000000\n\t.L80199CC8:\n\t.word 0x02202021\n\t.word 0x26450014\n\t.word 0x27A600E0\n\t.word 0x0C064F9A\n\t.word 0x27A70110\n\t.L80199CDC:\n\t.word 0x9242001E\n\t.word 0x00000000\n\t.word 0x1040000F\n\t.word 0x02201821\n\t.L80199CEC:\n\t.word 0x94640000\n\t.word 0x00000000\n\t.word 0x30820002\n\t.word 0x10400002\n\t.word 0x34820004\n\t.word 0xA4620000\n\t.L80199D04:\n\t.word 0x8C63008C\n\t.word 0x00000000\n\t.word 0x1071000A\n\t.word 0x3C02801B\n\t.word 0x10600008\n\t.word 0x00000000\n\t.word 0x0806673B\n\t.word 0x00000000\n\t.L80199D24:\n\t.word 0x96220000\n\t.word 0x00000000\n\t.word 0x34420004\n\t.word 0xA6220000\n\t.word 0x3C02801B\n\t.L80199D38:\n\t.word 0x8C423BC4\n\t.word 0x00000000\n\t.word 0x8C420004\n\t.word 0x00000000\n\t.word 0x90420010\n\t.word 0x26730001\n\t.word 0x0262102A\n\t.word 0x1440FFA6\n\t.word 0x00131140\n\t.L80199D5C:\n\t.word 0x8FAD0170\n\t.L80199D60:\n\t.word 0x00000000\n\t.word 0x95A3000C\n\t.word 0x00000000\n\t.word 0x2462FF9C\n\t.word 0x2C420115\n\t.word 0x1040000F\n\t.word 0x2462FF20\n\t.word 0x2C42001E\n\t.word 0x1440000C\n\t.word 0x25A40154\n\t.word 0x24052000\n\t.word 0x3C108010\n\t.word 0x3C02801B\n\t.word 0x3C038010\n\t.word 0x8E07A5F0\n\t.word 0x8C463C60\n\t.word 0x8C62A4FC\n\t.word 0x24C631D4\n\t.word 0x0C065064\n\t.word 0xAFA20010\n\t.word 0xAE02A5F0\n\t.L80199DB4:\n\t.word 0x8FAD0170\n\t.word 0x00000000\n\t.word 0x85A3000C\n\t.word 0x00000000\n\t.word 0x1460001A\n\t.word 0x24020063\n\t.word 0x3C110002\n\t.word 0x3631321C\n\t.word 0x240402CF\n\t.word 0x3C10801B\n\t.word 0x8E053C60\n\t.word 0x24060002\n\t.word 0x0C064EDE\n\t.word 0x00B12821\n\t.word 0x240402D0\n\t.word 0x8E053C60\n\t.word 0x24060001\n\t.word 0x0C064EDE\n\t.word 0x00B12821\n\t.word 0x240402D1\n\t.word 0x8E053C60\n\t.word 0x24060003\n\t.word 0x0C064EDE\n\t.word 0x00B12821\n\t.word 0x3C020003\n\t.word 0x34421220\n\t.word 0x240402D2\n\t.word 0x8E053C60\n\t.word 0x24060005\n\t.word 0x080667D3\n\t.word 0x00A22821\n\t.L80199E30:\n\t.word 0x14620014\n\t.word 0x240200B7\n\t.word 0x0C064F17\n\t.word 0x00000000\n\t.word 0x1440031A\n\t.word 0x00001021\n\t.word 0x3C020002\n\t.word 0x3442321C\n\t.word 0x240402D3\n\t.word 0x3C10801B\n\t.word 0x8E053C60\n\t.word 0x24060003\n\t.word 0x0C064EDE\n\t.word 0x00A22821\n\t.word 0x3C020002\n\t.word 0x34423220\n\t.word 0x240402D4\n\t.word 0x8E053C60\n\t.word 0x24060005\n\t.word 0x080667D3\n\t.word 0x00A22821\n\t.L80199E84:\n\t.word 0x14620007\n\t.word 0x240200E0\n\t.L80199E8C:\n\t.word 0x0C064F17\n\t.word 0x00000000\n\t.word 0x1040002F\n\t.word 0x00001021\n\t.word 0x08066AAB\n\t.word 0x00000000\n\t.L80199EA4:\n\t.word 0x14620010\n\t.word 0x240200FD\n\t.word 0x3C020002\n\t.word 0x3442321C\n\t.word 0x240402D5\n\t.word 0x3C10801B\n\t.word 0x8E053C60\n\t.word 0x24060003\n\t.word 0x0C064EDE\n\t.word 0x00A22821\n\t.word 0x3C020002\n\t.word 0x34423220\n\t.word 0x240402D6\n\t.word 0x8E053C60\n\t.word 0x24060005\n\t.word 0x080667D3\n\t.word 0x00A22821\n\t.L80199EE8:\n\t.word 0x1062FFE8\n\t.word 0x240201E0\n\t.word 0x14620018\n\t.word 0x3C02801B\n\t.word 0x8C423BCC\n\t.word 0x00000000\n\t.word 0x144002EA\n\t.word 0x00001021\n\t.word 0x3C110003\n\t.word 0x36311220\n\t.word 0x24040168\n\t.word 0x3C10801B\n\t.word 0x8E053C60\n\t.word 0x24060001\n\t.word 0x0C064EDE\n\t.word 0x00B12821\n\t.word 0x24040169\n\t.word 0x8E053C60\n\t.word 0x24060001\n\t.word 0x0C064EDE\n\t.word 0x00B12821\n\t.word 0x2404016A\n\t.word 0x8E053C60\n\t.word 0x24060001\n\t.word 0x00B12821\n\t.L80199F4C:\n\t.word 0x0C064EDE\n\t.word 0x00000000\n\t.L80199F54:\n\t.word 0x0C064EEC\n\t.word 0x00000000\n\t.word 0x8FAD0170\n\t.word 0x00000000\n\t.word 0x95A3000C\n\t.word 0x00000000\n\t.word 0x2462FF7E\n\t.word 0x2C4200F7\n\t.word 0x10400007\n\t.word 0x2462FF20\n\t.word 0x2C42001E\n\t.word 0x14400004\n\t.word 0x00000000\n\t.word 0x0C06504C\n\t.word 0x25A40154\n\t.word 0x8FAD0170\n\t.L80199F94:\n\t.word 0x00000000\n\t.word 0x85B7000C\n\t.word 0x00000000\n\t.word 0x2EE20028\n\t.word 0x10400026\n\t.word 0x00000000\n\t.word 0x16E0001C\n\t.word 0x00002021\n\t.word 0x3C04801B\n\t.word 0x248432AC\n\t.word 0x24050001\n\t.word 0x0C0311D9\n\t.word 0x24060080\n\t.word 0x3C02800F\n\t.word 0x3C038010\n\t.word 0xA44002A0\n\t.word 0x240200F0\n\t.word 0x3C05800E\n\t.word 0xA4A03D78\n\t.word 0x24A53D78\n\t.word 0xA462A500\n\t.word 0x2402FC7C\n\t.word 0x3C04800E\n\t.word 0xA4A20002\n\t.word 0x3C02801B\n\t.word 0xA4803D70\n\t.word 0x24843D70\n\t.word 0x94433C4C\n\t.word 0x2402FB50\n\t.word 0xA4820002\n\t.word 0x2462F830\n\t.word 0x2463FF38\n\t.word 0xA4A20004\n\t.word 0xA4830004\n\t.word 0x00002021\n\t.L8019A020:\n\t.word 0x24050028\n\t.word 0x00B72823\n\t.word 0x000528C0\n\t.word 0x0C065134\n\t.word 0x24A51000\n\t.word 0x3C03800E\n\t.word 0x2402FB50\n\t.word 0xA4623D72\n\t.L8019A040:\n\t.word 0x8FAD0170\n\t.word 0x00000000\n\t.word 0x85A3000C\n\t.word 0x24020027\n\t.word 0x14620015\n\t.word 0x3C038010\n\t.word 0x24020120\n\t.word 0x3C05800E\n\t.word 0xA4A03D78\n\t.word 0x24A53D78\n\t.word 0xA462A500\n\t.word 0x2402F458\n\t.word 0x3C04800E\n\t.word 0xA4A20002\n\t.word 0x2402F000\n\t.word 0xA4823D70\n\t.word 0x3C02801B\n\t.word 0x24843D70\n\t.word 0x94433C4C\n\t.word 0x2402FB48\n\t.word 0xA4820002\n\t.word 0x2462F7C0\n\t.word 0x2463DC6A\n\t.word 0xA4A20004\n\t.word 0xA4830004\n\t.word 0x8FAD0170\n\t.L8019A0A8:\n\t.word 0x00000000\n\t.word 0x85A2000C\n\t.word 0x00000000\n\t.word 0x2457FFD8\n\t.word 0x2EE2003C\n\t.word 0x10400003\n\t.word 0x24040010\n\t.word 0x0C065134\n\t.word 0x24051000\n\t.L8019A0CC:\n\t.word 0x8FAD0170\n\t.word 0x00000000\n\t.word 0x85A3000C\n\t.word 0x24020063\n\t.word 0x14620037\n\t.word 0x2402006B\n\t.word 0x3C030003\n\t.word 0x34631220\n\t.word 0x25B10154\n\t.word 0x02202021\n\t.word 0x24021800\n\t.word 0xA5A201A4\n\t.word 0xA5A2019C\n\t.word 0xA5A20194\n\t.word 0x2402E000\n\t.word 0x3C10801B\n\t.word 0xADA201AC\n\t.word 0xA5A20172\n\t.word 0x3C02801B\n\t.word 0x8C463C60\n\t.word 0x8E023C4C\n\t.word 0x25A5041C\n\t.word 0xA5A001A2\n\t.word 0xA5A001A0\n\t.word 0xA5A0019E\n\t.word 0xA5A0019A\n\t.word 0xA5A00198\n\t.word 0xA5A00196\n\t.word 0xADA001A8\n\t.word 0xA5A00170\n\t.word 0x00C33021\n\t.word 0xADA201B0\n\t.word 0x0C06501B\n\t.word 0xA5A20174\n\t.word 0x02202021\n\t.word 0x0C065040\n\t.word 0x00002821\n\t.word 0x3C04801B\n\t.word 0x248434A4\n\t.word 0x24050001\n\t.word 0x24060080\n\t.word 0x3C08800E\n\t.word 0xA5003D78\n\t.word 0x25083D78\n\t.word 0x2402EE61\n\t.word 0x3C07800E\n\t.word 0xA5020002\n\t.word 0xA4E03D70\n\t.word 0x24E73D70\n\t.word 0x96023C4C\n\t.word 0x2403F976\n\t.word 0xA4E30002\n\t.word 0xA5020004\n\t.word 0x2442F6CA\n\t.word 0x0C0311D9\n\t.word 0xA4E20004\n\t.word 0x8FAD0170\n\t.word 0x00000000\n\t.word 0x85A3000C\n\t.word 0x2402006B\n\t.L8019A1BC:\n\t.word 0x14620004\n\t.word 0x24040080\n\t.word 0x24050001\n\t.word 0x0C031280\n\t.word 0x2406007F\n\t.L8019A1D0:\n\t.word 0x8FAD0170\n\t.word 0x00000000\n\t.word 0x85A3000C\n\t.word 0x2402007B\n\t.word 0x14620013\n\t.word 0x3C05800E\n\t.word 0x2402FB6E\n\t.word 0xA4A23D78\n\t.word 0x24A53D78\n\t.word 0x2402EA57\n\t.word 0x3C04800E\n\t.word 0xA4A20002\n\t.word 0x240205F9\n\t.word 0xA4823D70\n\t.word 0x3C02801B\n\t.word 0x24843D70\n\t.word 0x94433C4C\n\t.word 0x2402EEEA\n\t.word 0xA4820002\n\t.word 0x2462FB7C\n\t.word 0x24630A08\n\t.word 0xA4A20004\n\t.word 0xA4830004\n\t.word 0x8FAD0170\n\t.L8019A230:\n\t.word 0x00000000\n\t.word 0x85B0000C\n\t.word 0x00000000\n\t.word 0x2617FF84\n\t.word 0x2EE2001E\n\t.word 0x10400020\n\t.word 0x00002021\n\t.word 0x0C065134\n\t.word 0x24051054\n\t.word 0x3C02800E\n\t.word 0x24423D78\n\t.word 0x94430002\n\t.word 0x2617FF70\n\t.word 0x24630082\n\t.word 0xA4430002\n\t.word 0x2EE20006\n\t.word 0x10400015\n\t.word 0x00172080\n\t.word 0x00972021\n\t.word 0x00041100\n\t.word 0x00822021\n\t.word 0x00042080\n\t.word 0x00972021\n\t.word 0x0C00FB8D\n\t.word 0x248400AA\n\t.word 0x3C03800F\n\t.word 0x246402C0\n\t.word 0x00021840\n\t.word 0x00621821\n\t.word 0x000318C0\n\t.word 0x00621821\n\t.word 0x00031880\n\t.word 0x00031B03\n\t.word 0x32E20001\n\t.word 0x10400003\n\t.word 0xA4830002\n\t.word 0x00031023\n\t.word 0xA4820002\n\t.L8019A2C8:\n\t.word 0x8FAD0170\n\t.word 0x00000000\n\t.word 0x85A3000C\n\t.word 0x24020099\n\t.word 0x14620013\n\t.word 0x3C05800E\n\t.word 0x2402FDEC\n\t.word 0xA4A23D78\n\t.word 0x24A53D78\n\t.word 0x2402F768\n\t.word 0x3C04800E\n\t.word 0xA4A20002\n\t.word 0x2402076B\n\t.word 0xA4823D70\n\t.word 0x3C02801B\n\t.word 0x24843D70\n\t.word 0x94433C4C\n\t.word 0x2402F7B7\n\t.word 0xA4820002\n\t.word 0x2462FF16\n\t.word 0x2463FAA9\n\t.word 0xA4A20004\n\t.word 0xA4830004\n\t.word 0x8FAD0170\n\t.L8019A328:\n\t.word 0x00000000\n\t.word 0x85A2000C\n\t.word 0x00000000\n\t.word 0x2457FF66\n\t.word 0x2EE2000A\n\t.word 0x10400005\n\t.word 0x2404FFEB\n\t.word 0x0C065134\n\t.word 0x24050FA0\n\t.word 0x080668E9\n\t.word 0x00000000\n\t.L8019A354:\n\t.word 0x2402000A\n\t.word 0x16E20012\n\t.word 0x3C05800E\n\t.word 0x2402FE25\n\t.word 0xA4A23D78\n\t.word 0x24A53D78\n\t.word 0x2402F624\n\t.word 0x3C04800E\n\t.word 0xA4A20002\n\t.word 0x2402FE95\n\t.word 0xA4823D70\n\t.word 0x3C02801B\n\t.word 0x24843D70\n\t.word 0x94433C4C\n\t.word 0x2402FA8B\n\t.word 0xA4820002\n\t.word 0x2462FE8F\n\t.word 0x2463E333\n\t.word 0xA4A20004\n\t.word 0xA4830004\n\t.L8019A3A4:\n\t.word 0x8FAD0170\n\t.word 0x00000000\n\t.word 0x85A2000C\n\t.word 0x00000000\n\t.word 0x2457FF49\n\t.word 0x2EE20029\n\t.word 0x10400041\n\t.word 0x00171B00\n\t.word 0x3C02C7CE\n\t.word 0x34420C7D\n\t.word 0x00620019\n\t.word 0x00006810\n\t.word 0x16E00005\n\t.word 0x000DA142\n\t.word 0x24040080\n\t.word 0x24050001\n\t.word 0x0C031280\n\t.word 0x2406007F\n\t.L8019A3EC:\n\t.word 0x0C00FB8D\n\t.word 0x00142083\n\t.word 0x24101000\n\t.word 0x0202A023\n\t.word 0x0C00FB8D\n\t.word 0x00142083\n\t.word 0x0202A023\n\t.word 0x27B300E8\n\t.word 0x02602021\n\t.word 0x27B20120\n\t.word 0x02402821\n\t.word 0x02148023\n\t.word 0x02003021\n\t.word 0x02803821\n\t.word 0x3C11801B\n\t.word 0x96233C4C\n\t.word 0x2402FE25\n\t.word 0xA7A200E8\n\t.word 0x2402F624\n\t.word 0xA7A200EA\n\t.word 0x2402FE64\n\t.word 0xA7A20120\n\t.word 0x2402F31C\n\t.word 0xA7A20122\n\t.word 0x2462FE8F\n\t.word 0x246304E4\n\t.word 0xA7A200EC\n\t.word 0x3C02800E\n\t.word 0x24423D78\n\t.word 0xA7A30124\n\t.word 0x0C00FE21\n\t.word 0xAFA20010\n\t.word 0x02602021\n\t.word 0x02402821\n\t.word 0x02003021\n\t.word 0x02803821\n\t.word 0x96233C4C\n\t.word 0x2402FE95\n\t.word 0xA7A200E8\n\t.word 0x2402FA8B\n\t.word 0xA7A200EA\n\t.word 0x2402FEA9\n\t.word 0xA7A20120\n\t.word 0x2402F769\n\t.word 0xA7A20122\n\t.word 0x2462E333\n\t.word 0x2463FDA3\n\t.word 0xA7A200EC\n\t.word 0x3C02800E\n\t.word 0x24423D70\n\t.word 0xA7A30124\n\t.word 0x0C00FE21\n\t.word 0xAFA20010\n\t.word 0x8FAD0170\n\t.L8019A4C4:\n\t.word 0x00000000\n\t.word 0x85A3000C\n\t.word 0x240200DF\n\t.word 0x14620018\n\t.word 0x3C04801B\n\t.word 0x24843648\n\t.word 0x24050001\n\t.word 0x0C0311D9\n\t.word 0x24060080\n\t.word 0x3C05800E\n\t.word 0x2402034F\n\t.word 0xA4A23D78\n\t.word 0x24A53D78\n\t.word 0x2402F9F4\n\t.word 0x3C04800E\n\t.word 0xA4A20002\n\t.word 0x240214E2\n\t.word 0xA4823D70\n\t.word 0x3C02801B\n\t.word 0x24843D70\n\t.word 0x94433C44\n\t.word 0x2402FE1B\n\t.word 0xA4820002\n\t.word 0x24620250\n\t.word 0x2463083C\n\t.word 0xA4A20004\n\t.word 0xA4830004\n\t.word 0x8FAD0170\n\t.L8019A534:\n\t.word 0x00000000\n\t.word 0x85A2000C\n\t.word 0x00000000\n\t.word 0x2457FF66\n\t.word 0x2EE2001E\n\t.word 0x10400003\n\t.word 0x00002021\n\t.word 0x0C065134\n\t.word 0x24051000\n\t.L8019A558:\n\t.word 0x8FAD0170\n\t.word 0x00000000\n\t.word 0x85A3000C\n\t.word 0x240200FD\n\t.word 0x14620011\n\t.word 0x3C05800E\n\t.word 0xA4A03D78\n\t.word 0x24A53D78\n\t.word 0x2402F4EE\n\t.word 0x3C04800E\n\t.word 0xA4A20002\n\t.word 0x2402FAEA\n\t.word 0xA4823D70\n\t.word 0x3C02801B\n\t.word 0x24843D70\n\t.word 0x94423C4C\n\t.word 0x2403FEB1\n\t.word 0xA4830002\n\t.word 0xA4A20004\n\t.word 0x2442148C\n\t.word 0xA4820004\n\t.word 0x8FAD0170\n\t.L8019A5B0:\n\t.word 0x00000000\n\t.word 0x85A2000C\n\t.word 0x00000000\n\t.word 0x2457FF02\n\t.word 0x2EE2001E\n\t.word 0x10400010\n\t.word 0x00171B00\n\t.word 0x3C028888\n\t.word 0x34428889\n\t.word 0x00620019\n\t.word 0x00006810\n\t.word 0x0C00FB59\n\t.word 0x000D2142\n\t.word 0x00022203\n\t.word 0x0C065134\n\t.word 0x24050FA0\n\t.word 0x3C03800E\n\t.word 0x24633D70\n\t.word 0x94620002\n\t.word 0x00000000\n\t.word 0x2442FF38\n\t.word 0xA4620002\n\t.L8019A608:\n\t.word 0x8FAD0170\n\t.word 0x00000000\n\t.word 0x85A3000C\n\t.word 0x2402011B\n\t.word 0x14620017\n\t.word 0x2402013F\n\t.word 0x3C05800E\n\t.word 0x2402FEC5\n\t.word 0xA4A23D78\n\t.word 0x24A53D78\n\t.word 0x2402F904\n\t.word 0x3C04800E\n\t.word 0xA4A20002\n\t.word 0x2402FA97\n\t.word 0xA4823D70\n\t.word 0x3C02801B\n\t.word 0x24843D70\n\t.word 0x94433C44\n\t.word 0x2402FD39\n\t.word 0xA4820002\n\t.word 0x24621395\n\t.word 0x2463F59E\n\t.word 0xA4A20004\n\t.word 0xA4830004\n\t.word 0x8FAD0170\n\t.word 0x00000000\n\t.word 0x85A3000C\n\t.word 0x2402013F\n\t.L8019A678:\n\t.word 0x14620012\n\t.word 0x3C05800E\n\t.word 0x2402FF8D\n\t.word 0xA4A23D78\n\t.word 0x24A53D78\n\t.word 0x2402F556\n\t.word 0x3C04800E\n\t.word 0xA4A20002\n\t.word 0x24020159\n\t.word 0xA4823D70\n\t.word 0x3C02801B\n\t.word 0x24843D70\n\t.word 0x94433C4C\n\t.word 0x2402F07F\n\t.word 0xA4820002\n\t.word 0x24620279\n\t.word 0x2463FE15\n\t.word 0xA4A20004\n\t.word 0xA4830004\n\t.L8019A6C4:\n\t.word 0x8FAD0170\n\t.word 0x00000000\n\t.word 0x85A2000C\n\t.word 0x00000000\n\t.word 0x2457FEB2\n\t.word 0x2EE2002B\n\t.word 0x1040003E\n\t.word 0x3C032FA0\n\t.word 0x3463BE83\n\t.word 0x00171300\n\t.word 0x00430019\n\t.word 0x00006810\n\t.word 0x16E00005\n\t.word 0x000DA0C2\n\t.word 0x24040080\n\t.word 0x24050001\n\t.word 0x0C031280\n\t.word 0x2406007F\n\t.L8019A70C:\n\t.word 0x0C00FB59\n\t.word 0x00142083\n\t.word 0x0040A021\n\t.word 0x27B30128\n\t.word 0x02602021\n\t.word 0x27B20130\n\t.word 0x02402821\n\t.word 0x24101000\n\t.word 0x02148023\n\t.word 0x02003021\n\t.word 0x02803821\n\t.word 0x3C11801B\n\t.word 0x96233C4C\n\t.word 0x2402FF8D\n\t.word 0xA7A20128\n\t.word 0x2402F556\n\t.word 0xA7A2012A\n\t.word 0x2402FD15\n\t.word 0xA7A20130\n\t.word 0x2402F982\n\t.word 0xA7A20132\n\t.word 0x24620279\n\t.word 0x2463F86B\n\t.word 0xA7A2012C\n\t.word 0x3C02800E\n\t.word 0x24423D78\n\t.word 0xA7A30134\n\t.word 0x0C00FE21\n\t.word 0xAFA20010\n\t.word 0x02602021\n\t.word 0x02402821\n\t.word 0x02003021\n\t.word 0x02803821\n\t.word 0x96233C4C\n\t.word 0x24020159\n\t.word 0xA7A20128\n\t.word 0x2402F07F\n\t.word 0xA7A2012A\n\t.word 0x24020D7E\n\t.word 0xA7A20130\n\t.word 0x2402FEA4\n\t.word 0xA7A20132\n\t.word 0x2462FE15\n\t.word 0x2463E155\n\t.word 0xA7A2012C\n\t.word 0x3C02800E\n\t.word 0x24423D70\n\t.word 0xA7A30134\n\t.word 0x0C00FE21\n\t.word 0xAFA20010\n\t.word 0x8FAD0170\n\t.L8019A7D8:\n\t.word 0x00000000\n\t.word 0x85A3000C\n\t.word 0x24020178\n\t.word 0x1462001B\n\t.word 0x3C04801B\n\t.word 0x24843860\n\t.word 0x24050001\n\t.word 0x0C0311D9\n\t.word 0x24060080\n\t.word 0x3C06800E\n\t.word 0x3C03801B\n\t.word 0xA4C03D78\n\t.word 0x24C63D78\n\t.word 0x8FAD0170\n\t.word 0x94653C44\n\t.word 0x8DA20014\n\t.word 0x3C03800E\n\t.word 0x8444001E\n\t.word 0x2402FC88\n\t.word 0xA4C50004\n\t.word 0xA4623D70\n\t.word 0x24633D70\n\t.word 0x2402F1A7\n\t.word 0x24A5E229\n\t.word 0xA4620002\n\t.word 0xA4650004\n\t.word 0x24841000\n\t.word 0x00042083\n\t.word 0x2484F000\n\t.word 0xA4C40002\n\t.word 0x8FAD0170\n\t.L8019A854:\n\t.word 0x00000000\n\t.word 0x85A2000C\n\t.word 0x00000000\n\t.word 0x2457FE87\n\t.word 0x2EE20028\n\t.word 0x1040000A\n\t.word 0x24040020\n\t.word 0x8DA20014\n\t.word 0x24051000\n\t.word 0x8442001E\n\t.word 0x3C03800E\n\t.word 0x24421000\n\t.word 0x00021083\n\t.word 0x2442F000\n\t.word 0x0C065134\n\t.word 0xA4623D7A\n\t.L8019A894:\n\t.word 0x8FAD0170\n\t.word 0x00000000\n\t.word 0x85A2000C\n\t.word 0x00000000\n\t.word 0x2457FE48\n\t.word 0x2EE20028\n\t.word 0x10400027\n\t.word 0x24020008\n\t.word 0x16E20006\n\t.word 0x3C04801B\n\t.word 0x248439AC\n\t.word 0x24050001\n\t.word 0x0C0311D9\n\t.word 0x24060080\n\t.word 0x8FAD0170\n\t.L8019A8D0:\n\t.word 0x00000000\n\t.word 0x91A20030\n\t.word 0x00000000\n\t.word 0x2C420003\n\t.word 0x10400019\n\t.word 0x3C11800E\n\t.word 0x26303D78\n\t.word 0x8DA40014\n\t.word 0x0C031B7B\n\t.word 0x02002821\n\t.word 0x3C07800E\n\t.word 0x24E63D70\n\t.word 0x96030002\n\t.word 0x8FAD0170\n\t.word 0x96050004\n\t.word 0x00031C00\n\t.word 0x00031483\n\t.word 0x8DA40014\n\t.word 0x2442FC18\n\t.word 0x94840026\n\t.word 0x00031C43\n\t.word 0xA4C20002\n\t.word 0xA4C50004\n\t.word 0xA6030002\n\t.word 0x96223D78\n\t.word 0x00042400\n\t.word 0x00042443\n\t.word 0x00441021\n\t.word 0x24420BB8\n\t.word 0xA4E23D70\n\t.L8019A948:\n\t.word 0x8FAD0170\n\t.L8019A94C:\n\t.word 0x00000000\n\t.word 0x85A3000C\n\t.word 0x240201DC\n\t.word 0x14620005\n\t.word 0x00000000\n\t.word 0x8DA40010\n\t.word 0x0C00C22C\n\t.word 0x00000000\n\t.word 0x8FAD0170\n\t.L8019A970:\n\t.word 0x00000000\n\t.word 0x95A2000C\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA5A2000C\n\t.word 0x00021400\n\t.word 0x00021403\n\t.word 0x284201E1\n\t.word 0x14400046\n\t.word 0x00001021\n\t.word 0x85A2000C\n\t.word 0x3C03801B\n\t.word 0x284201FE\n\t.word 0x10400019\n\t.word 0xAC603C54\n\t.word 0x3C02801B\n\t.word 0x8C423BC4\n\t.word 0x00000000\n\t.word 0x8C420004\n\t.word 0x00000000\n\t.word 0x90420010\n\t.word 0x00000000\n\t.word 0x10400010\n\t.word 0x00002821\n\t.word 0x00402021\n\t.word 0x8FA30170\n\t.L8019A9D8:\n\t.word 0x00000000\n\t.word 0x8C620014\n\t.word 0x00000000\n\t.word 0x8C420074\n\t.word 0x00000000\n\t.word 0x9442002C\n\t.word 0x00000000\n\t.word 0x30420040\n\t.word 0x1040002B\n\t.word 0x24A50001\n\t.word 0x00A4102A\n\t.word 0x1440FFF4\n\t.word 0x24630020\n\t.L8019AA0C:\n\t.word 0x0C064F75\n\t.word 0x24040002\n\t.word 0x10400021\n\t.word 0x3C02801B\n\t.word 0x8C433BC4\n\t.word 0x00000000\n\t.word 0x8C620004\n\t.word 0x00000000\n\t.word 0x90420010\n\t.word 0x00000000\n\t.word 0x10400017\n\t.word 0x00002821\n\t.word 0x00603821\n\t.word 0x24060014\n\t.L8019AA44:\n\t.word 0x8FAD0170\n\t.word 0x00000000\n\t.word 0x01A61821\n\t.word 0x8C640000\n\t.word 0x9462000C\n\t.word 0x00000000\n\t.word 0xA482001C\n\t.word 0x9462000E\n\t.word 0x00000000\n\t.word 0xA482001E\n\t.word 0x94620010\n\t.word 0x00000000\n\t.word 0xA4820020\n\t.word 0x8CE20004\n\t.word 0x24A50001\n\t.word 0x90420010\n\t.word 0x00000000\n\t.word 0x00A2102A\n\t.word 0x1440FFED\n\t.word 0x24C60020\n\t.L8019AA94:\n\t.word 0x08066AAB\n\t.word 0x24020002\n\t.L8019AA9C:\n\t.word 0x8FAD0170\n\t.word 0x24020208\n\t.word 0xA5A2000C\n\t.L8019AAA8:\n\t.word 0x00001021\n\t.L8019AAAC:\n\t.word 0x8FBF016C\n\t.word 0x8FBE0168\n\t.word 0x8FB70164\n\t.word 0x8FB60160\n\t.word 0x8FB5015C\n\t.word 0x8FB40158\n\t.word 0x8FB30154\n\t.word 0x8FB20150\n\t.word 0x8FB1014C\n\t.word 0x8FB00148\n\t.word 0x27BD0170\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x370C */

__asm__(".globl func_8019AAE0\nfunc_8019AAE0:\n\t.word 0x8C830004\n\t.word 0x2484000E\n\t.L8019AAE8:\n\t.word 0x9482FFFC\n\t.word 0x2463FFFF\n\t.word 0x24421000\n\t.word 0xA4820000\n\t.word 0x1460FFFB\n\t.word 0x24840008\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x28 */

__asm__(".globl func_8019AB08\nfunc_8019AB08:\n\t.word 0x8C830004\n\t.word 0x2484000E\n\t.L8019AB10:\n\t.word 0x9482FFFE\n\t.word 0x2463FFFF\n\t.word 0xA4820000\n\t.word 0x1460FFFC\n\t.word 0x24840008\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x24 */

__asm__(".globl func_8019AB2C\nfunc_8019AB2C:\n\t.word 0x27BDFFB0\n\t.word 0xAFB40040\n\t.word 0x0080A021\n\t.word 0xAFBF004C\n\t.word 0xAFB60048\n\t.word 0xAFB50044\n\t.word 0xAFB3003C\n\t.word 0xAFB20038\n\t.word 0xAFB10034\n\t.word 0xAFB00030\n\t.word 0x8E820010\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x3C02801B\n\t.word 0x8C423C60\n\t.word 0x3C03801B\n\t.word 0xAE800010\n\t.word 0x08066AE6\n\t.word 0x244271D4\n\t.L8019AB78:\n\t.word 0x3C040001\n\t.word 0x348451D4\n\t.word 0x24020001\n\t.word 0xAE820010\n\t.word 0x3C02801B\n\t.word 0x8C423C60\n\t.word 0x3C03801B\n\t.word 0x00441021\n\t.L8019AB98:\n\t.word 0xAC623C40\n\t.word 0x8683000C\n\t.word 0x3C02801B\n\t.word 0xAC403C54\n\t.word 0x24020002\n\t.word 0x14620151\n\t.word 0x3C02801A\n\t.word 0x8C42B358\n\t.word 0x00000000\n\t.word 0x1440014D\n\t.word 0x00000000\n\t.word 0x9282000F\n\t.word 0x00000000\n\t.word 0x1440014D\n\t.word 0x3C04801B\n\t.word 0x3C11801B\n\t.word 0x26313C0C\n\t.word 0x02202021\n\t.word 0x24061030\n\t.word 0x24020001\n\t.word 0x3C10801B\n\t.word 0xA282000F\n\t.word 0x8E053C60\n\t.word 0x24070001\n\t.word 0x0C02CA80\n\t.word 0x24A521A4\n\t.word 0x3C04801B\n\t.word 0x24843BFC\n\t.word 0x2406001C\n\t.word 0x8E053C60\n\t.word 0x24070040\n\t.word 0x0C02CA80\n\t.word 0x24A51AA4\n\t.word 0x3C04801B\n\t.word 0x24843BEC\n\t.word 0x2406045C\n\t.word 0x8E053C60\n\t.word 0x24070003\n\t.word 0x0C02CA80\n\t.word 0x24A50D90\n\t.word 0x3C04801B\n\t.word 0x24843BDC\n\t.word 0x2406009C\n\t.word 0x8E053C60\n\t.word 0x2407000C\n\t.word 0x0C02CA80\n\t.word 0x24A50640\n\t.word 0x3C04801B\n\t.word 0x24843BCC\n\t.word 0x24060190\n\t.word 0x8E053C60\n\t.word 0x0C02CA80\n\t.word 0x24070004\n\t.word 0x02202021\n\t.word 0x3C058019\n\t.word 0x0C02CAA1\n\t.word 0x24A573D4\n\t.word 0x00408821\n\t.word 0x2624000C\n\t.word 0x00002821\n\t.word 0x0C0649D9\n\t.word 0x24060409\n\t.word 0x3C04801B\n\t.word 0x24843A74\n\t.word 0x24050001\n\t.word 0x0C00C24F\n\t.word 0x24060080\n\t.word 0x3C04801B\n\t.word 0x8C833BC4\n\t.word 0xAE220010\n\t.word 0x2622042C\n\t.word 0xAE22102C\n\t.word 0x8C620004\n\t.word 0x00000000\n\t.word 0x90420010\n\t.word 0x00000000\n\t.word 0x10400048\n\t.word 0x00008021\n\t.word 0x3C02800F\n\t.word 0x2455F2D0\n\t.word 0x02009821\n\t.word 0x24120014\n\t.L8019ACE0:\n\t.word 0x8C823BC4\n\t.word 0x00000000\n\t.word 0x8C420004\n\t.word 0x00000000\n\t.word 0x8C420008\n\t.word 0x00000000\n\t.word 0x02621021\n\t.word 0x90430000\n\t.word 0x02323821\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x00551021\n\t.word 0xACE20000\n\t.word 0x8843001F\n\t.word 0x9843001C\n\t.word 0x88440023\n\t.word 0x98440020\n\t.word 0xA8E3000F\n\t.word 0xB8E3000C\n\t.word 0xA8E40013\n\t.word 0xB8E40010\n\t.word 0x8CE20000\n\t.word 0x00000000\n\t.word 0x8843000F\n\t.word 0x9843000C\n\t.word 0x88440013\n\t.word 0x98440010\n\t.word 0xA8E30017\n\t.word 0xB8E30014\n\t.word 0xA8E4001B\n\t.word 0xB8E40018\n\t.word 0x24020001\n\t.word 0xA0E2001D\n\t.word 0x24021000\n\t.word 0xA4E2000A\n\t.word 0x94E20016\n\t.word 0x8CE30000\n\t.word 0xA0E0001C\n\t.word 0x24420800\n\t.word 0xA4E20016\n\t.word 0x84630026\n\t.word 0x00000000\n\t.word 0x14600003\n\t.word 0x24630400\n\t.word 0x08066B6C\n\t.word 0x24020010\n\t.L8019ADA4:\n\t.word 0x3C020001\n\t.word 0x0043001A\n\t.word 0x00001012\n\t.L8019ADB0:\n\t.word 0x00000000\n\t.word 0xA4E20008\n\t.word 0x8CE40000\n\t.word 0x0C065C64\n\t.word 0x24E50004\n\t.word 0x3C04801B\n\t.word 0x8C823BC4\n\t.word 0x26730018\n\t.word 0x8C420004\n\t.word 0x00000000\n\t.word 0x90420010\n\t.word 0x26100001\n\t.word 0x0202102A\n\t.word 0x1440FFBE\n\t.word 0x26520020\n\t.L8019ADEC:\n\t.word 0x3C03801B\n\t.word 0x8C623BC4\n\t.word 0x00000000\n\t.word 0x8C420004\n\t.word 0x00000000\n\t.word 0x90420010\n\t.word 0x00000000\n\t.word 0x2442FFFF\n\t.word 0x1840005D\n\t.word 0x00008021\n\t.word 0x00605821\n\t.word 0x02204821\n\t.L8019AE1C:\n\t.word 0x8D623BC4\n\t.word 0x00000000\n\t.word 0x8C420004\n\t.word 0x00000000\n\t.word 0x90420010\n\t.word 0x26070001\n\t.word 0x00E2102A\n\t.word 0x10400047\n\t.word 0x3C03801B\n\t.word 0x01204021\n\t.word 0x3C0A801B\n\t.word 0x00071140\n\t.word 0x00513021\n\t.L8019AE50:\n\t.word 0x8D020014\n\t.word 0x8CC30014\n\t.word 0x8442001C\n\t.word 0x8463001C\n\t.word 0x00000000\n\t.word 0x0043102A\n\t.word 0x10400031\n\t.word 0x00000000\n\t.word 0x8D020014\n\t.word 0x8D030018\n\t.word 0x8D04001C\n\t.word 0x8D050020\n\t.word 0xAFA20010\n\t.word 0xAFA30014\n\t.word 0xAFA40018\n\t.word 0xAFA5001C\n\t.word 0x8D020024\n\t.word 0x8D030028\n\t.word 0x8D04002C\n\t.word 0x8D050030\n\t.word 0xAFA20020\n\t.word 0xAFA30024\n\t.word 0xAFA40028\n\t.word 0xAFA5002C\n\t.word 0x8CC20014\n\t.word 0x8CC30018\n\t.word 0x8CC4001C\n\t.word 0x8CC50020\n\t.word 0xAD020014\n\t.word 0xAD030018\n\t.word 0xAD04001C\n\t.word 0xAD050020\n\t.word 0x8CC20024\n\t.word 0x8CC30028\n\t.word 0x8CC4002C\n\t.word 0x8CC50030\n\t.word 0xAD020024\n\t.word 0xAD030028\n\t.word 0xAD04002C\n\t.word 0xAD050030\n\t.word 0x8FA20010\n\t.word 0x8FA30014\n\t.word 0x8FA40018\n\t.word 0x8FA5001C\n\t.word 0xACC20014\n\t.word 0xACC30018\n\t.word 0xACC4001C\n\t.word 0xACC50020\n\t.word 0x8FA20020\n\t.word 0x8FA30024\n\t.word 0x8FA40028\n\t.word 0x8FA5002C\n\t.word 0xACC20024\n\t.word 0xACC30028\n\t.word 0xACC4002C\n\t.word 0xACC50030\n\t.L8019AF30:\n\t.word 0x8D423BC4\n\t.word 0x00000000\n\t.word 0x8C420004\n\t.word 0x00000000\n\t.word 0x90420010\n\t.word 0x24E70001\n\t.word 0x00E2102A\n\t.word 0x1440FFC0\n\t.word 0x24C60020\n\t.word 0x3C03801B\n\t.L8019AF58:\n\t.word 0x8C623BC4\n\t.word 0x00000000\n\t.word 0x8C420004\n\t.word 0x00000000\n\t.word 0x90420010\n\t.word 0x26100001\n\t.word 0x2442FFFF\n\t.word 0x0202102A\n\t.word 0x1440FFA8\n\t.word 0x25290020\n\t.word 0x3C03801B\n\t.L8019AF84:\n\t.word 0x8C623BC4\n\t.word 0x00000000\n\t.word 0x8C420004\n\t.word 0x00000000\n\t.word 0x90420010\n\t.word 0x00000000\n\t.word 0x1040003A\n\t.word 0x00008021\n\t.word 0x00605821\n\t.word 0x240A0014\n\t.L8019AFAC:\n\t.word 0x022A3821\n\t.word 0x8CE50000\n\t.word 0xA0E0001E\n\t.word 0x8CA5008C\n\t.word 0x00000000\n\t.word 0x10A00027\n\t.word 0x24020001\n\t.word 0x8CE20000\n\t.word 0x00000000\n\t.word 0x10A20022\n\t.word 0x00000000\n\t.word 0x8D693BC4\n\t.word 0x00404021\n\t.L8019AFE0:\n\t.word 0x10A0001F\n\t.word 0x24020001\n\t.word 0x94A20000\n\t.word 0x00000000\n\t.word 0x30420002\n\t.word 0x10400015\n\t.word 0x00000000\n\t.word 0x8D220004\n\t.word 0x00000000\n\t.word 0x90420010\n\t.word 0x00000000\n\t.word 0x1040000F\n\t.word 0x00001821\n\t.word 0x8D623BC4\n\t.word 0x00000000\n\t.word 0x8C420004\n\t.word 0x24040014\n\t.word 0x90460010\n\t.L8019B028:\n\t.word 0x02241021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x1045000B\n\t.word 0x00000000\n\t.word 0x24630001\n\t.word 0x0066102A\n\t.word 0x1440FFF8\n\t.word 0x24840020\n\t.L8019B04C:\n\t.word 0x8CA5008C\n\t.word 0x00000000\n\t.word 0x14A8FFE2\n\t.word 0x00000000\n\t.L8019B05C:\n\t.word 0x24020001\n\t.L8019B060:\n\t.word 0xA0E2001E\n\t.L8019B064:\n\t.word 0x8D623BC4\n\t.word 0x00000000\n\t.word 0x8C420004\n\t.word 0x00000000\n\t.word 0x90420010\n\t.word 0x26100001\n\t.word 0x0202102A\n\t.word 0x1440FFCA\n\t.word 0x254A0020\n\t.L8019B088:\n\t.word 0x3C04801A\n\t.word 0x0C066AB8\n\t.word 0x2484C6BC\n\t.word 0x3C04801A\n\t.word 0x0C066AB8\n\t.word 0x248407EC\n\t.word 0x3C04801A\n\t.word 0x0C066AB8\n\t.word 0x24841D6C\n\t.word 0x3C04801A\n\t.word 0x0C066AC2\n\t.word 0x24843D6C\n\t.word 0x3C04801A\n\t.word 0x0C066AC2\n\t.word 0x24846E24\n\t.word 0x3C04801A\n\t.word 0x0C066AC2\n\t.word 0x24847A1C\n\t.word 0x3C04801B\n\t.word 0x0C066AC2\n\t.word 0x24848614\n\t.word 0x3C030002\n\t.word 0x3C02801B\n\t.word 0x8C443C60\n\t.word 0x346331D4\n\t.word 0x0C064E9A\n\t.word 0x00832021\n\t.L8019B0F4:\n\t.word 0x9282000F\n\t.word 0x00000000\n\t.word 0x10400010\n\t.word 0x3C04801B\n\t.L8019B104:\n\t.word 0x0C02CADA\n\t.word 0x24843C0C\n\t.word 0x3C04801B\n\t.word 0x24843BFC\n\t.word 0x0C02CADA\n\t.word 0x0040B021\n\t.word 0x3C04801B\n\t.word 0x0C02CADA\n\t.word 0x24843BEC\n\t.word 0x3C04801B\n\t.word 0x0C02CADA\n\t.word 0x24843BDC\n\t.word 0x3C04801B\n\t.word 0x0C02CADA\n\t.word 0x24843BCC\n\t.L8019B140:\n\t.word 0x3C02801B\n\t.word 0x8C443C54\n\t.word 0x0C031B6D\n\t.word 0x00002821\n\t.word 0x3C02801A\n\t.word 0x8C42B358\n\t.word 0x00000000\n\t.word 0x1440000B\n\t.word 0x00001021\n\t.word 0x9282000F\n\t.word 0x00000000\n\t.word 0x10400003\n\t.word 0x00000000\n\t.word 0x12C00005\n\t.word 0x24020002\n\t.L8019B17C:\n\t.word 0x9683000C\n\t.word 0x00001021\n\t.word 0x24630001\n\t.word 0xA683000C\n\t.L8019B18C:\n\t.word 0x8FBF004C\n\t.word 0x8FB60048\n\t.word 0x8FB50044\n\t.word 0x8FB40040\n\t.word 0x8FB3003C\n\t.word 0x8FB20038\n\t.word 0x8FB10034\n\t.word 0x8FB00030\n\t.word 0x27BD0050\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x68C */

__asm__(".globl func_8019B1B8\nfunc_8019B1B8:\n\t.word 0x27BDFFE0\n\t.word 0xAFB20018\n\t.word 0x00809021\n\t.word 0xAFB00010\n\t.word 0x3C10801B\n\t.word 0x26107C98\n\t.word 0x02002021\n\t.word 0x3C02801B\n\t.word 0xAFBF001C\n\t.word 0xAFB10014\n\t.word 0x0C02EC21\n\t.word 0xAC403C50\n\t.word 0x3C04801F\n\t.word 0x0C02EC21\n\t.word 0x248492B8\n\t.word 0x3C11801B\n\t.word 0x26313C1C\n\t.word 0x02202021\n\t.word 0x3C05801B\n\t.word 0x24A53C2C\n\t.word 0x24060014\n\t.word 0x3C02801B\n\t.word 0xAC503C60\n\t.word 0x3C10801B\n\t.word 0xAE123BC4\n\t.word 0x92430000\n\t.word 0x3C07801B\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x3C03800F\n\t.word 0x2472F2D0\n\t.word 0x00521021\n\t.word 0xACE23BC8\n\t.word 0x0C02CA80\n\t.word 0x24070001\n\t.word 0x02202021\n\t.word 0x3C05801A\n\t.word 0x0C02CAA1\n\t.word 0x24A5AB2C\n\t.word 0x2444000C\n\t.word 0x00002821\n\t.word 0x0C0649D9\n\t.word 0x24060002\n\t.word 0x8E033BC4\n\t.word 0x00000000\n\t.word 0x8C620004\n\t.word 0x00002021\n\t.word 0x90460010\n\t.word 0x3C02801B\n\t.word 0x10C00016\n\t.word 0xAC403C44\n\t.word 0x00403821\n\t.word 0x8C620004\n\t.word 0x02404021\n\t.word 0x8C450008\n\t.L8019B2A0:\n\t.word 0x00000000\n\t.word 0x90A30000\n\t.word 0x00000000\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x00481021\n\t.word 0x84430020\n\t.word 0x8CE23C44\n\t.word 0x24840001\n\t.word 0x00431021\n\t.word 0xACE23C44\n\t.word 0x0086102A\n\t.word 0x1440FFF0\n\t.word 0x24A50018\n\t.L8019B2E4:\n\t.word 0x3C04801B\n\t.word 0x8C833C44\n\t.word 0x00000000\n\t.word 0x0066001A\n\t.word 0x00001812\n\t.word 0x3C02801B\n\t.word 0x24423C1C\n\t.word 0xAC833C44\n\t.word 0x3C04801B\n\t.word 0x24630FA0\n\t.word 0xAC833C4C\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x174 */
