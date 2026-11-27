#ifndef INLINE_C_H
#define INLINE_C_H

/**
 * @file
 * @brief GTE inline macros from PsyQ INLINE_C.H that libgte.h does not carry.
 *
 * Spelled as the SDK spells them. The bare op uses the GAS encoding of the
 * instruction word, as libgte.h does for AVSZ3/AVSZ4; the SDK's own
 * ".word 0x0000117f" is for Sony's assembler.
 */

/* Load the 3x3 of a MATRIX into the light matrix (L11..L33). */
#define gte_SetLightMatrix(r0) __asm__ volatile (        \
    "lw     $12, 0( %0 );"                               \
    "lw     $13, 4( %0 );"                               \
    "ctc2   $12, $8;"                                    \
    "ctc2   $13, $9;"                                    \
    "lw     $12, 8( %0 );"                               \
    "lw     $13, 12( %0 );"                              \
    "lw     $14, 16( %0 );"                              \
    "ctc2   $12, $10;"                                   \
    "ctc2   $13, $11;"                                   \
    "ctc2   $14, $12"                                    \
    :                                                    \
    : "r"(r0)                                            \
    : "$12", "$13", "$14")

/* Load the background colour (RBK, GBK, BBK). */
#define gte_ldbkdir(r0, r1, r2) __asm__ volatile (       \
    "ctc2   %0, $13;"                                    \
    "ctc2   %1, $14;"                                    \
    "ctc2   %2, $15"                                     \
    :                                                    \
    : "r"(r0), "r"(r1), "r"(r2))

/* Load the far colour (RFC, GFC, BFC) from three 8-bit components, scaled into
 * the GTE's 1/16 units. gte_ldfc takes a VECTOR already in those units. */
#define gte_ldfcb(r0, r1, r2) __asm__ volatile (          \
    "sll    $12, %0, 4;"                                 \
    "sll    $13, %1, 4;"                                 \
    "sll    $14, %2, 4;"                                 \
    "ctc2   $12, $21;"                                   \
    "ctc2   $13, $22;"                                   \
    "ctc2   $14, $23"                                    \
    :                                                    \
    : "r"(r0), "r"(r1), "r"(r2)                          \
    : "$12", "$13", "$14")

/* NCLIP -- outer product of the three screen points, sign gives the winding. */
#define gte_nclip() __asm__ volatile (                   \
    "nop;"                                               \
    "nop;"                                               \
    ".word  0x4B400006"                                  \
    : : )

/* Store MAC0 (the NCLIP result). */
#define gte_stopz(r0) __asm__ volatile (                 \
    "swc2   $24, 0( %0 )"                                \
    :                                                    \
    : "r"(r0)                                            \
    : "memory")

/* Store SXY0..SXY2 straight into a POLY_GT3's three vertices. */
#define gte_stsxy3_gt3(r0) __asm__ volatile (            \
    "swc2   $12, 8( %0 );"                               \
    "swc2   $13, 20( %0 );"                              \
    "swc2   $14, 32( %0 )"                               \
    :                                                    \
    : "r"(r0)                                            \
    : "memory")

/* Store SXY0..SXY2 straight into a POLY_FT3's three vertices. */
#define gte_stsxy3_ft3(r0) __asm__ volatile (            \
    "swc2   $12, 8( %0 );"                               \
    "swc2   $13, 16( %0 );"                              \
    "swc2   $14, 24( %0 )"                               \
    :                                                    \
    : "r"(r0)                                            \
    : "memory")

/* RT -- rotation matrix times V0, plus the translation vector, unscaled. */
#define gte_rt() gte_mvmva(1, 0, 0, 0, 0)

/* Load the packed RGB source DPCS reads (GTE data register 6). */
#define gte_ldrgb(r0) __asm__ volatile (                 \
    "lwc2   $6, 0( %0 )"                                 \
    :                                                    \
    : "r"(r0))

/* DPCS -- fade the loaded colour toward the far colour by IR0. */
#define gte_dpcs() __asm__ volatile (                    \
    "nop;"                                               \
    "nop;"                                               \
    ".word  0x4A780010"                                  \
    : : )

/* Load the three colour FIFO slots, and RGBC from the third. */
#define gte_ldrgb3(r0, r1, r2) __asm__ volatile (        \
    "lwc2   $20, 0( %0 );"                               \
    "lwc2   $21, 0( %1 );"                               \
    "lwc2   $22, 0( %2 );"                               \
    "lwc2   $6,  0( %2 )"                                \
    :                                                    \
    : "r"(r0), "r"(r1), "r"(r2))

/* DPCT -- run DPCS over all three colours in the FIFO. */
#define gte_dpct() __asm__ volatile (                    \
    "nop;"                                               \
    "nop;"                                               \
    ".word  0x4AF8002A"                                  \
    : : )

/* Store the three colour FIFO slots. */
#define gte_strgb3(r0, r1, r2) __asm__ volatile (        \
    "swc2   $20, 0( %0 );"                               \
    "swc2   $21, 0( %1 );"                               \
    "swc2   $22, 0( %2 )"                                \
    :                                                    \
    : "r"(r0), "r"(r1), "r"(r2)                          \
    : "memory")

/* GPF -- IR1..IR3 = IR0 * IR1..IR3, shifted 12. Two nops cover the stall
 * between the mtc2 that loads IR and the op that reads it. */
#define gte_gpf1() __asm__ volatile (                    \
    "nop;"                                               \
    "nop;"                                               \
    ".word  0x4B98003D"                                  \
    : : )

/* GPL -- IR1..IR3 += IR0 * IR1..IR3, shifted 12. */
#define gte_gpl1() __asm__ volatile (                    \
    "nop;"                                               \
    "nop;"                                               \
    ".word  0x4BA8003E"                                  \
    : : )

/* Load the 3x3 of a MATRIX into the colour matrix (LR1..LB3). */
#define gte_SetColorMatrix(r0) __asm__ volatile (         \
    "lw     $12, 0( %0 );"                                \
    "lw     $13, 4( %0 );"                                \
    "ctc2   $12, $16;"                                    \
    "ctc2   $13, $17;"                                    \
    "lw     $12, 8( %0 );"                                \
    "lw     $13, 12( %0 );"                               \
    "lw     $14, 16( %0 );"                               \
    "ctc2   $12, $18;"                                    \
    "ctc2   $13, $19;"                                    \
    "ctc2   $14, $20"                                     \
    :                                                     \
    : "r"(r0)                                             \
    : "$12", "$13", "$14")

/* Load packed screen coordinates for the NCLIP winding test. */
#define gte_ldsxy3(r0, r1, r2) __asm__ volatile (         \
    "mtc2 %0, $12;"                                       \
    "mtc2 %2, $14;"                                       \
    "mtc2 %1, $13"                                        \
    : : "r"(r0), "r"(r1), "r"(r2))

/* Load IR0 (GTE data register 8), the interpolation/shading fraction. */
#define gte_ldir0(r0) __asm__ volatile (                 \
    "mtc2 %0, $8"                                       \
    :                                                    \
    : "r"(r0) )

/* Load IR1..IR3 (GTE data registers 9..11) from three GPRs. */
#define gte_ldir3(r0, r1, r2) __asm__ volatile (         \
    "mtc2 %0, $9;"                                       \
    "mtc2 %1, $10;"                                      \
    "mtc2 %2, $11"                                       \
    :                                                    \
    : "r"(r0), "r"(r1), "r"(r2) )

/* Store IR1..IR3 into three GPRs. */
#define gte_stir3(r0, r1, r2) __asm__ volatile (         \
    "mfc2 %0, $9;"                                       \
    "mfc2 %1, $10;"                                      \
    "mfc2 %2, $11"                                       \
    : "=r"(r0), "=r"(r1), "=r"(r2) )


/* GPF with the single stall nop used by the compact colour-transform family. */
#define gte_gpf1_nop1() __asm__ volatile (                \
    "nop;"                                               \
    ".word  0x4B98003D"                                  \
    : : )

/* Copy the three packed GTE results (D25..D27) into control regs 5..7. */
#define gte_mov3d2c() __asm__ volatile (                 \
    "mfc2 $12, $25;"                                     \
    "mfc2 $13, $26;"                                     \
    "mfc2 $14, $27;"                                     \
    "ctc2 $12, $5;"                                      \
    "ctc2 $13, $6;"                                      \
    "ctc2 $14, $7"                                       \
    :                                                    \
    :                                                    \
    : "$12", "$13", "$14")

/* Load V0 with a zero vector (both packed GTE words cleared). */
#define gte_ldv0z() __asm__ volatile (                   \
    "mtc2 $zero, $0;"                                    \
    "mtc2 $zero, $1"                                     \
    : : )

/* Load V0 from three consecutive s16 fields: X/Y packed into VX0 and Z into VY0. */
#define gte_ldsv0( r0 ) __asm__ volatile (                \
    "lhu    $12, 0( %0 );"                               \
    "lhu    $13, 2( %0 );"                               \
    "nop;"                                               \
    "sll    $13, $13, 16;"                               \
    "or     $12, $12, $13;"                              \
    "lhu    $13, 4( %0 );"                               \
    "mtc2   $12, $0;"                                    \
    "mtc2   $13, $1"                                     \
    :                                                    \
    : "r"( r0 )                                          \
    : "$12", "$13" )

/* Compound GTE sequences for the subtract-and-blend family: the GTE pipeline
 * stalls and operand-prep arithmetic here are coprocessor-specific and are
 * not generated by cc1 (AGENTS.md line 142 deviation, byte-verified). */
#define gte_sub_ldir1(d, t) __asm__ volatile (           \
    "nop; sub $12,%0,%1; mtc2 $12,$9"                    \
    :                                                    \
    : "r"(d), "r"(t)                                     \
    : "$12" )
#define gte_sub_ldir2(d, t) __asm__ volatile (           \
    "nop; sub $12,%0,%1; mtc2 $12,$10"                   \
    :                                                    \
    : "r"(d), "r"(t)                                     \
    : "$12" )
#define gte_sub_ldir3(d, t) __asm__ volatile (           \
    "nop; sub $12,%0,%1; mtc2 $12,$11"                   \
    :                                                    \
    : "r"(d), "r"(t)                                     \
    : "$12" )
#define gte_stir1_add(out, d, t) __asm__ volatile (      \
    "mfc2 $12,$9; nop; add $12,$12,$13; sh $12,0(%0)"     \
    :                                                    \
    : "r"(out), "r"(d), "r"(t)                           \
    : "$12", "memory" )
#define gte_stir2_add(out, d, t) __asm__ volatile (      \
    "mfc2 $12,$10; nop; add $12,$12,$14; sh $12,2(%0)"    \
    :                                                    \
    : "r"(out), "r"(d), "r"(t)                           \
    : "$12", "memory" )
#define gte_stir3_add(out, d, t) __asm__ volatile (      \
    "mfc2 $12,$11; nop; add $12,$12,$15; sh $12,4(%0)"    \
    :                                                    \
    : "r"(out), "r"(d), "r"(t)                           \
    : "$12", "memory" )
#endif /* INLINE_C_H */
