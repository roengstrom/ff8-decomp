#ifndef EFFECT_LIB_MATRIX_FAMILY_H
#define EFFECT_LIB_MATRIX_FAMILY_H

#define gte_SetRotMatrix_t(r0) __asm__ volatile ( \
    "lw $t4, 0(%0); lw $t5, 4(%0); ctc2 $t4, $0; ctc2 $t5, $1;" \
    "lw $t4, 8(%0); lw $t5, 12(%0); lw $t6, 16(%0);" \
    "ctc2 $t4, $2; ctc2 $t5, $3; ctc2 $t6, $4" \
    : : "r"(r0) : "$12", "$13", "$14")
#define gte_SetTransMatrix_t(r0) __asm__ volatile ( \
    "lw $t4, 20(%0); lw $t5, 24(%0); ctc2 $t4, $5;" \
    "lw $t6, 28(%0); ctc2 $t5, $6; ctc2 $t6, $7" \
    : : "r"(r0) : "$12", "$13", "$14")
#define gte_ldv0_t(r0) __asm__ volatile ("lwc2 $0, 0(%0); lwc2 $1, 4(%0)" : : "r"(r0))
#define gte_rt_cmd() __asm__ volatile ("nop; nop; .word 0x4A480012" : : )
#define gte_strgb3_t(r0) __asm__ volatile ( \
    "swc2 $25, 0(%0); swc2 $26, 4(%0); swc2 $27, 8(%0)" \
    : : "r"(r0) : "memory")

#define DEFINE_MATRIX_FAMILY(fn, sym) \
typedef struct { u8 pad[100]; u8 *child; } sym##_Global; \
typedef struct { u8 *child; } sym##_Child; \
extern sym##_Global *sym##__##fn __asm__(#sym); \
void fn(u8 *arg0, u8 *arg1) { \
    register s32 idx asm("a2"); \
    register s32 off asm("v1"); \
    register u8 *p asm("v0"); \
    u8 *matrix; \
    idx = *(s16 *)(arg0 + 6); \
    p = (u8 *)sym##__##fn; \
    p = ((sym##_Global *)p)->child; \
    p = ((sym##_Child *)p)->child; \
    off = idx * 3 * 16; \
    matrix = p + off + 32; \
    gte_SetRotMatrix_t(matrix); \
    gte_SetTransMatrix_t(matrix); \
    gte_ldv0_t(arg0); \
    gte_rt_cmd(); \
    gte_strgb3_t(arg1); \
}

#endif
