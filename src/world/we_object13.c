#include "common.h"
#include "283B0.h"
#include "gamestate.h"
#include "battle.h"
#include "field.h"
#include "sound.h"
#include "psxsdk/libcd.h"
#include "psxsdk/libetc.h"
#include "world.h"
#include "world/we_object13.h"
#include "ui/seed_rank.h"

/** Initializes the CD subsystem: clears callbacks and pauses the drive. */
void func_800C40F8(void) {
    CdSyncCallback(NULL);
    CdReadyCallback(NULL);
    CdControl(9, NULL, NULL);
}


/**
 * @brief Per-frame tick of the multi-sector CD streaming engine.
 *
 * On @p event == 1: services the in-flight read pipeline. While
 * @c D_800E3E70.remaining is positive, pulls the just-finished sector's
 * header via @c CdGetSector and validates the decoded sequence number
 * (from @c CdPosToInt) against @c expectedSeq. On mismatch, logs
 * "CdRead: sector error" and aborts the buffer by setting @c remaining to
 * -1. After verify, if @c remaining is still positive, queues the next
 * block read at @c buffers[bufIdx] + blockIdx*0x800 (0x200 words = one
 * sector), decrements @c remaining, and advances the sequence/block indices.
 *
 * On any other @p event: aborts the in-flight buffer by setting
 * @c remaining to -1.
 *
 * Trailing bookkeeping: if @c remaining went negative, transitions
 * @c status to 2 (error/done). If @c remaining hit zero, advances
 * @c bufIdx; if the next slot is @c NULL the stream is exhausted so it
 * resets the reader via @c func_800C4450 and fires the registered
 * completion callback with @c (2, ctx). Otherwise reloads @c remaining from
 * @c blocksPerBuf and starts the next buffer.
 */
void func_800C4130(u8 event, void *ctx) {
    if (event == 1) {
        StreamState *s = &D_800E3E70;
        u8 header[0x10];

        if (s->remaining > 0) {
            CdGetSector(header, 3);
            if (CdPosToInt((CdlLOC *)header) != s->expectedSeq) {
                func_80047C3C(&D_800987C0);
                s->remaining = -1;
            }
            if (s->remaining > 0) {
                CdGetSector(s->buffers[s->bufIdx] + s->blockIdx * 0x800, 0x200);
                s->remaining--;
                s->expectedSeq++;
                s->blockIdx++;
            }
        }
    } else {
        D_800E3E70.remaining = -1;
    }

    if (D_800E3E70.remaining < 0) {
        D_800E3E70.status = 2;
    } else if (D_800E3E70.remaining == 0) {
        D_800E3E70.bufIdx++;
        if (D_800E3E70.buffers[D_800E3E70.bufIdx] == NULL) {
            func_800C4450();
            if (D_800E3E60 != NULL) {
                D_800E3E60(2, ctx);
            }
        } else {
            D_800E3E70.blockIdx = 0;
            D_800E3E70.remaining = D_800E3E70.blocksPerBuf;
        }
    }
}

/**
 * @brief Begin streaming the next CD buffer (or restart after seek).
 *
 * Disables any in-flight read by clearing both CD callbacks, checks the CD
 * status, and either re-seeks to the saved sequence number (when @p doSeek
 * is set) or resumes from the drive's current position. Installs
 * @c func_800C4130 as the ready callback and kicks off a mode-6
 * multi-sector read.
 *
 * @param doSeek When non-zero, re-seek to the saved @c expectedSeq before
 *               starting; when zero, start from the drive's current spot.
 * @return Number of blocks queued in the new buffer (@c blocksPerBuf -
 *         @c blockIdx); @c -1 if the CD subsystem reported an error.
 */
s32 func_800C42D8(s32 doSeek) {
    u8 stackBuf[16];

    CdSyncCallback(NULL);
    CdReadyCallback(NULL);

    if (CdStatus() & 0x10) {
        CdControlF(1, NULL);
        D_800E3E70.field_18 = VSync(-1);
        D_800E3E70.remaining = -1;
        return D_800E3E70.remaining;
    }

    if (doSeek != 0) {
        u8 *pPos = &stackBuf[8];
        CdControl(9, NULL, NULL);
        CdIntToPos(D_800E3E70.expectedSeq, (CdlLOC *)pPos);
        if (CdControl(2, pPos, NULL) == 0) {
            D_800E3E70.remaining = -1;
            return D_800E3E70.remaining;
        }
    }

    CdFlush();
    stackBuf[0] = 0xA0;
    if (CdMode() != 0xA0) {
        if (CdControl(0xE, &stackBuf[0], NULL) == 0) {
            D_800E3E70.remaining = -1;
            return D_800E3E70.remaining;
        }
    }

    D_800E3E70.expectedSeq = CdPosToInt((CdlLOC *)CdLastPos());
    CdReadyCallback((CdlCB)func_800C4130);
    CdControlF(6, NULL);
    D_800E3E70.remaining = D_800E3E70.blocksPerBuf - D_800E3E70.blockIdx;
    D_800E3E70.field_14 = VSync(-1);
    return D_800E3E70.remaining;
}

/** Resets playback state and reinitializes subsystem.
 * @return Always returns 1.
 */
s32 func_800C4450(void) {
    D_800E3E70.remaining = 0;
    D_800E3E70.status = 0;
    func_800C40F8();
    return 1;
}

/**
 * @brief Initialize the multi-sector streaming engine and start the first
 *        buffer.
 *
 * Initializes the @c StreamState header from the caller's arguments and
 * kicks off the first read via @c func_800C42D8.
 *
 * @param startSeq      Starting sector sequence number (logical block).
 * @param blocksPerBuf  Blocks to read into each buffer slot (reload value
 *                      for @c remaining when advancing).
 * @param buffers       NULL-terminated array of destination buffer pointers.
 * @return @c 1 if streaming kicked off successfully, @c 0 on failure.
 *
 * @verbatim
 * s32 func_800C4480(s32 startSeq, s32 blocksPerBuf, u8 **buffers) {
 *     if (CdSync(1, NULL) == 0)
 *         return 0;
 *
 *     D_800E3E70.buffers = buffers;
 *     D_800E3E70.blocksPerBuf = blocksPerBuf;
 *     D_800E3E70.bufIdx = 0;
 *     D_800E3E70.expectedSeq = startSeq;
 *     D_800E3E70.remaining = 0;
 *     D_800E3E70.field_14 = 0;
 *     D_800E3E70.field_18 = VSync(-1);
 *     D_800E3E70.blockIdx = 0;
 *     D_800E3E70.status = 1;
 *     CdSyncCallback(NULL);
 *     CdReadyCallback(NULL);
 *     if (CdStatus() & 0xC0)
 *         CdControlB(9, NULL, NULL);
 *
 *     return func_800C42D8(1) > 0;
 * }
 * @endverbatim
 */
__asm__(".globl func_800C4480\nfunc_800C4480:\n\t.word 0x27BDFFD8\n\t.word 0xAFB3001C\n\t.word 0x00809821\n\t.word 0xAFB20018\n\t.word 0x00A09021\n\t.word 0xAFB10014\n\t.word 0x00C08821\n\t.word 0x24040001\n\t.word 0x00002821\n\t.word 0xAFBF0020\n\t.word 0x0C010D4E\n\t.word 0xAFB00010\n\t.word 0x14400003\n\t.word 0x2404FFFF\n\t.word 0x0803114E\n\t.word 0x00001021\n\t.word 0x3C10800E\n\t.word 0xAE113E70\n\t.word 0x26103E70\n\t.word 0xAE120008\n\t.word 0xA2000024\n\t.word 0xAE13001C\n\t.word 0xAE000010\n\t.word 0xAE000014\n\t.word 0x0C01098D\n\t.word 0x00000000\n\t.word 0x00002021\n\t.word 0xAE020018\n\t.word 0x24020001\n\t.word 0xAE000020\n\t.word 0xA2020025\n\t.word 0x0C010D5E\n\t.word 0x00000000\n\t.word 0x0C010D63\n\t.word 0x00002021\n\t.word 0x0C010CFD\n\t.word 0x00000000\n\t.word 0x304200C0\n\t.word 0x10400004\n\t.word 0x24040009\n\t.word 0x00002821\n\t.word 0x0C010E04\n\t.word 0x00A03021\n\t.word 0x0C0310B6\n\t.word 0x24040001\n\t.word 0x0002102A\n\t.word 0x8FBF0020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000\n");

/**
 * @brief Query streaming status; optionally block until the current buffer
 *        completes.
 *
 * @param nowait When non-zero, return immediately with the current state;
 *               when zero, busy-wait until the buffer queue drains or
 *               @c status leaves the @c streaming state.
 * @retval  1   Streaming, current buffer slot still active.
 * @retval  0   Idle, or current buffer slot drained.
 * @retval -1   Error / reset state, or @c status changed mid-wait.
 *
 * @verbatim
 * s32 func_800C4558(s32 nowait) {
 *     StreamState *s = &D_800E3E70;
 *     s32 status = s->status;
 *
 *     if (status != 1) {
 *         if (status < 2)  return 0;
 *         if (status == 2) return -1;
 *         return 0;
 *     }
 *     if (nowait != 0) {
 *         if (s->buffers[s->bufIdx] == NULL) return 0;
 *         return 1;
 *     }
 *     if (s->buffers[s->bufIdx] == NULL) return 0;
 *     while (s->status == 1) {
 *         if (s->buffers[s->bufIdx] == NULL) return 0;
 *     }
 *     return -1;
 * }
 * @endverbatim
 */
__asm__(".globl func_800C4558\nfunc_800C4558:\n\t.word 0x3C06800E\n\t.word 0x24C53E70\n\t.word 0x90A20025\n\t.word 0x00000000\n\t.word 0x304300FF\n\t.word 0x24020001\n\t.word 0x10620008\n\t.word 0x28620002\n\t.word 0x1440002C\n\t.word 0x00001021\n\t.word 0x24020002\n\t.word 0x10620026\n\t.word 0x00001021\n\t.word 0x0803118B\n\t.word 0x00000000\n\t.word 0x1080000B\n\t.word 0x00000000\n\t.word 0x90A20024\n\t.word 0x8CC33E70\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x1040001C\n\t.word 0x24020001\n\t.word 0x0803118B\n\t.word 0x00000000\n\t.word 0x90A20024\n\t.word 0x8CC33E70\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x10400012\n\t.word 0x00A02021\n\t.word 0x24050001\n\t.word 0x90820025\n\t.word 0x00000000\n\t.word 0x1445000E\n\t.word 0x2402FFFF\n\t.word 0x90820024\n\t.word 0x8CC33E70\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x1440FFF5\n\t.word 0x00001021\n\t.word 0x0803118B\n\t.word 0x00000000\n\t.word 0x0803118B\n\t.word 0x2402FFFF\n\t.word 0x00001021\n\t.word 0x03E00008\n\t.word 0x00000000\n");

/** Exchanges the callback pointer, returning the previous value.
 * @param newVal New callback value to store.
 * @return Previous callback value.
 */
s32 func_800C4634(s32 newVal) {
    s32 old = (s32)D_800E3E60;
    D_800E3E60 = (void (*)(s32, void *))newVal;
    return old;
}

/** Clears all playback state and callback pointer. */
void func_800C4644(void) {
    D_800E3E60 = NULL;
    D_800E3E70.buffers = NULL;
    D_800E3E70.pad_04 = 0;
    D_800E3E70.blocksPerBuf = 0;
    D_800E3E70.pad_0C = 0;
    D_800E3E70.remaining = 0;
    D_800E3E70.field_14 = 0;
    D_800E3E70.field_18 = 0;
    D_800E3E70.expectedSeq = 0;
    D_800E3E70.blockIdx = 0;
    D_800E3E70.bufIdx = 0;
    D_800E3E70.status = 0;
}

/**
 * @brief World-engine SeeD level-up tick — same logic as the field_engine
 *        @c updateSeedLevel (@c func_800BD3A8).
 *
 * Snapshots @c seedExp, sums kill counts across the 8 character slots,
 * adjusts @c seedExp by @c (totalKills - prevKillSum) - 10 (clamped to
 * @c [100, 3100]), then pays salary into @c gil from the per-rank
 * salary table at @c g_seedSalaryTable[level] (capped at 99,999,999
 * gil). When neither @ref FIELD_STATE_SALARY_DISPLAY_OFF nor @ref FIELD_STATE_MOVIE_PLAYING is
 * set, fires the level-up notification (@c showSeedRankNotification + 3 rank-up
 * SFX). Stores @c totalKills as the new @c prevKillSum.
 */
void func_800C4688(void) {
    s16 totalKills = 0;
    s32 i;
    s32 salary;

    g_fieldVars->prevSeedExp = g_fieldVars->seedExp;

    for (i = 0; i < 8; i++)
        totalKills += g_gameState.chars[i].kills;

    g_fieldVars->seedExp = totalKills - g_fieldVars->prevKillSum - 10 + g_fieldVars->seedExp;

    if ((s16)g_fieldVars->seedExp < 100)
        g_fieldVars->seedExp = 100;
    else if ((s16)g_fieldVars->seedExp >= 0xC1C)
        g_fieldVars->seedExp = 0xC1C;

    /* Reg-allocation hack: this dead lookup keeps `i`'s register binding
       alive long enough that gcc 2.7.2 places `salary` in the same slot
       the original toolchain used. Without it, the allocator picks one
       register higher and the byte-match is lost. */
    i = g_seedSalaryTable[((s16)g_fieldVars->seedExp) / 100];
    salary = g_seedSalaryTable[(s16)g_fieldVars->seedExp / 100];
    g_gameState.mainData.party.gil += salary * 10;
    if (g_gameState.mainData.party.gil > 0x5F5E0FEu)
        g_gameState.mainData.party.gil = 0x5F5E0FF;

    if (!(g_fieldVars->stateFlags & FIELD_STATE_SALARY_DISPLAY_OFF)) {
        if (!(g_fieldVars->stateFlags & FIELD_STATE_MOVIE_PLAYING)) {
            s32 oldLevel = (s16)g_fieldVars->prevSeedExp / 100;
            s32 newLevel = (s16)g_fieldVars->seedExp / 100;

            showSeedRankNotification(oldLevel, newLevel,
                          g_seedSalaryTable[oldLevel] * 10,
                          g_seedSalaryTable[newLevel] * 10);

            g_fieldVars->levelUpDisplayTimer = 150;
            sndPlaySfx(0x5B, 0, 0x80, 0x7F);
            sndPlaySfx(0x5C, 0, 0x80, 0x7F);
            sndPlaySfx(0x5D, 0, 0x80, 0x7F);
        }
    }

    g_fieldVars->prevKillSum = totalKills;
}

/**
 * @brief Add 1 HP to every owned GF that has HP left, up to its max HP.
 */
void func_800C48C0(void) {
    s32 i;

    for (i = 0; i < 16; i++) {
        if (g_gameState.gfs[i].exists & 1) {
            u16 hp = g_gameState.gfs[i].hp;
            if (hp != 0) {
                // The match needs gfs[i].hp read again here, not the hp local
                if (g_gameState.gfs[i].hp < g_battleChars.gfs[i].maxHp) {
                    g_gameState.gfs[i].hp++;
                }
            }
        }
    }
}

/**
 * @brief Tick each active party member's HP up by 1 toward their battle regen cap.
 *
 * Iterates the 3 party slots. For each occupied slot with its field-status
 * bit 0 set, increments the character's @c currentHp by 1 as long as it
 * stays below the slot's @c maxHp (stored in the BattleCharData at
 * offset 0x174). Paired with @c func_800C48C0 which does the same for GF HP.
 *
 * @note Match requires reading @c g_gameState.mainData.party.partyMembers[i] and
 *       @c g_gameState.chars[charIdx].currentHp directly at each use site
 *       (not through cached locals) — identical pattern to func_800C48C0.
 */
void func_800C492C(void) {
    s32 i;

    for (i = 0; i < 3; i++) {
        u8 charIdx = g_gameState.mainData.party.partyMembers[i];
        if (charIdx != 0xFF) {
            if (g_battleChars.chars[i].fieldAbilities & FIELD_ABILITY_MOVE_HP_UP) {
                u16 hp = g_gameState.chars[g_gameState.mainData.party.partyMembers[i]].currentHp;
                if (hp != 0) {
                    if ((s32)g_gameState.chars[g_gameState.mainData.party.partyMembers[i]].currentHp <
                        (s32)g_battleChars.chars[i].maxHp) {
                        g_gameState.chars[g_gameState.mainData.party.partyMembers[i]].currentHp =
                            g_gameState.chars[g_gameState.mainData.party.partyMembers[i]].currentHp + 1;
                    }
                }
            }
        }
    }
}

/**
 * @brief Tick the currently-learning Angelo trick's points; unlock + play SFX at 0.
 *
 * When Rinoa (CHAR_RINOA = 4) is in the battle party, decrements the
 * learning-points counter for the currently-learning Angelo trick (index
 * at @c mainData.party.trickLearning). When the counter reaches 0 and the
 * trick isn't already completed, sets the completed bit and plays the
 * learn SFX (0x83). Paired with other field-tick helpers.
 */
void func_800C49CC(void) {
    s32 i;

    for (i = 0; i < 3; i++) {
        if (g_gameState.battleParty[i] == CHAR_RINOA) {
            u8 idx = g_gameState.mainData.party.trickLearning;
            if (g_gameState.mainData.limitBreaks.angeloPoints[idx] != 0) {
                g_gameState.mainData.limitBreaks.angeloPoints[idx]--;
            } else {
                u8 mask = g_gameState.mainData.limitBreaks.angeloCompleted;
                if (!((mask >> idx) & 1)) {
                    g_gameState.mainData.limitBreaks.angeloCompleted = mask | (1 << idx);
                    sndPlaySfx(0x83, 0, 0x80, 0x7F);
                }
            }
            return;
        }
    }
}

/** Scans all 256 entries and processes active ones. */
void func_800C4A74(void) {
    s32 i;
    s32 result;
    for (i = 0; i < 256; i++) {
        result = getPackedField2Bit(i) - 1;
        if ((u32)result < 2) {
            if (fieldRandom() & 1) {
                func_800383B8(i, result);
            }
        }
    }
}

/**
 * @brief Per-step world-engine tick — duplicate of @c func_800BD804 from
 *        the field engine.
 *
 * Drives every per-step accumulator on the field state for the world map:
 *   - @c stepCounter (mirrored to @c g_battleConfig.unkC).
 *   - @c packedFlagsStepAcc — fires @c func_800C4A74 every @c 0x2800 steps.
 *   - @c hpRegenStepAcc — fires GF and party HP regen every @c 8 steps.
 *   - @c seedExpStepAcc — fires the SeeD level-up tick every @c 0x6000 steps,
 *     then clamps @c seedExp to @c [100, 0xC1C].
 *   - @c levelUpDisplayTimer — counts down each step; fires
 *     @c hideSeedRankNotification the frame it reaches @c 0.
 *   - @c angeloLearnStepAcc — fires the Angelo trick learn tick every
 *     @c 0x250 steps.
 *
 * The HP regen, SeeD level-up, timer and Angelo branches each gate on
 * @c D_8007809A or @c stateFlags bits.
 *
 * @param stepDelta  Step delta to add to all accumulators this tick.
 */
void func_800C4AE4(s32 stepDelta) {
    s32 minSeedExp = 100; // Keeping 100 in a local is needed for the match.
    g_fieldVars->stepCounter += stepDelta;
    g_fieldVars->hpRegenStepAcc += stepDelta;
    g_fieldVars->packedFlagsStepAcc += stepDelta;
    g_fieldVars->angeloLearnStepAcc += stepDelta;
    g_battleConfig.unkC = g_fieldVars->stepCounter;
    if (g_fieldVars->packedFlagsStepAcc >= 10240u) {
        g_fieldVars->packedFlagsStepAcc = 0;
        func_800C4A74();
    }
    if (g_fieldVars->hpRegenStepAcc >= 8u) {
        g_fieldVars->hpRegenStepAcc = 0;
        func_800C48C0();
        func_800C492C();
    }
    if (g_gameState.mainData.partyLockFlag & PARTY_LOCK_LOCKED) return;
    if (!(g_fieldVars->stateFlags & FIELD_STATE_SALARY_OFF)) {
        g_fieldVars->seedExpStepAcc += stepDelta;
        if (g_fieldVars->seedExpStepAcc >= 24576u) {
            g_fieldVars->seedExpStepAcc = 0;
            func_800C4688();
        }
        // The signed conversions are needed for the match.
        if ((s16)g_fieldVars->seedExp < minSeedExp) g_fieldVars->seedExp = minSeedExp;
        else if ((s16)g_fieldVars->seedExp >= 3100) g_fieldVars->seedExp = 3100;
    }
    if (g_fieldVars->levelUpDisplayTimer >= 0) {
        if (g_fieldVars->levelUpDisplayTimer == 0) hideSeedRankNotification();
        g_fieldVars->levelUpDisplayTimer--;
    }
    if (g_gameState.mainData.partyLockFlag & PARTY_LOCK_FLAG_10) return;
    if (g_fieldVars->angeloLearnStepAcc >= 592u) {
        g_fieldVars->angeloLearnStepAcc = 0;
        func_800C49CC();
    }
}
