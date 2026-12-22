#include "common.h"
#include "battle_results/number.h"
#include "battle_results/update.h"
#include "gamestate.h"
#include "item.h"
#include "menu.h"
#include "menumain.h"
#include "menumain2.h"
#include "menumain2b.h"
#include "menucrd.h"
#include "memlayout.h"
#include "numstr.h"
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
    /* 0x00 */ s32 task[4];
    /* 0x10 */ u16 cardMenuState;
    /* 0x12 */ u8 pad12[0xE];
    /* 0x20 */ u8 *rowText[2];      /**< Row text the list panels draw (MenuDisplayConfig.dataPtr). */
    /* 0x28 */ s16 scroll;
    /* 0x2A */ s8 currentPage;
    /* 0x2B */ u8 previousPage;
    /* 0x2C */ s16 previousSelectedCardId;
    /* 0x2E */ s16 selectedCardId; /**< Card under the cursor. */
    /* 0x30 */ s16 intensity;       /**< Menu color intensity. */
    /* 0x32 */ u16 groupCounts[5];  /**< Card copies owned per level group (1-5, 6-7, 8-9, 10), then in all. */
    /* 0x3C */ u8 pad3C[2];
    /* 0x3E */ s16 unk3E; // unused? seems to always be 0
    /* 0x40 */ s16 previousRowIdx; // seems unused, changes every time the cursor moves in the list
    /* 0x42 */ u8 drawCardsFaceDown;
} CardMenuContext;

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
} CardMenuState;

typedef struct {
    s16 labelId;
    s16 groupCountIdx;
} CardCountRow;

#define CARD_BACKSIDE_INDEX 11
#define CARDS_PER_PAGE 11
#define CARD_PAGE_COUNT 10
#define CARD_ROW_HEIGHT 13

extern DVECTOR g_cardRankOffsets[];
extern s16 g_currentCardPageImageFile;
extern s16 g_requestedCardPageImageFile;
extern SpriteTable g_currentPageCardTable;

static u8 *GetCardMenuLabel(s32 id);
static void UpdateCardPictureLoad(CardMenuContext *ctx);
static void RequestCardPictures(s32 page);
static void SetHandPointerToCardId(s32 isActive, s32 pointAtCardId);
static u8 *GetCardHelpText(s32 cardId);
static void CountOwnedCardsByType(CardMenuContext *ctx);
static void UpdateCardMenu(CardMenuContext *ctx);
static void UpdateCardMenuAndPictureLoading(CardMenuContext *ctx);
static void *DrawCardHelpTextBox(CardMenuContext *ctx, void *ot, void *head, s32 x, s32 y);
static void *DrawCardHelpText(void *ot, void *prim, s32 isPreviousCard, s32 rowInPage, s32 x);
static void *DrawCardListRow(void *ot, void *prim, s32 page, s32 rowInPage, s32 x);
static void *DrawCardPicture(CardMenuContext *ctx, void *ot, void *head, s32 x, s32 y);
static void *DrawCardSourceText(void *ot, void *prim, s32 isPreviousCard, s32 rowInPage, s32 x);
static void *func_801E69AC(CardMenuContext *ctx, void *a1, void *a2);
static void *DrawCardCountsBox(CardMenuContext *ctx, void *ot, void *head, s32 x, s32 y);
static void *DrawCardListBox(CardMenuContext *ctx, void *ot, void *head, s32 x, s32 y);
s32 GetCardAttribute(s32 card, s32 field);
static void *DrawCardBacksideSprite(CardMenuContext *, void *, void *, s32, s32);
static void *DrawCardInfoPanel(CardMenuContext *, void *, void *, s32, s32);
static void *func_801E6920(CardMenuContext *ctx, void *a1, void *a2, s32 a3, s32 stackArg);

// labelId, index into CardMenuContext.groupCounts
static CardCountRow g_cardCountRows[] = {
    {CARD_TEXT_MONSTER, 0},
    {CARD_TEXT_BOSS, 1},
    {CARD_TEXT_GF, 2},
    {CARD_TEXT_PLAYER, 3},
    {CARD_TEXT_TOTAL, 4},
    {0xFFF, 0},
};

static u8 *GetCardMenuLabel(s32 id) {
    return GetMenuText(MENU_TEXT_TABLE_MNGRP, MNGRP1_SECTION_CARD, id, MENU_TEXT_LABEL);
}

/**
 * @brief Loads the requested image page if the cd reader isn't busy
 */
static void UpdateCardPictureLoad(CardMenuContext *ctx) {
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
    s32 yPos = 38 + (pointAtCardId % 11) * CARD_ROW_HEIGHT;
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
 * @param ctx Card menu state.
 */
static void CountOwnedCardsByType(CardMenuContext *ctx) {
    s32 total;
    s32 i;
    s32 card;
    s32 count;

    ctx->groupCounts[0] = 0;
    ctx->groupCounts[1] = 0;
    ctx->groupCounts[2] = 0;
    ctx->groupCounts[3] = 0;
    ctx->groupCounts[4] = 0;
    total = 0;
    // monster cards
    for (i = 0, card = 0; i < 55; i++, card++) {
        count = GetCardCount(card);
        if (count > 0) {
            total += count;
            ctx->groupCounts[0] += count;
        }
    }
    // boss cards
    for (i = 0; i < 22; i++, card++) {
        count = GetCardCount(card);
        if (count > 0) {
            total += count;
            ctx->groupCounts[1] += count;
        }
    }
    // gf cards
    for (i = 0; i < 22; i++, card++) {
        count = GetCardCount(card);
        if (count > 0) {
            total += count;
            ctx->groupCounts[2] += count;
        }
    }
    // player cards
    for (i = 0; i < 11; i++, card++) {
        count = GetCardCount(card);
        if (count > 0) {
            total += count;
            ctx->groupCounts[3] += count;
        }
    }
    ctx->groupCounts[4] = total;
}

static void UpdateCardMenu(CardMenuContext *ctx) {
    u16 inputRepeat = g_menuDisplayCfg.inputRepeat;
    u16 inputNew = g_menuDisplayCfg.inputNew;
    u16 *step = &ctx->cardMenuState;

    switch (ctx->cardMenuState) {
    case CARD_MENU_STATE_START:
        ctx->intensity = 0;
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
        ctx->drawCardsFaceDown = 0;
        ctx->intensity += ONE / 16;
        if (ctx->intensity >= ONE) {
            ctx->intensity = ONE;
            *step = CARD_MENU_STATE_BROWSE;
        }
        SetHandPointerToCardId(1, ctx->selectedCardId);
        break;
    case CARD_MENU_STATE_BROWSE: {
        s32 page;
        s32 row;
        s32 prevRow;

        page = ctx->selectedCardId / CARDS_PER_PAGE;
        row = ctx->selectedCardId % CARDS_PER_PAGE;
        prevRow = row;
        row = func_801F6768(inputRepeat, CARDS_PER_PAGE, row);
        if (prevRow != row) {
            ctx->previousRowIdx = prevRow;
            ctx->unk3E = 0;
        }
        SetHandPointerToCardId(1, ctx->selectedCardId);
        ctx->selectedCardId = page * CARDS_PER_PAGE + row;
        ctx->rowText[0] = GetCardHelpText(ctx->selectedCardId);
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
        ctx->previousPage = ctx->currentPage;
        ctx->previousSelectedCardId = ctx->selectedCardId;
        ctx->rowText[1] = ctx->rowText[0];
        page = ctx->selectedCardId / CARDS_PER_PAGE;
        row = ctx->selectedCardId % CARDS_PER_PAGE;
        SetHandPointerToCardId(1, ctx->selectedCardId);
        page--;
        if (page < 0) {
            page = CARD_PAGE_COUNT - 1;
        }
        ctx->currentPage = page;
        RequestCardPictures(page);
        ctx->selectedCardId = page * CARDS_PER_PAGE + row;
        ctx->scroll = -(ONE - ONE / 10);
        ctx->rowText[0] = GetCardHelpText(ctx->selectedCardId);
        *step = CARD_MENU_STATE_SLIDE_PREVIOUS_PAGE_IN;
        break;
    }
    case CARD_MENU_STATE_SLIDE_PREVIOUS_PAGE_IN:
        SetHandPointerToCardId(1, ctx->selectedCardId);
        ctx->scroll += ONE / 10;
        if (ctx->scroll >= 0) {
            ctx->scroll = 0;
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
        SetHandPointerToCardId(1, ctx->selectedCardId);
        ctx->previousPage = ctx->currentPage;
        ctx->previousSelectedCardId = ctx->selectedCardId;
        ctx->rowText[1] = ctx->rowText[0];
        page = ctx->selectedCardId / CARDS_PER_PAGE;
        page++;
        row = ctx->selectedCardId % CARDS_PER_PAGE;
        if (page >= CARD_PAGE_COUNT) {
            page = 0;
        }
        ctx->currentPage = page;
        RequestCardPictures(page);
        ctx->selectedCardId = page * CARDS_PER_PAGE + row;
        ctx->rowText[0] = GetCardHelpText(ctx->selectedCardId);
        ctx->scroll = ONE - ONE / 10;
        *step = CARD_MENU_STATE_SLIDE_NEXT_PAGE_IN;
        break;
    }
    case CARD_MENU_STATE_SLIDE_NEXT_PAGE_IN:
        SetHandPointerToCardId(1, ctx->selectedCardId);
        ctx->scroll -= ONE / 10;
        if (ctx->scroll <= 0) {
            ctx->scroll = 0;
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
        // fallthrough
    case CARD_MENU_STATE_FADE_OUT:
        ctx->intensity -= ONE / 16;
        if (ctx->intensity <= 0) {
            ctx->intensity = 0;
            loadOverlayWithTimCallback(9, MENU_IMAGE_ADDR);
            loadOverlayWithTimCallback(10, MENU_IMAGE_ADDR2);
            *step = CARD_MENU_STATE_CLOSE;
        } else {
            SetHandPointerToCardId(1, ctx->selectedCardId);
        }
        break;
    case CARD_MENU_STATE_CLOSE:
        func_801F18FC(ctx->task);
        func_801F0BB0();
        break;
    }
    func_801F0948(ctx->intensity);
}

static void UpdateCardMenuAndPictureLoading(CardMenuContext *ctx) {
    UpdateCardMenu(ctx);
    UpdateCardPictureLoad(ctx);
}

static void *DrawCardHelpText(void *ot, void *prim, s32 isPreviousCard, s32 rowInPage, s32 x) {
    u8 text[1024];
    MenuDisplayConfig *cfg = &g_menuDisplayCfg;
    u8 *format = ((u8 **)cfg->dataPtr)[isPreviousCard];
    s32 offsetX;
    s32 textX;
    s32 textY;

    if (format != NULL) {
        offsetX = x + 10;
        textX = cfg->windowBackgroundRect.x + offsetX;
        textY = cfg->windowBackgroundRect.y + 7;
        formatMessage(format, text, 0, 0, 0, GetCardAttribute((&cfg->itemId)[isPreviousCard], 1), 0);
        prim = func_801F0FEC(ot, prim, textX, textY, text, DIALOG_COLOR_WHITE);
    }
    return prim;
}

/**
 * @brief Draw the help text box at the top of the Card menu
 *
 * @param ctx Card menu state.
 * @param ot Ordering-table entry the packets are linked into.
 * @param head Next free position in the packet buffer.
 * @param x Screen x of the box.
 * @param y Screen y of the box.
 */
static void *DrawCardHelpTextBox(CardMenuContext *ctx, void *ot, void *head, s32 x, s32 y) {
    g_menuDisplayCfg.iconType = ICON_HELP;
    g_menuDisplayCfg.iconSubType = 0;
    g_menuDisplayCfg.windowBackgroundRect.x = x;
    g_menuDisplayCfg.windowBackgroundRect.w = 245;
    g_menuDisplayCfg.windowBackgroundRect.h = 22;
    g_menuDisplayCfg.columnCount = 1;
    g_menuDisplayCfg.pageStart = 0;
    g_menuDisplayCfg.pageEnd = 1;
    g_menuDisplayCfg.windowBackgroundRect.y = y;
    g_menuDisplayCfg.scrollOffset = ctx->scroll;
    g_menuDisplayCfg.dataPtr = ctx->rowText;
    g_menuDisplayCfg.itemId = ctx->selectedCardId;
    g_menuDisplayCfg.itemAttr = ctx->previousSelectedCardId;
    return func_801EFBB4(ot, head, DrawCardHelpText);
}

/**
 * @brief Draw one row in the card list, icon, card name and the number owned
 *
 * @param ot Ordering-table entry the packets are linked into.
 * @param prim Next free position in the packet buffer.
 * @param page Page of the card list the row is on.
 * @param rowInPage Row on that page, counted from the top.
 * @param x X offset in the card list box
 * @return Next free position in the packet buffer.
 */
static void *DrawCardListRow(void *ot, void *prim, s32 page, s32 rowInPage, s32 x) {
    s32 cardId = page * CARDS_PER_PAGE + rowInPage;
    s32 count = GetCardCount(cardId);
    s32 color;
    s32 rowX;
    s32 rowY;
    s32 posX;
    s32 posY;

    if (count < 0) {
        return prim;
    }

    posY = g_menuDisplayCfg.windowBackgroundRect.y;
    posY += rowInPage * CARD_ROW_HEIGHT;
    rowY = posY + 8;
    rowX = g_menuDisplayCfg.windowBackgroundRect.x + x;
    posX = rowX + 7;
    prim = drawIcon(ot, prim, ICON_CARD, posX, rowY, g_menuTint[MENU_TINT_NORMAL]);
    posX = rowX + 21;
    color = count ? DIALOG_COLOR_WHITE : DIALOG_COLOR_GRAY;
    prim = func_801F0FEC(ot, prim, posX, rowY, func_80023A54(cardId), color);
    posX = rowX + 154;

    return drawNumberMenuTint(ot, prim, (rowY << 16) | (posX & 0xFFFF), count, color);
}

/**
 * @brief Draw the card backside (sprite 11 of the card table) at a screen position.
 *
 * @param ot Ordering-table entry the packet is linked into.
 * @param head Next free position in the packet buffer.
 * @param x Screen x of the card back.
 * @param y Screen y of the card back.
 * @return Next free position in the packet buffer, after the packet written.
 */
static void *DrawCardBacksideSprite(CardMenuContext *unused, void *ot, void *head, s32 x, s32 y) {
    return DrawSpriteFromTable(ot, head, &g_currentPageCardTable, CARD_BACKSIDE_INDEX, x, y, g_menuTint[MENU_TINT_NORMAL]);
}

static void *DrawCardPicture(CardMenuContext *ctx, void *ot, void *head, s32 x, s32 y) {
    s32 page = ctx->selectedCardId / CARDS_PER_PAGE;
    s32 index = ctx->selectedCardId % CARDS_PER_PAGE;

    if (page + MNGRP_CARD_PAGE_IMAGES == g_currentCardPageImageFile && !ctx->drawCardsFaceDown) {
        head = DrawSpriteFromTable(ot, head, &g_currentPageCardTable, index, x, y, g_menuTint[MENU_TINT_NORMAL]);
    } else {
        head = DrawSpriteFromTable(ot, head, &g_currentPageCardTable, CARD_BACKSIDE_INDEX, x, y, g_menuTint[MENU_TINT_NORMAL]);
    }
    return head;
}

static void *DrawCardListBox(CardMenuContext *ctx, void *ot, void *head, s32 x, s32 y) {
    head = drawIcon(ot, head, ICON_NUM, x + 127, y, g_menuTint[MENU_TINT_NORMAL]);
    g_menuDisplayCfg.iconType = ICON_CARDS;
    g_menuDisplayCfg.iconSubType = 0;
    g_menuDisplayCfg.windowBackgroundRect.x = x;
    g_menuDisplayCfg.windowBackgroundRect.y = y;
    g_menuDisplayCfg.windowBackgroundRect.w = 161;
    g_menuDisplayCfg.windowBackgroundRect.h = 159;
    g_menuDisplayCfg.columnCount = CARDS_PER_PAGE;
    g_menuDisplayCfg.pageStart = ctx->currentPage;
    g_menuDisplayCfg.pageEnd = ctx->previousPage;
    g_menuDisplayCfg.scrollOffset = ctx->scroll;
    g_menuDisplayCfg.dataPtr = ctx;
    head = func_801F5EFC(ot, head, x + 40, y, g_menuTint[MENU_TINT_NORMAL], ctx->currentPage);
    head = func_801F5F60(ot, head, g_menuTint[MENU_TINT_NORMAL], 3);
    return func_801EFBB4(ot, head, DrawCardListRow);
}

static void *DrawCardInfoPanel(CardMenuContext *ctx, void *ot, void *head, s32 x, s32 y) {
    s32 value;
    s32 i;
    s32 posX;
    s32 posY;
    s32 icon;
    s32 color = 7;
    MenuDisplayConfig *cfg = &g_menuDisplayCfg;

    if (GetCardCount(ctx->selectedCardId) >= 0) {
        posX = x + 0x57;
        posY = y + 6;
        head = DrawCardPicture(ctx, ot, head, posX, posY);
        posX = x + 8;
        posY = y + 0x2C;
        head = func_801F0FEC(ot, head, posX, posY, GetCardMenuLabel(CARD_TEXT_ELEMENTAL), color);
        value = GetCardAttribute(ctx->selectedCardId, 6);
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
            head = func_801F0FEC(ot, head, posX, posY, GetCardMenuLabel(CARD_TEXT_NA), color);
        }
        for (i = 0; i < 4; i++) {
            value = GetCardAttribute(ctx->selectedCardId, i + 2);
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
        head = DrawCardBacksideSprite(ctx, ot, head, posX, posY);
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

static void *DrawCardCountsBox(CardMenuContext *ctx, void *ot, void *head, s32 x, s32 y) {
    MenuDisplayConfig *cfg = &g_menuDisplayCfg;
    s32 color = DIALOG_COLOR_WHITE;
    CardCountRow *entry = g_cardCountRows;
    s32 posX;
    s32 posY = y + 7;

    while (1) {
        if (entry->labelId == 0xFFF) {
            break;
        }
        posX = x + 7;
        head = func_801F0FEC(ot, head, posX, posY, GetCardMenuLabel(entry->labelId), color);
        posX = x + 152;
        head = drawNumberMenuTint(ot, head, (posY << 16) | (posX & 0xFFFF), ctx->groupCounts[entry->groupCountIdx], color);
        posY += 14;
        entry++;
    }
    cfg->iconType = 0;
    cfg->iconSubType = 0;
    cfg->windowBackgroundRect.x = x;
    cfg->windowBackgroundRect.y = y;
    cfg->windowBackgroundRect.w = 161;
    cfg->windowBackgroundRect.h = 83;
    return DrawMenuWindow(ot, head, 0x1000, g_menuTint[MENU_TINT_NORMAL]);
}

/**
 * @brief Draw the card's source in the bottom bar, a monster for a common card or an area for a rare one
 *
 * @param ot Ordering-table entry the packets are linked into.
 * @param prim Next free position in the packet buffer.
 * @param isPreviousCard Which card to draw: 0 is the selected card, 1 is the card selected before it.
 * @param rowInPage Unused. Probably copy paste remains from other text drawing functions in this file.
 * @param x X offset in the bar.
 * @return Next free position in the packet buffer.
 */
static void *DrawCardSourceText(void *ot, void *prim, s32 isPreviousCard, s32 rowInPage, s32 x) {
    u8 name[512];
    u8 label[512];
    MenuDisplayConfig *cfg = &g_menuDisplayCfg;
    s32 color = DIALOG_COLOR_WHITE;
    s32 card = (&cfg->itemId)[isPreviousCard];
    u8 *nameText;
    s32 labelX;
    s32 nameX;
    s32 width;

    if (GetCardCount(card) < 0) {
        nameText = NULL;
    } else {
        decodeMessage((u8 *)GetCardAttribute(card, 7), name, -1);
        nameText = name;
    }
    if (nameText != NULL) {
        decodeMessage(GetCardMenuLabel(card >= TRIPLE_TRIAD_FIRST_RARE_CARD ? CARD_TEXT_AREA : CARD_TEXT_MONSTER_2), label, -1);
        labelX = x + 11;
        prim = func_801F0FEC(ot, prim, cfg->windowBackgroundRect.x + labelX, cfg->windowBackgroundRect.y + 6, label, color);
        width = getFirstLineWidth(nameText);
        nameX = x + 326;
        prim = func_801F0FEC(ot, prim, cfg->windowBackgroundRect.x + nameX - width, cfg->windowBackgroundRect.y + 6, nameText, color);
    }
    return prim;
}

/**
 * Initializes a card info dialog box and registers DrawCardSourceText
 * as the update callback.
 * @param ctx Card menu state.
 * @param a1 X position for callback
 * @param a2 Y position for callback
 * @param a3 Dialog type identifier
 * @param stackArg Scroll offset
 */
static void *func_801E6920(CardMenuContext *ctx, void *a1, void *a2, s32 a3, s32 stackArg) {
    g_menuDisplayCfg.iconType = 0;
    g_menuDisplayCfg.iconSubType = 0;
    g_menuDisplayCfg.windowBackgroundRect.x = a3;
    g_menuDisplayCfg.windowBackgroundRect.w = 336;
    g_menuDisplayCfg.windowBackgroundRect.h = 22;
    g_menuDisplayCfg.columnCount = 1;
    g_menuDisplayCfg.pageStart = 0;
    g_menuDisplayCfg.pageEnd = 1;
    g_menuDisplayCfg.windowBackgroundRect.y = stackArg;
    g_menuDisplayCfg.scrollOffset = ctx->scroll;
    g_menuDisplayCfg.dataPtr = ctx->rowText;
    g_menuDisplayCfg.itemId = ctx->selectedCardId;
    g_menuDisplayCfg.itemAttr = ctx->previousSelectedCardId;
    return func_801EFBB4(a1, a2, DrawCardSourceText);
}

/**
 * @brief Render the full card detail screen layout.
 *
 * Sets up the rendering context, loads card data, then draws each
 * panel in sequence: the card image area, stat bars, card info
 * dialog, card name dialog, and the summary row. Returns the
 * accumulated render result.
 *
 * @param ctx Card menu state.
 * @param a1 X base position
 * @param a2 Y base position
 * @return Final render chain result
 */
static void *func_801E69AC(CardMenuContext *ctx, void *a1, void *a2) {
    void *result;
    s32 saved;
    s32 v1;

    saved = getDisplayListHead();
    func_801F1AFC();
    setMenuBrightness(ctx->intensity);
    v1 = 0x1E;
    result = DrawCardInfoPanel(ctx, a1, a2, 0xC0, v1);
    v1 = 0x6A;
    result = DrawCardCountsBox(ctx, a1, result, 0xC0, v1);
    v1 = 0xC0;
    result = func_801E6920(ctx, a1, result, 0x18, v1);
    v1 = 0x6;
    result = DrawCardHelpTextBox(ctx, a1, result, 0x18, v1);
    result = DrawCardListBox(ctx, a1, result, 0x1E, 0x1E);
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
    CardMenuContext *ctx = func_801F179C(UpdateCardMenuAndPictureLoading, func_801E69AC);

    g_currentCardPageImageFile = -1;
    g_requestedCardPageImageFile = -1;
    do {
    } while (pollCdReadStatus() != 0);
    func_801F0948(0);
    if (ctx != NULL) {
        ctx->drawCardsFaceDown = 1;
        ctx->intensity = 0;
        g_currentCardPageImageFile = -1;
        CountOwnedCardsByType(ctx);
        RequestCardPictures(0);
        UpdateCardMenuAndPictureLoading(ctx);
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
