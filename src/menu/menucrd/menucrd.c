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
#include "psxsdk/libgte.h"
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
    /* 0x00 */ u8 pad00[0x20];
    /* 0x20 */ u8 *rowText[2];      /**< Row text the list panels draw (MenuDisplayConfig.dataPtr). */
    /* 0x28 */ u16 scroll;
    /* 0x2A */ u8 pad2A[2];
    /* 0x2C */ u8 unk2C;
    /* 0x2D */ u8 pad2D;
    /* 0x2E */ s16 card;            /**< Card under the cursor. */
    /* 0x30 */ s16 intensity;       /**< Menu color intensity. */
    /* 0x32 */ u16 groupCounts[4];  /**< Card copies owned per level group: 1-5, 6-7, 8-9, 10. */
    /* 0x3A */ u16 totalCount;      /**< Card copies owned in all. */
    /* 0x3C */ u8 pad3C[6];
    /* 0x42 */ u8 unk42;
} CardMenuState;

#define CARD_BACKSIDE_INDEX 11

extern DVECTOR g_cardRankOffsets[];
extern s16 D_801E7D64;
extern s16 D_801E7D66;
extern SpriteTable g_currentPageCardTable;

extern s16 getGameStateS16(void);

void func_801E582C(CardMenuState *state);
void func_801E5ABC(CardMenuState *state);
void *func_801E5F7C(void *, void *, s32, s32, s32);
void *DrawCardPicture(CardMenuState *state, void *ot, void *head, s32 x, s32 y);
void *func_801E67E4(void *, void *, s32, s32, s32);
void *func_801E69AC(CardMenuState *state, void *a1, void *a2);
void *func_801E66AC(CardMenuState *state, void *ot, void *head, s32 x, s32 y);
void *func_801E634C(CardMenuState *state, void *ot, void *head, s32 x, s32 y);
s32 GetCardAttribute(s32 card, s32 field);
static void *DrawCardBacksideSprite(CardMenuState *, void *, void *, s32, s32);
static void *DrawCardInfoPanel(CardMenuState *, void *, void *, s32, s32);

/** @brief Look up string @p a0 in menu text category 0xD. */
u8 *func_801E5800(s32 a0) {
    return func_801F08D4(1, 0xD, a0, 0);
}

/**
 * @brief Update card display position after a transition completes.
 *
 * Checks if the card transition animation is done via pollCdReadStatus.
 * If not done, gets the new position via getGameStateS16. If the
 * target position (D_801E7D66) is valid and differs from the new
 * position, loads that card image to MENU_IMAGE_ADDR and resets both
 * position trackers to -1.
 */
void func_801E582C(CardMenuState *state) {
    int new_var;
    s16 value;
    if (pollCdReadStatus() == 0) {
        value = getGameStateS16();
        new_var = -1;
        D_801E7D64 = value;
        if (((D_801E7D66 >= 0) && (D_801E7D66 != value)) && (D_801E7D66 >= 0)) {
            loadOverlayWithTimCallback(D_801E7D66, MENU_IMAGE_ADDR);
            D_801E7D66 = new_var;
            D_801E7D64 = -1;
        }
    }
}

/**
 * Stores a0 + 0x30 as a card position offset into D_801E7D66.
 * @param a0 Card index or base position
 */
void func_801E58A4(s32 a0) {
    a0 += 0x30;
    D_801E7D66 = a0;
}

/**
 * Computes screen position for a card using divmod by 11.
 * The remainder selects the column (remainder * 13 + 0x26).
 * @param a0 Display mode parameter
 * @param a1 Card index (divided by 11 to get row/column)
 */
void func_801E58B4(s32 a0, s32 a1) {
    a1 %= 11;
    func_801F0A34(a0, 0, 0x25, a1 * 13 + 0x26);
}

/**
 * @brief Look up the menu text for card @p a0's level group.
 *
 * Picks entry 9 of menu text category 0xD for cards 0-54 (levels 1-5),
 * 10 for 55-76 (levels 6-7), 11 for 77-98 (levels 8-9) and 12 for the rest
 * (level 10).
 *
 * @param a0 Card ID.
 * @return The text, or NULL when GetCardCount returns a negative value for the card.
 */
u8 *func_801E591C(s32 a0) {
    if (GetCardCount(a0) < 0) {
        return NULL;
    }
    if (a0 < 0x37) {
        return func_801E5800(9);
    }
    if (a0 < 0x4D) {
        return func_801E5800(0xA);
    }
    if (a0 < 0x63) {
        return func_801E5800(0xB);
    }
    return func_801E5800(0xC);
}

/**
 * @brief Count the card copies owned, per level group and in all.
 *
 * Adds up GetCardCount over cards 0-54 (levels 1-5), 55-76 (levels 6-7),
 * 77-98 (levels 8-9) and 99-109 (level 10), skipping cards it reports
 * as zero or negative.
 *
 * @param state Card menu state.
 */
void func_801E5980(CardMenuState *state) {
    s32 sum = 0;
    s32 i = sum;
    s32 cardIdx = i;
    s32 count;

    state->groupCounts[0] = 0;
    state->groupCounts[1] = 0;
    state->groupCounts[2] = 0;
    state->groupCounts[3] = 0;
    state->totalCount = 0;

    do {
        count = GetCardCount(cardIdx);
        if (count > 0) {
            sum += count;
            state->groupCounts[0] += count;
        }
        i++;
        cardIdx++;
    } while (i < 55);

    i = 0;
    do {
        count = GetCardCount(cardIdx);
        if (count > 0) {
            sum += count;
            state->groupCounts[1] += count;
        }
        i++;
        cardIdx++;
    } while (i < 22);

    i = 0;
    do {
        count = GetCardCount(cardIdx);
        if (count > 0) {
            sum += count;
            state->groupCounts[2] += count;
        }
        i++;
        cardIdx++;
    } while (i < 22);

    i = 0;
    do {
        count = GetCardCount(cardIdx);
        if (count > 0) {
            sum += count;
            state->groupCounts[3] += count;
        }
        i++;
        cardIdx++;
    } while (i < 11);

    state->totalCount = sum;
}

__asm__(".section .rodata\n.align 3\n.globl jtbl_801E6CA8\njtbl_801E6CA8:\n.word .L801E5B24\n.word .L801E5F14\n.word .L801E5B34\n.word .L801E5B4C\n.word .L801E5B64\n.word .L801E5B98\n.word .L801E5C80\n.word .L801E5D48\n.word .L801E5D78\n.word .L801E5E48\n.word .L801E5EA0\n.word .L801E5EA8\n.word .L801E5F04\n.section .text\n.globl func_801E5ABC\n.type func_801E5ABC, @function\nfunc_801E5ABC:\n.ent func_801E5ABC\n.word 0x27BDFFD0\n.word 0xAFB3001C\n.word 0x00809821\n.word 0x3C028020\n.word 0x2442AB00\n.word 0xAFB40020\n.word 0xAFBF002C\n.word 0xAFB60028\n.word 0xAFB50024\n.word 0xAFB20018\n.word 0xAFB10014\n.word 0xAFB00010\n.word 0x96640010\n.word 0x9455001A\n.word 0x9456001C\n.word 0x2C83000D\n.word 0x10600105\n.word 0x26740010\n.word 0x3C02801E\n.word 0x24426CA8\n.word 0x00041880\n.word 0x00621821\n.word 0x8C620000\n.word 0x00000000\n.word 0x00400008\n.word 0x00000000\n.globl .L801E5B24\n.L801E5B24:\n.word 0x24020002\n.word 0xA6600030\n.word 0x080797C5\n.word 0xA6820000\n.globl .L801E5B34\n.L801E5B34:\n.word 0x0C00D780\n.word 0x00000000\n.word 0x144000F5\n.word 0x24020003\n.word 0x080797C5\n.word 0xA6820000\n.globl .L801E5B4C\n.L801E5B4C:\n.word 0x0C00D780\n.word 0x00000000\n.word 0x144000EF\n.word 0x24020004\n.word 0x080797C5\n.word 0xA6820000\n.globl .L801E5B64\n.L801E5B64:\n.word 0x96620030\n.word 0xA2600042\n.word 0x24420100\n.word 0xA6620030\n.word 0x00021400\n.word 0x00021403\n.word 0x28421000\n.word 0x144000DB\n.word 0x24021000\n.word 0xA6620030\n.word 0x24020005\n.word 0x080797BC\n.word 0xA6820000\n.globl .L801E5B98\n.L801E5B98:\n.word 0x3C032E8B\n.word 0x9662002E\n.word 0x3463A2E9\n.word 0x00021400\n.word 0x00023403\n.word 0x00C30018\n.word 0x02A02021\n.word 0x2405000B\n.word 0x000217C3\n.word 0x00004010\n.word 0x00081843\n.word 0x00621823\n.word 0x00031040\n.word 0x00431021\n.word 0x00021080\n.word 0x00431023\n.word 0x00C23023\n.word 0x00063400\n.word 0x00068C03\n.word 0x00031C00\n.word 0x00039403\n.word 0x0C07D9DA\n.word 0x02203021\n.word 0x02208021\n.word 0x00408821\n.word 0x12110003\n.word 0x00000000\n.word 0xA6700040\n.word 0xA660003E\n.globl .L801E5C0C\n.L801E5C0C:\n.word 0x8665002E\n.word 0x0C07962D\n.word 0x24040001\n.word 0x00121040\n.word 0x00521021\n.word 0x00021080\n.word 0x00521023\n.word 0x00511021\n.word 0x00022400\n.word 0x00042403\n.word 0x0C079647\n.word 0xA662002E\n.word 0xAE620020\n.word 0x32A28000\n.word 0x10400002\n.word 0x24020006\n.word 0xA6820000\n.globl .L801E5C50\n.L801E5C50:\n.word 0x32A22000\n.word 0x10400002\n.word 0x24020008\n.word 0xA6820000\n.globl .L801E5C60\n.L801E5C60:\n.word 0x32C20010\n.word 0x104000AB\n.word 0x00000000\n.word 0x0C00C352\n.word 0x24040003\n.word 0x2402000A\n.word 0x080797C5\n.word 0xA6820000\n.globl .L801E5C80\n.L801E5C80:\n.word 0x0C00C352\n.word 0x24040001\n.word 0x3C032E8B\n.word 0x9662002E\n.word 0x3463A2E9\n.word 0x00021400\n.word 0x00022C03\n.word 0x00A30018\n.word 0x24040001\n.word 0x9666002E\n.word 0x8E670020\n.word 0x9263002A\n.word 0x000217C3\n.word 0xA666002C\n.word 0xAE670024\n.word 0xA263002B\n.word 0x00004010\n.word 0x00081843\n.word 0x00621823\n.word 0x00031400\n.word 0x00028403\n.word 0x00031040\n.word 0x00431021\n.word 0x00021080\n.word 0x00431023\n.word 0x00A21023\n.word 0x00021400\n.word 0x0C07962D\n.word 0x00028C03\n.word 0x2610FFFF\n.word 0x06010003\n.word 0x02002021\n.word 0x24100009\n.word 0x02002021\n.globl .L801E5D08\n.L801E5D08:\n.word 0x0C079629\n.word 0xA270002A\n.word 0x00101040\n.word 0x00501021\n.word 0x00021080\n.word 0x00501023\n.word 0x00511021\n.word 0xA662002E\n.word 0x8664002E\n.word 0x2402F199\n.word 0x0C079647\n.word 0xA6620028\n.word 0xAE620020\n.word 0x24020007\n.word 0x080797C5\n.word 0xA6820000\n.globl .L801E5D48\n.L801E5D48:\n.word 0x8665002E\n.word 0x0C07962D\n.word 0x24040001\n.word 0x96620028\n.word 0x00000000\n.word 0x24420199\n.word 0xA6620028\n.word 0x00021400\n.word 0x04400044\n.word 0x24020005\n.word 0x0807979E\n.word 0xA6600028\n.globl .L801E5D78\n.L801E5D78:\n.word 0x0C00C352\n.word 0x24040001\n.word 0x8665002E\n.word 0x0C07962D\n.word 0x24040001\n.word 0x3C032E8B\n.word 0x9662002E\n.word 0x3463A2E9\n.word 0x00021400\n.word 0x00022403\n.word 0x00830018\n.word 0x9665002E\n.word 0x8E660020\n.word 0x9263002A\n.word 0x000217C3\n.word 0xA665002C\n.word 0xAE660024\n.word 0xA263002B\n.word 0x00004010\n.word 0x00081843\n.word 0x00621823\n.word 0x00031400\n.word 0x00028403\n.word 0x26100001\n.word 0x00031040\n.word 0x00431021\n.word 0x00021080\n.word 0x00431023\n.word 0x00822023\n.word 0x00042400\n.word 0x2A02000A\n.word 0x14400002\n.word 0x00048C03\n.word 0x00008021\n.globl .L801E5E00\n.L801E5E00:\n.word 0x02002021\n.word 0x0C079629\n.word 0xA270002A\n.word 0x00101040\n.word 0x00501021\n.word 0x00021080\n.word 0x00501023\n.word 0x00511021\n.word 0x00022400\n.word 0x00042403\n.word 0x0C079647\n.word 0xA662002E\n.word 0xAE620020\n.word 0x24020E67\n.word 0xA6620028\n.word 0x24020009\n.word 0x080797C5\n.word 0xA6820000\n.globl .L801E5E48\n.L801E5E48:\n.word 0x8665002E\n.word 0x0C07962D\n.word 0x24040001\n.word 0x96620028\n.word 0x00000000\n.word 0x2442FE67\n.word 0xA6620028\n.word 0x00021400\n.word 0x1C400005\n.word 0x32C28000\n.word 0x24020005\n.word 0xA6600028\n.globl .L801E5E78\n.L801E5E78:\n.word 0xA6820000\n.globl .L801E5E7C\n.L801E5E7C:\n.word 0x32C28000\n.globl .L801E5E80\n.L801E5E80:\n.word 0x10400002\n.word 0x24020006\n.word 0xA6820000\n.globl .L801E5E8C\n.L801E5E8C:\n.word 0x32C22000\n.word 0x10400020\n.word 0x24020008\n.word 0x080797C5\n.word 0xA6820000\n.globl .L801E5EA0\n.L801E5EA0:\n.word 0x2402000B\n.word 0xA6820000\n.globl .L801E5EA8\n.L801E5EA8:\n.word 0x96620030\n.word 0x00000000\n.word 0x2442FF00\n.word 0xA6620030\n.word 0x00021400\n.word 0x1C40000C\n.word 0x24040009\n.word 0x3C05801C\n.word 0x34A5D000\n.word 0x0C00D87E\n.word 0xA6600030\n.word 0x2404000A\n.word 0x3C05801D\n.word 0x0C00D87E\n.word 0x34A55000\n.word 0x2402000C\n.word 0x080797C5\n.word 0xA6820000\n.globl .L801E5EF0\n.L801E5EF0:\n.word 0x8665002E\n.word 0x0C07962D\n.word 0x24040001\n.word 0x080797C5\n.word 0x00000000\n.globl .L801E5F04\n.L801E5F04:\n.word 0x0C07C63F\n.word 0x02602021\n.word 0x0C07C2EC\n.word 0x00000000\n.globl .L801E5F14\n.L801E5F14:\n.word 0x86640030\n.word 0x0C07C252\n.word 0x00000000\n.word 0x8FBF002C\n.word 0x8FB60028\n.word 0x8FB50024\n.word 0x8FB40020\n.word 0x8FB3001C\n.word 0x8FB20018\n.word 0x8FB10014\n.word 0x8FB00010\n.word 0x27BD0030\n.word 0x03E00008\n.word 0x00000000\n.size func_801E5ABC, . - func_801E5ABC\n.end func_801E5ABC");

/**
 * @brief Card menu tick: run the state machine, then the card image loader.
 * @param state Card menu state.
 */
void func_801E5F4C(CardMenuState *state) {
    func_801E5ABC(state);
    func_801E582C(state);
}

__asm__(".globl func_801E5F7C\nfunc_801E5F7C:\n\t.word 0x27BDFBC8\n\t.word 0xAFB40430\n\t.word 0x0080A021\n\t.word 0x3C088020\n\t.word 0x2507AB00\n\t.word 0xAFBF0434\n\t.word 0xAFB3042C\n\t.word 0xAFB20428\n\t.word 0xAFB10424\n\t.word 0xAFB00420\n\t.word 0x8CE30020\n\t.word 0x00061080\n\t.word 0x00431021\n\t.word 0x8C530000\n\t.word 0x00000000\n\t.word 0x1260001D\n\t.word 0x00A09021\n\t.word 0x24050001\n\t.word 0x00C71021\n\t.word 0x9044001E\n\t.word 0x8FA20448\n\t.word 0x8510AB00\n\t.word 0x84F10002\n\t.word 0x2442000A\n\t.word 0x02028021\n\t.word 0x0C079AD0\n\t.word 0x26310007\n\t.word 0x02602021\n\t.word 0x27A50020\n\t.word 0x00003021\n\t.word 0x00C03821\n\t.word 0xAFA00010\n\t.word 0xAFA20014\n\t.word 0x0C00C8D4\n\t.word 0xAFA00018\n\t.word 0x02802021\n\t.word 0x02402821\n\t.word 0x02003021\n\t.word 0x02203821\n\t.word 0x27A20020\n\t.word 0xAFA20010\n\t.word 0x24020007\n\t.word 0x0C07C3FB\n\t.word 0xAFA20014\n\t.word 0x00409021\n\t.word 0x02401021\n\t.word 0x8FBF0434\n\t.word 0x8FB40430\n\t.word 0x8FB3042C\n\t.word 0x8FB20428\n\t.word 0x8FB10424\n\t.word 0x8FB00420\n\t.word 0x27BD0438\n\t.word 0x03E00008\n\t.word 0x00000000\n");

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
    g_menuDisplayCfg.itemId = state->card;
    g_menuDisplayCfg.itemAttr = state->unk2C;
    return func_801EFBB4(a1, a2, func_801E5F7C);
}

__asm__(".globl func_801E60E8\nfunc_801E60E8:\n\t.word 0x27BDFFC0\n\t.word 0xAFB70034\n\t.word 0x0080B821\n\t.word 0xAFB1001C\n\t.word 0x00A08821\n\t.word 0xAFB00018\n\t.word 0x00E08021\n\t.word 0x00061040\n\t.word 0x00461021\n\t.word 0x00021080\n\t.word 0x00461023\n\t.word 0xAFB60030\n\t.word 0x0050B021\n\t.word 0x02C02021\n\t.word 0xAFBF0038\n\t.word 0xAFB5002C\n\t.word 0xAFB40028\n\t.word 0xAFB30024\n\t.word 0x0C008EC5\n\t.word 0xAFB20020\n\t.word 0x0040A821\n\t.word 0x06A10003\n\t.word 0x02E02021\n\t.word 0x0807987E\n\t.word 0x02201021\n\t.word 0x02202821\n\t.word 0x240600D7\n\t.word 0x24140001\n\t.word 0x3C078020\n\t.word 0x24E2AB00\n\t.word 0x84430002\n\t.word 0x00101040\n\t.word 0x00501021\n\t.word 0x00021080\n\t.word 0x00501021\n\t.word 0x84E7AB00\n\t.word 0x00621821\n\t.word 0x8FA20050\n\t.word 0x24720008\n\t.word 0xAFB20010\n\t.word 0x00E29821\n\t.word 0x3C028008\n\t.word 0x8C423848\n\t.word 0x26670007\n\t.word 0x0C00BFCD\n\t.word 0xAFA20014\n\t.word 0x00408821\n\t.word 0x12A00002\n\t.word 0x26700015\n\t.word 0x24140007\n\t.word 0x0C008E95\n\t.word 0x02C02021\n\t.word 0x02E02021\n\t.word 0x02202821\n\t.word 0x02003021\n\t.word 0x02403821\n\t.word 0xAFA20010\n\t.word 0x0C07C3FB\n\t.word 0xAFB40014\n\t.word 0x2670009A\n\t.word 0x02E02021\n\t.word 0x00402821\n\t.word 0x00121400\n\t.word 0x3206FFFF\n\t.word 0x00463025\n\t.word 0x02A03821\n\t.word 0x0C00CCB1\n\t.word 0xAFB40010\n\t.word 0x8FBF0038\n\t.word 0x8FB70034\n\t.word 0x8FB60030\n\t.word 0x8FB5002C\n\t.word 0x8FB40028\n\t.word 0x8FB30024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0040\n\t.word 0x03E00008\n\t.word 0x00000000\n");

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
 * D_801E7D64 and the card is inactive (byte 0x42 == 0), renders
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
__asm__(".globl DrawCardPicture\nDrawCardPicture:\n\t.word 0x27BDFFD8\n\t.word 0x00804021\n\t.word 0x3C032E8B\n\t.word 0xAFBF0020\n\t.word 0x9502002E\n\t.word 0x3463A2E9\n\t.word 0x00021400\n\t.word 0x00022403\n\t.word 0x00830018\n\t.word 0x00A04821\n\t.word 0x00E05021\n\t.word 0x000217C3\n\t.word 0x00005810\n\t.word 0x000B1843\n\t.word 0x00621823\n\t.word 0x00032C00\n\t.word 0x00052C03\n\t.word 0x00031040\n\t.word 0x00431021\n\t.word 0x00021080\n\t.word 0x00431023\n\t.word 0x00822023\n\t.word 0x00042400\n\t.word 0x24A50030\n\t.word 0x3C02801E\n\t.word 0x84427D64\n\t.word 0x8FA30038\n\t.word 0x14A2000B\n\t.word 0x00043C03\n\t.word 0x91020042\n\t.word 0x00000000\n\t.word 0x14400008\n\t.word 0x01202021\n\t.word 0x00C02821\n\t.word 0x3C06801E\n\t.word 0x3C028008\n\t.word 0x8C423848\n\t.word 0x080798CA\n\t.word 0x24C67870\n\t.word 0x01202021\n\t.word 0x00C02821\n\t.word 0x3C06801E\n\t.word 0x24C67870\n\t.word 0x3C028008\n\t.word 0x8C423848\n\t.word 0x2407000B\n\t.word 0xAFAA0010\n\t.word 0xAFA30014\n\t.word 0x0C00DDAA\n\t.word 0xAFA20018\n\t.word 0x00403021\n\t.word 0x8FBF0020\n\t.word 0x00C01021\n\t.word 0x03E00008\n\t.word 0x27BD0028\n");

__asm__(".globl func_801E634C\nfunc_801E634C:\n\t.word 0x27BDFFD0\n\t.word 0xAFB00018\n\t.word 0x00808021\n\t.word 0xAFB30024\n\t.word 0x00A09821\n\t.word 0x02602021\n\t.word 0x00C02821\n\t.word 0x2406004D\n\t.word 0xAFB1001C\n\t.word 0x00E08821\n\t.word 0xAFB40028\n\t.word 0x3C148008\n\t.word 0xAFB20020\n\t.word 0x8FB20040\n\t.word 0x8E823848\n\t.word 0x2627007F\n\t.word 0xAFBF002C\n\t.word 0xAFB20010\n\t.word 0x0C00BFCD\n\t.word 0xAFA20014\n\t.word 0x3C048020\n\t.word 0x2487AB00\n\t.word 0x24030059\n\t.word 0xA0E30010\n\t.word 0x240300A1\n\t.word 0xA0E00011\n\t.word 0xA491AB00\n\t.word 0xA4E30004\n\t.word 0x2403009F\n\t.word 0xA4E30006\n\t.word 0x2403000B\n\t.word 0xA4F20002\n\t.word 0xA0E30013\n\t.word 0x9203002A\n\t.word 0x02602021\n\t.word 0xA0E30016\n\t.word 0x9203002B\n\t.word 0x00402821\n\t.word 0xA0E30017\n\t.word 0x96030028\n\t.word 0x8E823848\n\t.word 0x26260028\n\t.word 0xACF00020\n\t.word 0xAFA20010\n\t.word 0xA4E30014\n\t.word 0x8202002A\n\t.word 0x02403821\n\t.word 0x0C07D7BF\n\t.word 0xAFA20014\n\t.word 0x02602021\n\t.word 0x00402821\n\t.word 0x8E863848\n\t.word 0x0C07D7D8\n\t.word 0x24070003\n\t.word 0x02602021\n\t.word 0x00402821\n\t.word 0x3C06801E\n\t.word 0x0C07BEED\n\t.word 0x24C660E8\n\t.word 0x8FBF002C\n\t.word 0x8FB40028\n\t.word 0x8FB30024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000\n");

static void *DrawCardInfoPanel(CardMenuState *state, void *ot, void *head, s32 x, s32 y) {
    s32 value;
    s32 i;
    s32 posX;
    s32 posY;
    s32 icon;
    s32 color = 7;
    MenuDisplayConfig *cfg = &g_menuDisplayCfg;

    if (GetCardCount(state->card) >= 0) {
        posX = x + 0x57;
        posY = y + 6;
        head = DrawCardPicture(state, ot, head, posX, posY);
        posX = x + 8;
        posY = y + 0x2C;
        head = func_801F0FEC(ot, head, posX, posY, func_801E5800(1), color);
        value = GetCardAttribute(state->card, 6);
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
            head = func_801F0FEC(ot, head, posX, posY, func_801E5800(0xD), color);
        }
        for (i = 0; i < 4; i++) {
            value = GetCardAttribute(state->card, i + 2);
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

__asm__(".globl func_801E66AC\nfunc_801E66AC:\n\t.word 0x27BDFFC0\n\t.word 0xAFBE0038\n\t.word 0x0080F021\n\t.word 0xAFB40028\n\t.word 0x00A0A021\n\t.word 0xAFB1001C\n\t.word 0x00C08821\n\t.word 0xAFB70034\n\t.word 0x00E0B821\n\t.word 0x3C028020\n\t.word 0xAFB5002C\n\t.word 0x2455AB00\n\t.word 0xAFB60030\n\t.word 0x24160007\n\t.word 0x8FA30050\n\t.word 0x3C02801E\n\t.word 0xAFB30024\n\t.word 0x24536D08\n\t.word 0xAFBF003C\n\t.word 0xAFB20020\n\t.word 0xAFB00018\n\t.word 0x24720007\n\t.word 0x86640000\n\t.word 0x24020FFF\n\t.word 0x1082001A\n\t.word 0x02202821\n\t.word 0x0C079600\n\t.word 0x26F00007\n\t.word 0x02802021\n\t.word 0x02202821\n\t.word 0x02003021\n\t.word 0x02403821\n\t.word 0xAFA20010\n\t.word 0x0C07C3FB\n\t.word 0xAFB60014\n\t.word 0x26F00098\n\t.word 0x02802021\n\t.word 0x00402821\n\t.word 0x00121400\n\t.word 0x3206FFFF\n\t.word 0x00463025\n\t.word 0x86620002\n\t.word 0x2652000E\n\t.word 0x00021040\n\t.word 0x005E1021\n\t.word 0x94470032\n\t.word 0x26730004\n\t.word 0x0C00CCB1\n\t.word 0xAFB60010\n\t.word 0x080799C1\n\t.word 0x00408821\n\t.word 0x02802021\n\t.word 0x3C028008\n\t.word 0x8C473848\n\t.word 0x24061000\n\t.word 0xA2A00010\n\t.word 0xA2A00011\n\t.word 0xA6B70000\n\t.word 0x97A30050\n\t.word 0x240200A1\n\t.word 0xA6A20004\n\t.word 0x24020053\n\t.word 0xA6A20006\n\t.word 0x0C07BE6B\n\t.word 0xA6A30002\n\t.word 0x8FBF003C\n\t.word 0x8FBE0038\n\t.word 0x8FB70034\n\t.word 0x8FB60030\n\t.word 0x8FB5002C\n\t.word 0x8FB40028\n\t.word 0x8FB30024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0040\n\t.word 0x03E00008\n\t.word 0x00000000\n");

__asm__(".globl func_801E67E4\nfunc_801E67E4:\n\t.word 0x27BDFBC8\n\t.word 0xAFB60430\n\t.word 0x0080B021\n\t.word 0xAFB20420\n\t.word 0x00A09021\n\t.word 0x3C028020\n\t.word 0xAFB30424\n\t.word 0x2453AB00\n\t.word 0x00D33021\n\t.word 0xAFB40428\n\t.word 0x24140007\n\t.word 0xAFBF0434\n\t.word 0xAFB5042C\n\t.word 0xAFB1041C\n\t.word 0xAFB00418\n\t.word 0x90D0001E\n\t.word 0x8FB50448\n\t.word 0x0C008EC5\n\t.word 0x02002021\n\t.word 0x04410003\n\t.word 0x02002021\n\t.word 0x08079A17\n\t.word 0x00008821\n\t.word 0x0C079AD0\n\t.word 0x24050007\n\t.word 0x00402021\n\t.word 0x27A50018\n\t.word 0x0C00BDA2\n\t.word 0x2406FFFF\n\t.word 0x27B10018\n\t.word 0x12200024\n\t.word 0x2A02004D\n\t.word 0x14400002\n\t.word 0x24040007\n\t.word 0x24040008\n\t.word 0x0C079600\n\t.word 0x00000000\n\t.word 0x00402021\n\t.word 0x27B00218\n\t.word 0x02002821\n\t.word 0x0C00BDA2\n\t.word 0x2406FFFF\n\t.word 0x02C02021\n\t.word 0x02402821\n\t.word 0x26A2000B\n\t.word 0xAFB00010\n\t.word 0xAFB40014\n\t.word 0x86660000\n\t.word 0x86670002\n\t.word 0x00C23021\n\t.word 0x0C07C3FB\n\t.word 0x24E70006\n\t.word 0x00409021\n\t.word 0x0C00B9E9\n\t.word 0x02202021\n\t.word 0x02C02021\n\t.word 0x02402821\n\t.word 0x26A30146\n\t.word 0xAFB10010\n\t.word 0xAFB40014\n\t.word 0x86660000\n\t.word 0x86670002\n\t.word 0x00C33021\n\t.word 0x00C23023\n\t.word 0x0C07C3FB\n\t.word 0x24E70006\n\t.word 0x00409021\n\t.word 0x02401021\n\t.word 0x8FBF0434\n\t.word 0x8FB60430\n\t.word 0x8FB5042C\n\t.word 0x8FB40428\n\t.word 0x8FB30424\n\t.word 0x8FB20420\n\t.word 0x8FB1041C\n\t.word 0x8FB00418\n\t.word 0x27BD0438\n\t.word 0x03E00008\n\t.word 0x00000000\n");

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
    g_menuDisplayCfg.itemId = state->card;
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

    D_801E7D64 = -1;
    D_801E7D66 = -1;
    do {
    } while (pollCdReadStatus() != 0);
    func_801F0948(0);
    if (state != NULL) {
        state->unk42 = 1;
        state->intensity = 0;
        D_801E7D64 = -1;
        func_801E5980(state);
        func_801E58A4(0);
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
__asm__(".section .rodata\n.globl jtbl_801E6CDC\njtbl_801E6CDC:\n.word .L801E6B8C\n.word .L801E6BB0\n.word .L801E6BBC\n.word .L801E6BC8\n.word .L801E6BD4\n.word .L801E6BE0\n.word .L801E6BEC\n.section .text\n.globl GetCardAttribute\n.type GetCardAttribute, @function\nGetCardAttribute:\n.ent GetCardAttribute\n.word 0x27BDFFE8\n.word 0xAFB00010\n.word 0x00808021\n.word 0x001010C0\n.word 0x3C03801E\n.word 0x24636D20\n.word 0x00432021\n.word 0x24A3FFFF\n.word 0x2C620007\n.word 0x1040004A\n.word 0xAFBF0014\n.word 0x3C02801E\n.word 0x24426CDC\n.word 0x00031880\n.word 0x00621821\n.word 0x8C620000\n.word 0x00000000\n.word 0x00400008\n.word 0x00000000\n.globl .L801E6B8C\n.L801E6B8C:\n.word 0x3C022E8B\n.word 0x3442A2E9\n.word 0x02020018\n.word 0x00101FC3\n.word 0x00003010\n.word 0x00061043\n.word 0x00431023\n.word 0x08079B25\n.word 0x24420001\n.globl .L801E6BB0\n.L801E6BB0:\n.word 0x90820000\n.word 0x08079B25\n.word 0x00000000\n.globl .L801E6BBC\n.L801E6BBC:\n.word 0x90820001\n.word 0x08079B25\n.word 0x00000000\n.globl .L801E6BC8\n.L801E6BC8:\n.word 0x90820002\n.word 0x08079B25\n.word 0x00000000\n.globl .L801E6BD4\n.L801E6BD4:\n.word 0x90820003\n.word 0x08079B25\n.word 0x00000000\n.globl .L801E6BE0\n.L801E6BE0:\n.word 0x90820004\n.word 0x08079B25\n.word 0x00000000\n.globl .L801E6BEC\n.L801E6BEC:\n.word 0x2A02004D\n.word 0x10400008\n.word 0x3C02801E\n.word 0x24427182\n.word 0x00101880\n.word 0x00621821\n.word 0x94630000\n.word 0x2442FFFE\n.word 0x08079B25\n.word 0x00621021\n.globl .L801E6C14\n.L801E6C14:\n.word 0x0C008E40\n.word 0x00000000\n.word 0x00402021\n.word 0x00901021\n.word 0x90430000\n.word 0x00000000\n.word 0x10600006\n.word 0x00000000\n.word 0x240200F0\n.word 0x10620009\n.word 0x00901021\n.word 0x08079B1C\n.word 0x3C03801E\n.globl .L801E6C48\n.L801E6C48:\n.word 0x3C03801E\n.word 0x24627772\n.word 0x94637772\n.word 0x2442FF9A\n.word 0x08079B25\n.word 0x00621021\n.globl .L801E6C60\n.L801E6C60:\n.word 0x0C008393\n.word 0x00002021\n.word 0x08079B25\n.word 0x00000000\n.globl .L801E6C70\n.L801E6C70:\n.word 0x90420000\n.word 0x24637090\n.word 0x00431021\n.word 0x90440000\n.word 0x0C07D8C9\n.word 0x00000000\n.word 0x08079B25\n.word 0x00000000\n.globl .L801E6C90\n.L801E6C90:\n.word 0x00001021\n.globl .L801E6C94\n.L801E6C94:\n.word 0x8FBF0014\n.word 0x8FB00010\n.word 0x27BD0018\n.word 0x03E00008\n.word 0x00000000\n.size GetCardAttribute, . - GetCardAttribute\n.end GetCardAttribute");
