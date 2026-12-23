#include "common.h"
#include "battle.h"
#include "field.h"
#include "gamestate.h"
#include "sound.h"
#include "snd_init.h"
#include "snd_param.h"
#include "ui/dialog.h"
#include "world.h"
#include "world/we_object0.h"
#include "world/we_object1.h"
#include "world/we_object2.h"
#include "world/we_object3.h"
#include "world/we_object5.h"
#include "world/we_object7.h"
#include "world/we_object10.h"
#include "world/we_object13.h"
#include "ui/display.h"

extern s16 D_800C5340;
extern s32 D_800C536C;
extern s16 D_800C5370;
extern s16 D_800C5372;
extern s16 D_800C5374;
extern TILE D_800C8E68[];
extern TILE D_800C9268[];
extern TILE D_800C9668[];
extern TILE D_800C9698[];
extern s32 D_800C96DC;
extern s32 D_800C96E4;
extern s32 D_800D2468;

static s32 func_8009F594(s16 target, s16 *current, s16 limit, s16 threshold);

/**
 * @brief Walk a world-engine image script and blit each record to VRAM.
 *
 * @p script begins with a 0-terminated table of @c s32 byte-offsets; each
 * non-zero entry points to a streaming-image record at @c (u8*)script+offset.
 * Each record is parsed by @c func_8009CA34 into an @ref ImageDesc, then
 * @c rect1 / @c data1 are blitted through the scratch rect @c D_800C8640 (via
 * @c LoadImage). When bit 3 of @c desc.flag is set, @c rect2 / @c data2
 * are blitted the same way.
 *
 * @param script World-engine image script (offset table + image records).
 */
void loadImageScript(s32 *script) {
    s32 i = 0;
    s32 off = script[0];

    while (off != 0) {
        ImageDesc desc;
        func_8009CA34((s32 *)((u8 *)script + off), &desc);
        D_800C8640.x = desc.rect1.x;
        D_800C8640.y = desc.rect1.y;
        D_800C8640.w = desc.rect1.w;
        D_800C8640.h = desc.rect1.h;
        LoadImage(&D_800C8640, desc.data1);
        if ((desc.flag >> 3) & 1) {
            D_800C8640.x = desc.rect2.x;
            D_800C8640.y = desc.rect2.y;
            D_800C8640.w = desc.rect2.w;
            D_800C8640.h = desc.rect2.h;
            LoadImage(&D_800C8640, desc.data2);
        }
        i++;
        off = script[i];
    }
}


/**
 * @brief Dispatch SPU cmd 0x1A with (@p a0, 0x78, @p val), stash return as handle.
 *
 * Sister of func_8009CDFC: saves the return value of
 * @c sndCmd1A(a0, 0x78, val) — where @p val is sign-extended from s8 —
 * into the field-engine state's @c soundHandle0 slot.
 *
 * @note @c sndCmd1A is declared here as returning @c s32 for the same reason
 *       as func_8009CDFC's @c sndCmd10 override.
 *
 * @param a0 Parameter for SPU command 0x1A.
 * @param val Signed 8-bit value forwarded as the third arg.
 */
void func_8009CDC4(s32 a0, s8 val) {
    g_fieldVars->soundHandle0 = sndCmd1A(a0, 0x78, val);
}

/* sndCmd10 / sndCmdC1 prototypes come from <sound.h>. */

/**
 * @brief Dispatch SPU cmd 0x10 with @p a0, stash its handle, then issue cmd C1.
 *
 * Saves the return value of @c sndCmd10(a0) into the field-engine state's
 * @c soundHandle0 slot, then calls @c sndCmdC1(0, 0x3C, val) where @p val
 * is sign-extended from s8.
 *
 * @note @c sndCmd10 is declared here as returning @c s32 even though its
 *       definition in snd_init.c is @c void — the return register (v0)
 *       carries the chained return from @c func_8001A1E8 that the caller
 *       uses here. Overlay-local signature override.
 *
 * @param a0 Parameter for SPU command 0x10.
 * @param val Signed 8-bit value forwarded to sndCmdC1 as the third arg.
 */
void func_8009CDFC(s32 a0, s8 val) {
    g_fieldVars->soundHandle0 = sndCmd10(a0);
    sndCmdC1(0, 0x3C, val);
}

/**
 * @brief Send sound command 0x11 then reset audio channel 0's state byte.
 *
 * Issues @c sndCmd11(0) and marks audio channel 0 as inactive by writing
 * -1 to the field-engine state's @c audioChannel0State byte.
 */
void func_8009CE40(void) {
    sndCmd11(0);
    g_fieldVars->audioChannel0State = -1;
}

/* Defined later in this file. */
s32 lookupScrollBounds(s8 cmd, s32 *outBase, s32 *outLimit, s32 *outSpan, s32 *outFlag);

/**
 * @brief Query scroll bounds for @p cmd plus a scene-mode bank selector and
 *        the matching data table, distributing the results to out-params.
 *
 * Derives a bank-selector flag (@c outBankSel) from the scene: for scene mode
 * @c 2 it's @c g_battleConfig.unk9, otherwise it's @c (g_fieldVars->soundBankSelector
 * == 0). It then runs @ref lookupScrollBounds for the (base, limit, span, set)
 * tuple; on a hit it selects a data table (@c D_80063388 when the bank flag is
 * set, else @c D_8005F388). Each non-NULL out-param receives its value and the
 * scroll base is returned.
 *
 * @param cmd       Command / key code.
 * @param outBankSel Receives the bank-selector flag.
 * @param outReady  Receives the lookupScrollBounds "matched" flag.
 * @param outLimit  Receives the scroll limit.
 * @param outTable  Receives the selected data-table pointer (or 0).
 * @param outSpan   Receives the scroll span (limit - base).
 * @return The scroll base.
 */
s32 getScrollState(s8 cmd, s32 *outBankSel, s32 *outReady, s32 *outLimit, s32 *outTable, s32 *outSpan) {
    s32 base, limit, span, set;
    s32 bankSel;
    s32 table = 0;

    span = 0;
    base = 0;
    limit = 0;
    set = 0;

    if (g_worldTransfer.mode == WORLD_ENTER_FROM_BATTLE) {
        bankSel = g_battleConfig.unk9;
    } else {
        bankSel = (g_fieldVars->soundBankSelector == 0);
    }

    if (lookupScrollBounds(cmd, &base, &limit, &span, &set) != 0) {
        table = (bankSel == 0) ? (s32)D_8005F388 : (s32)D_80063388;
    }

    if (outLimit)   *outLimit   = limit;
    if (outBankSel) *outBankSel = bankSel;
    if (outReady)   *outReady   = set;
    if (outTable)   *outTable   = table;
    if (outSpan)    *outSpan    = span;
    return base;
}

/**
 * @brief Look up per-command screen-scroll bounds for the current scene cmd.
 *
 * For a recognised @p cmd / scene-command (@c g_worldTransfer.vehicle) pair, fills the
 * requested out-params with a (base, limit, span) triple and a mode flag,
 * returning 1; otherwise leaves them untouched and returns 0. Two cases:
 *  - "set A" (cmd @c 0x29 on most maps, or @c 0x59 / @c 0x51 on the common map
 *    set) → @c D_800C9E68 / @c D_800C97EC / their difference, flag @c 1;
 *  - "set B" (cmd @c 0x18) → @c D_800C9E70 / @c D_800C97F0 / their difference,
 *    flag @c 0.
 *
 * @param cmd     Command / key code (signed).
 * @param outBase Receives the base value (if non-NULL).
 * @param outLimit Receives the limit value (if non-NULL).
 * @param outSpan Receives @c limit-base (if non-NULL).
 * @param outFlag Receives the set flag, @c 1 (A) or @c 0 (B) (if non-NULL).
 * @return @c 1 if @p cmd was recognised, else @c 0.
 */
s32 lookupScrollBounds(s8 cmd, s32 *outBase, s32 *outLimit, s32 *outSpan, s32 *outFlag) {
    s32 vehicle = g_worldTransfer.vehicle;
    s32 ret = 0;

    if ((cmd == 0x29 && vehicle != VEHICLE_CHOCOBO && vehicle != VEHICLE_RAGNAROK) ||
        (((u32)vehicle < 0xA || vehicle == 0x80 || vehicle == VEHICLE_BALAMB_GARDEN) && (cmd == 0x59 || cmd == 0x51))) {
        if (outBase)  *outBase  = D_800C9E68;
        if (outLimit) *outLimit = D_800C97EC;
        if (outSpan)  *outSpan  = D_800C97EC - D_800C9E68;
        if (outFlag)  *outFlag  = 1;
        ret = 1;
    } else if (cmd == 0x18) {
        if (outBase)  *outBase  = D_800C9E70;
        if (outLimit) *outLimit = D_800C97F0;
        if (outSpan)  *outSpan  = D_800C97F0 - D_800C9E70;
        if (outFlag)  *outFlag  = 0;
        ret = 1;
    }
    return ret;
}


/**
 * @brief Vsync, scroll any partial display window back to origin, then
 *        rebuild the screen-0 DRAWENV/DISPENV and clear the entity model.
 *
 * Steps:
 *  1. @c VSync(0) — wait for vblank.
 *  2. If @c (DISPENV*)g_activeDispEnv->disp.x is non-zero, @c MoveImage
 *     scrolls the live display rect back to @c (0,0) and a @c DrawSync
 *     stalls until the move completes.
 *  3. @c func_800A5F78(0) / @c func_800A5FD4(0) push the screen-0
 *     DRAWENV and DISPENV.
 *  4. @c ClearImage((RECT*)&D_800CA040, 0,0,0) blacks the entity-model
 *     blob (the first 8 bytes of @ref D_800CA040 are interpreted as a
 *     @c RECT here).
 *  5. Final @c DrawSync(0) before returning.
 *
 * The unused @c DRAWENV / @c DISPENV locals match the original stack
 * frame — they live on @c sp but are never written here (a leftover
 * from the helper inlining the per-screen env setup once did).
 */
void func_8009D0F0(void) {
    DRAWENV draw;
    DISPENV disp;
    DISPENV *env;

    VSync(0);
    env = g_activeDispEnv;
    if (env->disp.x != 0) {
        MoveImage(&env->disp, 0, 0);
        DrawSync(0);
    }
    func_800A5F78(0);
    func_800A5FD4(0);
    ClearImage(&D_800CA040.drawEnv.clip, 0, 0, 0);
    DrawSync(0);
}

/**
 * @brief If sequence @p idx isn't already running, kick it off via func_80099EDC.
 *
 * Checks @c D_800C4FD8[idx].field12 — if it's 0 (idle), calls
 * @c func_80099EDC(idx) to start the sequence and returns 1. If already
 * running (non-zero field12), returns 0 without doing anything.
 *
 * @param idx Index into the @c D_800C4FD8 sequence table.
 * @return 1 if the sequence was started, 0 if it was already running.
 */
s32 func_8009D16C(s32 idx) {
    if (D_800C4FD8[idx].field12 != 0) return 0;
    func_80099EDC(idx);
    return 1;
}

/**
 * @brief Stop sequence @p idx via sndCmd21 if it's running, and clear its state.
 *
 * If @c D_800C4FD8[idx].field12 is zero (sequence not running), returns 0.
 * Otherwise dispatches @c sndCmd21(entry->field10, entry->field04),
 * clears @c field12, and returns 1.
 *
 * @param idx Index into the @c D_800C4FD8 sequence table.
 * @return 1 if the sequence was stopped, 0 if it wasn't running.
 */
s32 func_8009D1B8(s32 idx) {
    if (D_800C4FD8[idx].field12 == 0) return 0;
    sndCmd21(D_800C4FD8[idx].field10, D_800C4FD8[idx].field04);
    D_800C4FD8[idx].field12 = 0;
    return 1;
}

void func_8009D214(s16 xOff, s16 yOff, s16 count, DVECTOR *coords) {
    TILE *tile;
    s32 i;

    if (D_800D244C == &D_800CA040) {
        tile = D_800C9268;
    } else {
        tile = D_800C8E68;
    }

    for (i = 0; i < count; i++, tile++, coords++) {
        setTile(tile);
        setXY0(tile, coords->vx + xOff, coords->vy + yOff);
        setWH(tile, 2, 2);
        setRGB0(tile, 200, 200, 0);
        addPrimFast(&D_800D244C->primList[2], tile);
    };
}

/**
 * @brief Collect the descriptor pairs of all currently-active key entries.
 *
 * Walks every @ref Entry12 in the packed @c D_800C9880 buffer. For an entry
 * whose @c key indexes a non-empty script record (via the @c D_800C9728 offset
 * table), it publishes @c val0>>1 / @c val1>>1 to @c D_800C4DA0 / @c D_800C4DA4,
 * runs @c func_800BEDF0, and — when that reports an active script whose current
 * key equals the entry's @c key — appends the entry's @c val0 and @c val1 (as
 * halfwords) to @p out and counts it.
 *
 * @param out Destination vector array; receives (val0, val1) pairs.
 * @return Number of active entries written (low 8 bits).
 */
u8 collectActiveKeyEntries(DVECTOR *out) {
    KeyBuffer *buf = D_800C9880;
    Entry12 *e   = &buf->entries[0];
    Entry12 *end = (Entry12 *)((u8 *)buf + buf->length);
    s32 count = 0;
    u8  keyOut;

    while (e < end) {
        u32 *t   = D_800C9728;
        u8  *rec = (u8 *)t + t[e->key];
        if (rec[0] != 0) {
            D_800C4DA0 = e->val0 >> 1;
            D_800C4DA4 = e->val1 >> 1;
            if (func_800BEDF0(&keyOut) != 0 && keyOut == e->key) {
                out->vx = e->val0;
                out->vy = e->val1;
                count++;
                out++;
            }
        }
        e++;
    }
    return count;
}


/**
 * @brief Reset the scene state block and kick off the scene loader.
 *
 * Chains:
 *  1. @c func_8009D630() to tear down prior state.
 *  2. Resets @c g_worldTransfer — mode 5, current dispatch code, markers -1.
 *  3. Calls @c func_800B3FD4 with the scene-data pointer @c D_800D226C
 *     and sub-mode 5.
 */
void func_8009D3F4(void) {
    func_8009D630();
    g_worldTransfer.mode = WORLD_EXIT_TO_MENU;
    g_worldTransfer.vehicle = g_currentVehicle;
    g_worldTransfer.param.entrance.entranceIndex = -1;
    g_worldTransfer.param.entrance.facingDirection = -1;
    func_800B3FD4(D_800D226C, 5);
}


/**
 * @brief Enter scene mode @c 3 with a packed @c marker, then mass-reset
 * the world @c WorldDialogSlot table and trigger a render flush.
 *
 * Steps:
 *  1. Snapshot @p marker into @c D_800C8CEA, tear down prior scene
 *     state via @c func_8009D630, and reset @c g_worldTransfer to mode 3
 *     with the marker's two bytes in @c unk02 / @c unk03 and the
 *     current dispatch code (@c g_currentVehicle) in @c cmd.
 *  2. @c func_800B3FD4(D_800D226C, 3) re-enters the scene driver.
 *  3. Walk the first 13 @c D_800C526C @c WorldDialogSlot entries: close each
 * active slot's dialog via @c closeDialogInstant and mark it inactive (@c -1).
 *  4. Force a full render: @c renderAndUpdateDisplay(2) then dispatch
 *     the world display list at @c D_800D244C+0x74.
 */
void func_8009D44C(s32 marker) {
    s32 i;
    D_800C8CEA = marker;
    func_8009D630();
    g_worldTransfer.mode = WORLD_EXIT_TO_BATTLE;
    g_worldTransfer.param.battle.sceneLow = marker;
    g_worldTransfer.param.battle.sceneHigh = (u32)marker >> 8;
    g_worldTransfer.vehicle = g_currentVehicle;
    func_800B3FD4(D_800D226C, 3);
    g_battleConfig.unk2 = 0;
    for (i = 0; i < 13; i++) {
        s32 dialogIdx = D_800C526C[i].field02;
        D_800C526C[i].field00 = -1;
        closeDialogInstant(dialogIdx);
    }
    renderAndUpdateDisplay(2);
    renderBattleDisplayList(&D_800D244C->primList[BSC_COLORTAG_IDX]);
}

/**
 * @brief World-map sound/display setup: enable reverb, publish the active
 *        display environment, and register the world render callback.
 *
 * After the per-frame display reset (@c func_8009D630 / @c DrawSync /
 * @c ResetGraph) and enabling reverb, it copies the scene's disp-env
 * template into @c D_80082C18 and publishes its address via @c g_activeDispEnv —
 * taking the sentinel's secondary disp (@c CtxDispView at @c +0x40CC) when the
 * active context @c D_800D244C is the no-battle sentinel @c D_800CA040, else
 * the context's own @c disp at @c +0x5C. Finally it installs the world render
 * callback @c func_800A47A4 and disables reverb.
 */
void setupWorldRender(void) {
    func_8009D630();
    DrawSync(0);
    ResetGraph(3);
    sndEnableReverb(0);
    if (D_800D244C == &D_800CA040) {
        D_80082C18 = ((CtxDispView *)&D_800CA040)->disp;
        g_activeDispEnv = &D_80082C18;
    } else {
        D_80082C18 = D_800CA040.disp;
        g_activeDispEnv = &D_80082C18;
    }
    func_800C3DB0(func_800A47A4);
    sndDisableReverb(0);
}


/**
 * @brief Tear down the active session tracked by D_800C4D84/D_800C4D88.
 *
 * If either @c D_800C4D84 is non-zero (active handle) or
 * @c D_800C4D88 is non-negative (valid slot), calls @c func_800C4450
 * to release the session, clears @c D_800C4D84, and marks
 * @c D_800C4D88 as -1 (inactive).
 *
 * A no-op when both trackers already report inactive.
 */
void func_8009D630(void) {
    if (D_800C4D84 != 0 || D_800C4D88 >= 0) {
        func_800C4450();
        D_800C4D84 = 0;
        D_800C4D88 = -1;
    }
}

void func_8009D688(s16 x, s16 y, DVECTOR *coords) {
    s32 i;
    TILE *tile;
    s32 r0;

    if (D_800D244C == &D_800CA040) {
        tile = D_800C9698;
    } else {
        tile = D_800C9668;
    }

    r0 = (0x80 - D_800D23D0 * 8) & 0xF8;
    for (i = 0; i < 3; i++, coords++) {
        if (coords->vx >= 0) {
            setTile(tile);
            setXY0(tile, coords->vx + x, coords->vy + y);
            setWH(tile, 2, 2);
            setRGB0(tile, r0, 0, 0);
            addPrimFast(&D_800D244C->primList[2], tile);
            tile++;
        }
    }
}

/**
 * @brief 4-byte slot (two halfwords). Default value is two @c -1s.
 */

/**
 * @brief Fill three adjacent @ref DVECTOR slots from three lookup
 *        helpers, defaulting each slot to @c (-1, @c -1) on lookup miss.
 *
 * Walks @p s through three consecutive slots, calling one of three
 * fetchers per slot:
 *  - slot @c [0]: @c func_800BD380
 *  - slot @c [1]: @c func_800BD2A0
 *  - slot @c [2]: @c func_800BD460
 *
 * Each fetcher writes into @c (&s->a, @c &s->b) and returns non-zero on
 * success. If it returns @c 0 (no entry available), the slot is filled
 * with @c (-1, @c -1) — the "inactive" sentinel.
 *
 * @param s First slot of a three-slot array.
 */
void func_8009D760(DVECTOR *s) {
    if (func_800BD380(&s->vx, &s->vy) == 0) {
        s->vy = -1;
        s->vx = -1;
    }
    s++;
    if (func_800BD2A0(&s->vx, &s->vy) == 0) {
        s->vy = -1;
        s->vx = -1;
    }
    s++;
    if (func_800BD460(&s->vx, &s->vy) == 0) {
        s->vy = -1;
        s->vx = -1;
    }
}

/** @brief Compare input against two entity IDs, return 0x29, 0x18, or -1. */
s32 func_8009D7D8(s32 a0) {
    s32 result = -1;

    if (D_800C9E68 == a0) {
        result = 0x29;
    } else if (D_800C9E70 == a0) {
        result = 0x18;
    }
    return result;
}

/** Clears bit 0x40 on two related flag bytes. */
void func_8009D814(void) {
    u8 *D_800780D8 = (u8*)&g_gameState.fieldVars;
    D_800780D8[0x108] &= ~0x40;
    D_800D23D8.unk66 &= ~0x40;
}

/**
 * @brief Clear two flag bytes at entity-relative offsets.
 * @param a0 Entity slot index offset.
 */
void func_8009D840(s32 a0) {
    u8 *base1 = (u8*)&g_gameState.fieldVars;
    u8 *base2 = &D_800D23D8;

    *(u8 *)(a0 + (s32)base1 + 0x10D) = 0;
    *(u8 *)(a0 + (s32)base2 + 0x6B) = 0;
}


/**
 * @brief Dispatch a table-driven dialog slot cleanup if the slot is active.
 *
 * Looks up @c D_800C526C[idx]; if its @c field00 isn't -1 (active),
 * forwards its @c field02 to @c getDialogChoice (in dialog.c).
 *
 * @param idx Index into the dialog slot table.
 */
s32 func_8009D864(s32 idx) {
    if (D_800C526C[idx].field00 != -1) {
        return getDialogChoice(D_800C526C[idx].field02);
    }
    return -1;
}


/**
 * @brief Close the dialog of slot @p idx (animated) and mark the slot inactive.
 *
 * If the slot is active (@c field00 != -1), writes -1 to deactivate it and
 * calls @c closeDialogAnimated with the slot's dialog index (@c field02).
 *
 * @param idx Index into the @c D_800C526C dialog slot table.
 */
void func_8009D8A8(s32 idx) {
    s32 field00 = D_800C526C[idx].field00;
    s32 field02 = D_800C526C[idx].field02;
    if (field00 != -1) {
        D_800C526C[idx].field00 = -1;
        closeDialogAnimated(field02);
    }
}

/**
 * @brief Close every active dialog slot in @c D_800C526C (animated) and mark them inactive.
 *
 * Per-slot loop version of @c func_8009D8A8 — walks all 13 entries of
 * @c D_800C526C, and for each slot whose @c field00 is not @c -1, writes
 * @c -1 into @c field00 and calls @c closeDialogAnimated with the slot's
 * @c field02 (dialog index). Used at world-map teardown to close every
 * field-engine-owned dialog in one pass.
 */
void func_8009D8F0(void) {
    s32 i;
    for (i = 0; i < 13; i++) {
        s32 field00 = D_800C526C[i].field00;
        s32 field02 = D_800C526C[i].field02;
        if (field00 != -1) {
            D_800C526C[i].field00 = -1;
            closeDialogAnimated(field02);
        }
    }
}


/**
 * @brief Hard tear-down: close every @c D_800C526C dialog slot at once, then push
 *        a 2-frame display flush.
 *
 * Walks all 13 entries of @c D_800C526C and unconditionally marks each
 * @c field00 inactive (@c -1) and calls @c closeDialogInstant on its
 * @c field02 — the harder/faster sibling of @c func_8009D8F0, which
 * only acts on already-active slots. Then pushes @c 2 frames via
 * @c renderAndUpdateDisplay and flushes the battle scene's
 * @c colorTag into the display list.
 *
 * Used at world/battle hand-off when an immediate audio cut and frame
 * push are required.
 */
void func_8009D954(void) {
    s32 i;
    for (i = 0; i < 13; i++) {
        s32 dialogIdx = D_800C526C[i].field02;
        D_800C526C[i].field00 = -1;
        closeDialogInstant(dialogIdx);
    }
    renderAndUpdateDisplay(2);
    renderBattleDisplayList(&D_800D244C->primList[BSC_COLORTAG_IDX]);
}


/**
 * @brief Return whether dialog slot @p idx is active and its dialog still has pending state.
 *
 * Checks @c D_800C526C[idx].field00 — if the slot is inactive (-1) returns 0.
 * Otherwise queries @c getDialogTypingDone with the slot's dialog index and returns
 * 1 iff the result is nonzero, else 0.
 *
 * @param idx Index into the @c D_800C526C dialog slot table.
 * @return 1 if the slot is active and its dialog is busy, else 0.
 */
s32 func_8009D9C8(s32 idx) {
    s32 field00 = D_800C526C[idx].field00;
    s32 field02 = D_800C526C[idx].field02;
    s32 result = 0;
    if (field00 != -1) {
        result = getDialogTypingDone(field02) != 0;
    }
    return result;
}

/**
 * @brief Find the first active dialog slot in the high range [9, 13).
 *
 * Scans @c D_800C526C[9..12] looking for a slot whose @c field00 is
 * not -1 (active). Returns the matching slot index, or -1 if none.
 *
 * @return First active slot index in [9, 12], or -1 if all inactive.
 */
s32 func_8009DA10(void) {
    s32 i;
    for (i = 9; i < 13; i++) {
        if (D_800C526C[i].field00 != -1) {
            return i;
        }
    }
    return -1;
}


/**
 * @brief Linear-search the D_800C9880 key table for an entry with matching @p key.
 *
 * Walks the 12-byte records between the 4-byte length header and the
 * buffer's end, comparing each entry's @c key against (@p key & 0xFF).
 * Returns the matching Entry12 pointer on hit, or NULL if exhausted.
 *
 * @param key Lookup key (low 8 bits used).
 * @return Matching Entry12*, or NULL if no match.
 */
Entry12 *func_8009DA54(u8 key) {
    KeyBuffer *buf = D_800C9880;
    Entry12 *entry = &buf->entries[0];
    u8 *end = (u8 *)buf + buf->length;
    key &= 0xFF;
    if ((u8 *)entry < end) {
        do {
            if (key == entry->key) return entry;
            entry++;
        } while ((u8 *)entry < end);
    }
    return NULL;
}

/**
 * @brief Pick an audio-sequence transition code for a (map, command) pair.
 *
 * Compares @p cmd against the current audio-channel-0 state
 * (@c g_fieldVars->audioChannel0State) and classifies @p mapId against the
 * world-map "common" area set, returning a small transition selector:
 *  - @c 2 for map @c 0x31;
 *  - @c 3 / @c 4 for @p cmd @c 0x23 / @c 0x3B (unless it already matches the
 *    current state, which yields @c -1);
 *  - in the common area set: @c 0 unless the current state is @c 0x29;
 *  - @c 5 for map @c 0x32 when the current state is not @c 0x59.
 * Returns @c -1 for a no-op / unhandled case (including @p cmd @c == @c 0).
 *
 * @param vehicleId World-map area identifier.
 * @param cmd   Requested audio sequence/command code.
 * @return Transition selector (@c 0, @c 2..5), or @c -1 for no transition.
 * @note Exact transition-code semantics are inferred.
 */
s32 pickAudioTransition(s32 vehicleId, s32 cmd) {
    s32 cur  = g_fieldVars->audioChannel0State;
    s32 same = (cmd == cur);

    if (cmd == 0)      return -1;
    if (vehicleId == VEHICLE_CHOCOBO) return 2;
    if (cmd == 0x23) {
        if (same) return -1;
        return 3;
    }
    if (cmd == 0x3B) {
        if (same) return -1;
        return 4;
    }
    if ((u32)vehicleId < 0xA || vehicleId == 0x80 || vehicleId == VEHICLE_BALAMB_GARDEN ||
        (u32)(vehicleId - 0x20) < 9 || vehicleId == 0x84 || (u32)(vehicleId - 0x10) < 7) {
        if (same) {
            if (cmd == 0x29) return -1;
        }
        if (cur != 0x29) return 0;
        return -1;
    }
    if (vehicleId == VEHICLE_RAGNAROK) {
        if (cur != 0x59) return 5;
    }
    return -1;
}

void func_8009DB88(ST_D_800C9758 *arg0) {
    ST_D_800C9758 buf;
    VECTOR vec;
    u32 btnFlagsCurr1;
    u32 btnFlagsNext1;
    u32 btnFlags1;
    u32 btnFlagsCurr2;
    u32 btnFlagsNext2;
    u32 btnFlags2;

    buf = *arg0;
    func_8009FEDC(arg0, 1);
    arg0->unk8[2] = 1;
    if (g_currentVehicle < 10 || g_currentVehicle == 128 || g_currentVehicle == VEHICLE_CHOCOBO) {
        if (D_800D2278[D_800C4D04] & (PADLup | PADLdown | PADLleft | PADLright)) {
            s32 val1 = 127;
            if (D_800D2278[D_800C4D04] & (PADLup | PADLdown) && D_800D2278[D_800C4D04] & (PADLleft | PADLright)) {
                val1 = 90;
            }
            arg0->unk8[0] = 1;
            if (D_800D2278[D_800C4D04] & PADLup) {
                arg0->unk0.vz = val1;
            }
            if (D_800D2278[D_800C4D04] & PADLdown) {
                arg0->unk0.vz = -val1;
            }
            if (D_800D2278[D_800C4D04] & PADLright) {
                arg0->unk0.vx = val1;
            }
            if (D_800D2278[D_800C4D04] & PADLleft) {
                arg0->unk0.vx = -val1;
            }
            arg0->unk8[2] = 0;
        } else {
            if (D_800C96D8[0] != -1
                    && (ABS_DIFF(D_800C96D8[0], 128) >= 46
                            || ABS_DIFF(D_800C96DC, 128) >= 46)) {
                arg0->unk8[0] = 1;
                arg0->unk0.vx = D_800C96D8[0] - 128;
                arg0->unk0.vz = 127 - D_800C96D8[1];
                arg0->unk8[2] = 0;
            }
        }
        if (D_800D2278[D_800C4D04] & PADRleft) {
            arg0->unk8[2] = 1;
        }
        if ((D_800D2278[D_800C4D04] & (PADL1 | PADR1)) != (PADL1 | PADR1)) {
            if (D_800D2278[D_800C4D04] & PADR1) {
                arg0->unk8[6] = -127;
            }
            if (D_800D2278[D_800C4D04] & PADL1) {
                arg0->unk8[6] = 127;
            }
        }
        if ((buf.unk8[2] != 0
                && (arg0->unk8[0] | arg0->unk8[1] | arg0->unk8[2] | arg0->unk8[3]
                    | arg0->unk8[4] | arg0->unk8[5] | arg0->unk8[6]) == 0
                ) || buf.unk8[6] != 0) {
            arg0->unk8[2] = 1;
        }
    } else if (g_currentVehicle == VEHICLE_RAGNAROK || (g_currentVehicle - 32) < 9
            || g_currentVehicle == 132 || g_currentVehicle == VEHICLE_BALAMB_GARDEN) {
        if (D_800D2278[D_800C4D04] & PADRup) {
            arg0->unk8[3] = -127;
        } else if (D_800D2278[D_800C4D04] & PADRleft) {
            arg0->unk8[3] = 127;
        } else if (D_800C96E4 != -1 && ABS_DIFF(D_800C96E4, 128) >= 46) {
            arg0->unk8[3] = 127 - D_800C96E4;
        }
        if (D_800D2278[D_800C4D04] & (PADLup | PADLdown | PADLleft | PADLright)) {
            if (D_800D2278[D_800C4D04] & PADLright) {
                arg0->unk8[5] = -127;
            }
            if (D_800D2278[D_800C4D04] & PADLleft) {
                arg0->unk8[5] = 127;
            }
            if (D_800D2278[D_800C4D04] & PADLdown) {
                arg0->unk8[4] = -127;
            }
            if (D_800D2278[D_800C4D04] & PADLup) {
                arg0->unk8[4] = 127;
            }
        } else if (D_800C96D8[0] != -1
                && (ABS_DIFF(D_800C96D8[0], 128) >= 46
                    || ABS_DIFF(D_800C96DC, 128) >= 46)) {
            arg0->unk8[5] = 127 - D_800C96D8[0];
            arg0->unk8[4] = 127 - D_800C96D8[1];
        }
        if (D_800C4D3C == 1 && (D_800D2278[D_800C4D04] & (PADL1 | PADR1)) != (PADL1 | PADR1)) {
            if (D_800D2278[D_800C4D04] & PADR1) {
                arg0->unk8[6] = -127;
            }
            if (D_800D2278[D_800C4D04] & PADL1) {
                arg0->unk8[6] = 127;
            }
        }
        if ((buf.unk8[2] != 0
                && (arg0->unk8[0] | arg0->unk8[1] | arg0->unk8[2] | arg0->unk8[3]
                    | arg0->unk8[4] | arg0->unk8[5] | arg0->unk8[6]) == 0
                ) || buf.unk8[6] != 0) {
            arg0->unk8[2] = 1;
        }
    }
    if (D_800D23D8.header[0] != 0) {
        func_8009FEDC(arg0, 1);
    }
    if (D_800D23D8.header[0] == 13) {
        s32 tileId = func_800A5DC8(g_playerPosition.vx, g_playerPosition.vy);
        s32 angleDelta;
        btnFlagsCurr2 = D_800D2278[D_800C4D04];
        btnFlagsNext2 = D_800D2278[(D_800C4D04 + 1) % 2];
        btnFlags2 = btnFlagsCurr2 & (btnFlagsCurr2 ^ btnFlagsNext2);
        D_800C4DC0 = 0;
        if (btnFlags2 & PADRup) {
            D_800C4DC0 = 1;
        }
        vec.vx = D_800C4DA0 - (tileId % 128);
        if (vec.vx > 64) {
            vec.vx -= 128;
        }
        if (vec.vx < -64) {
            vec.vx += 128;
        }
        vec.vz = (tileId / 128) - D_800C4DA4;
        if (vec.vz > 48) {
            vec.vz -= 96;
        }
        if (vec.vz < -48) {
            vec.vz += 96;
        }
        vec.vy = 0;
        arg0->unk8[3] = 127;
        if (abs(vec.vx) < 15 && abs(vec.vz) < 15) {
            s32 max;
            s32 zOffset;
            s32 val2;
            vec.vx = D_800C9700.vx - g_playerPosition.vx;
            if (vec.vx > 0x20000) {
                vec.vx += 0xFFFC0000;
            }
            max = 0xFFFE0000;
            if (vec.vx < max) {
                vec.vx += 0x40000;
            }
            zOffset = g_playerPosition.vy;
            vec.vz = D_800C9700.vz + zOffset;
            if (vec.vz > 0x18000) {
                vec.vz += 0xFFFD0000;
            }
            max = 0xFFFE8000;
            if (vec.vz < max) {
                vec.vz += 0x30000;
            }
            val2 = (abs(vec.vx) + abs(vec.vz)) >> 5;
            val2 = CLAMP(val2, 0, 127);
            arg0->unk8[3] = val2;
            if (abs(vec.vx) < 0xC00 && abs(vec.vz) < 0x800) {
                D_800C4DC0 = 1;
                if (D_800C4DC4 != 0) {
                    arg0->unk8[3] = 127;
                }
            }
        }
        D_800D2468 = ratan2(vec.vx, vec.vz);
        angleDelta = getAngleDelta(D_800D2468, D_800C9770[1].vy);
        if (abs(angleDelta) >= 256 && D_800C4DC4 == 0) {
            arg0->unk8[3] = 0;
        }
        if (D_800C4DC0 != 0) {
            angleDelta = 0;
        }
        if (abs(angleDelta) >= 32) {
            s32 val3 = angleDelta * -16;
            val3 = CLAMP(val3, -127, 127);
            arg0->unk8[5] = val3;
        }
        angleDelta = getAngleDelta(D_800C9770[1].vy, D_800D2390.tail.vy);
        if (angleDelta > 256) {
            arg0->unk8[6] = -127;
        } else if (angleDelta < -256) {
            arg0->unk8[6] = 127;
        }
    }
    btnFlagsCurr1 = D_800D2278[D_800C4D04];
    btnFlagsNext1 = D_800D2278[(D_800C4D04 + 1) % 2];
    btnFlags1 = btnFlagsCurr1 & (btnFlagsCurr1 ^ btnFlagsNext1);
    if (btnFlags1 & PADselect && D_800C4D88 == -1) {
        u32 val4 = D_800D23D8.header[0];
        u32 val5 = (u8)val4;
        if (val5 == 0 || val5 == 13 || val4 - 1 < 4 || val5 == 12) {
            s32 val6 = D_800C4D28 + 1;
            s32 val7 = D_800C4D28 + 1;
            if (val6 < 0) {
                val7 = D_800C4D28 + 4;
            }
            D_800C4D28 = val6 - (val7 >> 2) * 4;
            if (D_800C4D28 == 3) {
                if (D_800D23D8.header[0] == 0 && func_8009DA10() < 0) {
                    D_800D23D8.header[0] = 12;
                    D_800C4DB8 = 0;
                    func_8009B954(0, 0, 1);
                } else {
                    D_800C4D28 = 0;
                }
            }
            if (D_800C4D28 == 0 && D_800D23D8.header[0] == 12) {
                D_800D23D8.header[0] = 0;
                func_8009D8A8(8);
                func_8009D8A8(3);
            }
        }
    }
}

void func_8009E5C8(VECTOR *camPosition, ST_D_800C9758 *arg1, SVECTOR *camScratch, WorldXform *worldXform) {
    u8 pad[32];
    SVECTOR vec1;
    MATRIX matrix1;
    SVECTOR vec2;
    MATRIX matrix2;
    SVECTOR vec3;
    SVECTOR vec4;
    SVECTOR vec5;
    s32 vx1;
    s32 vx2;
    s32 vy1;
    s32 vConst;

    D_800CA038.vx = 0;
    D_800CA038.vy = 0;
    D_800CA038.vz = 0;

    if (arg1->unk8[5] != 0) {
        s32 val1;
        s32 val2;
        s32 val3;
        s32 val4;
        if (D_800C4D3C == 0 && (g_currentVehicle == VEHICLE_RAGNAROK || (g_currentVehicle - 32) < 9
                || g_currentVehicle == 132 || g_currentVehicle == VEHICLE_BALAMB_GARDEN)) {
            if (ABS_DIFF(worldXform->tail.vy, camScratch[1].vy) >= 512) {
                val1 = -arg1->unk8[5] >> 3;
            } else {
                val1 = -arg1->unk8[5] >> 2;
            }
        } else {
            val1 = -arg1->unk8[5] >> 2;
        }

        val2 = val1 << 0x10;
        val3 = val2 >> 0x10;
        if (g_currentVehicle == VEHICLE_BALAMB_GARDEN) {
            val3 = val2 >> 0x11;
        }
        val4 = val3;
        val3 = CLAMP(val3, -128, 128); // match hack
        camScratch[1].vy += val4;

        if (g_currentVehicle == VEHICLE_RAGNAROK) {
            s32 val1 = (u8)arg1->unk8[5];
            s32 val2 = camScratch[1].vz;
            s16 val3 = (s8)val1 >> 1;
            val1 = val2 + val3;
            if (abs(val1) > 256) {
                if (val2 >= 0) {
                    val3 = 256 - val2;
                } else {
                    val3 = -256 - val2;
                }
            }
            camScratch[1].vz += val3;
        }
    } else if (g_currentVehicle == VEHICLE_RAGNAROK) {
        s32 val1 = camScratch[1].vz;
        s32 val2 = (u16)camScratch[1].vz;
        if (val1 <= 32) {
            val2 = -val2;
            if (val1 < -32) {
                val2 = 32;
            }
        } else {
            val2 = -32;
        }
        camScratch[1].vz += val2;
    }
    if (arg1->unk8[0] != 0) {
        memset(&vec2, 0, 8);
        if (g_currentVehicle == VEHICLE_CHOCOBO) {
            s32 val1 = arg1->unk0.vx;
            vec2.vx = (s16)val1 >> 1;
            val1 = arg1->unk0.vy;
            vec2.vy = (s16)val1 >> 1;
            val1 = arg1->unk0.vz;
            vec2.vz = (s16)val1 >> 1;
        } else {
            s32 val1 = arg1->unk0.vx;
            vec2.vx = (s16)val1 >> 2;
            val1 = arg1->unk0.vy;
            vec2.vy = (s16)val1 >> 2;
            val1 = arg1->unk0.vz;
            vec2.vz = (s16)val1 >> 2;
        }
        vec1 = worldXform->tail;
        vec1.vz = 0;
        vec1.vx = 0;
        RotMatrixYXZ(&vec1, &matrix1);
        ApplyMatrixSV(&matrix1, &vec2, &D_800CA038);
        if (g_currentVehicle < 10 || g_currentVehicle == 128 || g_currentVehicle == VEHICLE_CHOCOBO) {
            s32 val1 = ratan2(-D_800CA038.vz, D_800CA038.vx);
            s32 val2 = (D_800C4D48 >> 1) + 1024;
            if (func_8009F594(val1 + val2, &camScratch[1].vy, 256, 0) != 0) {
                arg1->unk8[2] = 1;
            }
        }
    } else if (
        g_currentVehicle == VEHICLE_RAGNAROK || (g_currentVehicle - 32) < 9 || g_currentVehicle == 132
        || (g_currentVehicle - 64) < 3 || g_currentVehicle == VEHICLE_BALAMB_GARDEN
    ) {
        s32 val1;
        s32 val2;
        if (g_currentVehicle != VEHICLE_RAGNAROK) {
            val1 = 32;
            if ((g_currentVehicle - 32) >= 9 && g_currentVehicle != 132) {
                val1 = 120;
                if ((g_currentVehicle - 64) >= 3) {
                    if (g_currentVehicle == VEHICLE_BALAMB_GARDEN) {
                        val1 = 32;
                    }
                }
            }
        } else {
            val1 = 100;
        }
        memset(&vec3, 0, 8);
        val2 = val1 * 2;
        if (arg1->unk8[3] != 0) {
            s32 val = arg1->unk8[3];
            if (g_currentVehicle != VEHICLE_RAGNAROK) {
                if ((g_currentVehicle - 32) < 9 || g_currentVehicle == 132) {
                    val /= 48;
                } else {
                    val /= 16;
                }
            } else {
                val /= 8;
            }
            D_800C4D40 += val;
            if (g_currentVehicle == VEHICLE_RAGNAROK && D_800C4D3C == 0 && D_800D23D8.header[0] == 0) {
                s32 angle = getAngleDelta(D_800C9770[1].vy, D_800D2390.tail.vy);
                val2 -= abs((s16)angle >> 3);
            } else if (D_800D23D8.header[0] == 13) {
                s32 angle = getAngleDelta(D_800D2468, D_800C9770[1].vy);
                if (D_800C4DC0 != 0) {
                    angle = 0;
                }
                val2 -= abs((s16)angle >> 3);
            }
            if ((g_currentVehicle - 34) < 7 || g_currentVehicle == 32) {
                if (func_800BED90(NULL, NULL) == 0 && D_800C4D50 != 0) {
                    val2 >>= 2;
                }
            }
            D_800C4D40 = CLAMP(D_800C4D40, -val2, val2);
        } else {
            s32 val1 = 4;
            if ((g_currentVehicle - 32) >= 9) {
                val1 = 16;
                if (g_currentVehicle == 132) {
                    val1 = 4;
                }
            }

            if (val1 < abs(D_800C4D40)) {
                s32 *ptr = &D_800C4D40;
                s32 val2;
                if (D_800C4D40 > 0) {
                    val2 = D_800C4D40 - val1;
                } else {
                    val2 = D_800C4D40 + val1;
                }
                *ptr = val2;
            } else {
                D_800C4D40 = 0;
            }
        }
        vec3.vx = 0;
        vec3.vy = 0;
        vec3.vz = D_800C4D40;
        vec4.vx = 0;
        vec4.vy = camScratch[1].vy;
        vec4.vz = 0;
        RotMatrix(&vec4, &matrix2);
        ApplyMatrixSV(&matrix2, &vec3, &D_800CA038);
        if ((g_currentVehicle - 32) < 9 || g_currentVehicle == 132) {
            s32 yOffset = D_800C4D48 >> 3;
            if (func_8009F594(camScratch[1].vy + yOffset, &camScratch[1].vy, 256, 0) != 0) {
                arg1->unk8[2] = 1;
            }
        } else if (g_currentVehicle == VEHICLE_BALAMB_GARDEN) {
            s32 yOffset = D_800C4D48 >> 4;
            if (func_8009F594(camScratch[1].vy + yOffset, &camScratch[1].vy, 256, 0) != 0) {
                arg1->unk8[2] = 1;
            }
        }
    }
    if (arg1->unk8[4] != 0 && g_currentVehicle == VEHICLE_RAGNAROK) {
        memset(&vec5, 0, 8);
        camScratch->vy += (arg1->unk8[4] * D_800C4D44) >> 8;
        D_800C5340 -= (arg1->unk8[4] * D_800C4D44) >> 9;
        D_800C5340 = CLAMP(D_800C5340, -ONE, ONE);
    } else {
        s16 *ptr;
        s32 val1;
        s16 val2;
        s32 val3;
        s32 val4;

        memset(&vec5, 0, 8);
        ptr = &D_800C5340;
        val1 = D_800C5340;
        if (val1 > (D_800C4D44 >> 3)) {
            val2 = val1 + (-D_800C4D44 >> 3);
        } else if (val1 < (-D_800C4D44 >> 3)) {
            val2 = val1 + (D_800C4D44 >> 3);
        } else {
            val2 = 0;
        }
        *ptr = val2;

        val3 = (u16)camScratch[1].vx;
        if (camScratch[1].vx <= 16) {
            val4 = -val3;
            if (camScratch[1].vx < -16) {
                val4 = 16;
            }
        } else {
            val4 = -16;
        }
        camScratch[1].vx += val4;
    }

    vx1 = camPosition->vx;
    vConst = 0xFFFE0000;
    if (vx1 < vConst) {
        vx1 += 0x40000;
    }
    camPosition->vx = vx1;
    
    vx2 = camPosition->vx;
    if (vx2 > 0x1FFFF) {
        vx2 += 0xFFFC0000;
    }
    camPosition->vx = vx2;
    
    vy1 = camPosition->vy;
    vConst = 0xFFFE8000;
    if (camPosition->vy < vConst) {
        vy1 += 0x30000;
    }

    camPosition->vy = vy1;
    if (vy1 > 0x17FFF) {
        vy1 += 0xFFFD0000;
    }
    camPosition->vy = vy1;

    if (camScratch[1].vy >= ONE) {
        camScratch[1].vy -= ONE;
    }
    if (camScratch[1].vy < 0) {
        camScratch[1].vy += ONE;
    }

    if (
        (
            (g_currentVehicle < 10 || g_currentVehicle == 128 || g_currentVehicle == VEHICLE_CHOCOBO)
            && D_800C4D3C == 0
        ) || (g_currentVehicle - 32) < 9 || g_currentVehicle == 132 || g_currentVehicle == VEHICLE_BALAMB_GARDEN
    ) {
        if (
            D_800C4D64->groundType < 6
            && (g_currentVehicle < 10 || g_currentVehicle == 128 || g_currentVehicle == VEHICLE_CHOCOBO)
        ) {
            D_800D2390.tail.vx -= 6;
            D_800D2390.tail.vx = CLAMP(D_800D2390.tail.vx, -512, 0);
        } else if (D_800D2448 != 0) {
            D_800D2390.tail.vx -= 6;
            D_800D2390.tail.vx = CLAMP(D_800D2390.tail.vx, -512, 0);
            if (D_800C536C < 0) {
                D_800C536C = 0;
            }
            D_800C536C = 60;
        } else {
            if (D_800C536C <= 0) {
                if (D_800C534C > D_800D2390.tail.vx) {
                    D_800D2390.tail.vx += 4;
                    D_800C536C--;
                }
            }
        }
        if (arg1->unk8[0] != 0) {
            D_800C536C -= 2;
        }
        if (arg1->unk8[3] != 0) {
            D_800C536C -= 2;
        }
        if (arg1->unk8[5] != 0) {
            D_800C536C -= 10;
        }
    }
    if (
        (D_800D23D8.header[0] == 0 || D_800D23D8.header[0] == 13)
        && (
            g_currentVehicle == VEHICLE_RAGNAROK || (g_currentVehicle - 32) < 9
            || g_currentVehicle == 132 || g_currentVehicle == VEHICLE_BALAMB_GARDEN
        )
    ) {
        if (D_800C4D3C == 0) {
            s16 angle = getAngleDelta(D_800C9770[1].vy, D_800D2390.tail.vy);
            s16 val1 = abs(angle >> 1);
            val1 = CLAMP(val1, 0, 128);
            if (abs(angle) < 64) {
                D_800C5370 -= 2;
            } else {
                D_800C5370 += 8;
            }
            D_800C5370 =  CLAMP(D_800C5370, 0, val1);
            if (angle << 0x10 > 0) {
                D_800D2390.tail.vy += D_800C5370 >> 3;
            } else {
                D_800D2390.tail.vy -= D_800C5370 >> 3;
            }
        } else {
            if (arg1->unk8[6] > 0) {
                D_800C5372 -= 8;
            } else if (arg1->unk8[6] < 0) {
                D_800C5372 += 8;
            } else {
                if (abs(D_800C5372) < 8) {
                    D_800C5372 = 0;
                } else {
                    D_800C5372 = (D_800C5372 * 3) >> 2;
                }
            }
            D_800C5372 = CLAMP(D_800C5372, -128, 128);
            D_800D2390.tail.vy += D_800C5372 >> 3;
        }
        if (g_currentVehicle == VEHICLE_RAGNAROK && D_800D23D8.header[0] == 0) {
            s32 val1 = func_800A0000(50, D_800C4D3C, D_800C9770[0].vy);
            s16 val2 = val1 - D_800D2390.tail.vx;
            if (val2 > 32) {
                D_800D2390.tail.vx += 32;
            } else if (val2 < -32) {
                D_800D2390.tail.vx -= 32;
            } else {
                D_800D2390.tail.vx = val1;
            }
        }
    } else if (g_currentVehicle < 10 || g_currentVehicle == 128 || g_currentVehicle == VEHICLE_CHOCOBO) {
        s16 angle = getAngleDelta(D_800C9770[1].vy, D_800D2390.tail.vy);
        s16 val1 = abs(angle >> 2);

        val1 = CLAMP(val1, 0, 128);

        if (arg1->unk8[6] > 0) {
            D_800C5374 -= 8;
        } else if (arg1->unk8[6] < 0) {
            D_800C5374 += 8;
        } else if (arg1->unk8[2] != 0) {
            if (abs(D_800C5374) < 8) {
                D_800C5374 = 0;
            } else {
                D_800C5374 = (D_800C5374 * 3) >> 2;
            }
        } else {
            if (abs(angle) < 128) {
                D_800C5374 = (D_800C5374 * 3) >> 2;
            } else if (ABS_DIFF(ONE / 2, abs(angle)) < 128) {
                D_800C5374 >>= 1;
            } else if (angle >= 128) {
                D_800C5374 += 8;
            } else if (angle <= 128) {
                D_800C5374 -= 8;
            } else if (abs(D_800C5374) < 8) {
                D_800C5374 = 0;
            } else {
                D_800C5374 = (D_800C5374 * 3) >> 2;
            }
        }
        D_800C5374 = CLAMP(D_800C5374, -128, 128);
        if (D_800C5374 != 0) {
            D_800D2390.tail.vy += D_800C5374 >> 3;
        }
    }
    if (worldXform->tail.vy >= ONE) {
        worldXform->tail.vy -= ONE;
    }
    if (worldXform->tail.vy < 0) {
        worldXform->tail.vy += ONE;
    }
}

/**
 * @brief Smooth-step a 12-bit angle (range @c [0,0x1000) = full revolution)
 *        toward @c target.
 *
 * Normalizes both @c target and @c *current into @c [0,0x1000), wraps
 * the signed delta into roughly @c [-0x800,0x801), and compares the
 * absolute delta against @c limit. If within limit, snaps @c *current
 * to @c target and returns 0 ("arrived"). Otherwise advances @c *current
 * by @c limit (or @c 2*limit if the remaining distance still exceeds
 * @c threshold) toward @c target and returns 1 ("still moving").
 *
 * @param target    desired angle (12-bit-revolution units).
 * @param current   pointer to the angle to step (s16, in/out).
 * @param limit     max single-step magnitude.
 * @param threshold large-step / small-step decision threshold.
 * @return          0 if snapped, 1 if still moving toward target.
 */
// abs() is the gcc builtin: its copy-then-negate expansion gives the original register use.
s32 func_8009F594(s16 target, s16 *current, s16 limit, s16 threshold) {
    s32 t = target;
    s32 d = *current;
    s32 changed = 0;

    while (t >= 0x1000) t -= 0x1000;
    while (t < 0) t += 0x1000;
    while (d >= 0x1000) d -= 0x1000;
    while (d < 0) d += 0x1000;

    d = t - d;
    if (d <= -0x800) {
        while (d < 0) d += 0x1000;
    } else if (d > 0x800) {
        while (d >= 0) d -= 0x1000;
    }

    t = limit;
    {
        s32 delta = (s16)d;
        s32 mag = abs(delta);

        if (t < mag) {
            if (delta > 0) {
                s32 c = *current;
                if (threshold < mag) *current = c + t * 2;
                else *current = c + t;
            } else {
                s32 c = *current;
                if (threshold < mag) *current = c - t * 2;
                else *current = c - t;
            }
            changed = 1;
        } else {
            *current = target;
        }
    }
    return changed;
}

/* Map-id classifiers used to pick per-map targets. The three variants differ
   only in whether map 0x30 / 0x32 fall into the "common" set or are handled
   as dedicated cases by the caller. */
#define MAP_COMMON(m)      ((u32)((m) - 0x20) < 9 || (m) == 0x84 || \
                            (u32)((m) - 0x10) < 7 || (u32)((m) - 0x40) < 3)
#define MAP_COMMON_30(m)   ((u32)((m) - 0x20) < 9 || (m) == 0x84 || (m) == 0x30 || \
                            (u32)((m) - 0x10) < 7 || (u32)((m) - 0x40) < 3)
#define MAP_COMMON_3032(m) ((u32)((m) - 0x20) < 9 || (m) == 0x84 || (m) == 0x30 || \
                            (u32)((m) - 0x10) < 7 || (u32)((m) - 0x40) < 3 || (m) == 0x32)

/**
 * @brief World-map camera/projection state machine — one settle step per active flag bit.
 *
 * @c D_800C4D2C holds a bitmask of pending camera adjustments; if zero, returns
 * immediately. The two high bits act as presets: bit 31 reloads the mask with
 * @c 0xB7, bit 30 with @c 0x11. Each remaining low bit then advances one camera
 * value toward a map-id-dependent target by a fixed step, snapping and clearing
 * its own bit on arrival:
 *  - @c 0x1:  projection distance @c D_800C9730 (±8), then @c SetGeomScreen.
 *  - @c 0x2:  zoom/scale @c D_800C4D30 (±0x80).
 *  - @c 0x4:  set @c D_800C4D40 / @c D_800C4D44 from the map id (immediate, no step).
 *  - @c 0x8:  yaw @c D_800D2390.tail.vy — shortest-arc angle step (±0x20).
 *  - @c 0x10: pitch @c D_800D2390.tail.vx (±0x10); for map 0x32 the target is
 *             @c -D_800C97F4 / 24 - 0x100.
 *  - @c 0x20: per-map scroll triple element [2] → @c D_800D2390.head.vz (±0x200).
 *  - @c 0x80: per-map scroll triple element [1] → @c D_800D2390.head.vy (±0x200).
 *
 * @c g_currentVehicle is the map id selecting targets; @c D_800C4D3C is a secondary
 * selector. Field roles are partly inferred.
 */
void func_8009F6EC(void) {
    s32 flags = D_800C4D2C;
    u16 sp10[4];
    u16 sp18[4];

    if (flags == 0) {
        return;
    }
    if (flags < 0) {
        D_800C4D2C = 0xB7;
    } else if (flags & 0x40000000) {
        D_800C4D2C = 0x11;
    }

    /* bit 0x1: step projection distance toward target, then SetGeomScreen. */
    if (D_800C4D2C & 0x1) {
        s32 mode = g_currentVehicle;
        s32 d3c = D_800C4D3C;
        s32 target;
        s32 cur;
        s32 delta;
        if (MAP_COMMON_3032(mode) || d3c == 0) {
            target = 0x400;
        } else if (d3c == 1) {
            target = 0x280;
        }
        cur = D_800C9730;
        delta = cur - target;
        if (delta < -8) {
            D_800C9730 = cur + 8;
        } else if (delta >= 9) {
            D_800C9730 = cur - 8;
        } else {
            D_800C9730 = target;
            D_800C4D2C ^= 0x1;
        }
        SetGeomScreen(D_800C9730);
    }

    /* bit 0x2: step zoom/scale toward target. */
    if (D_800C4D2C & 0x2) {
        s32 target;
        s32 cur;
        s32 delta;
        target = (g_currentVehicle == VEHICLE_RAGNAROK) ? 0x1800 : 0x1460;
        cur = D_800C4D30;
        delta = cur - target;
        if (delta < -0x80) {
            D_800C4D30 = cur + 0x80;
        } else if (delta >= 0x81) {
            D_800C4D30 = cur - 0x80;
        } else {
            D_800C4D30 = target;
            D_800C4D2C ^= 0x2;
        }
    }

    /* bit 0x4: set D_800C4D40 / D_800C4D44 from the map id (immediate). */
    if (D_800C4D2C & 0x4) {
        D_800C4D40 = 0;
        if ((u32)g_currentVehicle < 0xA || g_currentVehicle == 0x80) {
            D_800C4D44 = 0x10;
        }
        {
            s32 mode = g_currentVehicle;
            if ((u32)(mode - 0x20) < 9 || mode == 0x84) {
                D_800C4D44 = 0x20;
            } else if (mode == 0x32) {
                D_800C4D44 = 0x78;
            } else if (mode == 0x31) {
                D_800C4D44 = 0x78;
            } else if (mode == 0x30) {
                D_800C4D44 = 0x20;
            } else {
                D_800C4D44 = 0x78;
            }
        }
        D_800C4D2C ^= 0x4;
    }

    /* bit 0x8: shortest-arc yaw step. */
    if (D_800C4D2C & 0x8) {
        u16 target;
        s32 raw;
        s32 d;
        u16 cur;
        if (D_800C4D3C == 1) {
            target = D_800C5346;
        } else {
            target = D_800D2390.tail.vy;
        }
        cur = D_800D2390.tail.vy;
        raw = target - cur;
        d = (s16)raw;
        if ((d < 0 ? -d : d) >= 0x21) {
            if ((u16)(raw - 1) < 0x7FF || d < -0x7FF) {
                D_800D2390.tail.vy = cur + 0x20;
            } else {
                D_800D2390.tail.vy = cur - 0x20;
            }
        } else {
            D_800D2390.tail.vy = target;
            D_800C4D2C ^= 0x8;
        }
    }

    /* bit 0x10: step pitch toward target. */
    if (D_800C4D2C & 0x10) {
        s32 mode = g_currentVehicle;
        s32 d3c = D_800C4D3C;
        s32 t = D_800C97F4;
        s32 target;
        u16 cur;
        s32 d;
        if (MAP_COMMON_30(mode)) {
            target = D_800C534C;
        } else if (mode == 0x32) {
            target = (-t) / 24 - 0x100;
        } else if (d3c == 0) {
            target = D_800C534C;
        } else if (d3c == 1) {
            target = D_800C5344;
        }
        cur = D_800D2390.tail.vx;
        d = (s16)(cur - target);
        if (d < -0x10) {
            D_800D2390.tail.vx = cur + 0x10;
        } else if (d >= 0x11) {
            D_800D2390.tail.vx = cur - 0x10;
        } else {
            D_800D2390.tail.vx = target;
            D_800C4D2C ^= 0x10;
        }
        if ((u32)g_currentVehicle < 0xA || g_currentVehicle == 0x80) {
            if (D_800C4D3C == 0 && D_800D2448 != 0) {
                D_800C4D2C ^= 0x10;
            }
        }
    }

    /* bit 0x20: copy per-map scroll triple, step element [2] toward target. */
    if (D_800C4D2C & 0x20) {
        u16 *buf = sp10;
        s32 mode = g_currentVehicle;
        u16 cur;
        s32 d;
        u16 target;
        if (MAP_COMMON(mode)) {
            buf[0] = D_800C5354[0];
            buf[1] = D_800C5354[1];
            buf[2] = D_800C5354[2];
        } else if (mode == 0x30) {
            sp10[0] = D_800C5364[0];
            buf[1] = D_800C5364[1];
            buf[2] = D_800C5364[2];
        } else if (mode == 0x32) {
            sp10[0] = D_800C535C[0];
            buf[1] = D_800C535C[1];
            buf[2] = D_800C535C[2];
        } else {
            sp10[0] = D_800C5354[0];
            buf[1] = D_800C5354[1];
            buf[2] = D_800C5354[2];
        }
        target = sp10[2];
        cur = D_800D2390.head.vz;
        d = (s16)(cur - target);
        if (d < -0x200) {
            D_800D2390.head.vz = cur + 0x200;
        } else if (d >= 0x201) {
            D_800D2390.head.vz = cur - 0x200;
        } else {
            D_800D2390.head.vz = target;
            D_800C4D2C ^= 0x20;
        }
    }

    /* bit 0x80: copy per-map scroll triple, step element [1] toward target. */
    if (D_800C4D2C & 0x80) {
        s32 mode = g_currentVehicle;
        u16 cur;
        s32 d;
        u16 target;
        if (MAP_COMMON(mode)) {
            sp18[0] = D_800C5354[0];
            sp18[1] = D_800C5354[1];
            sp18[2] = D_800C5354[2];
        } else if (mode == 0x30) {
            sp18[0] = D_800C5364[0];
            sp18[1] = D_800C5364[1];
            sp18[2] = D_800C5364[2];
        } else if (mode == 0x32) {
            sp18[0] = D_800C535C[0];
            sp18[1] = D_800C535C[1];
            sp18[2] = D_800C535C[2];
        } else {
            sp18[0] = D_800C5354[0];
            sp18[1] = D_800C5354[1];
            sp18[2] = D_800C5354[2];
        }
        target = sp18[1];
        cur = D_800D2390.head.vy;
        d = (s16)(cur - target);
        if (d < -0x200) {
            D_800D2390.head.vy = cur + 0x200;
        } else if (d >= 0x201) {
            D_800D2390.head.vy = cur - 0x200;
        } else {
            D_800D2390.head.vy = target;
            D_800C4D2C ^= 0x80;
        }
    }
}

#undef MAP_COMMON
#undef MAP_COMMON_30
#undef MAP_COMMON_3032

/**
 * @brief Set up the world-map camera projection and per-map view parameters.
 *
 * Converts the camera position @p pos into GTE space (swap Y/Z and negate the
 * new Z for the PS1 y-down convention) and projects it into @p proj via
 * @c worldPosToCell. Then, keyed by the current map id @c g_currentVehicle and mode
 * @c D_800C4D3C, it latches the projection-plane distance (@c D_800C9730), a
 * zoom constant (@c D_800C4D30), copies a per-map parameter triple into
 * @p view, derives a scroll offset from the projected Y, clears the two view
 * flags, and finally programs the GTE screen distance via @c SetGeomScreen.
 *
 * @param pos  Camera/source position (vx,vy,vz).
 * @param proj Receives the projected screen position; its @c [0x2] feeds the
 *             scroll computation. Flag/scroll fields are cleared here.
 * @param view Receives the per-map parameter triple plus the scroll offset.
 */
void setupWorldMapView(VECTOR *pos, WorldView *proj, WorldView *view, s32 *unused) {
    VECTOR vec;

    vec.vx = pos->vx;
    vec.vy = pos->vz;
    vec.vz = -pos->vy;
    worldPosToCell(&vec, (VECTOR *)proj);

    D_800C9730 = func_8009FF0C(g_currentVehicle, D_800C4D3C);
    D_800C4D30 = func_800A009C(g_currentVehicle, D_800C4D3C);
    func_8009FF70(g_currentVehicle, D_800C4D3C, (u16 *)view);
    view->scroll = func_800A0000(g_currentVehicle, D_800C4D3C, proj->unk02);
    view->flag   = 0;
    proj->flag   = 0;
    proj->scroll = 0;
    SetGeomScreen(D_800C9730);
}

/**
 * @brief Build a rotation matrix from angles, multiply by another, and set
 *        as the GTE light matrix.
 *
 * Three-step transform pipeline:
 *  1. @c RotMatrix(angles, &m) — fill @c m with a rotation derived from
 *     the @c SVECTOR pointed to by @p a0.
 *  2. @c MulMatrix(&m, a1) — multiply @c m by the matrix at @p a1.
 *  3. @c SetLightMatrix(&m) — load @c m as the GTE LLM (light matrix).
 *
 * @param a0 Input @c SVECTOR with rotation angles.
 * @param a1 Right-hand multiplier matrix.
 */
void func_8009FE80(SVECTOR *a0, MATRIX *a1) {
    MATRIX m;
    RotMatrix(a0, &m);
    MulMatrix(&m, a1);
    SetLightMatrix(&m);
}


/**
 * @brief Forward @p vec to func_800A017C, ignoring the first arg register.
 *
 * Thin wrapper — takes two register args but only passes the second on.
 *
 * @param unused First arg register, ignored.
 * @param vec Pointer forwarded as the first arg of func_800A017C.
 */
void func_8009FEBC(s32 unused, SVECTOR *vec) {
    func_800A017C(vec);
}

/** @brief Clear a 15-byte animation structure and set type byte at offset 0xA. */
void func_8009FEDC(ST_D_800C9758 *a0, u8 a1) {
    a0->unk8[6] = 0;
    a0->unk8[5] = 0;
    a0->unk8[4] = 0;
    a0->unk8[3] = 0;
    a0->unk8[2] = 0;
    a0->unk8[1] = 0;
    a0->unk8[0] = 0;
    a0->unk0.vx = 0;
    a0->unk0.vy = 0;
    a0->unk0.vz = 0;
    a0->unk8[2] = a1;
}

/**
 * @brief Pick an audio/parameter constant from a map-ID + mode pair.
 *
 * Special-cased @p mapId values return @c 0x400. The set is the union of
 * the ranges @c [0x20, 0x29), @c [0x10, 0x17), @c [0x40, 0x43) and the
 * singletons @c 0x30, @c 0x32, @c 0x84. For non-special @p mapId values,
 * the result is selected by @p mode:
 *  - @p mode == 0: @c 0x400
 *  - @p mode == 1: @c 0x280
 *  - otherwise:    @c 1
 *
 * The exact semantics are uncertain; the constants look like sound /
 * fade-time parameters keyed off the world-map area.
 *
 * @param vehicleId World-map area identifier.
 * @param mode  Mode selector consulted only on non-special @p mapId.
 * @return Selected constant — @c 0x400, @c 0x280, or @c 1.
 */
s32 func_8009FF0C(s32 vehicleId, s32 mode) {
    if ((u32)(vehicleId - 0x20) < 9 ||
        vehicleId == 0x84 ||
        vehicleId == VEHICLE_BALAMB_GARDEN ||
        (u32)(vehicleId - 0x10) < 7 ||
        (u32)(vehicleId - 0x40) < 3 ||
        vehicleId == VEHICLE_RAGNAROK ||
        mode == 0) {
        return 0x400;
    }
    return mode == 1 ? 0x280 : 1;
}


/**
 * @brief Copy a per-map 3-halfword parameter triple into @p out, keyed by
 *        @p mapId. Sibling of @c func_8009FF0C — same map-ID classifier,
 *        different output payload.
 *
 * The default source is @c D_800C5354. Two single-map cases pick alternate
 * sources: @c mapId @c == @c 0x30 → @c D_800C5364, @c mapId @c == @c 0x32 →
 * @c D_800C535C. All other map IDs in the "common" set (the ranges
 * @c [0x20, 0x29), @c [0x10, 0x17), @c [0x40, 0x43) and @c mapId @c == @c 0x84)
 * also use the default. The triple is three halfwords (likely RGB or a small
 * fade/colour vector — exact meaning uncertain).
 *
 * @param vehicleId  World-map area identifier.
 * @param mode   Unused at this call site (kept for ABI; sibling reads it).
 * @param out    Destination halfword triple — receives @c src[0..2].
 */
void func_8009FF70(s32 vehicleId, s32 mode, u16 *out) {
    u16 *src;
    int new_var;

    if ((u32)(vehicleId - 0x20) < 9 || vehicleId == 0x84
        || (u32)(vehicleId - 0x10) < 7 || (u32)(vehicleId - 0x40) < 3) {
        src = D_800C5354;
        out[0] = src[0];
    } else if (vehicleId == VEHICLE_BALAMB_GARDEN) {
        src = D_800C5364;
        new_var = src[0];
        out[0] = new_var;
    } else if (vehicleId == VEHICLE_RAGNAROK) {
        src = D_800C535C;
        out[0] = src[0];
    } else {
        src = D_800C5354;
        out[0] = src[0];
    }
    new_var = src[1];
    out[1] = new_var;
    out[2] = src[2];
}


/**
 * @brief Pick a per-map screen-scroll offset, with special handling for
 *        @c mapId @c == @c 0x32 and a @p mode-keyed fallback.
 *
 * Returns @c D_800C534C for the "common" map set:
 *  - @c mapId in @c [0x20, @c 0x29),
 *  - @c mapId @c == @c 0x84,
 *  - @c mapId @c == @c 0x30,
 *  - @c mapId in @c [0x10, @c 0x17),
 *  - @c mapId in @c [0x40, @c 0x43).
 *
 * For @c mapId @c == @c 0x32 returns @c -scroll @c / @c 24 @c - @c 0x100
 * — a scroll-based offset computed from @p scroll.
 *
 * Otherwise selects on @p mode:
 *  - @c mode @c == @c 0: @c D_800C534C.
 *  - @c mode @c == @c 1: @c D_800C5344.
 *  - else:               @c 1.
 *
 * @param vehicleId  World-map area identifier.
 * @param mode   Mode selector consulted only on non-special @p mapId.
 * @param scroll Scroll value, only used for @p mapId @c == @c 0x32.
 * @return Selected scroll offset.
 */
s32 func_800A0000(s32 vehicleId, s32 mode, s32 scroll) {
    if ((u32)(vehicleId - 0x20) < 9 ||
        vehicleId == 0x84 ||
        vehicleId == VEHICLE_BALAMB_GARDEN ||
        (u32)(vehicleId - 0x10) < 7 ||
        (u32)(vehicleId - 0x40) < 3) {
        return D_800C534C;
    }
    if (vehicleId == VEHICLE_RAGNAROK) {
        return -scroll / 24 - 0x100;
    }
    if (mode == 0) return D_800C534C;
    if (mode == 1) return D_800C5344;
    return 1;
}

/**
 * @brief Per-map zoom/scale constant: @c 0x1800 for map @c 0x32, else @c 0x1460.
 *
 * @param vehicleId World-map area identifier.
 * @param mode  Unused — kept for the uniform @c (mapId,mode) map-helper ABI;
 *              @c setupWorldMapView passes it the same argument pair as the sibling
 *              helpers (the value is ignored here).
 * @return Selected zoom constant.
 */
s32 func_800A009C(s32 vehicleId, s32 mode) {
    if (vehicleId == VEHICLE_RAGNAROK) {
        return 0x1800;
    }
    return 0x1460;
}

/**
 * @brief Shortest signed angular difference between two angles.
 *
 * Both inputs are first wrapped into @c [0,0x1000) (where @c 0x1000 is one
 * full revolution), then the difference @c a-b is wrapped into the
 * half-revolution window @c [-0x7FF,0x800] so the result is the shortest
 * turn — in either direction — from @p b to @p a.
 *
 * @param a Target angle (@c 0x1000 == 360°).
 * @param b Reference angle.
 * @return Signed angular delta in @c [-0x7FF,0x800].
 */
s32 getAngleDelta(s32 a, s32 b) {
    while (a >= 0x1000) a -= 0x1000;
    while (a < 0)       a += 0x1000;
    while (b >= 0x1000) b -= 0x1000;
    while (b < 0)       b += 0x1000;

    a -= b;
    if (a <= -0x800) {
        while (a < 0)  a += 0x1000;
    } else if (a > 0x800) {
        while (a >= 0)  a -= 0x1000;
    }
    return a;
}

/**
 * @brief Wrap @c vx into @c [0, 0x7FF] and @c vz into @c [-0x7FF, 0] by ±0x800.
 *
 * Used by the world map system to keep coordinates inside the active tile —
 * when a coordinate spills past the tile boundary, it is shifted by one
 * tile (0x800) so subsequent computations stay in-range.
 *
 *  - @c vx (offset 0): clamp to @c [0, 0x7FF]. If @c vx >= 0x800 subtract
 *    0x800; if @c vx < 0 add 0x800.
 *  - @c vz (offset 4): clamp to @c [-0x7FF, 0]. If @c vz > 0 subtract
 *    0x800; if @c vz <= -0x800 add 0x800.
 *
 * @c vy (offset 2) and @c pad (offset 6) are left alone.
 *
 * @param v Target vector.
 * @return @c 1 if either component was shifted, else @c 0.
 */
s32 func_800A017C(SVECTOR *v) {
    s32 changed = 0;
    if (v->vx >= 0x800) {
        v->vx -= 0x800;
        changed = 1;
    } else if (v->vx < 0) {
        v->vx += 0x800;
        changed = 1;
    }
    if (v->vz > 0) {
        v->vz -= 0x800;
        changed = 1;
    } else if (v->vz <= -0x800) {
        v->vz += 0x800;
        changed = 1;
    }
    return changed;
}
