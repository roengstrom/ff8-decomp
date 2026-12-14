#include "common.h"
#include "memlayout.h"
#include "menu.h"
#include "menumain.h"
#include "menumain2.h"
#include "menutest.h"
#include "gamestate.h"
#include "psxsdk/libgte.h"

/**
 * @brief Test menu task state, allocated by func_801F179C.
 *
 * The first 0x10 bytes belong to the menumain allocator (task links and the
 * tick/draw callbacks).
 */
typedef struct {
    /* 0x00 */ u8 pad00[0x10];
    /* 0x10 */ u16 state;
    /* 0x12 */ u8 pad12[0xE];
    /* 0x20 */ u8 *text;         /**< Text drawn centred in the bottom panel. */
    /* 0x24 */ s16 intensity;    /**< Menu color intensity. */
    /* 0x26 */ s16 score;        /**< Questions answered correctly. */
    /* 0x28 */ u8 pad28[2];
    /* 0x2A */ s16 scroll;       /**< Scroll position, looked up in the g_menuEasingTable falloff table. */
    /* 0x2C */ u8 levelPicked;   /**< 1 when the tutorial menu picked a level (func_801E28D4() != 0xFF). */
    /* 0x2D */ u8 level;         /**< Test level, 0-based. */
    /* 0x2E */ u8 unk2E;
    /* 0x2F */ u8 choice;        /**< Choice under the cursor: 0 = Yes, 1 = No. */
} TestMenuState;

/** @brief Number of SeeD test levels. */
#define TEST_LEVEL_COUNT 30

/**
 * @brief mngrp.bin slice holding level 1's questions; level n is this plus n.
 *
 * Each level's slice is a TestQuestionTable.
 */
#define TEST_FIRST_SLICE 0x60

/**
 * @brief A level's questions: a count, then each TestQuestion's byte offset from
 *        the start of the table (the layout of menumain's D_801F8BB8 text table too).
 */
typedef struct {
    u16 count;
    u16 offsets[1];
} TestQuestionTable;

/** @brief A SeeD test question, one entry of a TestQuestionTable. */
typedef struct {
    u8 answer;   /**< Correct answer: 0 = Yes, 1 = No. */
    u8 text[1];  /**< Question text in FF8 encoding; a 0x0B marker precedes each choice. */
} TestQuestion;

/** @brief Position func_801E59B4 records for a choice marker, relative to the text origin. */
typedef struct {
    s16 x;
    s16 y;
    s16 choice;  /**< Choice the marker belongs to: its code minus 0x20. */
    s16 pad06;
} TestChoiceMark;

extern s16 g_testChoiceCount;
extern u8 g_testAnswer;
extern s32 D_801E7ACC[2];
extern u8 D_801E7ADC;
extern u8 g_testQuestionText[];
extern u8 g_testHeaderText[];
extern TestChoiceMark g_testChoiceMarks[];
extern u8 D_801FABD4;
extern u8 D_801E69B8[];

/** Center offset: maxW = width, tw = (maxW - tw) / 2 */
#define CalcCenter(maxW, tw, w) \
    do { (maxW) = (w); (tw) = ((maxW) - (tw)) / 2; break; } while (1)

void func_801E5D74(TestMenuState *state);

/** @brief Look up string @p a0 in menu text category 0xD. */
u8 *func_801E5800(s32 a0) {
    return func_801F08D4(1, 0xD, a0, 0);
}

/**
 * Places the cursor on choice @c state->choice: its g_testChoiceMarks position
 * from the text origin (0x22, 0x23), slid left by the g_menuEasingTable falloff of
 * @c state->scroll, passed to func_801F0A34.
 * @param a0 Display mode parameter (passed through to func_801F0A34)
 * @param state Test menu state.
 */
void func_801E582C(s32 a0, TestMenuState *state) {
    TestChoiceMark *marks = g_testChoiceMarks;
    s32 idx = state->choice;
    s32 scroll = state->scroll;
    s32 x;
    s32 y;
    s32 v0;
    s32 v1;

    x = marks[idx].x; // load and add kept apart so the loads go straight into t0/a3
    y = marks[idx].y;
    x += 0x22;
    y += 0x23;
    if (scroll < 0) scroll += 0x3F;
    v1 = g_menuEasingTable[scroll >> 6];
    v0 = (v1 * 3) << 7;
    if (v0 < 0) v0 += 0xFFF;
    func_801F0A34(a0, 0, x - (v0 >> 12), y);
}

/**
 * Decodes a string using func_801F7A54 key and intToDecStringShort/replaceLeadingZeros,
 * then copies it to D_801E7ADC via copyString.
 */
void func_801E58B8(void) {
    u8 buf[0x20];
    u8 *p = buf;
    s32 v0;

    v0 = func_801F7A54();
    if (v0 == 0x1F) {
        copyString((s32)&D_801E7ADC, func_801F6AFC(0x39));
        return;
    }
    v0 = func_801F7A54();
    intToDecStringShort(v0, (s32)p, 1);
    replaceLeadingZeros((s32)p, 4, 1, 0x10);
    if (*p == 0x10) {
        s32 c = 0x10;
        do {
            p++;
        } while (*p == c);
    }
    {
        u8 *q = p;
        if (*p != 0) {
            do {
                v0 = getMenuString(0xB);
                v0 = *(u8 *)(v0 + 1) + 0xFF;
                *q += v0;
                q++;
            } while (*q != 0);
        }
    }
    copyString((s32)&D_801E7ADC, (s32)p);
}

/**
 * Text/string parser that processes encoded character data into display buffers.
 * Redirects GP to PS1 scratchpad (0x1F800300) for fast temporary storage,
 * then iterates over encoded input, handling control codes (0x00=end, 0x01=end,
 * 0x02=reset, 0x07=end, 0x0A=special decode, 0x0B=new line), character decoding
 * via intToDecStringShort/replaceLeadingZeros, and glyph width accumulation via getNibbleValue.
 * @param a0 Pointer to encoded input string
 * @param a1 Output text buffer
 * @param a2 Output glyph position buffer (8 bytes per entry)
 * @return Number of lines processed (via $fp counter)
 * @note Handwritten assembly. Uses `addi $gp` (opcode 0x08, traps on overflow)
 *       for GP scratchpad redirection — the C compiler only emits `addiu`.
 */
__asm__(".globl func_801E59B4\nfunc_801E59B4:\n\t.word 0x27BDFF80\n\t.word 0xAFB70074\n\t.word 0x0080B821\n\t.word 0xAFB30064\n\t.word 0x00A09821\n\t.word 0xAFB5006C\n\t.word 0x00C0A821\n\t.word 0xAFBE0078\n\t.word 0x0000F021\n\t.word 0xAFB40068\n\t.word 0x03C0A021\n\t.word 0xAFB60070\n\t.word 0x0280B021\n\t.word 0xAFBF007C\n\t.word 0xAFB20060\n\t.word 0xAFB1005C\n\t.word 0xAFB00058\n\t.word 0x03801021\n\t.word 0x3C081F80\n\t.word 0x35080300\n\t.word 0x0100E021\n\t.word 0xAFA20054\n\t.word 0x03804021\n\t.word 0x239C0080\n\t.word 0x12E000AC\n\t.word 0xAFA80050\n\t.word 0x12E000AA\n\t.word 0x02E02021\n\t.word 0x8FA50050\n\t.word 0x0C00BDA2\n\t.word 0x2406FFFF\n\t.word 0x0C00BD52\n\t.word 0x02E02021\n\t.word 0x0040B821\n\t.word 0x8FB20050\n\t.word 0x00000000\n\t.word 0x92440000\n\t.word 0x24020001\n\t.word 0x1082009E\n\t.word 0x26520001\n\t.word 0x24020007\n\t.word 0x1082009B\n\t.word 0x00000000\n\t.word 0x10800099\n\t.word 0x2402000A\n\t.word 0x14820052\n\t.word 0x2402000B\n\t.word 0x92440000\n\t.word 0x26520001\n\t.word 0x24020021\n\t.word 0x1082000F\n\t.word 0x27B10010\n\t.word 0x28820022\n\t.word 0x10400005\n\t.word 0x24020020\n\t.word 0x10820017\n\t.word 0x02202021\n\t.word 0x080796C3\n\t.word 0x24050004\n\t.word 0x24020022\n\t.word 0x1082000A\n\t.word 0x24020026\n\t.word 0x1082000D\n\t.word 0x02202021\n\t.word 0x080796C3\n\t.word 0x24050004\n\t.word 0x3C08801E\n\t.word 0x25087ACC\n\t.word 0x8D040008\n\t.word 0x080796BF\n\t.word 0x02202821\n\t.word 0x3C08801E\n\t.word 0x25087ACC\n\t.word 0x8D040004\n\t.word 0x080796BF\n\t.word 0x02202821\n\t.word 0x3C02801E\n\t.word 0x080796E1\n\t.word 0x24517ADC\n\t.word 0x3C08801E\n\t.word 0x8D047ACC\n\t.word 0x02202821\n\t.word 0x0C00BCA5\n\t.word 0x24060001\n\t.word 0x02202021\n\t.word 0x24050004\n\t.word 0x24060001\n\t.word 0x0C00BCBB\n\t.word 0x24070010\n\t.word 0x92230000\n\t.word 0x24020010\n\t.word 0x14620008\n\t.word 0x00000000\n\t.word 0x00401821\n\t.word 0x26310001\n\t.word 0x92220000\n\t.word 0x00000000\n\t.word 0x1043FFFD\n\t.word 0x26310001\n\t.word 0x2631FFFF\n\t.word 0x92220000\n\t.word 0x00000000\n\t.word 0x1040000D\n\t.word 0x02208021\n\t.word 0x0C0083E1\n\t.word 0x2404000B\n\t.word 0x90420001\n\t.word 0x92030000\n\t.word 0x244200FF\n\t.word 0x00621821\n\t.word 0xA2030000\n\t.word 0x26100001\n\t.word 0x92020000\n\t.word 0x00000000\n\t.word 0x1440FFF5\n\t.word 0x00000000\n\t.word 0x92220000\n\t.word 0x00000000\n\t.word 0x1040FFAC\n\t.word 0x00000000\n\t.word 0x26310001\n\t.word 0xA2620000\n\t.word 0x92220000\n\t.word 0x00000000\n\t.word 0x1440FFFB\n\t.word 0x26730001\n\t.word 0x08079690\n\t.word 0x00000000\n\t.word 0x1482000A\n\t.word 0x28820019\n\t.word 0x92420000\n\t.word 0x26520001\n\t.word 0x27DE0001\n\t.word 0xA6B40000\n\t.word 0xA6B60002\n\t.word 0x2442FFE0\n\t.word 0xA6A20004\n\t.word 0x08079690\n\t.word 0x26B50008\n\t.word 0xA2640000\n\t.word 0x14400020\n\t.word 0x26730001\n\t.word 0x28820020\n\t.word 0x14400003\n\t.word 0x2882001C\n\t.word 0x08079716\n\t.word 0x2484FFE0\n\t.word 0x1040000B\n\t.word 0x000410C0\n\t.word 0x00441023\n\t.word 0x92430000\n\t.word 0x00022140\n\t.word 0xA2630000\n\t.word 0x26730001\n\t.word 0x92420000\n\t.word 0x26520001\n\t.word 0x00822021\n\t.word 0x08079716\n\t.word 0x2484EAE0\n\t.word 0x00441023\n\t.word 0x92430000\n\t.word 0x00022140\n\t.word 0xA2630000\n\t.word 0x26730001\n\t.word 0x92420000\n\t.word 0x26520001\n\t.word 0x00822021\n\t.word 0x2484E760\n\t.word 0x34840400\n\t.word 0x0C00B90A\n\t.word 0x00000000\n\t.word 0x08079690\n\t.word 0x0282A021\n\t.word 0x24020002\n\t.word 0x14820004\n\t.word 0x28820010\n\t.word 0x0000A021\n\t.word 0x08079687\n\t.word 0x26D60010\n\t.word 0x1040FF6F\n\t.word 0x00000000\n\t.word 0x92420000\n\t.word 0x00000000\n\t.word 0xA2620000\n\t.word 0x24020005\n\t.word 0x14820009\n\t.word 0x26730001\n\t.word 0x92440000\n\t.word 0x0C00B1CD\n\t.word 0x26520001\n\t.word 0x0C00B8E9\n\t.word 0x00402021\n\t.word 0x0282A021\n\t.word 0x08079690\n\t.word 0x26940001\n\t.word 0x08079690\n\t.word 0x26520001\n\t.word 0xA2600000\n\t.word 0x239CFF80\n\t.word 0x03801021\n\t.word 0x8FA80054\n\t.word 0x00000000\n\t.word 0x0100E021\n\t.word 0x03C01021\n\t.word 0x8FBF007C\n\t.word 0x8FBE0078\n\t.word 0x8FB70074\n\t.word 0x8FB60070\n\t.word 0x8FB5006C\n\t.word 0x8FB40068\n\t.word 0x8FB30064\n\t.word 0x8FB20060\n\t.word 0x8FB1005C\n\t.word 0x8FB00058\n\t.word 0x27BD0080\n\t.word 0x03E00008\n\t.word 0x00000000\n");

/**
 * @brief Lay out question @p index of a level's @p table: its answer goes to
 *        g_testAnswer, its text to g_testQuestionText, its choice markers to
 *        g_testChoiceMarks and their count to g_testChoiceCount.
 * @param table The level's questions.
 * @param index Question to lay out.
 */
void func_801E5D18(TestQuestionTable *table, s32 index) {
    TestQuestion *question = (TestQuestion *)((u8 *)table + table->offsets[index]);

    g_testAnswer = question->answer;
    g_testChoiceCount = func_801E59B4(question->text, g_testQuestionText, g_testChoiceMarks);
}

/**
 * Menu test state machine — drives all menu navigation and display logic.
 * Uses a 28-case switch on @c state->state, with cases
 * handling: initial display (0), VSync wait (1), page transition checks (2),
 * resource allocation (3,6), fade-in animation (4,7,10,15), input polling (5,8,11),
 * text decode (9), scroll animation (13,14,19,20,25,26), page navigation (16,17),
 * confirmation (21,22), and cleanup/exit (27).
 * Reads input via func_801F0948/pollCdReadStatus, fades @c intensity, moves
 * @c scroll, tracks @c level, @c unk2E and @c choice, counts @c score, sets
 * @c text, and dispatches rendering via func_801E582C, func_801E5D18,
 * func_801E58B8, func_801F6800.
 * @param state Test menu state (s1 = state, s2 = &state->state, s3/s0 from g_menuDisplayCfg)
 */
__asm__(".section .rodata\n.align 3\n.globl jtbl_801E6948\njtbl_801E6948:\n.word .L801E5DD8\n.word .L801E5DE4\n.word .L801E5DFC\n.word .L801E5E58\n.word .L801E5E7C\n.word .L801E63D8\n.word .L801E5EB0\n.word .L801E5EF0\n.word .L801E63D8\n.word .L801E5F24\n.word .L801E5F50\n.word .L801E5F84\n.word .L801E5FE8\n.word .L801E6008\n.word .L801E606C\n.word .L801E60AC\n.word .L801E60E0\n.word .L801E6174\n.word .L801E61C0\n.word .L801E6200\n.word .L801E6240\n.word .L801E6248\n.word .L801E62E0\n.word .L801E63D8\n.word .L801E6404\n.word .L801E640C\n.word .L801E6448\n.word .L801E6460\n.section .text\n.globl func_801E5D74\n.type func_801E5D74, @function\nfunc_801E5D74:\n.ent func_801E5D74\n.word 0x27BDFFD8\n.word 0xAFB10014\n.word 0x00808821\n.word 0xAFB20018\n.word 0x26320010\n.word 0x3C028020\n.word 0x2442AB00\n.word 0xAFBF0020\n.word 0xAFB3001C\n.word 0xAFB00010\n.word 0x9453001A\n.word 0x9450001C\n.word 0x96240010\n.globl .L801E5DA8\n.L801E5DA8:\n.word 0x00000000\n.word 0x3083FFFF\n.word 0x2C62001C\n.word 0x104001AE\n.word 0x3C02801E\n.word 0x24426948\n.word 0x00031880\n.word 0x00621821\n.word 0x8C620000\n.word 0x00000000\n.word 0x00400008\n.word 0x00000000\n.globl .L801E5DD8\n.L801E5DD8:\n.word 0x24020001\n.word 0x0807991C\n.word 0xA6420000\n.globl .L801E5DE4\n.L801E5DE4:\n.word 0x0C00D780\n.word 0x00000000\n.word 0x144001A0\n.word 0x24020002\n.word 0x0807991C\n.word 0xA6420000\n.globl .L801E5DFC\n.L801E5DFC:\n.word 0x9223002C\n.word 0x24020001\n.word 0x1062FFE8\n.word 0x24040011\n.word 0x9222002D\n.word 0x00000000\n.word 0x2C42001E\n.word 0x1040FFE3\n.word 0x24040003\n.word 0x0C07DE95\n.word 0x00000000\n.word 0x2403001F\n.word 0x1043FFDE\n.word 0x24040009\n.word 0x3C028020\n.word 0x9223002D\n.word 0x9042ABD4\n.word 0x24630001\n.word 0x0043102A\n.word 0x1040FFD7\n.word 0x2404000E\n.word 0x0807976A\n.word 0x24040006\n.globl .L801E5E58\n.L801E5E58:\n.word 0x0C079600\n.word 0x24040021\n.word 0x3C04801C\n.word 0x3484D000\n.word 0x24050005\n.word 0x0C079746\n.word 0xAE220020\n.word 0x080797FF\n.word 0x24020004\n.globl .L801E5E7C\n.L801E5E7C:\n.word 0x96220024\n.word 0x00000000\n.word 0x24420100\n.word 0xA6220024\n.word 0x00021400\n.word 0x00021403\n.word 0x28421000\n.word 0x14400167\n.word 0x24040001\n.word 0x24021000\n.word 0xA6220024\n.word 0x0807990C\n.word 0x24020005\n.globl .L801E5EB0\n.L801E5EB0:\n.word 0x24040021\n.word 0x3C028020\n.word 0x9043ABD4\n.word 0x3C02801E\n.word 0xAC437ACC\n.word 0x9223002D\n.word 0x24427ACC\n.word 0x0C079600\n.word 0xAC430004\n.word 0x3C04801C\n.word 0x3484D000\n.word 0x2405000A\n.word 0x0C079746\n.word 0xAE220020\n.word 0x080797FF\n.word 0x24020007\n.globl .L801E5EF0\n.L801E5EF0:\n.word 0x96220024\n.word 0x00000000\n.word 0x24420100\n.word 0xA6220024\n.word 0x00021400\n.word 0x00021403\n.word 0x28421000\n.word 0x1440014A\n.word 0x24040001\n.word 0x24021000\n.word 0xA6220024\n.word 0x0807990C\n.word 0x24020008\n.globl .L801E5F24\n.L801E5F24:\n.word 0x0C07962E\n.word 0x00000000\n.word 0x3C04801C\n.word 0x3484D000\n.word 0x0C079746\n.word 0x24050006\n.word 0x24020001\n.word 0xA222002F\n.word 0x2402000A\n.word 0x0807991C\n.word 0xA6420000\n.globl .L801E5F50\n.L801E5F50:\n.word 0x96220024\n.word 0x00000000\n.word 0x24420100\n.word 0xA6220024\n.word 0x00021400\n.word 0x00021403\n.word 0x28421000\n.word 0x14400132\n.word 0x24040001\n.word 0x24021000\n.word 0xA6220024\n.word 0x0807990C\n.word 0x2402000B\n.globl .L801E5F84\n.L801E5F84:\n.word 0x3C02801E\n.word 0x84457ABC\n.word 0x9226002F\n.word 0x0C07DA00\n.word 0x02602021\n.word 0x24040001\n.word 0x02202821\n.word 0x0C07960B\n.word 0xA222002F\n.word 0x32020040\n.word 0x1040000A\n.word 0x32020010\n.word 0x0C00C352\n.word 0x24040002\n.word 0x9222002F\n.word 0x00000000\n.word 0x14400002\n.word 0x24020018\n.word 0x2402000C\n.globl .L801E5FD0\n.L801E5FD0:\n.word 0xA6420000\n.word 0x32020010\n.globl .L801E5FD8\n.L801E5FD8:\n.word 0x10400125\n.word 0x24040003\n.word 0x080798FC\n.word 0x00000000\n.globl .L801E5FE8\n.L801E5FE8:\n.word 0x3C04801C\n.word 0x3484D000\n.word 0x0C079746\n.word 0x24050007\n.word 0x2402000D\n.globl .L801E5FFC\n.L801E5FFC:\n.word 0xA220002F\n.word 0x0807991C\n.word 0xA6420000\n.globl .L801E6008\n.L801E6008:\n.word 0x3C02801E\n.word 0x84457ABC\n.word 0x9226002F\n.word 0x0C07DA00\n.word 0x02602021\n.word 0x24040001\n.word 0x02202821\n.word 0x0C07960B\n.word 0xA222002F\n.word 0x32020040\n.word 0x1040000A\n.word 0x32020010\n.word 0x0C00C352\n.word 0x24040002\n.word 0x9222002F\n.word 0x00000000\n.word 0x14400002\n.word 0x2402000E\n.word 0x24020018\n.globl .L801E6054\n.L801E6054:\n.word 0xA6420000\n.word 0x32020010\n.globl .L801E605C\n.L801E605C:\n.word 0x10400104\n.word 0x24040003\n.word 0x080798FC\n.word 0x00000000\n.globl .L801E606C\n.L801E606C:\n.word 0x3C04801C\n.word 0x9222002D\n.word 0x3C03801E\n.word 0xA220002F\n.word 0xAC627ACC\n.word 0x9222002D\n.word 0x24637ACC\n.word 0x24420001\n.word 0xAC620004\n.word 0x9225002D\n.word 0x3484D000\n.word 0x0C079746\n.word 0x0005282B\n.word 0x2402000F\n.word 0x0807991C\n.word 0xA6420000\n.globl .L801E60AC\n.L801E60AC:\n.word 0x96220024\n.word 0x00000000\n.word 0x24420100\n.word 0xA6220024\n.word 0x00021400\n.word 0x00021403\n.word 0x28421000\n.word 0x144000DB\n.word 0x24040001\n.word 0x24021000\n.word 0xA6220024\n.word 0x0807990C\n.word 0x24020010\n.globl .L801E60E0\n.L801E60E0:\n.word 0x3C02801E\n.word 0x84457ABC\n.word 0x9226002F\n.word 0x0C07DA00\n.word 0x02602021\n.word 0x24040001\n.word 0x02202821\n.word 0x0C07960B\n.word 0xA222002F\n.word 0x32020040\n.word 0x10400016\n.word 0x32020010\n.word 0x0C00C352\n.word 0x24040002\n.word 0x9222002F\n.word 0x00000000\n.word 0x1440000E\n.word 0x24020018\n.word 0x24040013\n.word 0x9222002D\n.word 0x3C03801E\n.word 0x24420001\n.word 0x0C079600\n.word 0xAC627ACC\n.word 0x00402021\n.word 0x3C05801E\n.word 0x24A571BC\n.word 0x3C06801E\n.word 0x0C07966D\n.word 0x24C679BC\n.word 0x24020012\n.globl .L801E615C\n.L801E615C:\n.word 0xA6420000\n.word 0x32020010\n.globl .L801E6164\n.L801E6164:\n.word 0x104000C2\n.word 0x24040003\n.word 0x080798FC\n.word 0x00000000\n.globl .L801E6174\n.L801E6174:\n.word 0x9222002D\n.word 0x3C03801E\n.word 0xAC627ACC\n.word 0x9222002D\n.word 0x24637ACC\n.word 0x24420001\n.word 0xAC620004\n.word 0x96220024\n.word 0x00000000\n.word 0x24420100\n.word 0xA6220024\n.word 0x86220024\n.word 0x00000000\n.word 0x28421000\n.word 0x144000B0\n.word 0xA220002F\n.word 0x24021000\n.word 0x080798B5\n.word 0xA6220024\n.globl .L801E61C0\n.L801E61C0:\n.word 0x2404001B\n.word 0x0C079600\n.word 0xA220002F\n.word 0x3C04801D\n.word 0x9225002E\n.word 0x34841000\n.word 0x0C079746\n.word 0xAE220020\n.word 0x24040001\n.word 0x02202821\n.word 0x24020013\n.word 0xA620002A\n.word 0x0C07960B\n.word 0xA6420000\n.word 0x0807991C\n.word 0x00000000\n.globl .L801E6200\n.L801E6200:\n.word 0x9622002A\n.word 0x00000000\n.word 0x2442FE00\n.word 0xA622002A\n.word 0x00021400\n.word 0x18400003\n.word 0x24040001\n.word 0x12600086\n.word 0x00000000\n.globl .L801E6224\n.L801E6224:\n.word 0x02202821\n.word 0x0C07960B\n.word 0xA620002A\n.word 0x24040014\n.word 0x00801021\n.word 0x0807976A\n.word 0xA6420000\n.globl .L801E6240\n.L801E6240:\n.word 0x24020015\n.word 0xA6420000\n.globl .L801E6248\n.L801E6248:\n.word 0x3C02801E\n.word 0x84457ABC\n.word 0x9226002F\n.word 0x0C07DA00\n.word 0x02602021\n.word 0x24040001\n.word 0x02202821\n.word 0x0C07960B\n.word 0xA222002F\n.word 0x32020040\n.word 0x1040007F\n.word 0x00000000\n.word 0x0C00C352\n.word 0x24040002\n.word 0x3C02801E\n.word 0x9223002F\n.word 0x90427ABE\n.word 0x00000000\n.word 0x14620005\n.word 0x00000000\n.word 0x96220026\n.word 0x00000000\n.word 0x24420001\n.word 0xA6220026\n.globl .L801E62A8\n.L801E62A8:\n.word 0x9222002E\n.word 0x00000000\n.word 0x24420001\n.word 0xA222002E\n.word 0x304200FF\n.word 0x2C42000A\n.word 0x14400005\n.word 0x24020012\n.word 0x24020016\n.word 0x0807991C\n.word 0xA6420000\n.globl .L801E62D4\n.L801E62D4:\n.word 0x24020012\n.globl .L801E62D8\n.L801E62D8:\n.word 0x0807991C\n.word 0xA6420000\n.globl .L801E62E0\n.L801E62E0:\n.word 0x24040021\n.word 0x0C079600\n.word 0xA220002F\n.word 0x86230026\n.word 0xAE220020\n.word 0x2402000A\n.word 0x14620020\n.word 0x24040016\n.word 0x9222002D\n.word 0x3C03801E\n.word 0x24420001\n.word 0x0C00C35E\n.word 0xAC627ACC\n.word 0x0C00C35E\n.word 0x24040017\n.word 0x0C00C35E\n.word 0x24040018\n.word 0x9222002C\n.word 0x00000000\n.word 0x14400020\n.word 0x24100008\n.word 0x3C028007\n.word 0x24427378\n.word 0x90430D33\n.word 0x00000000\n.word 0x24630001\n.word 0x0C07DE95\n.word 0xA0430D33\n.word 0x2403001F\n.word 0x10430005\n.word 0x24100003\n.word 0x0C07DE95\n.word 0x24100002\n.word 0x0C07DEB5\n.word 0x24440001\n.globl .L801E636C\n.L801E636C:\n.word 0x0C07962E\n.word 0x00000000\n.word 0x080798ED\n.word 0x3C04801C\n.globl .L801E637C\n.L801E637C:\n.word 0x0C00C352\n.word 0x24040005\n.word 0x86230026\n.word 0x3C04801E\n.word 0x00031080\n.word 0x00431021\n.word 0x00021040\n.word 0xAC827ACC\n.word 0x9222002C\n.word 0x00000000\n.word 0x10400002\n.word 0x24100004\n.word 0x24100009\n.globl .L801E63B0\n.L801E63B0:\n.word 0x3C04801C\n.globl .L801E63B4\n.L801E63B4:\n.word 0x3484D000\n.word 0x0C079746\n.word 0x02002821\n.word 0x24040001\n.word 0x0C07960B\n.word 0x02202821\n.word 0x24020017\n.word 0x0807991C\n.word 0xA6420000\n.globl .L801E63D8\n.L801E63D8:\n.word 0x24040001\n.word 0x0C07960B\n.word 0x02202821\n.word 0x32020040\n.word 0x10400021\n.word 0x24040002\n.globl .L801E63F0\n.L801E63F0:\n.word 0x0C00C352\n.word 0x00000000\n.word 0x24020018\n.word 0x0807991C\n.word 0xA6420000\n.globl .L801E6404\n.L801E6404:\n.word 0x24020019\n.word 0xA6420000\n.globl .L801E640C\n.L801E640C:\n.word 0x96220024\n.word 0x00000000\n.word 0x2442FF00\n.word 0xA6220024\n.word 0x00021400\n.word 0x1C400005\n.word 0x24040001\n.word 0x2402001A\n.word 0xA6200024\n.globl .L801E6430\n.L801E6430:\n.word 0xA6420000\n.word 0x24040001\n.globl .L801E6438\n.L801E6438:\n.word 0x0C07960B\n.word 0x02202821\n.word 0x0807991C\n.word 0x00000000\n.globl .L801E6448\n.L801E6448:\n.word 0x0C00D780\n.word 0x00000000\n.word 0x14400007\n.word 0x2402001B\n.word 0x0807991C\n.word 0xA6420000\n.globl .L801E6460\n.L801E6460:\n.word 0x0C07C63F\n.word 0x02202021\n.word 0x0C07C2EC\n.word 0x00000000\n.globl .L801E6470\n.L801E6470:\n.word 0x86240024\n.word 0x0C07C76C\n.word 0x00000000\n.word 0x86240024\n.word 0x0C00B255\n.word 0x00000000\n.word 0x86240024\n.word 0x0C07C252\n.word 0x00000000\n.word 0x8FBF0020\n.word 0x8FB3001C\n.word 0x8FB20018\n.word 0x8FB10014\n.word 0x8FB00010\n.word 0x27BD0028\n.word 0x03E00008\n.word 0x00000000\n.size func_801E5D74, . - func_801E5D74\n.end func_801E5D74");

/**
 * Sets up a GPU frame with centered text display for the header area.
 * Measures text width via measureMessage, centers it within 0xF4 pixels,
 * draws via drawMessageText, configures g_menuDisplayCfg display struct
 * (0x18, 0x6, 0xF4, 0x16), and submits via DrawMenuWindow.
 * @param a0 Display list pointer
 * @param a1 OT pointer
 * @return Result of DrawMenuWindow
 */
void *func_801E64B4(P_TAG *a0, SPRT *a1) {
    u8 *text = g_testHeaderText;
    s32 maxW;
    s32 v0;
    s32 buf;

    v0 = measureMessage(text);
    CalcCenter(maxW, v0, 0xF4); // the macro's do/break/while(1) shape puts maxW in s3
    drawMessageText(a0, v0 + 0x18, 0xC, text);
    g_menuDisplayCfg.iconType = 0;
    g_menuDisplayCfg.iconSubType = 0;
    g_menuDisplayCfg.windowBackgroundRect.x = 24;
    g_menuDisplayCfg.windowBackgroundRect.y = 6;
    g_menuDisplayCfg.windowBackgroundRect.w = maxW;
    g_menuDisplayCfg.windowBackgroundRect.h = 22;
    a1 = DrawMenuWindow(a0, a1, ONE, g_menuTint[MENU_TINT_NORMAL]);
    return a1;
}

/**
 * Sets up GPU display for the scrollable text body area.
 * Computes scroll offset from g_menuEasingTable animation table (same pattern as
 * func_801E582C), draws text at the scroll-adjusted X position via drawMessageText,
 * then configures two g_menuDisplayCfg display regions:
 * first (0x1C, 0x21, 0x148, 0x9F) submitted via func_801EF800,
 * second (0x18, 0x1D, 0x150, 0xA7) submitted via DrawMenuWindow.
 * @param state Test menu state.
 * @param a1 Display list pointer
 * @param a2 OT pointer
 * @return Result of DrawMenuWindow
 */
void *func_801E6570(TestMenuState *state, P_TAG *a1, DR_AREA *a2) {
    s32 x = 0x22;
    MenuDisplayConfig *cfg = &g_menuDisplayCfg;
    s32 scroll = state->scroll;
    s32 v0;
    s32 v1;

    if (scroll < 0) scroll += 0x3F;
    v1 = g_menuEasingTable[scroll >> 6]; // own variable: puts the lhu result in v0 for the multiply
    v0 = (v1 * 3) << 7;
    if (v0 < 0) v0 += 0xFFF;
    x -= v0 >> 12;

    a2 = func_801EF8D8(a1, a2);
    drawMessageText(a1, x, 0x23, g_testQuestionText);

    cfg->windowBackgroundRect.x = 28;
    cfg->windowBackgroundRect.y = 33;
    cfg->windowBackgroundRect.w = 328;
    cfg->windowBackgroundRect.h = 159;
    a2 = func_801EF800(a1, a2, &cfg->windowBackgroundRect);

    cfg->iconType = 0;
    cfg->iconSubType = 0;
    cfg->windowBackgroundRect.x = 24;
    cfg->windowBackgroundRect.y = 29;
    cfg->windowBackgroundRect.w = 336;
    cfg->windowBackgroundRect.h = 167;
    return DrawMenuWindow(a1, a2, ONE, g_menuTint[MENU_TINT_NORMAL]);
}

/**
 * Sets up GPU display for a secondary text area, similar to func_801E64B4.
 * Centers @c state->text within 0x150 pixels, draws via drawMessageText
 * at Y=0xC8, configures g_menuDisplayCfg (0x18, 0xC4, 0x150, 0x14), and submits
 * via DrawMenuWindow.
 * @param state Test menu state.
 * @param a1 Display list pointer
 * @param a2 OT pointer
 * @return Result of DrawMenuWindow
 */
void *func_801E66A8(TestMenuState *state, P_TAG *a1, SPRT *a2) {
    s32 maxW;
    s32 v0;

    v0 = measureMessage(state->text);
    CalcCenter(maxW, v0, 0x150);
    drawMessageText(a1, v0 + 0x18, 0xC8, state->text);
    g_menuDisplayCfg.iconType = 0;
    g_menuDisplayCfg.iconSubType = 0;
    g_menuDisplayCfg.windowBackgroundRect.x = 24;
    g_menuDisplayCfg.windowBackgroundRect.y = 196;
    g_menuDisplayCfg.windowBackgroundRect.w = maxW;
    g_menuDisplayCfg.windowBackgroundRect.h = 20;
    a2 = DrawMenuWindow(a1, a2, ONE, g_menuTint[MENU_TINT_NORMAL]);
    return a2;
}

/**
 * Sets up menu display rendering pipeline.
 * @param state Test menu state.
 * @param a1 Display buffer 1
 * @param a2 Display buffer 2
 * @return Final display buffer pointer from func_801F1B10
 */
void *func_801E6760(TestMenuState *state, P_TAG *a1, void *a2) {
    void *v0;

    func_801F1AFC();
    setMenuBrightness(state->intensity);
    setNextPageMarkerBrightness(state->intensity);
    v0 = func_801E64B4(a1, a2);
    v0 = func_801E6570(state, a1, v0);
    v0 = func_801E66A8(state, a1, v0);
    func_801F1B10();
    return v0;
}

/**
 * @brief Test menu overlay entry: allocate the task state and run its first tick.
 *
 * func_801E5D74 is the task's tick callback and func_801E6760 its draw
 * callback. Runs the level the player picked in the tutorial menu, or level
 * tutoEntryCount when none was picked (func_801E28D4() returns
 * 0xFF), and loads that level's questions.
 */
void func_801E67F0(void) {
    TestMenuState *state;
    s32 v0;
    u8 *text;

    state = func_801F179C(func_801E5D74, func_801E6760);
    func_801F0948(0);
    func_801F5440();
    do {
        v0 = pollCdReadStatus();
    } while (v0 != 0);
    if (state == NULL) {
        return;
    }
    state->score = 0;
    func_801F1D34(D_801E69B8);
    func_801F1DB0(0);
    v0 = func_801E28D4();
    if (v0 == 0xFF) {
        state->levelPicked = 0;
        state->level = g_gameState.mainData.tutoEntryCount;
        text = func_801E5800(0x11);
        func_801E59B4(text, g_testHeaderText, g_testChoiceMarks);
        text = func_801E5800(0x1A);
    } else {
        state->levelPicked = 1;
        v0 = func_801E28D4();
        state->level = v0;
        D_801E7ACC[0] = state->level;
        D_801E7ACC[1] = state->level + 1;
        text = func_801E5800(0x16);
        func_801E59B4(text, g_testHeaderText, g_testChoiceMarks);
        text = func_801E5800(0x1B);
    }
    state->text = text;
    state->unk2E = 0;
    state->score = 0;
    g_testQuestionText[0] = 0;
    if (state->level < TEST_LEVEL_COUNT) {
        loadSubOverlay(state->level + TEST_FIRST_SLICE, MENU_SUBOVERLAY_ADDR);
    }
    state->scroll = 0;
    func_801E5D74(state);
}
