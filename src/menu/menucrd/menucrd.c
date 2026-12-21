#include "common.h"
#include "gamestate.h"
#include "item.h"
#include "menu.h"
#include "menumain.h"
#include "menumain2.h"
#include "menumain2b.h"
#include "menucrd.h"
#include "memlayout.h"
#include "overlay.h"
#include "psxsdk/libetc.h"
#include "psxsdk/libgte.h"
#include "snd_sfx.h"
#include "ui/icon.h"
#include "ui/sprite.h"
#include "ui/text.h"

/**
 * @brief Card menu task state, allocated by func_801F179C.
 *
 * The first 0x10 bytes belong to the menumain allocator (task links and the
 * tick/draw callbacks).
 */
typedef struct {
    /* 0x00 */ u8 pad00[0x10];
    /* 0x10 */ u16 cardMenuState;
    /* 0x12 */ u8 pad12[0xE];
    /* 0x20 */ u8 *rowText[2];      /**< Row text the list panels draw (MenuDisplayConfig.dataPtr). */
    /* 0x28 */ s16 scroll;
    /* 0x2A */ s8 unk2A;
    /* 0x2B */ u8 unk2B;
    /* 0x2C */ s16 unk2C;
    /* 0x2E */ s16 selectedCardId; /**< Card under the cursor. */
    /* 0x30 */ s16 intensity;       /**< Menu color intensity. */
    /* 0x32 */ u16 groupCounts[5];  /**< Card copies owned per level group (1-5, 6-7, 8-9, 10), then in all. */
    /* 0x3C */ u8 pad3C[2];
    /* 0x3E */ s16 unk3E;
    /* 0x40 */ s16 unk40;
    /* 0x42 */ u8 drawCardsFaceDown;
} CardMenuState;

typedef enum {
    CARD_MENU_STATE_START = 0x00,
    CARD_MENU_STATE_IDLE = 0x01,
    CARD_MENU_STATE_WAIT_FOR_ASSET_LOAD = 0x02,
    CARD_MENU_STATE_BEGIN_FADE_IN = 0x03,
    CARD_MENU_STATE_FADE_IN = 0x04,
    CARD_MENU_STATE_BROWSE = 0x05,
    CARD_MENU_STATE_START_PREVIOUS_PAGE = 0x06,
    CARD_MENU_STATE_SLIDE_PREVIOUS_PAGE_IN = 0x07,
    CARD_MENU_STATE_START_NEXT_PAGE = 0x08,
    CARD_MENU_STATE_SLIDE_NEXT_PAGE_IN = 0x09,
    CARD_MENU_STATE_START_FADE_OUT = 0x0A,
    CARD_MENU_STATE_FADE_OUT = 0x0B,
    CARD_MENU_STATE_CLOSE = 0x0C,
} CardMenuStep;

#define CARD_BACKSIDE_INDEX 11

extern DVECTOR g_cardRankOffsets[];
extern s16 g_currentCardPageImageFile;
extern s16 g_requestedCardPageImageFile;
extern SpriteTable g_currentPageCardTable;

static u8 *GetCardMenuLabel(s32 id);
static void UpdateCardPictureLoad(CardMenuState *state);
static void RequestCardPictures(s32 page);
static void SetHandPointerToCardId(s32 isActive, s32 pointAtCardId);
static u8 *GetCardHelpText(s32 cardId);
static void CountOwnedCardsByType(CardMenuState *state);
static void UpdateCardMenu(CardMenuState *state);
void *func_801E5F7C(void *, void *, s32, s32, s32);
void *DrawCardPicture(CardMenuState *state, void *ot, void *head, s32 x, s32 y);
void *func_801E67E4(void *, void *, s32, s32, s32);
void *func_801E69AC(CardMenuState *state, void *a1, void *a2);
void *func_801E66AC(CardMenuState *state, void *ot, void *head, s32 x, s32 y);
void *func_801E634C(CardMenuState *state, void *ot, void *head, s32 x, s32 y);
s32 GetCardAttribute(s32 card, s32 field);
static void *DrawCardBacksideSprite(CardMenuState *, void *, void *, s32, s32);
static void *DrawCardInfoPanel(CardMenuState *, void *, void *, s32, s32);

static u8 *GetCardMenuLabel(s32 id) {
    return GetMenuText(MENU_TEXT_TABLE_MNGRP, MNGRP1_SECTION_CARD, id, MENU_TEXT_LABEL);
}

/**
 * @brief Loads the requested image page if the cd reader isn't busy
 */
static void UpdateCardPictureLoad(CardMenuState *state) {
    if (!pollCdReadStatus()) {
        g_currentCardPageImageFile = GetLastLoadedMngrpFile();
        if (g_requestedCardPageImageFile >= 0 && g_requestedCardPageImageFile != g_currentCardPageImageFile && g_requestedCardPageImageFile >= 0) {
            loadOverlayWithTimCallback(g_requestedCardPageImageFile, MENU_IMAGE_ADDR);
            g_requestedCardPageImageFile = -1;
            g_currentCardPageImageFile = -1;
        }
    }
}

static void RequestCardPictures(s32 page) {
    s32 file = page + MNGRP_CARD_PAGE_IMAGES;

    g_requestedCardPageImageFile = file;
}

/**
 * @brief Draw the hand pointer at a card in the card list
 *
 * @param isActive Non-zero draws a steady hand. Zero makes it blink.
 * @param pointAtCardId Id of the card the hand points at.
 */
static void SetHandPointerToCardId(s32 isActive, s32 pointAtCardId) {
    s32 layer = 0;
    s32 xPos = 37;
    s32 yPos = 38 + (pointAtCardId % 11) * 13;
    DrawMenuHandPointer(isActive, layer, xPos, yPos);
}

/**
 * @brief Returns the helptext for a card id
 *
 * @param cardId Card ID.
 * @return The help text for a card, NULL if the player doesn't own any cards of the card type
 */
static u8 *GetCardHelpText(s32 cardId) {
    if (GetCardCount(cardId) < 0) {
        return NULL;
    }
    if (cardId < 55) {
        return GetCardMenuLabel(CARD_TEXT_LEVEL_MONSTER_CARD);
    }
    if (cardId < 77) {
        return GetCardMenuLabel(CARD_TEXT_LEVEL_BOSS_CARD);
    }
    if (cardId < 99) {
        return GetCardMenuLabel(CARD_TEXT_LEVEL_GF_CARD);
    }
    return GetCardMenuLabel(CARD_TEXT_LEVEL_PLAYER_CARD);
}

/**
 * @brief Count number of owned cards by type and total and store it in the menu state 
 *
 * @param state Card menu state.
 */
static void CountOwnedCardsByType(CardMenuState *state) {
    s32 total;
    s32 i;
    s32 card;
    s32 count;

    state->groupCounts[0] = 0;
    state->groupCounts[1] = 0;
    state->groupCounts[2] = 0;
    state->groupCounts[3] = 0;
    state->groupCounts[4] = 0;
    total = 0;
    // monster cards
    for (i = 0, card = 0; i < 55; i++, card++) {
        count = GetCardCount(card);
        if (count > 0) {
            total += count;
            state->groupCounts[0] += count;
        }
    }
    // boss cards
    for (i = 0; i < 22; i++, card++) {
        count = GetCardCount(card);
        if (count > 0) {
            total += count;
            state->groupCounts[1] += count;
        }
    }
    // gf cards
    for (i = 0; i < 22; i++, card++) {
        count = GetCardCount(card);
        if (count > 0) {
            total += count;
            state->groupCounts[2] += count;
        }
    }
    // player cards
    for (i = 0; i < 11; i++, card++) {
        count = GetCardCount(card);
        if (count > 0) {
            total += count;
            state->groupCounts[3] += count;
        }
    }
    state->groupCounts[4] = total;
}

static void UpdateCardMenu(CardMenuState *state) {
    u16 inputRepeat = g_menuDisplayCfg.inputRepeat;
    u16 inputNew = g_menuDisplayCfg.inputNew;
    u16 *step = &state->cardMenuState;

    switch (state->cardMenuState) {
    case CARD_MENU_STATE_START:
        state->intensity = 0;
        *step = CARD_MENU_STATE_WAIT_FOR_ASSET_LOAD;
        break;
    case CARD_MENU_STATE_IDLE:
        break;
    case CARD_MENU_STATE_WAIT_FOR_ASSET_LOAD:
        if (!pollCdReadStatus()) {
            *step = CARD_MENU_STATE_BEGIN_FADE_IN;
        }
        break;
    case CARD_MENU_STATE_BEGIN_FADE_IN:
        if (!pollCdReadStatus()) {
            *step = CARD_MENU_STATE_FADE_IN;
        }
        break;
    case CARD_MENU_STATE_FADE_IN:
        state->drawCardsFaceDown = 0;
        state->intensity += ONE / 16;
        if (state->intensity >= ONE) {
            state->intensity = ONE;
            *step = CARD_MENU_STATE_BROWSE;
        }
        SetHandPointerToCardId(1, state->selectedCardId);
        break;
    case CARD_MENU_STATE_BROWSE: {
        s32 page;
        s32 row;
        s32 prevRow;

        page = (s16)(state->selectedCardId / 11);
        row = (s16)(state->selectedCardId % 11);
        prevRow = row;
        row = func_801F6768(inputRepeat, 11, row);
        if (prevRow != row) {
            state->unk40 = prevRow;
            state->unk3E = 0;
        }
        SetHandPointerToCardId(1, state->selectedCardId);
        state->selectedCardId = page * 11 + row;
        state->rowText[0] = GetCardHelpText(state->selectedCardId);
        if (inputRepeat & PADLleft) {
            *step = CARD_MENU_STATE_START_PREVIOUS_PAGE;
        }
        if (inputRepeat & PADLright) {
            *step = CARD_MENU_STATE_START_NEXT_PAGE;
        }
        if (inputNew & PADRup) {
            sendSpuCommand(3);
            *step = CARD_MENU_STATE_START_FADE_OUT;
        }
        break;
    }
    case CARD_MENU_STATE_START_PREVIOUS_PAGE: {
        s32 page;
        s32 row;

        sendSpuCommand(1);
        state->unk2B = state->unk2A;
        state->unk2C = state->selectedCardId;
        state->rowText[1] = state->rowText[0];
        page = (s16)(state->selectedCardId / 11);
        row = (s16)(state->selectedCardId % 11);
        SetHandPointerToCardId(1, state->selectedCardId);
        page--;
        if (page < 0) {
            page = 9;
        }
        state->unk2A = page;
        RequestCardPictures(page);
        state->selectedCardId = page * 11 + row;
        state->scroll = -0xE67;
        state->rowText[0] = GetCardHelpText(state->selectedCardId);
        *step = CARD_MENU_STATE_SLIDE_PREVIOUS_PAGE_IN;
        break;
    }
    case CARD_MENU_STATE_SLIDE_PREVIOUS_PAGE_IN:
        SetHandPointerToCardId(1, state->selectedCardId);
        state->scroll += 0x199;
        if (state->scroll >= 0) {
            state->scroll = 0;
            *step = CARD_MENU_STATE_BROWSE;
        }
        if (inputNew & PADLleft) {
            *step = CARD_MENU_STATE_START_PREVIOUS_PAGE;
        }
        if (inputNew & PADLright) {
            *step = CARD_MENU_STATE_START_NEXT_PAGE;
        }
        break;
    case CARD_MENU_STATE_START_NEXT_PAGE: {
        s32 page;
        s32 row;

        sendSpuCommand(1);
        SetHandPointerToCardId(1, state->selectedCardId);
        state->unk2B = state->unk2A;
        state->unk2C = state->selectedCardId;
        state->rowText[1] = state->rowText[0];
        page = (s16)(state->selectedCardId / 11);
        page++;
        row = (s16)(state->selectedCardId % 11);
        if (page >= 10) {
            page = 0;
        }
        state->unk2A = page;
        RequestCardPictures(page);
        state->selectedCardId = page * 11 + row;
        state->rowText[0] = GetCardHelpText(state->selectedCardId);
        state->scroll = 0xE67;
        *step = CARD_MENU_STATE_SLIDE_NEXT_PAGE_IN;
        break;
    }
    case CARD_MENU_STATE_SLIDE_NEXT_PAGE_IN:
        SetHandPointerToCardId(1, state->selectedCardId);
        state->scroll -= 0x199;
        if (state->scroll <= 0) {
            state->scroll = 0;
            *step = CARD_MENU_STATE_BROWSE;
        }
        if (inputNew & PADLleft) {
            *step = CARD_MENU_STATE_START_PREVIOUS_PAGE;
        }
        if (inputNew & PADLright) {
            *step = CARD_MENU_STATE_START_NEXT_PAGE;
        }
        break;
    case CARD_MENU_STATE_START_FADE_OUT:
        *step = CARD_MENU_STATE_FADE_OUT;
    case CARD_MENU_STATE_FADE_OUT:
        state->intensity -= ONE / 16;
        if (state->intensity <= 0) {
            state->intensity = 0;
            loadOverlayWithTimCallback(9, MENU_IMAGE_ADDR);
            loadOverlayWithTimCallback(10, MENU_UNK_801D5000_ADDR);
            *step = CARD_MENU_STATE_CLOSE;
        } else {
            SetHandPointerToCardId(1, state->selectedCardId);
        }
        break;
    case CARD_MENU_STATE_CLOSE:
        func_801F18FC((s32 *)state);
        func_801F0BB0();
        break;
    }
    func_801F0948(state->intensity);
}

/**
 * @brief Card menu tick: run the state machine, then the card image loader.
 * @param state Card menu state.
 */
void func_801E5F4C(CardMenuState *state) {
    UpdateCardMenu(state);
    UpdateCardPictureLoad(state);
}

INCLUDE_ASM("asm/ovl/menucrd/nonmatchings/menucrd", func_801E5F7C);

/**
 * Initializes a card dialog box with scroll parameters and
 * registers func_801E5F7C as the update callback.
 * @param state Card menu state.
 * @param a1 X position for callback
 * @param a2 Y position for callback
 * @param a3 Dialog type identifier
 * @param stackArg Scroll offset
 */
void *func_801E6058(CardMenuState *state, void *a1, void *a2, s32 a3, s32 stackArg) {
    g_menuDisplayCfg.iconType = 0x55;
    g_menuDisplayCfg.iconSubType = 0;
    g_menuDisplayCfg.windowBackgroundRect.x = a3;
    g_menuDisplayCfg.windowBackgroundRect.w = 245;
    g_menuDisplayCfg.windowBackgroundRect.h = 22;
    g_menuDisplayCfg.columnCount = 1;
    g_menuDisplayCfg.pageStart = 0;
    g_menuDisplayCfg.pageEnd = 1;
    g_menuDisplayCfg.windowBackgroundRect.y = stackArg;
    g_menuDisplayCfg.scrollOffset = state->scroll;
    g_menuDisplayCfg.dataPtr = (s32)state->rowText;
    g_menuDisplayCfg.itemId = state->selectedCardId;
    g_menuDisplayCfg.itemAttr = state->unk2C;
    return func_801EFBB4(a1, a2, func_801E5F7C);
}

INCLUDE_ASM("asm/ovl/menucrd/nonmatchings/menucrd", func_801E60E8);

/**
 * @brief Draw the card backside (sprite 11 of the card table) at a screen position.
 *
 * @param ot Ordering-table entry the packet is linked into.
 * @param head Next free position in the packet buffer.
 * @param x Screen x of the card back.
 * @param y Screen y of the card back.
 * @return Next free position in the packet buffer, after the packet written.
 */
static void *DrawCardBacksideSprite(CardMenuState *unused, void *ot, void *head, s32 x, s32 y) {
    return DrawSpriteFromTable(ot, head, &g_currentPageCardTable, CARD_BACKSIDE_INDEX, x, y, g_menuTint[MENU_TINT_NORMAL]);
}

/**
 * @brief Render a card entry text with highlight detection.
 *
 * Computes divmod-by-11 on the card index at offset 0x2E to get
 * page (quotient) and column (remainder). If the page+0x30 matches
 * g_currentCardPageImageFile and the card is inactive (byte 0x42 == 0), renders
 * the text using the card remainder as the palette selector.
 * Otherwise renders with palette index 0xB.
 *
 * @param a0 Card entry pointer
 * @param a1 X position
 * @param a2 Y position
 * @param a3 Text index
 * @param stackArg Color/attribute
 * @return Result from DrawSpriteFromTable
 */
INCLUDE_ASM("asm/ovl/menucrd/nonmatchings/menucrd", DrawCardPicture);

INCLUDE_ASM("asm/ovl/menucrd/nonmatchings/menucrd", func_801E634C);

static void *DrawCardInfoPanel(CardMenuState *state, void *ot, void *head, s32 x, s32 y) {
    s32 value;
    s32 i;
    s32 posX;
    s32 posY;
    s32 icon;
    s32 color = 7;
    MenuDisplayConfig *cfg = &g_menuDisplayCfg;

    if (GetCardCount(state->selectedCardId) >= 0) {
        posX = x + 0x57;
        posY = y + 6;
        head = DrawCardPicture(state, ot, head, posX, posY);
        posX = x + 8;
        posY = y + 0x2C;
        head = func_801F0FEC(ot, head, posX, posY, GetCardMenuLabel(1), color);
        value = GetCardAttribute(state->selectedCardId, 6);
        posX = x + 0x11;
        posY = y + 0x3A;
        if (value != 0) {
            for (i = 0; i < 8; i++) {
                if ((value >> i) & 1) {
                    head = func_801F0FEC(ot, head, posX, posY, func_801F6AFC(i + 0x15), color);
                    posX += 0x10;
                }
            }
        } else {
            head = func_801F0FEC(ot, head, posX, posY, GetCardMenuLabel(0xD), color);
        }
        for (i = 0; i < 4; i++) {
            value = GetCardAttribute(state->selectedCardId, i + 2);
            if (value < 10) {
                icon = ICON_BOLD_DIGIT_0 + value;
            } else {
                icon = ICON_BOLD_A;
            }
            posX = x + g_cardRankOffsets[i].vx;
            posY = y + g_cardRankOffsets[i].vy;
            head = drawIcon(ot, head, icon, posX, posY, g_menuTint[MENU_TINT_NORMAL]);
        }
    } else {
        posX = x + 0x57;
        posY = y + 6;
        head = DrawCardBacksideSprite(state, ot, head, posX, posY);
    }
    cfg->iconType = 0;
    cfg->iconSubType = 0;
    cfg->windowBackgroundRect.w = 161;
    cfg->windowBackgroundRect.x = x;
    cfg->windowBackgroundRect.y = y;
    cfg->windowBackgroundRect.h = 76;
    head = DrawMenuWindow(ot, head, 0x1000, g_menuTint[MENU_TINT_NORMAL]);
    return head;
}

INCLUDE_ASM("asm/ovl/menucrd/nonmatchings/menucrd", func_801E66AC);

INCLUDE_ASM("asm/ovl/menucrd/nonmatchings/menucrd", func_801E67E4);

/**
 * Initializes a card info dialog box and registers func_801E67E4
 * as the update callback.
 * @param state Card menu state.
 * @param a1 X position for callback
 * @param a2 Y position for callback
 * @param a3 Dialog type identifier
 * @param stackArg Scroll offset
 */
void *func_801E6920(CardMenuState *state, void *a1, void *a2, s32 a3, s32 stackArg) {
    g_menuDisplayCfg.iconType = 0;
    g_menuDisplayCfg.iconSubType = 0;
    g_menuDisplayCfg.windowBackgroundRect.x = a3;
    g_menuDisplayCfg.windowBackgroundRect.w = 336;
    g_menuDisplayCfg.windowBackgroundRect.h = 22;
    g_menuDisplayCfg.columnCount = 1;
    g_menuDisplayCfg.pageStart = 0;
    g_menuDisplayCfg.pageEnd = 1;
    g_menuDisplayCfg.windowBackgroundRect.y = stackArg;
    g_menuDisplayCfg.scrollOffset = state->scroll;
    g_menuDisplayCfg.dataPtr = (s32)state->rowText;
    g_menuDisplayCfg.itemId = state->selectedCardId;
    g_menuDisplayCfg.itemAttr = state->unk2C;
    return func_801EFBB4(a1, a2, func_801E67E4);
}

/**
 * @brief Render the full card detail screen layout.
 *
 * Sets up the rendering context, loads card data, then draws each
 * panel in sequence: the card image area, stat bars, card info
 * dialog, card name dialog, and the summary row. Returns the
 * accumulated render result.
 *
 * @param state Card menu state.
 * @param a1 X base position
 * @param a2 Y base position
 * @return Final render chain result
 */
void *func_801E69AC(CardMenuState *state, void *a1, void *a2) {
    void *result;
    s32 saved;
    s32 v1;

    saved = getDisplayListHead();
    func_801F1AFC();
    setMenuBrightness(state->intensity);
    v1 = 0x1E;
    result = DrawCardInfoPanel(state, a1, a2, 0xC0, v1);
    v1 = 0x6A;
    result = func_801E66AC(state, a1, result, 0xC0, v1);
    v1 = 0xC0;
    result = func_801E6920(state, a1, result, 0x18, v1);
    v1 = 0x6;
    result = func_801E6058(state, a1, result, 0x18, v1);
    result = func_801E634C(state, a1, result, 0x1E, 0x1E);
    func_801F1B10();
    storeGpuPacket(saved);
    return result;
}

/**
 * Initializes the card menu: registers update/render callbacks,
 * clears position state, runs the setup loop, then optionally
 * initializes the first card entry.
 */
void func_801E6AA8(void) {
    CardMenuState *state = func_801F179C(func_801E5F4C, func_801E69AC);

    g_currentCardPageImageFile = -1;
    g_requestedCardPageImageFile = -1;
    do {
    } while (pollCdReadStatus() != 0);
    func_801F0948(0);
    if (state != NULL) {
        state->drawCardsFaceDown = 1;
        state->intensity = 0;
        g_currentCardPageImageFile = -1;
        CountOwnedCardsByType(state);
        RequestCardPictures(0);
        func_801E5F4C(state);
    }
}

/**
 * @brief Look up card data by index and field selector.
 *
 * Uses a0 to index into g_cardStats (8-byte stride) and a1 to select
 * which field to return:
 *   1: Page number (a0 / 11 + 1)
 *   2-6: Byte fields 0-4 from the table entry
 *   7: Card name string pointer, with sub-dispatch based on card type
 *
 * @param a0 Card index
 * @param a1 Field selector (1-7)
 * @return Requested field value, or 0 if a1 is out of range
 */
INCLUDE_ASM("asm/ovl/menucrd/nonmatchings/menucrd", GetCardAttribute);
