#ifndef EFFECT_LIB_TRANSFORM83_FAMILY_H
#define EFFECT_LIB_TRANSFORM83_FAMILY_H

#define gte_SetRotMatrix_t2(m) __asm__ volatile ( \
    "lw $t4, 0(%0); lw $t5, 4(%0); ctc2 $t4, $0; ctc2 $t5, $1;" \
    "lw $t4, 8(%0); lw $t5, 12(%0); lw $t6, 16(%0);" \
    "ctc2 $t4, $2; ctc2 $t5, $3; ctc2 $t6, $4" \
    : : "r"(m) : "$12", "$13", "$14")
#define gte_ldir3_t2(v) __asm__ volatile ( \
    "lhu $t4, 0(%0); lhu $t5, 6(%0); lhu $t6, 12(%0);" \
    "mtc2 $t4, $9; mtc2 $t5, $10; mtc2 $t6, $11" : : "r"(v))
#define gte_op_dpct() __asm__ volatile ("nop; nop; .word 0x4A49E012" : : )
#define gte_stir3_t2(v) __asm__ volatile ( \
    "mfc2 $t4, $9; mfc2 $t5, $10; mfc2 $t6, $11;" \
    "sh $t4, 0(%0); sh $t5, 6(%0); sh $t6, 12(%0)" : : "r"(v) : "memory")

#define DEFINE_TRANSFORM83_FAMILY(fn, c1, c2) \
extern void Call1_##fn(s32, s16, s32 *) __asm__(#c1); \
extern void Call2_##fn(s32, u8 *) __asm__(#c2); \
void fn(s32 arg0, s32 arg1, s32 arg2, s16 *arg3) { \
    register s32 y asm("s0"); \
    register s16 *out asm("s1"); \
    register s32 x asm("a0"); \
    register s32 z asm("a1"); \
    register s32 a0v asm("a0"); \
    struct { \
        s32 mat[6]; \
        u8 pad[8]; \
        u8 vec[32]; \
    } l; \
    y = arg1; \
    REGALLOC_BARRIER(y); \
    out = arg3; \
    x = (s16)arg0; \
    z = (s16)arg2; \
    Call1_##fn(x, z, l.mat); \
    y = y << 16; \
    a0v = y >> 16; \
    Call2_##fn(a0v, l.vec); \
    gte_SetRotMatrix_t2(l.mat); \
    gte_ldir3_t2(l.vec); \
    gte_op_dpct(); \
    gte_stir3_t2(out); \
    gte_ldir3_t2(l.vec + 2); \
    gte_op_dpct(); \
    gte_stir3_t2(out + 1); \
    gte_ldir3_t2(l.vec + 4); \
    gte_op_dpct(); \
    gte_stir3_t2(out + 2); \
}

#endif
