#ifndef EFFECT_LIB_DPCT3_FAMILY_H
#define EFFECT_LIB_DPCT3_FAMILY_H

#define gte_SetRot5(m) __asm__ volatile ( \
    "lw $t0, 0(%0); lw $t1, 4(%0); lw $t2, 8(%0); lw $t3, 12(%0);" \
    "ctc2 $t0, $0; ctc2 $t1, $1; ctc2 $t2, $2;" \
    "lw $t0, 16(%0); ctc2 $t3, $3; ctc2 $t0, $4" \
    : : "r"(m) : "$8", "$9", "$10", "$11")
#define gte_ldir3(a, b, c) __asm__ volatile ( \
    "mtc2 %0, $9; mtc2 %1, $10; mtc2 %2, $11" : : "r"(a), "r"(b), "r"(c))
#define gte_op_rtir() __asm__ volatile (".word 0x4A49E012" : : )
#define gte_stir3(a, b, c) __asm__ volatile ( \
    "mfc2 %0, $9; mfc2 %1, $10; mfc2 %2, $11" : "=r"(a), "=r"(b), "=r"(c))

#define DEFINE_DPCT3_FAMILY(fn) \
s32 fn(u8 *mat, u8 *v) { \
    register s32 a asm("t3"); \
    register s32 b asm("t4"); \
    register s32 c asm("t5"); \
    register s32 d asm("t0"); \
    register s32 e asm("t1"); \
    register s32 f asm("t2"); \
    register s32 g asm("t6"); \
    register s32 h asm("t7"); \
    register s32 i asm("t8"); \
    gte_SetRot5(mat); \
    a = *(u16 *)(v + 0); \
    b = *(u16 *)(v + 6); \
    c = *(u16 *)(v + 12); \
    gte_ldir3(a, b, c); \
    d = *(u16 *)(v + 2); \
    e = *(u16 *)(v + 8); \
    gte_op_rtir(); \
    f = *(u16 *)(v + 14); \
    a = *(u16 *)(v + 4); \
    b = *(u16 *)(v + 10); \
    gte_stir3(g, h, i); \
    gte_ldir3(d, e, f); \
    c = *(u16 *)(v + 16); \
    *(u16 *)v = g; \
    gte_op_rtir(); \
    *(u16 *)(v + 6) = h; \
    *(u16 *)(v + 12) = i; \
    gte_stir3(d, e, f); \
    gte_ldir3(a, b, c); \
    *(u16 *)(v + 2) = d; \
    *(u16 *)(v + 8) = e; \
    gte_op_rtir(); \
    *(u16 *)(v + 14) = f; \
    gte_stir3(d, e, f); \
    *(u16 *)(v + 4) = d; \
    *(u16 *)(v + 10) = e; \
    *(u16 *)(v + 16) = f; \
    __asm__ volatile("" ::: "memory"); \
}

#endif
