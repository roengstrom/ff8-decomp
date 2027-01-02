#include "common.h"
#include "cd.h"
#include "sound.h"
#include "field.h"
#include "memlayout.h"
#include "world.h"
#include "gamestate.h"
#include "snd_init.h"
#include "world/we_object0.h"
#include "world/we_object1.h"
#include "world/we_object2.h"
#include "world/we_object3.h"
#include "world/we_object4.h"
#include "world/we_object6.h"
#include "world/we_object7.h"
#include "world/we_object10.h"
#include "world/we_object13.h"
#include "psxsdk/libapi.h"
#include "psxsdk/libgpu.h"
#include "psxsdk/libgte.h"
#include "psxsdk/libetc.h"
#include "psxsdk/libc.h"
#include "ui/dialog.h"
#include "ui/icon.h"
#include "ui/text.h"
#include "ui/display.h"
#include "world/we_object9.h"
#include "party_stats.h"
//#include "world/we_object6.h" // Deliberately not included for matching reasons, original code likely forgot to include this

typedef struct {
    s8 unk0;
    s8 unk1;
    s16 unk2;
} ENTRY_D_800C97D0;

typedef struct {
    s32 count;
    ENTRY_D_800C97D0 entries[1];
} ST_D_800C97D0;

typedef struct {
    s32 field0;
    s32 field4;
    s32 field8;
    u32 fieldC;
} ST_D_800C4F4C;

extern s32 D_800C4D0C;
extern s32 D_800C4D8C;
extern ST_D_800C4F4C D_800C4F4C[];   /* destination slot table B (0x10-byte stride records) */
extern u8 D_800C4FC8[];
extern s16 D_800C4FD0;
extern u8 D_800C4FD2;
extern s32 D_800C5258;
extern s32 D_800C525C;
extern s32 D_800C5260;
extern s32 D_800C5264;
extern s32 D_800C5268;
extern s8 D_800C52EC;
extern u8 D_800C533C;
extern u8 D_800C8CB8[];
extern u8 D_800C8CE8;
extern u8 D_800C8CF8[];
extern u8 D_800C8D18[];
extern DVECTOR D_800C8D58[];
extern DVECTOR D_800C8E58[];
extern u8 *D_800C9734;
extern void *D_800C97B0;
extern void *D_800C97B4;
extern void *D_800C97B8;
extern void *D_800C97BC;
extern void *D_800C97C0;
extern void *D_800C97C4;
extern void *D_800C97C8;
extern u8 *D_800C97CC;
extern ST_D_800C97D0 *D_800C97D0;
extern u8 D_800C9884;
extern u8 *D_800C9ED8;
extern u16 (*D_800C9EE4)[8];
extern u16 (*D_800D2124)[8];
extern void *D_800D2234;
extern u8 D_800D2260;

static void func_8009BFA0(DVECTOR *coords, s16 count);
static u8 func_8009C870(void);

s32 func_800997E8(u16 *arg0) {
    ENTRY_D_800C97D0 *entries;
    ENTRY_D_800C97D0 *end;
    u32 type;
    s8 *ptr;
    s32 val1;
    s8 val2;
    s32 result;
    s32 i;
    s32 j;
    
    entries = D_800C97D0->entries;
    end = (void *)D_800C97D0 + D_800C97D0->count;
    ptr = D_800C9ED8;
    result = 0;
    if (g_partyData.partyAbilities & PARTY_ABILITY_ENC_NONE) {
        val1 = 2;
    } else {
        s32 tmp = g_partyData.partyAbilities & PARTY_ABILITY_ENC_HALF;
        val1 = 0 < tmp;
    }
    if (val1 == 2) {
        return result;
    }
    if (g_currentVehicle >= 10U && g_currentVehicle != 128) {
        return result;
    }
    if (D_800C4D50 == 0) {
        return result;
    }
    val2 = ptr[(s16)func_800A5E40(g_playerPosition.vx, g_playerPosition.vy)];
    type = D_800C4D64->groundType;
    if (type - 27 < 2U) {
        return result;
    }
    for (i = 0; &entries[i] < end; i++) {
        if (entries[i].unk0 != val2 || entries[i].unk1 != (s8)type) {
            continue;
        }
        D_800C4FD0 += 16 >> val1 * 2;
        if (D_800C4FD0 < 257) {
            continue;
        }
        D_800C4FD0 = 0;
        D_800C4FD2 += D_800C4D50 >> 3;
        if ((D_800D23D8.unk68 & 0x1F) == 4 && entries[i].unk2 >= 81) {
            D_800C4D0C = D_800D2260 = (&D_800C97CC[entries[i].unk2])[-81];
        } else {
            D_800C4D0C = D_800D2260 = D_800C9734[entries[i].unk2];
        }
        D_800C9884 = func_8009CC3C();
        if (D_800C9884 >= D_800C4FD2 + D_800D2260) {
            continue;
        }
        for (j = 0; j < 2; j++) {
            s32 k;
            u8 limit = func_8009C870();
            for (k = 0; D_800C4FC8[k] < limit; k++) {
                limit -= D_800C4FC8[k];
            }
            if ((D_800D23D8.unk68 & 0x1F) == 4 && entries[i].unk2 >= 80) {
                *arg0 = D_800D2124[entries[i].unk2 - 80][k];
            } else {
                *arg0 = D_800C9EE4[entries[i].unk2][k];
            }
            if (D_800C8CEA != *arg0) {
                break;
            }
        }
        result = 1;
        D_800C4FD2 = 0;
    }
    return result;
}

/**
 * @brief Walk an entity's world-engine script, blitting each entry's image(s),
 *        then refresh a fixed VRAM region unless the display mode forbids it.
 *
 * When @c entity->field46 bit 0 is set, walks the 0-terminated @p script offset
 * table: each non-zero entry is a byte-offset to a streaming-image record at
 * @c (u8 *)script + offset, which @c func_8009CA34 parses into an @ref ImageDesc.
 * @c rect1 / @c data1 are blitted through the scratch @c D_800C8640
 * (via @c LoadImage), and — when bit 3 of @c desc.flag is set —
 * @c rect2 / @c data2 are blitted too.
 *
 * Afterwards, unconditionally: if the low 5 bits of @c D_800D23D8.unk68 are neither 3
 * nor 4, the fixed VRAM rectangle @c {0x360,0x100,0x10,0x40} is refreshed via
 * @c ClearImage.
 *
 * @param entity Source entity; bit 0 of @c field46 gates the script walk.
 * @param script World-engine script — a 0-terminated table of byte-offsets,
 *               each pointing to an image record within the same buffer.
 */
void func_80099B48(WorldObjList *objList, s32 *script) {
    s32 mode;

    if (objList->regionMask & 1) {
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
    mode = D_800D23D8.unk68 & 0x1F;
    if (mode != 3 && mode != 4) {
        RECT rect;
        rect.x = 0x360;
        rect.y = 0x100;
        rect.w = 0x10;
        rect.h = 0x40;
        ClearImage(&rect, 0, 0, 0);
    }
}

/**
 * @brief (Re)initialise the world-map sound sequence and reload the sample banks.
 *
 * Decides whether to reload the current sequence: it skips the reload (just issuing
 * @c sndCmdC1(0,0x1E,0x7F)) only when the scatter key @c D_800D23D8.unk6A already matches
 * @c g_fieldVars->audioChannel0State AND the scene is not mode 2. Otherwise it parses
 * the sequence for @c (s8)D_800D23D8.unk6A via @c getScrollState (which fills bank selector,
 * a "ready" flag, and three handles), wires it up with @c FastMemCpy, records the
 * bank selector, and then either — for an active mode-2 scene — drains the audio
 * engine and pushes the new sequence (@c sndProcessAudio + @c func_8009CDC4), or stops
 * the old one and caches its handles in @c D_800C4FC0 / @c D_800C4FBC. The new channel
 * state is latched via @c func_8009D7D8.
 *
 * Afterwards it always drains the sound engine, uploads the sample bank selected by the
 * vehicle @c g_worldTransfer.vehicle (@c D_800C9EE0 for @c 0x40..0x42, else @c D_800C9EDC),
 * rebinds @c D_800C4FD8 sequence slots 4-9/12 to self-relative pointers in the bank
 * header @c D_800C97A8, and clears every slot's runtime state (@c field12).
 */
void func_80099C84(void) {
    u8  b18;
    s32 w1C, w20, w24, w28;
    s32 result;
    s32 mode2;
    s32 key;
    s32 i;
    s32 *bank;
    s32 *offs;
    u8 vehicle;

    D_800C4FBC = 0;
    D_800C4FC0 = 0;
    mode2 = (g_worldTransfer.mode == WORLD_ENTER_FROM_BATTLE);
    key = D_800D23D8.unk6A;
    if (key != g_fieldVars->audioChannel0State || mode2) {
        result = getScrollState((s8)key, &b18, &w1C, &w20, &w24, &w28);
        if (result != 0) {
            FastMemCpy((u8 *)w24, (u8 *)result, w28);
            g_fieldVars->soundBankSelector = b18;
            if (mode2 && w1C != 0) {
                while (sndGetEngineState() > 0) {}
                sndProcessAudio(w20, 1);
                func_8009CDC4(w24, 0x7F);
            } else {
                if (sndGetStatus() != 0) {
                    sndCmdC1(0, 0x1E, 0);
                }
                D_800C4FC0 = w20;
                D_800C4FBC = w24;
            }
            g_fieldVars->audioChannel0State = func_8009D7D8(result);
        } else {
            func_8009CE40();
        }
    } else {
        sndCmdC1(0, 0x1E, 0x7F);
    }
    while (sndGetEngineState() > 0) {}
    vehicle = g_worldTransfer.vehicle;
    if (vehicle >= 0x40 && vehicle < 0x43) {
        while (sndUploadSamples(D_800C9EE0, 1) != 0) {}
    } else {
        while (sndUploadSamples(D_800C9EDC, 1) != 0) {}
    }
    bank = D_800C97A8;
    offs = bank + 1;
    D_800C4FD8[4].bankHandle = D_800C97AC;
    D_800C4FD8[5].bankHandle = (s32)bank + offs[1];
    D_800C4FD8[6].bankHandle = (s32)bank + offs[2];
    D_800C4FD8[7].bankHandle = (s32)bank + offs[3];
    D_800C4FD8[8].bankHandle = (s32)bank + offs[4];
    D_800C4FD8[9].bankHandle = (s32)bank + offs[5];
    D_800C4FD8[12].bankHandle = (s32)bank + offs[6];
    for (i = 0x1F; i >= 0; i--) {
        D_800C4FD8[i].field12 = 0;
    }
}


/**
 * @brief Kick off the SFX for @c D_800C4FD8[idx] and mark it active.
 *
 * Dispatches on the entry's @c bankHandle:
 *  - non-zero: @c sndPlayBankSfx(bankHandle, @c field04, @c field08,
 *    @c field0C).
 *  - zero:     @c sndPlaySfx(field10, @c field04, @c field08,
 *    @c field0C).
 *
 * Then sets @c field12 = @c 1 to mark the entry as running.
 *
 * @param idx Index into @c D_800C4FD8.
 */
void func_80099EDC(s32 idx) {
    if (D_800C4FD8[idx].bankHandle != 0) {
        sndPlayBankSfx(D_800C4FD8[idx].bankHandle,
                       D_800C4FD8[idx].field04,
                       D_800C4FD8[idx].field08,
                       D_800C4FD8[idx].field0C);
    } else {
        sndPlaySfx(D_800C4FD8[idx].field10,
                   D_800C4FD8[idx].field04,
                   D_800C4FD8[idx].field08,
                   D_800C4FD8[idx].field0C);
    }
    D_800C4FD8[idx].field12 = 1;
}

void func_80099F78(void) {
    u32 best;
    s32 bestIdx;
    s32 i;
    s32 slot;
    s32 pan;

    best = -1;

    if ((g_currentVehicle < 10U || g_currentVehicle == 128) && D_800C4D54 == 1) {
        if (D_800C4D58 >= 272) {
            if (D_800C5258 == 0) {
                func_80099EDC(0);
            }
            D_800C5258 = 1;
        } else {
            D_800C5258 = 0;
        }
        if (D_800C4D58 >= 112) {
            if (D_800C525C == 0) {
                func_80099EDC(1);
            }
            D_800C525C = 1;
        } else {
            D_800C525C = 0;
        }
    }

    if (g_currentVehicle == VEHICLE_CHOCOBO && D_800C4D54 == 6) {
        if (D_800C4D58 >= 272) {
            D_800C5260 = 1;
        } else {
            D_800C5260 = 0;
        }
        if (D_800C4D58 >= 112) {
            D_800C5264 = 1;
        } else {
            D_800C5264 = 0;
        }
    }

    if (g_currentVehicle - 32 < 9U || g_currentVehicle == 132) {
        if (g_currentVehicle - 39 < 2U) {
            slot = 12;
        } else {
            slot = 5;
        }
        func_8009D16C(slot);
        pan = (D_800C4D4C >> 1) + 60;
        if (pan > 127) {
            pan = 127;
        }
        if (pan < 0) {
            pan = 0;
        }
        sndSeqPlayPan7bit(D_800C4FD8[slot].field10, D_800C4FD8[slot].field04, 1, pan);
    } else {
        func_8009D1B8(5);
        func_8009D1B8(12);
    }

    if (g_currentVehicle == VEHICLE_RAGNAROK) {
        slot = 6;
        func_8009D16C(slot);
        pan = (D_800C4D4C >> 2) + 80;
        if (pan > 127) {
            pan = 127;
        }
        if (pan < 0) {
            pan = 0;
        }
        sndSeqPlayPan7bit(D_800C4FD8[slot].field10, D_800C4FD8[slot].field04, 1, pan);
    } else {
        func_8009D1B8(6);
    }

    if (g_currentVehicle == VEHICLE_BALAMB_GARDEN) {
        slot = 8;
        func_8009D16C(slot);
        pan = (D_800C4D4C >> 1) + 60;
        if (pan > 127) {
            pan = 127;
        }
        if (pan < 0) {
            pan = 0;
        }
        sndSeqPlayPan7bit(D_800C4FD8[slot].field10, D_800C4FD8[slot].field04, 1, pan);
        if (D_800C4D64->groundType - 33 < 2U) {
            slot = 9;
            func_8009D16C(slot);
            pan = (g_playerPosition.vz >> 2) + 64;
            if (pan > 127) {
                pan = 127;
            }
            if (pan < 0) {
                pan = 0;
            }
            sndSeqPlayPan7bit(D_800C4FD8[slot].field10, D_800C4FD8[slot].field04, 1, pan);
        } else {
            func_8009D1B8(9);
        }
    } else {
        func_8009D1B8(8);
        func_8009D1B8(9);
    }

    if (g_currentVehicle - 64 < 3U) {
        s32 r;
        s32 v;
        func_8009D16C(4);
        v = abs(D_800D2390.head.vz) >> 6;
        r = CLAMP(v, 0, 127);
        pan = 127 - (r >> 1);
        pan = CLAMP(pan, 90, 126);
        if (pan > 127) {
            pan = 127;
        }
        if (pan < 0) {
            pan = 0;
        }
        slot = 4;
        sndSeqPlayPan7bit(D_800C4FD8[slot].field10, D_800C4FD8[slot].field04, 1, pan);
    } else {
        func_8009D1B8(4);
    }

    for (i = 0; i < 2; i++) {
        if (D_800D23D8.unk2[i] != 0xFF && D_800DD6A8[i].entries->unk30 == 1
                && D_800DD6A8[i].field20 < best) {
            best = D_800DD6A8[i].field20;
            bestIdx = i;
        }
    }

    slot = 7;
    if (best <= 0x7FFFFFE) {
        func_8009D16C(slot);
        pan = SquareRoot0(0x7FFFFFF - best) >> 7;
        pan -= (D_800DD6A8[bestIdx].field10 - D_800DD6A8[bestIdx].field14) >> 2;
        if (pan > 127) {
            pan = 127;
        }
        if (pan < 0) {
            pan = 0;
        }
        sndSeqPlayPan7bit(D_800C4FD8[slot].field10, D_800C4FD8[slot].field04, 20, pan);
    } else {
        sndSeqPlayPan7bit(D_800C4FD8[slot].field10, D_800C4FD8[slot].field04, 20, 0);
    }
}

/**
 * @brief Build a screen-covering dim overlay: @p count semi-transparent dark
 *        quads plus a draw-mode tpage, linked into the @c primList[0] chain.
 *
 * Picks the quad buffer / DR_TPAGE pair by whether the active scene context
 * @c D_800D244C is the worldmap sentinel @c D_800CA040 (@c D_800C89A8 +
 * @c &D_800C8CA8[1]) or not (@c D_800C86A8 + @c D_800C8CA8). Each @ref POLY_F4
 * is a semi-transparent (code @c 0x2A) flat quad spanning @c (0,0) ..
 * @c (D_800C97EA, D_800C97E8) in dark grey @c (8,8,8); the trailing DR_TPAGE
 * carries GP0 draw-mode @c 0xE1000255.
 *
 * @param count Number of overlay quads to emit.
 */
void func_8009A4DC(s32 count) {
    POLY_F4 *quad;
    DR_TPAGE *tp;
    /* Kept live across the loop (assigned here, consumed by the final addPrim)
       so %hi(D_800D244C) is re-materialised each iteration rather than hoisted
       into a spare register — required to match the original register alloc. */
    u32 new_var;
    s32 i;

    quad = (D_800D244C == &D_800CA040) ? D_800C89A8 : D_800C86A8;
    tp   = (D_800D244C == &D_800CA040) ? &D_800C8CA8[1] : D_800C8CA8;
    for (i = 0; i < count; i++) {
        new_var = 0;
        setlen(quad, 5);
        setcode(quad, 0x2A);
        setXYWH(quad, 0, 0, D_800C97EA, D_800C97E8);
        setRGB0(quad, 8, 8, 8);
        addPrim(&D_800D244C->primList[0], quad);
        quad++;
    }
    setlen(tp, 1);
    tp->code[0] = 0xE1000255;
    new_var = getaddr(&D_800D244C->primList[0]);
    setaddr(tp, new_var);
    setaddr(&D_800D244C->primList[0], tp);
}

/* --- World-map engine control block (reset by func_8009A638) --- */


/**
 * @brief Reset the world-map engine control block to its initial state.
 *
 * Clears the large @c D_800C4D04 .. @c D_800C4DB4 control block plus a few related
 * globals, seeding the non-zero defaults: @c D_800C4D44 = @c 0x10,
 * @c D_800C4D30 = @c 0x1460, @c D_800C4D20 = @c 1, @c D_800C4D60 = @c 0xFFFF, the
 * section pointer @c D_800C4D5C = @c 0x80122000, and the "inactive" markers
 * @c D_800C4D78 / @c D_800C4D7C / @c D_800C4D88 / @c D_800C4D90 / @c D_800C4D94 = @c -1.
 * It then fills the @c D_800C5398 slot block with @c WORLD_SLOT_NONE and clears the
 * light-matrix work buffer @c D_800C9758 via @c func_8009FEDC.
 */
void func_8009A638(void) {
    s32 i;

    D_800C4D34 = 0;
    D_800C4D3C = 0;
    g_currentVehicle = 0;
    D_800C4D40 = 0;
    D_800C4D44 = 0x10;
    D_800C4D48 = 0;
    D_800C4D4C = 0;
    D_800C4D50 = 0;
    D_800C4D54 = 0;
    D_800C4D58 = 0;
    D_800C4D5C = (WorldSegment *)0x80122000;
    D_800C4D60 = 0xFFFF;
    D_800C4D64 = NULL;
    D_800C4D74 = NULL;
    D_800C4D78 = -1;
    D_800C4D7C = -1;
    D_800C4D04 = 0;
    D_800C4D18 = 0;
    D_800C4D1C = 0;
    D_800C4D20 = 1;
    D_800C4D24 = 0;
    D_800C4D2C = 0;
    D_800C4D30 = 0x1460;
    D_800D2458 = 0;
    D_800C9714 = 0;
    D_800C4D84 = 0;
    D_800C4D88 = -1;
    D_800C4D68 = NULL;
    D_800C4D90 = -1;
    D_800C4D94 = -1;
    D_800D212C = 0;
    D_800C97A0 = 0;
    D_800C4DA8 = 0;
    D_800C4DAC = 0;
    D_800C4DB0 = 0;
    D_800C4DB4 = 0;
    for (i = 0; i < WORLD_SLOT_COUNT; i++) {
        D_800C5398[i] = WORLD_SLOT_NONE;
    }
    func_8009FEDC(D_800C9758, 0);
}



/**
 * @brief Scatter the world-map configuration table @c D_800C4CA4 into the
 *        active working globals.
 *
 * Walks @c D_800C4CA4 with a moving pointer and copies its words out to a set
 * of scattered scalar globals; several values are mirrored into the
 * @c D_800C4F2C / @c D_800C4F4C slot tables as well. The table's leading
 * entries are 8 bytes (only the first word is consumed); the remainder are
 * packed 4-byte words — hence the @c +2 then @c +1 pointer steps.
 *
 * @note Field meanings are not individually known; this is a bulk config load.
 */
void func_8009A7C0(void) {
    s32 *p = D_800C4CA4;
    p += 2;

    D_800C97E0 = D_800C4CA4[0];
    D_800C97E4 = *p; p += 2;
    D_800C9E58 = *p; p += 2;
    D_800C4F14 = D_800C9E80 = *p; p += 2;
    D_800C4F2C[0].lba = D_800C9FE0 = *p; p += 1;
    D_800C4F2C[0].size = D_800C97DC = *p; p += 1;
    D_800C9718 = *p; p += 1;
    D_800C9710 = *p; p += 1;
    D_800C4F4C[0].field8 = D_800C9FC8 = *p; p += 1;
    D_800C4F4C[0].fieldC = D_800C9FB0 = *p; p += 1;
    D_800C4F4C[1].field8 = D_800C9FCC = *p; p += 1;
    D_800C4F4C[1].fieldC = D_800C9FB4 = *p; p += 1;
    D_800C4F4C[2].field8 = D_800C9FD0 = *p; p += 1;
    D_800C4F4C[2].fieldC = D_800C9FB8 = *p; p += 1;
    D_800C4F4C[3].field8 = D_800C9FD8 = *p; p += 1;
    D_800C4F4C[3].fieldC = D_800C9FBC = *p; p += 1;
    D_800C4F4C[4].field8 = D_800C9FDC = *p; p += 1;
    D_800C4F4C[4].fieldC = D_800C9FC0 = *p; p += 1;
    D_800C4F4C[5].field8 = D_800C9FE4 = *p;
    D_800C4F4C[5].fieldC = D_800C9FC4 = p[1];
}

void func_8009A954(void) {
    u8 *base = (u8 *)WORLD_BLOB_ADDR;
    u8 *p94;

    D_800C97D0 = base + ((s32 *)WORLD_BLOB_ADDR)[0];
    D_800C9ED8 = base + ((s32 *)WORLD_BLOB_ADDR)[1];
    D_800C9734 = base + ((s32 *)WORLD_BLOB_ADDR)[2];
    D_800C9EE4 = base + ((s32 *)WORLD_BLOB_ADDR)[3];
    D_800C97CC = base + ((s32 *)WORLD_BLOB_ADDR)[4];
    D_800D2124 = base + ((s32 *)WORLD_BLOB_ADDR)[5];
    D_800C9E7C = base + ((s32 *)WORLD_BLOB_ADDR)[6];
    D_800C96D0 = base + ((s32 *)WORLD_BLOB_ADDR)[7];
    D_800D2120 = base + ((s32 *)WORLD_BLOB_ADDR)[8];
    D_800D2288 = base + ((s32 *)WORLD_BLOB_ADDR)[9];
    D_800D2128 = base + ((s32 *)WORLD_BLOB_ADDR)[10];
    D_800C9E34 = base + ((s32 *)WORLD_BLOB_ADDR)[11];
    D_800CA034 = base + ((s32 *)WORLD_BLOB_ADDR)[12];
    D_800C97D4 = base + ((s32 *)WORLD_BLOB_ADDR)[13];
    D_800D2234 = base + ((s32 *)WORLD_BLOB_ADDR)[14];
    D_800C973C = base + ((s32 *)WORLD_BLOB_ADDR)[15];
    D_800C9744 = base + ((s32 *)WORLD_BLOB_ADDR)[16];
    D_800C976C = base + ((s32 *)WORLD_BLOB_ADDR)[17];
    D_800D228C = base + ((s32 *)WORLD_BLOB_ADDR)[18];
    D_800C97A8 = base + ((s32 *)WORLD_BLOB_ADDR)[19];
    D_800C97AC = base + ((s32 *)WORLD_BLOB_ADDR)[20];
    D_800C97B0 = base + ((s32 *)WORLD_BLOB_ADDR)[21];
    D_800C97B4 = base + ((s32 *)WORLD_BLOB_ADDR)[22];
    D_800C97B8 = base + ((s32 *)WORLD_BLOB_ADDR)[23];
    D_800C97BC = base + ((s32 *)WORLD_BLOB_ADDR)[24];
    D_800C97C0 = base + ((s32 *)WORLD_BLOB_ADDR)[25];
    D_800C97C4 = base + ((s32 *)WORLD_BLOB_ADDR)[26];
    D_800C97C8 = base + ((s32 *)WORLD_BLOB_ADDR)[27];
    D_800C9740 = base + ((s32 *)WORLD_BLOB_ADDR)[28];
    D_800C9E84 = base + ((s32 *)WORLD_BLOB_ADDR)[29];
    D_800C9880 = base + ((s32 *)WORLD_BLOB_ADDR)[30];
    D_800C9728 = base + ((s32 *)WORLD_BLOB_ADDR)[31];
    D_800C9EE8 = base + ((s32 *)WORLD_BLOB_ADDR)[32];
    D_800C9FE8 = base + ((s32 *)WORLD_BLOB_ADDR)[33];
    D_800C96F8 = base + ((s32 *)WORLD_BLOB_ADDR)[34];
    p94 = base + ((s32 *)WORLD_BLOB_ADDR)[37];
    D_800C96FC = base + ((s32 *)WORLD_BLOB_ADDR)[35];
    D_800C96C8 = base + ((s32 *)WORLD_BLOB_ADDR)[36];
    D_800C9FEC = p94;
    D_800D2268 = base + ((s32 *)WORLD_BLOB_ADDR)[38];
    D_800D245C = base + ((s32 *)WORLD_BLOB_ADDR)[39];
    D_800D2230 = base + ((s32 *)WORLD_BLOB_ADDR)[40];
    D_800C9768 = base + ((s32 *)WORLD_BLOB_ADDR)[41];
    D_800C9E68 = base + ((s32 *)WORLD_BLOB_ADDR)[42];
    D_800C97EC = base + ((s32 *)WORLD_BLOB_ADDR)[43];
    D_800C9E70 = base + ((s32 *)WORLD_BLOB_ADDR)[44];
    D_800C97F0 = base + ((s32 *)WORLD_BLOB_ADDR)[45];
    D_800C9EDC = base + ((s32 *)WORLD_BLOB_ADDR)[46];
    D_800C9EE0 = base + ((s32 *)WORLD_BLOB_ADDR)[47];
    D_800C9E74 = p94;
    D_800C9E78 = p94 + 0x800;
    D_800C96CC = p94 + 0x1000;
}

/**
 * @brief Install the world-map display/draw environment and (optionally) re-init the screen.
 *
 * Selects a load RECT from the active scene context @c D_800D244C — at @c +0x5C when it is
 * not the @c D_800CA040 sentinel, else at @c +0x40CC — and, if its width field is non-zero,
 * loads its image (@c MoveImage) after a @c VSync prep. It then copies the
 * sentinel's DRAWENV and DISPENV templates into the active @c D_80082C30 / @c D_80082C18 and
 * publishes them via @c g_activeDrawEnv / @c g_activeDispEnv. Finally, when the scene mode
 * @c g_worldTransfer is 5, it re-initialises both screen buffers (16 passes of
 * @c func_800A5D10 bracketed by @c func_800A5FD4) and flushes via @c SetDispMask.
 */
void func_8009AD3C(void) {
    RECT *r;
    s32 i;

    /* Pointer difference (0 only when D_800D244C is the sentinel itself). */
    if (D_800D244C - &D_800CA040 != 0) {
        r = (RECT *)((u8 *)&D_800CA040 + 0x5C);
    } else {
        r = (RECT *)((u8 *)&D_800CA040 + 0x40CC);
    }
    VSync(0);
    if (r->x != 0) {
        MoveImage(r, 0, 0);
        DrawSync(0);
    }
    D_80082C30 = D_800CA040.drawEnv;
    D_80082C18 = ((CtxDispView *)&D_800CA040)->disp;
    g_activeDrawEnv = &D_80082C30;
    g_activeDispEnv = &D_80082C18;
    if (g_worldTransfer.mode == WORLD_EXIT_TO_MENU) {
        func_800A5F78(0);
        func_800A5FD4(0);
        for (i = 0; i < 0x10; i++) {
            VSync(0);
            func_800A5D10();
            func_800A5FD4(0);
        }
        SetDispMask(0);
    }
}

s32 func_8009AEE4(s32 mode) {
    s32 buf1[2];
    s16 buf2[4];
    D_800C53AC = func_800C4558(1, buf1);
    if (D_800C53AC != 0) {
        D_800C53B0--;
        if (D_800C53B0 > 0 && D_800C53AC != -1) {
            return;
        }
        func_800C4450();
        while (func_800C4480(D_800C4F4C[mode].field8 + (D_800C4D8C * 44), 44, D_800D34F0) == 0);
        func_800C4558(1, buf1);
        D_800C53B0 = 0x78;
        return;
    }

    if (D_800C4D84 == 2) {
        if (D_800C4D8C == 0) {
            u8 *blob = (u8 *)WORLD_STAGE_ADDR;
            u8 *src;
            s32 start;
            s32 end;
            s32 bankSel;
            s32 channelState;
            sndCmd11(0);
            sndResetState();
            bankSel = g_fieldVars->soundBankSelector == 0;
            if (bankSel == 0) {
                src = D_8005F388;
            } else {
                src = D_80063388;
            }
            start = ((s32 *)blob)[0];
            end = ((s32 *)blob)[1];
            FastMemCpy(src, blob + start, end - start);
            D_800C4FBC = (s32) src;
            g_fieldVars->soundBankSelector = bankSel;
            if (mode == 0) {
                channelState = 41;
            } else if (mode == 1) {
                channelState = 24;
            } else if (mode == 2) {
                channelState = 81;
            } else if (mode == 3) {
                channelState = 35;
            } else if (mode == 4) {
                channelState = 59;
            } else if (mode == 5) {
                channelState = 89;
            }
            g_fieldVars->audioChannel0State = channelState;
            sndStreamBank(blob + end, 0x16000 - end, 1);
        } else {
            sndStreamBank((u8 *)WORLD_STAGE_ADDR, 0x16000, 1);
        }
        D_800C4D8C++;
        if ((D_800C4D8C * 11) << 13 > D_800C4F4C[mode].fieldC) {
            if (g_currentVehicle == VEHICLE_RAGNAROK && D_800C5268 < 0) {
                func_8009FF70(VEHICLE_RAGNAROK, D_800C4D3C, buf2);
                if (D_800D2390.head.vz == buf2[2]) {
                    D_800C5268 = 0;
                }
            }
            if (D_800C5268 >= 0) {
                D_800C5268++;
            }
            if (D_800D23D8.header[0] >= 5) {
                return;
            }
            if (g_currentVehicle == VEHICLE_RAGNAROK && D_800C5268 < 3) {
                return;
            }
            D_800C4D84 = 0;
            if (D_800C4D88 == 5) {
                g_fieldVars->soundHandle0 = sndCmd12(D_800C4FBC, 13);
                sndCmdC1(0, 60, 127);
            } else {
                g_fieldVars->soundHandle0 = sndCmd10(D_800C4FBC);
                sndCmdC1(0, 60, 127);
            }
            D_800C4D88 = -1;
            D_800C5268 = -1;
        } else {
            D_800D34F0[0] = WORLD_STAGE_ADDR;
            D_800D34F0[1] = 0;
            while (func_800C4480(D_800C4F4C[mode].field8 + (D_800C4D8C * 44), 44, D_800D34F0) == 0);
            func_800C4558(1, buf1);
        }
    } else if (D_800C4D84 == 1) {
        D_800C4D8C = 0;
        D_800D34F0[0] = WORLD_STAGE_ADDR;
        D_800C4D84 = 2;
        D_800D34F0[1] = 0;
        while (func_800C4480(D_800C4F4C[mode].field8 + (D_800C4D8C * 44), 44, D_800D34F0) == 0);        
        func_800C4558(1, buf1);
    }
}

/**
 * @brief Set up a positioned world-map dialog, skipping if already current.
 *
 * Sibling of @c func_8009B550. Resolves the clip's data pointer (explicit @p text,
 * else a self-relative @c D_800C97D4 string-table lookup) but first early-outs when
 * the slot already records this @p strIdx and no explicit @p text was given. Primes
 * the voice via @c setDialogMessage, then sets the text speed (the message-speed setting's, via getFieldTextSpeed),
 * entity type 6 and anim speed (@c field03). Finally it sizes a text box —
 * @c measureMessage returns the rendered dimensions packed as @c width|(height<<16) —
 * positioned relative to the slot anchor (@c field04, @c field06) per the alignment
 * mode @c field01, submits it via @c setDialogRect, and opens the dialog.
 *
 * @note Declared non-void to match the original's codegen: a non-void return keeps
 *       @c v0 live, which leaves the early-return branch-delay slot as a @c nop.
 *       No meaningful value is returned.
 *
 * @param slotIdx Index into the @c D_800C526C dialog-slot table.
 * @param strIdx String-table index (@c -2 = none); also the "already current" key.
 * @param text Explicit clip pointer; overrides @p strIdx when non-NULL.
 */
s32 func_8009B358(s32 slotIdx, s32 strIdx, u8 *text) {
    RECT rect;
    s32 id;
    u8 *ptr;
    s32 dim;
    StringTable *tbl;
    s32 *offsets;
    s32 off;
    s32 hi;

    ptr = text;
    tbl = D_800C97D4;
    offsets = tbl->first;
    off = offsets[strIdx];
    if (text == 0 && strIdx == D_800C526C[slotIdx].field00) {
        return;
    }
    id = D_800C526C[slotIdx].field02;
    if (text == 0 && strIdx != -2) {
        ptr = (u8 *)tbl + off;
        D_800C526C[slotIdx].field00 = strIdx;
    } else {
        D_800C526C[slotIdx].field00 = -2;
    }

    setDialogMessage(id, ptr);
    setDialogTextSpeed(id, getFieldTextSpeed());
    setDialogEntityType(id, 6);
    setDialogAnimSpeed(id, D_800C526C[slotIdx].field03);

    dim = measureMessage(ptr);
    hi = (u32)dim >> 16;
    if (D_800C526C[slotIdx].field01 == 1) {
        setRECT(&rect, D_800C526C[slotIdx].field04 - dim - 0x10, D_800C526C[slotIdx].field06, dim + 0x10, hi + 0x10);
    } else if (D_800C526C[slotIdx].field01 == 0) {
        setRECT(&rect, D_800C526C[slotIdx].field04, D_800C526C[slotIdx].field06, dim + 0x10, hi + 0x10);
    } else if (D_800C526C[slotIdx].field01 == 2) {
        setRECT(&rect, D_800C526C[slotIdx].field04 - ((s16)dim >> 1) - 8, D_800C526C[slotIdx].field06, dim + 0x10, hi + 0x10);
    } else if (D_800C526C[slotIdx].field01 == 3) {
        setRECT(&rect, D_800C526C[slotIdx].field04 - dim - 0x10, D_800C526C[slotIdx].field06 - hi - 0x10, dim + 0x10, hi + 0x10);
    }
    setDialogRect(id, &rect);
    openDialogAnimated(id);
}


/**
 * @brief Configure and open a positioned world-map dialog on a slot.
 *
 * Resolves the dialog's text: the caller-supplied @p text when non-NULL,
 * otherwise — unless @p strIdx is the @c -2 sentinel — a self-relative lookup
 * @c (u8 *)D_800C97D4 + D_800C97D4->first[strIdx] into the string table. The
 * slot's @c field00 records @p strIdx (or @c -2). After starting the message via
 * @c setDialogChoiceMessage, it sets the text speed from the message-speed setting, entity type 6,
 * anim speed from @c field03, and the global flag.
 *
 * It then sizes a text box: @c measureMessage returns the rendered dimensions
 * packed as @c width|(height<<16); the @ref RECT is placed relative to the
 * slot's anchor (@c field04, @c field06) per the alignment mode @c field01
 * (0 = top-left, 1/3 = right-aligned, 2 = centered, 3 = also bottom-aligned),
 * submitted via @c setDialogRect, and the dialog is opened with @c openDialogAnimated.
 *
 * @param slotIdx Index into the @c D_800C526C dialog-slot table.
 * @param strIdx String-table index for the clip text (@c -2 = none).
 * @param text Explicit text/data pointer; overrides @p strIdx when non-NULL.
 * @param arg3..arg6 Forwarded to @c setDialogChoiceMessage.
 */
void func_8009B550(s32 slotIdx, s32 strIdx, u8 *text, s32 arg3, s32 arg4, s32 arg5, s32 arg6) {
    RECT rect;
    s32 id;
    u8 *ptr;
    s32 dim;
    StringTable *tbl;
    s32 *offsets;
    s32 off;
    s32 v;
    s32 hi;

    ptr = text;
    tbl = D_800C97D4;
    offsets = tbl->first;
    off = offsets[strIdx];
    id = D_800C526C[slotIdx].field02;
    if (text == 0 && strIdx != -2) {
        ptr = (u8 *)tbl + off;
        D_800C526C[slotIdx].field00 = strIdx;
    } else {
        D_800C526C[slotIdx].field00 = -2;
    }

    setDialogChoiceMessage(id, ptr, arg3, arg4, arg5, arg6);
    setDialogTextSpeed(id, getFieldTextSpeed());
    setDialogEntityType(id, 6);
    setDialogAnimSpeed(id, D_800C526C[slotIdx].field03);
    setFocusedDialog(id);

    dim = measureMessage(ptr);
    v = dim + 0x20;
    hi = (u32)dim >> 16;
    if (D_800C526C[slotIdx].field01 == 1) {
        setRECT(&rect, D_800C526C[slotIdx].field04 - v - 0x10, D_800C526C[slotIdx].field06, dim + 0x30, hi + 0x10);
    } else if (D_800C526C[slotIdx].field01 == 0) {
        setRECT(&rect, D_800C526C[slotIdx].field04, D_800C526C[slotIdx].field06, dim + 0x30, hi + 0x10);
    } else if (D_800C526C[slotIdx].field01 == 2) {
        setRECT(&rect, D_800C526C[slotIdx].field04 - ((s16)v >> 1) - 8, D_800C526C[slotIdx].field06, dim + 0x30, hi + 0x10);
    } else if (D_800C526C[slotIdx].field01 == 3) {
        setRECT(&rect, D_800C526C[slotIdx].field04 - v - 0x10, D_800C526C[slotIdx].field06 - hi - 0x10, dim + 0x30, hi + 0x10);
    }
    setDialogRect(id, &rect);
    openDialogAnimated(id);
}


/**
 * @brief One-shot: close the high dialog slots when a trigger fires.
 *
 * Gated by two early-outs — the global disable byte @c D_800D23D8.header[0] and the
 * one-shot latch @c D_800C4DBC (so the body runs at most once until the latch
 * is cleared elsewhere).
 *
 * Reads the double-buffered input state @c D_800D2278: @c D_800C4D04 selects the
 * active buffer and @c (idx+1)%2 is the previous frame's buffer. If input bit
 * @c 0x40 is newly pressed this frame — @c cur & ~prev & 0x40, written as
 * @c cur & (cur ^ prev) & 0x40 — or the external trigger @c D_800C4D50 is set,
 * it closes the dialogs of @c D_800C526C slots 9..12 (@c closeDialogAnimated on each active
 * slot's @c field02, then marks @c field00 inactive) and latches @c D_800C4DBC.
 *
 * @note The exact meaning of input bit @c 0x40 is uncertain.
 */
void func_8009B748(void) {
    u32 *buf;
    s32 idx;
    u32 cur;
    u32 prev;
    s32 i;

    if (D_800D23D8.header[0] != 0) {
        return;
    }
    if (D_800C4DBC != 0) {
        return;
    }
    buf = D_800D2278;
    idx = D_800C4D04;
    cur = buf[idx];
    prev = buf[(idx + 1) % 2];
    if (((cur & (cur ^ prev) & PADRdown) != 0) || (D_800C4D50 != 0)) {
        for (i = 9; i < 13; i++) {
            s32 field00 = D_800C526C[i].field00;
            s32 field02 = D_800C526C[i].field02;
            if (field00 != -1) {
                D_800C526C[i].field00 = -1;
                closeDialogAnimated(field02);
            }
        }
        D_800C4DBC = 1;
    }
}


/**
 * @brief Keep world-map dialog 1 in step with the requested text.
 *
 * Drives a one-voice state machine from the request slot @c D_800C4D90 and the
 * currently-playing tracker @c D_800C4D94 (both @c -1 when idle):
 *  - Request pending (@c D_800C4D90 @c >= @c 0) and nothing playing
 *    (@c D_800C4D94 @c < @c 0): resolve the clip record from the @c D_800C97D4
 *    string-table blob (@c table @c + @c table->first[req]), start playback
 * (@c setDialogMessage), set its text speed from the message-speed setting and its
 *    entity type to 6, build a horizontally-centered display @c RECT from the
 * clip's packed dimensions (@c measureMessage returns @c width|height<<16) and
 * submit it (@c setDialogRect), then @c openDialogAnimated and latch
 *    @c D_800C4D94 @c = @c D_800C4D90.
 *  - No request (@c D_800C4D90 @c < @c 0) but a clip is playing
 * (@c D_800C4D94 @c >= @c 0): @c closeDialogAnimated and clear the tracker to -1.
 *
 * Centering uses screen half-width @c D_800C97EA:
 * @c x @c = @c D_800C97EA/2 @c - @c width/2, with a 16px margin on the others.
 */
void func_8009B840(void) {
    if (D_800C4D90 >= 0) {
        if (D_800C4D94 < 0) {
            StringTable *table = D_800C97D4;
            s32 *offsets = table->first;
            u8 *record = (u8 *)table + offsets[D_800C4D90];
            RECT rect;
            u32 dims;

            setDialogMessage(1, record);
            setDialogTextSpeed(1, getFieldTextSpeed());
            setDialogEntityType(1, 6);
            dims = measureMessage(record);
            rect.x = (D_800C97EA >> 1) - ((dims & 0xFFFF) >> 1);
            rect.y = 0x10;
            rect.w = dims + 0x10;
            rect.h = (dims >> 16) + 0x10;
            setDialogRect(1, &rect);
            openDialogAnimated(1);
            D_800C4D94 = D_800C4D90;
        }
    } else {
        if (D_800C4D94 >= 0) {
            closeDialogAnimated(1);
            D_800C4D94 = -1;
        }
    }
}

void func_8009B954(s32 x, s32 y, s32 isInitializing) {
    void *prim;
    u8 key;

    prim = D_800C8CB8;
    if (D_800D244C == &D_800CA040) {
        prim += sizeof(TSPRT);
    }

    if (isInitializing) {
        s32 cell = func_800A5DC8(g_playerPosition.vx, g_playerPosition.vy);
        D_800C8CE8 = collectActiveKeyEntries(D_800C8D58);
        func_8009D760(D_800C8E58);
        D_800C4DA0 = cell % 128;
        D_800C4DA4 = cell / 128;
        return;
    }

    if (D_800C4DB8 < 2) {
        s16 stepX = 0;
        s16 stepY = 0;
        s8 ax;
        s8 ay;
        if (D_800C96D8[0] != -1) {
            ax = D_800C96D8[0] - 128;
        } else {
            ax = 0;
        }
        if (D_800C96D8[1] != -1) {
            ay = D_800C96D8[1] - 128;
        } else {
            ay = 0;
        }

        if (D_800D2278[D_800C4D04] & PADLleft) {
            stepX = -2;
        } else if (ax < -45) {
            stepX = -1;
        }
        if (ax < -90) {
            stepX--;
        }
        if (D_800D2278[D_800C4D04] & PADLright) {
            stepX = 2;
        } else if (ax >= 46) {
            stepX = 1;
        }
        if (ax >= 91) {
            stepX++;
        }

        if (D_800D2278[D_800C4D04] & PADLup) {
            stepY = -2;
        } else if (ay < -45) {
            stepY = -1;
        }
        if (ay < -90) {
            stepY--;
        }
        if (D_800D2278[D_800C4D04] & PADLdown) {
            stepY = 2;
        } else if (ay >= 46) {
            stepY = 1;
        }
        if (ay >= 91) {
            stepY++;
        }

        if (stepX == 0 && stepY == 0) {
            func_8009BFA0(D_800C8D58, D_800C8CE8);
        } else {
            s32 nx = D_800C4DA0 + stepX;
            s32 ny;
            D_800C4DA0 = nx;
            if (nx < 0) {
                nx += 128;
            }
            D_800C4DA0 = nx;
            if (nx >= 128) {
                nx -= 128;
            }
            D_800C4DA0 = nx;
            ny = D_800C4DA4 + stepY;
            D_800C4DA4 = ny;
            if (ny < 0) {
                ny += 96;
            }
            D_800C4DA4 = ny;
            if (ny >= 96) {
                ny -= 96;
            }
            D_800C4DA4 = ny;
        }
        drawIcon(&D_800D244C->primList[1], prim, ICON_CHOICE_CURSOR,
                D_800C4DA0 * 2 + x - 24,
                D_800C4DA4 * 2 + y - 2, 0x74808080);
    }

    func_8009D688(x, y, D_800C8E58);
    func_8009D214(x, y, D_800C8CE8, D_800C8D58);

    if (func_800BEDF0(&key) != 0 && func_8009DA54(key) != NULL) {
        u32 state;
        u8 *rec = (u8 *)D_800C9728 + D_800C9728[key];
        if (D_800C52EC == -1 || key != D_800C533C) {
            if (rec[0] != 0 && func_8009DA54(key) != NULL) {
                strcpy(D_800C8CF8, rec);
                func_8009B358(8, -2, D_800C8CF8);
                D_800C4DB8 = 1;
            }
        }
        state = D_800C4DB8;
        if (state == 1
                && (D_800D2278[D_800C4D04] & (D_800D2278[D_800C4D04] ^ D_800D2278[(D_800C4D04 + 1) % 2]) & PADRdown)
                && g_currentVehicle == VEHICLE_RAGNAROK) {
            D_800C4DB8 = 2;
            strcpy(D_800C8D18, rec);
            func_800BC744(D_800C8D18, 46);
            func_8009B550(3, -2, D_800C8D18, 1, 2, state, 2);
        } else if (D_800C4DB8 == 2) {
            s32 mode;
            s32 idx = 3;
            if (D_800C526C[idx].field00 == -1) {
                mode = -1;
            } else {
                mode = getDialogChoice(D_800C526C[idx].field02);
            }
            if (mode == 0) {
                s32 voice00;
                s32 voice02;
                s32 amb00;
                s32 amb02;
                Entry12 *e = func_8009DA54(key);
                D_800D23D8.header[0] = 13;
                D_800C4D28 = 1;
                voice00 = D_800C526C[3].field00;
                voice02 = D_800C526C[3].field02;
                if (voice00 != -1) {
                    D_800C526C[3].field00 = -1;
                    closeDialogAnimated(voice02);
                }
                amb00 = D_800C526C[8].field00;
                amb02 = D_800C526C[8].field02;
                if (amb00 != -1) {
                    D_800C526C[8].field00 = -1;
                    closeDialogAnimated(amb02);
                }
                D_800C9700.vx = e->field04;
                D_800C9700.vz = e->field08;
                D_800C9700.vy = 0;
            } else if (mode == 1) {
                s32 stop00;
                s32 stop02;
                stop00 = D_800C526C[3].field00;
                stop02 = D_800C526C[3].field02;
                if (stop00 != -1) {
                    D_800C526C[3].field00 = -1;
                    closeDialogAnimated(stop02);
                }
                D_800C4DB8 = 1;
            }
        }
    } else {
        s32 idle00;
        s32 idle02;
        D_800C4DB8 = 0;
        idle00 = D_800C526C[8].field00;
        idle02 = D_800C526C[8].field02;
        if (idle00 != -1) {
            D_800C526C[8].field00 = -1;
            closeDialogAnimated(idle02);
        }
    }
    D_800C533C = key;
}

/* Cached world-map scroll position, stored at HALF resolution (x, y). */

/**
 * @brief Snap the cached scroll position to the nearest candidate vector.
 *
 * Scans @p coords (an array of @p count 2D vectors) for the first whose (x, y)
 * lies within ±8 of the cached scroll position. That position
 * (@c D_800C4DA0 = x, @c D_800C4DA4 = y) is stored at half resolution, so it is
 * doubled for the comparison and the matched vector is halved on store. If no
 * candidate is close enough, the cache is left unchanged.
 *
 * @param coords Candidate 2D positions.
 * @param count  Number of candidates.
 */
static void func_8009BFA0(DVECTOR *coords, s16 count) {
    DVECTOR *v = coords;
    s32 i;

    for (i = 0; i < count; i++, v++) {
        /* accept when |vx - x*2| < 8, tested per sign so it compiles to the
           original's two-branch (blez/slti) form rather than an abs() */
        s32 dx = v->vx - D_800C4DA0 * 2;
        if (dx > 0 ? (dx < 8) : (D_800C4DA0 * 2 - v->vx < 8)) {
            s32 dy = v->vy - D_800C4DA4 * 2;
            if (dy > 0 ? (dy < 8) : (D_800C4DA4 * 2 - v->vy < 8)) {
                D_800C4DA0 = (s16)v->vx >> 1;
                D_800C4DA4 = (s16)v->vy >> 1;
                return;
            }
        }
    }
    /* no-op that keeps coords live to the end, so the loop walker is held in a
       saved register — matches the original's register allocation */
    coords++;
    coords--;
}



/**
 * @brief Compose the world-map view transform and the resulting camera position.
 *
 * Transforms the constant view offset @c D_800980DC by a rotation matrix into a
 * local vector. The matrix is normally the global @c D_800C9838, but a per-frame
 * matrix from @c func_800ACD38 is used instead when a special mode is active:
 * @c g_currentVehicle == VEHICLE_RAGNAROK, @c D_800C4D3C == 0, @c D_800D23D8.header[0] == 0, and the angle
 * from @c getAngleDelta(D_800C9770[1].vy, D_800D2390.tail.vy) is within @c ±0x241.
 *
 * The transformed offset's X and Z are added to the base position @c g_playerPosition
 * to form @c D_800D23C0 (Z cleared), then the rotation and translation matrices
 * @c D_800C9838 are loaded into the GTE.
 */
void func_8009C070(void) {
    VECTOR localA;
    VECTOR localB;
    MATRIX localMtx;
    s16 angle;
    s32 v;

    localA = D_800980DC;
    angle = getAngleDelta(D_800C9770[1].vy, D_800D2390.tail.vy);
    /* Special mode when the three flags hold and the angle's absolute value (in
       @c v) is within ±0x241 of zero — build a per-frame matrix; else use the
       global one. @c v is assigned in the condition so the lazy @c abs() compares
       a plain variable (a narrow operand would split the compare in two). */
    if (g_currentVehicle == VEHICLE_RAGNAROK && D_800C4D3C == 0 && D_800D23D8.header[0] == 0 &&
        (v = angle, ABS(v) < 0x241)) {
        func_800ACD38(&localMtx);
        ApplyMatrixLV(&localMtx, &localA, &localB);
    } else {
        ApplyMatrixLV(&D_800C9838, &localA, &localB);
    }
    D_800D23C0.vz = 0;
    D_800D23C0.vx = g_playerPosition.vx + localB.vx;
    D_800D23C0.vy = g_playerPosition.vy + localB.vz;
    SetRotMatrix(&D_800C9838);
    SetTransMatrix(&D_800C9838);
}




/**
 * @brief Set up the world-to-screen transform and refresh the active command
 *        descriptors.
 *
 * Transforms @c g_playerPosition with @c func_800BC544 into a local vector, mirrors
 * it into @c D_800C9748, then projects it with @c worldPosToCell (whose return
 * angle is stashed for @c D_800D212C) and resolves a command descriptor with
 * @c glyphAt. That descriptor is published to @c D_800C4D64 / @c D_800C4D74
 * (and to @c D_800C4D6C / @c D_800C4D68 when @c g_currentVehicle holds 0x31). Per-frame
 * scratch (@c D_800C4D48, @c D_800C9E38) is cleared, and the rotation and
 * translation matrices @c D_800C9838 are loaded into the GTE.
 */
void func_8009C1A4(void) {
    VECTOR local;
    ProjBuf buf;
    WorldBlockPolygon *poly;

    func_800BC544((VECTOR *)&g_playerPosition, &local);
    D_800C9748 = local;
    buf.angle = worldPosToCell(&local, &buf.proj);
    poly = glyphAt((GlyphQuery *)&local, &D_800C97F4);
    D_800C4D64 = poly;
    D_800C4D74 = poly;
    if (g_currentVehicle == VEHICLE_CHOCOBO) {
        D_800C4D6C = poly;
        D_800C4D68 = poly;
    }
    D_800C4D48 = 0;
    D_800C9E38.vx = 0;
    D_800C9E38.vy = 0;
    D_800C9E38.vz = 0;
    D_800D212C = buf.angle;
    SetRotMatrix(&D_800C9838);
    SetTransMatrix(&D_800C9838);
}



/**
 * @brief Tear down the current world-map scene and hand off for the given command.
 *
 * For the relevant dispatch modes (@c g_currentVehicle of 0x30 / 0x32) and commands
 * @c cmd of 0x2C / 0x41 / 0x11, runs two @c func_800A2D50 visibility checks and
 * toggles display bit @c 0x20 of @c D_800780D8[0x108] / @c D_800D23D8[0x66]
 * (cleared when both pass, set otherwise). Then @c func_8009D630 tears down prior
 * state; if a command descriptor @c D_800C4D64 is active, its flag bit is mirrored
 * into @c D_800D226C->unk6C (bit @c 0x100). Finally it stamps the scene state
 * @c g_worldTransfer (mode 1, dispatch code, markers), calls @c func_800B3FD4, clears
 * the slot's action byte, closes every @c D_800C526C slot's dialog at once, pushes 2 display frames,
 * and submits the scene color tag.
 *
 * @param cmd Dispatch command code being handed off.
 */
void func_8009C294(s32 cmd) {
    s32 i;

    if ((g_currentVehicle == VEHICLE_RAGNAROK || g_currentVehicle == VEHICLE_BALAMB_GARDEN) &&
        ((cmd & 0xFFFF) == 0x2C || (cmd & 0xFFFF) == 0x41 || (cmd & 0xFFFF) == 0x11)) {
        if (func_800A2D50(0, func_800BEC1C(g_currentVehicle), &D_800C9770[1], 0, 0, 0) &&
            func_800A2D50(g_currentVehicle, 0, &D_800C9770[1], 0, 0, 0)) {
            u8 *D_800780D8 = (u8*)&g_gameState.fieldVars;
            D_800780D8[0x108] &= ~0x20;
            D_800D23D8.unk66 &= ~0x20;
        } else {
            u8 *D_800780D8 = (u8*)&g_gameState.fieldVars;
            D_800780D8[0x108] |= 0x20;
            D_800D23D8.unk66 |= 0x20;
        }
    }
    func_8009D630();
    if (D_800C4D64 != 0) {
        D_800D226C->unk6C = (D_800D226C->unk6C & ~0x100) | ((D_800C4D64->textureFlags << 5) & 0x100);
    }
    g_worldTransfer.mode = WORLD_EXIT_TO_FIELD;
    g_worldTransfer.param.entrance.entranceIndex = cmd;
    g_worldTransfer.param.entrance.facingDirection = -1;
    g_worldTransfer.vehicle = g_currentVehicle;
    func_800B3FD4(D_800D226C, 1);
    D_800D226C->bytes[1] = 0;
    for (i = 0; i < 13; i++) {
        s32 dialogIdx = D_800C526C[i].field02;
        D_800C526C[i].field00 = -1;
        closeDialogInstant(dialogIdx);
    }
    renderAndUpdateDisplay(2);
    renderBattleDisplayList(&D_800D244C->primList[BSC_COLORTAG_IDX]);
}


/**
 * @brief Variant of @c func_8009C5FC that overrides the first
 *        @c RECT's @c (x, y) with caller-supplied coordinates.
 *
 * Same two-stage @c LoadImage flow as @c func_8009C5FC, but the first
 * blit's top-left corner is replaced by @p x, @p y (the @c w / @c h
 * still come from the descriptor). The second blit (when bit 3 of
 * @c desc.flag is set) uses @c desc.rect2 verbatim.
 *
 * Streams to the scratch @c D_800C8698 (separate from
 * @c func_8009C5FC's @c D_800C8640).
 *
 * @param src Source buffer fed to @c func_8009CA34.
 * @param x   Override X coordinate for the first blit.
 * @param y   Override Y coordinate for the first blit.
 */
void func_8009C478(s32 *src, s32 x, s32 y) {
    ImageDesc desc;
    func_8009CA34(src, &desc);
    D_800C8698.x = x;
    D_800C8698.y = y;
    D_800C8698.w = desc.rect1.w;
    D_800C8698.h = desc.rect1.h;
    LoadImage(&D_800C8698, desc.data1);
    if ((desc.flag >> 3) & 1) {
        D_800C8698.x = desc.rect2.x;
        D_800C8698.y = desc.rect2.y;
        D_800C8698.w = desc.rect2.w;
        D_800C8698.h = desc.rect2.h;
        LoadImage(&D_800C8698, desc.data2);
    }
}

/**
 * @brief Fatal-error thunk that invokes the PSX SDK SystemError with category 0x57.
 *
 * Forwards @p rc to SystemError with a fixed category code. Callers pass a
 * line-number-like token so the fault site can be identified post-mortem.
 *
 * @note Category values in use elsewhere: field → 0x53, battle
 *       → 0x59, world → 0x57. They happen to be ASCII ('S','Y','W')
 *       but the mapping to subsystem isn't obvious — purpose uncertain.
 *
 * @param rc Diagnostic code (typically a unique line/site identifier).
 */
void func_8009C528(s32 rc) {
    SystemError(0x57, rc);
}


/**
 * @brief Rewrite an ISO9660 disc path into a dev-filesystem path.
 *
 * Copies @p src to @p dst with two transforms:
 *  - if the path starts with @c '\\' it is prefixed with @c D_800980CC
 *    (@c "x:\USPC\WORLD"): 14 bytes are copied (13 chars + NUL) and the write
 *    cursor advances 13, so the NUL is overwritten by the copied path;
 *  - a @c ';' (the start of an ISO @c ;1 version suffix) skips two source
 *    characters, dropping the suffix.
 *
 * The copy runs until (and including) the source NUL terminator. Example:
 * @c "\DAT\WMX.OBJ;1" becomes @c "x:\USPC\WORLD\DAT\WMX.OBJ".
 *
 * @param dst Destination buffer for the rewritten path.
 * @param src Source ISO9660 path string.
 */
void func_8009C54C(u8 *dst, u8 *src) {
    u8 ch;
    s32 i;
    s32 j;

    i = 0;
    j = 0;
    while (1) {
        if ((i == 0) && (src[i] == '\\')) { /* 0x5C == '\' */
            memcpy(&dst[j], D_800980CC, 14);
            j += 13;
        }
        if (src[i] == ';') { /* 0x3B == ';' */
            i += 2;
        }
        ch = src[i];
        dst[j++] = ch;
        if (ch == '\0') {
            break;
        }
        i++;
    }
}

/**
 * @brief Pull a two-image descriptor from @p src and stream both TIMs
 *        through @c LoadImage, gated by bit 3 of the descriptor flag.
 *
 * Steps:
 *  1. @c func_8009CA34(@p src, @c &desc) — parse a streaming-image
 *     header into @c desc.
 *  2. Copy @c desc.rect1 into the scratch @c D_800C8640 and
 *     @c LoadImage(@c &D_800C8640, @c desc.data1).
 *  3. If bit 3 of @c desc.flag is set, copy @c desc.rect2 and
 *     @c LoadImage the second payload too.
 *
 * The scratch @c D_800C8640 is re-used between both loads — the GPU
 * blit is synchronous from this routine's POV, so the RECT can be
 * overwritten right after the call returns.
 *
 * @param src Source buffer fed to @c func_8009CA34.
 */
void func_8009C5FC(s32 *src) {
    ImageDesc desc;
    func_8009CA34(src, &desc);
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
}


/**
 * @brief Silence the audio subsystem: zero tempo, zero master volume, send cmd F1.
 *
 * Likely used when leaving a map or suspending sound playback. The @c sndCmdF1
 * call appears in similar "stop audio" sequences elsewhere in the codebase.
 */
void func_8009C69C(void) {
    sndSeqSetTempoAlt(0);
    sndSetMasterVolume(0);
    sndCmdF1();
}


/**
 * @brief Set a sound channel's volume, narrowing the volume arg to signed 8 bits.
 *
 * Forwards to sndSetChannelVolume with @p vol sign-extended from s8 to s32
 * (the canonical `sll 24 / sra 24` pair). Useful when the caller only has
 * an s8 volume value that needs to be promoted into the s32 SDK signature.
 *
 * @param channel Sound channel index.
 * @param vol Volume level treated as signed 8-bit.
 */
void func_8009C6CC(s32 channel, s8 vol) {
    sndSetChannelVolume(channel, vol);
}


/**
 * @brief Start a sound sequence with pan for entry @p idx of the table.
 *
 * Looks up the sequence-table entry at @c D_800C4FD8[idx] and dispatches
 * @c sndSeqStartPan with its @c field10 and @c field04, plus the caller's
 * @p a1 and @p pan (sign-extended from s8).
 *
 * @param idx Index into the sequence table.
 * @param a1 Sound parameter forwarded as the third arg.
 * @param pan Signed 8-bit pan value (sign-extended to s32 for the ABI).
 */
void func_8009C6F0(s32 idx, s32 a1, s8 pan) {
    sndSeqStartPan(D_800C4FD8[idx].field10, D_800C4FD8[idx].field04, a1, pan);
}

/**
 * @brief Stop the sound sequence associated with table entry @p idx.
 *
 * Dispatches @c sndCmd21(entry->field10, entry->field04) then clears the
 * entry's runtime-state halfword at +0x12.
 *
 * @param idx Index into the @c D_800C4FD8 sequence table.
 */
void func_8009C738(s32 idx) {
    sndCmd21(D_800C4FD8[idx].field10, D_800C4FD8[idx].field04);
    D_800C4FD8[idx].field12 = 0;
}


/**
 * @brief Start a panned sound sequence with a 7-bit-clamped pan value.
 *
 * Clamps @p pan into [0, 0x7F] (7-bit range) before calling
 * @c sndSeqPlayPan7bit with the sequence-table entry's @c field10 and
 * @c field04, plus the forwarded @p arg.
 *
 * @param idx Index into the @c D_800C4FD8 sequence table.
 * @param arg Forwarded as the third arg of sndSeqPlayPan7bit.
 * @param pan Pan value; clamped to [0, 0x7F].
 */
void func_8009C780(s32 idx, s32 arg, s32 pan) {
    if (pan >= 0x80) pan = 0x7F;
    if (pan < 0) pan = 0;
    sndSeqPlayPan7bit(D_800C4FD8[idx].field10, D_800C4FD8[idx].field04, arg, pan);
}

/** Sets bit 0x20 on two related flag bytes. */
void func_8009C7DC(void) {
    u8 *D_800780D8 = (u8*)&g_gameState.fieldVars;
    D_800780D8[0x108] |= 0x20;
    D_800D23D8.unk66 |= 0x20;
}

/** Clears bit 0x20 on two related flag bytes. */
void func_8009C808(void) {
    u8 *D_800780D8 = (u8*)&g_gameState.fieldVars;
    D_800780D8[0x108] &= ~0x20;
    D_800D23D8.unk66 &= ~0x20;
}

/**
 * @brief Close the dialog tracked by D_800C4D94 (if any) and clear the tracker.
 *
 * If D_800C4D94 holds a non-negative value (an active slot handle), calls
 * @c closeDialogAnimated(1) to close dialog 1, then resets the tracker to -1
 * (inactive). A no-op when already inactive.
 */
void func_8009C834(void) {
    if (D_800C4D94 >= 0) {
        closeDialogAnimated(1);
        D_800C4D94 = -1;
    }
}

/** Advances index and returns difference from table lookup. */
static u8 func_8009C870(void) {
    D_800C4FD6++;
    if (D_800C4FD6 == 0) {
        D_800C4FD5 += 0xD;
    }
    return D_800C4DCC[D_800C4FD6] - D_800C4FD5;
}

/** Sets two related byte values. */
void func_8009C8CC(s32 val) {
    D_800C4FD6 = val;
    D_800C4FD5 = val;
}


/**
 * @brief Build and queue a textured quad (@c POLY_FT4) for the world map.
 *
 * Picks one of the two @c D_800C8648 prim slots — slot 1 when the active
 * @c D_800D244C scene context is the worldmap sentinel @c D_800CA040, else
 * slot 0 — and fills a @c POLY_FT4 covering @c (x,y) to
 * @c (x + scale*128, y + scale*96) at neutral RGB, mapping the full
 * @c 0..0xFF × 0..0xBF texture region (CLUT chosen from @p frame, fixed
 * tpage). @c SetSemiTrans finishes the prim setup from @p frame, then it is
 * linked into the scene's main OT chain (@c primList[BSC_OTHEAD_IDX]).
 *
 * @param x     Quad left edge (screen X).
 * @param y     Quad top edge (screen Y).
 * @param scale Size multiplier (quad is @c scale*128 wide, @c scale*96 tall).
 * @param frame Texture frame index — feeds the CLUT and @c SetSemiTrans.
 */
void func_8009C8E0(s16 x, s32 y, s32 scale, s32 frame) {
    POLY_FT4 *p;

    p = &D_800C8648[0];
    if (D_800D244C == &D_800CA040) {
        p = &D_800C8648[1];
    }
    setPolyFT4(p);
    SetSemiTrans(p, frame);
    setRGB0(p, 0x80, 0x80, 0x80);
    /* Four corners, paired by the coordinate they share: x1/x3 = right edge,
       y2/y3 = bottom edge, x0/x2 = left, y0/y1 = top. */
    p->x1 = p->x3 = x + scale * 128;
    p->y2 = p->y3 = y + scale * 96;
    p->clut = getClut(0x340, frame + 0xE9);
    p->tpage = 0xC;
    p->u1 = p->u3 = 0xFF;
    p->v0 = p->v1 = p->u0 = p->u2 = 0;
    p->v2 = p->v3 = 0xBF;
    p->x0 = p->x2 = x;
    p->y0 = p->y1 = y;
    addPrim(&D_800D244C->primList[BSC_OTHEAD_IDX], p);
}

/**
 * @brief Parse a streaming-image header out of @p src into @p desc,
 *        skipping any embedded data payload, and return the leading
 *        @c count word.
 *
 * Wire format of the buffer at @p src (u32 words unless noted):
 *  - @c +0x00 : count / magic word (returned, not interpreted here).
 *  - @c +0x04 : flag byte at @c [0] (only the low nibble is kept).
 *  - if bit 3 of the flag is set, an embedded payload follows:
 *    - @c +0x08 : payload size in bytes (rounded down to a multiple
 *      of 4, then the 12 leading header bytes are subtracted to get
 *      the data-stride to skip).
 *    - @c +0x0C : @c rect2 (x, y, w, h — four u16s).
 *    - @c +0x14 : @c data2 starts here; consumed (size - 12) bytes
 *      worth, after which @p src is advanced past it.
 *  - the next u32 boundary holds the @c rect1 header (x, y, w, h)
 *    followed by the @c data1 pointer.
 *
 * @param src   Source buffer.
 * @param desc  Output @ref ImageDesc — receives @c rect1, @c data1,
 *              optional @c rect2 / @c data2 (when the flag bit is
 *              set), and the @c flag itself.
 * @return      The leading @c count word at @p src[0]. Callers in
 *              this TU ignore it, but the value is real ABI.
 *
 * @note Matching needs the two-step @c size mask
 *       (@c size = (u32)size >> 2; @c size = size << 2;) instead of
 *       the one-line @c (((u32)size) >> 2) << 2 — gcc 2.8.0 otherwise
 *       picks a slightly different register cascade for the
 *       @c rect2.y / @c size temps.
 */
s32 func_8009CA34(s32 *src, ImageDesc *desc) {
    s32 count;
    s32 size;

    count = *src;
    src++;

    desc->flag = *(u8 *)src & 0xF;
    src++;

    if (desc->flag >> 3) {
        size = *src;
        src++;

        desc->rect2.x = ((u16 *)src)[0];
        desc->rect2.y = ((u16 *)src)[1];
        src++;

        size = (u32)size >> 2;
        size = size << 2;
        size -= 12;

        desc->rect2.w = ((u16 *)src)[0];
        desc->rect2.h = ((u16 *)src)[1];
        src++;

        desc->data2 = (u32 *)src;
        src = (s32 *)((u8 *)src + size);
    }

    src++;
    desc->rect1.x = ((u16 *)src)[0];
    desc->rect1.y = ((u16 *)src)[1];
    src++;

    desc->rect1.w = ((u16 *)src)[0];
    desc->rect1.h = ((u16 *)src)[1];
    src++;

    desc->data1 = (u32 *)src;

    return count;
}


/**
 * @brief Walk a NULL-terminated @ref CdLoadEntry list, issuing a @c LoadDataFromDisc
 *        for each entry and spinning on @c UpdateCdRead between entries.
 *
 * For each non-terminator entry, kicks off @c LoadDataFromDisc(lba, size, dest, NULL)
 * then busy-waits in a poll loop on @c UpdateCdRead until it returns 0
 * (read complete). While polling, optionally calls @p spin_cb each iteration
 * after a @c VSync(0) prep step — used by callers to keep the frame
 * advancing / GPU buffer flushing during the wait.
 *
 * Returns immediately if the first entry's marker is 0.
 *
 * @param entries  CD load list (NULL-terminated by @c marker = 0).
 * @param spin_cb  Optional polling callback (may be @c NULL).
 *
 * @note Uses a @c goto top loop to suppress gcc 2.8.0's induction-variable
 *       optimizer — without it, the @c entries pointer is split into a
 *       second @c entries+4 base register for the field cluster
 *       (@c lba/@c size/@c dest), forcing @p spin_cb out to @c s2 and
 *       adding 3 extra instructions. The byte-perfect output requires a
 *       single base register, which structured loops can't produce here.
 */
void func_8009CAE0(CdLoadEntry *entries, void (*spin_cb)(void)) {
    CdLoadEntry *e;
    if (entries->marker == 0) return;
    e = entries;
top:
    LoadDataFromDisc(e->lba, e->size, e->dest, 0);
    while (UpdateCdRead() != CD_READ_IDLE) {
        if (spin_cb != 0) {
            VSync(0);
            spin_cb();
        }
    }
    e++;
    if (e->marker != 0) goto top;
}

#define CD_SECTOR_SIZE 0x800 /* bytes per CD sector */
#define ID_LIST_END    0xFF  /* terminator id */
#define ID_LIST_MAX    2     /* id slots in the descriptor */
#define ID_OFFSET      2     /* id bytes begin 2 into the descriptor */


/**
 * @brief Load up to two CD sectors named by an object descriptor.
 *
 * Reads the id bytes at @c desc[ID_OFFSET] and @c desc[ID_OFFSET+1] (at most
 * @c ID_LIST_MAX, stopping at the @c ID_LIST_END terminator). For each id it
 * reads one @c CD_SECTOR_SIZE sector at @c section->baseLba @c + @c id into a
 * destination buffer — @p dest0 for the first id, @p dest1 for the rest — and
 * spins on @c UpdateCdRead until that read finishes.
 *
 * @param desc    Object descriptor; the id bytes begin at offset @c ID_OFFSET.
 * @param section Provides the base sector the ids are added to.
 * @param dest0   Destination buffer for the first id's sector.
 * @param dest1   Destination buffer for any subsequent id's sector.
 */
void func_8009CB70(u8 *desc, CdSection *section, u8 *dest0, u8 *dest1) {
    u8 *p;
    u8 *first;
    u8 *end;
    u32 id;
    s32 term;

    if (desc[ID_OFFSET] == ID_LIST_END) {
        return;
    }
    /* hold the terminator in a local so it stays in a saved register across
       the LoadDataFromDisc / UpdateCdRead calls rather than being reloaded each pass */
    term = ID_LIST_END;
    p = desc;
    end = p + ID_LIST_MAX;
    first = p;
loop:
    /* signed compare matches the original's slt (the ids sit just past the
       descriptor header, so the addresses never cross the sign boundary) */
    if ((s32)p >= (s32)end) {
        goto done;
    }
    id = p[ID_OFFSET];
    LoadDataFromDisc(section->baseLba + id, CD_SECTOR_SIZE, (p == first) ? dest0 : dest1, NULL);
    while (UpdateCdRead() != CD_READ_IDLE) {
        ;
    }
    p++;
    if (p[ID_OFFSET] != term) {
        goto loop;
    }
done:;
}

void func_8009CC34(void) {
}

/** @brief Advance D_800C4FD4 index, add 0xD to D_800C4FD3 on wraparound, return table diff. */
s32 func_8009CC3C(void) {
    D_800C4FD4++;
    if ((u8)D_800C4FD4 == 0) {
        D_800C4FD3 += 0xD;
    }
    return (u8)(D_800C4DCC[D_800C4FD4] - D_800C4FD3);
}

/** @brief Increment D_800C4FD7 index, return D_800C4DCC table value at new index. */
s32 func_8009CC98(void) {
    D_800C4FD7++;
    return D_800C4DCC[D_800C4FD7];
}

/** Sets two related byte values. */
void func_8009CCC8(s32 val) {
    D_800C4FD4 = val;
    D_800C4FD3 = val;
}

/** Sets a single byte value. */
void func_8009CCDC(s32 val) {
    D_800C4FD7 = val;
}
