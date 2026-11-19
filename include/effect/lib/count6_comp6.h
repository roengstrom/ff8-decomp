#ifndef EFFECT_LIB_COUNT6_COMP6_H
#define EFFECT_LIB_COUNT6_COMP6_H

#define COUNT6_COMP6_KEEP 0xFFFF00FF
#define COUNT6_COMP6_CHAN 0xFF00
#define COUNT6_COMP6_KEEP23 0x00FF00FF
#define COUNT6_COMP6_WRAP 0x8000

typedef struct { u32 pad0, pad4, c0, c1, c2; } Count6Comp6E3; /* 0x14 */
typedef struct { u32 pad0, pad4, pad8, c0, c1, c2; } Count6Comp6E4; /* 0x18 */
typedef struct { u32 pad0, pad4, c0, c1, c2, pad14, pad18; } Count6Comp6F3; /* 0x1C */
typedef struct { u32 pad0, pad4, pad8, c0, c1, c2, pad14, pad18, pad1C; } Count6Comp6F4; /* 0x24 */

#define DEFINE_COUNT6_COMP6(NAME) \
void NAME(s32 *arg0, s32 arg1) { \
    u8 *header; \
    Count6Comp6E3 *e3; \
    Count6Comp6E4 *e4; \
    Count6Comp6F3 *f3; \
    Count6Comp6F4 *f4; \
    u32 keep[3]; \
    u32 ch[4]; \
    u32 word; \
    s32 count; \
    s32 i; \
    header = (u8 *)arg0; \
    { \
        s32 n = *(s32 *)header; \
        if (n < 0) { \
            n += 3; \
        } \
        header += (n >> 2) * 4; \
    } \
    arg1 <<= 8; \
    count = *(s32 *)header; \
    header += 4; \
    header += count * 0xC; \
    count = *(s32 *)header; \
    header += 4; \
    header += count * 0xC; \
    count = *(s32 *)header; \
    header += 4; \
    i = 0; \
    for (; i < count; i++) { \
        e3 = (Count6Comp6E3 *)header; \
        ch[0] = e3->c1; \
        keep[0] = ch[0] & COUNT6_COMP6_KEEP; \
        ch[0] &= COUNT6_COMP6_CHAN; \
        ch[1] = e3->c2; \
        keep[1] = ch[1] & COUNT6_COMP6_KEEP; \
        ch[1] &= COUNT6_COMP6_CHAN; \
        word = e3->c0; \
        ch[2] = word; \
        keep[2] = word & 0xFFFFFF; \
        ch[2] = (ch[2] >> 16) & COUNT6_COMP6_CHAN; \
        ch[0] += arg1; \
        ch[1] += arg1; \
        ch[2] += arg1; \
        if (ch[0] > COUNT6_COMP6_CHAN || ch[1] > COUNT6_COMP6_CHAN || ch[2] > COUNT6_COMP6_CHAN) { \
            ch[0] -= COUNT6_COMP6_WRAP; \
            ch[1] -= COUNT6_COMP6_WRAP; \
            ch[2] -= COUNT6_COMP6_WRAP; \
        } \
        ch[0] &= COUNT6_COMP6_CHAN; \
        ch[1] &= COUNT6_COMP6_CHAN; \
        ch[2] = (ch[2] & COUNT6_COMP6_CHAN) << 16; \
        e3->c1 = keep[0] | ch[0]; \
        e3->c2 = keep[1] | ch[1]; \
        e3->c0 = keep[2] | ch[2]; \
        header += sizeof(Count6Comp6E3); \
    } \
    count = *(s32 *)header; \
    header += 4; \
    for (i = 0; i < count; i++) { \
        e4 = (Count6Comp6E4 *)header; \
        ch[0] = e4->c0; \
        keep[0] = ch[0] & COUNT6_COMP6_KEEP; \
        ch[0] &= COUNT6_COMP6_CHAN; \
        ch[1] = e4->c1; \
        keep[1] = ch[1] & COUNT6_COMP6_KEEP; \
        ch[1] &= COUNT6_COMP6_CHAN; \
        word = e4->c2; \
        ch[3] = word; \
        ch[2] = word; \
        keep[2] = word & COUNT6_COMP6_KEEP23; \
        ch[2] &= COUNT6_COMP6_CHAN; \
        ch[3] = (ch[3] >> 16) & COUNT6_COMP6_CHAN; \
        ch[0] += arg1; \
        ch[1] += arg1; \
        ch[2] += arg1; \
        ch[3] += arg1; \
        if (ch[0] > COUNT6_COMP6_CHAN || ch[1] > COUNT6_COMP6_CHAN || ch[2] > COUNT6_COMP6_CHAN || ch[3] > COUNT6_COMP6_CHAN) { \
            ch[0] -= COUNT6_COMP6_WRAP; \
            ch[1] -= COUNT6_COMP6_WRAP; \
            ch[2] -= COUNT6_COMP6_WRAP; \
            ch[3] -= COUNT6_COMP6_WRAP; \
        } \
        ch[0] &= COUNT6_COMP6_CHAN; \
        ch[1] &= COUNT6_COMP6_CHAN; \
        ch[2] &= COUNT6_COMP6_CHAN; \
        ch[3] = (ch[3] & COUNT6_COMP6_CHAN) << 16; \
        e4->c0 = keep[0] | ch[0]; \
        e4->c1 = keep[1] | ch[1]; \
        e4->c2 = keep[2] | ch[2] | ch[3]; \
        header += sizeof(Count6Comp6E4); \
    } \
    count = *(s32 *)header; \
    header += 4; \
    header += count * 0x14; \
    count = *(s32 *)header; \
    header += 4; \
    header += count * 0x18; \
    count = *(s32 *)header; \
    header += 4; \
    for (i = 0; i < count; i++) { \
        f3 = (Count6Comp6F3 *)header; \
        ch[0] = f3->c1; \
        keep[0] = ch[0] & COUNT6_COMP6_KEEP; \
        ch[0] &= COUNT6_COMP6_CHAN; \
        ch[1] = f3->c2; \
        keep[1] = ch[1] & COUNT6_COMP6_KEEP; \
        ch[1] &= COUNT6_COMP6_CHAN; \
        word = f3->c0; \
        ch[2] = word; \
        keep[2] = word & 0xFFFFFF; \
        ch[2] = (ch[2] >> 16) & COUNT6_COMP6_CHAN; \
        ch[0] += arg1; \
        ch[1] += arg1; \
        ch[2] += arg1; \
        if (ch[0] > COUNT6_COMP6_CHAN || ch[1] > COUNT6_COMP6_CHAN || ch[2] > COUNT6_COMP6_CHAN) { \
            ch[0] -= COUNT6_COMP6_WRAP; \
            ch[1] -= COUNT6_COMP6_WRAP; \
            ch[2] -= COUNT6_COMP6_WRAP; \
        } \
        ch[0] &= COUNT6_COMP6_CHAN; \
        ch[1] &= COUNT6_COMP6_CHAN; \
        ch[2] = (ch[2] & COUNT6_COMP6_CHAN) << 16; \
        f3->c1 = keep[0] | ch[0]; \
        f3->c2 = keep[1] | ch[1]; \
        f3->c0 = keep[2] | ch[2]; \
        header += sizeof(Count6Comp6F3); \
    } \
    count = *(s32 *)header; \
    header += 4; \
    for (i = 0; i < count; i++) { \
        f4 = (Count6Comp6F4 *)header; \
        ch[0] = f4->c0; \
        keep[0] = ch[0] & COUNT6_COMP6_KEEP; \
        ch[0] &= COUNT6_COMP6_CHAN; \
        ch[1] = f4->c1; \
        keep[1] = ch[1] & COUNT6_COMP6_KEEP; \
        ch[1] &= COUNT6_COMP6_CHAN; \
        word = f4->c2; \
        ch[3] = word; \
        ch[2] = word; \
        keep[2] = word & COUNT6_COMP6_KEEP23; \
        ch[2] &= COUNT6_COMP6_CHAN; \
        ch[3] = (ch[3] >> 16) & COUNT6_COMP6_CHAN; \
        ch[0] += arg1; \
        ch[1] += arg1; \
        ch[2] += arg1; \
        ch[3] += arg1; \
        if (ch[0] > COUNT6_COMP6_CHAN || ch[1] > COUNT6_COMP6_CHAN || ch[2] > COUNT6_COMP6_CHAN || ch[3] > COUNT6_COMP6_CHAN) { \
            ch[0] -= COUNT6_COMP6_WRAP; \
            ch[1] -= COUNT6_COMP6_WRAP; \
            ch[2] -= COUNT6_COMP6_WRAP; \
            ch[3] -= COUNT6_COMP6_WRAP; \
        } \
        ch[0] &= COUNT6_COMP6_CHAN; \
        ch[1] &= COUNT6_COMP6_CHAN; \
        ch[2] &= COUNT6_COMP6_CHAN; \
        ch[3] = (ch[3] & COUNT6_COMP6_CHAN) << 16; \
        f4->c0 = keep[0] | ch[0]; \
        f4->c1 = keep[1] | ch[1]; \
        f4->c2 = keep[2] | ch[2] | ch[3]; \
        header += sizeof(Count6Comp6F4); \
    } \
}

#endif /* EFFECT_LIB_COUNT6_COMP6_H */
