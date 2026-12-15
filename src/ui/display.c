#include "common.h"
#include "memlayout.h"
#include "psxsdk/libgpu.h"
#include "psxsdk/libc.h"
#include "battle_anim.h"
#include "ui/display.h"
#include "ui/icon.h"
#include "ui/countdown.h"
#include "peripherals/vibration.h"
#include "ui/gauge.h"
#include "ui/seed_rank.h"
#include "peripherals/button_remap.h"
#include "ui/window.h"
#include "ui/dialog.h"
#include "ui/text.h"
#include "peripherals/gamepad.h"
#include "psxsdk/libapi.h"
#include "gamestate.h"

#define SCRATCH_PTR ((void *)SCRATCH_ADDR)

s32 GetAutoRepeatedButtons(s32, s32);
static u8 *getDisplayListPacketPtr(void);

extern u8 g_cardFilename[]; /* encoded save filename (max 8 chars + null) */
extern s16 g_cardFileSlot; /* save slot index */
extern u8 g_cardFileType; /* card/save type */
extern u8 g_cardFileActive;

/**
 * @brief Encode an ASCII filename into FF8's internal character encoding.
 *
 * Converts up to 8 ASCII characters (digits 0-9, letters A-Z/a-z) into
 * FF8 font indices using the menu string table at index 0x0B. Letters
 * are case-insensitive (uppercased via & 0xDF). Non-alphanumeric chars
 * are skipped. Sets the global card file slot and type.
 *
 * @param str ASCII filename (NULL = mark inactive and return).
 * @param slot Save slot index.
 * @param type Card/save type.
 */
void encodeCardFilename(u8 *str, s16 slot, s8 type) {
    s8 *out = g_cardFilename;
    s32 count = 0;
    s32 ch;
    s32 digit;
    int base;

    g_cardFileSlot = slot;
    g_cardFileType = type;

    if (str == NULL) {
        g_cardFileActive = 0;
        return;
    }

    g_cardFileActive = 1;
    /* Regalloc: out++/-- boosts out to s1 so str stays in s3 */
    out++;
    out--;

top:
    ch = *str++;
    if (ch == 0) goto done;
    if (count >= 8) goto done;

    digit = ch - '0';
    if ((u32)digit < 10) {
        ch = digit;
        base = ((u8 *)getMenuString(11))[1];
        count++;
        goto store;
    }

    ch = ch & 0xDF;
    ch = ch - 'A';
    if ((u32)ch >= 26) goto top;

    base = ((u8 *)getMenuString(11))[11];
    count++;

store:
    ch += base;
    *out++ = ch;
    goto top;

done:
    *out = 0;
}


/**
 * @brief Apply GPU draw area/offset setup if the card file overlay is active.
 *
 * When g_cardFileActive is set, calls drawDecodedText to process the overlay
 * data, then emitDrawEnvPackets to emit draw area/offset packets into the OT.
 * Returns the packet pointer unchanged if inactive.
 *
 * @param ot   Ordering table entry pointer.
 * @param pkt  Current GPU packet pointer.
 * @return Updated packet pointer, or original if inactive.
 */
void *transformValueIfActive(void *ot, void *pkt) {
    if (g_cardFileActive != 0) {
        TSPRT *result = drawDecodedText(ot, pkt, g_cardFileSlot, g_cardFileType, g_cardFilename, 7);
        pkt = emitDrawEnvPackets(ot, (u8 *)result);
    }
    return pkt;
}


/**
 * @brief Copy a null-terminated string from src to dst (strcpy implementation, duplicate).
 * @param dst Destination buffer.
 * @param src Source null-terminated string.
 * @note This is a second copy of the strcpy function (see also CopyString2).
 */
void copyString(u8 *dst, u8 *src) {
    s32 c;
    do {
        c = *src++;
        *dst++ = c;
    } while (c != 0);
}


/**
 * @brief Append a null-terminated string to dst (strcat implementation, duplicate).
 * @param dst Destination buffer containing an existing null-terminated string.
 * @param src Source null-terminated string to append.
 * @note This is a second copy of the strcat function (see also AppendString2).
 */
void btlStrcat2(u8 *dst, u8 *src) {
    do { } while (*dst++);
    copyString(dst - 1, src);
}


/**
 * @brief Return the length of a null-terminated byte string.
 * @param str Pointer to null-terminated string.
 * @return Number of bytes before the null terminator.
 */
s32 btlStrlen(u8 *str) {
    s32 count = 0;
    goto test;
inc:
    count++;
test:
    if (*str++ != 0) goto inc;
    return count;
}


/**
 * @brief Copy n bytes from source to destination (forward copy).
 * @param src Source address.
 * @param dst Destination address.
 * @param n Number of bytes to copy.
 */
void btlMemcpyForward(u8 *src, u8 *dst, s32 n) {
    while (n > 0) {
        *dst++ = *src++;
        n--;
    }
}


/**
 * @brief Copy n bytes from source to destination (backward/reverse copy).
 * @param src Source address.
 * @param dst Destination address.
 * @param n Number of bytes to copy.
 */
void btlMemcpyBackward(u8 *src, u8 *dst, s32 n) {
    src += n;
    dst += n;
    while (n > 0) {
        dst--;
        src--;
        *dst = *src;
        n--;
    }
}


/**
 * @brief Compare two byte arrays for equality.
 *
 * @param a Pointer to first byte array.
 * @param b Pointer to second byte array.
 * @param count Number of bytes to compare.
 * @return 1 if all bytes match (or count <= 0), 0 on first mismatch.
 */
s32 compareBytes(u8 *a, u8 *b, s32 count) {
    s32 result = 1;
    while (count > 0) {
        u8 bVal = *b++;
        if (*a++ != bVal) {
            return 0;
        }
        count--;
    }
    return result;
}


/** @brief Wrapper for getCharName. */
void getCharNameWrapper(void) { getCharName(); }


/** @brief Wrapper for getCharName (duplicate of getCharNameWrapper). */
void getCharNameWrapper2(void) { getCharName(); }


/** @brief Wrapper for getBattleCharName. */
void getBattleCharNameWrapper(void) { getBattleCharName(); }


/**
 * @brief Copy the clip rectangle from the active draw environment.
 *
 * @param dst Destination RECT.
 */
void copyDisplayRect(RECT *dst) {
    *dst = g_activeDrawEnv->clip;
}


/**
 * @brief Copy the draw offset from the active draw environment.
 * @param ofs Receives the offset's x and y, as SetDrawOffset takes them.
 */
void copyDisplayCoords(u16 *ofs) {
    DRAWENV *env = g_activeDrawEnv;
    ofs[0] = env->ofs[0];
    ofs[1] = env->ofs[1];
}


/**
 * @brief Set up GPU draw area and offset packets, linking them to an OT entry.
 *
 * Copies the current display rectangle, emits a SetDrawArea and
 * SetDrawOffset packet, and links each into the ordering table via addPrim.
 *
 * @param ot Ordering table entry pointer.
 * @param pkt GPU packet allocation pointer.
 * @return Updated packet pointer (pkt + 24 bytes: two 12-byte packets).
 */
u8 *emitDrawEnvPackets(P_TAG *ot, u8 *pkt) {
    RECT rect;
    DR_AREA *area;
    DR_OFFSET *offset;

    copyDisplayRect(&rect);

    area = (DR_AREA *)pkt;
    SetDrawArea(area, &rect);
    addPrim(ot, area);
    pkt += 0xC;

    offset = (DR_OFFSET *)pkt;
    SetDrawOffset(offset, (u16 *)&rect); /* the clip rect's x and y are the offset */
    addPrim(ot, offset);
    pkt += 0xC;

    return pkt;
}


/**
 * @brief Swap the active display list buffer and clear the new OT.
 *
 * Toggles between two display list buffers at g_engine+0x640 and
 * g_engine+0x698. Stores the new active buffer at +0x6F0, clears
 * its ordering table (18 entries), and copies the GPU packet pointer
 * from offset +0x54 to offset +0x00.
 */
void swapDisplayList(void) {
    EngineState *base = &g_engine;
    DisplayListBuf *buf;
    DisplayListBuf *active;

    buf = &base->bufs[0];
    if (base->active == buf) {
        buf = &base->bufs[1];
    }

    base->active = buf;
    ClearOTag(buf->ot, OT_SIZE);
    active = base->active;
    active->pktAlloc = active->pktBase;
}

/**
 * @brief Swap the active display list buffer and clear the new OT (duplicate).
 *
 * Identical logic to swapDisplayList.
 */
void swapDisplayList2(void) {
    EngineState *base = &g_engine;
    DisplayListBuf *buf;
    DisplayListBuf *active;

    buf = &base->bufs[0];
    if (base->active == buf) {
        buf = &base->bufs[1];
    }

    base->active = buf;
    ClearOTag(buf->ot, OT_SIZE);
    active = base->active;
    active->pktAlloc = active->pktBase;
}


/**
 * @brief Process battle animation frames and dispatch to entities.
 *
 * In mode 1 (per-frame), builds separate frame/status data for each frame
 * by remapping party bitmasks, resolving coordinates, and collecting status
 * flags. In mode 0 (single-frame), computes one frame's data and replicates
 * it across all frames. Then iterates through frames in reverse, dispatching
 * each to all active battle entities.
 *
 * @param frameCount Number of animation frames to process.
 * @param mode 1 for per-frame processing, 0 for single-frame broadcast.
 */
void processBattleAnimFrames(s32 frameCount, s32 mode) {
    s32 frameData[8];
    s32 statusData[8];
    s32 count = frameCount - 1;
    s32 statusVal;
    s32 val;
    s32 i;
    s32 j;
    s32 param;
    s32 frameVal;
    s32 upperBits;

    if (mode == 1) {
        EnterCriticalSection();
        for (i = count; i >= 0; i--) {
            param = applyButtonRemapTranslation(GetPressedButtons(0, i) & 0xFFFF) & 0xFFFF;
            if ((param & 0xF000) == 0) {
                val = GetAnalogStickAxis(0, PAD_AXIS_X, i);
                if (val >= 0) {
                    param |= StickToDPadButton(0, val - 128, GetAnalogStickAxis(0, PAD_AXIS_Y, i) - 128);
                }
            }
            param |= applyButtonRemapTranslation(GetNewlyPressedButtons(0, i) & 0xFFFF) << 16;
            j = i;
            frameData[j] = param;
            statusData[j] = applyButtonRemapTranslation(GetAutoRepeatedButtons(0, j) & 0xFFFF) & 0xFFFF;
        }
        ExitCriticalSection();
    } else {
        EnterCriticalSection();
        param = applyButtonRemapTranslation(GetPressedButtons(0, 0) & 0xFFFF) & 0xFFFF;
        upperBits = applyButtonRemapTranslation(GetNewlyPressedButtons(0, 0) & 0xFFFF) << 16;
        val = GetAnalogStickAxis((0, 0), PAD_AXIS_X, 0);
        if (((param & 0xF000) == 0) && (val >= 0)) {
            param |= StickToDPadButton(0, val - 128, GetAnalogStickAxis(0, PAD_AXIS_Y, 0) - 128);
        }
        ExitCriticalSection();
        i = count;
        for (; i >= 0; i--) {
            if (1) {
                if (i == 0) {
                    frameData[0] = param | upperBits;
                } else {
                    frameData[i] = param;
                }
                statusData[i] = autoRepeatPad(param);
            }
        }
    }

    while (count >= 0) {
        val = statusData[count];
        param = frameData[count];
        frameVal = param;
        statusVal = val;
        tickTextBlink();
        for (j = 0; j < 8; j++) {
            if (GetActiveFlag(j)) {
                dispatchBattleEntity(j, frameVal, statusVal);
            }
        }
        updateCountdownBlink();
        updateSeedRankNotification();
        stepGauges();
        count--;
    }
}


/**
 * @brief Process battle animation frames and advance the battle timer.
 * @param frameCount Number of frames to process.
 */
void renderAndUpdateDisplay(s32 frameCount) {
    processBattleAnimFrames(frameCount, 0);
    advanceVibrationClock(frameCount);
}


/**
 * @brief Process battle animation frames in render-only mode.
 * @param frameCount Number of frames to process.
 */
void renderDisplay(s32 frameCount) {
    processBattleAnimFrames(frameCount, 1);
}


/**
 * @brief Read the current packet allocation pointer from the active display list buffer.
 * @return The pktAlloc field of the active display list buffer.
 */
void *getDisplayListHead(void) {
    return g_engine.active->pktAlloc;
}


/**
 * @brief Read the base packet pointer from the active display list buffer.
 * @return The pktBase field of the active display list buffer.
 */
static u8 *getDisplayListPacketPtr(void) {
    return g_engine.active->pktBase;
}


/**
 * @brief Store a GPU packet pointer and check for OT overflow.
 *
 * Writes @p pkt to the active display list buffer's current position,
 * then checks if the pointer exceeds the buffer's limit. If it overflows
 * (and is below the scratch area), prints an error
 * with the overflow amount.
 *
 * @param pkt GPU packet pointer to store.
 */
void storeGpuPacket(void *pkt) {
    DisplayListBuf *buf;
    void *limit;

    buf = g_engine.active;
    buf->pktAlloc = pkt;
    limit = g_engine.active->pktLimit;

    if (limit < pkt) {
        if (pkt < SCRATCH_PTR) {
            printf("WARNING:MesCon required more memory.:%d\n", pkt - limit);
        }
    }
}


/** @brief Returns the ordering table of the active display list buffer. */
s32 getDisplayListOtBase(void) {
    return (s32)g_engine.active->ot;
}


/**
 * @brief Render battle display list and link into ordering table.
 *
 * Swaps the display list, runs the full rendering chain (color, entity,
 * overlay, transform), then links the result into OT entry 17 via P_TAG
 * address swapping. Uses GP scratchpad for fast buffer access.
 *
 * @param colorTag Pointer to the color primitive's P_TAG word.
 * @return Scratchpad buffer pointer.
 */
s32 renderBattleDisplayList(s32 *colorTag) {
    DisplayListBuf *buf;
    u32 *ot;
    u8 *head;
    s32 savedGp;
    s32 result;

    GP_SAVE_SCRATCH(savedGp);

    swapDisplayList();
    buf = g_engine.active;
    head = getDisplayListHead();
    head = drawCountdown(&buf->ot[1], head);
    head = drawSeedRankNotification(&buf->ot[14], head);
    head = transformValueIfActive(&buf->ot[13], head);
    head = drawGauges(&buf->ot[13], head);
    ot = buf->ot;
    storeGpuPacket(func_8002BF24(ot, head) + sizeof(buf->ot));

    setaddr(&ot[17], getaddr(colorTag));
    setaddr(colorTag, ot);

    GP_RESTORE_RET(savedGp, result);
    return result;
}


/**
 * @brief Link a GPU primitive into the ordering table and return scratchpad pointer.
 *
 * Redirects GP to scratchpad RAM, builds a display list packet, then links
 * the primitive into the last OT entry (ot[17]) using P_TAG address swapping.
 *
 * @param prim Pointer to the primitive's P_TAG word.
 * @return Scratchpad buffer pointer.
 */
s32 addPrimitive(s32 *prim) {
    u32 *ot;
    u8 *head;
    s32 savedGp;
    s32 result;

    GP_SAVE_SCRATCH(savedGp);

    ot = g_engine.active->ot;
    head = getDisplayListHead();
    head = func_8002BF24(ot, head);
    storeGpuPacket(head);

    setaddr(&ot[17], getaddr(prim));
    setaddr(prim, ot);

    GP_RESTORE_RET(savedGp, result);
    return result;
}


/**
 * @brief Generate animation easing curve lookup tables.
 *
 * Builds g_animCurveFadeOut as an exponential decay curve (each step
 * is 9/10 of the previous, scaled to 0–64) and g_animCurveFadeIn as
 * its reverse. Used by battle transition interpolation to ease
 * coordinates between start and end positions.
 */
void buildAnimEasingCurves(void)
{
    u8 *src = g_animCurveFadeOut;
    u8 *dst;
    s32 val, i;

    val = 0x1000;
    src = g_animCurveFadeOut + 64;
    *src = 64;
    for (i = 0; i < 64; i++) {
        src--;
        *src = val / 64;
        val = val * 9 / 10;
    }

    src = g_animCurveFadeOut;
    dst = g_animCurveFadeIn;
    src += 65;
    for (i = 0; i < 64; i++) {
        src--;
        *dst = *src;
        dst++;
    }
}



/**
 * @brief Initialize the battle display system.
 *
 * Sets up display list buffers, computes half-size offsets for double
 * buffering, then initializes all battle subsystems: entities, SFX,
 * GPU colors, camera, command entries, transitions, and the gauges.
 *
 * @param vramBase Display buffer base address in VRAM.
 * @param vramSize Display buffer total size (halved internally for double buffering).
 */
void InitUserInterface(u8 *vramBase, s32 vramSize)
{
    s32 i;
    s32 half = vramSize / 2;
    u8 *vramEnd = vramBase + half;

    g_engine.bufs[0].pktBase = vramBase;
    g_engine.bufs[1].pktBase = vramEnd;
    g_engine.halfSize = half;

    for (i = 0; i < 2; i++) {
        g_engine.bufs[i].pktLimit = g_engine.bufs[i].pktBase + half - 0x800;
    }

    g_engine.active = &g_engine.bufs[1];
    swapDisplayList();
    initAllBattleEntities();
    resetAllDialogs();
    resetNextPageMarkerBrightness();
    setNextPageMarkerBrightness(0x1000);
    setMenuBrightness(BRIGHTNESS_NORMAL);
    iconStub();
    buildAnimEasingCurves();
    resetCountdownDisplay();
    initVibration();
    SetVibrationEnabled(0, 0);
    SetVibrationEnabled(1, 0);
    initButtonRemap();
    resetSeedRankNotification();
    resetGauges();
    setDigitBaseCode(((u8 *)getMenuString(0xB))[1]);
    g_engine.seedRankNotification.salaryEnabled = 0;
    g_cardFileActive = 0;
}
