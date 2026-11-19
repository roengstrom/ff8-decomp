#ifndef EFFECT_LIB_COUNT6_COMP8_H
#define EFFECT_LIB_COUNT6_COMP8_H

typedef struct {
    s16 unk00;
    u8 pad02[0x28 - 0x02];
    s32 unk28;
    u8 pad2C[0x60 - 0x2C];
    u8 unk60;
    u8 unk61;
    u8 pad62[2];
    s32 unk64;
    s32 unk68;
    u8 pad6C[1];
    u8 unk6D;
    u8 pad6E[0xA];
    s32 unk78;
    s32 unk7C;
    u8 pad80[0xC];
    s32 unk8C;
} Count6Comp8Arg0;
typedef struct { s32 p[4]; } Count6Comp8Arg1;
typedef struct { s32 pad0; s32 v[4]; } Count6Comp8Arg2;

#define DEFINE_COUNT6_COMP8_A(NAME)                                           \
void NAME(Count6Comp8Arg0 *arg0, Count6Comp8Arg1 *arg1, Count6Comp8Arg2 *arg2) \
{                                                                             \
    arg0->unk00 = 2;                                                          \
    arg0->unk7C = -1;                                                         \
    arg0->unk8C = 0;                                                          \
    arg0->unk78 = 0;                                                          \
    arg0->unk61 = 0;                                                          \
    arg0->unk60 = 0;                                                          \
    arg0->unk68 = (s32)arg1;                                                  \
    arg0->unk64 = (s32)arg1;                                                  \
    arg0->unk6D = 0;                                                          \
    arg0->unk28 = 0x808080;                                                   \
    arg1->p[0] = (s32)((u8 *)arg2 + arg2->v[0]);                              \
    arg1->p[1] = (s32)((u8 *)arg2 + arg2->v[1]);                              \
    arg1->p[2] = (s32)((u8 *)arg2 + arg2->v[2]);                              \
    arg1->p[3] = (s32)((u8 *)arg2 + arg2->v[3]);                              \
}

#endif /* EFFECT_LIB_COUNT6_COMP8_H */
