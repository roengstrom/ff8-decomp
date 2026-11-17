#include "common.h"
#include "menu.h"
#include "menumain.h"
#include "menumain2.h"
#include "menutips.h"
#include "psxsdk/libgpu.h"
#include "psxsdk/libetc.h"
#include "psxsdk/libgte.h"

extern u8 D_801ED430[];
extern s16 D_801ED630;
extern s16 D_801EC410;
extern u8 D_801EC310[];
extern u8 D_801EC420[];
extern u16 D_801EC412;
extern u16 D_801EC414;
extern u16 D_801EC416;
extern u8 D_801E7B10[];
extern u8 D_801E8310[];
extern s16 D_801ED420;
extern s16 D_801ED422;

void func_801E5A10(void *);
extern s8 D_801E6B0C;
extern s8 D_801E6B10[];

/** @brief Look up string @p a0 in menu text category 0xD. */
u8 *func_801E5800(s32 a0) {
    return func_801F08D4(1, 0xD, a0, 0);
}

/**
 * @brief Push a value pair into the tips history ring buffer.
 *
 * If the buffer is full (D_801ED630 >= 0x7F), shifts all entries left
 * by one (dropping the oldest) and decrements the count. Then appends
 * (arg0, arg1) at the current end of the buffer and increments the count.
 *
 * @param arg0 First value of the pair to push.
 * @param arg1 Second value of the pair to push.
 */
void func_801E582C(s32 arg0, s32 arg1) {
    s32 i;
    s32 new_var;
    s32 next;
    s32 base;
    u16 *new_var2;
    u8 *basePtr;
    s16 *countPtr;
    s16 sv;
    u16 uv;

    if (D_801ED630 >= 0x7F) {
        D_801ED630 = D_801ED630 - 1;
        i = 0;
        base = (s32)D_801ED430;
        do {
            new_var = i * 4;
            new_var = base + new_var;
            next = i + 1;
            *((u16 *)((base + (i * 4)) + 0)) = *((u16 *)((base + (next * 4)) + 0));
            new_var2 = (u16 *)((base + (next * 4)) + 2);
            *((u16 *)(new_var + 2)) = *new_var2;
            i = next;
        } while (i < 0x7F);
    }
    basePtr = D_801ED430;
    countPtr = &D_801ED630;
    sv = *countPtr;
    uv = *((u16 *)countPtr);
    *((u16 *)((((s32)basePtr) + (sv * 4)) + 0)) = (u16)arg0;
    *((u16 *)((((s32)basePtr) + (sv * 4)) + 2)) = (u16)arg1;
    *countPtr = uv + 1;
}

/**
 * @brief Pop the last value pair from the tips history ring buffer.
 *
 * Decrements the counter in D_801ED630 and returns the entry at the
 * new position as a packed s32 (lo | hi << 16). Returns -1 if the
 * buffer is empty (counter <= 0).
 *
 * @return Packed value pair, or -1 if empty.
 */
s32 func_801E58C0(void) {
    s16 sv;
    u16 uv;
    s32 off;
    s32 base;
    s16 *entry;
    s32 lo;
    s32 hi;

    sv = D_801ED630;
    uv = D_801ED630;
    if (sv <= 0) {
        return -1;
    }
    uv--;
    base = (s32)D_801ED430;
    off = (s16)uv * 4;
    entry = (s16 *)(base + off);
    lo = *(s16 *)entry;
    hi = *(s16 *)(entry + 1);
    D_801ED630 = uv;
    return lo | (hi << 16);
}

/**
 * @brief Render a tips entry at a table-derived position.
 *
 * Checks D_801EC410; if positive, looks up coordinates from
 * D_801EC310[a1] (8-byte stride), applies offsets (+0x22, +0x23),
 * and calls func_801F0A34 to render.
 *
 * @param a0 Render context pointer.
 * @param a1 Index into the coordinate table.
 */
/**
 * @brief Render a tips entry at a table-derived position.
 *
 * Checks D_801EC410; if positive, looks up coordinates from
 * D_801EC310[a1] (8-byte stride), applies offsets (+0x22, +0x23),
 * and calls func_801F0A34 to render.
 *
 * @param a0 Render context pointer.
 * @param a1 Index into the coordinate table.
 */
void func_801E590C(s32 a0, s32 a1) {
    s32 base;
    int new_var3;
    s16 new_var2;
    s32 entry;
    s16 *new_var;

    if (D_801EC410 > 0) {
        base = (s32)D_801EC310;
        new_var3 = base + (a1 * 8);
        entry = new_var3;
        base = 0;
        new_var = (s16 *)(entry + 0);
        new_var3 = entry + 2;
        new_var2 = *new_var;
        func_801F0A34(a0, base, new_var2 + 0x22, (*((s16 *)new_var3)) + 0x23);
    }
}

/**
 * @brief Look up a tips data pointer from the entry table.
 *
 * Indexes into D_801EC420 by a0 (4-byte stride), reads the halfword
 * at offset +4, and returns it added to 0x801D1000.
 *
 * @param a0 Tips entry index.
 * @return Pointer to tips data (as s32).
 */
s32 func_801E5958(s32 a0) {
    s32 base = (s32)D_801EC420;
    return *(u16 *)(base + a0 * 4 + 4) + 0x801D1000;
}

/**
 * @brief Initialize tips page data and render entry text.
 *
 * Calls func_801E5958 to get a tips data buffer. Copies the first three
 * halfwords from the buffer header into D_801EC412-D_801EC416, clears
 * D_801EC410, then calls copyString to set up the tips table, measures
 * the text length with btlStrlen, and finalizes via func_801E6018.
 * Stores the result in D_801EC410.
 *
 * @param a0 Tips entry index.
 */
typedef struct {
    u16 unk0;
    u16 unk2;
    u16 unk4;
    u16 unk6;
} TipsBufHeader;

void func_801E597C(s32 a0) {
    TipsBufHeader *ret;
    s32 buf;

    buf = (s32)(ret = (TipsBufHeader *)func_801E5958(a0));
    D_801EC410 = 0;
    D_801EC412 = ret->unk0;
    D_801EC414 = ret->unk2;
    D_801EC416 = ret->unk4;
    buf += 8;
    copyString((s32)D_801E7B10, buf);
    buf += btlStrlen(buf);
    D_801EC410 = func_801E6018(buf + 1, (s32)D_801E8310, (s32)D_801EC310);
}

__asm__(".section .rodata\n.align 3\n.globl jtbl_801E6A68\njtbl_801E6A68:\n.word .L801E5A70\n.word .L801E5A84\n.word .L801E5A9C\n.word .L801E5AB0\n.word .L801E5AC8\n.word .L801E5AE4\n.word .L801E5B34\n.word .L801E5B3C\n.word .L801E5C74\n.word .L801E5CE0\n.word .L801E5D64\n.word .L801E5D98\n.word .L801E5DDC\n.word .L801E5E24\n.word .L801E5E54\n.word .L801E5EA0\n.word .L801E5ED0\n.word .L801E5F1C\n.word .L801E5F4C\n.word .L801E5F54\n.word .L801E5FA8\n.word .L801E5FC0\n.section .text\n.globl func_801E5A10\n.type func_801E5A10, @function\nfunc_801E5A10:\n.ent func_801E5A10\n.word 0x27BDFFD8\n.word 0xAFB20018\n.word 0x00809021\n.word 0x3C028020\n.word 0x2442AB00\n.word 0xAFB10014\n.word 0xAFBF0024\n.word 0xAFB40020\n.word 0xAFB3001C\n.word 0xAFB00010\n.word 0x96450010\n.word 0x9444001A\n.word 0x9453001C\n.word 0x2CA30016\n.word 0x10600161\n.word 0x26510010\n.word 0x3C02801E\n.word 0x24426A68\n.word 0x00051880\n.word 0x00621821\n.word 0x8C620000\n.word 0x00000000\n.word 0x00400008\n.word 0x00000000\n.globl .L801E5A70\n.L801E5A70:\n.word 0x24020001\n.word 0xA6400024\n.word 0xA6400026\n.word 0x080797F4\n.word 0xA6220000\n.globl .L801E5A84\n.L801E5A84:\n.word 0x0C00D780\n.word 0x00000000\n.word 0x14400150\n.word 0x24020002\n.word 0x080797F4\n.word 0xA6220000\n.globl .L801E5A9C\n.L801E5A9C:\n.word 0x0C07992C\n.word 0x00002021\n.word 0x24020003\n.word 0x080797F4\n.word 0xA6220000\n.globl .L801E5AB0\n.L801E5AB0:\n.word 0x0C00D780\n.word 0x00000000\n.word 0x14400145\n.word 0x24020004\n.word 0x080797F4\n.word 0xA6220000\n.globl .L801E5AC8\n.L801E5AC8:\n.word 0x0C07965F\n.word 0x00002021\n.word 0x24020001\n.word 0xA642002A\n.word 0x24020005\n.word 0x080797F4\n.word 0xA6220000\n.globl .L801E5AE4\n.L801E5AE4:\n.word 0x96420024\n.word 0x00000000\n.word 0x24420100\n.word 0xA6420024\n.word 0x96420026\n.word 0x86430024\n.word 0x24420100\n.word 0x28631000\n.word 0x14600006\n.word 0xA6420026\n.word 0x24021000\n.word 0xA6420024\n.word 0xA6420026\n.word 0x24020006\n.word 0xA6220000\n.globl .L801E5B20\n.L801E5B20:\n.word 0x24040001\n.word 0x0C079643\n.word 0x00002821\n.word 0x080797F4\n.word 0x00000000\n.globl .L801E5B34\n.L801E5B34:\n.word 0x24020007\n.word 0xA6220000\n.globl .L801E5B3C\n.L801E5B3C:\n.word 0x3C14801F\n.word 0x8685C410\n.word 0x00000000\n.word 0x10A0000B\n.word 0x3C10801E\n.word 0x96420028\n.word 0x26106B10\n.word 0x00501021\n.word 0x90460000\n.word 0x0C07D9DA\n.word 0x00000000\n.word 0x96430028\n.word 0x00000000\n.word 0x00701821\n.word 0xA0620000\n.globl .L801E5B78\n.L801E5B78:\n.word 0x3C02801E\n.word 0x96430028\n.word 0x24426B10\n.word 0x00621821\n.word 0x90650000\n.word 0x0C079643\n.word 0x24040001\n.word 0x32620040\n.word 0x1040000A\n.word 0x32620010\n.word 0x8682C410\n.word 0x00000000\n.word 0x10400006\n.word 0x32620010\n.word 0x0C00C352\n.word 0x24040002\n.word 0x24020008\n.word 0xA6220000\n.word 0x32620010\n.globl .L801E5BC4\n.L801E5BC4:\n.word 0x10400006\n.word 0x32622000\n.word 0x0C00C352\n.word 0x24040003\n.word 0x2402000C\n.word 0xA6220000\n.word 0x32622000\n.globl .L801E5BE0\n.L801E5BE0:\n.word 0x10400009\n.word 0x3C02801F\n.word 0x9443C416\n.word 0x3402FFFF\n.word 0x10620006\n.word 0x32628000\n.word 0x0C00C352\n.word 0x24040002\n.word 0x24020010\n.word 0xA6220000\n.globl .L801E5C08\n.L801E5C08:\n.word 0x32628000\n.globl .L801E5C0C\n.L801E5C0C:\n.word 0x10400009\n.word 0x3C02801F\n.word 0x9443C414\n.word 0x3402FFFF\n.word 0x10620006\n.word 0x32620080\n.word 0x0C00C352\n.word 0x24040002\n.word 0x2402000E\n.word 0xA6220000\n.globl .L801E5C34\n.L801E5C34:\n.word 0x32620080\n.globl .L801E5C38\n.L801E5C38:\n.word 0x104000E5\n.word 0x00000000\n.word 0x0C079630\n.word 0x00000000\n.word 0x04400006\n.word 0xAE42003C\n.word 0x0C00C352\n.word 0x24040002\n.word 0x2402000A\n.word 0x080797F4\n.word 0xA6220000\n.globl .L801E5C64\n.L801E5C64:\n.word 0x0C00C352\n.word 0x24040005\n.word 0x080797F4\n.word 0x00000000\n.globl .L801E5C74\n.L801E5C74:\n.word 0x3C03801F\n.word 0x3C10801E\n.word 0x96420028\n.word 0x26106B10\n.word 0x00501021\n.word 0x90420000\n.word 0x2463C310\n.word 0x000210C0\n.word 0x00431021\n.word 0x84440004\n.word 0x0C07992C\n.word 0x00000000\n.word 0x96440028\n.word 0x00000000\n.word 0x00901021\n.word 0x90450000\n.word 0x0C07960B\n.word 0x00000000\n.word 0x96420028\n.word 0x00000000\n.word 0x00501021\n.word 0x90450000\n.word 0x0C079643\n.word 0x24040001\n.word 0x24020009\n.word 0x080797F4\n.word 0xA6220000\n.globl .L801E5CE0\n.L801E5CE0:\n.word 0x3C04801F\n.word 0x3C03801E\n.word 0x96420028\n.word 0x24736B10\n.word 0x00531021\n.word 0x90420000\n.word 0x2490C310\n.word 0x000210C0\n.word 0x00501021\n.word 0x84440004\n.word 0x0C07991D\n.word 0x00000000\n.word 0x1040000E\n.word 0x00000000\n.word 0x96420028\n.word 0x00000000\n.word 0x00531021\n.word 0x90420000\n.word 0x00000000\n.word 0x000210C0\n.word 0x00501021\n.word 0x84500004\n.word 0x0C07965F\n.word 0x02002021\n.word 0x24020006\n.word 0xA6500028\n.word 0xA6220000\n.globl .L801E5D4C\n.L801E5D4C:\n.word 0x96420028\n.word 0x00000000\n.word 0x00531021\n.word 0x90450000\n.word 0x080797E6\n.word 0x00000000\n.globl .L801E5D64\n.L801E5D64:\n.word 0x9644003C\n.word 0x0C07992C\n.word 0x00000000\n.word 0x3C02801E\n.word 0x96430028\n.word 0x24426B10\n.word 0x00621821\n.word 0x90650000\n.word 0x0C079643\n.word 0x24040001\n.word 0x2402000B\n.word 0x080797F4\n.word 0xA6220000\n.globl .L801E5D98\n.L801E5D98:\n.word 0x9644003C\n.word 0x0C07991D\n.word 0x00000000\n.word 0x10400077\n.word 0x00000000\n.word 0x9650003C\n.word 0x0C07965F\n.word 0x02002021\n.word 0x3C03801E\n.word 0x24636B10\n.word 0xA6500028\n.word 0x96420028\n.word 0x8644003E\n.word 0x00431021\n.word 0xA0440000\n.word 0x080797E0\n.word 0x24020006\n.globl .L801E5DDC\n.L801E5DDC:\n.word 0x3C10801F\n.word 0x9603C412\n.word 0x3402FFFF\n.word 0x14620003\n.word 0x3C02801E\n.word 0x080797E0\n.word 0x24020012\n.globl .L801E5DF8\n.L801E5DF8:\n.word 0x96440028\n.word 0x24426B10\n.word 0x00821021\n.word 0x90450000\n.word 0x0C07960B\n.word 0x00000000\n.word 0x9604C412\n.word 0x0C07992C\n.word 0x00000000\n.word 0x080797E0\n.word 0x2402000D\n.globl .L801E5E24\n.L801E5E24:\n.word 0x3C10801F\n.word 0x9604C412\n.word 0x0C07991D\n.word 0x00000000\n.word 0x10400053\n.word 0x00000000\n.word 0x9602C412\n.word 0x9604C412\n.word 0x0C07965F\n.word 0xA6420028\n.word 0x080797E0\n.word 0x24020006\n.globl .L801E5E54\n.L801E5E54:\n.word 0x3C10801E\n.word 0x96440028\n.word 0x26106B10\n.word 0x00901021\n.word 0x90450000\n.word 0x0C07960B\n.word 0x00000000\n.word 0x3C02801F\n.word 0x9444C414\n.word 0x0C07992C\n.word 0x00000000\n.word 0x2402000F\n.word 0xA6220000\n.word 0x96420028\n.word 0x00000000\n.word 0x00501021\n.word 0x90450000\n.word 0x080797E6\n.word 0x00000000\n.globl .L801E5EA0\n.L801E5EA0:\n.word 0x3C10801F\n.word 0x9604C414\n.word 0x0C07991D\n.word 0x00000000\n.word 0x10400034\n.word 0x00000000\n.word 0x9602C414\n.word 0x9604C414\n.word 0x0C07965F\n.word 0xA6420028\n.word 0x080797E0\n.word 0x24020006\n.globl .L801E5ED0\n.L801E5ED0:\n.word 0x3C10801E\n.word 0x96440028\n.word 0x26106B10\n.word 0x00901021\n.word 0x90450000\n.word 0x0C07960B\n.word 0x00000000\n.word 0x3C02801F\n.word 0x9444C416\n.word 0x0C07992C\n.word 0x00000000\n.word 0x24020011\n.word 0xA6220000\n.word 0x96420028\n.word 0x00000000\n.word 0x00501021\n.word 0x90450000\n.word 0x080797E6\n.word 0x00000000\n.globl .L801E5F1C\n.L801E5F1C:\n.word 0x3C10801F\n.word 0x9604C416\n.word 0x0C07991D\n.word 0x00000000\n.word 0x10400015\n.word 0x00000000\n.word 0x9602C416\n.word 0x9604C416\n.word 0x0C07965F\n.word 0xA6420028\n.word 0x080797E0\n.word 0x24020006\n.globl .L801E5F4C\n.L801E5F4C:\n.word 0x24020013\n.word 0xA6220000\n.globl .L801E5F54\n.L801E5F54:\n.word 0x96420024\n.word 0x00000000\n.word 0x2442FF00\n.word 0xA6420024\n.word 0x96420026\n.word 0x86430024\n.word 0x2442FF00\n.word 0x1C600004\n.word 0xA6420026\n.word 0x24020014\n.word 0xA6400024\n.globl .L801E5F80\n.L801E5F80:\n.word 0xA6220000\n.globl .L801E5F84\n.L801E5F84:\n.word 0x3C02801E\n.word 0x96430028\n.word 0x24426B10\n.word 0x00621821\n.word 0x90650000\n.globl .L801E5F98\n.L801E5F98:\n.word 0x0C079643\n.word 0x24040001\n.word 0x080797F4\n.word 0x00000000\n.globl .L801E5FA8\n.L801E5FA8:\n.word 0x0C00D780\n.word 0x00000000\n.word 0x14400007\n.word 0x24020015\n.word 0x080797F4\n.word 0xA6220000\n.globl .L801E5FC0\n.L801E5FC0:\n.word 0x0C07C63F\n.word 0x02402021\n.word 0x0C07C2EC\n.word 0x00000000\n.globl .L801E5FD0\n.L801E5FD0:\n.word 0x86440024\n.word 0x0C00B255\n.word 0x00000000\n.word 0x86440024\n.word 0x0C07C76C\n.word 0x00000000\n.word 0x86440024\n.word 0x0C07C252\n.word 0x00000000\n.word 0x8FBF0024\n.word 0x8FB40020\n.word 0x8FB3001C\n.word 0x8FB20018\n.word 0x8FB10014\n.word 0x8FB00010\n.word 0x27BD0028\n.word 0x03E00008\n.word 0x00000000\n.size func_801E5A10, . - func_801E5A10\n.end func_801E5A10");

/**
 * Number display format parameters, returned by getMenuString.
 * Controls how numeric values are formatted into strings.
 */
typedef struct {
    u8 pad_char; /**< Pad/fill character (leading fill and skip sentinel). */
    u8 fmt_char; /**< Format specifier passed to the number-to-string converter. */
} NumFmtParams;

/**
 * View of CharacterData kills/kos fields (stride 0x98 = sizeof CharacterData).
 * Array base is at g_gameState + 0x520 = g_characters[0] + 0x90.
 * Accesses CharacterData.kills and CharacterData.kos for each character.
 */
typedef struct {
    u16 kills;           /**< Character kill count (CharacterData + 0x90). */
    u16 kos;             /**< Character KO count (CharacterData + 0x92). */
    u8 pad4[0x94];
} CharKillView; /* stride 0x98 = sizeof CharacterData */

/**
 * View of GfSaveData kills/kos fields (stride 0x44 = sizeof GfSaveData).
 * Array base is at g_gameState + 0x8C = g_gameState[GF_COUNT] + 0x3C.
 * Accesses GfSaveData.kills and GfSaveData.kos for each GF.
 */
typedef struct {
    u16 kills;           /**< GF kill count (GfSaveData + 0x3C). */
    u16 kos;             /**< GF KO count (GfSaveData + 0x3E). */
    u8 pad4[0x40];
} GfKillView; /* stride 0x44 = sizeof GfSaveData */

/**
 * Text position marker written for each 0xB opcode in the encoded stream.
 * Used by callers to place annotations (ruby text, etc.) at the right position.
 */
typedef struct {
    s16 x_width;   /**< Accumulated character pixel width at this marker. */
    u16 y_line;    /**< Line y-offset (incremented by 0x10 per line break). */
    s16 char_ofs;  /**< Character-relative pixel offset: (byte0 << 7) - 0x1020 + byte1. */
    s16 pad;
} TextMarker;

/**
 * View over g_gameState (g_gameState) exposing the fields used by tips text
 * variable substitution: GF kill/KO tables, character kill/KO tables, and
 * misc battle counters.
 */
typedef struct {
    char pad00[0x8C];
    GfKillView   gfKills[16];      /**< GF kill/KO counts (GfSaveData.kills/kos x 16). */
    char pad4CC[0x520 - (0x8C + 0x44 * 16)];
    CharKillView charKills[8];     /**< Character kill/KO counts (CharacterData.kills/kos x 8). */
    char pad9E0[0xCDC - (0x520 + 0x98 * 8)];
    s32 miscCount;                 /**< Misc battle counter (g_gameState + 0xCDC). */
    u16 miscCount1;                /**< Misc counter 1 (g_gameState + 0xCE0). */
    u16 miscCount2;                /**< Misc counter 2 (g_gameState + 0xCE2). */
    char padCE4[0xD23 - 0xCE4];
    u8 varFlags[1];                /**< Variable visibility bitfield (g_gameState + 0xD23). */
} GameStatsView;

/**
 * @brief Decode an encoded tips text segment into a flat byte string.
 *
 * Walks the encoded text stream for @p text_id, expanding variable-substitution
 * opcodes (0xA) into formatted numeric strings from game stats, copying literal
 * character bytes to @p out, and recording a TextMarker for each position-marker
 * opcode (0xB) encountered.
 *
 * @note NON-MATCHING (hand-assembled): The original binary contains two
 *       `addi $gp, $gp, ±0x80` instructions (opcode 0x08) that adjust the
 *       scratchpad pointer held in $gp. PsyQ CC1PSX always emits `addiu`
 *       (opcode 0x09, no overflow trap) for arithmetic — `addi` is never
 *       generated by the compiler. These instructions were inserted by hand
 *       after compilation. See improvement.c for the fully documented C
 *       reference implementation.
 *
 * Opcode summary:
 *   0x00, 0x01, 0x07 - end of stream, stop.
 *   0x02             - line break: reset x_width, advance y_line by 0x10, restart segment.
 *   0x0A param       - variable: set show flag (0x3F=always show) or substitute a game stat.
 *   0x0B b0 b1       - marker: record TextMarker at current position.
 *   0x05 byte        - glyph with advance: copy byte, accumulate width.
 *   0x10-0x1F byte   - two-byte glyph: copy both bytes, accumulate width.
 *   0x19-0x1F byte   - extended two-byte glyph with 0x400 flag.
 *   0x20+            - single-byte glyph: accumulate width.
 *
 * @param text_id      Handle identifying the encoded text to decode.
 * @param out          Output buffer receiving decoded bytes (null-terminated).
 * @param markers      Array of TextMarker structs populated with one entry per 0xB opcode.
 * @return             Number of TextMarker entries written into @p markers.
 */
__asm__(".globl func_801E6018\nfunc_801E6018:\n\t.word 0x27BDFFA8\n\t.word 0xAFB3003C\n\t.word 0x00A09821\n\t.word 0xAFB7004C\n\t.word 0x00C0B821\n\t.word 0xAFB50044\n\t.word 0x0000A821\n\t.word 0xAFBF0054\n\t.word 0xAFBE0050\n\t.word 0xAFB60048\n\t.word 0xAFB40040\n\t.word 0xAFB20038\n\t.word 0xAFB10034\n\t.word 0xAFB00030\n\t.word 0xAFA40058\n\t.word 0xAFA0002C\n\t.word 0xAFA00028\n\t.word 0x03801021\n\t.word 0x3C081F80\n\t.word 0x35080300\n\t.word 0x0100E021\n\t.word 0xAFA20024\n\t.word 0x03804021\n\t.word 0x239C0080\n\t.word 0x108000EA\n\t.word 0xAFA80020\n\t.word 0x241E0001\n\t.word 0x3C028007\n\t.word 0x24567378\n\t.word 0x8FA80058\n\t.word 0x00000000\n\t.word 0x110000E3\n\t.word 0x01002021\n\t.word 0x8FA50020\n\t.word 0x0C00BDA2\n\t.word 0x2406FFFF\n\t.word 0x8FA40058\n\t.word 0x0C00BD52\n\t.word 0x00000000\n\t.word 0x8FB20020\n\t.word 0xAFA20058\n\t.word 0x92450000\n\t.word 0x24080001\n\t.word 0x10A800D7\n\t.word 0x26520001\n\t.word 0x24020007\n\t.word 0x10A200D4\n\t.word 0x00000000\n\t.word 0x10A000D2\n\t.word 0x2402000A\n\t.word 0x14A2007A\n\t.word 0x2402003F\n\t.word 0x92450000\n\t.word 0x00000000\n\t.word 0x14A20003\n\t.word 0x26520001\n\t.word 0x0807982F\n\t.word 0x0100F021\n\t.word 0x28A200C0\n\t.word 0x14400064\n\t.word 0x00000000\n\t.word 0x13C0FFEB\n\t.word 0x24A5FFC0\n\t.word 0x28A20080\n\t.word 0x1440FFE8\n\t.word 0x24A5FF80\n\t.word 0x14A00003\n\t.word 0x24080001\n\t.word 0x3C028008\n\t.word 0x8C542C14\n\t.word 0x14A80007\n\t.word 0x24020002\n\t.word 0x96C20CE0\n\t.word 0x8EC30CDC\n\t.word 0x96C40CE2\n\t.word 0x00621821\n\t.word 0x0064A021\n\t.word 0x24020002\n\t.word 0x14A20002\n\t.word 0x24020003\n\t.word 0x8ED40CDC\n\t.word 0x14A20002\n\t.word 0x24A3FFF0\n\t.word 0x96D40CE2\n\t.word 0x2C620008\n\t.word 0x10400008\n\t.word 0x00031080\n\t.word 0x00602821\n\t.word 0x00451021\n\t.word 0x00021080\n\t.word 0x00451023\n\t.word 0x000210C0\n\t.word 0x00561021\n\t.word 0x94540520\n\t.word 0x24A3FFE8\n\t.word 0x2C620008\n\t.word 0x10400008\n\t.word 0x00031080\n\t.word 0x00602821\n\t.word 0x00451021\n\t.word 0x00021080\n\t.word 0x00451023\n\t.word 0x000210C0\n\t.word 0x00561021\n\t.word 0x94540522\n\t.word 0x24A3FFE0\n\t.word 0x2C620010\n\t.word 0x10400006\n\t.word 0x00031100\n\t.word 0x00602821\n\t.word 0x00451021\n\t.word 0x00021080\n\t.word 0x00561021\n\t.word 0x9454008C\n\t.word 0x24A4FFD0\n\t.word 0x2C820010\n\t.word 0x10400005\n\t.word 0x00041100\n\t.word 0x00441021\n\t.word 0x00021080\n\t.word 0x00561021\n\t.word 0x9454008E\n\t.word 0x0C0083E1\n\t.word 0x2404000B\n\t.word 0x02802021\n\t.word 0x27A50010\n\t.word 0x90460001\n\t.word 0x0C00BC8F\n\t.word 0x00A08821\n\t.word 0x0C0083E1\n\t.word 0x2404000B\n\t.word 0x90500001\n\t.word 0x0C0083E1\n\t.word 0x2404000B\n\t.word 0x27A40010\n\t.word 0x24050009\n\t.word 0x90470000\n\t.word 0x0C00BCBB\n\t.word 0x02003021\n\t.word 0x0C0083E1\n\t.word 0x2404000B\n\t.word 0x92230000\n\t.word 0x90420000\n\t.word 0x00000000\n\t.word 0x14620003\n\t.word 0x00000000\n\t.word 0x08079891\n\t.word 0x26310001\n\t.word 0x92220000\n\t.word 0x00000000\n\t.word 0x1040FF92\n\t.word 0x00000000\n\t.word 0x26310001\n\t.word 0xA2620000\n\t.word 0x92220000\n\t.word 0x00000000\n\t.word 0x1440FFFB\n\t.word 0x26730001\n\t.word 0x0807982F\n\t.word 0x00000000\n\t.word 0x24A5FFC0\n\t.word 0x000510C3\n\t.word 0x00561021\n\t.word 0x90440D23\n\t.word 0x04A10002\n\t.word 0x00A01821\n\t.word 0x24A30007\n\t.word 0x000310C3\n\t.word 0x000210C0\n\t.word 0x00A21023\n\t.word 0x00441007\n\t.word 0x0807982F\n\t.word 0x305E0001\n\t.word 0x17C00006\n\t.word 0x2402000B\n\t.word 0x24020002\n\t.word 0x10A2FF6C\n\t.word 0x00000000\n\t.word 0x0807982F\n\t.word 0x00000000\n\t.word 0x14A20011\n\t.word 0x28A20019\n\t.word 0x92420000\n\t.word 0x26520001\n\t.word 0x92430000\n\t.word 0x8FA8002C\n\t.word 0x26520001\n\t.word 0x25080001\n\t.word 0xAFA8002C\n\t.word 0xA6F50000\n\t.word 0x000211C0\n\t.word 0x2442EFE0\n\t.word 0x97A80028\n\t.word 0x00431021\n\t.word 0xA6E20004\n\t.word 0xA6E80002\n\t.word 0x0807982F\n\t.word 0x26F70008\n\t.word 0xA2650000\n\t.word 0x14400020\n\t.word 0x26730001\n\t.word 0x28A20020\n\t.word 0x14400003\n\t.word 0x28A2001C\n\t.word 0x080798EA\n\t.word 0x24A5FFE0\n\t.word 0x1040000B\n\t.word 0x000510C0\n\t.word 0x00451023\n\t.word 0x92430000\n\t.word 0x00022940\n\t.word 0xA2630000\n\t.word 0x26730001\n\t.word 0x92420000\n\t.word 0x26520001\n\t.word 0x00A22821\n\t.word 0x080798EA\n\t.word 0x24A5EAE0\n\t.word 0x00451023\n\t.word 0x92430000\n\t.word 0x00022940\n\t.word 0xA2630000\n\t.word 0x26730001\n\t.word 0x92420000\n\t.word 0x26520001\n\t.word 0x00A22821\n\t.word 0x24A5E760\n\t.word 0x34A50400\n\t.word 0x0C00B90A\n\t.word 0x00A02021\n\t.word 0x0807982F\n\t.word 0x02A2A821\n\t.word 0x24020002\n\t.word 0x14A20006\n\t.word 0x28A20010\n\t.word 0x8FA80028\n\t.word 0x0000A821\n\t.word 0x25080010\n\t.word 0x08079823\n\t.word 0xAFA80028\n\t.word 0x1040FF38\n\t.word 0x00000000\n\t.word 0x92420000\n\t.word 0x00000000\n\t.word 0xA2620000\n\t.word 0x24020005\n\t.word 0x14A2000A\n\t.word 0x26730001\n\t.word 0x92450000\n\t.word 0x26520001\n\t.word 0x0C00B1CD\n\t.word 0x00A02021\n\t.word 0x0C00B8E9\n\t.word 0x00402021\n\t.word 0x02A2A821\n\t.word 0x0807982F\n\t.word 0x26B50001\n\t.word 0x0807982F\n\t.word 0x26520001\n\t.word 0xA2600000\n\t.word 0x239CFF80\n\t.word 0x03801021\n\t.word 0x8FA80024\n\t.word 0x00000000\n\t.word 0x0100E021\n\t.word 0x8FA2002C\n\t.word 0x8FBF0054\n\t.word 0x8FBE0050\n\t.word 0x8FB7004C\n\t.word 0x8FB60048\n\t.word 0x8FB50044\n\t.word 0x8FB40040\n\t.word 0x8FB3003C\n\t.word 0x8FB20038\n\t.word 0x8FB10034\n\t.word 0x8FB00030\n\t.word 0x27BD0058\n\t.word 0x03E00008\n\t.word 0x00000000\n");

/**
 * @brief Check tutorial availability and save current selection.
 *
 * Calls pollCdReadStatus to check if the tips system is ready. If not ready
 * (returns 0), copies D_801ED422 to D_801ED420 (saves current selection)
 * and returns 1. Otherwise returns 0.
 *
 * @return 1 if tips system was not ready (selection saved), 0 otherwise.
 */
s32 func_801E6474(void) {
    if (pollCdReadStatus() == 0) {
        D_801ED420 = D_801ED422;
        return 1;
    }
    return 0;
}

/**
 * @brief Load tips page data if the current selection has changed.
 *
 * Indexes into D_801EC420 to find the entry for the given page index.
 * If the entry's ID differs from D_801ED420, calls loadSubOverlay to
 * load the new page data from 0x801D1000, then updates D_801ED422 with
 * the new ID.
 *
 * @param a0 Page index into the tips entry table.
 */
void func_801E64B0(s32 a0) {
    s32 base = (s32)D_801EC420;
    u16 *entry;
    u16 id;
    a0 = a0 * 4 + 4;
    entry = (u16 *)(a0 + base);
    id = entry[1];
    if (D_801ED420 != id) {
        loadSubOverlay(id + 0x80, 0x801D1000);
        D_801ED422 = entry[1];
    }
}

/**
 * @brief Render tips navigation panel with scroll indicators.
 *
 * @param a0 Display list pointer.
 * @param a1 OT pointer.
 * @return Updated OT pointer from DrawMenuWindow.
 */
s32 func_801E6514(s32 a0, s32 a1) {
    s32 ot = a1;
    u8 *resource;
    s32 tw;
    s32 width;
    s32 xPos = 0x18;
    s32 yPos;
    u8 *cfg = (u8 *)&g_menuDisplayCfg;
    yPos = 0xC4;
    if (D_801EC410 != 0) {
        resource = func_801E5800(0xE);
    } else {
        resource = func_801E5800(0xF);
        if ((D_801EC416 != 0xFFFF) || (D_801EC414 != D_801EC416)) {
            resource = func_801E5800(0x20);
        }
    }
    if (D_801EC416 != 0xFFFF) {
        s32 arg = 0x1F;
        if (D_801EC410 == 0) {
            arg = 0x1D;
        }
        resource = func_801E5800(arg);
    }
    tw = measureMessage(resource);
    tw = (0x150 - (u16)tw) / 2;
    drawMessageText(a0, xPos + tw, yPos + 4, resource);
    width = 0x150;
    cfg[0x10] = 0;
    cfg[0x11] = 0;
    *(s16 *)(cfg + 0x0) = xPos;
    *(s16 *)(cfg + 0x2) = yPos;
    *(s16 *)(cfg + 0x4) = width;
    *(s16 *)(cfg + 0x6) = 0x14;
    return DrawMenuWindow(a0, ot, ONE, g_menuTint[MENU_TINT_NORMAL]);
}

/**
 * @brief Render the tips content panel with scroll state.
 *
 * Saves the current palette context, renders the tips text region via
 * drawMessageText, restores the palette, then configures the g_menuDisplayCfg
 * display panel and calls func_801F5F60 (if either scroll indicator is
 * active) followed by DrawMenuWindow to draw the panel.
 *
 * @param arg0 Display list pointer.
 * @param arg1 OT pointer.
 * @return Updated OT pointer from DrawMenuWindow.
 */
s32 func_801E6668(s32 arg0, s32 arg1) {
    s32 temp_s0;
    s32 var_a3;
    s32 var_s1;

    var_s1 = arg1;
    temp_s0 = getDisplayListHead();
    storeGpuPacket(var_s1);
    drawMessageText(arg0, 0x22, 0x23, D_801E8310);
    var_s1 = getDisplayListHead();
    storeGpuPacket(temp_s0);
    g_menuDisplayCfg.iconType = 0;
    g_menuDisplayCfg.iconSubType = 0;
    g_menuDisplayCfg.x = 0x18;
    g_menuDisplayCfg.y = 0x1D;
    g_menuDisplayCfg.w = 0x150;
    g_menuDisplayCfg.h = 0xA7;
    var_a3 = D_801EC414 != 0xFFFF;
    if (D_801EC416 != 0xFFFF) {
        var_a3 |= 2;
    }
    if (var_a3 != 0) {
        var_s1 = func_801F5F60(arg0, var_s1, g_menuTint[MENU_TINT_NORMAL], var_a3);
    }
    return DrawMenuWindow(arg0, var_s1, ONE, g_menuTint[MENU_TINT_NORMAL]);
}

/**
 * @brief Render tips header panel.
 *
 * Calls drawMessageText to set up the display region using the D_801E7B10
 * data table, then configures g_menuDisplayCfg with fixed panel dimensions
 * and calls DrawMenuWindow to render.
 *
 * @param a0 Display list pointer.
 * @param a1 OT pointer.
 * @return Updated OT pointer from DrawMenuWindow.
 */
s32 func_801E6768(s32 a0, s32 a1) {
    u8 *new_var;
    s32 ot;
    s32 disp;
    if (1) {
        disp = a0;
        ot = a1;
        new_var = D_801E7B10;
        drawMessageText(disp, 0x24, 0xC, (((s32)new_var) + ot) - ot);
        g_menuDisplayCfg.iconType = 0;
        g_menuDisplayCfg.iconSubType = 0;
        g_menuDisplayCfg.x = 0x18;
        g_menuDisplayCfg.y = 6;
    }
    g_menuDisplayCfg.w = 0xF4;
    g_menuDisplayCfg.h = 0x16;
    return DrawMenuWindow(disp, ot, ONE, g_menuTint[MENU_TINT_NORMAL]);
}

/**
 * @brief Render tips display pipeline.
 *
 * If the tips state has an active display (field 0x2A non-zero),
 * sets up rendering context, draws the header, content, and navigation
 * panels in sequence.
 *
 * @param a0 Tips state pointer.
 * @param a1 Display list pointer.
 * @param a2 OT pointer.
 * @return Updated OT pointer, or a2 if no active display.
 */
s32 func_801E67F4(s32 a0, s32 a1, s32 a2) {
    s32 state = a0;
    s32 disp = a1;
    s32 ot = a2;

    if (*(s16 *)(state + 0x2A) != 0) {
        func_801F1AFC();
        setMenuBrightness(*(s16 *)(state + 0x24));
        setNextPageMarkerBrightness(*(s16 *)(state + 0x24));
        ot = func_801E6768(disp, ot);
        ot = func_801E6668(disp, ot);
        ot = func_801E6514(disp, ot);
        func_801F1B10();
    }
    return ot;
}

typedef struct {
    u8 id;
    u8 valueA;
    u8 valueB;
    u8 pad;
} TipsEntry;

typedef struct {
    u8 flags;
    u8 unk[0x2C];
    u8 value2D;
} TipsState;

extern TipsEntry D_801E6AC0[];

/**
 * @brief Scan tips entry table and invoke unlock/locked callbacks, then check state flags.
 *
 * Iterates D_801E6AC0 until an entry with id 0xFF is found. For each entry,
 * checks bit (id - 0x5C) in the flags returned by func_801F72B4(). If set,
 * calls clearFieldFlag(valueA) and uses valueB as the arg to setFieldFlag;
 * otherwise calls clearFieldFlag(valueB) and uses valueA. After the loop,
 * calls getChocoboWorldPtr() to get a state pointer, and if its flags field has
 * bit 0 set, returns value2D.
 *
 * @return value2D from the state struct if flags bit 0 is set; undefined otherwise.
 */
u8 func_801E688C(void) {
    s32 temp_s4;
    u8 temp_s1;
    u8 temp_s2;
    int temp_v0;
    u8 var_a0;
    TipsState *temp_v0_2;
    TipsEntry *var_s3;

    var_s3 = D_801E6AC0;
    temp_s4 = func_801F72B4();
    while (1) {
        temp_v0 = (*var_s3).id;
        temp_s2 = var_s3->valueA;
        temp_s1 = var_s3->valueB;
        if (0xFF == temp_v0) {
            break;
        }
        if (((unsigned long)temp_s4) & (1 << (temp_v0 - 0x5C))) {
            clearFieldFlag(temp_s2);
            var_a0 = temp_s1;
        } else {
            clearFieldFlag(temp_s1);
            var_a0 = temp_s2;
        }
        setFieldFlag(var_a0);
        var_s3++;
    }

    temp_v0_2 = getChocoboWorldPtr();
    if (temp_v0_2->flags & 1) {
        return temp_v0_2->value2D;
    }
}

typedef struct {
    u8 pad00[0x24];
    s16 unk24;
    s16 unk26;
    s16 unk28;
    s16 unk2A;
} WorkStruct;

/**
 * @brief Initialize the tips overlay state and kick off the work loop.
 *
 * Resets the selection trackers, waits for pollCdReadStatus to clear, sets up
 * audio/display, allocates a WorkStruct via func_801F179C, zeroes the
 * D_801E6B10 name buffer, runs the entry-scan, then initialises all overlay
 * state variables and starts the main work function.
 */
void func_801E696C(void) {
    WorkStruct *work;
    s32 i;

    D_801ED420 = -1;
    D_801ED422 = -1;
    while (pollCdReadStatus() != 0) {
        ;
    }

    DrawSync(0);
    VSync(0);
    work = func_801F179C(func_801E5A10, func_801E67F4);
    for (i = 0; i < 0x1000; i++) {
        D_801E6B10[i] = 0;
    }

    func_801E688C();
    func_801F0948(0);
    if (work == 0) {
        return;
    }
    *(s8 *)D_801E7B10 = 0;
    *(s8 *)D_801E8310 = 0;
    loadSubOverlay(0x7F, D_801EC420);
    work->unk24 = (work->unk28 = 0);
    work->unk26 = 0;
    work->unk2A = 0;
    D_801EC410 = 0;
    func_801F1D34(&D_801E6B0C);
    func_801F1DB0(0);
    func_801E5A10(work);
    D_801ED630 = 0;
}
