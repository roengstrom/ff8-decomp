#include "common.h"
#include "psxsdk/libgpu.h"
#include "battle.h"

/**
 * @brief Counts the number of set bits in a 32-bit bitmask.
 * @param a0 Bitmask to count.
 * @return Number of set bits (0-32).
 */
s32 popcount(s32 a0) {
    s32 count = 0;
    s32 i = count;
    s32 bit = 1;
    do {
        if (a0 & (bit << i)) {
            count++;
        }
        i++;
    } while (i < 32);
    return count;
}


/**
 * @brief Finds the position of the N-th set bit in a 32-bit bitmask.
 *
 * Scans bits 0-31 of @p a0. Each time a set bit is found, decrements @p a1.
 * When @p a1 reaches 0, returns the bit position. Returns -1 if not found.
 *
 * @param a0 Bitmask to search.
 * @param a1 Which set bit to find (0 = first set bit).
 * @return Bit position (0-31) or -1 if not enough set bits.
 */
s32 findNthSetBit(s32 a0, s32 a1) {
    s32 i = 0;
    s32 bit = 1;
    do {
        if (a0 & (bit << i)) {
            if (a1 == 0) {
                return i;
            }
            a1--;
        }
        i++;
    } while (i < 32);
    return -1;
}


extern u8 D_80085138;

/**
 * @brief Finds the bit position in @p a0 of the @p a1-th set bit (0-indexed).
 *
 * Scans bits 0-31 of @p a0, counting set bits. When the running count
 * equals @p a1, returns that bit position. Returns 0 if not found.
 *
 * @param a0 Bitmask to search.
 * @param a1 Target set-bit index to match.
 * @return Bit position (0-31) or 0 if not found.
 */
s32 getBitRank(s32 a0, s32 a1) {
    s32 count = 0;
    s32 i = count;
    s32 bit = 1;
    do {
        if (a0 & (bit << i)) {
            if (i == a1) {
                return count;
            }
            count++;
        }
        i++;
    } while (i < 32);
    return 0;
}


s32 func_80035B28(s32 arg0, s32 arg1) {
    s32 index = arg1;
    s32 mask = 1;

    do {
        index++;
        if (index >= 0x20) {
            index = 0;
        }
        if (index == arg1) {
            return arg1;
        }
    } while ((arg0 & (mask << index)) == 0);

    return index;
}


s32 func_80035B70(s32 arg0, s32 arg1) {
    s32 index = arg1;
    s32 mask = 1;

    do {
        index--;
        if (index < 0) {
            index = 0x1F;
        }
        if (index == arg1) {
            return arg1;
        }
    } while ((arg0 & (mask << index)) == 0);

    return index;
}


/** @brief Install @p callback as the hook that silences the scene's sound. */
void setVsyncCallback(SoundCallback callback) {
    g_engine.silenceSoundCallback = callback;
}


/** @brief Install @p callback as the hook that brings the scene's sound back. */
void setDrawCallback(SoundCallback callback) {
    g_engine.restoreSoundCallback = callback;
}


/** @brief Silence the scene's sound: call silenceSoundCallback, or pause the music and the stream when none is set. */
void dispatchVsyncCallback(void) {
    SoundCallback callback = g_engine.silenceSoundCallback;
    if (callback != NULL) {
        callback();
    } else {
        sndEnableReverb(1);
        sndEnableReverb(3);
    }
}


/** @brief Restore the scene's sound: call restoreSoundCallback, or resume the music and the stream when none is set. */
void dispatchDrawCallback(void) {
    SoundCallback callback = g_engine.restoreSoundCallback;
    if (callback != NULL) {
        callback();
    } else {
        sndDisableReverb(3);
        sndDisableReverb(1);
    }
}


/**
 * @brief Set the global flag D_80085138.
 * @param val Value to store.
 */
void setRenderFlag(u8 val) {
    D_80085138 = val;
}


/**
 * @brief Get the current value of the global flag D_80085138.
 * @return The flag value as an unsigned byte.
 */
u8 getRenderFlag(void) {
    return D_80085138;
}


extern s32 D_8008513C;

/**
 * @brief Set a single bit in the global bitmask D_8008513C.
 * @param a0 Bit position (0-31) to set.
 */
void setModeBit(s32 a0) {
    D_8008513C |= (1 << a0);
}


/**
 * @brief Store a value in the upper 16 bits of D_8008513C and set bit 2.
 *
 * Shifts a0 left by 16 and ORs it into D_8008513C, then calls func_80035C70(2)
 * to also set bit 2 as a "data present" flag.
 *
 * @param a0 Value to store in the upper halfword of D_8008513C.
 */
void setModeData(s32 a0) {
    D_8008513C |= (a0 << 16);
    setModeBit(2);
}

void SetModeBit0(void) {
    setModeBit(0);
}
