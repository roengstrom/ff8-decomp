#include "common.h"
#include "battle.h"
#include "battle/bc_object9.h"
#include "battle/bc_object10.h"

extern u8 D_800EF72C[];
extern u8 D_800F05C8[];
extern u8 D_800F0290[];
extern u8 D_800F02F8[];
extern u8 D_800F0308[];
extern u8 D_800F0408[];
extern u8 D_800F0578[];
extern u8 D_800F082C[];
extern u8 D_800F085C[];
extern u8 D_800F0830[];
extern u8 D_800F1668[];
extern u8 D_800E3DA8[];
extern u8 D_800F05F0[];
extern u8 D_800F0854[];
extern u8 D_800F0856[];
extern u8 D_800F0858[];
extern u8 D_800F0860[];
extern u8 D_801E8000[];
extern u8 D_80170000[];
extern s16 D_800E3D70[];
extern s16 D_800E3D78[];
extern u8 D_800E3D80[];
extern u8 D_800E3D88[];
extern s16 D_800FA500;
extern s16 D_800F02EA;
extern s16 D_800F02B8;

void func_800B5B48(void);
void func_800B8314(void);
s32 func_8013E000(s32);
void func_800C2B88(u8 *);
void *func_800B853C(void *);
void func_800B6584(void);
s32 func_800B66E0(u8 *);
void func_800B8E2C(void);

s32 func_800B49D8(u8 *a0) {
    u8 *state = *(u8 **)(a0 + 0x10);
    BattleEffectSlot *slot = &D_800EF2D0[*(s16 *)(state + 8)];

    if ((slot->flags & 2) && func_800C5A34((u8 *)slot, 0x1A, 0x40)) {
        return 0;
    }
    if (*(s32 *)(state + 4) != 0) {
        ((void (*)(s16)) * (s32 *)(state + 4))(*(s16 *)(state + 8));
    }
    state[1] = 0xFF;
    return 2;
}

INCLUDE_ASM("asm/ovl/battle/nonmatchings/bc_object10", func_800B4A74);

INCLUDE_ASM("asm/ovl/battle/nonmatchings/bc_object10", func_800B4BAC);

/**
 * @brief Set or clear a bit in an entity's flags word and update state.
 *
 * Takes the entity at D_800EF2D0[a0]. Creates a bitmask
 * from 1 << a1. Loads the word at entity+8, clears the bit. If a2 is
 * nonzero, sets the bit instead. Calls func_800B5C10 to update the
 * entity, then func_800B56B8 to finalize.
 *
 * @param a0 Entity index into D_800EF2D0.
 * @param a1 Bit position to modify.
 * @param a2 If nonzero, set the bit; if zero, clear it.
 */
void func_800B4DE8(s32 arg0, s32 arg1, s32 arg2) {
    BattleEffectSlot* effectSlot;
    s32 mask;
    s32 var_a1;

    effectSlot = &D_800EF2D0[arg0];
    mask = 1 << arg1;
    var_a1 = effectSlot->unk8 & ~mask;

    if (arg2 != 0) {
        var_a1 |= mask;
    }

    func_800B5C10(effectSlot, var_a1);
    func_800B56B8(effectSlot);
}

INCLUDE_ASM("asm/ovl/battle/nonmatchings/bc_object10", func_800B4E54);

INCLUDE_ASM("asm/ovl/battle/nonmatchings/bc_object10", func_800B51F8);

INCLUDE_ASM("asm/ovl/battle/nonmatchings/bc_object10", func_800B53F8);

/**
 * @brief Compute 3D vector differences and initialize transformation data.
 *
 * Computes differences of 3 words at offsets 0x14, 0x18, 0x1C between
 * a1 and a0, stores them in a2 at the same offsets. Then calls three
 * transformation functions to finalize the setup.
 *
 * @param a0 Source position data.
 * @param a1 Target position data.
 * @param a2 Output delta structure.
 */
void func_800B54A0(MATRIX* arg0, MATRIX* arg1, MATRIX* arg2) {
    arg2->t[0] = arg1->t[0] - arg0->t[0];
    arg2->t[1] = arg1->t[1] - arg0->t[1];
    arg2->t[2] = arg1->t[2] - arg0->t[2];
    
    TransposeMatrix(arg0, arg2);
    ApplyMatrixLV(arg2, arg2->t, arg2->t);
    MulMatrix(arg2, arg1);
}

/**
 * @brief Compute coordinate differences and call ratan2.
 *
 * @param a0 Pointer to first coordinate pair (s16 x at +0, s16 y at +4).
 * @param a1 Pointer to second coordinate pair (s16 x at +0, s16 y at +4).
 * @return Result of ratan2(dx, dy).
 */
s32 func_800B5528(s32 a0, s32 a1) {
    s32 dx = *(s16 *)a0 - *(s16 *)a1;
    s32 dy = *(s16 *)(a0 + 4) - *(s16 *)(a1 + 4);
    return ratan2(dx, dy);
}

INCLUDE_ASM("asm/ovl/battle/nonmatchings/bc_object10", func_800B555C);

s32 func_800B5604(BattleEffectSlot* arg0) {
    s32 mask;
    s32 ret;

    if (arg0->unk4 < 0x10) {
        mask = arg0->unk8;
        ret = 1;
        
        if (mask & 2) {
            ret = 3;
        } 
        
        else if (!(mask & 0x1000)) {
            if (mask & 0x01000000) {
                ret = 0x10;
            }
            
            else if (mask & 0x800000) {
                ret = 0x13;
            }
            
            else if (mask & 0x200000) {
                ret = 0x1D;
            }
            
            else if (mask & 0x41021) {
                   ret = 2;
            }
        }
        
        else {
            ret = 2;
        }
    } 
    
    else {
        ret = arg0->unk074->unk2;
    }
    
    return ret;
}

/**
 * @brief Update entity render state based on computed attribute.
 *
 * If entity byte at offset 4 is >= 16, returns immediately. Otherwise
 * calls func_800B5604 to compute the current attribute. Loads the
 * entity's render pointer at offset 0x74 and compares byte[3] and
 * byte[0] against the computed attribute:
 * - If byte[3] is non-zero and byte[0] matches, clears byte[3].
 * - If byte[3] is non-zero and byte[0] differs, sets byte[3] to attribute.
 * - If byte[3] is zero and byte[0] differs, calls func_800C2B88.
 *
 * @param a0 Pointer to entity structure.
 */
void func_800B56B8(u8 *a0) {
    u8 *ptr;
    s32 attr;

    if (a0[4] >= 0x10) {
        return;
    }
    attr = func_800B5604(a0);
    ptr = *(u8 **)(a0 + 0x74);
    if (ptr[3] != 0) {
        if (ptr[0] == attr) {
            ptr[3] = 0;
        } else {
            ptr[3] = attr;
        }
    } else {
        if (ptr[0] != attr) {
            func_800C2B88(a0);
        }
    }
}

INCLUDE_ASM("asm/ovl/battle/nonmatchings/bc_object10", func_800B5748);

INCLUDE_ASM("asm/ovl/battle/nonmatchings/bc_object10", func_800B59CC);

INCLUDE_ASM("asm/ovl/battle/nonmatchings/bc_object10", func_800B5B48);

/**
 * @brief Register entity callback or call initialization routine.
 *
 * If the entity's word at offset 0x8C is zero, calls func_800B59CC.
 * Otherwise registers func_800B5B48 as a callback via func_800B2C58,
 * storing the entity pointer and a1 into the result structure.
 *
 * @param a0 Entity pointer.
 * @param a1 Value to store at result offset 0x10.
 */
void func_800B5C10(u8 *a0, s32 a1) {
    if (*(s32 *)(a0 + 0x8C) == 0) {
        func_800B59CC();
    } else {
        u8 *result = func_800B2C58(func_800B5B48);
        *(s32 *)(result + 0xC) = (s32)a0;
        *(s32 *)(result + 0x10) = a1;
    }
}

/**
 * @brief Compute sprite attributes and apply to entity.
 *
 * Calls func_800B555C with a 16-bit truncated a1 and a2, then
 * combines the result with bits 24-25 from the entity's word at +8,
 * and passes it to func_800B5C10.
 *
 * @param a0 Entity pointer.
 * @param a1 Sprite parameter (truncated to 16-bit).
 * @param a2 Second sprite parameter.
 */
void func_800B5C70(s32 a0, s32 a1, s32 a2) {
    s32 result = func_800B555C((u16)a1, a2);
    s32 val = *(s32 *)(a0 + 8) & 0x01800000;
    func_800B5C10(a0, val | result);
}

INCLUDE_ASM("asm/ovl/battle/nonmatchings/bc_object10", func_800B5CB8);

INCLUDE_ASM("asm/ovl/battle/nonmatchings/bc_object10", func_800B5EC8);

INCLUDE_ASM("asm/ovl/battle/nonmatchings/bc_object10", func_800B5FD0);

INCLUDE_ASM("asm/ovl/battle/nonmatchings/bc_object10", func_800B6100);

INCLUDE_ASM("asm/ovl/battle/nonmatchings/bc_object10", func_800B6270);

INCLUDE_ASM("asm/ovl/battle/nonmatchings/bc_object10", func_800B6334);

/**
 * @brief Call func_800B2B68 if D_800EF72C pointer is non-null.
 *
 * Reads the pointer stored in D_800EF72C and calls func_800B2B68
 * with it if non-zero.
 */
void func_800B64E0(void) {
    void *pool = *(void **)D_800EF72C;
    if (pool != NULL) {
        func_800B2B68(pool);
    }
}

INCLUDE_ASM("asm/ovl/battle/nonmatchings/bc_object10", func_800B650C);

INCLUDE_ASM("asm/ovl/battle/nonmatchings/bc_object10", func_800B6584);

/**
 * @brief State machine for resource allocation and initialization.
 *
 * State 0: Allocates a resource via func_8013E000(2), stores result in
 * D_800EF72C, increments state, falls through.
 * State 1: Stores 0xFF at ptr[1], calls func_800B8F4C(0xF), returns 2.
 * Default: Returns 0.
 *
 * @param a0 State control structure (state at +0xD, pointer at +0x10).
 * @return 2 when initialization complete, 0 otherwise.
 */
s32 func_800B66E0(u8 *a0) {
    u8 *ptr = *(u8 **)(a0 + 0x10);

    switch (a0[0xD]) {
    case 0:
        *(s32 *)D_800EF72C = func_8013E000(2);
        a0[0xD]++;
    case 1:
        ptr[1] = 0xFF;
        func_800B8F4C(0xF);
        return 2;
    }
    return 0;
}

s32 func_800B6764(u8 *a0) {
    u8 *handler;
    s16 id = *(s16 *)(a0 + 2);

    switch (id) {
    case 0x3EA:
        handler = func_800B853C(func_800B6584);
        break;
    case 0x3EB:
        handler = func_800B853C(func_800B66E0);
        break;
    }
    handler[0xD] = 0;
    *(u8 **)(handler + 0x10) = a0;
    return 8;
}

void func_800B67D4(void) {
    memcpy(D_800E3D80, D_800E3D70, 8);
    memcpy(D_800E3D88, D_800E3D78, 8);
    D_800F02EA = D_800FA500;
    D_800F02B8 = D_800F02A0;
}

void func_800B6858(s32 a0) {
    s32 *vec = func_800B3698(0x10);

    vec[0] = D_800E3D70[0] - D_800E3D78[0];
    vec[1] = D_800E3D70[1] - D_800E3D78[1];
    vec[2] = D_800E3D70[2] - D_800E3D78[2];
    VectorNormal((VECTOR *)vec, (VECTOR *)vec);
    D_800E3D70[0] += (vec[0] * a0) >> 12;
    D_800E3D70[1] += (vec[1] * a0) >> 12;
    D_800E3D70[2] += (vec[2] * a0) >> 12;
    func_800B36B8(0x10);
}

INCLUDE_ASM("asm/ovl/battle/nonmatchings/bc_object10", func_800B6954);

/**
 * @brief Call func_800B3650 with D_800F02C8 as the argument.
 */
void func_800B6A9C(void) {
    func_800B3650(&D_800F02C8);
}

/**
 * @brief Compose @c D_800F02C8 with @p a0 via stack buffer and submit.
 *
 * @param a0 Right-hand matrix passed to @c CompMatrix.
 */
static void func_800B6AC0(MATRIX *a0) {
    MATRIX m;
    CompMatrix(&D_800F02C8, a0, &m);
    func_800B3650(&m);
}

INCLUDE_ASM("asm/ovl/battle/nonmatchings/bc_object10", func_800B6AF4);

INCLUDE_ASM("asm/ovl/battle/nonmatchings/bc_object10", func_800B6C98);

/**
 * @brief Decode a compressed index value.
 *
 * If bit 12 of a0 is set, uses the lower 12 bits as an index into the
 * D_800F0290 halfword table. Otherwise sign-extends a0 to 16 bits.
 *
 * @param a0 Compressed value with bit 12 as format flag.
 * @return Decoded signed 16-bit value.
 */
s16 func_800B6D88(s32 a0) {
    if (a0 & 0x1000) {
        return *(s16 *)(D_800F0290 + (a0 & 0xFFF) * 2);
    }
    return (s16)a0;
}

INCLUDE_ASM("asm/ovl/battle/nonmatchings/bc_object10", func_800B6DBC);

INCLUDE_ASM("asm/ovl/battle/nonmatchings/bc_object10", func_800B717C);

INCLUDE_ASM("asm/ovl/battle/nonmatchings/bc_object10", func_800B724C);

INCLUDE_ASM("asm/ovl/battle/nonmatchings/bc_object10", func_800B789C);

INCLUDE_ASM("asm/ovl/battle/nonmatchings/bc_object10", func_800B79B8);

INCLUDE_ASM("asm/ovl/battle/nonmatchings/bc_object10", func_800B7C48);

/** @brief Raise @ref BATTLE_STATE_UNK100 when @p on, lower it otherwise. */
void func_800B7D20(s32 on) {
    if (on != 0) {
        D_800EEC5C |= BATTLE_STATE_UNK100;
    } else {
        D_800EEC5C &= ~BATTLE_STATE_UNK100;
    }
}

INCLUDE_ASM("asm/ovl/battle/nonmatchings/bc_object10", func_800B7D58);

INCLUDE_ASM("asm/ovl/battle/nonmatchings/bc_object10", func_800B7FD4);

void func_800B81B4(s32 a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7) {
    func_800B7D58(a0, a1, a5, a4);
    func_800B7D58(a0, a2, a6, a4);
    func_800B7D58(a0, a3, a7, a4);
}

u16 *func_800B8248(s16 a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7, s32 a8, s32 a9) {
    u16 *out = (u16 *)a9;

    out[0] = func_800B7FD4(a0, a1, a2, a6, a5);
    out[1] = func_800B7FD4(a0, a1, a3, a7, a5);
    out[2] = func_800B7FD4(a0, a1, a4, a8, a5);
    return out;
}

INCLUDE_ASM("asm/ovl/battle/nonmatchings/bc_object10", func_800B8314);

/**
 * @brief Initialize sound system buffers and register playback handler.
 *
 * Calls func_800B86C0 to set up the primary audio buffer, func_800B2A00
 * to initialize D_800F05C8 with D_800F0578 entries, and func_800B2A84 to
 * register func_800B8314 as the playback callback.
 *
 * @return Pointer to D_800F05C8 buffer.
 */
u8 *func_800B84C8(void) {
    u8 *buf;
    func_800B86C0(D_800F02F8, D_800F0308, D_800F0408, 0x1E);
    buf = D_800F05C8;
    func_800B2A00(buf, D_800F0578, 0x14, 4);
    func_800B2A84(buf, func_800B8314);
    return buf;
}

/**
 * @brief Allocate from D_800F05C8 and clear byte at offset 0xD.
 *
 * @param task Per-frame step installed on the new task.
 */
void *func_800B853C(void *task) {
    u8 *result = func_800B2A84(D_800F05C8, task);
    result[0xD] = 0;
    return result;
}

INCLUDE_ASM("asm/ovl/battle/nonmatchings/bc_object10", func_800B8564);

INCLUDE_ASM("asm/ovl/battle/nonmatchings/bc_object10", func_800B8644);

/**
 * @brief Initialize a linked list structure and clear data entries.
 *
 * Sets up the header fields (head pointer, zero field, data pointer,
 * count), calls func_800B8870 to initialize the list, then clears
 * byte at offset 1 for each entry (stride 0xC).
 *
 * @param a0 Pointer to the list header structure.
 * @param a1 Head pointer to store and pass to func_800B8870.
 * @param a2 Data array pointer.
 * @param a3 Number of entries.
 */
void func_800B86C0(u8 *a0, u8 *a1, u8 *a2, s32 a3) {
    *(s32 *)a0 = (s32)a1;
    *(s32 *)(a0 + 4) = 0;
    *(s32 *)(a0 + 8) = (s32)a2;
    *(u16 *)(a0 + 0xC) = a3;
    func_800B8870(a1, a3);
    if (a3 > 0) {
        s32 i = 0;
        u8 *ptr = a2;
        do {
            ptr[1] = 0;
            i++;
            ptr += 0xC;
        } while (i < a3);
    }
}


void func_800B8BEC(void);
void func_800B9078(void);

/**
 * @brief Call func_800B8B60 with the first word and the following pointer.
 *
 * @param a0 Pointer to a word followed by a pointer argument.
 * @return func_800B8B60's node count.
 */
s32 func_800B872C(s32 *a0) {
    return func_800B8B60(a0[0], a0 + 1);
}


u8 *func_800B8754(u8 *a0) {
    s16 count = *(s16 *)(a0 + 0xC);
    s32 i = 0;

    if (count > 0) {
        u8 *p = *(u8 **)(a0 + 0x8);

        do {
            if (p[1] == 0) {
                return p;
            }
            i++;
            p += 0xC;
        } while (i < count);
    }
    return 0;
}

/**
 * @brief Check availability and register entity with tag byte.
 *
 * Calls func_800B8754 to check availability. If non-zero, calls
 * func_800B8944 with the word at a0, a0+4, and the return value,
 * then stores a1 as a byte at offset 1 of the result.
 *
 * @param a0 Pointer to entity data.
 * @param a1 Tag byte to store at result offset 1.
 */
void func_800B8798(s32 *a0, s32 a1) {
    s32 val = (s32)func_800B8754((u8 *)a0);
    if (val != 0) {
        u8 *result = (u8 *)func_800B8944(*a0, (s32)a0 + 4, val);
        result[1] = a1;
    }
}

/**
 * @brief Unpack a pointer pair and call func_800B8B28 with mode 1.
 *
 * @param a0 Pointer to a structure with a word at +0 and data at +4.
 */
void func_800B87E4(s32 *a0) {
    func_800B8B28(*a0, (s32)a0 + 4, 1);
}

/**
 * @brief Unpack a pointer pair and call func_800B8B98.
 *
 * @param a0 Pointer to a structure with a word at +0 and data at +4.
 */
void func_800B8810(s32 *a0) {
    func_800B8B98(*a0, (s32)a0 + 4);
}

/**
 * @brief Unpack a pointer pair, call func_800B8A98, and clear result byte.
 *
 * @param a0 Pointer to a structure with a word at +0 and data at +4.
 */
void func_800B8838(s32 *a0) {
    u8 *result = (u8 *)func_800B8A98(*a0, (s32)a0 + 4, 1);
    if (result != 0) {
        result[1] = 0;
    }
}

/**
 * @brief Initialize a linked list array structure.
 *
 * Clears the head, stores count, then zeroes the data field of each entry (stride 8).
 *
 * @param a0 Pointer to the list structure.
 * @param count Number of entries to initialize.
 */
void func_800B8870(u8 *a0, s32 count) {
    s32 i = 1;
    *(s32 *)a0 = 0;
    *(s32 *)(a0 + 4) = count;
    if (count > 0) {
        a0 += 8;
        do {
            *(s32 *)(a0 + 4) = 0;
            i++;
            a0 += 8;
        } while (i <= count);
    }
}

/**
 * @brief Find the first free 8-byte entry in a linked-list array.
 *
 * Reads the count at a0+4 and scans entries starting at a0+8. Returns the
 * first entry whose second word is zero, or NULL.
 *
 * @param a0 List header.
 * @return Pointer to a free entry, or 0 if none.
 */
s32 *func_800B88A0(s32 *a0) {
    s32 count = a0[1];
    s32 i = 1;
    s32 *p;

    if (count > 0) {
        p = a0 + 2;
        do {
            if (p[1] == 0) {
                return p;
            }
            i++;
            p += 2;
        } while (i <= count);
    }
    return NULL;
}

/**
 * @brief Walk a linked list, following count links.
 *
 * @param node Starting node pointer.
 * @param count Number of links to follow.
 * @return The node reached after traversal, or NULL if a null link is hit.
 */
s32 func_800B88E0(s32 node, s32 count) {
    s32 i = 0;
    if (count <= 0) goto end;
loop:
    if (node == 0) goto end;
    node = *(s32 *)node;
    i++;
    if (i < count) goto loop;
end:
    return node;
}

/**
 * @brief Allocate a linked list node and initialize it.
 *
 * Calls func_800B88A0 to allocate. If successful, clears the first word
 * (next pointer) and sets the second word to 1 (active flag).
 *
 * @return Pointer to the allocated node, or NULL if allocation failed.
 */
s32 *func_800B890C(s32 *a0) {
    s32 *node = func_800B88A0(a0);
    if (node != 0) {
        node[0] = 0;
        node[1] = 1;
    }
    return node;
}

INCLUDE_ASM("asm/ovl/battle/nonmatchings/bc_object10", func_800B8944);

INCLUDE_ASM("asm/ovl/battle/nonmatchings/bc_object10", func_800B89F4);

s32 func_800B8A98(s32 a0, u8 **list, s32 idx) {
    u8 *node;
    u8 *next;
    s32 result;

    node = (u8 *)func_800B88E0((s32 *)*list, idx - 1);
    if (node != 0) {
        next = *(u8 **)node;
        if (next != 0) {
            *(u8 **)node = *(u8 **)next;
            result = *(s32 *)(next + 4);
            *(s32 *)(next + 4) = 0;
        }
    } else {
        result = 0;
    }
    if (*(u8 **)(*list) == 0) {
        *(s32 *)((*list) + 4) = 0;
        *list = 0;
    }
    return result;
}

/**
 * @brief Look up entity via func_800B88E0 and return field at +4.
 *
 * Dereferences a1 as a pointer to get the search key, calls func_800B88E0
 * with that key and a2 as arguments. If a match is found, returns the
 * word at offset 4 of the result; otherwise returns 0.
 *
 * @param a0 Unused (passed from caller context).
 * @param a1 Pointer to search key word.
 * @param a2 Mode parameter for func_800B88E0.
 * @return Word at result+4 if found, or 0.
 */
s32 func_800B8B28(s32 a0, s32 *a1, s32 a2) {
    s32 result = (s32)func_800B88E0(*a1, a2);
    if (result != 0) {
        return *(s32 *)(result + 4);
    }
    return 0;
}

/**
 * @brief Count nodes in a linked list after skipping the first two.
 *
 * Dereferences the pointer at *a1 twice to skip two header nodes,
 * then walks the list counting nodes until NULL.
 *
 * @param a0 Unused first parameter.
 * @param a1 Pointer to the start of the linked list (double indirection).
 * @return Number of nodes after the first two, or 0 if list is too short.
 */
s32 func_800B8B60(s32 a0, s32 *a1) {
    s32 count = 0;
    a1 = *(s32 **)a1;
    if (a1 == 0) {
        return count;
    }
    a1 = *(s32 **)a1;
    if (a1 == 0) {
        return count;
    }
    do {
        a1 = *(s32 **)a1;
        count++;
    } while (a1 != 0);
    return count;
}

void func_800B8B98(s32 a0, u8 **list) {
    u8 *head = *list;
    u8 *node;
    u8 **cur;

    if (head == 0) {
        return;
    }
    node = *(u8 **)head;
    if (node == 0) {
        return;
    }
    *(u8 **)head = *(u8 **)node;
    *(u8 **)node = 0;
    cur = list;
    do {
        cur = (u8 **)*cur;
    } while (*cur != 0);
    *cur = node;
}

INCLUDE_ASM("asm/ovl/battle/nonmatchings/bc_object10", func_800B8BEC);

INCLUDE_ASM("asm/ovl/battle/nonmatchings/bc_object10", func_800B8E2C);

/**
 * @brief Allocate handler for func_800B8BEC and store initial params.
 *
 * Registers func_800B8BEC as callback via func_800B2C58. If allocation
 * succeeds, clears halfword at +0xC, stores a0 at +0xE, clears +0x10,
 * and sets +0x11 to 0x80.
 *
 * @param a0 Value stored as halfword at handler offset 0xE.
 */
void func_800B8F4C(s32 a0) {
    u8 *result = func_800B2C58(func_800B8BEC);
    if (result != 0) {
        *(u16 *)(result + 0xC) = 0;
        *(u16 *)(result + 0xE) = a0;
        *(u8 *)(result + 0x10) = 0;
        *(u8 *)(result + 0x11) = 0x80;
    }
}

/**
 * @brief Allocate handler for func_800B8BEC with inverted byte layout.
 *
 * Same as func_800B8F4C but with +0x10 set to 0x80 and +0x11 cleared.
 *
 * @param a0 Value stored as halfword at handler offset 0xE.
 */
void func_800B8F98(s32 a0) {
    u8 *result = func_800B2C58(func_800B8BEC);
    if (result != 0) {
        *(u16 *)(result + 0xC) = 0;
        *(u16 *)(result + 0xE) = a0;
        *(u8 *)(result + 0x10) = 0x80;
        *(u8 *)(result + 0x11) = 0;
    }
}

void func_800B8FE4(s16 a0) {
    u8 *ptr;

    if (*(u8 **)D_800E3DA8 == 0) {
        ptr = func_800B2C58(func_800B8E2C);
        *(u8 **)D_800E3DA8 = ptr;
        *(s16 *)(ptr + 0xC) = 1;
        ptr[0x10] = 0;
        {
            u8 *entry = *(volatile u8 **)D_800E3DA8;

            *(s16 *)(ptr + 0xE) = a0;
            entry[0x11] = 0xFF;
        }
    }
}


/**
 * @brief Initialize sound entry fields if D_800E3DA8 pointer is non-null.
 *
 * Loads the pointer from D_800E3DA8. If non-null, sets byte at +0x10
 * to 0xFF, clears halfword at +0xC, stores a0 as halfword at +0xE,
 * and clears byte at +0x11 (re-reading the pointer for the last store).
 *
 * @param a0 Value to store at entry offset 0xE.
 */
void func_800B9048(s32 a0) {
    s32 ptr = *(s32 *)D_800E3DA8;
    if (ptr != 0) {
        s32 ptr2;
        *(u8 *)(ptr + 0x10) = 0xFF;
        ptr2 = *(s32 *)D_800E3DA8;
        *(u16 *)(ptr + 0xC) = 0;
        *(u16 *)(ptr + 0xE) = a0;
        *(u8 *)(ptr2 + 0x11) = 0;
    }
}

INCLUDE_ASM("asm/ovl/battle/nonmatchings/bc_object10", func_800B9078);

/**
 * @brief Black out the screen tint and start the task that animates it.
 *
 * @param a0 Stored at offset 0xE of the task's storage.
 *
 * @note The colour stores are volatile: without it the three bytes are merged
 *       into one halfword and a byte.
 */
void func_800B9114(s32 a0) {
    BattleTint *tint;
    s32 i = 0;
    tint = D_800EF738;
    for (; i < 4; i++) {
        *(volatile u8 *)&tint->r = 0;
        *(volatile u8 *)&tint->g = 0;
        *(volatile u8 *)&tint->b = 0;
        tint++;
    }
    {
        u8 *result = func_800B2C58(func_800B9078);
        *(u16 *)(result + 0xC) = 0;
        *(u16 *)(result + 0xE) = a0;
    }
}

/**
 * @brief Update max frame count and recompute buffer address.
 *
 * Reads the word at a0-4. If it exceeds D_800F0854, updates D_800F0854
 * and recomputes D_800F085C as D_80170000 minus the new value times 8.
 *
 * @param a0 Pointer (the word at a0-4 is the frame count).
 */
void func_800B9174(u8 *a0) {
    s32 val = *(s32 *)(a0 - 4);
    if (*(u16 *)D_800F0854 < val) {
        *(u16 *)D_800F0854 = val;
        *(s32 *)D_800F085C = (s32)D_80170000 - *(u16 *)D_800F0854 * 8;
    }
}

/**
 * @brief Align a size up to 4 bytes and store to D_800F082C.
 *
 * @param size Byte count to align.
 */
void func_800B91B4(s32 size) {
    *(s32 *)D_800F082C = (size + 3) & ~3;
}

/**
 * @brief Compute the difference between D_800F085C and D_800F082C.
 *
 * @return D_800F085C - D_800F082C.
 */
s32 func_800B91CC(void) {
    return *(s32 *)D_800F085C - *(s32 *)D_800F082C;
}

/**
 * @brief Find the first free slot in D_800F05F0 array.
 *
 * Scans 11 entries at stride 0x34 in D_800F05F0. Returns a pointer to the
 * first entry where byte at offset 1 is zero, or NULL if all occupied.
 *
 * @return Pointer to free slot, or 0 if none found.
 */
u8 *func_800B91E4(void) {
    s32 i = 0;
    u8 *p = D_800F05F0;

    for (; i < 11; i++) {
        if (p[1] == 0) {
            return p;
        }
        p += 0x34;
    }
    return NULL;
}

INCLUDE_ASM("asm/ovl/battle/nonmatchings/bc_object10", func_800B921C);

INCLUDE_ASM("asm/ovl/battle/nonmatchings/bc_object10", func_800B9290);

INCLUDE_ASM("asm/ovl/battle/nonmatchings/bc_object10", func_800B94E0);

INCLUDE_ASM("asm/ovl/battle/nonmatchings/bc_object10", func_800B9518);

INCLUDE_ASM("asm/ovl/battle/nonmatchings/bc_object10", func_800B953C);

INCLUDE_ASM("asm/ovl/battle/nonmatchings/bc_object10", func_800B96EC);

INCLUDE_ASM("asm/ovl/battle/nonmatchings/bc_object10", func_800B97D8);

INCLUDE_ASM("asm/ovl/battle/nonmatchings/bc_object10", func_800B9BF8);

INCLUDE_ASM("asm/ovl/battle/nonmatchings/bc_object10", func_800B9F34);

INCLUDE_ASM("asm/ovl/battle/nonmatchings/bc_object10", func_800BA2D0);

INCLUDE_ASM("asm/ovl/battle/nonmatchings/bc_object10", func_800BA640);

INCLUDE_ASM("asm/ovl/battle/nonmatchings/bc_object10", func_800BA874);

INCLUDE_ASM("asm/ovl/battle/nonmatchings/bc_object10", func_800BA9FC);

/**
 * @brief Call func_800B2B68 with D_800F0830.
 */
void func_800BAAA4(void) {
    func_800B2B68(D_800F0830);
}

INCLUDE_ASM("asm/ovl/battle/nonmatchings/bc_object10", func_800BAAC8);

INCLUDE_ASM("asm/ovl/battle/nonmatchings/bc_object10", func_800BABC0);

INCLUDE_ASM("asm/ovl/battle/nonmatchings/bc_object10", func_800BAD28);

INCLUDE_ASM("asm/ovl/battle/nonmatchings/bc_object10", func_800BAE08);

/**
 * @brief Clear the active byte of entries matching a given ID.
 *
 * Iterates 11 entries at stride 0x34 from D_800F05F0. If an entry's
 * first byte matches a0 or a0 + 0x1000, clears byte[1] of that entry.
 *
 * @param a0 ID to match against (also checks a0 + 0x1000).
 */
void func_800BAE28(s32 a0) {
    u8 *base = (u8 *)(s32)D_800F05F0;
    s32 i = 0;
    s32 match2 = a0 + 0x1000;
    do {
        if (base[0] == a0 || base[0] == match2) {
            base[1] = 0;
        }
        i++;
        base += 0x34;
    } while (i < 11);
}

void func_800BAE6C(void) {
    s32 i = 10;
    u8 *base = D_800F05F0;
    u8 *entry = base + 0x208;

    *(void **)D_800F082C = func_8013E000;
    *(void **)D_800F085C = D_80170000;
    do {
        entry[1] = 0;
        i--;
        entry -= 0x34;
    } while (i >= 0);
    *(s16 *)D_800F0854 = 0;
    *(s16 *)D_800F0856 = 0x3F;
    *(u8 *)D_800F0858 = 0;
    *(void **)D_800F0860 = D_801E8000;
}

/**
 * @brief Clear the global D_800F1668 to zero.
 */
void func_800BAEDC(void) {
    *(s32 *)D_800F1668 = 0;
}
