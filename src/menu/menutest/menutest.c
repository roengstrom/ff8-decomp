#include "common.h"
#include "game.h"
#include "memlayout.h"
#include "menu.h"
#include "menumain.h"
#include "menumain2.h"
#include "menumain2b.h"
#include "menumain3.h"
#include "menutest.h"
#include "gamestate.h"
#include "numstr.h"
#include "overlay.h"
#include "psxsdk/libetc.h"
#include "psxsdk/libgte.h"
#include "snd_sfx.h"
#include "table.h"
#include "ui/display.h"
#include "ui/font.h"
#include "ui/icon.h"
#include "ui/seed_rank.h"
#include "ui/text.h"
#include "kernel.h"


typedef enum {
    TEST_MENU_STATE_START = 0x00,
    TEST_MENU_STATE_WAIT_FOR_QUESTION_LOAD = 0x01,
    TEST_MENU_STATE_CHOOSE_FIRST_SCREEN = 0x02,
    TEST_MENU_STATE_PREPARE_NO_TESTS_LEFT = 0x03,
    TEST_MENU_STATE_FADE_IN_NO_TESTS_LEFT = 0x04,
    TEST_MENU_STATE_NO_TESTS_LEFT = 0x05,
    TEST_MENU_STATE_PREPARE_LEVEL_TOO_LOW = 0x06,
    TEST_MENU_STATE_FADE_IN_LEVEL_TOO_LOW = 0x07,
    TEST_MENU_STATE_LEVEL_TOO_LOW = 0x08,
    TEST_MENU_STATE_PREPARE_RANK_A_PROMPT = 0x09,
    TEST_MENU_STATE_FADE_IN_RANK_A_PROMPT = 0x0A,
    TEST_MENU_STATE_RANK_A_PROMPT = 0x0B,
    TEST_MENU_STATE_PREPARE_RANK_A_CONFIRM = 0x0C,
    TEST_MENU_STATE_RANK_A_CONFIRM = 0x0D,
    TEST_MENU_STATE_PREPARE_TAKE_TEST_PROMPT = 0x0E,
    TEST_MENU_STATE_FADE_IN_TAKE_TEST_PROMPT = 0x0F,
    TEST_MENU_STATE_TAKE_TEST_PROMPT = 0x10,
    TEST_MENU_STATE_FADE_IN_REVIEW = 0x11,
    TEST_MENU_STATE_PREPARE_QUESTION = 0x12,
    TEST_MENU_STATE_SLIDE_QUESTION_IN = 0x13,
    TEST_MENU_STATE_START_QUESTION = 0x14,
    TEST_MENU_STATE_QUESTION = 0x15,
    TEST_MENU_STATE_PREPARE_RESULT = 0x16,
    TEST_MENU_STATE_RESULT = 0x17,
    TEST_MENU_STATE_START_FADE_OUT = 0x18,
    TEST_MENU_STATE_FADE_OUT = 0x19,
    TEST_MENU_STATE_WAIT_FOR_DISC_IDLE = 0x1A,
    TEST_MENU_STATE_CLOSE = 0x1B,
} TestMenuState;

typedef enum {
    TEST_TYPE_NORMAL = 0,
    TEST_TYPE_REVIEW = 1,
} TestType;

typedef enum {
    TEST_MESSAGE_FIRST_TEST_PROMPT = 0,
    TEST_MESSAGE_NEXT_TEST_PROMPT = 1,
    TEST_MESSAGE_PASSED_RANK_UP = 2,
    TEST_MESSAGE_PASSED_RANK_A = 3,
    TEST_MESSAGE_FAILED = 4,
    TEST_MESSAGE_NO_TESTS_LEFT = 5,
    TEST_MESSAGE_RANK_A_PROMPT = 6,
    TEST_MESSAGE_RANK_A_CONFIRM = 7,
    TEST_MESSAGE_REVIEW_PASSED = 8,
    TEST_MESSAGE_REVIEW_FAILED = 9,
    TEST_MESSAGE_LEVEL_TOO_LOW = 10,
} TestMessageId;

typedef struct {
    /* 0x00 */ s32 task[4];
    /* 0x10 */ u16 testMenuState;
    /* 0x12 */ u8 pad12[0xE];
    /* 0x20 */ u8 *footerText;
    /* 0x24 */ s16 menuBrightness;
    /* 0x26 */ s16 numCorrectAnswers;
    /* 0x28 */ u8 pad28[2];
    /* 0x2A */ s16 questionSlide;
    /* 0x2C */ u8 testType; // see TestType enum
    /* 0x2D */ u8 testIndex;
    /* 0x2E */ u8 questionIndex;
    /* 0x2F */ u8 selectedChoice;
} TestMenuContext;

#define SEED_TEST_COUNT 30


typedef struct {
    u8 correctAnswer;
    u8 text[1];
} TestMessage;

typedef struct {
    s16 x; // x and y for where the hand pointer should go to highlight the choice
    s16 y;
    s16 choiceValue;
    s16 pad06;
} TestChoice;

extern s16 s_testChoiceCount;
extern u8 s_testCorrectAnswer;
extern s32 s_testMessageArgs[3];
extern u8 s_currentSeedRankText[];
extern u8 s_testQuestionText[];
extern u8 s_testHeaderText[];
extern TestChoice s_testChoices[];
extern ST_D_801FAB98 s_testTitleLabel[];

static u8 *GetTestMenuLabel(s32 id);
static void SetHandPointerToChoice(s32 isActive, TestMenuContext *ctx);
static void UpdateSeedRankText(void);
static s32 PrepareTestMenuText(u8 *message, u8 *output, TestChoice *choices);
static void PrepareTestMessage(void *table, s32 index);
static void UpdateTestMenu(TestMenuContext *ctx);
static void *DrawTestMenuHeaderPanel(void *ot, SPRT *head);
static void *DrawTestMenuMainPanel(TestMenuContext *ctx, void *ot, void *head);
static void *DrawTestMenuFooterPanel(TestMenuContext *ctx, void *ot, SPRT *head);
static void *DrawTestMenu(TestMenuContext *ctx, void *ot, void *head);

static u8 *GetTestMenuLabel(s32 id) {
    return GetMenuText(MENU_TEXT_TABLE_MNGRP, MNGRP2_SECTION_TUTORIAL, id, MENU_TEXT_LABEL);
}

static void SetHandPointerToChoice(s32 isActive, TestMenuContext *ctx) {
    s32 x = s_testChoices[ctx->selectedChoice].x;
    s32 y = s_testChoices[ctx->selectedChoice].y;
    s32 slide;

    x += 34;
    y += 35;

    slide = g_menuEasingTable[ctx->questionSlide / 64] * 384 / ONE;
    DrawMenuHandPointer(isActive, 0, x - slide, y);
}

/**
 * @brief Fetch current seed level, convert it to string and store it in the global seed level string
 */
static void UpdateSeedRankText(void) {
    u8 buf[32];
    u8 *text = buf;
    u8 *ch;
    s32 digitOffset;

    if (GetSeedRank() == SEED_RANK_A) {
        CopyString(s_currentSeedRankText, GetMenuLabel(MENU_LABEL_SEED_RANK_A));
        return;
    }

    intToDecStringShort(GetSeedRank(), buf, 1);
    replaceLeadingZeros(buf, 4, 1, 0x10);
    while (*text == 0x10) {
        text++;
    }

    // encode the stringified numbers to ff8 encoding
    for (ch = text; *ch != 0; ch++) {
        digitOffset = GetKernelMiscText(MISC_TEXT_DIGITS)[1] + 0xFF; // on a byte this subtracts the 1 the digits start from
        *ch += digitOffset;
    }

    CopyString(s_currentSeedRankText, text);
}

/**
 * @brief Turn a Test menu message into the text to draw, and calculate where the
 *        hand pointer goes for each choice in it.
 *
 * @param message Message in the game's encoding, or NULL.
 * @param output A string buffer that is populated with the formatted string.
 * @param choices The choices the player will be prompted with. NULL if player don't get a prompt.
 * @return Number of choices in the message.
 */
static s32 PrepareTestMenuText(u8 *message, u8 *output, TestChoice *choices) {
    s32 choiceCount = 0;
    s32 x = 0;
    s32 y = 0;
    u8 *tempGp;
    u8 *line;
    u8 *savedGp;
    u8 *src;
    s32 ch;

    GP_SAVE_SCRATCH(tempGp);
    savedGp = tempGp;
    GP_ALLOC(line, 128);
    if (message != NULL) {
        while (1) {
            if (message == NULL) {
                break;
            }
            decodeMessage(message, line, -1);
            message = nextMessageLine(message);
            src = line;
            while (1) {
                ch = *src++;
                if (ch == 1 || ch == 7 || ch == 0) {
                    goto end;
                }
                if (ch == 0xA) {
                    u8 number[64];
                    u8 *insert;
                    u8 *digit;
                    s32 digitOffset;

                    ch = *src++;
                    insert = number;
                    switch (ch) {
                    case 0x21:
                        intToDecStringShort(s_testMessageArgs[2], insert, 1);
                        break;
                    case 0x22:
                        intToDecStringShort(s_testMessageArgs[1], insert, 1);
                        break;
                    case 0x26:
                        // the rank is kept as finished text, so it skips the number formatting
                        insert = s_currentSeedRankText;
                        goto copy;
                    case 0x20:
                        intToDecStringShort(s_testMessageArgs[0], insert, 1);
                        break;
                    }
                    replaceLeadingZeros(insert, 4, 1, 0x10);
                    while (*insert == 0x10) {
                        insert++;
                    }
                    for (digit = insert; *digit != 0; digit++) {
                        digitOffset = GetKernelMiscText(MISC_TEXT_DIGITS)[1] + 0xFF;
                        *digit += digitOffset;
                    }
                copy:
                    while (*insert != 0) {
                        *output++ = *insert++;
                    }
                    continue;
                }
                if (ch == 0xB) {
                    s32 code = *src++;

                    choiceCount++;
                    choices->x = x;
                    choices->y = y;
                    choices->choiceValue = code - 0x20;
                    choices++;
                    continue;
                }
                *output++ = ch;
                if (ch >= 0x19) {
                    s32 glyph;

                    if (ch >= 0x20) {
                        glyph = ch - 0x20;
                    } else if (ch < 0x1C) {
                        glyph = ch * 0xE0;
                        *output++ = *src;
                        glyph += *src++;
                        glyph -= 0x1520;
                    } else {
                        glyph = ch * 0xE0;
                        *output++ = *src;
                        glyph += *src++;
                        glyph -= 0x18A0;
                        glyph |= 0x400;
                    }
                    x += getNibbleValue(glyph); // the glyph's width
                } else if (ch == 2) {
                    x = 0;
                    y += 16;
                    break;
                } else if (ch < 0x10) {
                    *output++ = *src;
                    if (ch == 5) {
                        x += getIconWidth(func_8002C734(*src++));
                        x++;
                    } else {
                        src++;
                    }
                }
            }
        }
    }
end:
    *output = 0;
    GP_FREE(128);
    GP_RESTORE_RET(savedGp, tempGp);
    return choiceCount;
}

/**
 * @brief Prepare a Test menu message to show on screen to the player
 * @param table Message table: the menu's own messages or the questions of one test.
 * @param index Which message in the table to prepare to show.
 */
static void PrepareTestMessage(void *table, s32 index) {
    TestMessage *message = (TestMessage *)getTableEntry(table, index);

    s_testCorrectAnswer = message->correctAnswer;
    s_testChoiceCount = PrepareTestMenuText(message->text, s_testQuestionText, s_testChoices);
}

static void UpdateTestMenu(TestMenuContext *ctx) {
    u16 inputRepeat = g_menuDisplayCfg.inputRepeat;
    u16 inputNew = g_menuDisplayCfg.inputNew;
    u16 *statePtr = &ctx->testMenuState;
    u16 state = ctx->testMenuState;
    s32 message;

restart:
    switch (state) {
    case TEST_MENU_STATE_START:
        *statePtr = TEST_MENU_STATE_WAIT_FOR_QUESTION_LOAD;
        break;
    case TEST_MENU_STATE_WAIT_FOR_QUESTION_LOAD:
        if (pollCdReadStatus() == 0) {
            *statePtr = TEST_MENU_STATE_CHOOSE_FIRST_SCREEN;
        }
        break;
    case TEST_MENU_STATE_CHOOSE_FIRST_SCREEN:
        if (ctx->testType == TEST_TYPE_REVIEW) {
            state = TEST_MENU_STATE_FADE_IN_REVIEW;
        } else if (ctx->testIndex >= SEED_TEST_COUNT) {
            state = TEST_MENU_STATE_PREPARE_NO_TESTS_LEFT;
        } else if (GetSeedRank() == SEED_RANK_A) {
            state = TEST_MENU_STATE_PREPARE_RANK_A_PROMPT;
        } else if (g_charMenuInfo[0].currentLevel < ctx->testIndex + 1) {
            state = TEST_MENU_STATE_PREPARE_LEVEL_TOO_LOW;
        } else {
            state = TEST_MENU_STATE_PREPARE_TAKE_TEST_PROMPT;
        }
        goto restart;
    case TEST_MENU_STATE_PREPARE_NO_TESTS_LEFT:
        ctx->footerText = GetTestMenuLabel(0x21);
        PrepareTestMessage((void *)MENU_ASSET_BUFFER_ADDR, TEST_MESSAGE_NO_TESTS_LEFT);
        ctx->selectedChoice = 0;
        *statePtr = TEST_MENU_STATE_FADE_IN_NO_TESTS_LEFT;
        break;
    case TEST_MENU_STATE_FADE_IN_NO_TESTS_LEFT:
        ctx->menuBrightness += ONE / 16;
        if (ctx->menuBrightness >= ONE) {
            ctx->menuBrightness = ONE;
            *statePtr = TEST_MENU_STATE_NO_TESTS_LEFT;
        }
        SetHandPointerToChoice(1, ctx);
        break;
    case TEST_MENU_STATE_PREPARE_LEVEL_TOO_LOW:
        s_testMessageArgs[0] = g_charMenuInfo[0].currentLevel;
        s_testMessageArgs[1] = ctx->testIndex;
        ctx->footerText = GetTestMenuLabel(0x21);
        PrepareTestMessage((void *)MENU_ASSET_BUFFER_ADDR, TEST_MESSAGE_LEVEL_TOO_LOW);
        ctx->selectedChoice = 0;
        *statePtr = TEST_MENU_STATE_FADE_IN_LEVEL_TOO_LOW;
        break;
    case TEST_MENU_STATE_FADE_IN_LEVEL_TOO_LOW:
        ctx->menuBrightness += ONE / 16;
        if (ctx->menuBrightness >= ONE) {
            ctx->menuBrightness = ONE;
            *statePtr = TEST_MENU_STATE_LEVEL_TOO_LOW;
        }
        SetHandPointerToChoice(1, ctx);
        break;
    case TEST_MENU_STATE_PREPARE_RANK_A_PROMPT:
        UpdateSeedRankText();
        PrepareTestMessage((void *)MENU_ASSET_BUFFER_ADDR, TEST_MESSAGE_RANK_A_PROMPT);
        ctx->selectedChoice = 1;
        *statePtr = TEST_MENU_STATE_FADE_IN_RANK_A_PROMPT;
        break;
    case TEST_MENU_STATE_FADE_IN_RANK_A_PROMPT:
        ctx->menuBrightness += ONE / 16;
        if (ctx->menuBrightness >= ONE) {
            ctx->menuBrightness = ONE;
            *statePtr = TEST_MENU_STATE_RANK_A_PROMPT;
        }
        SetHandPointerToChoice(1, ctx);
        break;
    case TEST_MENU_STATE_RANK_A_PROMPT:
        ctx->selectedChoice = func_801F6800(inputRepeat, s_testChoiceCount, ctx->selectedChoice);
        SetHandPointerToChoice(1, ctx);
        if (inputNew & PADRdown) {
            sendSpuCommand(2);
            if (ctx->selectedChoice == 0) {
                *statePtr = TEST_MENU_STATE_PREPARE_RANK_A_CONFIRM;
            } else {
                *statePtr = TEST_MENU_STATE_START_FADE_OUT;
            }
        }
        if (inputNew & PADRup) {
            sendSpuCommand(3);
            *statePtr = TEST_MENU_STATE_START_FADE_OUT;
        }
        break;
    case TEST_MENU_STATE_PREPARE_RANK_A_CONFIRM:
        PrepareTestMessage((void *)MENU_ASSET_BUFFER_ADDR, TEST_MESSAGE_RANK_A_CONFIRM);
        ctx->selectedChoice = 0;
        *statePtr = TEST_MENU_STATE_RANK_A_CONFIRM;
        break;
    case TEST_MENU_STATE_RANK_A_CONFIRM:
        ctx->selectedChoice = func_801F6800(inputRepeat, s_testChoiceCount, ctx->selectedChoice);
        SetHandPointerToChoice(1, ctx);
        if (inputNew & PADRdown) {
            sendSpuCommand(2);
            if (ctx->selectedChoice == 0) {
                *statePtr = TEST_MENU_STATE_START_FADE_OUT;
            } else {
                *statePtr = TEST_MENU_STATE_PREPARE_TAKE_TEST_PROMPT;
            }
        }
        if (inputNew & PADRup) {
            sendSpuCommand(3);
            *statePtr = TEST_MENU_STATE_START_FADE_OUT;
        }
        break;
    case TEST_MENU_STATE_PREPARE_TAKE_TEST_PROMPT:
        ctx->selectedChoice = 0;
        s_testMessageArgs[0] = ctx->testIndex;
        s_testMessageArgs[1] = ctx->testIndex + 1;
        PrepareTestMessage((void *)MENU_ASSET_BUFFER_ADDR, ctx->testIndex ? TEST_MESSAGE_NEXT_TEST_PROMPT : TEST_MESSAGE_FIRST_TEST_PROMPT);
        *statePtr = TEST_MENU_STATE_FADE_IN_TAKE_TEST_PROMPT;
        break;
    case TEST_MENU_STATE_FADE_IN_TAKE_TEST_PROMPT:
        ctx->menuBrightness += ONE / 16;
        if (ctx->menuBrightness >= ONE) {
            ctx->menuBrightness = ONE;
            *statePtr = TEST_MENU_STATE_TAKE_TEST_PROMPT;
        }
        SetHandPointerToChoice(1, ctx);
        break;
    case TEST_MENU_STATE_TAKE_TEST_PROMPT:
        ctx->selectedChoice = func_801F6800(inputRepeat, s_testChoiceCount, ctx->selectedChoice);
        SetHandPointerToChoice(1, ctx);
        if (inputNew & PADRdown) {
            sendSpuCommand(2);
            if (ctx->selectedChoice) {
                *statePtr = TEST_MENU_STATE_START_FADE_OUT;
            } else {
                s_testMessageArgs[0] = ctx->testIndex + 1;
                PrepareTestMenuText(GetTestMenuLabel(0x13), s_testHeaderText, s_testChoices);
                *statePtr = TEST_MENU_STATE_PREPARE_QUESTION;
            }
        }
        if (inputNew & PADRup) {
            sendSpuCommand(3);
            *statePtr = TEST_MENU_STATE_START_FADE_OUT;
        }
        break;
    case TEST_MENU_STATE_FADE_IN_REVIEW:
        s_testMessageArgs[0] = ctx->testIndex;
        s_testMessageArgs[1] = ctx->testIndex + 1;
        ctx->menuBrightness += ONE / 16;
        ctx->selectedChoice = 0;
        if (ctx->menuBrightness >= ONE) {
            ctx->menuBrightness = ONE;
            *statePtr = TEST_MENU_STATE_PREPARE_QUESTION;
        }
        break;
    case TEST_MENU_STATE_PREPARE_QUESTION:
        ctx->selectedChoice = 0;
        ctx->footerText = GetTestMenuLabel(0x1B);
        PrepareTestMessage((void *)MENU_SUBOVERLAY_ADDR, ctx->questionIndex);
        ctx->questionSlide = 0;
        *statePtr = TEST_MENU_STATE_SLIDE_QUESTION_IN;
        SetHandPointerToChoice(1, ctx);
        break;
    case TEST_MENU_STATE_SLIDE_QUESTION_IN:
        ctx->questionSlide -= 512;
        if (ctx->questionSlide <= 0 || inputRepeat) {
            ctx->questionSlide = 0;
            SetHandPointerToChoice(1, ctx);
            state = *statePtr = TEST_MENU_STATE_START_QUESTION;
            goto restart;
        }
        SetHandPointerToChoice(1, ctx);
        break;
    case TEST_MENU_STATE_START_QUESTION:
        *statePtr = TEST_MENU_STATE_QUESTION;
    case TEST_MENU_STATE_QUESTION:
        ctx->selectedChoice = func_801F6800(inputRepeat, s_testChoiceCount, ctx->selectedChoice);
        SetHandPointerToChoice(1, ctx);
        if (inputNew & PADRdown) {
            sendSpuCommand(2);
            if (ctx->selectedChoice == s_testCorrectAnswer) {
                ctx->numCorrectAnswers++;
            }
            ctx->questionIndex++;
            if (ctx->questionIndex >= 10) {
                *statePtr = TEST_MENU_STATE_PREPARE_RESULT;
            } else {
                *statePtr = TEST_MENU_STATE_PREPARE_QUESTION;
            }
        }
        break;
    case TEST_MENU_STATE_PREPARE_RESULT:
        ctx->selectedChoice = 0;
        ctx->footerText = GetTestMenuLabel(0x21);
        if (ctx->numCorrectAnswers == 10) {
            s_testMessageArgs[0] = ctx->testIndex + 1;
            playSoundEffect(22);
            playSoundEffect(23);
            playSoundEffect(24);
            message = TEST_MESSAGE_REVIEW_PASSED;
            if (ctx->testType == TEST_TYPE_NORMAL) {
                g_gameState.mainData.tutoEntryCount++;
                if (GetSeedRank() != SEED_RANK_A) {
                    message = TEST_MESSAGE_PASSED_RANK_UP;
                    SetSeedRank(GetSeedRank() + 1);
                } else {
                    message = TEST_MESSAGE_PASSED_RANK_A;
                }
                UpdateSeedRankText();
            }
        } else {
            sendSpuCommand(5);
            s_testMessageArgs[0] = ctx->numCorrectAnswers * 10;
            if (ctx->testType != TEST_TYPE_NORMAL) {
                message = TEST_MESSAGE_REVIEW_FAILED;
            } else {
                message = TEST_MESSAGE_FAILED;
            }
        }
        PrepareTestMessage((void *)MENU_ASSET_BUFFER_ADDR, message);
        SetHandPointerToChoice(1, ctx);
        *statePtr = TEST_MENU_STATE_RESULT;
        break;
    case TEST_MENU_STATE_NO_TESTS_LEFT:
    case TEST_MENU_STATE_LEVEL_TOO_LOW:
    case TEST_MENU_STATE_RESULT:
        SetHandPointerToChoice(1, ctx);
        if (inputNew & PADRdown) {
            sendSpuCommand(2);
            *statePtr = TEST_MENU_STATE_START_FADE_OUT;
        }
        break;
    case TEST_MENU_STATE_START_FADE_OUT:
        *statePtr = TEST_MENU_STATE_FADE_OUT;
    case TEST_MENU_STATE_FADE_OUT:
        ctx->menuBrightness -= ONE / 16;
        if (ctx->menuBrightness <= 0) {
            ctx->menuBrightness = 0;
            *statePtr = TEST_MENU_STATE_WAIT_FOR_DISC_IDLE;
        }
        SetHandPointerToChoice(1, ctx);
        break;
    case TEST_MENU_STATE_WAIT_FOR_DISC_IDLE:
        if (pollCdReadStatus() == 0) {
            *statePtr = TEST_MENU_STATE_CLOSE;
        }
        break;
    case TEST_MENU_STATE_CLOSE:
        func_801F18FC(ctx->task);
        func_801F0BB0();
        break;
    }
    func_801F1DB0(ctx->menuBrightness);
    setTextBrightness(ctx->menuBrightness);
    func_801F0948(ctx->menuBrightness);
}

static void *DrawTestMenuHeaderPanel(void *ot, SPRT *head) { // void *head doesn't match
    s32 textWidth;
    s32 x;

    textWidth = measureMessage(s_testHeaderText);
    x = (244 - textWidth) / 2;
    x += 24;
    drawMessageText(ot, x, 12, s_testHeaderText);
    g_menuDisplayCfg.iconType = ICON_NONE;
    g_menuDisplayCfg.iconSubType = 0;
    g_menuDisplayCfg.windowBackgroundRect.x = 24;
    g_menuDisplayCfg.windowBackgroundRect.y = 6;
    g_menuDisplayCfg.windowBackgroundRect.w = 244;
    g_menuDisplayCfg.windowBackgroundRect.h = 22;
    head = DrawMenuWindow(ot, head, ONE, g_menuTint[MENU_TINT_NORMAL]);
    return head;
}

static void *DrawTestMenuMainPanel(TestMenuContext *ctx, void *ot, void *head) {
    s32 x = 34;
    MenuDisplayConfig *cfg = &g_menuDisplayCfg;

    x -= g_menuEasingTable[ctx->questionSlide / 64] * 384 / ONE;

    head = func_801EF8D8(ot, head);
    drawMessageText(ot, x, 35, s_testQuestionText);

    cfg->windowBackgroundRect.x = 28;
    cfg->windowBackgroundRect.y = 33;
    cfg->windowBackgroundRect.w = 328;
    cfg->windowBackgroundRect.h = 159;
    head = func_801EF800(ot, head, &cfg->windowBackgroundRect);

    cfg->iconType = ICON_NONE;
    cfg->iconSubType = 0;
    cfg->windowBackgroundRect.x = 24;
    cfg->windowBackgroundRect.y = 29;
    cfg->windowBackgroundRect.w = 336;
    cfg->windowBackgroundRect.h = 167;
    return DrawMenuWindow(ot, head, ONE, g_menuTint[MENU_TINT_NORMAL]);
}

static void *DrawTestMenuFooterPanel(TestMenuContext *ctx, void *ot, SPRT *head) {
    s32 textWidth;
    s32 x;

    textWidth = measureMessage(ctx->footerText);
    x = (336 - textWidth) / 2;
    x += 24;
    drawMessageText(ot, x, 200, ctx->footerText);
    g_menuDisplayCfg.iconType = ICON_NONE;
    g_menuDisplayCfg.iconSubType = 0;
    g_menuDisplayCfg.windowBackgroundRect.x = 24;
    g_menuDisplayCfg.windowBackgroundRect.y = 196;
    g_menuDisplayCfg.windowBackgroundRect.w = 336;
    g_menuDisplayCfg.windowBackgroundRect.h = 20;
    head = DrawMenuWindow(ot, head, ONE, g_menuTint[MENU_TINT_NORMAL]);

    return head;
}

static void *DrawTestMenu(TestMenuContext *ctx, void *ot, void *head) {
    func_801F1AFC();
    setMenuBrightness(ctx->menuBrightness);
    setNextPageMarkerBrightness(ctx->menuBrightness);
    head = DrawTestMenuHeaderPanel(ot, head);
    head = DrawTestMenuMainPanel(ctx, ot, head);
    head = DrawTestMenuFooterPanel(ctx, ot, head);
    func_801F1B10();

    return head;
}

void OpenTestMenu(void) {
    TestMenuContext *ctx;
    u8 *text;

    ctx = func_801F179C(UpdateTestMenu, DrawTestMenu);
    func_801F0948(0);
    func_801F5440();
    while (pollCdReadStatus());
    if (ctx == NULL) {
        return;
    }
    ctx->numCorrectAnswers = 0;
    func_801F1D34(s_testTitleLabel);
    func_801F1DB0(0);
    if (func_801E28D4() == 0xFF) {
        ctx->testType = TEST_TYPE_NORMAL;
        ctx->testIndex = g_gameState.mainData.tutoEntryCount;
        text = GetTestMenuLabel(0x11);
        PrepareTestMenuText(text, s_testHeaderText, s_testChoices);
        text = GetTestMenuLabel(0x1A);
    } else {
        ctx->testType = TEST_TYPE_REVIEW;
        ctx->testIndex = func_801E28D4();
        s_testMessageArgs[0] = ctx->testIndex;
        s_testMessageArgs[1] = ctx->testIndex + 1;
        text = GetTestMenuLabel(0x16);
        PrepareTestMenuText(text, s_testHeaderText, s_testChoices);
        text = GetTestMenuLabel(0x1B);
    }
    ctx->footerText = text;
    ctx->questionIndex = 0;
    ctx->numCorrectAnswers = 0;
    s_testQuestionText[0] = 0;
    if (ctx->testIndex < SEED_TEST_COUNT) {
        loadSubOverlay(ctx->testIndex + MNGRP_SEED_TEST_QUESTIONS, MENU_SUBOVERLAY_ADDR);
    }
    ctx->questionSlide = 0;
    UpdateTestMenu(ctx);
}
