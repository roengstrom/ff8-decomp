#include "common.h"
#include "battle.h"
#include "field.h"
#include "gamestate.h"
#include "sound.h"
#include "snd_param.h"
#include "ui/dialog.h"
#include "world.h"
#include "world/we_object2.h"
#include "world/we_object3.h"
#include "world/we_object13.h"
#include "btl_anim.h"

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
s32 getScrollState(s8 cmd, s32 *outBankSel, s32 *outReady, s32 *outLimit,
                   s32 *outTable, s32 *outSpan) {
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

__asm__(".globl func_8009D214\nfunc_8009D214:\n\t.word 0x3C02800D\n\t.word 0x8C43244C\n\t.word 0x3C02800D\n\t.word 0x2442A040\n\t.word 0x14620004\n\t.word 0x3C02800D\n\t.word 0x3C02800D\n\t.word 0x0802748F\n\t.word 0x24489268\n\t.word 0x24488E68\n\t.word 0x00061400\n\t.word 0x00021403\n\t.word 0x18400022\n\t.word 0x00004821\n\t.word 0x24180003\n\t.word 0x240F0060\n\t.word 0x240B0002\n\t.word 0x240A00C8\n\t.word 0x3C0E800D\n\t.word 0x00406821\n\t.word 0x25060006\n\t.word 0xA0D8FFFD\n\t.word 0xA0CF0001\n\t.word 0x94E20000\n\t.word 0x00000000\n\t.word 0x00441021\n\t.word 0xA4C20002\n\t.word 0x94E30002\n\t.word 0xA0CAFFFE\n\t.word 0xA0CAFFFF\n\t.word 0xA0C00000\n\t.word 0x8DC2244C\n\t.word 0xA4CB0006\n\t.word 0xA4CB0008\n\t.word 0x00651821\n\t.word 0x24420078\n\t.word 0xA4C30004\n\t.word 0x00080A00\n\t.word 0x884C0002\n\t.word 0xA8410002\n\t.word 0xA90C0002\n\t.word 0x25290001\n\t.word 0x24C60010\n\t.word 0x25080010\n\t.word 0x012D102A\n\t.word 0x1440FFE7\n\t.word 0x24E70004\n\t.word 0x03E00008\n\t.word 0x00000000\n");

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
 * @param out Destination halfword array; receives (val0, val1) pairs.
 * @return Number of active entries written (low 8 bits).
 */
u8 collectActiveKeyEntries(s16 *out) {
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
                out[0] = e->val0;
                out[1] = e->val1;
                count++;
                out += 2;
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
    g_worldTransfer.vehicle = D_800C4D38;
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
 *     current dispatch code (@c D_800C4D38) in @c cmd.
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
    g_worldTransfer.vehicle = D_800C4D38;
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

__asm__(".globl func_8009D688\nfunc_8009D688:\n\t.word 0x3C02800D\n\t.word 0x8C43244C\n\t.word 0x3C02800D\n\t.word 0x2442A040\n\t.word 0x14620004\n\t.word 0x3C02800D\n\t.word 0x3C02800D\n\t.word 0x080275AC\n\t.word 0x24489698\n\t.word 0x24489668\n\t.word 0x00004821\n\t.word 0x240F0003\n\t.word 0x240E0060\n\t.word 0x240B0002\n\t.word 0x3C0D800D\n\t.word 0x3C02800D\n\t.word 0x8C4323D0\n\t.word 0x25070006\n\t.word 0x24020080\n\t.word 0x000318C0\n\t.word 0x00431023\n\t.word 0x304C00F8\n\t.word 0x84C20000\n\t.word 0x00000000\n\t.word 0x04400017\n\t.word 0x00000000\n\t.word 0xA0EFFFFD\n\t.word 0xA0EE0001\n\t.word 0x94C20000\n\t.word 0x00000000\n\t.word 0x00441021\n\t.word 0xA4E20002\n\t.word 0x94C30002\n\t.word 0xA0ECFFFE\n\t.word 0xA0E0FFFF\n\t.word 0xA0E00000\n\t.word 0x8DA2244C\n\t.word 0xA4EB0006\n\t.word 0xA4EB0008\n\t.word 0x00651821\n\t.word 0x24420078\n\t.word 0xA4E30004\n\t.word 0x00080A00\n\t.word 0x884A0002\n\t.word 0xA8410002\n\t.word 0xA90A0002\n\t.word 0x24E70010\n\t.word 0x25080010\n\t.word 0x25290001\n\t.word 0x29220003\n\t.word 0x1440FFE3\n\t.word 0x24C60004\n\t.word 0x03E00008\n\t.word 0x00000000\n");

/**
 * @brief 4-byte slot (two halfwords). Default value is two @c -1s.
 */

/**
 * @brief Fill three adjacent @ref HalfwordPair slots from three lookup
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
void func_8009D760(HalfwordPair *s) {
    if (func_800BD380(&s->a, &s->b) == 0) {
        s->b = -1;
        s->a = -1;
    }
    s++;
    if (func_800BD2A0(&s->a, &s->b) == 0) {
        s->b = -1;
        s->a = -1;
    }
    s++;
    if (func_800BD460(&s->a, &s->b) == 0) {
        s->b = -1;
        s->a = -1;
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
    D_800D23D8[0x66] &= ~0x40;
}

/**
 * @brief Clear two flag bytes at entity-relative offsets.
 * @param a0 Entity slot index offset.
 */
void func_8009D840(s32 a0) {
    u8 *base1 = (u8*)&g_gameState.fieldVars;
    u8 *base2 = D_800D23D8;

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
void func_8009D864(s32 idx) {
    if (D_800C526C[idx].field00 != -1) {
        getDialogChoice(D_800C526C[idx].field02);
    }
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
 * @param mapId World-map area identifier.
 * @param cmd   Requested audio sequence/command code.
 * @return Transition selector (@c 0, @c 2..5), or @c -1 for no transition.
 * @note Exact transition-code semantics are inferred.
 */
s32 pickAudioTransition(s32 mapId, s32 cmd) {
    s32 cur  = g_fieldVars->audioChannel0State;
    s32 same = (cmd == cur);

    if (cmd == 0)      return -1;
    if (mapId == 0x31) return 2;
    if (cmd == 0x23) {
        if (same) return -1;
        return 3;
    }
    if (cmd == 0x3B) {
        if (same) return -1;
        return 4;
    }
    if ((u32)mapId < 0xA || mapId == 0x80 || mapId == 0x30 ||
        (u32)(mapId - 0x20) < 9 || mapId == 0x84 || (u32)(mapId - 0x10) < 7) {
        if (same) {
            if (cmd == 0x29) return -1;
        }
        if (cur != 0x29) return 0;
        return -1;
    }
    if (mapId == 0x32) {
        if (cur != 0x59) return 5;
    }
    return -1;
}

__asm__(".globl func_8009DB88\nfunc_8009DB88:\n\t.word 0x27BDFFC0\n\t.word 0xAFB00030\n\t.word 0x00808021\n\t.word 0xAFBF003C\n\t.word 0xAFB20038\n\t.word 0xAFB10034\n\t.word 0x8A080003\n\t.word 0x9A080000\n\t.word 0x8A090007\n\t.word 0x9A090004\n\t.word 0x8A0A000B\n\t.word 0x9A0A0008\n\t.word 0x8A0B000F\n\t.word 0x9A0B000C\n\t.word 0xABA80013\n\t.word 0xBBA80010\n\t.word 0xABA90017\n\t.word 0xBBA90014\n\t.word 0xABAA001B\n\t.word 0xBBAA0018\n\t.word 0xABAB001F\n\t.word 0xBBAB001C\n\t.word 0x0C027FB7\n\t.word 0x24050001\n\t.word 0x24020001\n\t.word 0xA202000A\n\t.word 0x3C02800C\n\t.word 0x8C434D38\n\t.word 0x00000000\n\t.word 0x2C62000A\n\t.word 0x14400005\n\t.word 0x24020080\n\t.word 0x10620003\n\t.word 0x24020031\n\t.word 0x14620075\n\t.word 0x24020032\n\t.word 0x3C03800D\n\t.word 0x3C02800C\n\t.word 0x84424D04\n\t.word 0x24632278\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C430000\n\t.word 0x00000000\n\t.word 0x3062F000\n\t.word 0x10400035\n\t.word 0x30625000\n\t.word 0x10400005\n\t.word 0x2404007F\n\t.word 0x3062A000\n\t.word 0x10400003\n\t.word 0x24020001\n\t.word 0x2404005A\n\t.word 0x24020001\n\t.word 0x3C03800D\n\t.word 0x3C05800C\n\t.word 0xA2020008\n\t.word 0x84A24D04\n\t.word 0x24632278\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x30421000\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0xA6040004\n\t.word 0x84A24D04\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x30424000\n\t.word 0x10400002\n\t.word 0x00041023\n\t.word 0xA6020004\n\t.word 0x84A24D04\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x30422000\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0xA6040000\n\t.word 0x84A24D04\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x30428000\n\t.word 0x10400002\n\t.word 0x00041023\n\t.word 0xA6020000\n\t.word 0x0802776B\n\t.word 0xA200000A\n\t.word 0x3C02800D\n\t.word 0x8C4396D8\n\t.word 0x2402FFFF\n\t.word 0x10620022\n\t.word 0x2462FF80\n\t.word 0x1C400004\n\t.word 0x2842002E\n\t.word 0x24020080\n\t.word 0x00431023\n\t.word 0x2842002E\n\t.word 0x1040000F\n\t.word 0x3C02800D\n\t.word 0x8C4396DC\n\t.word 0x00000000\n\t.word 0x2462FF80\n\t.word 0x18400005\n\t.word 0x2842002E\n\t.word 0x10400008\n\t.word 0x3C03800D\n\t.word 0x0802776D\n\t.word 0x3C06800C\n\t.word 0x24020080\n\t.word 0x00431023\n\t.word 0x2842002E\n\t.word 0x1440000E\n\t.word 0x3C03800D\n\t.word 0x24020001\n\t.word 0x3C03800D\n\t.word 0xA2020008\n\t.word 0x946296D8\n\t.word 0x246396D8\n\t.word 0x2442FF80\n\t.word 0xA6020000\n\t.word 0x94630004\n\t.word 0x2402007F\n\t.word 0xA200000A\n\t.word 0x00431023\n\t.word 0xA6020004\n\t.word 0x3C03800D\n\t.word 0x3C06800C\n\t.word 0x84C24D04\n\t.word 0x24652278\n\t.word 0x00021080\n\t.word 0x00451021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x30420080\n\t.word 0x10400002\n\t.word 0x24020001\n\t.word 0xA202000A\n\t.word 0x84C24D04\n\t.word 0x08027800\n\t.word 0x00021080\n\t.word 0x10620008\n\t.word 0x2462FFE0\n\t.word 0x2C420009\n\t.word 0x14400005\n\t.word 0x24020084\n\t.word 0x10620003\n\t.word 0x24020030\n\t.word 0x146200AA\n\t.word 0x3C11800D\n\t.word 0x3C03800D\n\t.word 0x3C02800C\n\t.word 0x84424D04\n\t.word 0x24632278\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C430000\n\t.word 0x00000000\n\t.word 0x30620010\n\t.word 0x14400018\n\t.word 0x2402FF81\n\t.word 0x30620080\n\t.word 0x14400015\n\t.word 0x2402007F\n\t.word 0x3C02800D\n\t.word 0x8C4396E4\n\t.word 0x2402FFFF\n\t.word 0x10620011\n\t.word 0x2462FF80\n\t.word 0x18400005\n\t.word 0x2842002E\n\t.word 0x10400008\n\t.word 0x3C02800D\n\t.word 0x080277A8\n\t.word 0x3C05800C\n\t.word 0x24020080\n\t.word 0x00431023\n\t.word 0x2842002E\n\t.word 0x14400007\n\t.word 0x3C02800D\n\t.word 0x3C02800D\n\t.word 0x904396E4\n\t.word 0x2402007F\n\t.word 0x00431023\n\t.word 0xA202000B\n\t.word 0x3C02800D\n\t.word 0x3C05800C\n\t.word 0x84A34D04\n\t.word 0x24442278\n\t.word 0x00031880\n\t.word 0x00641821\n\t.word 0x8C630000\n\t.word 0x00000000\n\t.word 0x3062F000\n\t.word 0x10400023\n\t.word 0x30622000\n\t.word 0x10400002\n\t.word 0x2402FF81\n\t.word 0xA202000D\n\t.word 0x84A24D04\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x00441021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x30428000\n\t.word 0x10400002\n\t.word 0x2402007F\n\t.word 0xA202000D\n\t.word 0x84A24D04\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x00441021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x30424000\n\t.word 0x10400002\n\t.word 0x2402FF81\n\t.word 0xA202000C\n\t.word 0x84A24D04\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x00441021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x30421000\n\t.word 0x10400027\n\t.word 0x2402007F\n\t.word 0x080277F7\n\t.word 0xA202000C\n\t.word 0x3C02800D\n\t.word 0x8C4396D8\n\t.word 0x2402FFFF\n\t.word 0x10620020\n\t.word 0x2462FF80\n\t.word 0x1C400004\n\t.word 0x2842002E\n\t.word 0x24020080\n\t.word 0x00431023\n\t.word 0x2842002E\n\t.word 0x1040000F\n\t.word 0x3C02800D\n\t.word 0x8C4396DC\n\t.word 0x00000000\n\t.word 0x2462FF80\n\t.word 0x18400005\n\t.word 0x2842002E\n\t.word 0x10400008\n\t.word 0x3C02800C\n\t.word 0x080277F8\n\t.word 0x00000000\n\t.word 0x24020080\n\t.word 0x00431023\n\t.word 0x2842002E\n\t.word 0x1440000C\n\t.word 0x3C02800C\n\t.word 0x3C03800D\n\t.word 0x2404007F\n\t.word 0x906296D8\n\t.word 0x246396D8\n\t.word 0x00821023\n\t.word 0xA202000D\n\t.word 0x90620004\n\t.word 0x00000000\n\t.word 0x00822023\n\t.word 0xA204000C\n\t.word 0x3C02800C\n\t.word 0x8C434D3C\n\t.word 0x24020001\n\t.word 0x14620018\n\t.word 0x3C03800D\n\t.word 0x3C06800C\n\t.word 0x84C24D04\n\t.word 0x24652278\n\t.word 0x00021080\n\t.word 0x00451021\n\t.word 0x8C440000\n\t.word 0x2402000C\n\t.word 0x3083000C\n\t.word 0x1062000E\n\t.word 0x30820008\n\t.word 0x10400002\n\t.word 0x2402FF81\n\t.word 0xA202000E\n\t.word 0x84C24D04\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x00451021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x30420004\n\t.word 0x10400002\n\t.word 0x2402007F\n\t.word 0xA202000E\n\t.word 0x83A2001A\n\t.word 0x00000000\n\t.word 0x10400010\n\t.word 0x00000000\n\t.word 0x92020008\n\t.word 0x92040009\n\t.word 0x9203000A\n\t.word 0x00441025\n\t.word 0x00621825\n\t.word 0x9202000B\n\t.word 0x9204000C\n\t.word 0x00431025\n\t.word 0x00822025\n\t.word 0x9202000D\n\t.word 0x9203000E\n\t.word 0x00441025\n\t.word 0x00621825\n\t.word 0x10600005\n\t.word 0x24020001\n\t.word 0x83A2001E\n\t.word 0x00000000\n\t.word 0x10400002\n\t.word 0x24020001\n\t.word 0xA202000A\n\t.word 0x3C11800D\n\t.word 0x922223D8\n\t.word 0x00000000\n\t.word 0x10400003\n\t.word 0x02002021\n\t.word 0x0C027FB7\n\t.word 0x24050001\n\t.word 0x922323D8\n\t.word 0x2402000D\n\t.word 0x146200E1\n\t.word 0x3C05800D\n\t.word 0x3C11800D\n\t.word 0x26329868\n\t.word 0x8E249868\n\t.word 0x8E450004\n\t.word 0x0C029772\n\t.word 0x00000000\n\t.word 0x3C07800C\n\t.word 0x3C06800D\n\t.word 0x3C03800C\n\t.word 0x84644D04\n\t.word 0x24C62278\n\t.word 0xACE04DC0\n\t.word 0x00042880\n\t.word 0x00A62821\n\t.word 0x24840001\n\t.word 0x00041FC2\n\t.word 0x00831821\n\t.word 0x00031843\n\t.word 0x00031840\n\t.word 0x00832023\n\t.word 0x00042080\n\t.word 0x00862021\n\t.word 0x8CA50000\n\t.word 0x8C830000\n\t.word 0x00000000\n\t.word 0x00A31826\n\t.word 0x00A32824\n\t.word 0x30A50010\n\t.word 0x10A00003\n\t.word 0x00402021\n\t.word 0x24020001\n\t.word 0xACE24DC0\n\t.word 0x04810002\n\t.word 0x00801021\n\t.word 0x2482007F\n\t.word 0x000229C3\n\t.word 0x000511C0\n\t.word 0x3C03800C\n\t.word 0x8C634DA0\n\t.word 0x00821023\n\t.word 0x00621823\n\t.word 0x28620041\n\t.word 0x14400003\n\t.word 0xAFA30020\n\t.word 0x2462FF80\n\t.word 0xAFA20020\n\t.word 0x8FA30020\n\t.word 0x00000000\n\t.word 0x2862FFC0\n\t.word 0x10400002\n\t.word 0x24620080\n\t.word 0xAFA20020\n\t.word 0x3C02800C\n\t.word 0x8C424DA4\n\t.word 0x00000000\n\t.word 0x00A21823\n\t.word 0x28620031\n\t.word 0x14400003\n\t.word 0xAFA30028\n\t.word 0x2462FFA0\n\t.word 0xAFA20028\n\t.word 0x8FA30028\n\t.word 0x00000000\n\t.word 0x2862FFD0\n\t.word 0x10400002\n\t.word 0x24620060\n\t.word 0xAFA20028\n\t.word 0x2402007F\n\t.word 0xAFA00024\n\t.word 0xA202000B\n\t.word 0x8FA20020\n\t.word 0x00000000\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x00021023\n\t.word 0x2842000F\n\t.word 0x10400057\n\t.word 0x00000000\n\t.word 0x8FA20028\n\t.word 0x00000000\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x00021023\n\t.word 0x2842000F\n\t.word 0x1040004F\n\t.word 0x3C04800D\n\t.word 0x8C839700\n\t.word 0x8E229868\n\t.word 0x24859700\n\t.word 0x00621823\n\t.word 0x3C020002\n\t.word 0x0043102A\n\t.word 0x10400004\n\t.word 0xAFA30020\n\t.word 0x3C02FFFC\n\t.word 0x00621021\n\t.word 0xAFA20020\n\t.word 0x8FA30020\n\t.word 0x3C02FFFE\n\t.word 0x0062102A\n\t.word 0x10400003\n\t.word 0x3C020004\n\t.word 0x00621021\n\t.word 0xAFA20020\n\t.word 0x3C020001\n\t.word 0x8E440004\n\t.word 0x8CA30008\n\t.word 0x34428000\n\t.word 0x00641821\n\t.word 0x0043102A\n\t.word 0x10400004\n\t.word 0xAFA30028\n\t.word 0x3C02FFFD\n\t.word 0x00621021\n\t.word 0xAFA20028\n\t.word 0x3C02FFFE\n\t.word 0x8FA30028\n\t.word 0x34428000\n\t.word 0x0062102A\n\t.word 0x10400003\n\t.word 0x3C020003\n\t.word 0x00621021\n\t.word 0xAFA20028\n\t.word 0x8FA30020\n\t.word 0x8FA20028\n\t.word 0x04610002\n\t.word 0x00000000\n\t.word 0x00031823\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x00021023\n\t.word 0x00621821\n\t.word 0x00031943\n\t.word 0x04600005\n\t.word 0x28620080\n\t.word 0x10400004\n\t.word 0x2404007F\n\t.word 0x080278C2\n\t.word 0x00602021\n\t.word 0x00002021\n\t.word 0xA204000B\n\t.word 0x8FA20020\n\t.word 0x00000000\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x00021023\n\t.word 0x28420C00\n\t.word 0x10400010\n\t.word 0x00000000\n\t.word 0x8FA20028\n\t.word 0x00000000\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x00021023\n\t.word 0x28420800\n\t.word 0x10400008\n\t.word 0x3C04800C\n\t.word 0x3C02800C\n\t.word 0x8C434DC4\n\t.word 0x24020001\n\t.word 0x10600003\n\t.word 0xAC824DC0\n\t.word 0x2402007F\n\t.word 0xA202000B\n\t.word 0x8FA40020\n\t.word 0x8FA50028\n\t.word 0x0C0107A1\n\t.word 0x00000000\n\t.word 0x00402021\n\t.word 0x3C02800D\n\t.word 0x8445977A\n\t.word 0x3C02800D\n\t.word 0x0C02802D\n\t.word 0xAC442468\n\t.word 0x00401821\n\t.word 0x04610002\n\t.word 0x00601021\n\t.word 0x00021023\n\t.word 0x28420100\n\t.word 0x14400007\n\t.word 0x3C02800C\n\t.word 0x3C02800C\n\t.word 0x8C424DC4\n\t.word 0x00000000\n\t.word 0x14400002\n\t.word 0x3C02800C\n\t.word 0xA200000B\n\t.word 0x8C424DC0\n\t.word 0x00000000\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0x00001821\n\t.word 0x04610002\n\t.word 0x00601021\n\t.word 0x00021023\n\t.word 0x28420020\n\t.word 0x1440000C\n\t.word 0x3C02800D\n\t.word 0x00031100\n\t.word 0x00021823\n\t.word 0x2862FF81\n\t.word 0x14400005\n\t.word 0x2404FF81\n\t.word 0x28620080\n\t.word 0x10400002\n\t.word 0x2404007F\n\t.word 0x00602021\n\t.word 0xA204000D\n\t.word 0x3C02800D\n\t.word 0x8444977A\n\t.word 0x3C02800D\n\t.word 0x8445239A\n\t.word 0x0C02802D\n\t.word 0x00000000\n\t.word 0x00401821\n\t.word 0x28620101\n\t.word 0x14400003\n\t.word 0x2862FF00\n\t.word 0x08027914\n\t.word 0x2402FF81\n\t.word 0x10400002\n\t.word 0x2402007F\n\t.word 0xA202000E\n\t.word 0x3C05800D\n\t.word 0x3C02800C\n\t.word 0x84434D04\n\t.word 0x24A52278\n\t.word 0x00032080\n\t.word 0x00852021\n\t.word 0x24630001\n\t.word 0x000317C2\n\t.word 0x00621021\n\t.word 0x00021043\n\t.word 0x00021040\n\t.word 0x00621823\n\t.word 0x00031880\n\t.word 0x00651821\n\t.word 0x8C840000\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x00821026\n\t.word 0x00822024\n\t.word 0x30840100\n\t.word 0x10800042\n\t.word 0x3C02800C\n\t.word 0x8C434D88\n\t.word 0x2402FFFF\n\t.word 0x1462003E\n\t.word 0x3C02800D\n\t.word 0x904423D8\n\t.word 0x00000000\n\t.word 0x308300FF\n\t.word 0x10600009\n\t.word 0x2402000D\n\t.word 0x10620007\n\t.word 0x2482FFFF\n\t.word 0x2C420004\n\t.word 0x14400005\n\t.word 0x3C05800C\n\t.word 0x2402000C\n\t.word 0x14620031\n\t.word 0x00000000\n\t.word 0x3C05800C\n\t.word 0x8CA44D28\n\t.word 0x00000000\n\t.word 0x24830001\n\t.word 0x04610002\n\t.word 0x00601021\n\t.word 0x24820004\n\t.word 0x00021083\n\t.word 0x00021080\n\t.word 0x00621023\n\t.word 0x24030003\n\t.word 0x14430015\n\t.word 0xACA24D28\n\t.word 0x3C10800D\n\t.word 0x920223D8\n\t.word 0x00000000\n\t.word 0x1440000F\n\t.word 0x3C02800C\n\t.word 0x0C027684\n\t.word 0x00000000\n\t.word 0x0441000B\n\t.word 0x3C02800C\n\t.word 0x00002021\n\t.word 0x00802821\n\t.word 0x2402000C\n\t.word 0xA20223D8\n\t.word 0x3C02800C\n\t.word 0x24060001\n\t.word 0x0C026E55\n\t.word 0xAC404DB8\n\t.word 0x0802795E\n\t.word 0x3C02800C\n\t.word 0xAC404D28\n\t.word 0x3C02800C\n\t.word 0x8C424D28\n\t.word 0x00000000\n\t.word 0x1440000B\n\t.word 0x2402000C\n\t.word 0x3C04800D\n\t.word 0x908323D8\n\t.word 0x00000000\n\t.word 0x14620006\n\t.word 0x00000000\n\t.word 0xA08023D8\n\t.word 0x0C02762A\n\t.word 0x24040008\n\t.word 0x0C02762A\n\t.word 0x24040003\n\t.word 0x8FBF003C\n\t.word 0x8FB20038\n\t.word 0x8FB10034\n\t.word 0x8FB00030\n\t.word 0x03E00008\n\t.word 0x27BD0040\n");

__asm__(".globl func_8009E5C8\nfunc_8009E5C8:\n\t.word 0x27BDFF50\n\t.word 0xAFB300A4\n\t.word 0x00809821\n\t.word 0xAFB200A0\n\t.word 0x00A09021\n\t.word 0xAFB1009C\n\t.word 0x00C08821\n\t.word 0x3C02800D\n\t.word 0xA440A038\n\t.word 0x2442A038\n\t.word 0xAFBF00AC\n\t.word 0xAFB400A8\n\t.word 0xAFB00098\n\t.word 0xA4400002\n\t.word 0xA4400004\n\t.word 0x8242000D\n\t.word 0x00000000\n\t.word 0x1040004C\n\t.word 0x00E0A021\n\t.word 0x3C02800C\n\t.word 0x8C424D3C\n\t.word 0x00000000\n\t.word 0x1440001F\n\t.word 0x3C02800C\n\t.word 0x8C434D38\n\t.word 0x24020032\n\t.word 0x10620008\n\t.word 0x2462FFE0\n\t.word 0x2C420009\n\t.word 0x14400005\n\t.word 0x24020084\n\t.word 0x10620003\n\t.word 0x24020030\n\t.word 0x14620014\n\t.word 0x00000000\n\t.word 0x8684000A\n\t.word 0x8623000A\n\t.word 0x00000000\n\t.word 0x00831023\n\t.word 0x18400005\n\t.word 0x28420200\n\t.word 0x10400007\n\t.word 0x00000000\n\t.word 0x080279A8\n\t.word 0x00000000\n\t.word 0x00641023\n\t.word 0x28420200\n\t.word 0x14400006\n\t.word 0x00000000\n\t.word 0x8242000D\n\t.word 0x00000000\n\t.word 0x00021023\n\t.word 0x080279AC\n\t.word 0x000210C3\n\t.word 0x8242000D\n\t.word 0x00000000\n\t.word 0x00021023\n\t.word 0x00021083\n\t.word 0x00022400\n\t.word 0x3C02800C\n\t.word 0x8C434D38\n\t.word 0x24020030\n\t.word 0x14620002\n\t.word 0x00042C03\n\t.word 0x00042C43\n\t.word 0x00A01821\n\t.word 0x9622000A\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA622000A\n\t.word 0x3C02800C\n\t.word 0x8C434D38\n\t.word 0x24020032\n\t.word 0x14620027\n\t.word 0x00000000\n\t.word 0x9242000D\n\t.word 0x8623000C\n\t.word 0x00021600\n\t.word 0x00022643\n\t.word 0x00801021\n\t.word 0x00621021\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x00021023\n\t.word 0x28420101\n\t.word 0x14400005\n\t.word 0x00000000\n\t.word 0x04600002\n\t.word 0x2402FF00\n\t.word 0x24020100\n\t.word 0x00432023\n\t.word 0x9622000C\n\t.word 0x080279E2\n\t.word 0x00441021\n\t.word 0x3C02800C\n\t.word 0x8C434D38\n\t.word 0x24020032\n\t.word 0x1462000F\n\t.word 0x00000000\n\t.word 0x8624000C\n\t.word 0x9623000C\n\t.word 0x28820021\n\t.word 0x10400005\n\t.word 0x2882FFE0\n\t.word 0x10400004\n\t.word 0x00031823\n\t.word 0x080279DF\n\t.word 0x24030020\n\t.word 0x2403FFE0\n\t.word 0x9622000C\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA622000C\n\t.word 0x82420008\n\t.word 0x00000000\n\t.word 0x1040004F\n\t.word 0x27A40058\n\t.word 0x00002821\n\t.word 0x0C011F39\n\t.word 0x24060008\n\t.word 0x3C02800C\n\t.word 0x8C434D38\n\t.word 0x24020031\n\t.word 0x1462000C\n\t.word 0x00000000\n\t.word 0x86420000\n\t.word 0x00000000\n\t.word 0x00021043\n\t.word 0xA7A20058\n\t.word 0x86420002\n\t.word 0x00000000\n\t.word 0x00021043\n\t.word 0xA7A2005A\n\t.word 0x86420004\n\t.word 0x08027A05\n\t.word 0x00021043\n\t.word 0x86420000\n\t.word 0x00000000\n\t.word 0x00021083\n\t.word 0xA7A20058\n\t.word 0x86420002\n\t.word 0x00000000\n\t.word 0x00021083\n\t.word 0xA7A2005A\n\t.word 0x86420004\n\t.word 0x00000000\n\t.word 0x00021083\n\t.word 0xA7A2005C\n\t.word 0x27A40030\n\t.word 0x27B00038\n\t.word 0x02002821\n\t.word 0x8A88000B\n\t.word 0x9A880008\n\t.word 0x8A89000F\n\t.word 0x9A89000C\n\t.word 0xABA80033\n\t.word 0xBBA80030\n\t.word 0xABA90037\n\t.word 0xBBA90034\n\t.word 0xA7A00034\n\t.word 0x0C01049D\n\t.word 0xA7A00030\n\t.word 0x02002021\n\t.word 0x27A50058\n\t.word 0x3C06800D\n\t.word 0x0C010135\n\t.word 0x24C6A038\n\t.word 0x3C02800C\n\t.word 0x8C434D38\n\t.word 0x00000000\n\t.word 0x2C62000A\n\t.word 0x14400005\n\t.word 0x24020080\n\t.word 0x10620003\n\t.word 0x24020031\n\t.word 0x14620101\n\t.word 0x00000000\n\t.word 0x3C03800D\n\t.word 0x2462A038\n\t.word 0x84440004\n\t.word 0x8465A038\n\t.word 0x0C0107A1\n\t.word 0x00042023\n\t.word 0x2625000A\n\t.word 0x24060100\n\t.word 0x3C03800C\n\t.word 0x94634D48\n\t.word 0x00003821\n\t.word 0x00031C00\n\t.word 0x00031C43\n\t.word 0x24630400\n\t.word 0x00431021\n\t.word 0x00021400\n\t.word 0x08027B1E\n\t.word 0x00022403\n\t.word 0x3C02800C\n\t.word 0x8C434D38\n\t.word 0x24020032\n\t.word 0x10620020\n\t.word 0x2462FFE0\n\t.word 0x2C420009\n\t.word 0x1440000B\n\t.word 0x3C02800C\n\t.word 0x24020084\n\t.word 0x10620007\n\t.word 0x2462FFC0\n\t.word 0x2C420003\n\t.word 0x14400005\n\t.word 0x3C02800C\n\t.word 0x24020030\n\t.word 0x146200DE\n\t.word 0x00000000\n\t.word 0x3C02800C\n\t.word 0x8C434D38\n\t.word 0x24020032\n\t.word 0x1062000F\n\t.word 0x2462FFE0\n\t.word 0x2C420009\n\t.word 0x1440000D\n\t.word 0x24100020\n\t.word 0x24020084\n\t.word 0x1062000A\n\t.word 0x2462FFC0\n\t.word 0x2C420003\n\t.word 0x14400007\n\t.word 0x24100078\n\t.word 0x24020030\n\t.word 0x14620005\n\t.word 0x27A40080\n\t.word 0x08027A5B\n\t.word 0x24100020\n\t.word 0x24100064\n\t.word 0x27A40080\n\t.word 0x00002821\n\t.word 0x0C011F39\n\t.word 0x24060008\n\t.word 0x9242000B\n\t.word 0x00000000\n\t.word 0x00022E00\n\t.word 0x00051E03\n\t.word 0x1060006E\n\t.word 0x00108040\n\t.word 0x00602021\n\t.word 0x3C02800C\n\t.word 0x8C434D38\n\t.word 0x24020032\n\t.word 0x10620013\n\t.word 0x2462FFE0\n\t.word 0x2C420009\n\t.word 0x14400004\n\t.word 0x3C022AAA\n\t.word 0x24020084\n\t.word 0x14620008\n\t.word 0x3C022AAA\n\t.word 0x3442AAAB\n\t.word 0x00820018\n\t.word 0x000517C3\n\t.word 0x00004010\n\t.word 0x000818C3\n\t.word 0x08027A80\n\t.word 0x00622023\n\t.word 0x04810002\n\t.word 0x00801021\n\t.word 0x2482000F\n\t.word 0x08027A80\n\t.word 0x00022103\n\t.word 0x04810002\n\t.word 0x00801021\n\t.word 0x24820007\n\t.word 0x000220C3\n\t.word 0x3C03800C\n\t.word 0x8C624D40\n\t.word 0x00000000\n\t.word 0x00441021\n\t.word 0xAC624D40\n\t.word 0x3C02800C\n\t.word 0x8C434D38\n\t.word 0x24020032\n\t.word 0x14620012\n\t.word 0x3C02800D\n\t.word 0x3C02800C\n\t.word 0x8C424D3C\n\t.word 0x00000000\n\t.word 0x1440000D\n\t.word 0x3C02800D\n\t.word 0x904223D8\n\t.word 0x00000000\n\t.word 0x14400009\n\t.word 0x3C02800D\n\t.word 0x3C02800D\n\t.word 0x8444977A\n\t.word 0x3C02800D\n\t.word 0x8445239A\n\t.word 0x0C02802D\n\t.word 0x00000000\n\t.word 0x08027AAC\n\t.word 0x00021400\n\t.word 0x904323D8\n\t.word 0x2402000D\n\t.word 0x14620014\n\t.word 0x3C02800C\n\t.word 0x3C02800D\n\t.word 0x8C442468\n\t.word 0x3C02800D\n\t.word 0x8445977A\n\t.word 0x0C02802D\n\t.word 0x00000000\n\t.word 0x3C03800C\n\t.word 0x8C634DC0\n\t.word 0x00000000\n\t.word 0x10600003\n\t.word 0x00021400\n\t.word 0x00001021\n\t.word 0x00021400\n\t.word 0x000214C3\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x00021023\n\t.word 0x02028023\n\t.word 0x3C02800C\n\t.word 0x8C434D38\n\t.word 0x00000000\n\t.word 0x2462FFDE\n\t.word 0x2C420007\n\t.word 0x14400005\n\t.word 0x00002021\n\t.word 0x24020020\n\t.word 0x1462000C\n\t.word 0x3C02800C\n\t.word 0x00002021\n\t.word 0x0C02FB64\n\t.word 0x00802821\n\t.word 0x14400007\n\t.word 0x3C02800C\n\t.word 0x3C02800C\n\t.word 0x8C424D50\n\t.word 0x00000000\n\t.word 0x10400002\n\t.word 0x3C02800C\n\t.word 0x00108083\n\t.word 0x24454D40\n\t.word 0x8C444D40\n\t.word 0x00101823\n\t.word 0x0083102A\n\t.word 0x14400004\n\t.word 0x0204102A\n\t.word 0x14400002\n\t.word 0x02001821\n\t.word 0x00801821\n\t.word 0x08027AED\n\t.word 0xACA30000\n\t.word 0x3C02800C\n\t.word 0x8C434D38\n\t.word 0x00000000\n\t.word 0x2462FFE0\n\t.word 0x2C420009\n\t.word 0x14400005\n\t.word 0x24040004\n\t.word 0x24020084\n\t.word 0x14620002\n\t.word 0x24040010\n\t.word 0x24040004\n\t.word 0x3C05800C\n\t.word 0x8CA34D40\n\t.word 0x00000000\n\t.word 0x04610002\n\t.word 0x00601021\n\t.word 0x00021023\n\t.word 0x0082102A\n\t.word 0x10400008\n\t.word 0x24A64D40\n\t.word 0x18600003\n\t.word 0x00C02821\n\t.word 0x08027AEA\n\t.word 0x00641023\n\t.word 0x00641021\n\t.word 0x08027AED\n\t.word 0xACA20000\n\t.word 0xACA04D40\n\t.word 0x3C02800C\n\t.word 0x27A40088\n\t.word 0x94424D40\n\t.word 0x27B00060\n\t.word 0xA7A00080\n\t.word 0xA7A00082\n\t.word 0xA7A00088\n\t.word 0xA7A20084\n\t.word 0x9622000A\n\t.word 0x02002821\n\t.word 0xA7A0008C\n\t.word 0x0C0103F9\n\t.word 0xA7A2008A\n\t.word 0x02002021\n\t.word 0x27A50080\n\t.word 0x3C06800D\n\t.word 0x0C010135\n\t.word 0x24C6A038\n\t.word 0x3C02800C\n\t.word 0x8C434D38\n\t.word 0x00000000\n\t.word 0x2462FFE0\n\t.word 0x2C420009\n\t.word 0x14400004\n\t.word 0x2625000A\n\t.word 0x24020084\n\t.word 0x14620009\n\t.word 0x00000000\n\t.word 0x24060100\n\t.word 0x3C02800C\n\t.word 0x00003821\n\t.word 0x94424D48\n\t.word 0x9624000A\n\t.word 0x00021400\n\t.word 0x08027B1B\n\t.word 0x000214C3\n\t.word 0x24020030\n\t.word 0x14620010\n\t.word 0x2625000A\n\t.word 0x24060100\n\t.word 0x3C02800C\n\t.word 0x00003821\n\t.word 0x94424D48\n\t.word 0x9624000A\n\t.word 0x00021400\n\t.word 0x00021503\n\t.word 0x00822021\n\t.word 0x00042400\n\t.word 0x00042403\n\t.word 0x0C027D65\n\t.word 0x00000000\n\t.word 0x10400002\n\t.word 0x24020001\n\t.word 0xA242000A\n\t.word 0x8242000C\n\t.word 0x00000000\n\t.word 0x10400028\n\t.word 0x3C02800C\n\t.word 0x8C434D38\n\t.word 0x24020032\n\t.word 0x14620025\n\t.word 0x27A40090\n\t.word 0x00002821\n\t.word 0x0C011F39\n\t.word 0x24060008\n\t.word 0x3C02800C\n\t.word 0x8243000C\n\t.word 0x8C444D44\n\t.word 0x00000000\n\t.word 0x00640018\n\t.word 0x96220002\n\t.word 0x00004012\n\t.word 0x00081A03\n\t.word 0x00431021\n\t.word 0xA6220002\n\t.word 0x8242000C\n\t.word 0x00000000\n\t.word 0x00440018\n\t.word 0x3C03800C\n\t.word 0x94645340\n\t.word 0x00004012\n\t.word 0x00081243\n\t.word 0x00822023\n\t.word 0xA4645340\n\t.word 0x00041400\n\t.word 0x00022C03\n\t.word 0x28A2F000\n\t.word 0x14400006\n\t.word 0x24635340\n\t.word 0x28A21001\n\t.word 0x14400004\n\t.word 0x00000000\n\t.word 0x08027B4C\n\t.word 0x24041000\n\t.word 0x2404F000\n\t.word 0x08027B72\n\t.word 0xA4640000\n\t.word 0x27A40090\n\t.word 0x00002821\n\t.word 0x0C011F39\n\t.word 0x24060008\n\t.word 0x3C02800C\n\t.word 0x24465340\n\t.word 0x3C03800C\n\t.word 0x8C634D44\n\t.word 0x84445340\n\t.word 0x000328C3\n\t.word 0x00A4102A\n\t.word 0x10400004\n\t.word 0x00031023\n\t.word 0x000210C3\n\t.word 0x08027B63\n\t.word 0x00821021\n\t.word 0x000210C3\n\t.word 0x0082102A\n\t.word 0x14400002\n\t.word 0x00851021\n\t.word 0x00001021\n\t.word 0x86240008\n\t.word 0xA4C20000\n\t.word 0x96230008\n\t.word 0x28820011\n\t.word 0x10400005\n\t.word 0x2882FFF0\n\t.word 0x10400004\n\t.word 0x00031823\n\t.word 0x08027B6E\n\t.word 0x24030010\n\t.word 0x2403FFF0\n\t.word 0x96220008\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA6220008\n\t.word 0x8E630000\n\t.word 0x3C02FFFE\n\t.word 0x0062102A\n\t.word 0x10400002\n\t.word 0x3C020004\n\t.word 0x00621821\n\t.word 0x00602021\n\t.word 0x3C020001\n\t.word 0x3442FFFF\n\t.word 0x0044102A\n\t.word 0x10400003\n\t.word 0xAE630000\n\t.word 0x3C02FFFC\n\t.word 0x00822021\n\t.word 0x3C02FFFE\n\t.word 0x8E630004\n\t.word 0x34428000\n\t.word 0x0062102A\n\t.word 0x10400003\n\t.word 0xAE640000\n\t.word 0x3C020003\n\t.word 0x00621821\n\t.word 0x3C020001\n\t.word 0x34427FFF\n\t.word 0x0043102A\n\t.word 0x10400003\n\t.word 0xAE630004\n\t.word 0x3C02FFFD\n\t.word 0x00621821\n\t.word 0xAE630004\n\t.word 0x8622000A\n\t.word 0x9623000A\n\t.word 0x28421000\n\t.word 0x14400002\n\t.word 0x2462F000\n\t.word 0xA622000A\n\t.word 0x8622000A\n\t.word 0x9623000A\n\t.word 0x04410004\n\t.word 0x3C02800C\n\t.word 0x24621000\n\t.word 0xA622000A\n\t.word 0x3C02800C\n\t.word 0x8C434D38\n\t.word 0x00000000\n\t.word 0x2C62000A\n\t.word 0x14400007\n\t.word 0x3C02800C\n\t.word 0x24020080\n\t.word 0x10620003\n\t.word 0x24020031\n\t.word 0x14620006\n\t.word 0x3C02800C\n\t.word 0x3C02800C\n\t.word 0x8C424D3C\n\t.word 0x00000000\n\t.word 0x1040000C\n\t.word 0x3C02800C\n\t.word 0x8C434D38\n\t.word 0x00000000\n\t.word 0x2462FFE0\n\t.word 0x2C420009\n\t.word 0x14400007\n\t.word 0x3C02800C\n\t.word 0x24020084\n\t.word 0x10620003\n\t.word 0x24020030\n\t.word 0x1462006A\n\t.word 0x3C02800D\n\t.word 0x3C02800C\n\t.word 0x8C424D64\n\t.word 0x00000000\n\t.word 0x9042000D\n\t.word 0x00000000\n\t.word 0x2C420006\n\t.word 0x1040001B\n\t.word 0x3C02800C\n\t.word 0x8C434D38\n\t.word 0x00000000\n\t.word 0x2C62000A\n\t.word 0x14400007\n\t.word 0x3C02800D\n\t.word 0x24020080\n\t.word 0x10620003\n\t.word 0x24020031\n\t.word 0x14620012\n\t.word 0x3C02800D\n\t.word 0x3C02800D\n\t.word 0x24422390\n\t.word 0x94430008\n\t.word 0x00402821\n\t.word 0x2463FFFA\n\t.word 0xA4430008\n\t.word 0x00031400\n\t.word 0x00022403\n\t.word 0x2882FE00\n\t.word 0x14400004\n\t.word 0x2402FE00\n\t.word 0x18800002\n\t.word 0x00601021\n\t.word 0x00001021\n\t.word 0x08027C07\n\t.word 0xA4A20008\n\t.word 0x3C02800D\n\t.word 0x8C422448\n\t.word 0x00000000\n\t.word 0x10400019\n\t.word 0x3C02800D\n\t.word 0x24422390\n\t.word 0x94430008\n\t.word 0x00402821\n\t.word 0x2463FFFA\n\t.word 0xA4430008\n\t.word 0x00031400\n\t.word 0x00022403\n\t.word 0x2882FE00\n\t.word 0x14400005\n\t.word 0x00000000\n\t.word 0x18800005\n\t.word 0x3C04800C\n\t.word 0x08027BEE\n\t.word 0x00001821\n\t.word 0x2403FE00\n\t.word 0x3C04800C\n\t.word 0x8C82536C\n\t.word 0x00000000\n\t.word 0x04410002\n\t.word 0xA4A30008\n\t.word 0xAC80536C\n\t.word 0x2402003C\n\t.word 0x08027C07\n\t.word 0xAC82536C\n\t.word 0x3C06800C\n\t.word 0x8CC4536C\n\t.word 0x00000000\n\t.word 0x1C80000D\n\t.word 0x3C03800C\n\t.word 0x3C02800D\n\t.word 0x24452390\n\t.word 0x8463534C\n\t.word 0x84A20008\n\t.word 0x00000000\n\t.word 0x0043102A\n\t.word 0x94A30008\n\t.word 0x10400004\n\t.word 0x24620004\n\t.word 0xA4A20008\n\t.word 0x2482FFFF\n\t.word 0xACC2536C\n\t.word 0x82420008\n\t.word 0x00000000\n\t.word 0x10400005\n\t.word 0x3C03800C\n\t.word 0x8C62536C\n\t.word 0x00000000\n\t.word 0x2442FFFE\n\t.word 0xAC62536C\n\t.word 0x8242000B\n\t.word 0x00000000\n\t.word 0x10400005\n\t.word 0x3C03800C\n\t.word 0x8C62536C\n\t.word 0x00000000\n\t.word 0x2442FFFE\n\t.word 0xAC62536C\n\t.word 0x8242000D\n\t.word 0x00000000\n\t.word 0x10400005\n\t.word 0x3C03800C\n\t.word 0x8C62536C\n\t.word 0x00000000\n\t.word 0x2442FFF6\n\t.word 0xAC62536C\n\t.word 0x3C02800D\n\t.word 0x904323D8\n\t.word 0x00000000\n\t.word 0x10600003\n\t.word 0x2402000D\n\t.word 0x146200AC\n\t.word 0x3C02800C\n\t.word 0x3C02800C\n\t.word 0x8C434D38\n\t.word 0x24020032\n\t.word 0x10620009\n\t.word 0x2462FFE0\n\t.word 0x2C420009\n\t.word 0x14400007\n\t.word 0x3C02800C\n\t.word 0x24020084\n\t.word 0x10620003\n\t.word 0x24020030\n\t.word 0x1462009F\n\t.word 0x3C02800C\n\t.word 0x3C02800C\n\t.word 0x8C424D3C\n\t.word 0x00000000\n\t.word 0x14400045\n\t.word 0x3C02800D\n\t.word 0x8444977A\n\t.word 0x3C02800D\n\t.word 0x8445239A\n\t.word 0x0C02802D\n\t.word 0x00000000\n\t.word 0x00403821\n\t.word 0x00021400\n\t.word 0x00021443\n\t.word 0x04410002\n\t.word 0x00401821\n\t.word 0x00031823\n\t.word 0x00031400\n\t.word 0x00021403\n\t.word 0x04400005\n\t.word 0x28420081\n\t.word 0x14400005\n\t.word 0x00071400\n\t.word 0x08027C4D\n\t.word 0x24030080\n\t.word 0x00001821\n\t.word 0x00071400\n\t.word 0x00021403\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x00021023\n\t.word 0x28420040\n\t.word 0x10400005\n\t.word 0x00602821\n\t.word 0x3C03800C\n\t.word 0x94625370\n\t.word 0x08027C5C\n\t.word 0x2442FFFE\n\t.word 0x3C03800C\n\t.word 0x94625370\n\t.word 0x00000000\n\t.word 0x24420008\n\t.word 0xA4625370\n\t.word 0x3C02800C\n\t.word 0x24465370\n\t.word 0x84445370\n\t.word 0x94425370\n\t.word 0x04800008\n\t.word 0x00401821\n\t.word 0x00051400\n\t.word 0x00021403\n\t.word 0x0044102A\n\t.word 0x10400005\n\t.word 0x00071400\n\t.word 0x08027C6C\n\t.word 0x00A01821\n\t.word 0x00001821\n\t.word 0x00071400\n\t.word 0x18400006\n\t.word 0xA4C30000\n\t.word 0x3C04800D\n\t.word 0x3C02800C\n\t.word 0x94435370\n\t.word 0x08027CAB\n\t.word 0x24842390\n\t.word 0x3C04800D\n\t.word 0x3C02800C\n\t.word 0x24842390\n\t.word 0x94435370\n\t.word 0x9482000A\n\t.word 0x00031C00\n\t.word 0x00031CC3\n\t.word 0x08027CAF\n\t.word 0x00431023\n\t.word 0x8245000E\n\t.word 0x00000000\n\t.word 0x18A00006\n\t.word 0x3C03800C\n\t.word 0x94625372\n\t.word 0x00000000\n\t.word 0x2442FFF8\n\t.word 0x08027C9B\n\t.word 0xA4625372\n\t.word 0x04A10007\n\t.word 0x3C04800C\n\t.word 0x3C03800C\n\t.word 0x94625372\n\t.word 0x00000000\n\t.word 0x24420008\n\t.word 0x08027C9B\n\t.word 0xA4625372\n\t.word 0x84835372\n\t.word 0x00000000\n\t.word 0x04610002\n\t.word 0x00601021\n\t.word 0x00021023\n\t.word 0x28420008\n\t.word 0x10400003\n\t.word 0x00031040\n\t.word 0x08027C9A\n\t.word 0xA4805372\n\t.word 0x00431021\n\t.word 0x00021083\n\t.word 0xA4825372\n\t.word 0x3C03800C\n\t.word 0x24655372\n\t.word 0x84645372\n\t.word 0x94635372\n\t.word 0x2882FF80\n\t.word 0x14400005\n\t.word 0x28820081\n\t.word 0x14400005\n\t.word 0x3C04800D\n\t.word 0x08027CA7\n\t.word 0x24030080\n\t.word 0x2403FF80\n\t.word 0x3C04800D\n\t.word 0x3C02800C\n\t.word 0x24842390\n\t.word 0xA4A30000\n\t.word 0x94435372\n\t.word 0x9482000A\n\t.word 0x00031C00\n\t.word 0x00031CC3\n\t.word 0x00431021\n\t.word 0xA482000A\n\t.word 0x3C02800C\n\t.word 0x8C434D38\n\t.word 0x24020032\n\t.word 0x1462009E\n\t.word 0x3C02800D\n\t.word 0x904223D8\n\t.word 0x00000000\n\t.word 0x1440009A\n\t.word 0x3C02800C\n\t.word 0x8C454D3C\n\t.word 0x3C02800D\n\t.word 0x84469772\n\t.word 0x0C028000\n\t.word 0x24040032\n\t.word 0x3C03800D\n\t.word 0x24632390\n\t.word 0x94650008\n\t.word 0x00403021\n\t.word 0x00C51023\n\t.word 0x00021400\n\t.word 0x00022403\n\t.word 0x28820021\n\t.word 0x14400004\n\t.word 0x2882FFE0\n\t.word 0x24A20020\n\t.word 0x08027D52\n\t.word 0xA4620008\n\t.word 0x10400003\n\t.word 0x24A2FFE0\n\t.word 0x08027D52\n\t.word 0xA4620008\n\t.word 0x08027D52\n\t.word 0xA4660008\n\t.word 0x8C434D38\n\t.word 0x00000000\n\t.word 0x2C62000A\n\t.word 0x14400007\n\t.word 0x3C02800D\n\t.word 0x24020080\n\t.word 0x10620003\n\t.word 0x24020031\n\t.word 0x14620078\n\t.word 0x00000000\n\t.word 0x3C02800D\n\t.word 0x8444977A\n\t.word 0x3C02800D\n\t.word 0x8445239A\n\t.word 0x0C02802D\n\t.word 0x00000000\n\t.word 0x00402021\n\t.word 0x00021400\n\t.word 0x00021483\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x00021023\n\t.word 0x00021400\n\t.word 0x00021403\n\t.word 0x8242000E\n\t.word 0x00000000\n\t.word 0x1C40003B\n\t.word 0x3C03800C\n\t.word 0x04400032\n\t.word 0x00000000\n\t.word 0x8242000A\n\t.word 0x00000000\n\t.word 0x1040000C\n\t.word 0x00041400\n\t.word 0x3C04800C\n\t.word 0x84835374\n\t.word 0x00000000\n\t.word 0x04610002\n\t.word 0x00601021\n\t.word 0x00021023\n\t.word 0x28420008\n\t.word 0x1440003A\n\t.word 0x00031040\n\t.word 0x08027D38\n\t.word 0x00431021\n\t.word 0x00021403\n\t.word 0x04410002\n\t.word 0x00401821\n\t.word 0x00031823\n\t.word 0x28620080\n\t.word 0x10400005\n\t.word 0x24020800\n\t.word 0x3C04800C\n\t.word 0x84835374\n\t.word 0x08027D37\n\t.word 0x00031040\n\t.word 0x00431023\n\t.word 0x18400005\n\t.word 0x28420080\n\t.word 0x14400007\n\t.word 0x3C03800C\n\t.word 0x08027D1B\n\t.word 0x00041400\n\t.word 0x2462F800\n\t.word 0x28420080\n\t.word 0x10400007\n\t.word 0x3C03800C\n\t.word 0x94625374\n\t.word 0x00000000\n\t.word 0x00021400\n\t.word 0x00021443\n\t.word 0x08027D3A\n\t.word 0xA4625374\n\t.word 0x00041400\n\t.word 0x00021C03\n\t.word 0x28620080\n\t.word 0x14400007\n\t.word 0x28620081\n\t.word 0x3C03800C\n\t.word 0x94625374\n\t.word 0x00000000\n\t.word 0x24420008\n\t.word 0x08027D3A\n\t.word 0xA4625374\n\t.word 0x10400006\n\t.word 0x3C03800C\n\t.word 0x94625374\n\t.word 0x00000000\n\t.word 0x2442FFF8\n\t.word 0x08027D3A\n\t.word 0xA4625374\n\t.word 0x3C04800C\n\t.word 0x84835374\n\t.word 0x00000000\n\t.word 0x04610002\n\t.word 0x00601021\n\t.word 0x00021023\n\t.word 0x28420008\n\t.word 0x10400003\n\t.word 0x00031040\n\t.word 0x08027D3A\n\t.word 0xA4805374\n\t.word 0x00431021\n\t.word 0x00021083\n\t.word 0xA4825374\n\t.word 0x3C03800C\n\t.word 0x24655374\n\t.word 0x84645374\n\t.word 0x94635374\n\t.word 0x2882FF80\n\t.word 0x14400005\n\t.word 0x28820081\n\t.word 0x14400005\n\t.word 0x3C02800C\n\t.word 0x08027D47\n\t.word 0x24030080\n\t.word 0x2403FF80\n\t.word 0x3C02800C\n\t.word 0xA4A30000\n\t.word 0x94425374\n\t.word 0x00000000\n\t.word 0x00022400\n\t.word 0x10800006\n\t.word 0x3C02800D\n\t.word 0x24422390\n\t.word 0x9443000A\n\t.word 0x000424C3\n\t.word 0x00641821\n\t.word 0xA443000A\n\t.word 0x8682000A\n\t.word 0x9683000A\n\t.word 0x28421000\n\t.word 0x14400002\n\t.word 0x2462F000\n\t.word 0xA682000A\n\t.word 0x8682000A\n\t.word 0x9683000A\n\t.word 0x04410002\n\t.word 0x24621000\n\t.word 0xA682000A\n\t.word 0x8FBF00AC\n\t.word 0x8FB400A8\n\t.word 0x8FB300A4\n\t.word 0x8FB200A0\n\t.word 0x8FB1009C\n\t.word 0x8FB00098\n\t.word 0x03E00008\n\t.word 0x27BD00B0\n");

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
 * @c D_800C4D38 is the map id selecting targets; @c D_800C4D3C is a secondary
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
        s32 mode = D_800C4D38;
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
        target = (D_800C4D38 == 0x32) ? 0x1800 : 0x1460;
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
        if ((u32)D_800C4D38 < 0xA || D_800C4D38 == 0x80) {
            D_800C4D44 = 0x10;
        }
        {
            s32 mode = D_800C4D38;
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
            target = D_800D239A;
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
        s32 mode = D_800C4D38;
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
        if ((u32)D_800C4D38 < 0xA || D_800C4D38 == 0x80) {
            if (D_800C4D3C == 0 && D_800D2448 != 0) {
                D_800C4D2C ^= 0x10;
            }
        }
    }

    /* bit 0x20: copy per-map scroll triple, step element [2] toward target. */
    if (D_800C4D2C & 0x20) {
        u16 *buf = sp10;
        s32 mode = D_800C4D38;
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
        s32 mode = D_800C4D38;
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

/* Per-map view helpers, defined later in this file. */
s32  func_8009FF0C(s32 mapId, s32 mode);
s32  func_800A009C(s32 mapId, s32 mode);
void func_8009FF70(s32 mapId, s32 mode, u16 *out);
s32  func_800A0000(s32 mapId, s32 mode, s32 scroll);

/**
 * @brief Set up the world-map camera projection and per-map view parameters.
 *
 * Converts the camera position @p pos into GTE space (swap Y/Z and negate the
 * new Z for the PS1 y-down convention) and projects it into @p proj via
 * @c worldPosToCell. Then, keyed by the current map id @c D_800C4D38 and mode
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
void setupWorldMapView(VECTOR *pos, WorldView *proj, WorldView *view) {
    VECTOR vec;

    vec.vx = pos->vx;
    vec.vy = pos->vz;
    vec.vz = -pos->vy;
    worldPosToCell(&vec, (VECTOR *)proj);

    D_800C9730 = func_8009FF0C(D_800C4D38, D_800C4D3C);
    D_800C4D30 = func_800A009C(D_800C4D38, D_800C4D3C);
    func_8009FF70(D_800C4D38, D_800C4D3C, (u16 *)view);
    view->scroll = func_800A0000(D_800C4D38, D_800C4D3C, proj->unk02);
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
void func_8009FEDC(u8 *a0, u8 a1) {
    a0[0xE] = 0;
    a0[0xD] = 0;
    a0[0xC] = 0;
    a0[0xB] = 0;
    a0[0xA] = 0;
    a0[0x9] = 0;
    a0[0x8] = 0;
    *(u16 *)(a0 + 0x0) = 0;
    *(u16 *)(a0 + 0x2) = 0;
    *(u16 *)(a0 + 0x4) = 0;
    a0[0xA] = a1;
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
 * @param mapId World-map area identifier.
 * @param mode  Mode selector consulted only on non-special @p mapId.
 * @return Selected constant — @c 0x400, @c 0x280, or @c 1.
 */
s32 func_8009FF0C(s32 mapId, s32 mode) {
    if ((u32)(mapId - 0x20) < 9 ||
        mapId == 0x84 ||
        mapId == 0x30 ||
        (u32)(mapId - 0x10) < 7 ||
        (u32)(mapId - 0x40) < 3 ||
        mapId == 0x32 ||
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
 * @param mapId  World-map area identifier.
 * @param mode   Unused at this call site (kept for ABI; sibling reads it).
 * @param out    Destination halfword triple — receives @c src[0..2].
 */
void func_8009FF70(s32 mapId, s32 mode, u16 *out) {
    u16 *src;
    int new_var;

    if ((u32)(mapId - 0x20) < 9 || mapId == 0x84
        || (u32)(mapId - 0x10) < 7 || (u32)(mapId - 0x40) < 3) {
        src = D_800C5354;
        out[0] = src[0];
    } else if (mapId == 0x30) {
        src = D_800C5364;
        new_var = src[0];
        out[0] = new_var;
    } else if (mapId == 0x32) {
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
 * @param mapId  World-map area identifier.
 * @param mode   Mode selector consulted only on non-special @p mapId.
 * @param scroll Scroll value, only used for @p mapId @c == @c 0x32.
 * @return Selected scroll offset.
 */
s32 func_800A0000(s32 mapId, s32 mode, s32 scroll) {
    if ((u32)(mapId - 0x20) < 9 ||
        mapId == 0x84 ||
        mapId == 0x30 ||
        (u32)(mapId - 0x10) < 7 ||
        (u32)(mapId - 0x40) < 3) {
        return D_800C534C;
    }
    if (mapId == 0x32) {
        return -scroll / 24 - 0x100;
    }
    if (mode == 0) return D_800C534C;
    if (mode == 1) return D_800C5344;
    return 1;
}

/**
 * @brief Per-map zoom/scale constant: @c 0x1800 for map @c 0x32, else @c 0x1460.
 *
 * @param mapId World-map area identifier.
 * @param mode  Unused — kept for the uniform @c (mapId,mode) map-helper ABI;
 *              @c setupWorldMapView passes it the same argument pair as the sibling
 *              helpers (the value is ignored here).
 * @return Selected zoom constant.
 */
s32 func_800A009C(s32 mapId, s32 mode) {
    if (mapId == 0x32) {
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
