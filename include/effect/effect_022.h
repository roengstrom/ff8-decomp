#ifndef EFFECT_EFFECT_022_H
#define EFFECT_EFFECT_022_H

#include "effect.h"

typedef struct {
    /** 0x00 */ u8 pad000[0x30];
    /** 0x30 */ VECTOR unk030;
    /** 0x40 */ u8 pad040[0x70 - 0x40];
} func_801A722C_arg0;

extern u8 D_801BA9F0;
extern u8 D_801BB308;
extern u8 D_801C7308;
extern u8 D_801E3D88[];
extern u8 D_801E3DA8[];
extern u8 *D_801E3DE0;
extern u8 *D_801E3DE4;
extern s32 D_801E3DE8;
extern s32 D_801E3EB8;
extern s32 D_801E3EC8;
extern s32 D_801E40F8;
extern s32 D_801E4108;
extern s32 D_801E4338;
extern s32 D_801E4348;
extern s32 D_801EC688;
extern s32 D_801EC698;
extern s32 D_801ED278;
extern s32 D_801ED288;
extern s32 D_801ED308;
extern EffectRenderPart D_801ED318;
extern s32 D_801ED348;
extern s32 D_801F3108;
extern EffectRender D_801F3118;

s32 func_801A6AC0(EffectEntity *arg0);
void func_801A60B8(EffectEntity *arg0);
void func_801A6234(EffectEntity *arg0);
void func_801A66D4(EffectEntity *arg0);
void func_801A67E8(EffectEntity *arg0);
void func_801A6934(EffectEntity *arg0);
void func_801A6AB8(void);
void func_801A5528(s32 a0, void *a1, void *a2, s16 a3);
void func_801A4C7C(EffectEntity *arg0);
void func_801A4F6C(EffectEntity *arg0);
s32 func_801A6D04(EffectEntity *arg0);
void func_801A6C48(EffectEntity *arg0);
void func_801A6CFC(void);
s32 func_801A722C(EffectEntity *arg0);
s32 func_801A7580(EffectEntity *arg0);
void func_801A76FC(EffectEntity *arg0);
void func_801A896C(EffectEntity *arg0);
s32 func_801A7EB4(EffectEntity *arg0);
s32 func_801A809C(EffectEntity *arg0);
void func_801A700C(EffectEntity *arg0);
s32 func_801A6F20(EffectEntity *arg0);
void func_801A6F18(void);
void func_801A7098(void);
s32 func_801A70A0(EffectEntity *arg0);
void func_801A79A0(EffectEntity *arg0);
void func_801A7CC4(void);
void func_801A7EAC(void);
void func_801A5724(EffectEntity *arg0);
void func_801A89F0(EffectEntity *arg0);
void func_801A776C(EffectEntity *arg0);
void func_801A6DD0(EffectEntity *arg0);
void func_801A7148(EffectEntity *arg0);
void func_801A6BC0(EffectEntity *arg0);
void func_801A6E50(EffectEntity *arg0);
void func_801A86BC(EffectEntity *arg0);
void func_801A88F0(EffectEntity *arg0);
void func_801A8368(EffectEntity *arg0);
void func_801A8384(EffectEntity *arg0);
void func_801A84AC(void);
s32 func_801A84B4(EffectEntity *arg0);
void func_801A5E54(EffectEntity *arg0);
s32 func_801A7CCC(EffectEntity *arg0);
void func_801A5DB8(EffectEntity *arg0);
void func_801A5DF4(EffectEntity *arg0);
void func_801A5820(EffectEntity *arg0, s32 a1);
void func_801A5A40(EffectEntity *arg0);
void func_801A5B2C(EffectEntity *arg0);
void func_801A5C14(EffectEntity *arg0);
void func_801A813C(EffectEntity *arg0);
void func_801A8184(EffectEntity *arg0);
void func_801A81E0(EffectEntity *arg0);
void func_801A7964(EffectEntity *arg0);
void func_801A7D6C(EffectEntity *arg0);
void func_801A7F54(EffectEntity *arg0);
void func_801A8094(void);
void func_801A8210(EffectEntity *arg0);
void func_801A6A7C(EffectEntity *arg0);
void func_801A824C(EffectEntity *arg0);
void func_801A8C00(EffectEntity *arg0);
void func_801A8C14(EffectEntity *arg0);
s32 func_801A8ACC(EffectEntity *arg0);
void func_801A8554(EffectEntity *arg0);
void func_801A8AC4(void);
void func_801A8C6C(EffectEntity *arg0);
void func_801A6FCC(EffectEntity *arg0);
void func_801A71DC(EffectEntity *arg0);
void func_801A7224(void);
void func_801A72F8(EffectEntity *arg0);
void func_801A7578(void);
void func_801A8CBC(EffectEntity *arg0);
s32 func_801A8CF4(EffectEntity *arg0);

#endif /* EFFECT_EFFECT_022_H */
