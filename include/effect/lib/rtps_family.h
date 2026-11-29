#ifndef EFFECT_LIB_RTPS_FAMILY_H
#define EFFECT_LIB_RTPS_FAMILY_H

#define gte_rtps_family() __asm__ volatile ("nop; nop; .word 0x4A180001" : : )
#define gte_stsxy_family(r0) __asm__ volatile ("swc2 $14, 0(%0)" : : "r"(r0) : "memory")

#define gte_ldsv0_family(r0) __asm__ volatile ( \
    "lhu $1, 0( %0 );" \
    "lhu $2, 2( %0 );" \
    "lhu $3, 4( %0 );" \
    "sll $2, $2, 16;" \
    "or  $2, $2, $1;" \
    "mtc2 $2, $0;" \
    "mtc2 $3, $1" \
    : : "r"(r0) : "$1", "$2", "$3")

#define gte_stsz_family(r0) __asm__ volatile ("mfc2 %0, $19" : "=r"(r0))

#define DEFINE_RTPS_FAMILY(fn, sym) \
typedef struct { \
    u8 pad[0xF0]; \
    s32 count; \
    u16 *src; \
    u16 *dst; \
    u16 *out; \
} fn##_State; \
extern fn##_State *sym##__##fn __asm__(#sym); \
extern fn##_State *sym##__##fn##_r __asm__(#sym); \
void fn(u16 *arg0, u16 *arg1) { \
    register fn##_State *state asm("v1") = sym##__##fn; \
    register fn##_State *reader asm("a3"); \
    s32 n; \
    u16 *dst; \
    s32 depth; \
    state->count = *arg0; \
    arg0++; \
    state->src = arg0; \
    state->dst = arg1; \
    __asm__("" ::: "memory"); \
    __asm__ volatile("lui $7,%%hi(" #sym ")\n\tlw $7,%%lo(" #sym ")($7)" : "=r"(reader)); \
    arg0 = reader->src; \
    dst = reader->dst; \
    n = reader->count; \
    do { \
        gte_ldsv0_family(arg0); \
        gte_rtps_family(); \
        arg0 += 3; \
        n--; \
        gte_stsxy_family(dst); \
        gte_stsz_family(depth); \
        dst += 4; \
        *(s32 *)(dst + 2) = depth; \
    } while (n > 0); \
    reader->out = dst; \
    reader->dst = arg0; \
    __asm__("" ::: "memory"); \
}

#endif
