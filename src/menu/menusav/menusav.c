#include "common.h"
#include "menu.h"
#include "menumain.h"
#include "menumain2.h"
#include "menumain2b.h"
#include "menu_tint.h"
#include "menusav.h"
#include "gamestate.h"
#include "overlay.h"
#include "snd_sfx.h"
#include "party_stats.h"
#include "cdrom.h"
#include "menumain3.h"
#include "psxsdk/libetc.h"
#include "psxsdk/kernel.h"
#include "memcard.h"

extern u8 D_801EC294;
extern u8 D_801EC301;
extern s32 D_8005620C;
extern u8 D_80097424[];
extern u8 D_801EBD5C[];
extern u16 D_801EBD24[];
extern s32 D_801EC2E4;

typedef enum {
    SAVE_MENU_INIT = 0x00,
    SAVE_MENU_CARD_SELECT_FADE_IN = 0x01,
    SAVE_MENU_TITLE_INIT = 0x02,
    SAVE_MENU_UNK_03 = 0x03,
    SAVE_MENU_UNK_04 = 0x04,
    SAVE_MENU_UNK_05 = 0x05,
    SAVE_MENU_TITLE_INPUT = 0x06,
    SAVE_MENU_UNK_07 = 0x07,
    SAVE_MENU_CARD_SELECT_ENTER = 0x08,
    SAVE_MENU_CARD_CHECK_FAILED = 0x09,
    SAVE_MENU_UNK_0A = 0x0A,
    SAVE_MENU_UNK_0B = 0x0B,
    SAVE_MENU_CARD_SELECT_INPUT = 0x0C,
    SAVE_MENU_UNK_0D = 0x0D,
    SAVE_MENU_UNK_0E = 0x0E,
    SAVE_MENU_CHOCOBO_WAIT = 0x0F,
    SAVE_MENU_UNK_10 = 0x10,
    SAVE_MENU_UNK_11 = 0x11,
    SAVE_MENU_LIST_OPEN = 0x12,
    SAVE_MENU_LIST_PREPARE = 0x13,
    SAVE_MENU_LIST_CHECK_CARD = 0x14,
    SAVE_MENU_LIST_READ_DIRECTORY = 0x15,
    SAVE_MENU_LIST_NEXT_BLOCK = 0x16,
    SAVE_MENU_LIST_WAIT_CARD = 0x17,
    SAVE_MENU_LIST_WAIT_READ = 0x18,
    SAVE_MENU_UNK_19 = 0x19,
    SAVE_MENU_LIST_LOADED = 0x1A,
    SAVE_MENU_LIST_ENTER = 0x1B,
    SAVE_MENU_UNK_1C = 0x1C,
    SAVE_MENU_LIST_SHOW = 0x1D,
    SAVE_MENU_LIST_INPUT = 0x1E,
    SAVE_MENU_NO_CARD = 0x1F,
    SAVE_MENU_NO_CARD_WAIT = 0x20,
    SAVE_MENU_PAGE_LEFT_START = 0x21,
    SAVE_MENU_PAGE_LEFT_SLIDE = 0x22,
    SAVE_MENU_PAGE_RIGHT_START = 0x23,
    SAVE_MENU_PAGE_RIGHT_SLIDE = 0x24,
    SAVE_MENU_FORMAT_PROMPT_OPEN = 0x25,
    SAVE_MENU_UNK_26 = 0x26,
    SAVE_MENU_UNK_27 = 0x27,
    SAVE_MENU_UNK_28 = 0x28,
    SAVE_MENU_UNK_29 = 0x29,
    SAVE_MENU_UNK_2A = 0x2A,
    SAVE_MENU_UNK_2B = 0x2B,
    SAVE_MENU_FORMAT_OK = 0x2C,
    SAVE_MENU_UNK_2D = 0x2D,
    SAVE_MENU_FORMAT_FAILED = 0x2E,
    SAVE_MENU_UNK_2F = 0x2F,
    SAVE_MENU_NO_EMPTY_BLOCKS = 0x30,
    SAVE_MENU_NO_SAVE_DATA = 0x31,
    SAVE_MENU_MESSAGE_WAIT = 0x32,
    SAVE_MENU_OVERWRITE_OPEN = 0x33,
    SAVE_MENU_OVERWRITE_INPUT = 0x34,
    SAVE_MENU_SAVE_CHECK_FORMAT = 0x35,
    SAVE_MENU_UNK_36 = 0x36,
    SAVE_MENU_UNK_37 = 0x37,
    SAVE_MENU_SAVE_WRITE = 0x38,
    SAVE_MENU_SAVE_WRITE_DONE = 0x39,
    SAVE_MENU_UNK_3A = 0x3A,
    SAVE_MENU_UNK_3B = 0x3B,
    SAVE_MENU_UNK_3C = 0x3C,
    SAVE_MENU_UNK_3D = 0x3D,
    SAVE_MENU_UNK_3E = 0x3E,
    SAVE_MENU_SAVE_WRITE_2 = 0x3F,
    SAVE_MENU_UNK_40 = 0x40,
    SAVE_MENU_SAVE_DONE = 0x41,
    SAVE_MENU_SAVE_FAILED = 0x42,
    SAVE_MENU_SAVE_NO_ROOM = 0x43,
    SAVE_MENU_UNK_44 = 0x44,
    SAVE_MENU_LOAD_OPEN = 0x45,
    SAVE_MENU_UNK_46 = 0x46,
    SAVE_MENU_UNK_47 = 0x47,
    SAVE_MENU_LOAD_WAIT = 0x48,
    SAVE_MENU_LOAD_VERIFY = 0x49,
    SAVE_MENU_LOAD_READ_FAILED = 0x4A,
    SAVE_MENU_LOAD_DAMAGED = 0x4B,
    SAVE_MENU_UNK_4C = 0x4C,
    SAVE_MENU_CHOCOBO_CHANGED = 0x4D,
    SAVE_MENU_UNK_4E = 0x4E,
    SAVE_MENU_EXIT_START = 0x4F,
    SAVE_MENU_EXIT = 0x50,
} SaveMenuState;

typedef enum {
    BLOCK_UNUSED = 0,
    BLOCK_FF8_SAVE = 1,
    BLOCK_DAMAGED = 2,
    BLOCK_OTHER_TITLE = 3,
    BLOCK_NO_CARD = 4,
    BLOCK_CHOCOBO_WORLD = 5,
    BLOCK_CHOCOBO_WORLD_FAILED = 6,
} BlockStatus;

typedef struct {
    /** 0x00 */ s32 task[4];
    /** 0x10 */ u16 state;
    /** 0x12 */ u8 pad12[0xE];
    /** 0x20 */ s32 helpMsg;
    /** 0x24 */ s32 infoMsg;
    /** 0x28 */ s32 fileHandle;
    /** 0x2C */ u8 hasPocketStation[2];
    /** 0x2E */ u8 cardStatus[2];
    /** 0x30 */ u16 cardColumnWidth; // on the memory card select screen, box for the "Final Fantasy VIII" text
    /** 0x32 */ u16 cardColumnX; // x position of the column holding the memory card boxes on memory card select screen
    /** 0x34 */ u16 chocoboColumnWidth; // on memory card select screen, box width for Chocobo world container
    /** 0x36 */ u16 chocoboColumnX; // on memory card select screen, x position of the chocobo world column
    /** 0x38 */ u16 slotLabelWidth; // on the memory card select screen, box for the Slot 1/Slot 2 text
    /** 0x3A */ u8 pad3A[2];
    /** 0x3C */ s16 timer;
    /** 0x3E */ u16 progress;
    /** 0x40 */ u16 progressLimit;
    /** 0x42 */ s16 pageSlide;
    /** 0x44 */ u8 pad44[2];
    /** 0x46 */ s16 brightness;
    /** 0x48 */ u8 layout;
    /** 0x49 */ u8 isLoading;
    /** 0x4A */ u8 selectedBlock;
    /** 0x4B */ u8 anyCardReady;
    /** 0x4C */ u8 unk4C;
    /** 0x4D */ u8 freeBlocks;
    /** 0x4E */ u8 scanBlock;
    /** 0x4F */ u8 yesNoCursor;
    /** 0x50 */ u8 titleCursor;
    /** 0x51 */ u8 showProgress;
    /** 0x52 */ u8 savedPopupTimer;
    /** 0x53 */ u8 cardReadyResult;
    /** 0x54 */ u8 noCardPolls;
    /** 0x55 */ u8 showChocoboColumn;
    /** 0x56 */ u8 columnCursor;
    /** 0x57 */ u8 pollPort;
    /** 0x58 */ u8 selectedCard;
    /** 0x59 */ u8 unk59;
    /** 0x5A */ u16 writeSize;
    /** 0x5C */ u16 titleMenuX;
    /** 0x5E */ u8 readRetries;
} SaveMenuCtx;

typedef struct {
    /** 0x00 */ u8 pad0[0x4C];
    /** 0x4C */ u32 saveSequence;
    /** 0x50 */ u8 pad50[2];
    /** 0x52 */ u8 unk52[4];
} SaveBlockHeader;

typedef struct {
    /** 0x000 */ u16 checksum;
    /** 0x002 */ u8 pad2[8];
    /** 0x00A */ u16 unkA;
    /** 0x00C */ u8 padC[0xCC4];
    /** 0xCD0 */ s32 playTimeSeconds;
    /** 0xCD4 */ u8 padCD4[8];
    /** 0xCDC */ u16 fieldCDC;
    /** 0xCDE */ u8 padCDE[2];
    /** 0xCE0 */ u16 fieldCE0;
    /** 0xCE2 */ u16 fieldCE2;
    /** 0xCE4 */ u8 padCE4[0x6BC];
    /** 0x13A0 */ u16 checksumCopy;
} SaveData;

extern u8 D_80085148[];
extern u32 highestSaveSequence;
extern u8 D_801EC2A0[];
extern u16 D_801EC290;
extern u16 D_801EC292;
extern u16 D_80083792[];
extern char D_801EB9E0[];
extern char D_801EB9E4[];
extern char D_8005624C[];

void initCardDataBlock(void);
void initCardEventHandlers(void);
void setModeBit(s32);
void dispatchVsyncCallback(void);
void loadSubOverlay(s32, s32);
s32 pollCardReady(s32);
s32 pollCardStatus(s32);
void copyString(char *, char *);
s32 openFirstFileRetry(s32, char *, struct DIRENTRY *);
s32 cardNextFile(struct DIRENTRY *);
s32 btlStrlen(char *);
s32 compareBytes(void *, void *, s32);
s32 readCardFileSync(s32, char *, s32, s32, s32);
s32 pollCardEventsDiscard(void);
void closeFileDescriptorWrapper(s32);
void markCardBusy(s32);
s32 createCardFile(s32, char *, s32);
s32 writeCardSector(s32, char *, s32, s32, s32);
void btlMemcpyForward(s32, void *, s32);
static void func_801EAE74(void);
static void func_801EAE4C(void);
void func_801F1D34(s32);
s32 func_801F6800(u16, s32, s32);
void func_801F7C98(s32, char *);
void func_801F7954(void);
void func_801F7928(void);
void func_801F7A08(void);
static void func_801E73C0(void);
static void func_801E73E8(void);
static void func_801E7408(void);
void func_801F728C(s32, s32);
s32 func_801EFFB8(void);
static void func_801E283C(void);
static void func_801E2860(void);
s32 func_801E2958(s32, s32);
s32 func_801E2AB0(s32, s32);
void func_801E2DDC(SaveMenuCtx *);
s32 func_801E2E9C(SaveMenuCtx *);
void func_801E2F6C(void);

static void func_801E2CE8(SaveMenuCtx *a0, s32 a1, s32 a2);
static s32 func_801E2ECC(SaveMenuCtx *a0, s32 a1);
static s32 func_801E3098(SaveMenuCtx *ctx);
static void func_801E7B18(s32 a0);

/**
 * @brief Compute save slot data address.
 *
 * Returns a pointer into the D_801D3000 region at offset a0 * 128.
 *
 * @param a0 Save slot index.
 * @return Pointer to save slot data.
 */
s32 func_801E2800(s32 a0) {
    return (s32)0x801D3000 + (a0 << 7);
}

/**
 * @brief Set D_801EC294 flag to 1.
 */
void func_801E2814(void) {
    D_801EC294 = 1;
}

/**
 * @brief Return save data buffer size constant.
 *
 * @return Always 0x180.
 */
s32 func_801E2824(void) {
    return 0x180;
}

/**
 * @brief Read save system state pointer.
 *
 * @return Value of D_8005620C.
 */
s32 func_801E282C(void) {
    return D_8005620C;
}

/**
 * @brief Clear 0x2000 bytes of sprite buffer at 0x801D1000.
 */
static void func_801E283C(void) {
    u8 *ptr = (u8 *)0x801D1000;
    s32 count = 0x2000;
    do {
        *ptr = 0;
        count--;
        ptr++;
    } while (count > 0);
}

/**
 * @brief Load sprite data for save menu slot 0x12.
 *
 * Clears the sprite buffer, initiates a DMA read of sprite data
 * to 0x801D1000, waits for completion, then copies the data to
 * the game state region using table entry 0x12 from D_80097424.
 */
static void func_801E2860(void) {
    s32 v0;
    s32 idx = 0x12;

    func_801E283C();
    loadOverlayDirect(idx, 0x801D1000);
    do {
        v0 = pollCdReadStatus();
    } while (v0 != 0);
    {
        s32 base = D_80097424;
        s32 entry = *(s32 *)(base + idx * 8);
        btlMemcpyForward(0x801D1000, g_gameState.gfs, entry);
    }
}

/**
 * @brief Encode a two-digit number as character codes into a buffer.
 *
 * Divides a1 by 10 to get tens and ones digits, adds 0x824F offset
 * to each, then stores as 4 bytes (high/low of tens, high/low of ones)
 * into buffer at a0.
 *
 * @param a0 Output buffer (4 bytes written, pointer advanced to 5th byte).
 * @param a1 Value to encode (0-99).
 * @return Pointer past the last written byte.
 */
s32 func_801E28C8(u8 *a0, s32 a1) {
    s32 v1 = a1 / 10;
    a1 = a1 - v1 * 10;
    v1 += 0x824F;
    a1 += 0x824F;
    *a0 = v1 >> 8;
    a0++;
    *a0 = v1;
    a0++;
    *a0 = a1 >> 8;
    a0++;
    *a0 = a1;
    return (s32)(a0 + 1);
}

/**
 * @brief Check if save slot halfword equals 0x8FF.
 *
 * Calls func_801E2800 to get save slot address, loads halfword
 * at offset +2, and returns whether it equals 0x8FF.
 *
 * @param a0 Save slot index.
 * @return 1 if halfword equals 0x8FF, 0 otherwise.
 */
s32 func_801E292C(s32 a0) {
    s32 result = func_801E2800(a0);
    return *(u16 *)(result + 2) == 0x8FF;
}

s32 func_801E2958(s32 arg0, s32 arg1) {
    __asm__ __volatile__(".word 0x27BDFFD8\n\t.word 0xAFB20018\n\t.word 0x00A09021\n\t.word 0xAFB3001C\n\t.word 0x24930001\n\t.word 0x3C038005\n\t.word 0x2463620C\n\t.word 0x00131080\n\t.word 0x00431021\n\t.word 0xAFBF0020\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x8C510000\n\t.word 0x0C078A00\n\t.word 0x2664FFFF\n\t.word 0x02402821\n\t.word 0x24060180\n\t.word 0x00408021\n\t.word 0x240208FF\n\t.word 0xA6020002\n\t.word 0x0C00A8C6\n\t.word 0x02202021\n\t.word 0x02002021\n\t.word 0x26450180\n\t.word 0x0C00A8C6\n\t.word 0x24060080\n\t.word 0x8E100010\n\t.word 0x0C010CB6\n\t.word 0x00000000\n\t.word 0x14400007\n\t.word 0x3C0251EB\n\t.word 0x3C028888\n\t.word 0x34428889\n\t.word 0x02020019\n\t.word 0x00003810\n\t.word 0x08078A7F\n\t.word 0x00078142\n\t.word 0x3442851F\n\t.word 0x02020019\n\t.word 0x00003810\n\t.word 0x00078102\n\t.word 0x26510004\n\t.word 0x0C00A8BD\n\t.word 0x02202021\n\t.word 0x02228821\n\t.word 0x2E021770\n\t.word 0x10400002\n\t.word 0x2403176F\n\t.word 0x02001821\n\t.word 0x00608021\n\t.word 0x3C028888\n\t.word 0x34428889\n\t.word 0x02020019\n\t.word 0x02202021\n\t.word 0x00003810\n\t.word 0x00079142\n\t.word 0x02402821\n\t.word 0x00051100\n\t.word 0x00451023\n\t.word 0x00021080\n\t.word 0x0C078A32\n\t.word 0x02029023\n\t.word 0x00408821\n\t.word 0x02202021\n\t.word 0x3C05801F\n\t.word 0x0C00A8B1\n\t.word 0x24A5BD34\n\t.word 0x0C00A8BD\n\t.word 0x02202021\n\t.word 0x02222021\n\t.word 0x0C078A32\n\t.word 0x02402821\n\t.word 0x3C02801F\n\t.word 0x2442C29F\n\t.word 0x02621021\n\t.word 0x24030001\n\t.word 0xA0430000\n\t.word 0x24020200\n\t.word 0x8FBF0020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028");
}

s32 func_801E2AB0(s32 arg0, s32 arg1) {
    __asm__ __volatile__(".word 0x27BDFFE0\n\t.word 0x3C028005\n\t.word 0xAFB10014\n\t.word 0x8C51620C\n\t.word 0xAFB20018\n\t.word 0x00809021\n\t.word 0xAFB00010\n\t.word 0xAFBF001C\n\t.word 0x0C078A0F\n\t.word 0x00A08021\n\t.word 0x02002821\n\t.word 0x24060180\n\t.word 0x0C00A8C6\n\t.word 0x02202021\n\t.word 0x26100180\n\t.word 0x3C048007\n\t.word 0x24847378\n\t.word 0x02002821\n\t.word 0x9482000A\n\t.word 0x240613A4\n\t.word 0x24420001\n\t.word 0x0C00A8C6\n\t.word 0xA482000A\n\t.word 0x24041350\n\t.word 0x26050050\n\t.word 0x0C00DDED\n\t.word 0xA60013A0\n\t.word 0x00403021\n\t.word 0xA6060000\n\t.word 0xA60613A0\n\t.word 0x00003021\n\t.word 0x00C02021\n\t.word 0x240300FF\n\t.word 0x3402FFFF\n\t.word 0xA6020002\n\t.word 0x02041021\n\t.word 0x90420AF4\n\t.word 0x00000000\n\t.word 0x14430037\n\t.word 0x00000000\n\t.word 0x24840001\n\t.word 0x28820003\n\t.word 0x1440FFF9\n\t.word 0x02041021\n\t.word 0x00002021\n\t.word 0x3C028008\n\t.word 0x24428720\n\t.word 0x000618C0\n\t.word 0x00661823\n\t.word 0x00031880\n\t.word 0x00661821\n\t.word 0x00031900\n\t.word 0x00621821\n\t.word 0x906201B8\n\t.word 0x240700FF\n\t.word 0xA2020014\n\t.word 0x02042821\n\t.word 0x90A30AF4\n\t.word 0x00000000\n\t.word 0x10670007\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x00021080\n\t.word 0x00431023\n\t.word 0x000210C0\n\t.word 0x02021021\n\t.word 0x90430498\n\t.word 0x24840001\n\t.word 0x28820003\n\t.word 0x1440FFF2\n\t.word 0xA0A30015\n\t.word 0x3C038008\n\t.word 0x24638720\n\t.word 0x000610C0\n\t.word 0x00461023\n\t.word 0x00021080\n\t.word 0x00461021\n\t.word 0x00021100\n\t.word 0x00431021\n\t.word 0x94430172\n\t.word 0x00000000\n\t.word 0xA6030006\n\t.word 0x94420174\n\t.word 0x00000000\n\t.word 0xA6020008\n\t.word 0x3C028008\n\t.word 0x9042809A\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x10400006\n\t.word 0x00000000\n\t.word 0x8E020B10\n\t.word 0x08078B0F\n\t.word 0xAE02000C\n\t.word 0x08078AD8\n\t.word 0x00803021\n\t.word 0x8E020B0C\n\t.word 0x00000000\n\t.word 0xAE02000C\n\t.word 0x3C05801F\n\t.word 0x02402021\n\t.word 0x8CA2C298\n\t.word 0x8E030CD0\n\t.word 0x24420001\n\t.word 0xAE030010\n\t.word 0xACA2C298\n\t.word 0x0C078A00\n\t.word 0xAE02004C\n\t.word 0x02002021\n\t.word 0x00402821\n\t.word 0x0C00A8C6\n\t.word 0x24060080\n\t.word 0x24021580\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020");
}

/** @brief Draw inner panel with section id 0x5 and clear flag. */
s32 func_801E2C90(s32 a0) {
    return func_801F08D4(1, 5, a0, 0);
}

/** @brief Draw inner panel with section id 0x5 and set flag. */
s32 func_801E2CBC(s32 a0) {
    return func_801F08D4(1, 5, a0, 1);
}

/**
 * @brief Render save slot label at computed Y position.
 * @param a0 Save data pointer (halfwords at offsets 0x32 and 0x36)
 * @param a1 Width selector (non-zero = 0x98, zero = 0x64)
 * @param a2 Offset selector (non-zero = use offset 0x36, zero = use 0x32)
 */
static void func_801E2CE8(SaveMenuCtx *a0, s32 a1, s32 a2) {
    s32 width = 0x64;
    s32 ypos;

    if (a1 != 0) {
        width = 0x98;
    }
    if (a2 != 0) {
        ypos = a0->chocoboColumnX + 7;
    } else {
        ypos = a0->cardColumnX + 7;
    }
    func_801F0994(0, ypos, width);
}

/**
 * @brief Render save slot label at computed Y position.
 * @param a0 First parameter passed through to func_801F0954
 * @param a1 Second parameter passed through to func_801F0954
 * @param a2 Row index (multiplied by 24 and offset by 0xA3 for Y position)
 */
void func_801E2D38(s32 a0, s32 a1, s32 a2) {
    func_801F0954(1, a0, a1, a2 * 24 + 0xA3);
}

/**
 * @brief Render a save slot indicator icon at a grid position.
 *
 * Divides @p a0 by 3 to get the remainder, computes a y-coordinate
 * as remainder * 53 + 0x3C, and renders via func_801F0994 at
 * position (0, 0x22, y).
 *
 * @param a0 Linear save slot index.
 */
void func_801E2D78(s32 a0) {
    func_801F0994(0, 0x22, (a0 % 3) * 53 + 0x3C);
}

/**
 * @brief Process memory card read result and update save slot status.
 *
 * Reads card data via func_801EAE98 using a0[0x57] as the read mode.
 * If read succeeds, extracts status bits and stores them:
 * - Mode 0 (first read): stores to a0[0x2E], a0[0x2C], clears
 *   D_80085148 if no data, sets a0[0x57] to 0x10
 * - Mode != 0 (second read): stores to a0[0x2F], a0[0x2D], clears
 *   D_80085149 if no data, sets a0[0x57] to 0
 *
 * @param a0 Save context pointer.
 */
void func_801E2DDC(SaveMenuCtx *arg0) {
    __asm__ __volatile__(".word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFBF0014\n\t.word 0x92040057\n\t.word 0x0C07ABA6\n\t.word 0x00000000\n\t.word 0x00401821\n\t.word 0x2402FFFF\n\t.word 0x10620021\n\t.word 0x00000000\n\t.word 0x92020057\n\t.word 0x00000000\n\t.word 0x14400010\n\t.word 0x2402FFEF\n\t.word 0x00621024\n\t.word 0xA202002E\n\t.word 0x304200EF\n\t.word 0x10400002\n\t.word 0x3C028008\n\t.word 0xA0405148\n\t.word 0x30620010\n\t.word 0x10400003\n\t.word 0x24020001\n\t.word 0x08078B92\n\t.word 0xA202002C\n\t.word 0xA200002C\n\t.word 0x24020010\n\t.word 0x08078BA2\n\t.word 0xA2020057\n\t.word 0x00621024\n\t.word 0xA202002F\n\t.word 0x304200EF\n\t.word 0x10400002\n\t.word 0x3C028008\n\t.word 0xA0405149\n\t.word 0x30620010\n\t.word 0x10400003\n\t.word 0x24020001\n\t.word 0x08078BA1\n\t.word 0xA202002D\n\t.word 0xA200002D\n\t.word 0xA2000057\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018");
}

/**
 * @brief Check save slot validity flags and store result.
 *
 * Sets a0[0x4B] to 1 if either a0[0x2E] or a0[0x2F] is less than 2,
 * otherwise stores (a0[0x2E] < 2).
 *
 * @param a0 Save context pointer.
 * @return The stored flag value.
 */
/**
 * @brief Check if either save slot flag indicates availability.
 *
 * If byte at a0+0x2F >= 2, result is 1. Otherwise result is
 * whether byte at a0+0x2E < 2. Stores and returns the result.
 *
 * @param a0 Save context pointer.
 * @return 1 if available, 0 otherwise.
 */
s32 func_801E2E9C(SaveMenuCtx *a0) {
    s32 ready;

    /* Both arms are the same; this shape is what makes cc1 emit the target. */
    if (ready) {
        ready = a0->cardStatus[0] < 2;
    } else {
        ready = a0->cardStatus[0] < 2;
    }
    if (a0->cardStatus[1] < 2) {
        ready = 1;
    }
    a0->anyCardReady = ready;
    return ready;
}/**
 * @brief Select and decode a string ID based on save slot status.
 *
 * Reads the active slot index from a0[0x58], checks the status byte
 * at offset 0x2E of that slot. Depending on a1 (mode selector):
 * - a1 != 0: checks slot status and sub-status byte at 0x2C
 *   to determine string ID (0x20 or 0x25)
 * - a1 == 0: checks slot status and flag at a0[0x49]
 *   to determine string ID (0x28, 0x1F, or 0x0A)
 *
 * @param a0 Save context pointer.
 * @param a1 Mode selector (0 or non-zero).
 * @return Decoded string pointer.
 */
static s32 func_801E2ECC(SaveMenuCtx *a0, s32 a1) {
    s32 idx;
    s32 v0;

    idx = a0->selectedCard;
    v0 = a0->cardStatus[idx];

    if (a1 != 0) {
        if ((u32)v0 < 2) {
            if (a0->hasPocketStation[idx] == 1) {
                return func_801E2CBC(0x20);
            }
            return func_801E2C90(0x25);
        }
        return func_801E2C90(0x25);
    } else {
        if ((u32)v0 < 2) {
            s32 id = 0x1F;
            if (a0->isLoading == 1) {
                id = 0x28;
            }
            return func_801E2CBC(id);
        }
        return func_801E2C90(0x0A);
    }
}

void func_801E2F6C(void) {
    __asm__ __volatile__(".word 0x27BDFFE8\n\t.word 0x2404002B\n\t.word 0xAFBF0014\n\t.word 0x0C078B24\n\t.word 0xAFB00010\n\t.word 0x3C108007\n\t.word 0x26107390\n\t.word 0x02002021\n\t.word 0x0C00A8AA\n\t.word 0x00402821\n\t.word 0x0C078B24\n\t.word 0x2404002C\n\t.word 0x2604000C\n\t.word 0x0C00A8AA\n\t.word 0x00402821\n\t.word 0x0C078B24\n\t.word 0x2404002D\n\t.word 0x26040018\n\t.word 0x0C00A8AA\n\t.word 0x00402821\n\t.word 0x0C078B24\n\t.word 0x2404002E\n\t.word 0x26040024\n\t.word 0x0C00A8AA\n\t.word 0x00402821\n\t.word 0x0C078B24\n\t.word 0x2404002F\n\t.word 0x26040AE4\n\t.word 0x0C00A8AA\n\t.word 0x00402821\n\t.word 0x240500FF\n\t.word 0x2606FFE8\n\t.word 0x00C02021\n\t.word 0x2610FFEB\n\t.word 0x90830AF4\n\t.word 0x00000000\n\t.word 0x1065000C\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x00021080\n\t.word 0x00431023\n\t.word 0x000210C0\n\t.word 0x00461021\n\t.word 0x94420524\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0xA0850AF4\n\t.word 0x90830D38\n\t.word 0x00000000\n\t.word 0x1065000C\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x00021080\n\t.word 0x00431023\n\t.word 0x000210C0\n\t.word 0x00461021\n\t.word 0x94420524\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0xA0850D38\n\t.word 0x24840001\n\t.word 0x0090102A\n\t.word 0x1440FFDF\n\t.word 0x3C038007\n\t.word 0x240208FF\n\t.word 0xA462737A\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018");
}

static s32 func_801E3098(SaveMenuCtx *ctx) {
    struct DIRENTRY dirEntry;
    char fileNames[16][32];
    char searchPattern[32];
    char slotName[32];
    char slotName2[32];
    char slotName3[32];
    char slotName4[32];
    char slotName5[32];
    MenuDisplayConfig *cfg;
    SaveData *save;
    s32 result;
    u16 *stepPtr;
    u8 *slotStates;
    s32 hasSharedFile;
    s32 sum0;
    s32 sum1;
    char (*nameTable)[32];
    s32 blocksLeft;
    s32 row;
    u16 state;
    u16 inputRepeat;
    u16 inputNew;
    u16 repeat;
    s32 one;
    s32 slotAvailable;
    // One result variable per case: sharing a single variable changes the register allocation.
    s32 poll1;
    s32 poll2;
    s32 poll3;
    s32 poll4;
    s32 poll5;
    s32 poll6;
    s32 poll7;
    s32 poll8;
    s32 poll9;
    s32 poll10;
    s32 poll11;
    s32 poll12;
    s32 poll13;
    s32 poll14;
    s32 poll15;
    s32 poll16;
    s32 slotStatus;
    s32 blockSize;
    s32 writeSize;
    s32 writeSize2;
    s32 fileFound;
    s32 usedBytes;
    s32 checksum;
    s32 fileCount;
    s32 matchCount;
    s32 usedCount;
    s32 slotB;
    s32 freeCount;
    s32 partial;
    s32 i;
    s32 slotIndex;
    s32 clearSlot;
    s32 slot;
    s32 fillSlot;
    s32 j;
    s32 rowUp;
    s32 rowDown;
    s32 moved;
    s32 colUp;
    s32 colDown;

    result = 1;
    stepPtr = &ctx->state;
    cfg = &g_menuDisplayCfg;
    inputRepeat = cfg->inputRepeat;
    inputNew = cfg->inputNew;
    state = *stepPtr;

dispatch:
    switch (state) {
    case SAVE_MENU_INIT:
        if (ctx->isLoading == 1) {
            ctx->selectedBlock = 0xFF;
            *stepPtr = SAVE_MENU_TITLE_INIT;
            break;
        }
        ctx->selectedBlock = 0xFF;
        *stepPtr = SAVE_MENU_CARD_SELECT_FADE_IN;
        ctx->cardStatus[0] = 3;
        ctx->cardStatus[1] = 3;
        ctx->hasPocketStation[0] = 0;
        ctx->hasPocketStation[1] = 0;
        ctx->selectedCard = 0;
        initCardDataBlock();
        func_801EAE74();
        break;
    case SAVE_MENU_CARD_SELECT_FADE_IN:
        ctx->layout = 1;
        ctx->brightness += 0x199;
        func_801E2DDC(ctx);
        ctx->helpMsg = func_801E2ECC(ctx, ctx->columnCursor);
        if (ctx->brightness >= 0x1000) {
            ctx->brightness = 0x1000;
            *stepPtr = SAVE_MENU_CARD_SELECT_ENTER;
        }
        func_801F0948(ctx->brightness);
        func_801E2CE8(ctx, ctx->selectedCard, ctx->columnCursor);
        break;
    case SAVE_MENU_TITLE_INIT:
        one = 1;
        initCardEventHandlers();
        if (ctx->isLoading == one) {
            func_801F1DB0(0);
        }
        ctx->pollPort = 0;
        ctx->layout = 0;
        ctx->titleCursor = one;
        initCardDataBlock();
        func_801EAE74();
        func_801E2D38(0, ctx->titleMenuX, ctx->titleCursor);
        *stepPtr = SAVE_MENU_UNK_03;
        break;
    case SAVE_MENU_UNK_03:
        func_801E2DDC(ctx);
        func_801E2E9C(ctx);
        if (pollCdReadStatus() == 0) {
            *stepPtr = SAVE_MENU_UNK_04;
        }
        func_801E2D38(0, ctx->titleMenuX, ctx->titleCursor);
        break;
    case SAVE_MENU_UNK_04:
        func_801E2DDC(ctx);
        func_801E2E9C(ctx);
        ctx->brightness += 0x199;
        if (ctx->brightness >= 0x1000) {
            ctx->brightness = 0x1000;
            state = SAVE_MENU_UNK_05;
            goto dispatch;
        }
        func_801E2D38(ctx->brightness, ctx->titleMenuX, ctx->titleCursor);
        break;
    case SAVE_MENU_UNK_05:
        func_801E2DDC(ctx);
        func_801E2E9C(ctx);
        *stepPtr = SAVE_MENU_TITLE_INPUT;
    case SAVE_MENU_TITLE_INPUT:
        func_801E2DDC(ctx);
        slotAvailable = func_801E2E9C(ctx);
        ctx->helpMsg = func_801E2ECC(ctx, ctx->columnCursor);
        if (inputRepeat & (PADLup | PADLdown)) {
            ctx->unk4C = 0xFF;
            ctx->titleCursor = func_801F6768(inputRepeat, 2, ctx->titleCursor);
        }
        func_801E2D38(ctx->brightness, ctx->titleMenuX, ctx->titleCursor);
        if (inputNew & PADRdown) {
            if (ctx->titleCursor != 0) {
                if (slotAvailable != 0) {
                    sendSpuCommand(2);
                    func_801EAE4C();
                    initCardEventHandlers();
                    *stepPtr = SAVE_MENU_CARD_SELECT_ENTER;
                } else {
                    sendSpuCommand(5);
                }
            } else {
                *stepPtr = SAVE_MENU_UNK_07;
            }
        }
        break;
    case SAVE_MENU_UNK_07:
        playSoundEffect(0xC);
        playSoundEffect(0xD);
        playSoundEffect(0xE);
        playSoundEffect(0xF);
        func_801E73C0();
        func_801E73E8();
        func_801E2860();
        func_801E7408();
        func_801E2F6C();
        setModeBit(1);
        func_801F7954();
        func_801F798C();
        func_801F7928();
        func_801E2D38(ctx->brightness, ctx->titleMenuX, ctx->titleCursor);
        D_80085148[0] = 0;
        D_80085148[1] = 0;
        *stepPtr = SAVE_MENU_EXIT_START;
        break;
    case SAVE_MENU_CARD_SELECT_ENTER:
        ctx->pollPort = 0;
        ctx->layout = 1;
        ctx->showProgress = 0;
        ctx->savedPopupTimer = 0;
        initCardDataBlock();
        func_801EAE74();
        *stepPtr = SAVE_MENU_CARD_SELECT_INPUT;
        func_801E2CE8(ctx, ctx->selectedCard, ctx->columnCursor);
        break;
    case SAVE_MENU_CARD_CHECK_FAILED:
        sendSpuCommand(5);
        ctx->layout = 3;
        ctx->showProgress = 0;
        ctx->timer = 60;
        ctx->helpMsg = 0;
        initCardDataBlock();
        func_801EAE74();
        *stepPtr = SAVE_MENU_UNK_0A;
    case SAVE_MENU_UNK_0A:
        func_801E2DDC(ctx);
        ctx->timer--;
        if (inputNew & (PADRup | PADRdown)) {
            func_801F7BEC(inputNew);
            ctx->timer = 0;
        }
        if (ctx->timer <= 0) {
            *stepPtr = SAVE_MENU_UNK_0B;
        }
        break;
    case SAVE_MENU_UNK_0B:
        ctx->layout = 1;
        ctx->cardStatus[ctx->selectedCard] = 3;
        ctx->hasPocketStation[ctx->selectedCard] = 0;
        D_80085148[ctx->selectedCard] = 0;
        ctx->selectedBlock = 0xFF;
        func_801E2DDC(ctx);
        state = SAVE_MENU_CARD_SELECT_ENTER;
        goto dispatch;
    case SAVE_MENU_CARD_SELECT_INPUT:
        func_801E2DDC(ctx);
        // The mask is redundant on a u16, but the original has this andi.
        repeat = inputRepeat & 0xFFFF;
        ctx->selectedCard = func_801F6768(repeat, 2, ctx->selectedCard);
        if (ctx->showChocoboColumn != 0) {
            ctx->columnCursor = func_801F6800(repeat, 2, ctx->columnCursor);
        }
        func_801E2CE8(ctx, ctx->selectedCard, ctx->columnCursor);
        ctx->helpMsg = func_801E2ECC(ctx, ctx->columnCursor);
        if (inputNew & PADRup) {
            sendSpuCommand(3);
            if (ctx->isLoading == 0) {
                if (D_801EC294 != 0) {
                    *stepPtr = SAVE_MENU_CHOCOBO_CHANGED;
                } else {
                    *stepPtr = SAVE_MENU_EXIT_START;
                }
            } else {
                *stepPtr = SAVE_MENU_TITLE_INIT;
            }
        }
        if (inputNew & PADRdown) {
            if (ctx->cardStatus[ctx->selectedCard] < 2) {
                if (ctx->columnCursor != 0) {
                    if (ctx->hasPocketStation[ctx->selectedCard] == 1) {
                        sendSpuCommand(2);
                        func_801EAE4C();
                        initCardEventHandlers();
                        dispatchVsyncCallback();
                        loadSubOverlay(7, 0x801CD000);
                        loadSubOverlay(0x5A, 0x801CE800);
                        loadOverlayWithTimCallback(0xC, 0x801D3000);
                        *stepPtr = SAVE_MENU_UNK_0D;
                    } else {
                        sendSpuCommand(5);
                    }
                } else {
                    func_801EAE4C();
                    initCardEventHandlers();
                    sendSpuCommand(2);
                    *stepPtr = SAVE_MENU_LIST_OPEN;
                }
            } else {
                sendSpuCommand(5);
            }
        }
        break;
    case SAVE_MENU_UNK_0D:
        ctx->brightness -= 0x199;
        if (ctx->brightness <= 0) {
            ctx->brightness = 0;
            *stepPtr = SAVE_MENU_UNK_0E;
        }
        func_801F0948(ctx->brightness);
        func_801E2CE8(ctx, ctx->selectedCard, ctx->columnCursor);
        break;
    case SAVE_MENU_UNK_0E:
        func_801F0C5C(0x1B, ctx);
        *stepPtr = SAVE_MENU_CHOCOBO_WAIT;
        break;
    case SAVE_MENU_CHOCOBO_WAIT:
        if (func_801F0D84() == 6 || func_801F0D84() == 0x10) {
            *stepPtr = SAVE_MENU_UNK_10;
        }
        break;
    case SAVE_MENU_UNK_10:
        initCardDataBlock();
        func_801EAE74();
        *stepPtr = SAVE_MENU_UNK_11;
        break;
    case SAVE_MENU_UNK_11:
        ctx->brightness += 0x199;
        func_801E2DDC(ctx);
        ctx->helpMsg = func_801E2ECC(ctx, ctx->columnCursor);
        if (ctx->brightness >= 0x1000) {
            ctx->brightness = 0x1000;
            if (pollCdReadStatus() == 0) {
                *stepPtr = SAVE_MENU_CARD_SELECT_ENTER;
            }
        }
        func_801F0948(ctx->brightness);
        func_801E2CE8(ctx, ctx->selectedCard, ctx->columnCursor);
        break;
    case SAVE_MENU_LIST_OPEN:
        ctx->layout = 2;
        ctx->scanBlock = 0;
        ctx->readRetries = 0;
        slotStatus = ctx->cardStatus[ctx->selectedCard];
        highestSaveSequence = 0;
        ctx->infoMsg = func_801E2C90(ctx->selectedCard + 0x22);
        if (slotStatus == 1) {
            ctx->helpMsg = func_801E2C90(0x19);
            D_80085148[ctx->selectedCard] = 0;
            ctx->selectedBlock = 0xFF;
        } else {
            ctx->helpMsg = func_801E2C90(0x10);
        }
        *stepPtr = SAVE_MENU_LIST_PREPARE;
        break;
    case SAVE_MENU_LIST_PREPARE:
        *stepPtr = SAVE_MENU_LIST_CHECK_CARD;
        break;
    case SAVE_MENU_LIST_CHECK_CARD:
        result = pollCardReady(ctx->selectedCard << 4);
        switch (result) {
        case 0:
            ctx->showProgress = 1;
            ctx->progress = 0;
            ctx->cardReadyResult = 0;
            break;
        case 2:
            ctx->selectedBlock = 0xFF;
            ctx->cardReadyResult = result;
            break;
        case 3:
        default:
            ctx->selectedBlock = 0xFF;
            state = SAVE_MENU_CARD_CHECK_FAILED;
            goto dispatch;
        }
        *stepPtr = SAVE_MENU_LIST_READ_DIRECTORY;
        break;
    case SAVE_MENU_LIST_READ_DIRECTORY:
        ctx->showProgress = 1;
        ctx->progress = 0;
        ctx->helpMsg = func_801E2C90(0x10);
        ctx->progress = 0x100;
        if (ctx->cardReadyResult == 2) {
            for (i = 0; i < 15; i++) {
                D_801EC2A0[i] = BLOCK_UNUSED;
            }
            ctx->freeBlocks = i;
        } else {
            copyString(searchPattern, D_801EB9E0);
            fileCount = 0;
            dirEntry.name[0] = 0;
            fileNames[0][0] = 0;
            fileFound = openFirstFileRetry(ctx->selectedCard << 4, searchPattern, &dirEntry);
            nameTable = fileNames;
            if (fileFound != 0) {
                copyString(*nameTable, dirEntry.name);
            }
            usedBytes = 0;
            if (fileFound != 0) {
                while (1) {
                    fileCount++;
                    usedBytes += dirEntry.size;
                    dirEntry.name[0] = 0;
                    fileFound = cardNextFile(&dirEntry);
                    nameTable[fileCount][0] = 0;
                    if (fileFound == 0) {
                        break;
                    }
                    copyString(nameTable[fileCount], dirEntry.name);
                }
            }
            ctx->freeBlocks = 15 - usedBytes / 8192;
            matchCount = 0;
            hasSharedFile = 0;
            for (i = 0; i < 15; i++) {
                D_801EC2A0[i] = BLOCK_UNUSED;
                for (j = 0; j < fileCount; j++) {
                    func_801F7C98(i, searchPattern);
                    if (compareBytes(fileNames[j], D_8005624C, btlStrlen(D_8005624C)) != 0) {
                        hasSharedFile = 1;
                    }
                    if (compareBytes(searchPattern, fileNames[j], btlStrlen(searchPattern)) != 0) {
                        D_801EC2A0[i] = BLOCK_FF8_SAVE;
                        matchCount++;
                        break;
                    }
                }
            }
            blocksLeft = (15 - ctx->freeBlocks) - matchCount;
            ctx->unk59 = hasSharedFile;
            if (hasSharedFile == 1) {
                blocksLeft -= 7;
            }
            matchCount = 14;
            while (blocksLeft > 0) {
                if (D_801EC2A0[matchCount] == BLOCK_UNUSED) {
                    D_801EC2A0[matchCount] = BLOCK_OTHER_TITLE;
                    blocksLeft--;
                }
                matchCount--;
            }
            if (hasSharedFile != 0) {
                blocksLeft = 7;
                while (blocksLeft > 0) {
                    if (D_801EC2A0[matchCount] == BLOCK_UNUSED) {
                        D_801EC2A0[matchCount] = BLOCK_CHOCOBO_WORLD;
                        blocksLeft--;
                    }
                    matchCount--;
                }
            }
        }
        initCardDataBlock();
        *stepPtr = SAVE_MENU_LIST_NEXT_BLOCK;
        break;
    case SAVE_MENU_LIST_NEXT_BLOCK:
        if (ctx->scanBlock >= 15) {
            state = SAVE_MENU_UNK_19;
            goto dispatch;
        }
        ctx->progress += 0x40;
        ctx->progressLimit = (ctx->scanBlock + 2) << 8;
        if (ctx->progress > ctx->progressLimit) {
            ctx->progress = ctx->progressLimit;
        }
        slotStates = D_801EC2A0;
        if (slotStates[ctx->scanBlock] == BLOCK_FF8_SAVE) {
            func_801F7C98(ctx->scanBlock, slotName);
            result = readCardFileSync(ctx->selectedCard << 4, slotName, func_801E2800(ctx->scanBlock), 0x80, 0x180);
            ctx->fileHandle = result;
            if (result == -1) {
                slotStates[ctx->scanBlock] = BLOCK_UNUSED;
                ctx->selectedBlock = 0xFF;
                ctx->showProgress = 0;
                state = SAVE_MENU_CARD_CHECK_FAILED;
                goto dispatch;
            }
            ctx->timer = 60;
            *stepPtr = SAVE_MENU_LIST_WAIT_READ;
            break;
        }
        if (slotStates[ctx->scanBlock] == BLOCK_CHOCOBO_WORLD && ctx->unk59 != 0) {
            result = readCardFileSync(ctx->selectedCard << 4, D_8005624C, func_801E2800(ctx->scanBlock), 0x80, 0);
            ctx->fileHandle = result;
            if (result == -1) {
                slotStates[ctx->scanBlock] = BLOCK_UNUSED;
                ctx->selectedBlock = 0xFF;
                ctx->showProgress = 0;
                state = SAVE_MENU_CARD_CHECK_FAILED;
                goto dispatch;
            }
            ctx->timer = 60;
            *stepPtr = SAVE_MENU_LIST_WAIT_READ;
            break;
        }
        initCardDataBlock();
        poll1 = pollCardStatus(ctx->selectedCard << 4);
        if (poll1 != -1) {
            if (poll1 != 0) {
                if (poll1 != 1 || ctx->cardReadyResult != 2) {
                    state = SAVE_MENU_CARD_CHECK_FAILED;
                    goto dispatch;
                }
            }
        }
        *stepPtr = SAVE_MENU_LIST_WAIT_CARD;
        break;
    case SAVE_MENU_LIST_WAIT_CARD:
        poll2 = pollCardStatus(ctx->selectedCard << 4);
        if (poll2 != -1) {
            if (poll2 != 0) {
                if (poll2 != 1 || ctx->cardReadyResult != 2) {
                    state = SAVE_MENU_CARD_CHECK_FAILED;
                    goto dispatch;
                }
            }
        }
        ctx->progress += 0x40;
        if (ctx->progress > ctx->progressLimit) {
            ctx->progress = ctx->progressLimit;
            ctx->scanBlock++;
            *stepPtr = SAVE_MENU_LIST_NEXT_BLOCK;
        }
        break;
    case SAVE_MENU_LIST_WAIT_READ:
        poll3 = pollCardEventsDiscard();
        ctx->progress += 0x40;
        if (ctx->progress > ctx->progressLimit) {
            ctx->progress = ctx->progressLimit;
        }
        switch (poll3) {
        case 0:
            closeFileDescriptorWrapper(ctx->fileHandle);
            if (D_801EC2A0[ctx->scanBlock] == BLOCK_CHOCOBO_WORLD && ctx->unk59 != 0) {
                ctx->unk59 = 0;
                if (compareBytes(((SaveBlockHeader *)func_801E2800(ctx->scanBlock))->unk52, D_801EB9E4, 4) == 0) {
                    for (slotIndex = 0; slotIndex < 15; slotIndex++) {
                        if (D_801EC2A0[slotIndex] == BLOCK_CHOCOBO_WORLD) {
                            D_801EC2A0[slotIndex] = BLOCK_CHOCOBO_WORLD_FAILED;
                        }
                    }
                }
            } else {
                SaveBlockHeader *header = (SaveBlockHeader *)func_801E2800(ctx->scanBlock);

                if (highestSaveSequence < header->saveSequence) {
                    highestSaveSequence = header->saveSequence;
                    D_80085148[ctx->selectedCard] = ctx->scanBlock;
                }
                if (func_801E292C(ctx->scanBlock) == 0) {
                    D_801EC2A0[ctx->scanBlock] = BLOCK_DAMAGED;
                }
            }
            ctx->readRetries = 0;
            ctx->scanBlock++;
            *stepPtr = SAVE_MENU_LIST_NEXT_BLOCK;
            break;
        case 1:
        case 2:
        case 3:
            closeFileDescriptorWrapper(ctx->fileHandle);
            if (ctx->readRetries < 2) {
                ctx->readRetries++;
                state = SAVE_MENU_LIST_NEXT_BLOCK;
                goto dispatch;
            }
            ctx->showProgress = 0;
            state = SAVE_MENU_CARD_CHECK_FAILED;
            goto dispatch;
        default:
            ctx->timer--;
            if (ctx->timer != 0) {
                break;
            }
            closeFileDescriptorWrapper(ctx->fileHandle);
            ctx->showProgress = 0;
            state = SAVE_MENU_CARD_CHECK_FAILED;
            goto dispatch;
        }
        break;
    case SAVE_MENU_UNK_19:
        initCardEventHandlers();
        initCardDataBlock();
        initCardEventHandlers();
        result = pollCardReady(ctx->selectedCard << 4);
        switch (result) {
        case 0:
            ctx->progress = 0x1000;
            *stepPtr = SAVE_MENU_LIST_LOADED;
            break;
        case 2:
            ctx->progress = 0x1000;
            ctx->cardReadyResult = result;
            for (clearSlot = 0; clearSlot < 15; clearSlot++) {
                D_801EC2A0[clearSlot] = BLOCK_UNUSED;
            }
            ctx->freeBlocks = 15;
            *stepPtr = SAVE_MENU_LIST_LOADED;
            break;
        case 3:
            sendSpuCommand(5);
            ctx->selectedBlock = 0xFF;
            state = SAVE_MENU_CARD_CHECK_FAILED;
            goto dispatch;
        default:
            sendSpuCommand(5);
            break;
        }
        break;
    case SAVE_MENU_LIST_LOADED:
        ctx->showProgress = 0;
        if (ctx->isLoading == 1) {
            freeCount = 0;
            for (slot = 0; slot < 15; slot++) {
                if (D_801EC2A0[slot] == BLOCK_FF8_SAVE) {
                    freeCount++;
                }
            }
            if (freeCount == 0) {
                state = SAVE_MENU_NO_SAVE_DATA;
                goto dispatch;
            }
        }
        if (ctx->isLoading == 0) {
            usedCount = 0;
            for (slotB = 0; slotB < 15; slotB++) {
                if (D_801EC2A0[slotB] == BLOCK_OTHER_TITLE) {
                    usedCount++;
                }
            }
            if (usedCount == 15) {
                state = SAVE_MENU_NO_EMPTY_BLOCKS;
                goto dispatch;
            }
        }
        playSoundEffect(0x10);
        *stepPtr = SAVE_MENU_LIST_ENTER;
        break;
    case SAVE_MENU_LIST_ENTER:
        initCardEventHandlers();
        initCardDataBlock();
        if (ctx->selectedBlock == 0xFF) {
            ctx->selectedBlock = D_80085148[ctx->selectedCard];
        }
        *stepPtr = SAVE_MENU_UNK_1C;
    case SAVE_MENU_UNK_1C:
        if (pollCdReadStatus() != 0) {
            break;
        }
        state = SAVE_MENU_LIST_SHOW;
        goto dispatch;
    case SAVE_MENU_LIST_SHOW:
        ctx->layout = 5;
        if (ctx->isLoading == 0) {
            ctx->helpMsg = func_801E2C90(4);
        } else {
            ctx->helpMsg = func_801E2C90(0x1D);
        }
        initCardEventHandlers();
        initCardDataBlock();
        ctx->noCardPolls = 0;
        func_801E2D78(ctx->selectedBlock);
        *stepPtr = SAVE_MENU_LIST_INPUT;
        break;
    case SAVE_MENU_NO_CARD:
        ctx->savedPopupTimer = 0;
        ctx->helpMsg = func_801E2C90(0xA);
        for (fillSlot = 0; fillSlot < 15; fillSlot++) {
            D_801EC2A0[fillSlot] = BLOCK_NO_CARD;
        }
        D_80085148[ctx->selectedCard] = 0;
        markCardBusy(ctx->selectedCard << 4);
        *stepPtr = SAVE_MENU_NO_CARD_WAIT;
    case SAVE_MENU_NO_CARD_WAIT:
        if ((u32)pollCardStatus(ctx->selectedCard << 4) < 2) {
            *stepPtr = SAVE_MENU_LIST_OPEN;
        }
        if (inputNew & PADRup) {
            sendSpuCommand(3);
            ctx->savedPopupTimer = 0;
            ctx->selectedBlock = 0xFF;
            initCardDataBlock();
            func_801EAE74();
            state = SAVE_MENU_UNK_0B;
            goto dispatch;
        }
        break;
    case SAVE_MENU_LIST_INPUT:
        poll4 = pollCardStatus(ctx->selectedCard << 4);
        if (poll4 != -1) {
            if (poll4 == 3) {
                ctx->noCardPolls++;
                if (ctx->noCardPolls >= 3) {
                    state = SAVE_MENU_NO_CARD;
                    goto dispatch;
                }
            } else {
                ctx->noCardPolls = 0;
            }
        }
        // The (u8) casts on the row and column are needed for the match.
        row = (u8)(ctx->selectedBlock / 3);
        moved = func_801F6768(inputRepeat, 3, (u8)(ctx->selectedBlock % 3));
        if (inputRepeat & (PADLup | PADLdown)) {
            ctx->savedPopupTimer = 0;
        }
        if (inputRepeat & PADLleft) {
            ctx->savedPopupTimer = 0;
            *stepPtr = SAVE_MENU_PAGE_LEFT_START;
        }
        if (inputRepeat & PADLright) {
            ctx->savedPopupTimer = 0;
            *stepPtr = SAVE_MENU_PAGE_RIGHT_START;
        }
        ctx->selectedBlock = moved + row * 3;
        func_801E2D78(ctx->selectedBlock);
        if (inputNew & PADRdown) {
            ctx->savedPopupTimer = 0;
            if (ctx->isLoading == 1) {
                if (D_801EC2A0[ctx->selectedBlock] == BLOCK_FF8_SAVE) {
                    sendSpuCommand(2);
                    initCardEventHandlers();
                    *stepPtr = SAVE_MENU_LOAD_OPEN;
                } else {
                    sendSpuCommand(5);
                }
            } else {
                switch (D_801EC2A0[ctx->selectedBlock]) {
                case BLOCK_FF8_SAVE:
                case BLOCK_DAMAGED:
                    sendSpuCommand(2);
                    initCardEventHandlers();
                    *stepPtr = SAVE_MENU_OVERWRITE_OPEN;
                    break;
                case BLOCK_UNUSED:
                    sendSpuCommand(2);
                    initCardEventHandlers();
                    *stepPtr = SAVE_MENU_SAVE_CHECK_FORMAT;
                    break;
                default:
                    sendSpuCommand(5);
                    break;
                }
            }
        }
        if (inputNew & PADRup) {
            sendSpuCommand(3);
            ctx->savedPopupTimer = 0;
            ctx->selectedBlock = 0xFF;
            state = SAVE_MENU_CARD_SELECT_ENTER;
            goto dispatch;
        }
        break;
    case SAVE_MENU_PAGE_LEFT_START:
        // The (u8) casts on the row and column are needed for the match.
        colUp = (u8)(ctx->selectedBlock % 3);
        rowUp = (u8)(ctx->selectedBlock / 3);
        rowUp--;
        if (rowUp < 0) {
            rowUp = 4;
        }
        ctx->selectedBlock = colUp + rowUp * 3;
        sendSpuCommand(1);
        ctx->pageSlide = -0xF80;
        func_801E2D78(ctx->selectedBlock);
        poll5 = pollCardStatus(ctx->selectedCard << 4);
        if (poll5 != -1) {
            if (poll5 == 3) {
                ctx->noCardPolls++;
                if (ctx->noCardPolls >= 3) {
                    ctx->pageSlide = 0;
                    state = SAVE_MENU_NO_CARD;
                    goto dispatch;
                }
            } else {
                ctx->noCardPolls = 0;
            }
        }
        *stepPtr = SAVE_MENU_PAGE_LEFT_SLIDE;
        break;
    case SAVE_MENU_PAGE_LEFT_SLIDE:
        poll6 = pollCardStatus(ctx->selectedCard << 4);
        if (poll6 != -1) {
            if (poll6 == 3) {
                ctx->noCardPolls++;
                if (ctx->noCardPolls >= 3) {
                    ctx->pageSlide = 0;
                    state = SAVE_MENU_NO_CARD;
                    goto dispatch;
                }
            } else {
                ctx->noCardPolls = 0;
            }
        }
        func_801E2D78(ctx->selectedBlock);
        ctx->pageSlide += 0x80;
        if (ctx->pageSlide >= 0) {
            ctx->pageSlide = 0;
            *stepPtr = SAVE_MENU_LIST_SHOW;
        }
        if (inputNew & PADLright) {
            *stepPtr = SAVE_MENU_PAGE_RIGHT_START;
        }
        if (inputNew & PADLleft) {
            *stepPtr = SAVE_MENU_PAGE_LEFT_START;
        }
        break;
    case SAVE_MENU_PAGE_RIGHT_START:
        // The (u8) casts on the row and column are needed for the match.
        colDown = (u8)(ctx->selectedBlock % 3);
        rowDown = (u8)(ctx->selectedBlock / 3);
        rowDown++;
        if (rowDown >= 5) {
            rowDown = 0;
        }
        ctx->selectedBlock = colDown + rowDown * 3;
        sendSpuCommand(1);
        ctx->pageSlide = 0xF80;
        func_801E2D78(ctx->selectedBlock);
        poll7 = pollCardStatus(ctx->selectedCard << 4);
        if (poll7 != -1) {
            if (poll7 == 3) {
                ctx->noCardPolls++;
                if (ctx->noCardPolls >= 3) {
                    ctx->pageSlide = 0;
                    state = SAVE_MENU_NO_CARD;
                    goto dispatch;
                }
            } else {
                ctx->noCardPolls = 0;
            }
        }
        *stepPtr = SAVE_MENU_PAGE_RIGHT_SLIDE;
        break;
    case SAVE_MENU_PAGE_RIGHT_SLIDE:
        poll8 = pollCardStatus(ctx->selectedCard << 4);
        if (poll8 != -1) {
            if (poll8 == 3) {
                ctx->noCardPolls++;
                if (ctx->noCardPolls >= 3) {
                    ctx->pageSlide = 0;
                    state = SAVE_MENU_NO_CARD;
                    goto dispatch;
                }
            } else {
                ctx->noCardPolls = 0;
            }
        }
        func_801E2D78(ctx->selectedBlock);
        ctx->pageSlide -= 0x80;
        if (ctx->pageSlide <= 0) {
            ctx->pageSlide = 0;
            *stepPtr = SAVE_MENU_LIST_SHOW;
        }
        if (inputNew & PADLright) {
            *stepPtr = SAVE_MENU_PAGE_RIGHT_START;
        }
        if (inputNew & PADLleft) {
            *stepPtr = SAVE_MENU_PAGE_LEFT_START;
        }
        break;
    case SAVE_MENU_NO_EMPTY_BLOCKS:
        sendSpuCommand(5);
        initCardDataBlock();
        ctx->layout = 0xA;
        ctx->timer = 300;
        *stepPtr = SAVE_MENU_MESSAGE_WAIT;
        break;
    case SAVE_MENU_NO_SAVE_DATA:
        sendSpuCommand(5);
        initCardDataBlock();
        ctx->layout = 0xB;
        ctx->timer = 300;
        *stepPtr = SAVE_MENU_MESSAGE_WAIT;
        break;
    case SAVE_MENU_MESSAGE_WAIT:
        ctx->noCardPolls = 0;
        ctx->timer--;
        poll9 = pollCardStatus(ctx->selectedCard << 4);
        if (poll9 != -1) {
            if (poll9 == 3) {
                ctx->noCardPolls++;
                if (ctx->noCardPolls >= 3) {
                    state = SAVE_MENU_UNK_0B;
                    goto dispatch;
                }
            } else {
                ctx->noCardPolls = 0;
            }
        }
        if (inputNew & (PADRup | PADRdown)) {
            func_801F7BEC(inputNew);
            ctx->timer = 0;
        }
        if (ctx->timer <= 0) {
            *stepPtr = SAVE_MENU_CARD_SELECT_ENTER;
        }
        break;
    case SAVE_MENU_OVERWRITE_OPEN:
        ctx->layout = 4;
        ctx->yesNoCursor = 1;
        func_801F728C(func_801E2C90(5), 0x54);
        initCardDataBlock();
        ctx->noCardPolls = 0;
        *stepPtr = SAVE_MENU_OVERWRITE_INPUT;
    case SAVE_MENU_OVERWRITE_INPUT:
        poll10 = pollCardStatus(ctx->selectedCard << 4);
        if (poll10 != -1) {
            if (poll10 == 3) {
                ctx->noCardPolls++;
                if (ctx->noCardPolls >= 4) {
                    ctx->layout = 5;
                    state = SAVE_MENU_NO_CARD;
                    goto dispatch;
                }
            } else {
                ctx->noCardPolls = 0;
            }
        }
        ctx->yesNoCursor = func_801F6768(inputRepeat, 2, ctx->yesNoCursor);
        func_801F6F88(ctx->yesNoCursor);
        if (inputNew & PADRdown) {
            sendSpuCommand(2);
            if (ctx->yesNoCursor == 0) {
                *stepPtr = SAVE_MENU_SAVE_CHECK_FORMAT;
            } else {
                *stepPtr = SAVE_MENU_LIST_SHOW;
            }
        }
        if (inputNew & PADRup) {
            sendSpuCommand(3);
            *stepPtr = SAVE_MENU_LIST_SHOW;
        }
        break;
    case SAVE_MENU_SAVE_CHECK_FORMAT:
        if (ctx->cardReadyResult == 2) {
            *stepPtr = SAVE_MENU_FORMAT_PROMPT_OPEN;
            break;
        }
    case SAVE_MENU_UNK_36:
        initCardDataBlock();
        if (D_801EC2A0[ctx->selectedBlock] == BLOCK_UNUSED) {
            blockSize = func_801E2AB0(ctx->selectedBlock, 0x801D1000);
            if (ctx->freeBlocks < (blockSize + 0x1FFF) / 8192) {
                state = SAVE_MENU_SAVE_NO_ROOM;
                goto dispatch;
            }
        }
        ctx->layout = 7;
        ctx->helpMsg = func_801E2C90(9);
        *stepPtr = SAVE_MENU_UNK_37;
        break;
    case SAVE_MENU_UNK_37:
        initCardDataBlock();
        *stepPtr = SAVE_MENU_SAVE_WRITE;
        break;
    case SAVE_MENU_SAVE_WRITE:
        ctx->progress = 0;
        func_801F7C98(ctx->selectedBlock, slotName);
        func_801F7A08();
        writeSize = func_801E2AB0(ctx->selectedBlock, 0x801D1000);
        ctx->writeSize = writeSize;
        if (D_801EC2A0[ctx->selectedBlock] == BLOCK_UNUSED) {
            if (createCardFile(ctx->selectedCard << 4, slotName, writeSize) == -1) {
                state = SAVE_MENU_SAVE_FAILED;
                goto dispatch;
            }
        }
        poll11 = writeCardSector(ctx->selectedCard << 4, slotName, 0x801D1000, writeSize, 0);
        ctx->timer = 300;
        ctx->fileHandle = poll11;
        if (poll11 != writeSize) {
            state = SAVE_MENU_SAVE_FAILED;
            goto dispatch;
        }
        *stepPtr = SAVE_MENU_SAVE_WRITE_DONE;
        break;
    case SAVE_MENU_SAVE_WRITE_DONE:
        *stepPtr = SAVE_MENU_UNK_3E;
        break;
    case SAVE_MENU_UNK_3A:
        func_801F7C98(ctx->scanBlock, slotName2);
        result = readCardFileSync(ctx->selectedCard << 4, slotName2, 0x801D1000, 0x80, 0x180);
        ctx->fileHandle = result;
        if (result == -1) {
            state = SAVE_MENU_SAVE_FAILED;
            goto dispatch;
        }
        ctx->progress += 0x2A;
        *stepPtr = SAVE_MENU_UNK_3B;
    case SAVE_MENU_UNK_3B:
        poll12 = pollCardEventsDiscard();
        ctx->progress += 0x2A;
        if (ctx->progress >= 0x1000) {
            ctx->progress = 0xFD6;
        }
        switch (poll12) {
        case 0:
            closeFileDescriptorWrapper(ctx->fileHandle);
            // The original reads these words of the save buffer through hard-coded addresses.
            D_801EC290 = *(u16 *)0x801D1000;
            *stepPtr = SAVE_MENU_UNK_3C;
            break;
        case 1:
        case 2:
        case 3:
            sendSpuCommand(5);
            closeFileDescriptorWrapper(ctx->fileHandle);
            state = SAVE_MENU_SAVE_FAILED;
            goto dispatch;
        default:
            ctx->timer--;
            if (ctx->timer != 0) {
                break;
            }
            sendSpuCommand(5);
            closeFileDescriptorWrapper(ctx->fileHandle);
            state = SAVE_MENU_SAVE_FAILED;
            goto dispatch;
        }
        break;
    case SAVE_MENU_UNK_3C:
        ctx->progress += 0x2A;
        if (ctx->progress >= 0x1000) {
            ctx->progress = 0xFD6;
        }
        func_801F7C98(ctx->scanBlock, slotName3);
        result = readCardFileSync(ctx->selectedCard << 4, slotName3, 0x801D2380, 0x80, 0x1A7);
        ctx->fileHandle = result;
        if (result == -1) {
            state = SAVE_MENU_SAVE_FAILED;
            goto dispatch;
        }
        ctx->progress += 0x2A;
        *stepPtr = SAVE_MENU_UNK_3D;
    case SAVE_MENU_UNK_3D:
        poll13 = pollCardEventsDiscard();
        ctx->progress += 0x2A;
        if (ctx->progress >= 0x1000) {
            ctx->progress = 0xFD6;
        }
        switch (poll13) {
        case 0:
            closeFileDescriptorWrapper(ctx->fileHandle);
            if (D_801EC290 != (D_801EC292 = *(u16 *)0x801D23A0)) {
                state = SAVE_MENU_SAVE_FAILED;
                goto dispatch;
            }
            *stepPtr = SAVE_MENU_UNK_3E;
            break;
        case 1:
        case 2:
        case 3:
            sendSpuCommand(5);
            closeFileDescriptorWrapper(ctx->fileHandle);
            state = SAVE_MENU_SAVE_FAILED;
            goto dispatch;
        default:
            ctx->timer--;
            if (ctx->timer != 0) {
                break;
            }
            sendSpuCommand(5);
            closeFileDescriptorWrapper(ctx->fileHandle);
            state = SAVE_MENU_SAVE_FAILED;
            goto dispatch;
        }
        break;
    case SAVE_MENU_UNK_3E:
        ctx->progress += 0x2A;
        if (ctx->progress >= 0x1000) {
            ctx->progress = 0xFD6;
        }
        *stepPtr = SAVE_MENU_SAVE_WRITE_2;
    case SAVE_MENU_SAVE_WRITE_2:
        ctx->progress += 0x2A;
        if (ctx->progress >= 0x1000) {
            ctx->progress = 0xFD6;
        }
        func_801F7C98(ctx->selectedBlock, slotName4);
        writeSize2 = func_801E2958(ctx->selectedBlock, 0x801D1000);
        poll14 = writeCardSector(ctx->selectedCard << 4, slotName4, 0x801D1000, writeSize2, 0);
        ctx->writeSize = writeSize2;
        ctx->timer = 300;
        ctx->fileHandle = poll14;
        if (poll14 != writeSize2) {
            state = SAVE_MENU_SAVE_FAILED;
            goto dispatch;
        }
        playSoundEffect(0x13);
        D_801EC294 = 0;
        *stepPtr = SAVE_MENU_UNK_40;
        break;
    case SAVE_MENU_UNK_40:
        ctx->progress += 0x2A;
        if (ctx->progress >= 0x1000) {
            ctx->progress = 0xFD6;
        }
        *stepPtr = SAVE_MENU_SAVE_DONE;
        break;
    case SAVE_MENU_SAVE_DONE:
        ctx->showProgress = 0;
        ctx->savedPopupTimer = 0x40;
        *stepPtr = SAVE_MENU_LIST_ENTER;
        break;
    case SAVE_MENU_SAVE_FAILED:
        sendSpuCommand(5);
        ctx->showProgress = 0;
        ctx->layout = 9;
        *stepPtr = SAVE_MENU_UNK_44;
        break;
    case SAVE_MENU_SAVE_NO_ROOM:
        sendSpuCommand(5);
        ctx->showProgress = 0;
        ctx->layout = 0xA;
        *stepPtr = SAVE_MENU_UNK_44;
        break;
    case SAVE_MENU_LOAD_OPEN:
        ctx->layout = 6;
        ctx->helpMsg = func_801E2C90(8);
        ctx->showProgress = 1;
        ctx->progress = 0;
        *stepPtr = SAVE_MENU_UNK_46;
    case SAVE_MENU_UNK_46:
        *stepPtr = SAVE_MENU_UNK_47;
    case SAVE_MENU_UNK_47:
        func_801F7C98(ctx->selectedBlock, slotName5);
        if (D_801EC2A0[ctx->selectedBlock] == BLOCK_UNUSED) {
            *stepPtr = SAVE_MENU_LOAD_READ_FAILED;
        }
        func_801E283C();
        func_801E283C();
        poll15 = readCardFileSync(ctx->selectedCard << 4, slotName5, 0x801D1000, 0x1400, 0x180);
        ctx->timer = 300;
        ctx->fileHandle = poll15;
        if (poll15 == -1) {
            *stepPtr = SAVE_MENU_LOAD_READ_FAILED;
        }
        *stepPtr = SAVE_MENU_LOAD_WAIT;
        break;
    case SAVE_MENU_LOAD_WAIT:
        poll16 = pollCardEventsDiscard();
        ctx->progress += 0x33;
        if (ctx->progress >= 0x1000) {
            ctx->progress = 0xFCD;
        }
        switch (poll16) {
        case 0:
            closeFileDescriptorWrapper(ctx->fileHandle);
            *stepPtr = SAVE_MENU_LOAD_VERIFY;
            break;
        case 1:
        case 2:
        case 3:
            closeFileDescriptorWrapper(ctx->fileHandle);
            *stepPtr = SAVE_MENU_LOAD_READ_FAILED;
        default:
            ctx->timer--;
            if (ctx->timer != 0) {
                break;
            }
            closeFileDescriptorWrapper(ctx->fileHandle);
            *stepPtr = SAVE_MENU_LOAD_READ_FAILED;
            break;
        }
        break;
    case SAVE_MENU_LOAD_VERIFY:
        save = (SaveData *)0x801D1000;
        checksum = func_800377B4(0x1350, (u8 *)0x801D1050);
        // The first compare uses the raw return value, the second the narrowed one.
        if (checksum == save->checksum && (u16)checksum == save->checksumCopy) {
            sum0 = save->playTimeSeconds;
            sum1 = save->fieldCDC + sum0;
            partial = save->unkA + sum1;
            D_80083792[0] = partial + save->fieldCE0 + save->fieldCE2;
            ctx->progress = 0x1000;
            btlMemcpyForward(0x801D1000, &g_gameState, 0x13A4);
            recalcPartyStats();
            func_801F7954();
            func_801F798C();
            func_801F7928();
            playSoundEffect(0x13);
            D_801EC294 = 0;
            *stepPtr = SAVE_MENU_EXIT_START;
            break;
        }
        sendSpuCommand(5);
        *stepPtr = SAVE_MENU_LOAD_DAMAGED;
        break;
    case SAVE_MENU_LOAD_READ_FAILED:
        sendSpuCommand(5);
        ctx->showProgress = 0;
        ctx->layout = 0xC;
        *stepPtr = SAVE_MENU_UNK_4C;
        break;
    case SAVE_MENU_LOAD_DAMAGED:
        sendSpuCommand(5);
        ctx->showProgress = 0;
        ctx->layout = 0xD;
        *stepPtr = SAVE_MENU_UNK_4C;
        break;
    case SAVE_MENU_FORMAT_PROMPT_OPEN:
        func_801F728C(func_801E2C90(ctx->selectedCard + 0xB), 0x42);
        ctx->layout = 8;
        ctx->yesNoCursor = 1;
        initCardDataBlock();
        *stepPtr = SAVE_MENU_UNK_26;
        break;
    case SAVE_MENU_UNK_26:
        *stepPtr = SAVE_MENU_UNK_27;
    case SAVE_MENU_UNK_27:
        ctx->helpMsg = 0;
        *stepPtr = SAVE_MENU_UNK_28;
    case SAVE_MENU_UNK_28:
        result = pollCardStatus(ctx->selectedCard << 4);
        if (result == 3) {
            initCardEventHandlers();
            state = SAVE_MENU_UNK_0B;
            goto dispatch;
        }
        ctx->yesNoCursor = func_801F6768(inputRepeat, 2, ctx->yesNoCursor);
        func_801F6F88(ctx->yesNoCursor);
        if (inputNew & PADRdown) {
            sendSpuCommand(2);
            if (ctx->yesNoCursor == 0) {
                initCardEventHandlers();
                *stepPtr = SAVE_MENU_UNK_29;
            } else {
                *stepPtr = SAVE_MENU_LIST_ENTER;
            }
        }
        if (inputNew & PADRup) {
            sendSpuCommand(3);
            *stepPtr = SAVE_MENU_LIST_ENTER;
        }
        break;
    case SAVE_MENU_UNK_29:
        ctx->helpMsg = 0;
        ctx->layout = 0xF;
        *stepPtr = SAVE_MENU_UNK_2A;
        break;
    case SAVE_MENU_UNK_2A:
        *stepPtr = SAVE_MENU_UNK_2B;
        break;
    case SAVE_MENU_UNK_2B:
        result = func_800379AC(ctx->selectedCard << 4);
        if (result == 1) {
            ctx->cardReadyResult = 0;
            *stepPtr = SAVE_MENU_FORMAT_OK;
            break;
        }
        *stepPtr = SAVE_MENU_FORMAT_FAILED;
        break;
    case SAVE_MENU_FORMAT_OK:
        ctx->layout = 0x11;
        ctx->timer = 60;
        playSoundEffect(0x10);
        initCardDataBlock();
        *stepPtr = SAVE_MENU_UNK_2D;
        break;
    case SAVE_MENU_UNK_2D:
        result = pollCardStatus(ctx->selectedCard << 4);
        ctx->timer--;
        if (result != -1) {
            if (result == 3) {
                ctx->noCardPolls++;
                if (ctx->noCardPolls >= 4) {
                    state = SAVE_MENU_UNK_0B;
                    goto dispatch;
                }
            } else {
                ctx->noCardPolls = 0;
            }
        }
        if (inputNew & PADRdown) {
            sendSpuCommand(2);
            ctx->cardStatus[ctx->selectedCard] = 1;
            *stepPtr = SAVE_MENU_UNK_36;
        }
        if (ctx->timer < 0) {
            ctx->cardStatus[ctx->selectedCard] = 1;
            *stepPtr = SAVE_MENU_UNK_36;
        }
        break;
    case SAVE_MENU_FORMAT_FAILED:
        ctx->layout = 0x10;
        sendSpuCommand(5);
        *stepPtr = SAVE_MENU_UNK_2F;
        break;
    case SAVE_MENU_UNK_2F:
    case SAVE_MENU_UNK_44:
    case SAVE_MENU_UNK_4C:
        if (inputNew & (PADRup | PADRdown)) {
            func_801F7BEC(inputNew);
            state = SAVE_MENU_UNK_0B;
            goto dispatch;
        }
        break;
    case SAVE_MENU_CHOCOBO_CHANGED:
        sendSpuCommand(5);
        ctx->showProgress = 0;
        ctx->layout = 0xE;
        initCardDataBlock();
        func_801EAE74();
        *stepPtr = SAVE_MENU_UNK_4E;
        break;
    case SAVE_MENU_UNK_4E:
        func_801E2DDC(ctx);
        ctx->helpMsg = func_801E2ECC(ctx, ctx->columnCursor);
        if (inputNew & (PADRup | PADRdown)) {
            func_801F7BEC(inputNew);
            D_801EC294 = 0;
            *stepPtr = SAVE_MENU_CARD_SELECT_ENTER;
        }
        break;
    case SAVE_MENU_EXIT_START:
        func_801EAE4C();
        initCardEventHandlers();
        loadOverlayWithTimCallback(9, 0x801CD000);
        loadOverlayWithTimCallback(0xA, 0x801D5000);
        *stepPtr = SAVE_MENU_EXIT;
    case SAVE_MENU_EXIT:
        ctx->brightness -= 0x199;
        if (ctx->brightness < 0) {
            ctx->brightness = 0;
            clearCdBusyFlag();
            func_801F18FC(ctx->task);
            func_801F0BB0();
            if (ctx->isLoading == 1) {
                func_801F1D34(0);
            }
        }
        if (ctx->isLoading == 1) {
            if (ctx->titleCursor == 0) {
                func_801E2D38(ctx->brightness, ctx->titleMenuX, ctx->titleCursor);
                break;
            }
            func_801F1DB0(ctx->brightness);
            break;
        }
        func_801F0948(ctx->brightness);
        func_801E2CE8(ctx, ctx->selectedCard, ctx->columnCursor);
        break;
    }
    if (ctx->savedPopupTimer != 0) {
        ctx->savedPopupTimer--;
    }
    if (func_801EFFB8() == 0x18) {
        func_801F1DB0(ctx->brightness);
    }
    return result;
}


void func_801E5464(s32 arg0, s32 arg1, s16 arg2, s16 arg3, s32 arg4) {
    __asm__ __volatile__(".word 0x27BDFFD0\n\t.word 0x8FA20040\n\t.word 0xAFB1001C\n\t.word 0x00808821\n\t.word 0xAFB30024\n\t.word 0x00C09821\n\t.word 0xAFB40028\n\t.word 0x00E0A021\n\t.word 0xAFB20020\n\t.word 0x3C128020\n\t.word 0xAFB00018\n\t.word 0x2650AB00\n\t.word 0x10400008\n\t.word 0xAFBF002C\n\t.word 0x2666000A\n\t.word 0x26870009\n\t.word 0xAFA20010\n\t.word 0x24020007\n\t.word 0x0C07C3FB\n\t.word 0xAFA20014\n\t.word 0x00402821\n\t.word 0x3C02001A\n\t.word 0x34420144\n\t.word 0x02202021\n\t.word 0x24061000\n\t.word 0x3C038008\n\t.word 0x8C673848\n\t.word 0x24030055\n\t.word 0xA2030010\n\t.word 0xA2000011\n\t.word 0xA653AB00\n\t.word 0xA6140002\n\t.word 0x0C07BE6B\n\t.word 0xAE020004\n\t.word 0x8FBF002C\n\t.word 0x8FB40028\n\t.word 0x8FB30024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0030");
}

void func_801E5510(void *arg0, s32 arg1, s32 arg2, s16 arg3, s32 arg4) {
    __asm__ __volatile__(".word 0x27BDFFD0\n\t.word 0xAFB1001C\n\t.word 0x00A08821\n\t.word 0x00C02821\n\t.word 0xAFB40028\n\t.word 0x00E0A021\n\t.word 0xAFB30024\n\t.word 0x3C138020\n\t.word 0xAFB00018\n\t.word 0xAFBF002C\n\t.word 0xAFB20020\n\t.word 0x8C820024\n\t.word 0x8FB20040\n\t.word 0x10400009\n\t.word 0x2670AB00\n\t.word 0x02202021\n\t.word 0x26860020\n\t.word 0x26470007\n\t.word 0xAFA20010\n\t.word 0x24020007\n\t.word 0x0C07C3FB\n\t.word 0xAFA20014\n\t.word 0x00402821\n\t.word 0x3C020016\n\t.word 0x344200F4\n\t.word 0x02202021\n\t.word 0x24061000\n\t.word 0x3C038008\n\t.word 0x8C673848\n\t.word 0x24030057\n\t.word 0xA2030010\n\t.word 0xA2000011\n\t.word 0xA674AB00\n\t.word 0xA6120002\n\t.word 0x0C07BE6B\n\t.word 0xAE020004\n\t.word 0x8FBF002C\n\t.word 0x8FB40028\n\t.word 0x8FB30024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0030");
}

void func_801E55C4(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    __asm__ __volatile__(".word 0x27BDFFD0\n\t.word 0xAFB40028\n\t.word 0x0080A021\n\t.word 0xAFB20020\n\t.word 0x8FB20040\n\t.word 0x8FA40044\n\t.word 0xAFB30024\n\t.word 0x00A09821\n\t.word 0xAFB00018\n\t.word 0x00C08021\n\t.word 0xAFB1001C\n\t.word 0x24F1FFFC\n\t.word 0xAFBF002C\n\t.word 0x2652FFF8\n\t.word 0x0C078B24\n\t.word 0x24840002\n\t.word 0x02602021\n\t.word 0x02002821\n\t.word 0x26260007\n\t.word 0x26470006\n\t.word 0xAFA20010\n\t.word 0x24020007\n\t.word 0x0C07C3FB\n\t.word 0xAFA20014\n\t.word 0x02602021\n\t.word 0x00402821\n\t.word 0x24061000\n\t.word 0x3C028008\n\t.word 0x8C473848\n\t.word 0x3C028020\n\t.word 0x2443AB00\n\t.word 0xA0600010\n\t.word 0xA0600011\n\t.word 0xA451AB00\n\t.word 0xA4720002\n\t.word 0x96880038\n\t.word 0x24020015\n\t.word 0xA4620006\n\t.word 0x0C07BE6B\n\t.word 0xA4680004\n\t.word 0x8FBF002C\n\t.word 0x8FB40028\n\t.word 0x8FB30024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0030");
}

void func_801E5688(void *arg0, s32 arg1, s16 arg3, s32 arg4, s32 arg5) {
    __asm__ __volatile__(".word 0x27BDFFC0\n\t.word 0xAFBE0038\n\t.word 0x0080F021\n\t.word 0xAFB5002C\n\t.word 0x00A0A821\n\t.word 0xAFB60030\n\t.word 0x8FB60050\n\t.word 0xAFB70034\n\t.word 0x00E0B821\n\t.word 0xAFB00018\n\t.word 0x8FB00054\n\t.word 0xAFB40028\n\t.word 0x24140001\n\t.word 0xAFBF003C\n\t.word 0xAFB30024\n\t.word 0xAFB20020\n\t.word 0xAFB1001C\n\t.word 0x32020001\n\t.word 0xAFB60010\n\t.word 0x0C079571\n\t.word 0xAFA20014\n\t.word 0x00409021\n\t.word 0x03D08021\n\t.word 0x3C088020\n\t.word 0x9202002E\n\t.word 0x00000000\n\t.word 0x2C420002\n\t.word 0x10400002\n\t.word 0x2513AB00\n\t.word 0x24140007\n\t.word 0x2404001F\n\t.word 0x26F00007\n\t.word 0x0C078B24\n\t.word 0x26D10010\n\t.word 0x02A02021\n\t.word 0x02402821\n\t.word 0x02003021\n\t.word 0x02203821\n\t.word 0xAFA20010\n\t.word 0x0C07C3FB\n\t.word 0xAFB40014\n\t.word 0x02A02021\n\t.word 0x00402821\n\t.word 0x3C028008\n\t.word 0x24061000\n\t.word 0x8C473848\n\t.word 0x3C088020\n\t.word 0xA2600010\n\t.word 0xA2600011\n\t.word 0xA517AB00\n\t.word 0xA6760002\n\t.word 0x97C30030\n\t.word 0x24020022\n\t.word 0xA6620006\n\t.word 0x0C07BE6B\n\t.word 0xA6630004\n\t.word 0x8FBF003C\n\t.word 0x8FBE0038\n\t.word 0x8FB70034\n\t.word 0x8FB60030\n\t.word 0x8FB5002C\n\t.word 0x8FB40028\n\t.word 0x8FB30024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0040");
}

void func_801E579C(void *arg0, s32 arg1, s16 arg2, s32 arg3, s32 arg4) {
    __asm__ __volatile__(".word 0x27BDFFC0\n\t.word 0xAFBE0038\n\t.word 0x0080F021\n\t.word 0xAFB5002C\n\t.word 0x00A0A821\n\t.word 0xAFB60030\n\t.word 0x8FB60050\n\t.word 0xAFB70034\n\t.word 0x00E0B821\n\t.word 0xAFB00018\n\t.word 0x8FB00054\n\t.word 0xAFB30024\n\t.word 0x24130001\n\t.word 0xAFBF003C\n\t.word 0xAFB40028\n\t.word 0xAFB20020\n\t.word 0xAFB1001C\n\t.word 0x32020001\n\t.word 0xAFB60010\n\t.word 0x0C079571\n\t.word 0xAFA20014\n\t.word 0x00409021\n\t.word 0x03D01821\n\t.word 0x3C088020\n\t.word 0x9062002E\n\t.word 0x00000000\n\t.word 0x2C420002\n\t.word 0x10400002\n\t.word 0x2514AB00\n\t.word 0x24130007\n\t.word 0x9062002C\n\t.word 0x00000000\n\t.word 0x14400002\n\t.word 0x24040020\n\t.word 0x00009821\n\t.word 0x26F00007\n\t.word 0x0C078B24\n\t.word 0x26D10010\n\t.word 0x02A02021\n\t.word 0x02402821\n\t.word 0x02003021\n\t.word 0x02203821\n\t.word 0xAFA20010\n\t.word 0x0C07C3FB\n\t.word 0xAFB30014\n\t.word 0x02A02021\n\t.word 0x00402821\n\t.word 0x3C028008\n\t.word 0x24061000\n\t.word 0x8C473848\n\t.word 0x3C088020\n\t.word 0xA2800010\n\t.word 0xA2800011\n\t.word 0xA517AB00\n\t.word 0xA6960002\n\t.word 0x97C30034\n\t.word 0x24020022\n\t.word 0xA6820006\n\t.word 0x0C07BE6B\n\t.word 0xA6830004\n\t.word 0x8FBF003C\n\t.word 0x8FBE0038\n\t.word 0x8FB70034\n\t.word 0x8FB60030\n\t.word 0x8FB5002C\n\t.word 0x8FB40028\n\t.word 0x8FB30024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0040");
}

/**
 * @brief Render save menu entry with string ID 0x26 (save slot label).
 * @param a0 Unused parameter
 * @param a1 X position for rendering
 * @param a2 Y position for rendering
 */
void func_801E58C0(s32 a0, s32 a1, s32 a2) {
    s32 v0 = func_801E2C90(0x26);
    func_801F4274(a1, a2, v0, 0xC0, 0x6B, 0x1000);
}

/**
 * @brief Render save menu entry with string ID 0x0F.
 * @param a0 Unused parameter
 * @param a1 X position for rendering
 * @param a2 Y position for rendering
 */
void func_801E591C(s32 a0, s32 a1, s32 a2) {
    s32 v0 = func_801E2C90(0x0F);
    func_801F4274(a1, a2, v0, 0xC0, 0x87, 0x1000);
}

/**
 * @brief Render save menu entry with string ID 0x12.
 * @param a0 Unused parameter
 * @param a1 X position for rendering
 * @param a2 Y position for rendering
 */
void func_801E5978(s32 a0, s32 a1, s32 a2) {
    s32 v0 = func_801E2C90(0x12);
    func_801F4274(a1, a2, v0, 0xC0, 0x6B, 0x1000);
}

/**
 * @brief Render save menu entry with string ID 0x18.
 * @param a0 Unused parameter
 * @param a1 X position for rendering
 * @param a2 Y position for rendering
 */
void func_801E59D4(s32 a0, s32 a1, s32 a2) {
    s32 v0 = func_801E2C90(0x18);
    func_801F4274(a1, a2, v0, 0xC0, 0x6B, 0x1000);
}

/**
 * @brief Render save menu entry with string ID 0x27.
 * @param a0 Unused parameter
 * @param a1 X position for rendering
 * @param a2 Y position for rendering
 */
void func_801E5A30(s32 a0, s32 a1, s32 a2) {
    s32 v0 = func_801E2C90(0x27);
    func_801F4274(a1, a2, v0, 0xC0, 0x6B, 0x1000);
}

/**
 * @brief Render save menu entry with string ID 0x13.
 * @param a0 Unused parameter
 * @param a1 X position for rendering
 * @param a2 Y position for rendering
 */
void func_801E5A8C(s32 a0, s32 a1, s32 a2) {
    s32 v0 = func_801E2C90(0x13);
    func_801F4274(a1, a2, v0, 0xC0, 0x6B, 0x1000);
}

/**
 * @brief Conditionally render a save menu entry based on status.
 *
 * Checks the signed halfword at a0[0x3C]. If positive, selects
 * string ID 0x29 (if a0[0x53] == 2) or 0x1C (otherwise), and
 * renders via func_801E2C90 + func_801F4274.
 *
 * @param a0 Save context pointer.
 * @param a1 X position for rendering.
 * @param a2 Y position for rendering.
 * @return Render result, or a2 if skipped.
 */
s32 func_801E5AE8(u8 *a0, s32 a1, s32 a2) {
    s32 s0 = a2;
    if (*(s16 *)(a0 + 0x3C) > 0) {
        s32 id = 0x1C;
        if (a0[0x53] == 2) {
            id = 0x29;
        }
        s0 = func_801F4274(a1, s0, func_801E2C90(id), 0xC0, 0x6B, 0x1000);
    }
    return s0;
}

/**
 * @brief Render save menu entry with string ID 0x17.
 * @param a0 Unused parameter
 * @param a1 X position for rendering
 * @param a2 Y position for rendering
 */
void func_801E5B70(s32 a0, s32 a1, s32 a2) {
    s32 v0 = func_801E2C90(0x17);
    func_801F4274(a1, a2, v0, 0xC0, 0x6B, 0x1000);
}

/**
 * @brief Look up save slot data and render with func_801F3824.
 *
 * Calls func_801E2800 with the 5th argument to get a save slot pointer,
 * loads the word at offset 0xC, then passes it as the 5th stack arg
 * to func_801F3824 along with adjusted copies of the original arguments.
 *
 * @param a0 First render parameter (passed through).
 * @param a1 Second render parameter (passed through).
 * @param a2 Third render parameter (0x100 added).
 * @param a3 Fourth render parameter (0x14 added).
 * @param stack_arg Save slot index for func_801E2800.
 */
/**
 * @brief Look up save slot data and render with func_801F3824.
 *
 * Calls func_801E2800 with the 5th argument to get a save slot pointer,
 * loads the word at offset 0xC, then passes it as the 5th stack arg
 * to func_801F3824 along with adjusted copies of the original arguments.
 *
 * @param a0 First render parameter (passed through).
 * @param a1 Second render parameter (passed through).
 * @param a2 Third render parameter (0x100 added).
 * @param a3 Fourth render parameter (0x14 added).
 * @param stack_arg Save slot index for func_801E2800.
 */
void func_801F3824(void *, void *, s32, s32, u32);

void func_801E5BCC(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    register s32 s3 asm("$19") = arg0;
    register s32 s2 asm("$18") = arg1;
    register s32 s0 asm("$16") = arg2 + 0x100;
    register s32 s1 asm("$17") = arg3 + 0x14;
    u8 *p = (u8 *)func_801E2800(arg4);
    func_801F3824((void *)s3, (void *)s2, s0, s1, *(u32 *)(p + 0xC));
}



void func_801E5C38(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    __asm__ __volatile__(".word 0x27BDFFC0\n\t.word 0xAFB40038\n\t.word 0x0080A021\n\t.word 0x8FA40050\n\t.word 0xAFB1002C\n\t.word 0x00A08821\n\t.word 0xAFB00028\n\t.word 0x00C08021\n\t.word 0xAFB20030\n\t.word 0x00E09021\n\t.word 0xAFBF003C\n\t.word 0x0C078A00\n\t.word 0xAFB30034\n\t.word 0x02802021\n\t.word 0x02202821\n\t.word 0x24060148\n\t.word 0x260700C4\n\t.word 0x3C038008\n\t.word 0x26520013\n\t.word 0x8C633848\n\t.word 0x00409821\n\t.word 0xAFB20010\n\t.word 0x0C00BFCD\n\t.word 0xAFA30014\n\t.word 0x2404000B\n\t.word 0x00408821\n\t.word 0x0C0083E1\n\t.word 0x261000E4\n\t.word 0x02802021\n\t.word 0x02202821\n\t.word 0x02003021\n\t.word 0x90420002\n\t.word 0x92630048\n\t.word 0x02403821\n\t.word 0xA3A00019\n\t.word 0x00431021\n\t.word 0xA3A20018\n\t.word 0x27A20018\n\t.word 0xAFA20010\n\t.word 0x24020007\n\t.word 0x0C00B15B\n\t.word 0xAFA20014\n\t.word 0x8FBF003C\n\t.word 0x8FB40038\n\t.word 0x8FB30034\n\t.word 0x8FB20030\n\t.word 0x8FB1002C\n\t.word 0x8FB00028\n\t.word 0x27BD0040");
}



void func_801E5D04(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    __asm__ __volatile__(".word 0x27BDFFC8\n\t.word 0xAFB30024\n\t.word 0x00809821\n\t.word 0x8FA40048\n\t.word 0xAFB00018\n\t.word 0x00A08021\n\t.word 0xAFB20020\n\t.word 0x00C09021\n\t.word 0xAFB1001C\n\t.word 0x00E08821\n\t.word 0xAFBF0030\n\t.word 0xAFB5002C\n\t.word 0x0C078A00\n\t.word 0xAFB40028\n\t.word 0x26550088\n\t.word 0x2404000B\n\t.word 0x0040A021\n\t.word 0x0C0083E1\n\t.word 0x26310011\n\t.word 0x0C07DABF\n\t.word 0x24040012\n\t.word 0x02602021\n\t.word 0x02002821\n\t.word 0x02A03021\n\t.word 0x02203821\n\t.word 0x24100007\n\t.word 0xAFA20010\n\t.word 0x0C07C3FB\n\t.word 0xAFB00014\n\t.word 0x265500B0\n\t.word 0x02602021\n\t.word 0x00402821\n\t.word 0x00118C00\n\t.word 0x32A6FFFF\n\t.word 0x92870014\n\t.word 0x02263025\n\t.word 0x0C00CCB1\n\t.word 0xAFB00010\n\t.word 0x8FBF0030\n\t.word 0x8FB5002C\n\t.word 0x8FB40028\n\t.word 0x8FB30024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0038");
}

void func_801E5DC4(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    register s32 s3 asm("$19") = arg0;
    register s32 s2 asm("$18") = arg1;
    register s32 s0 asm("$16") = arg2 + 0x100;
    register s32 s1 asm("$17") = arg3 + 8;
    u8 *p = (u8 *)func_801E2800(arg4);
    func_801F3270((void *)s3, (void *)s2, s0, s1, *(u32 *)(p + 0x10));
}

/**
 * @brief Look up save slot data and render with func_801F3270.
 *
 * Calls func_801E2800 with the 5th argument to get a save slot pointer,
 * loads the word at offset 0x10, then passes it as the 5th stack arg
 * to func_801F3270 along with adjusted copies of the original arguments.
 *
 * @param a0 First render parameter (passed through).
 * @param a1 Second render parameter (passed through).
 * @param a2 Third render parameter (0x100 added).
 * @param a3 Fourth render parameter (0x8 added).
 * @param stack_arg Save slot index for func_801E2800.
 */


s32 func_801E5E30(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    register s32 s6 asm("$22") = arg0;
    register s32 s2 asm("$18") = arg1;
    register s32 s1 asm("$17") = arg2 + 0x16;
    register s32 s0 asm("$16") = 0;
    register s32 s5 asm("$21") = 0xFF;
    register s32 s4 asm("$20") = arg3 + 2;
    register u8 *s3 asm("$19");
    u8 id;
    u8 *q;

    s3 = (u8 *)func_801E2800(arg4);
    do {
        q = s3 + s0;
        id = q[0x15];
        if (id != s5) {
            s2 = (s32)DrawPortraitNormalTint((void *)s6, (void *)s2, id, s1, s4);
        }
        s0++;
        s1 += 0x22;
    } while (s0 < 3);
    return s2;
}

void func_801E5EE0(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    __asm__ __volatile__(".word 0x27BDFDC0\n\t.word 0xAFA40240\n\t.word 0x8FA40250\n\t.word 0xAFB70234\n\t.word 0x00A0B821\n\t.word 0xAFB00218\n\t.word 0x00C08021\n\t.word 0xAFB1021C\n\t.word 0x00E08821\n\t.word 0xAFB20220\n\t.word 0x27B20018\n\t.word 0xAFB60230\n\t.word 0x24160003\n\t.word 0xAFBF023C\n\t.word 0xAFBE0238\n\t.word 0xAFB5022C\n\t.word 0xAFB40228\n\t.word 0x0C078A00\n\t.word 0xAFB30224\n\t.word 0x24550018\n\t.word 0x24540024\n\t.word 0x24530030\n\t.word 0x261E0088\n\t.word 0x94440004\n\t.word 0x0C07D8C9\n\t.word 0x26310025\n\t.word 0x00408021\n\t.word 0x92030000\n\t.word 0x00000000\n\t.word 0x10600027\n\t.word 0x26100001\n\t.word 0x14760022\n\t.word 0x24020034\n\t.word 0x92030000\n\t.word 0x00000000\n\t.word 0x10620011\n\t.word 0x26100001\n\t.word 0x28620035\n\t.word 0x10400005\n\t.word 0x24020030\n\t.word 0x10620008\n\t.word 0x02402021\n\t.word 0x080797F9\n\t.word 0xA2560000\n\t.word 0x24020040\n\t.word 0x1062000C\n\t.word 0x02402021\n\t.word 0x080797F9\n\t.word 0xA2560000\n\t.word 0x0C00A8AA\n\t.word 0x02A02821\n\t.word 0x080797F5\n\t.word 0x02A02021\n\t.word 0x02402021\n\t.word 0x0C00A8AA\n\t.word 0x02802821\n\t.word 0x080797F5\n\t.word 0x02802021\n\t.word 0x0C00A8AA\n\t.word 0x02602821\n\t.word 0x02602021\n\t.word 0x0C00A8BD\n\t.word 0x00000000\n\t.word 0x080797D3\n\t.word 0x02429021\n\t.word 0x26520001\n\t.word 0xA2430000\n\t.word 0x080797D3\n\t.word 0x26520001\n\t.word 0x27A40018\n\t.word 0x27B00118\n\t.word 0x02002821\n\t.word 0x2406FFFF\n\t.word 0x0C00BDA2\n\t.word 0xA2400000\n\t.word 0x02E02821\n\t.word 0x03C03021\n\t.word 0x24020007\n\t.word 0x8FA40240\n\t.word 0x02203821\n\t.word 0xAFB00010\n\t.word 0x0C07C3FB\n\t.word 0xAFA20014\n\t.word 0x8FBF023C\n\t.word 0x8FBE0238\n\t.word 0x8FB70234\n\t.word 0x8FB60230\n\t.word 0x8FB5022C\n\t.word 0x8FB40228\n\t.word 0x8FB30224\n\t.word 0x8FB20220\n\t.word 0x8FB1021C\n\t.word 0x8FB00218\n\t.word 0x27BD0240");
}

s32 func_801E6060(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    __asm__ __volatile__(".word 0x27BDFFD0\n\t.word 0xAFB30024\n\t.word 0x00809821\n\t.word 0x8FA40040\n\t.word 0xAFB00018\n\t.word 0x00A08021\n\t.word 0xAFB1001C\n\t.word 0x24D10088\n\t.word 0xAFB20020\n\t.word 0xAFBF0028\n\t.word 0x0C078A00\n\t.word 0x24F20004\n\t.word 0x00403021\n\t.word 0x240400FF\n\t.word 0x00001821\n\t.word 0x00803821\n\t.word 0x00C32821\n\t.word 0x90A20015\n\t.word 0x00000000\n\t.word 0x1447000A\n\t.word 0x24630001\n\t.word 0x28620003\n\t.word 0x1440FFF9\n\t.word 0x240200FF\n\t.word 0x10820016\n\t.word 0x02001021\n\t.word 0x14800006\n\t.word 0x24020004\n\t.word 0x0807983D\n\t.word 0x24C20018\n\t.word 0x90A40015\n\t.word 0x08079830\n\t.word 0x240200FF\n\t.word 0x10820003\n\t.word 0x24C20024\n\t.word 0x0C008393\n\t.word 0x00000000\n\t.word 0x02602021\n\t.word 0xAFA20010\n\t.word 0x24020007\n\t.word 0x02002821\n\t.word 0x02203021\n\t.word 0x02403821\n\t.word 0x0C07C3FB\n\t.word 0xAFA20014\n\t.word 0x00408021\n\t.word 0x02001021\n\t.word 0x8FBF0028\n\t.word 0x8FB30024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0030");
}

void func_801F0884(s32, s32, s32, void *, u32);

void func_801E613C(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    __asm__ __volatile__(".word 0x27BDFFC0\n\t.word 0xAFB30034\n\t.word 0x00809821\n\t.word 0xAFB1002C\n\t.word 0x00A08821\n\t.word 0x27A50018\n\t.word 0xAFB20030\n\t.word 0x24D20003\n\t.word 0x8FA40050\n\t.word 0x24060038\n\t.word 0xAFB00028\n\t.word 0x00E08021\n\t.word 0xAFBF0038\n\t.word 0x0C00BCA5\n\t.word 0x24840001\n\t.word 0x02602021\n\t.word 0x02202821\n\t.word 0x00108400\n\t.word 0x3252FFFF\n\t.word 0x3C028008\n\t.word 0x02123025\n\t.word 0x8C423848\n\t.word 0x27A7001B\n\t.word 0x0C07C221\n\t.word 0xAFA20010\n\t.word 0x8FBF0038\n\t.word 0x8FB30034\n\t.word 0x8FB20030\n\t.word 0x8FB1002C\n\t.word 0x8FB00028\n\t.word 0x27BD0040");
}

/**
 * @brief Build a parameter struct on the stack and call func_8002B898.
 *
 * Constructs a 3-field struct: {u16 a2+0x80, u16 a3+0x1F, u32 0x1600D0}
 * and passes it along with g_menuTint[MENU_TINT_NORMAL] to func_8002B898.
 *
 * @param a0 First parameter (passed through).
 * @param a1 Second parameter (passed through).
 * @param a2 Width value (0x80 added).
 * @param a3 Height value (0x1F added).
 */
void func_801E61C0(s32 a0, s32 a1, s32 a2, s32 a3) {
    s32 buf[2];
    *(u16 *)((u8 *)buf + 0) = a2 + 0x80;
    *(u16 *)((u8 *)buf + 2) = a3 + 0x1F;
    *(s32 *)((u8 *)buf + 4) = 0x1600D0;
    func_8002B898(a0, a1, (s32)buf, g_menuTint[MENU_TINT_NORMAL]);
}

void func_801E6204(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    __asm__ __volatile__(".word 0x27BDFFB8\n\t.word 0xAFB40030\n\t.word 0x00A0A021\n\t.word 0xAFB00020\n\t.word 0x00C08021\n\t.word 0xAFB7003C\n\t.word 0x00E0B821\n\t.word 0x3C028008\n\t.word 0xAFB10024\n\t.word 0x8C513848\n\t.word 0x24080001\n\t.word 0xAFB50034\n\t.word 0x24150007\n\t.word 0xAFB3002C\n\t.word 0x26F30018\n\t.word 0xAFBE0040\n\t.word 0x8FBE005C\n\t.word 0x3C02801F\n\t.word 0xAFB60038\n\t.word 0x8FB60058\n\t.word 0x2442C2A0\n\t.word 0xAFBF0044\n\t.word 0xAFB20028\n\t.word 0xAFA40048\n\t.word 0xAFA80018\n\t.word 0x03C21021\n\t.word 0x90430000\n\t.word 0x00000000\n\t.word 0x2C620007\n\t.word 0x1040008B\n\t.word 0x26D20015\n\t.word 0x3C02801F\n\t.word 0x2442BB38\n\t.word 0x00031880\n\t.word 0x00621821\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x00400008\n\t.word 0x00000000\n\t.globl .L801E62A0\n.L801E62A0:\n\t.word 0x02802021\n\t.word 0x02002821\n\t.word 0x02E03021\n\t.word 0x02C03821\n\t.word 0x0C07970E\n\t.word 0xAFBE0010\n\t.word 0x02802021\n\t.word 0x00402821\n\t.word 0x02E03021\n\t.word 0x02C03821\n\t.word 0x0C0796F3\n\t.word 0xAFBE0010\n\t.word 0x02802021\n\t.word 0x00402821\n\t.word 0x02E03021\n\t.word 0x02C03821\n\t.word 0x0C079818\n\t.word 0xAFBE0010\n\t.word 0x02802021\n\t.word 0x00402821\n\t.word 0x02E03021\n\t.word 0x02C03821\n\t.word 0x0C079741\n\t.word 0xAFBE0010\n\t.word 0x02802021\n\t.word 0x00402821\n\t.word 0x02E03021\n\t.word 0x02C03821\n\t.word 0x0C07978C\n\t.word 0xAFBE0010\n\t.word 0x02802021\n\t.word 0x00402821\n\t.word 0x02E03021\n\t.word 0x02C03821\n\t.word 0x0C079771\n\t.word 0xAFBE0010\n\t.word 0x02802021\n\t.word 0x00402821\n\t.word 0x02E03021\n\t.word 0x02C03821\n\t.word 0x0C0797B8\n\t.word 0xAFBE0010\n\t.word 0x02802021\n\t.word 0x00402821\n\t.word 0x02E03021\n\t.word 0x0C079870\n\t.word 0x02C03821\n\t.word 0x0807992A\n\t.word 0x00408021\n\t.globl .L801E6364\n.L801E6364:\n\t.word 0x8FA80048\n\t.word 0x00000000\n\t.word 0x91030049\n\t.word 0x24020001\n\t.word 0x14620002\n\t.word 0x24040024\n\t.word 0x2404001B\n\t.word 0x0C078B24\n\t.word 0x00000000\n\t.word 0x02802021\n\t.word 0x02002821\n\t.word 0x02603021\n\t.word 0x02403821\n\t.word 0xAFA20010\n\t.word 0x0C07C3FB\n\t.word 0xAFB50014\n\t.word 0x0807992A\n\t.word 0x00408021\n\t.globl .L801E63AC\n.L801E63AC:\n\t.word 0x0C078B24\n\t.word 0x24040020\n\t.word 0x02802021\n\t.word 0x02002821\n\t.word 0x02603021\n\t.word 0x02403821\n\t.word 0xAFA20010\n\t.word 0x0C07C3FB\n\t.word 0xAFB50014\n\t.word 0x0807991E\n\t.word 0x00408021\n\t.globl .L801E63D8\n.L801E63D8:\n\t.word 0x0C078B24\n\t.word 0x2404002A\n\t.word 0x02802021\n\t.word 0x02002821\n\t.word 0x02603021\n\t.word 0x02403821\n\t.word 0xAFA20010\n\t.word 0x0C07C3FB\n\t.word 0xAFB50014\n\t.word 0x0807991E\n\t.word 0x00408021\n\t.globl .L801E6404\n.L801E6404:\n\t.word 0x0C078B24\n\t.word 0x24040021\n\t.word 0x02802021\n\t.word 0x02002821\n\t.word 0x02603021\n\t.word 0x02403821\n\t.word 0xAFA20010\n\t.word 0x0C07C3FB\n\t.word 0xAFB50014\n\t.word 0x0807991E\n\t.word 0x00408021\n\t.globl .L801E6430\n.L801E6430:\n\t.word 0x0C078B24\n\t.word 0x24040011\n\t.word 0x02802021\n\t.word 0x02002821\n\t.word 0x02603021\n\t.word 0x02403821\n\t.word 0xAFA20010\n\t.word 0x0C07C3FB\n\t.word 0xAFB50014\n\t.word 0x8FA80048\n\t.word 0x00408021\n\t.word 0x91030049\n\t.word 0x24020001\n\t.word 0x14620010\n\t.word 0x3C02007F\n\t.word 0x08079920\n\t.word 0x34427F7F\n\t.globl .L801E6474\n.L801E6474:\n\t.word 0xAFA00018\n\t.word 0x3C02007F\n\t.word 0x34427F7F\n\t.word 0x3C04003F\n\t.word 0x34843F3F\n\t.word 0x00111842\n\t.word 0x00621824\n\t.word 0x00111082\n\t.word 0x00441024\n\t.word 0x00621821\n\t.word 0x3C02FF00\n\t.word 0x02221024\n\t.word 0x00628825\n\t.word 0x8FA80018\n\t.word 0x00000000\n\t.word 0x11000007\n\t.word 0x02802021\n\t.word 0xAFBE0010\n\t.word 0x02002821\n\t.word 0x02E03021\n\t.word 0x0C07984F\n\t.word 0x02C03821\n\t.word 0x00408021\n\t.word 0x3C020035\n\t.word 0x34420150\n\t.word 0x02802021\n\t.word 0x02002821\n\t.word 0x24061000\n\t.word 0x02203821\n\t.word 0x3C088020\n\t.word 0x2508AB00\n\t.word 0xA1000010\n\t.word 0xA1000011\n\t.word 0xA5170000\n\t.word 0xA5160002\n\t.word 0x0C07BE6B\n\t.word 0xAD020004\n\t.word 0x8FBF0044\n\t.word 0x8FBE0040\n\t.word 0x8FB7003C\n\t.word 0x8FB60038\n\t.word 0x8FB50034\n\t.word 0x8FB40030\n\t.word 0x8FB3002C\n\t.word 0x8FB20028\n\t.word 0x8FB10024\n\t.word 0x8FB00020\n\t.word 0x27BD0048");
}

void func_801E653C(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    __asm__ __volatile__(".word 0x27BDFFC0\n\t.word 0xAFB60030\n\t.word 0x0080B021\n\t.word 0xAFBF003C\n\t.word 0xAFBE0038\n\t.word 0xAFB70034\n\t.word 0xAFB5002C\n\t.word 0xAFB40028\n\t.word 0xAFB30024\n\t.word 0xAFB20020\n\t.word 0xAFB1001C\n\t.word 0xAFB00018\n\t.word 0x92C3004A\n\t.word 0x3C02AAAA\n\t.word 0x3442AAAB\n\t.word 0x00620019\n\t.word 0x00A0F021\n\t.word 0x24140018\n\t.word 0x24130038\n\t.word 0x86C40042\n\t.word 0x3C028020\n\t.word 0x2457AB00\n\t.word 0x00004010\n\t.word 0x00081042\n\t.word 0x304200FF\n\t.word 0x00021840\n\t.word 0x1080003B\n\t.word 0x0062A821\n\t.word 0x04810002\n\t.word 0x00801821\n\t.word 0x00031823\n\t.word 0x04610002\n\t.word 0x00000000\n\t.word 0x2463003F\n\t.word 0x00031983\n\t.word 0x3C028020\n\t.word 0x2442A3C8\n\t.word 0x00031840\n\t.word 0x00621821\n\t.word 0x94720000\n\t.word 0x0481000E\n\t.word 0x26B10003\n\t.word 0x3C028888\n\t.word 0x34428889\n\t.word 0x02220018\n\t.word 0x00129023\n\t.word 0x001117C3\n\t.word 0x00004010\n\t.word 0x01111821\n\t.word 0x000318C3\n\t.word 0x00621823\n\t.word 0x00031100\n\t.word 0x00431023\n\t.word 0x0807998A\n\t.word 0x02228823\n\t.word 0x26B1FFFD\n\t.word 0x06210003\n\t.word 0x00121040\n\t.word 0x26B1000C\n\t.word 0x00121040\n\t.word 0x00521021\n\t.word 0x000211C0\n\t.word 0x04410003\n\t.word 0x00029303\n\t.word 0x24420FFF\n\t.word 0x00029303\n\t.word 0x18800003\n\t.word 0x0292A021\n\t.word 0x08079996\n\t.word 0x2694FE80\n\t.word 0x26940180\n\t.word 0x00008021\n\t.word 0x02C02021\n\t.word 0x03C02821\n\t.word 0x02803821\n\t.word 0x02111021\n\t.word 0xAFB30010\n\t.word 0x0C079881\n\t.word 0xAFA20014\n\t.word 0x00403021\n\t.word 0x26100001\n\t.word 0x2A020003\n\t.word 0x1440FFF5\n\t.word 0x26730035\n\t.word 0x26540018\n\t.word 0x24130038\n\t.word 0x00008021\n\t.word 0x02C02021\n\t.word 0x03C02821\n\t.word 0x02803821\n\t.word 0x02151021\n\t.word 0xAFB30010\n\t.word 0x0C079881\n\t.word 0xAFA20014\n\t.word 0x00403021\n\t.word 0x26100001\n\t.word 0x2A020003\n\t.word 0x1440FFF5\n\t.word 0x26730035\n\t.word 0x3C02801F\n\t.word 0x9043C2A0\n\t.word 0x24020004\n\t.word 0x10620011\n\t.word 0x03C02021\n\t.word 0x00C02821\n\t.word 0x3C028008\n\t.word 0x24070003\n\t.word 0x8C463848\n\t.word 0x24020010\n\t.word 0xA6E20000\n\t.word 0x24020038\n\t.word 0xA6E20002\n\t.word 0x24020160\n\t.word 0xA6E20004\n\t.word 0x2402004F\n\t.word 0xA2E00010\n\t.word 0xA2E00011\n\t.word 0x0C07D7D8\n\t.word 0xA6E20006\n\t.word 0x00403021\n\t.word 0x00C01021\n\t.word 0x8FBF003C\n\t.word 0x8FBE0038\n\t.word 0x8FB70034\n\t.word 0x8FB60030\n\t.word 0x8FB5002C\n\t.word 0x8FB40028\n\t.word 0x8FB30024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0040");
}

void func_801E6754(void *arg0, void *arg1, s32 arg2) {
    __asm__ __volatile__(".word 0x27BDFFD0\n\t.word 0xAFB00018\n\t.word 0x00808021\n\t.word 0xAFB40028\n\t.word 0x00A0A021\n\t.word 0xAFB1001C\n\t.word 0x00C08821\n\t.word 0xAFB20020\n\t.word 0x24120007\n\t.word 0xAFBF002C\n\t.word 0xAFB30024\n\t.word 0x9613005C\n\t.word 0x0C078B24\n\t.word 0x24040014\n\t.word 0x02802021\n\t.word 0x02202821\n\t.word 0x240700A3\n\t.word 0xAFA20010\n\t.word 0xAFB20014\n\t.word 0x0C07C3FB\n\t.word 0x02603021\n\t.word 0x00408821\n\t.word 0x0C078B24\n\t.word 0x24040015\n\t.word 0x9203004B\n\t.word 0x00000000\n\t.word 0x14600002\n\t.word 0x02802021\n\t.word 0x24120001\n\t.word 0x02202821\n\t.word 0x02603021\n\t.word 0x240700BB\n\t.word 0xAFA20010\n\t.word 0x0C07C3FB\n\t.word 0xAFB20014\n\t.word 0x8FBF002C\n\t.word 0x8FB40028\n\t.word 0x8FB30024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0030");
}

/**
 * @brief Render save menu entry with string ID 0x0D.
 * @param a0 X position for rendering
 * @param a1 Y position for rendering
 */
void func_801E6804(s32 a0, s32 a1) {
    s32 v0 = func_801E2C90(0x0D);
    func_801F4274(a0, a1, v0, 0xC0, 0x64, 0x1000);
}

/**
 * @brief Render save menu entry with string ID 0x0E.
 * @param a0 X position for rendering
 * @param a1 Y position for rendering
 */
void func_801E6860(s32 a0, s32 a1) {
    s32 v0 = func_801E2C90(0x0E);
    func_801F4274(a0, a1, v0, 0xC0, 0x64, 0x1000);
}

/**
 * @brief Render save menu entry with string ID 0x16.
 * @param a0 X position for rendering
 * @param a1 Y position for rendering
 */
void func_801E68BC(s32 a0, s32 a1) {
    s32 v0 = func_801E2C90(0x16);
    func_801F4274(a0, a1, v0, 0xC0, 0x64, 0x1000);
}

void func_801E6918(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    __asm__ __volatile__(".word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x00807821\n\t.word 0x00061080\n\t.word 0x00461021\n\t.word 0x00021140\n\t.word 0x04410002\n\t.word 0x00A06021\n\t.word 0x24420FFF\n\t.word 0x00021B03\n\t.word 0x3063FFFE\n\t.word 0x240D0070\n\t.word 0x240E006D\n\t.word 0x3C0A8008\n\t.word 0x8D483848\n\t.word 0x24020002\n\t.word 0xA1820003\n\t.word 0x3C02E200\n\t.word 0x3C098020\n\t.word 0x2524AB00\n\t.word 0x240B0068\n\t.word 0x24050064\n\t.word 0xAD820004\n\t.word 0xAD800008\n\t.word 0x000C0A00\n\t.word 0x89E70002\n\t.word 0xA9E10002\n\t.word 0xA9870002\n\t.word 0x258C000C\n\t.word 0x3C07E100\n\t.word 0x34E7041E\n\t.word 0x3C02E201\n\t.word 0x344203FF\n\t.word 0x24060007\n\t.word 0xAD820008\n\t.word 0x24020008\n\t.word 0xA582001E\n\t.word 0x3C023950\n\t.word 0xA1860003\n\t.word 0xAD870004\n\t.word 0xAD80000C\n\t.word 0xA58D0014\n\t.word 0xA58E0016\n\t.word 0xA583001C\n\t.word 0xAD820018\n\t.word 0xAD880010\n\t.word 0xA1850013\n\t.word 0x000C0A00\n\t.word 0x89F80002\n\t.word 0xA9E10002\n\t.word 0xA9980002\n\t.word 0x258C0020\n\t.word 0x240D006F\n\t.word 0x240E006C\n\t.word 0x3C02E201\n\t.word 0x34428BFF\n\t.word 0x3C030008\n\t.word 0x346300A2\n\t.word 0xAD820008\n\t.word 0x3C023890\n\t.word 0xAD880010\n\t.word 0xA1860003\n\t.word 0xAD870004\n\t.word 0xAD80000C\n\t.word 0xA1850013\n\t.word 0xA58D0014\n\t.word 0xA58E0016\n\t.word 0xAD83001C\n\t.word 0xAD820018\n\t.word 0x000C0A00\n\t.word 0x89F90002\n\t.word 0xA9E10002\n\t.word 0xA9990002\n\t.word 0x3C030018\n\t.word 0x346300B0\n\t.word 0x24020057\n\t.word 0xA0820010\n\t.word 0xA0800011\n\t.word 0xA52BAB00\n\t.word 0xA4850002\n\t.word 0xAC830004\n\t.word 0x01E02021\n\t.word 0x25850020\n\t.word 0x8D473848\n\t.word 0x0C07BE6B\n\t.word 0x24061000\n\t.word 0x8FBF0010\n\t.word 0x27BD0018");
}

void func_801F4168(s32, s32, s32, s32, s32, s32, s32);

void func_801E6A80(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    __asm__ __volatile__(".word 0x27BDFFC8\n\t.word 0xAFB3002C\n\t.word 0x00809821\n\t.word 0xAFB20028\n\t.word 0x00A09021\n\t.word 0xAFB00020\n\t.word 0x00E08021\n\t.word 0x00101040\n\t.word 0x00501021\n\t.word 0x00021080\n\t.word 0x00501021\n\t.word 0x00021080\n\t.word 0x02028021\n\t.word 0xAFB10024\n\t.word 0x24111000\n\t.word 0x28C20008\n\t.word 0x10400002\n\t.word 0xAFBF0030\n\t.word 0x00068A40\n\t.word 0x0C078B24\n\t.word 0x2404001A\n\t.word 0x02602021\n\t.word 0x26030044\n\t.word 0xAFA30010\n\t.word 0x24030057\n\t.word 0x02402821\n\t.word 0x00403021\n\t.word 0x240700C0\n\t.word 0xAFB10014\n\t.word 0x0C07D05A\n\t.word 0xAFA30018\n\t.word 0x8FBF0030\n\t.word 0x8FB3002C\n\t.word 0x8FB20028\n\t.word 0x8FB10024\n\t.word 0x8FB00020\n\t.word 0x27BD0038");
}

__asm__(".globl func_801E6B1C\nfunc_801E6B1C:\n\t.word 0x04C10002\n\t.word 0x00000000\n\t.word 0x24C6001F\n\t.word 0x00063143\n\t.word 0x00004821\n\t.word 0x01204021\n\t.word 0x0100C821\n\t.word 0x01003821\n\t.word 0x24180005\n\t.word 0x240F0010\n\t.word 0x00E07021\n\t.word 0x3C0BE100\n\t.word 0x356B0400\n\t.word 0x240D0064\n\t.word 0x240C0080\n\t.word 0x24A30012\n\t.word 0x312203FF\n\t.word 0x00021183\n\t.word 0x34420080\n\t.word 0x01E21025\n\t.word 0x004B1025\n\t.word 0xAC62FFF2\n\t.word 0x24020091\n\t.word 0xA4620004\n\t.word 0x240236A0\n\t.word 0xA078FFF1\n\t.word 0xA06DFFF9\n\t.word 0xA066FFF6\n\t.word 0xA066FFF7\n\t.word 0xA066FFF8\n\t.word 0xA468FFFA\n\t.word 0xA479FFFC\n\t.word 0xA46C0002\n\t.word 0xA060FFFE\n\t.word 0xA060FFFF\n\t.word 0xA4620000\n\t.word 0x00050A00\n\t.word 0x888A0002\n\t.word 0xA8810002\n\t.word 0xA8AA0002\n\t.word 0x24630018\n\t.word 0x24A50018\n\t.word 0x24E70080\n\t.word 0x25080080\n\t.word 0x28E20180\n\t.word 0x1440FFE2\n\t.word 0x25290040\n\t.word 0x03E00008\n\t.word 0x00A01021\n");

void func_801E6BE0(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    __asm__ __volatile__(".word 0x27BDFFD0\n\t.word 0xAFB1001C\n\t.word 0x00808821\n\t.word 0xAFB20020\n\t.word 0x00A09021\n\t.word 0xAFBF0028\n\t.word 0xAFB30024\n\t.word 0xAFB00018\n\t.word 0x86220046\n\t.word 0x00000000\n\t.word 0x104000F7\n\t.word 0x00C08021\n\t.word 0x0C00AA22\n\t.word 0x00000000\n\t.word 0x0C07C6BF\n\t.word 0x00409821\n\t.word 0x86240046\n\t.word 0x0C00B9F1\n\t.word 0x00000000\n\t.word 0x92220052\n\t.word 0x00000000\n\t.word 0x1040000F\n\t.word 0x02402021\n\t.word 0x9227004A\n\t.word 0x3C02AAAA\n\t.word 0x3442AAAB\n\t.word 0x00E20019\n\t.word 0x02002821\n\t.word 0x92260052\n\t.word 0x00004010\n\t.word 0x00081842\n\t.word 0x00031040\n\t.word 0x00431021\n\t.word 0x00E23823\n\t.word 0x0C079AA0\n\t.word 0x30E700FF\n\t.word 0x00408021\n\t.word 0x92220051\n\t.word 0x00000000\n\t.word 0x10400005\n\t.word 0x02402021\n\t.word 0x9626003E\n\t.word 0x0C079A46\n\t.word 0x02002821\n\t.word 0x00408021\n\t.word 0x92230048\n\t.word 0x00000000\n\t.word 0x2C620012\n\t.word 0x104000B5\n\t.word 0x3C02801F\n\t.word 0x2442BB58\n\t.word 0x00031880\n\t.word 0x00621821\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x00400008\n\t.word 0x00000000\n\t.globl .L801E6CC4\n.L801E6CC4:\n\t.word 0x02202021\n\t.word 0x02402821\n\t.word 0x02003021\n\t.word 0x0C0799D5\n\t.word 0xAE200020\n\t.word 0x02402021\n\t.word 0x86260046\n\t.word 0x0C079AC7\n\t.word 0x00402821\n\t.word 0x08079BDE\n\t.word 0x00408021\n\t.globl .L801E6CF0\n.L801E6CF0:\n\t.word 0x0C078B24\n\t.word 0x24040001\n\t.word 0x92230055\n\t.word 0x00000000\n\t.word 0x10600024\n\t.word 0xAE220024\n\t.word 0x24030054\n\t.word 0x02202021\n\t.word 0x02402821\n\t.word 0x96270032\n\t.word 0x02003021\n\t.word 0xAFA30010\n\t.word 0x0C0795A2\n\t.word 0xAFA00014\n\t.word 0x24030088\n\t.word 0x02202021\n\t.word 0x02402821\n\t.word 0x00403021\n\t.word 0x96270032\n\t.word 0x24100001\n\t.word 0xAFA30010\n\t.word 0x0C0795A2\n\t.word 0xAFB00014\n\t.word 0x24030054\n\t.word 0x02202021\n\t.word 0x02402821\n\t.word 0x96270036\n\t.word 0x00403021\n\t.word 0xAFA30010\n\t.word 0x0C0795E7\n\t.word 0xAFA00014\n\t.word 0x24030088\n\t.word 0x02202021\n\t.word 0x02402821\n\t.word 0x96270036\n\t.word 0x00403021\n\t.word 0xAFA30010\n\t.word 0x0C0795E7\n\t.word 0xAFB00014\n\t.word 0x08079BDE\n\t.word 0x00408021\n\t.word 0x24030054\n\t.word 0x02202021\n\t.word 0x02402821\n\t.word 0x96270032\n\t.word 0x02003021\n\t.word 0xAFA30010\n\t.word 0x0C0795A2\n\t.word 0xAFA00014\n\t.word 0x24030088\n\t.word 0x02202021\n\t.word 0x02402821\n\t.word 0x00403021\n\t.word 0x96270032\n\t.word 0x24020001\n\t.word 0xAFA30010\n\t.word 0x0C0795A2\n\t.word 0xAFA20014\n\t.word 0x08079BDE\n\t.word 0x00408021\n\t.globl .L801E6DE0\n.L801E6DE0:\n\t.word 0x02202021\n\t.word 0x02402821\n\t.word 0x0C079630\n\t.word 0x02003021\n\t.word 0x08079BDE\n\t.word 0x00408021\n\t.globl .L801E6DF8\n.L801E6DF8:\n\t.word 0x02202021\n\t.word 0x02402821\n\t.word 0x08079BDB\n\t.word 0x02003021\n\t.globl .L801E6E08\n.L801E6E08:\n\t.word 0x02402021\n\t.word 0x02002821\n\t.word 0x24060001\n\t.word 0x0C07DBF9\n\t.word 0x24071000\n\t.word 0x00408021\n\t.globl .L801E6E20\n.L801E6E20:\n\t.word 0x02202021\n\t.word 0x02402821\n\t.word 0x0C07994F\n\t.word 0x02003021\n\t.word 0x08079BDE\n\t.word 0x00408021\n\t.globl .L801E6E38\n.L801E6E38:\n\t.word 0x02202021\n\t.word 0x02402821\n\t.word 0x08079BDB\n\t.word 0x02003021\n\t.globl .L801E6E48\n.L801E6E48:\n\t.word 0xAE200020\n\t.word 0x02202021\n\t.word 0x02402821\n\t.word 0x0C0796BA\n\t.word 0x02003021\n\t.word 0x08079BDE\n\t.word 0x00408021\n\t.globl .L801E6E64\n.L801E6E64:\n\t.word 0xAE200020\n\t.word 0x02202021\n\t.word 0x02402821\n\t.word 0x0C0796A3\n\t.word 0x02003021\n\t.word 0x08079BDE\n\t.word 0x00408021\n\t.globl .L801E6E80\n.L801E6E80:\n\t.word 0xAE200020\n\t.word 0x02202021\n\t.word 0x02402821\n\t.word 0x0C0796DC\n\t.word 0x02003021\n\t.word 0x08079BDE\n\t.word 0x00408021\n\t.globl .L801E6E9C\n.L801E6E9C:\n\t.word 0x02202021\n\t.word 0x02402821\n\t.word 0x08079BDB\n\t.word 0x02003021\n\t.globl .L801E6EAC\n.L801E6EAC:\n\t.word 0xAE200020\n\t.word 0x02202021\n\t.word 0x02402821\n\t.word 0x0C07965E\n\t.word 0x02003021\n\t.word 0x08079BDE\n\t.word 0x00408021\n\t.globl .L801E6EC8\n.L801E6EC8:\n\t.word 0xAE200020\n\t.word 0x02202021\n\t.word 0x02402821\n\t.word 0x0C079675\n\t.word 0x02003021\n\t.word 0x08079BDE\n\t.word 0x00408021\n\t.globl .L801E6EE4\n.L801E6EE4:\n\t.word 0xAE200020\n\t.word 0x02202021\n\t.word 0x02402821\n\t.word 0x0C07968C\n\t.word 0x02003021\n\t.word 0x08079BDE\n\t.word 0x00408021\n\t.globl .L801E6F00\n.L801E6F00:\n\t.word 0xAE200020\n\t.word 0x02402021\n\t.word 0x02002821\n\t.word 0x24060001\n\t.word 0x0C07DBF9\n\t.word 0x24071000\n\t.word 0x08079BDE\n\t.word 0x00408021\n\t.globl .L801E6F20\n.L801E6F20:\n\t.word 0xAE200020\n\t.word 0x02402021\n\t.word 0x0C079A01\n\t.word 0x02002821\n\t.word 0x08079BD9\n\t.word 0x02202021\n\t.globl .L801E6F38\n.L801E6F38:\n\t.word 0xAE200020\n\t.word 0x02402021\n\t.word 0x0C079A2F\n\t.word 0x02002821\n\t.word 0x08079BDE\n\t.word 0x00408021\n\t.globl .L801E6F50\n.L801E6F50:\n\t.word 0xAE200020\n\t.word 0x02402021\n\t.word 0x0C079A18\n\t.word 0x02002821\n\t.word 0x02202021\n\t.word 0x02402821\n\t.word 0x00403021\n\t.word 0x0C079647\n\t.word 0x00000000\n\t.word 0x00408021\n\t.word 0x92220048\n\t.word 0x00000000\n\t.word 0x10400015\n\t.word 0x24030006\n\t.word 0x02202021\n\t.word 0x02402821\n\t.word 0x02603021\n\t.word 0x24070018\n\t.word 0x0C079544\n\t.word 0xAFA30010\n\t.word 0x02402021\n\t.word 0x00402821\n\t.word 0x2406001E\n\t.word 0x8E220020\n\t.word 0x2407001D\n\t.word 0x0C079519\n\t.word 0xAFA20010\n\t.word 0x0C07BFEE\n\t.word 0x00409821\n\t.word 0x24030018\n\t.word 0x10430003\n\t.word 0x00000000\n\t.word 0x0C07C76C\n\t.word 0x24041000\n\t.word 0x0C07C6C4\n\t.word 0x00000000\n\t.word 0x0C00AA2E\n\t.word 0x02602021\n\t.word 0x02001021\n\t.word 0x8FBF0028\n\t.word 0x8FB30024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0030");
}

void func_801E700C(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    __asm__ __volatile__(".word 0x27BDFFE0\n\t.word 0xAFB20018\n\t.word 0x00A09021\n\t.word 0xAFBF001C\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x92430055\n\t.word 0x24020003\n\t.word 0xA2400057\n\t.word 0xA242002E\n\t.word 0xA242002F\n\t.word 0xA240002C\n\t.word 0x1060001D\n\t.word 0xA240002D\n\t.word 0x0C078B24\n\t.word 0x2404001F\n\t.word 0x0C00B9E9\n\t.word 0x00402021\n\t.word 0x24040020\n\t.word 0x2442000E\n\t.word 0xA6420030\n\t.word 0x96420030\n\t.word 0x241000C0\n\t.word 0x02021023\n\t.word 0x00021FC2\n\t.word 0x00431021\n\t.word 0x00021043\n\t.word 0x24420010\n\t.word 0x0C078B24\n\t.word 0xA6420032\n\t.word 0x0C00B9E9\n\t.word 0x00402021\n\t.word 0x96430030\n\t.word 0x2442000E\n\t.word 0xA6420034\n\t.word 0x02038023\n\t.word 0x001017C2\n\t.word 0x02028021\n\t.word 0x00108043\n\t.word 0x261000C0\n\t.word 0x08079C3A\n\t.word 0xA6500036\n\t.word 0x0C078B24\n\t.word 0x2404001F\n\t.word 0x0C00B9E9\n\t.word 0x00402021\n\t.word 0x2442000E\n\t.word 0xA6420030\n\t.word 0x96430030\n\t.word 0x24020180\n\t.word 0x00431023\n\t.word 0x00021FC2\n\t.word 0x00431021\n\t.word 0x00021043\n\t.word 0xA6420032\n\t.word 0x0C078B24\n\t.word 0x24040002\n\t.word 0x0C00B9E9\n\t.word 0x00402021\n\t.word 0x00408821\n\t.word 0x0C078B24\n\t.word 0x24040003\n\t.word 0x00408021\n\t.word 0x0C00B9E9\n\t.word 0x02002021\n\t.word 0x0222102A\n\t.word 0x10400005\n\t.word 0x02201021\n\t.word 0x0C00B9E9\n\t.word 0x02002021\n\t.word 0x08079C4C\n\t.word 0x2451000E\n\t.word 0x2451000E\n\t.word 0xA6510038\n\t.word 0x0C078B24\n\t.word 0x24040006\n\t.word 0x0C00B9E9\n\t.word 0x00402021\n\t.word 0x00408821\n\t.word 0x0C078B24\n\t.word 0x24040007\n\t.word 0x00408021\n\t.word 0x0C00B9E9\n\t.word 0x02002021\n\t.word 0x0222102A\n\t.word 0x10400003\n\t.word 0x00000000\n\t.word 0x0C00B9E9\n\t.word 0x02002021\n\t.word 0xAE400020\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020");
}

void func_801E7190(void) {
    __asm__ __volatile__(".word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x00808821\n\t.word 0x3C04801E\n\t.word 0x24843098\n\t.word 0x3C05801E\n\t.word 0x24A56BE0\n\t.word 0xAFBF0018\n\t.word 0x0C07C5E7\n\t.word 0xAFB00010\n\t.word 0x24040008\n\t.word 0x0C07C76F\n\t.word 0x00408021\n\t.word 0x0C00E1C2\n\t.word 0x00000000\n\t.word 0x12000016\n\t.word 0xA2000055\n\t.word 0x0C07BFEE\n\t.word 0x00000000\n\t.word 0x24030018\n\t.word 0x1043000A\n\t.word 0x02202021\n\t.word 0x0C00DCB4\n\t.word 0x00000000\n\t.word 0x90420000\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x10400002\n\t.word 0x24020001\n\t.word 0xA2020055\n\t.word 0x02202021\n\t.word 0x0C079C03\n\t.word 0x02002821\n\t.word 0x02002021\n\t.word 0x24020001\n\t.word 0xA2000049\n\t.word 0x0C078C26\n\t.word 0xA2020048\n\t.word 0x0C07BFEE\n\t.word 0x00000000\n\t.word 0x24030018\n\t.word 0x14430005\n\t.word 0x3C02801F\n\t.word 0xA6000046\n\t.word 0x0C07C76C\n\t.word 0x00002021\n\t.word 0x3C02801F\n\t.word 0xA040C294\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020");
}

void func_801E7268(void) {
    __asm__ __volatile__(".word 0x27BDFFE0\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0x3C04801E\n\t.word 0x24843098\n\t.word 0x3C05801E\n\t.word 0x24A56BE0\n\t.word 0xAFBF0018\n\t.word 0x0C07C5E7\n\t.word 0xAFB10014\n\t.word 0x3C038007\n\t.word 0x24637378\n\t.word 0x24040002\n\t.word 0x00408821\n\t.word 0xA4600AE4\n\t.word 0x0C07DE63\n\t.word 0xA0640AE3\n\t.word 0x0C07DE4A\n\t.word 0x00000000\n\t.word 0x0C07DE55\n\t.word 0x00000000\n\t.word 0x0C07BFEE\n\t.word 0x00000000\n\t.word 0x24030019\n\t.word 0x14430005\n\t.word 0x3C04801F\n\t.word 0x0C07C74D\n\t.word 0x2484BD38\n\t.word 0x0C07C76C\n\t.word 0x00002021\n\t.word 0x0C00E1C2\n\t.word 0x00000000\n\t.word 0x24040010\n\t.word 0x3C05801D\n\t.word 0x0C00D87E\n\t.word 0x34A51000\n\t.word 0x12200020\n\t.word 0x02002021\n\t.word 0x02202821\n\t.word 0x0C079C03\n\t.word 0xA2200055\n\t.word 0x24040014\n\t.word 0x24020001\n\t.word 0xA2220049\n\t.word 0x0C078B24\n\t.word 0xA2200048\n\t.word 0x0C00B9E9\n\t.word 0x00402021\n\t.word 0x24040015\n\t.word 0x0C078B24\n\t.word 0x00408021\n\t.word 0x0C00B9E9\n\t.word 0x00402021\n\t.word 0x0202102A\n\t.word 0x10400006\n\t.word 0x02001821\n\t.word 0x0C078B24\n\t.word 0x24040015\n\t.word 0x0C00B9E9\n\t.word 0x00402021\n\t.word 0x00401821\n\t.word 0x24020180\n\t.word 0x00431023\n\t.word 0x00021FC2\n\t.word 0x00431021\n\t.word 0x00021043\n\t.word 0xA622005C\n\t.word 0x0C078C26\n\t.word 0x02202021\n\t.word 0x3C02801F\n\t.word 0x0C010CB6\n\t.word 0xA040C294\n\t.word 0x24030001\n\t.word 0x14430006\n\t.word 0x3C028008\n\t.word 0x24422DD0\n\t.word 0x2403000D\n\t.word 0xA04301E0\n\t.word 0x24030004\n\t.word 0xA04301E1\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020");
}

/** @brief Call memzero16 with g_gameState and 0x13A. */
static void func_801E73C0(void) {
    memzero16(&g_gameState, 0x13A);
}

/**
 * @brief Wrapper that calls func_801E7428 (save menu handler).
 */
static void func_801E73E8(void) {
    func_801E7428();
}

/**
 * @brief Wrapper that calls recalcPartyStats (save menu input handler).
 */
static void func_801E7408(void) {
    recalcPartyStats();
}

/**
 * @brief Initialize save menu handler state.
 *
 * Gets the save handler context, clears the first 0x6E bytes and bytes
 * 0x6E-0x72, clears bit 24 of the flags word at offset 0x70, sets
 * the word at 0x7C to 1, then registers 0x21 menu items via
 * modifyItemQuantity.
 */
void func_801E7428(void) {
    s32 s0;
    u8 *a1 = (u8 *)getTripleTriadData();
    s32 v0;

    s0 = 0x6D;
    v0 = (s32)a1 + 0x6D;
    do {
        *(u8 *)v0 = 0;
        s0--;
        v0--;
    } while (s0 >= 0);

    s0 = 4;
    v0 = (s32)a1 + 4;
    do {
        *(u8 *)(v0 + 0x6E) = 0;
        s0--;
        v0--;
    } while (s0 >= 0);

    *(s32 *)(a1 + 0x70) = *(s32 *)(a1 + 0x70) & (s32)0xFEFFFFFF;
    *(s32 *)(a1 + 0x7C) = 1;

    s0 = 0;
    do {
        modifyItemQuantity(s0 + 0x4D, s0 + 0xC8);
        s0++;
    } while (s0 < 0x21);
}

/**
 * @brief Read save menu checksum value.
 * @return Value of D_801EC2E4.
 */
s32 func_801E74BC(void) {
    return D_801EC2E4;
}

/** @brief Draw inner panel with section id 0xE and clear flag. */
s32 func_801E74CC(s32 a0) {
    return func_801F08D4(1, 0xE, a0, 0);
}

/** @brief Draw inner panel with section id 0xE and set flag. */
s32 func_801E74F8(s32 a0) {
    return func_801F08D4(1, 0xE, a0, 1);
}

/**
 * @brief Compute save menu state from input flags.
 *
 * Returns -1 if input is -1, clears bit 4 and returns the result
 * if bit 4 is set, otherwise returns 4.
 *
 * @param a0 Input flags value.
 * @return Processed state value.
 */
s32 func_801E7524(s32 a0) {
    if (a0 == -1) {
        return -1;
    }
    if ((a0 & 0x10) == 0) {
        return 4;
    }
    return a0 & ~0x10;
}

/**
 * @brief Compute XOR checksum from game state fields.
 *
 * XORs three values from the g_gameState region (at offsets 0xCD0, 0xB0C,
 * and 0xCDC with the latter shifted left 16), then XORs with the result
 * of func_801E74BC.
 *
 * @return XOR checksum value.
 */
s32 func_801E7550(void) {
    s32 result;

    result = g_gameState.mainData.playTimeSeconds ^ g_gameState.mainData.party.gil ^ (g_gameState.mainData.fieldCDC << 0x10);
    return result ^ func_801E74BC();
}

/**
 * @brief Compute and store save data checksum fields.
 *
 * Gets save data pointer, checks bit 15 of halfword at offset 0xC.
 * If not set, calls several computation functions and stores results
 * at offsets 0x28 (XOR checksum) and 0x2C (combined checksum byte).
 */
void func_801E7598(void) {
    s32 s0;
    u8 *s1 = (u8 *)getChocoboWorldPtr();
    if ((*(u16 *)(s1 + 0xC) & 0x8000) == 0) {
        func_801EB928();
        func_801EB890();
        *(s32 *)(s1 + 0x28) = func_801E7550();
        s0 = func_801EB0B8();
        s0 += func_801E74BC();
        s1[0x2C] = s0;
    }
}

/**
 * @brief Process save menu input and update state flags.
 *
 * Reads a gamepad input byte from s0[0x3C], shifts left 4,
 * passes through func_801EAE98 then func_801E7524. Based on result:
 * - 0: checks flags at s1[0] and updates s0[0x45] with bit manipulation
 * - -1: stores 8 to s0[0x45]
 * - positive: stores result to s0[0x45]
 *
 * @param a0 Save menu context pointer.
 * @return Processed input result.
 */
/**
 * @brief Process save menu input and update state flags.
 *
 * Reads a gamepad input byte from a0[0x3C], shifts left 4,
 * passes through func_801EAE98 then func_801E7524. Based on result:
 * - 0: checks flags at save data and updates a0[0x45] with bit manipulation
 * - -1: stores 8 to a0[0x45]
 * - positive: stores result to a0[0x45]
 *
 * @param a0 Save menu context pointer.
 * @return Processed input result.
 */
void func_801E760C(void *arg0, s32 arg1, s32 arg2) {
    __asm__ __volatile__(".word 0x27BDFFE0\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFBF0018\n\t.word 0x0C00DCB4\n\t.word 0xAFB10014\n\t.word 0x9204003C\n\t.word 0x00408821\n\t.word 0x0C07ABA6\n\t.word 0x00042100\n\t.word 0x0C079D49\n\t.word 0x00402021\n\t.word 0x00401821\n\t.word 0x10600008\n\t.word 0x00000000\n\t.word 0x1C600016\n\t.word 0x24020008\n\t.word 0x2402FFFF\n\t.word 0x10620014\n\t.word 0x24020008\n\t.word 0x08079DAA\n\t.word 0xA2020045\n\t.word 0x92240000\n\t.word 0x00000000\n\t.word 0x30820001\n\t.word 0x1040000D\n\t.word 0x30820002\n\t.word 0x10400006\n\t.word 0x00000000\n\t.word 0x92020045\n\t.word 0x00000000\n\t.word 0x34420006\n\t.word 0x08079DA9\n\t.word 0x304200FE\n\t.word 0x92020045\n\t.word 0x00000000\n\t.word 0x34420005\n\t.word 0x304200FD\n\t.word 0xA2020045\n\t.word 0x00601021\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020");
}

void func_801E76C4(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    __asm__ __volatile__(".word 0x27BDFFD8\n\t.word 0xAFB3001C\n\t.word 0x00809821\n\t.word 0xAFB20018\n\t.word 0x00A09021\n\t.word 0xAFBF0020\n\t.word 0xAFB10014\n\t.word 0x0C00DCB4\n\t.word 0xAFB00010\n\t.word 0x00408021\n\t.word 0xA2600049\n\t.word 0x8E030028\n\t.word 0x8E420028\n\t.word 0x00000000\n\t.word 0x14620044\n\t.word 0x00001021\n\t.word 0x92440014\n\t.word 0x0C07AC25\n\t.word 0x00000000\n\t.word 0xA2620050\n\t.word 0x92440015\n\t.word 0x0C07AC25\n\t.word 0x00000000\n\t.word 0xA2620051\n\t.word 0x92440016\n\t.word 0x0C07AC25\n\t.word 0x00000000\n\t.word 0xA2620052\n\t.word 0x92440017\n\t.word 0x0C07AC25\n\t.word 0x00000000\n\t.word 0x02003821\n\t.word 0x02403021\n\t.word 0xA2620053\n\t.word 0x92110000\n\t.word 0x26480040\n\t.word 0x32310005\n\t.word 0x8CC20000\n\t.word 0x8CC30004\n\t.word 0x8CC40008\n\t.word 0x8CC5000C\n\t.word 0xACE20000\n\t.word 0xACE30004\n\t.word 0xACE40008\n\t.word 0xACE5000C\n\t.word 0x24C60010\n\t.word 0x14C8FFF6\n\t.word 0x24E70010\n\t.word 0x32220004\n\t.word 0x1440000A\n\t.word 0x00000000\n\t.word 0x92420000\n\t.word 0x00000000\n\t.word 0x30420004\n\t.word 0x10400005\n\t.word 0x00000000\n\t.word 0x0C00DC66\n\t.word 0x24040048\n\t.word 0x24020001\n\t.word 0xA2620049\n\t.word 0x92020000\n\t.word 0x9603000C\n\t.word 0x304200FD\n\t.word 0x00511025\n\t.word 0x34638000\n\t.word 0xA2020000\n\t.word 0xA603000C\n\t.word 0x92420001\n\t.word 0x00000000\n\t.word 0x10400004\n\t.word 0x24020064\n\t.word 0x92440001\n\t.word 0x0C07AC25\n\t.word 0x00000000\n\t.word 0xA2020001\n\t.word 0x92020002\n\t.word 0x00000000\n\t.word 0x14400002\n\t.word 0x24020001\n\t.word 0xA2020002\n\t.word 0x0C07ADDA\n\t.word 0x00000000\n\t.word 0x24020001\n\t.word 0x8FBF0020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028");
}

void func_801E7830(u8 *arg0) {
    __asm__ __volatile__(".word 0x27BDFFE0\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFBF0018\n\t.word 0x0C00DCB4\n\t.word 0xAFB10014\n\t.word 0x02002021\n\t.word 0x0C00DE25\n\t.word 0x00408821\n\t.word 0x02003821\n\t.word 0x02203021\n\t.word 0x26280040\n\t.word 0x8CC20000\n\t.word 0x8CC30004\n\t.word 0x8CC40008\n\t.word 0x8CC5000C\n\t.word 0xACE20000\n\t.word 0xACE30004\n\t.word 0xACE40008\n\t.word 0xACE5000C\n\t.word 0x24C60010\n\t.word 0x14C8FFF6\n\t.word 0x24E70010\n\t.word 0x92020000\n\t.word 0xA2000014\n\t.word 0xA2000015\n\t.word 0xA2000016\n\t.word 0xA2000017\n\t.word 0x34420002\n\t.word 0xA2020000\n\t.word 0x92230001\n\t.word 0x24020064\n\t.word 0x14620003\n\t.word 0x00000000\n\t.word 0x08079E34\n\t.word 0xA2000001\n\t.word 0x92040001\n\t.word 0x0C07AC77\n\t.word 0x00000000\n\t.word 0xA2020001\n\t.word 0x9602000C\n\t.word 0x24030001\n\t.word 0xA203000E\n\t.word 0x30427FFF\n\t.word 0xA602000C\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020");
}

/**
 * @brief Initialize save data structure with checksum and set active flag.
 *
 * Calls getChocoboWorldPtr to get the save data pointer, then func_801E74BC to
 * compute a checksum/value which is stored at offset 0x14. Sets bit 0x2
 * in the flags byte at offset 0x0.
 */
void func_801E78FC(void) {
    u8 *s0 = (u8 *)getChocoboWorldPtr();
    s32 v0 = func_801E74BC();
    *(s32 *)(s0 + 0x14) = v0;
    s0[0] |= 2;
}

s32 func_801E7938(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    __asm__ __volatile__(".word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x24080027\n\t.word 0x04C10002\n\t.word 0x00C01821\n\t.word 0x24C30003\n\t.word 0x84840032\n\t.word 0x00031883\n\t.word 0x00031880\n\t.word 0x00C31823\n\t.word 0x00031100\n\t.word 0x00431023\n\t.word 0x04810002\n\t.word 0x24470041\n\t.word 0x2484003F\n\t.word 0x00041983\n\t.word 0x3C028020\n\t.word 0x2442A3C8\n\t.word 0x00031840\n\t.word 0x00621821\n\t.word 0x94630000\n\t.word 0x00000000\n\t.word 0x00031040\n\t.word 0x00431021\n\t.word 0x000211C0\n\t.word 0x04410003\n\t.word 0x00021B03\n\t.word 0x24420FFF\n\t.word 0x00021B03\n\t.word 0x00A02021\n\t.word 0x00002821\n\t.word 0x0C07C28D\n\t.word 0x01033023\n\t.word 0x8FBF0010\n\t.word 0x27BD0018");
}

void func_801E79CC(void *arg0, s32 arg1, s32 arg2) {
    __asm__ __volatile__(".word 0x27BDFFD0\n\t.word 0xAFB30024\n\t.word 0x00809821\n\t.word 0xAFB1001C\n\t.word 0x00A08821\n\t.word 0x240200FF\n\t.word 0xAFB00018\n\t.word 0x00008021\n\t.word 0xAFB20020\n\t.word 0x241200FF\n\t.word 0xAFBF0028\n\t.word 0xA222000E\n\t.word 0x02202821\n\t.word 0x9264003C\n\t.word 0x24060200\n\t.word 0x24070080\n\t.word 0x0C013BDA\n\t.word 0x00042100\n\t.word 0x10400004\n\t.word 0x00002021\n\t.word 0x00802821\n\t.word 0x0C0139C8\n\t.word 0x27A60010\n\t.word 0x0C01098D\n\t.word 0x00002021\n\t.word 0x9222000E\n\t.word 0x00000000\n\t.word 0x14520006\n\t.word 0x24020008\n\t.word 0x26100001\n\t.word 0x2A020008\n\t.word 0x1440FFED\n\t.word 0x02202821\n\t.word 0x24020008\n\t.word 0x16020002\n\t.word 0x24020002\n\t.word 0xAFA20010\n\t.word 0x8FA20010\n\t.word 0x8FBF0028\n\t.word 0x8FB30024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0030");
}

/**
 * @brief Poll for card data availability, up to 8 attempts.
 *
 * Tries func_8004F200 up to 8 times. If it succeeds, extracts
 * data via sfxUpdate and stores status 2. Returns the
 * result from the stack local.
 *
 * @param a0 Save context pointer (byte at 0x3C used as port).
 * @param a1 Second parameter for func_8004F200.
 * @return Card data result, or 2 if successful.
 */
s32 func_801E7A84(u8 *a0, s32 a1) {
    s32 s0 = 0;
    s32 result;

    do {
        if (func_8004F200(a0[0x3C] << 4, a1, 0x280, 0x80) != 0) {
            sfxUpdate(0, 0, &result);
            break;
        }
        s0++;
    } while (s0 < 8);

    if (s0 == 8) {
        result = 2;
    }

    return result;
}

/** @brief Call loadSubOverlay with a0 + 0xB4 and 0x801D3000. */
static void func_801E7B18(s32 a0) {
    loadSubOverlay(a0 + 0xB4, 0x801D3000);
}

/**
 * @brief Compute pointer to save slot data entry by index.
 * @param a0 Save slot index (stride 68).
 * @return Address of D_801EBD5C + a0 * 68.
 *
 */
s32 func_801E7B40(s32 a0) {
    s32 base = D_801EBD5C;
    return base + a0 * 68;
}

/**
 * @brief Advance save data loading state machine.
 *
 * Polls pollCdReadStatus for DMA completion. When complete, advances
 * the state byte at a0[0x44]:
 * - State 0: transition to 1
 * - State 1: initiate read via loadSubOverlay, transition to 2
 * - State 2: transition to 3
 * - State 3+: no-op
 *
 * @param a0 Save context pointer.
 */
/**
 * @brief Advance save data loading state machine.
 *
 * Polls pollCdReadStatus for DMA completion. When complete, advances
 * the state byte at a0[0x44]:
 * - State 0: transition to 1
 * - State 1: initiate read via loadSubOverlay, transition to 2
 * - State 2: transition to 3
 * - State 3+: no-op
 *
 * @param a0 Save context pointer.
 */
void func_801E7B5C(u8 *arg0) {
    if (pollCdReadStatus() != 0) return;
    switch (arg0[0x44]) {
    case 0:
        arg0[0x44] = 1;
        break;
    case 1:
        loadSubOverlay(3, 0x801D1800);
        arg0[0x44] = 2;
        break;
    case 2:
        arg0[0x44] = 3;
        break;
    }
}

__asm__(".globl func_801E7BE8\nfunc_801E7BE8:\n\t.word 0x27BDFE88\n\t.word 0xAFB40160\n\t.word 0x0080A021\n\t.word 0xAFB60168\n\t.word 0x26960010\n\t.word 0x3C028020\n\t.word 0x2442AB00\n\t.word 0xAFBF0174\n\t.word 0xAFBE0170\n\t.word 0xAFB7016C\n\t.word 0xAFB50164\n\t.word 0xAFB3015C\n\t.word 0xAFB20158\n\t.word 0xAFB10154\n\t.word 0xAFB00150\n\t.word 0x945E001A\n\t.word 0x9452001C\n\t.word 0x96820010\n\t.word 0x00000000\n\t.word 0x3043FFFF\n\t.word 0x2C62004C\n\t.word 0x104006DA\n\t.word 0x3C02801F\n\t.word 0x2442BBB0\n\t.word 0x00031880\n\t.word 0x00621821\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x00400008\n\t.word 0x00000000\n\t.globl .L801E7C60\n.L801E7C60:\n\t.word 0x0C079D33\n\t.word 0x00002021\n\t.word 0xAE820020\n\t.word 0x0807A5E8\n\t.word 0x24020001\n\t.globl .L801E7C74\n.L801E7C74:\n\t.word 0x9682002C\n\t.word 0x00000000\n\t.word 0x24420100\n\t.word 0xA682002C\n\t.word 0x00021400\n\t.word 0x00021403\n\t.word 0x28421000\n\t.word 0x144006C5\n\t.word 0x24021000\n\t.word 0x0C00D780\n\t.word 0xA682002C\n\t.word 0x144006C1\n\t.word 0x24020002\n\t.word 0x0807A5EA\n\t.word 0xA6C20000\n\t.globl .L801E7CB0\n.L801E7CB0:\n\t.word 0x00002021\n\t.word 0x0C079D33\n\t.word 0xA2800056\n\t.word 0xAE820020\n\t.word 0x0807A5E8\n\t.word 0x24020003\n\t.globl .L801E7CC8\n.L801E7CC8:\n\t.word 0x0807A5E8\n\t.word 0x24020004\n\t.globl .L801E7CD0\n.L801E7CD0:\n\t.word 0x0C07AB9D\n\t.word 0x2410FFFF\n\t.word 0x9284003C\n\t.word 0x0C07ABA6\n\t.word 0x00042100\n\t.word 0x00402021\n\t.word 0x1090FFFB\n\t.word 0x00000000\n\t.word 0x0C079D49\n\t.word 0x00000000\n\t.word 0x2C420002\n\t.word 0x14400009\n\t.word 0x00000000\n\t.word 0x0C079D33\n\t.word 0x2404000A\n\t.word 0xAE820024\n\t.word 0x24020046\n\t.word 0xA6820016\n\t.word 0xA6820018\n\t.word 0x0807A5E8\n\t.word 0x2402004A\n\t.word 0x0C00A32D\n\t.word 0xA280003E\n\t.word 0x9284003C\n\t.word 0x0C00A454\n\t.word 0x00042100\n\t.word 0x00402021\n\t.word 0x10800005\n\t.word 0x24020002\n\t.word 0x14820005\n\t.word 0x00000000\n\t.word 0x24020001\n\t.word 0xA282003E\n\t.word 0x0807A5E8\n\t.word 0x24020005\n\t.word 0x0C079D33\n\t.word 0x2404000A\n\t.word 0xAE820024\n\t.word 0x24020046\n\t.word 0xA6820016\n\t.word 0xA6820018\n\t.word 0x0807A5E8\n\t.word 0x2402004A\n\t.globl .L801E7D7C\n.L801E7D7C:\n\t.word 0x9282003E\n\t.word 0x00000000\n\t.word 0x14400009\n\t.word 0x00001021\n\t.word 0x3C058005\n\t.word 0x24A5624C\n\t.word 0x3C06801F\n\t.word 0xA0C0C2B0\n\t.word 0x9284003C\n\t.word 0x24C6C2B0\n\t.word 0x0C00A554\n\t.word 0x00042100\n\t.word 0x14400005\n\t.word 0x3C02801F\n\t.word 0x3403FFFF\n\t.word 0xAC43C2D0\n\t.word 0x0807A5E8\n\t.word 0x24020006\n\t.word 0x0807A5E8\n\t.word 0x2402001E\n\t.globl .L801E7DCC\n.L801E7DCC:\n\t.word 0x9282003E\n\t.word 0x00000000\n\t.word 0x14400012\n\t.word 0x00008021\n\t.word 0x3C05801F\n\t.word 0x24A5BBA0\n\t.word 0x27A60018\n\t.word 0xA3A00018\n\t.word 0x9284003C\n\t.word 0x0C00A554\n\t.word 0x00042100\n\t.word 0x1040000A\n\t.word 0x02001821\n\t.word 0x8FA20030\n\t.word 0x27A40018\n\t.word 0x0C00A574\n\t.word 0x02028021\n\t.word 0x1440FFFB\n\t.word 0x02001821\n\t.word 0x08079F89\n\t.word 0x00000000\n\t.word 0x02001821\n\t.word 0x04610002\n\t.word 0x00000000\n\t.word 0x24631FFF\n\t.word 0x00031B43\n\t.word 0x2402000F\n\t.word 0x00431023\n\t.word 0xA2820042\n\t.word 0x304200FF\n\t.word 0x2C420007\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x0807A5E8\n\t.word 0x24020007\n\t.word 0x0C079D33\n\t.word 0x24040002\n\t.word 0xAE820024\n\t.word 0x24020046\n\t.word 0xA6820016\n\t.word 0xA6820018\n\t.word 0x0807A5E8\n\t.word 0x2402004A\n\t.globl .L801E7E78\n.L801E7E78:\n\t.word 0x0C07AB9D\n\t.word 0x24100001\n\t.word 0x0C00C35E\n\t.word 0x24040010\n\t.word 0x24040001\n\t.word 0x0C079D33\n\t.word 0xA280003F\n\t.word 0x00402021\n\t.word 0x0C07DCA3\n\t.word 0x24050046\n\t.word 0x240400B4\n\t.word 0x3C05801D\n\t.word 0x34A53000\n\t.word 0x0C00D87E\n\t.word 0xA290003D\n\t.word 0x3C02801F\n\t.word 0xA050C2F4\n\t.word 0x24020008\n\t.word 0xA2800044\n\t.word 0xA6C20000\n\t.globl .L801E7EC8\n.L801E7EC8:\n\t.word 0x9284003C\n\t.word 0x0C07ABA6\n\t.word 0x00042100\n\t.word 0x0C079D49\n\t.word 0x00402021\n\t.word 0x02802021\n\t.word 0x0C079ED7\n\t.word 0x00408021\n\t.word 0x2A020002\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x2A02FFFF\n\t.word 0x10400009\n\t.word 0x03C02021\n\t.word 0x0C079D33\n\t.word 0x2404000A\n\t.word 0xAE820024\n\t.word 0x24020046\n\t.word 0xA6820016\n\t.word 0xA6820018\n\t.word 0x0807A5E8\n\t.word 0x2402004A\n\t.word 0x8286003F\n\t.word 0x0C07D9DA\n\t.word 0x24050002\n\t.word 0x00022600\n\t.word 0x00042603\n\t.word 0x0C07DBE2\n\t.word 0xA282003F\n\t.word 0x32420040\n\t.word 0x1040000C\n\t.word 0x32420010\n\t.word 0x0C00C352\n\t.word 0x24040002\n\t.word 0x8282003F\n\t.word 0x00000000\n\t.word 0x10400003\n\t.word 0xA280003D\n\t.word 0x08079FDB\n\t.word 0x24020046\n\t.word 0x2402000A\n\t.word 0xA6C20000\n\t.word 0x32420010\n\t.word 0x1040060C\n\t.word 0x00000000\n\t.word 0x0C00C352\n\t.word 0x24040003\n\t.word 0x0807A5E8\n\t.word 0x24020046\n\t.globl .L801E7F8C\n.L801E7F8C:\n\t.word 0x240400B4\n\t.word 0x3C05801D\n\t.word 0x0C00D87E\n\t.word 0x34A53000\n\t.word 0x3C02801F\n\t.word 0x24030001\n\t.word 0xA043C2F4\n\t.word 0x2402000A\n\t.word 0x0807A5E8\n\t.word 0xA2800044\n\t.globl .L801E7FB4\n.L801E7FB4:\n\t.word 0x0C07AB93\n\t.word 0x00000000\n\t.word 0x0807A5E8\n\t.word 0x2402000B\n\t.globl .L801E7FC4\n.L801E7FC4:\n\t.word 0x0C079ED7\n\t.word 0x02802021\n\t.word 0x9284003C\n\t.word 0x0C07ABA6\n\t.word 0x00042100\n\t.word 0x0C079D49\n\t.word 0x00402021\n\t.word 0x00401821\n\t.word 0x28620002\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x2862FFFF\n\t.word 0x10400009\n\t.word 0x00000000\n\t.word 0x0C079D33\n\t.word 0x2404000A\n\t.word 0xAE820024\n\t.word 0x24020046\n\t.word 0xA6820016\n\t.word 0xA6820018\n\t.word 0x0807A5E8\n\t.word 0x2402004A\n\t.word 0x92830044\n\t.word 0x24020003\n\t.word 0x146205E0\n\t.word 0x00000000\n\t.word 0x9282003E\n\t.word 0x00000000\n\t.word 0x144005DA\n\t.word 0x2402000C\n\t.word 0x0807A5E8\n\t.word 0x24020013\n\t.globl .L801E8044\n.L801E8044:\n\t.word 0x24040010\n\t.word 0x0C00C35E\n\t.word 0xAE800020\n\t.word 0x9284003C\n\t.word 0x0C079D33\n\t.word 0x24840008\n\t.word 0x0C07AB9D\n\t.word 0x00408021\n\t.word 0x02002021\n\t.word 0x24050037\n\t.word 0x24100001\n\t.word 0x0C07DCA3\n\t.word 0xA290003F\n\t.word 0x2402000D\n\t.word 0xA290003D\n\t.word 0xA6C20000\n\t.globl .L801E8084\n.L801E8084:\n\t.word 0x9284003C\n\t.word 0x0C07ABA6\n\t.word 0x00042100\n\t.word 0x0C079D49\n\t.word 0x00402021\n\t.word 0x00401821\n\t.word 0x28620002\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x2862FFFF\n\t.word 0x10400009\n\t.word 0x03C02021\n\t.word 0x0C079D33\n\t.word 0x2404000A\n\t.word 0xAE820024\n\t.word 0x24020046\n\t.word 0xA6820016\n\t.word 0xA6820018\n\t.word 0x0807A5E8\n\t.word 0x2402004A\n\t.word 0x8286003F\n\t.word 0x0C07D9DA\n\t.word 0x24050002\n\t.word 0x00022600\n\t.word 0x00042603\n\t.word 0x0C07DBE2\n\t.word 0xA282003F\n\t.word 0x32420040\n\t.word 0x104005AC\n\t.word 0x00000000\n\t.word 0x0C00C352\n\t.word 0x24040002\n\t.word 0x8282003F\n\t.word 0x00000000\n\t.word 0x10400003\n\t.word 0xA280003D\n\t.word 0x0807A04D\n\t.word 0x24020046\n\t.word 0x0C078B24\n\t.word 0x2404000D\n\t.word 0xAE820024\n\t.word 0x24020001\n\t.word 0xA6820030\n\t.word 0x2402000E\n\t.word 0xA6C20000\n\t.word 0x32420010\n\t.word 0x1040059A\n\t.word 0x00000000\n\t.word 0x0C00C352\n\t.word 0x24040003\n\t.word 0x0807A5E8\n\t.word 0x24020046\n\t.globl .L801E8154\n.L801E8154:\n\t.word 0x0807A5E8\n\t.word 0x2402000F\n\t.globl .L801E815C\n.L801E815C:\n\t.word 0x0807A5E8\n\t.word 0x24020010\n\t.globl .L801E8164\n.L801E8164:\n\t.word 0x9284003C\n\t.word 0x0C00DE6B\n\t.word 0x00042100\n\t.word 0x24030001\n\t.word 0x14430003\n\t.word 0x00000000\n\t.word 0x0807A5E8\n\t.word 0x24020011\n\t.word 0x0C079D33\n\t.word 0x2404002A\n\t.word 0xAE820024\n\t.word 0x24020046\n\t.word 0xA6820016\n\t.word 0xA6820018\n\t.word 0x0807A5E8\n\t.word 0x2402004A\n\t.globl .L801E81A4\n.L801E81A4:\n\t.word 0x0C00C35E\n\t.word 0x24040010\n\t.word 0x0C078B24\n\t.word 0x2404000E\n\t.word 0xAE820024\n\t.word 0x2402003C\n\t.word 0xA6820030\n\t.word 0x0807A5E8\n\t.word 0x24020012\n\t.globl .L801E81C8\n.L801E81C8:\n\t.word 0x96820030\n\t.word 0x00000000\n\t.word 0x2442FFFF\n\t.word 0xA6820030\n\t.word 0x32420050\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x0C07DEFB\n\t.word 0x02402021\n\t.word 0xA6800030\n\t.word 0x86820030\n\t.word 0x00000000\n\t.word 0x1C40056B\n\t.word 0x24020013\n\t.word 0x0807A5EA\n\t.word 0xA6C20000\n\t.globl .L801E8208\n.L801E8208:\n\t.word 0x24040014\n\t.word 0x0C079D33\n\t.word 0xA280004A\n\t.word 0xAE820020\n\t.word 0x24020001\n\t.word 0xA2820041\n\t.word 0x24020014\n\t.word 0xA680002E\n\t.word 0x0807A5E8\n\t.word 0xA280004B\n\t.globl .L801E8230\n.L801E8230:\n\t.word 0x9682002E\n\t.word 0x00000000\n\t.word 0x24420199\n\t.word 0xA682002E\n\t.word 0x00021400\n\t.word 0x00021403\n\t.word 0x28421000\n\t.word 0x14400556\n\t.word 0x24021000\n\t.word 0xA682002E\n\t.word 0x0807A5E8\n\t.word 0x24020015\n\t.globl .L801E8260\n.L801E8260:\n\t.word 0x0807A5E8\n\t.word 0x24020016\n\t.globl .L801E8268\n.L801E8268:\n\t.word 0x0807A5E8\n\t.word 0x24020017\n\t.globl .L801E8270\n.L801E8270:\n\t.word 0x9282004B\n\t.word 0x24134000\n\t.word 0x24170002\n\t.word 0x14570002\n\t.word 0x0002AB80\n\t.word 0x24136000\n\t.word 0x1440004F\n\t.word 0x3C06801D\n\t.word 0x0C078A09\n\t.word 0x00000000\n\t.word 0x3C038005\n\t.word 0x2471624C\n\t.word 0x02202821\n\t.word 0x9284003C\n\t.word 0x3406E000\n\t.word 0x00408021\n\t.word 0x0C00A5A0\n\t.word 0x00042100\n\t.word 0x00401821\n\t.word 0x2402FFFF\n\t.word 0x1062FE5B\n\t.word 0x2402001D\n\t.word 0x1477001C\n\t.word 0x27A60040\n\t.word 0x02202821\n\t.word 0x9284003C\n\t.word 0x24070080\n\t.word 0xAFA00010\n\t.word 0x0C00A790\n\t.word 0x00042100\n\t.word 0x24030080\n\t.word 0x14430013\n\t.word 0x00000000\n\t.word 0x27A40092\n\t.word 0x3C05801F\n\t.word 0x24A5BBA4\n\t.word 0x0C00A8DB\n\t.word 0x24060004\n\t.word 0x1040000C\n\t.word 0x24020001\n\t.word 0x24040009\n\t.word 0x3C05801D\n\t.word 0x34A55000\n\t.word 0xA2800041\n\t.word 0xAE800020\n\t.word 0x0C00D87E\n\t.word 0xA282004A\n\t.word 0x0C07AB9D\n\t.word 0x00000000\n\t.word 0x0807A5E8\n\t.word 0x24020020\n\t.word 0x0C078A0B\n\t.word 0x00000000\n\t.word 0x00402021\n\t.word 0x3C05801D\n\t.word 0x34A51000\n\t.word 0x0C00A8C6\n\t.word 0x02003021\n\t.word 0x3C04801D\n\t.word 0x34841004\n\t.word 0x3C058005\n\t.word 0x24020007\n\t.word 0x3C01801D\n\t.word 0xA0221003\n\t.word 0x0C00A8AA\n\t.word 0x24A56260\n\t.word 0x24040001\n\t.word 0x00803021\n\t.word 0x9285003C\n\t.word 0x24070036\n\t.word 0x0C07AC03\n\t.word 0x00052900\n\t.word 0x3C058005\n\t.word 0x24A5624C\n\t.word 0x3C06801D\n\t.word 0x34C61000\n\t.word 0x9284003C\n\t.word 0x02003821\n\t.word 0xAFA00010\n\t.word 0x0C00A6E8\n\t.word 0x00042100\n\t.word 0x00401821\n\t.word 0x14700020\n\t.word 0x02639823\n\t.word 0x02A3A821\n\t.word 0x3C06801D\n\t.word 0x34C61800\n\t.word 0x3C028005\n\t.word 0x2451624C\n\t.word 0x02202821\n\t.word 0x02A63021\n\t.word 0x9284003C\n\t.word 0x02603821\n\t.word 0xAFB50010\n\t.word 0x0C00A6E8\n\t.word 0x00042100\n\t.word 0x14530012\n\t.word 0x24020002\n\t.word 0x9283004B\n\t.word 0x00000000\n\t.word 0x14620027\n\t.word 0x00000000\n\t.word 0x0C078A09\n\t.word 0x24130080\n\t.word 0x02202821\n\t.word 0x3C06801D\n\t.word 0x34C61880\n\t.word 0x2450FF80\n\t.word 0x02003821\n\t.word 0x9284003C\n\t.word 0xAFB30010\n\t.word 0x0C00A6E8\n\t.word 0x00042100\n\t.word 0x10500007\n\t.word 0x02202821\n\t.word 0x9285003C\n\t.word 0x24040001\n\t.word 0x0C07AC15\n\t.word 0x00052900\n\t.word 0x08079F0C\n\t.word 0x2402001D\n\t.word 0x3C06801D\n\t.word 0x34C61800\n\t.word 0x9284003C\n\t.word 0x24070080\n\t.word 0xAFA00010\n\t.word 0x0C00A6E8\n\t.word 0x00042100\n\t.word 0x24040001\n\t.word 0x9285003C\n\t.word 0x00408021\n\t.word 0x0C07AC15\n\t.word 0x00052900\n\t.word 0x1613FFF1\n\t.word 0x00000000\n\t.word 0x0C079D33\n\t.word 0x2404001A\n\t.word 0xAE820020\n\t.word 0x0C00C35E\n\t.word 0x24040013\n\t.word 0x0C07AB9D\n\t.word 0x00000000\n\t.word 0x0807A5E8\n\t.word 0x24020018\n\t.globl .L801E84B0\n.L801E84B0:\n\t.word 0x9284003C\n\t.word 0x0C07ABA6\n\t.word 0x00042100\n\t.word 0x0C079D49\n\t.word 0x00402021\n\t.word 0x24420001\n\t.word 0x2C420002\n\t.word 0x1040FFDF\n\t.word 0x3C03801F\n\t.word 0x9282004B\n\t.word 0x2463BD54\n\t.word 0x00021040\n\t.word 0x00431021\n\t.word 0x94420000\n\t.word 0x00000000\n\t.word 0xA6820054\n\t.word 0x0807A5E8\n\t.word 0x24020019\n\t.globl .L801E84F8\n.L801E84F8:\n\t.word 0x9284003C\n\t.word 0x0C07ABA6\n\t.word 0x00042100\n\t.word 0x0C079D49\n\t.word 0x00402021\n\t.word 0x24420001\n\t.word 0x2C420002\n\t.word 0x1040FFCD\n\t.word 0x24020002\n\t.word 0x9283004B\n\t.word 0x00000000\n\t.word 0x14620006\n\t.word 0x32420040\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x0C00C352\n\t.word 0x24040002\n\t.word 0xA6800054\n\t.word 0x96820054\n\t.word 0x00000000\n\t.word 0x2442FFFF\n\t.word 0xA6820054\n\t.word 0x00021400\n\t.word 0x04410494\n\t.word 0x2402001A\n\t.word 0x0807A5EA\n\t.word 0xA6C20000\n\t.globl .L801E8564\n.L801E8564:\n\t.word 0x9284003C\n\t.word 0x0C07ABA6\n\t.word 0x00042100\n\t.word 0x0C079D49\n\t.word 0x00402021\n\t.word 0x24420001\n\t.word 0x2C420002\n\t.word 0x1040FDAB\n\t.word 0x2402001D\n\t.word 0x9682002E\n\t.word 0x00000000\n\t.word 0x2442FE67\n\t.word 0xA682002E\n\t.word 0x00021400\n\t.word 0x1C400482\n\t.word 0x00000000\n\t.word 0x9282004B\n\t.word 0xA680002E\n\t.word 0x24420001\n\t.word 0xA282004B\n\t.word 0x304200FF\n\t.word 0x2C420003\n\t.word 0x14400478\n\t.word 0x2402001B\n\t.word 0x2402001C\n\t.word 0x0807A5E8\n\t.word 0xA2800041\n\t.globl .L801E85D0\n.L801E85D0:\n\t.word 0x9284003C\n\t.word 0x0C07ABA6\n\t.word 0x00042100\n\t.word 0x0C079D49\n\t.word 0x00402021\n\t.word 0x24420001\n\t.word 0x2C420002\n\t.word 0x1040FD90\n\t.word 0x2402001D\n\t.word 0x9682002E\n\t.word 0x00000000\n\t.word 0x24420199\n\t.word 0xA682002E\n\t.word 0x00021400\n\t.word 0x00021403\n\t.word 0x28421000\n\t.word 0x14400465\n\t.word 0x24021000\n\t.word 0x0C07AB93\n\t.word 0xA682002E\n\t.word 0x0807A5E8\n\t.word 0x24020016\n\t.globl .L801E8628\n.L801E8628:\n\t.word 0x0C079D33\n\t.word 0x2404001A\n\t.word 0x24030001\n\t.word 0x3C10801F\n\t.word 0xA283004A\n\t.word 0x9203C2F4\n\t.word 0x00000000\n\t.word 0x10600006\n\t.word 0xAE820020\n\t.word 0x24040009\n\t.word 0x3C05801D\n\t.word 0x0C00D87E\n\t.word 0x34A55000\n\t.word 0xA200C2F4\n\t.word 0x0807A5E8\n\t.word 0x24020002\n\t.globl .L801E8668\n.L801E8668:\n\t.word 0x24040007\n\t.word 0xA2800041\n\t.word 0x0C079D33\n\t.word 0xAE800020\n\t.word 0xAE820024\n\t.word 0x24020046\n\t.word 0xA6820016\n\t.word 0xA6820018\n\t.word 0x0807A5E8\n\t.word 0x2402004A\n\t.globl .L801E8690\n.L801E8690:\n\t.word 0x0C00A32D\n\t.word 0x3C10801F\n\t.word 0x0C07AB93\n\t.word 0x00000000\n\t.word 0x9284003C\n\t.word 0x2605C2E0\n\t.word 0x0C014270\n\t.word 0x00042100\n\t.word 0x14400009\n\t.word 0x00002021\n\t.word 0x0C079D33\n\t.word 0x2404000A\n\t.word 0xAE820024\n\t.word 0x24020046\n\t.word 0xA6820016\n\t.word 0xA6820018\n\t.word 0x0807A5E8\n\t.word 0x2402004A\n\t.word 0x00802821\n\t.word 0x0C0139C8\n\t.word 0x27A600C0\n\t.word 0x8FA300C0\n\t.word 0x9605C2E0\n\t.word 0x2C620003\n\t.word 0x10400005\n\t.word 0x00000000\n\t.word 0x10600006\n\t.word 0x00000000\n\t.word 0x0807A1DB\n\t.word 0x00000000\n\t.word 0x24020003\n\t.word 0x14620017\n\t.word 0x00000000\n\t.word 0x10A00011\n\t.word 0x3C02801F\n\t.word 0x8C42C2D0\n\t.word 0x00000000\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x2442003F\n\t.word 0x00021183\n\t.word 0x10A2000B\n\t.word 0x00000000\n\t.word 0x0C079D33\n\t.word 0x24040004\n\t.word 0xAE820024\n\t.word 0x24020046\n\t.word 0xA6820016\n\t.word 0xA6820018\n\t.word 0x0807A5E8\n\t.word 0x2402004A\n\t.word 0x0807A5E8\n\t.word 0x24020021\n\t.word 0x0807A5E8\n\t.word 0x24020024\n\t.word 0x0C079D33\n\t.word 0x2404000A\n\t.word 0xAE820024\n\t.word 0x24020046\n\t.word 0xA6820016\n\t.word 0xA6820018\n\t.word 0x0807A5E8\n\t.word 0x2402004A\n\t.globl .L801E878C\n.L801E878C:\n\t.word 0x0807A5E8\n\t.word 0x24020046\n\t.globl .L801E8794\n.L801E8794:\n\t.word 0x9284003C\n\t.word 0x0C07ABA6\n\t.word 0x00042100\n\t.word 0x0C079D49\n\t.word 0x00402021\n\t.word 0x00401821\n\t.word 0x28620002\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x2862FFFF\n\t.word 0x10400009\n\t.word 0x00000000\n\t.word 0x0C079D33\n\t.word 0x2404000A\n\t.word 0xAE820024\n\t.word 0x24020046\n\t.word 0xA6820016\n\t.word 0xA6820018\n\t.word 0x0807A5E8\n\t.word 0x2402004A\n\t.word 0x0C00D780\n\t.word 0x00000000\n\t.word 0x144003EE\n\t.word 0x24020002\n\t.word 0x0807A5EA\n\t.word 0xA6C20000\n\t.globl .L801E87FC\n.L801E87FC:\n\t.word 0x0C00C35E\n\t.word 0x24040010\n\t.word 0x0C079D33\n\t.word 0x24040005\n\t.word 0x0C07AB9D\n\t.word 0x00408821\n\t.word 0xA280003F\n\t.word 0x0C00DEB7\n\t.word 0x24100042\n\t.word 0x24030004\n\t.word 0x14430002\n\t.word 0x02202021\n\t.word 0x24100038\n\t.word 0x0C07DCA3\n\t.word 0x02002821\n\t.word 0x24020001\n\t.word 0xA282003D\n\t.word 0x0807A5E8\n\t.word 0x24020022\n\t.globl .L801E8848\n.L801E8848:\n\t.word 0x9284003C\n\t.word 0x0C07ABA6\n\t.word 0x00042100\n\t.word 0x0C079D49\n\t.word 0x00402021\n\t.word 0x00401821\n\t.word 0x28620002\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x2862FFFF\n\t.word 0x10400009\n\t.word 0x03C02021\n\t.word 0x0C079D33\n\t.word 0x2404000A\n\t.word 0xAE820024\n\t.word 0x24020046\n\t.word 0xA6820016\n\t.word 0xA6820018\n\t.word 0x0807A5E8\n\t.word 0x2402004A\n\t.word 0x8286003F\n\t.word 0x0C07D9DA\n\t.word 0x24050002\n\t.word 0x00022600\n\t.word 0x00042603\n\t.word 0x0C07DBE2\n\t.word 0xA282003F\n\t.word 0x32420040\n\t.word 0x1040000C\n\t.word 0x32420010\n\t.word 0x0C00C352\n\t.word 0x24040002\n\t.word 0x8282003F\n\t.word 0x00000000\n\t.word 0x10400003\n\t.word 0xA280003D\n\t.word 0x0807A239\n\t.word 0x24020046\n\t.word 0x24020023\n\t.word 0xA6C20000\n\t.word 0x32420010\n\t.word 0x104003AE\n\t.word 0x00000000\n\t.word 0x0C00C352\n\t.word 0x24040003\n\t.word 0x0807A5E8\n\t.word 0x24020046\n\t.globl .L801E8904\n.L801E8904:\n\t.word 0x3C058005\n\t.word 0x24A5624C\n\t.word 0x27A600C8\n\t.word 0x9284003C\n\t.word 0x24070080\n\t.word 0xAFA00010\n\t.word 0x0C00A790\n\t.word 0x00042100\n\t.word 0x24030002\n\t.word 0xAFA30148\n\t.word 0x24030080\n\t.word 0x14430023\n\t.word 0x27A4011A\n\t.word 0x3C05801F\n\t.word 0x24A5BBA4\n\t.word 0x0C00A8DB\n\t.word 0x24060004\n\t.word 0x10400011\n\t.word 0x00000000\n\t.word 0x3C02801F\n\t.word 0x9283003C\n\t.word 0x8C45C2D0\n\t.word 0x00000000\n\t.word 0x04A10002\n\t.word 0x00032100\n\t.word 0x24A5003F\n\t.word 0x00052983\n\t.word 0x0C013B19\n\t.word 0x00003021\n\t.word 0x00002021\n\t.word 0x00802821\n\t.word 0x0C0139C8\n\t.word 0x27A60148\n\t.word 0x0807A270\n\t.word 0x00000000\n\t.word 0x0C079D33\n\t.word 0x2404001B\n\t.word 0x00402021\n\t.word 0x0C07DCA3\n\t.word 0x24050042\n\t.word 0x24020009\n\t.word 0xA6820016\n\t.word 0x24020046\n\t.word 0xA6820018\n\t.word 0xA682001A\n\t.word 0x0807A5E8\n\t.word 0x24020048\n\t.word 0x8FA20148\n\t.word 0x00000000\n\t.word 0x14400005\n\t.word 0x00000000\n\t.word 0x0C01098D\n\t.word 0x24040004\n\t.word 0x0807A5E8\n\t.word 0x24020002\n\t.word 0x0C079D33\n\t.word 0x24040013\n\t.word 0xAE820024\n\t.word 0x24020046\n\t.word 0xA6820016\n\t.word 0xA6820018\n\t.word 0x0807A5E8\n\t.word 0x2402004A\n\t.globl .L801E8A00\n.L801E8A00:\n\t.word 0x0C079D66\n\t.word 0x00000000\n\t.word 0x0C07AB9D\n\t.word 0x00000000\n\t.word 0x24021000\n\t.word 0xA6820032\n\t.word 0x24020008\n\t.word 0xA2820045\n\t.word 0x0807A5E8\n\t.word 0x24020025\n\t.globl .L801E8A28\n.L801E8A28:\n\t.word 0x0C00D780\n\t.word 0x00000000\n\t.word 0x1440035D\n\t.word 0x24020026\n\t.word 0x08079F0C\n\t.word 0xA6C20000\n\t.globl .L801E8A40\n.L801E8A40:\n\t.word 0x96820032\n\t.word 0x02802021\n\t.word 0x2442FF56\n\t.word 0x0C079D83\n\t.word 0xA6820032\n\t.word 0x92820045\n\t.word 0x00000000\n\t.word 0x30420002\n\t.word 0x10400003\n\t.word 0x24020001\n\t.word 0x0807A29D\n\t.word 0xA2820046\n\t.word 0xA2800046\n\t.word 0x86820032\n\t.word 0x00000000\n\t.word 0x1C4002E7\n\t.word 0x02802021\n\t.word 0x24020027\n\t.word 0xA6800032\n\t.word 0x0807A587\n\t.word 0xA6C20000\n\t.globl .L801E8A94\n.L801E8A94:\n\t.word 0x03C02021\n\t.word 0x82860046\n\t.word 0x24050004\n\t.word 0x0C07D9DA\n\t.word 0xA2800056\n\t.word 0x02802021\n\t.word 0x24050001\n\t.word 0x00023600\n\t.word 0x00063603\n\t.word 0x0C079E4E\n\t.word 0xA2820046\n\t.word 0x0C079D83\n\t.word 0x02802021\n\t.word 0x3C04801F\n\t.word 0x82830046\n\t.word 0x2484BD4C\n\t.word 0x00031840\n\t.word 0x00641821\n\t.word 0x94640000\n\t.word 0x0C079D3E\n\t.word 0x00408021\n\t.word 0x24110001\n\t.word 0x16110005\n\t.word 0xAE820020\n\t.word 0x24021000\n\t.word 0xA6820032\n\t.word 0x0807A5E8\n\t.word 0x24020002\n\t.word 0x32420010\n\t.word 0x10400006\n\t.word 0x32420040\n\t.word 0x0C00C352\n\t.word 0x24040003\n\t.word 0x24020046\n\t.word 0xA6C20000\n\t.word 0x32420040\n\t.word 0x10400320\n\t.word 0x00000000\n\t.word 0x92820045\n\t.word 0x82830046\n\t.word 0x00000000\n\t.word 0x00621007\n\t.word 0x30420001\n\t.word 0x1040001B\n\t.word 0x00000000\n\t.word 0x1071000D\n\t.word 0x28620002\n\t.word 0x10400005\n\t.word 0x24020002\n\t.word 0x1060FC35\n\t.word 0x24020028\n\t.word 0x0807A5EA\n\t.word 0x00000000\n\t.word 0x10620009\n\t.word 0x24020003\n\t.word 0x1062000B\n\t.word 0x00000000\n\t.word 0x0807A5EA\n\t.word 0x00000000\n\t.word 0x0C00C352\n\t.word 0x24040002\n\t.word 0x08079F0C\n\t.word 0x2402002D\n\t.word 0x0C00C352\n\t.word 0x24040002\n\t.word 0x08079F0C\n\t.word 0x2402002A\n\t.word 0x0C00C352\n\t.word 0x24040002\n\t.word 0x08079F0C\n\t.word 0x24020036\n\t.word 0x0C00C352\n\t.word 0x24040005\n\t.word 0x0807A5EA\n\t.word 0x00000000\n\t.globl .L801E8BC0\n.L801E8BC0:\n\t.word 0x3C10801D\n\t.word 0x0C07AB93\n\t.word 0x36101000\n\t.word 0x02802021\n\t.word 0x3C05801D\n\t.word 0x0C079E73\n\t.word 0x34A51000\n\t.word 0x14400010\n\t.word 0x00000000\n\t.word 0x9202000E\n\t.word 0x00000000\n\t.word 0x10400017\n\t.word 0x00000000\n\t.word 0x0C00C352\n\t.word 0x24040005\n\t.word 0x0C079D33\n\t.word 0x24040015\n\t.word 0xAE820024\n\t.word 0x24020027\n\t.word 0xA6820016\n\t.word 0x24020002\n\t.word 0xA6820018\n\t.word 0x0807A5E8\n\t.word 0x2402004A\n\t.word 0x0C07AB9D\n\t.word 0x00000000\n\t.word 0x0C079D33\n\t.word 0x2404000C\n\t.word 0xAE820024\n\t.word 0x24020027\n\t.word 0xA6820016\n\t.word 0x24020002\n\t.word 0xA6820018\n\t.word 0x0807A5E8\n\t.word 0x2402004A\n\t.word 0x0C00C352\n\t.word 0x24040002\n\t.word 0x3C04801D\n\t.word 0x0C079E0C\n\t.word 0x34841000\n\t.word 0x02802021\n\t.word 0x3C05801D\n\t.word 0x0C079EA1\n\t.word 0x34A51000\n\t.word 0x1040000C\n\t.word 0x00000000\n\t.word 0x0C07AB9D\n\t.word 0x00000000\n\t.word 0x0C079D33\n\t.word 0x2404000C\n\t.word 0xAE820024\n\t.word 0x24020024\n\t.word 0xA6820016\n\t.word 0x24020002\n\t.word 0xA6820018\n\t.word 0x0807A5E8\n\t.word 0x2402004A\n\t.word 0x0C078A05\n\t.word 0x00000000\n\t.word 0x0C079E3F\n\t.word 0x00000000\n\t.word 0x0807A5E8\n\t.word 0x24020029\n\t.globl .L801E8CBC\n.L801E8CBC:\n\t.word 0x0C07AB9D\n\t.word 0x00000000\n\t.word 0x24020027\n\t.word 0x08079F0C\n\t.word 0xA6C20000\n\t.globl .L801E8CD0\n.L801E8CD0:\n\t.word 0x3C10801D\n\t.word 0x0C07AB93\n\t.word 0x36101000\n\t.word 0x24020001\n\t.word 0xA2820056\n\t.word 0x02802021\n\t.word 0x3C05801D\n\t.word 0x0C079E73\n\t.word 0x34A51000\n\t.word 0x14400012\n\t.word 0x00000000\n\t.word 0x9202000E\n\t.word 0x00000000\n\t.word 0x10400002\n\t.word 0x24040016\n\t.word 0x24040017\n\t.word 0x0C079D33\n\t.word 0x00000000\n\t.word 0x00402021\n\t.word 0x0C07DCA3\n\t.word 0x2405003E\n\t.word 0x2402002B\n\t.word 0xA6820016\n\t.word 0x24020027\n\t.word 0xA6820018\n\t.word 0xA682001A\n\t.word 0x0807A5E8\n\t.word 0x24020048\n\t.word 0x0C079D33\n\t.word 0x2404000C\n\t.word 0xAE820024\n\t.word 0x24020027\n\t.word 0xA6820016\n\t.word 0x24020002\n\t.word 0xA6820018\n\t.word 0x0807A5E8\n\t.word 0x2402004A\n\t.globl .L801E8D64\n.L801E8D64:\n\t.word 0x3C04801D\n\t.word 0x34841000\n\t.word 0x0C079E0C\n\t.word 0xA2800056\n\t.word 0x0C079D54\n\t.word 0x00000000\n\t.word 0x02802021\n\t.word 0x3C05801D\n\t.word 0x00408021\n\t.word 0x3C01801D\n\t.word 0xAC301028\n\t.word 0x0C079EA1\n\t.word 0x34A51000\n\t.word 0x1040000C\n\t.word 0x00000000\n\t.word 0x0C07AB9D\n\t.word 0x00000000\n\t.word 0x0C079D33\n\t.word 0x2404000C\n\t.word 0xAE820024\n\t.word 0x24020024\n\t.word 0xA6820016\n\t.word 0x24020002\n\t.word 0xA6820018\n\t.word 0x0807A5E8\n\t.word 0x2402004A\n\t.word 0x0C078A05\n\t.word 0x00000000\n\t.word 0x0C079E3F\n\t.word 0x00000000\n\t.word 0x0C079D83\n\t.word 0x02802021\n\t.word 0x0C00DCB4\n\t.word 0x00000000\n\t.word 0xAC500028\n\t.word 0x0807A5E8\n\t.word 0x2402002C\n\t.globl .L801E8DF8\n.L801E8DF8:\n\t.word 0x0C07AB9D\n\t.word 0x00000000\n\t.word 0x0807A5E8\n\t.word 0x24020027\n\t.globl .L801E8E08\n.L801E8E08:\n\t.word 0x02802021\n\t.word 0x24050001\n\t.word 0x3C11801D\n\t.word 0x82860046\n\t.word 0x0C079E4E\n\t.word 0x36311000\n\t.word 0x02802021\n\t.word 0x3C05801D\n\t.word 0x0C079E73\n\t.word 0x34A51000\n\t.word 0x2404000C\n\t.word 0x0C079D33\n\t.word 0x00408021\n\t.word 0x16000018\n\t.word 0xAE820024\n\t.word 0x02802021\n\t.word 0x3C05801D\n\t.word 0x0C079DB1\n\t.word 0x34A51000\n\t.word 0x1040000F\n\t.word 0x02802021\n\t.word 0x24020003\n\t.word 0xA222000E\n\t.word 0x3C05801D\n\t.word 0x0C079EA1\n\t.word 0x34A51000\n\t.word 0x1440000B\n\t.word 0x00000000\n\t.word 0x0C079D54\n\t.word 0x00000000\n\t.word 0xAE220028\n\t.word 0x0C078A05\n\t.word 0xA220000E\n\t.word 0x0807A5E8\n\t.word 0x2402002E\n\t.word 0x0C079D33\n\t.word 0x24040018\n\t.word 0xAE820024\n\t.word 0x24020027\n\t.word 0xA6820016\n\t.word 0x24020002\n\t.word 0xA6820018\n\t.word 0x0807A5E8\n\t.word 0x2402004A\n\t.globl .L801E8EB8\n.L801E8EB8:\n\t.word 0x0C00DCB4\n\t.word 0x3C15801D\n\t.word 0x02802021\n\t.word 0x24050001\n\t.word 0x36B53000\n\t.word 0x82860046\n\t.word 0x241000C6\n\t.word 0x0C079E4E\n\t.word 0xAFA2014C\n\t.word 0xA2A00000\n\t.word 0x2610FFFF\n\t.word 0x0601FFFD\n\t.word 0x26B50001\n\t.word 0x00009821\n\t.word 0x3C02801F\n\t.word 0x245EC08C\n\t.word 0x3C15801D\n\t.word 0x36B53000\n\t.word 0x02608021\n\t.word 0x02809021\n\t.word 0x92420050\n\t.word 0x00000000\n\t.word 0x1040001E\n\t.word 0x00008821\n\t.word 0x03D0B821\n\t.word 0x0C07AC2E\n\t.word 0x00000000\n\t.word 0x00401821\n\t.word 0x04610003\n\t.word 0x000211C3\n\t.word 0x2462007F\n\t.word 0x000211C3\n\t.word 0x000211C0\n\t.word 0x00621023\n\t.word 0x00021080\n\t.word 0x00571021\n\t.word 0x90420000\n\t.word 0x00000000\n\t.word 0x02A21821\n\t.word 0x90620000\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA0620000\n\t.word 0x304200FF\n\t.word 0x2C420064\n\t.word 0x14400002\n\t.word 0x24020064\n\t.word 0xA0620000\n\t.word 0x92420050\n\t.word 0x26310001\n\t.word 0x0222102A\n\t.word 0x1440FFE5\n\t.word 0x26730001\n\t.word 0x26100001\n\t.word 0x2A020004\n\t.word 0x1440FFDC\n\t.word 0x26520001\n\t.word 0x92820049\n\t.word 0x00000000\n\t.word 0x10400005\n\t.word 0x00000000\n\t.word 0x92A20041\n\t.word 0x26730001\n\t.word 0x24420001\n\t.word 0xA2A20041\n\t.word 0x16600005\n\t.word 0x3C12801D\n\t.word 0x0C01098D\n\t.word 0x24040004\n\t.word 0x0807A5E8\n\t.word 0x24020027\n\t.word 0x36523000\n\t.word 0x3C11801D\n\t.word 0x36313100\n\t.word 0x00009821\n\t.word 0x02608021\n\t.word 0x24170064\n\t.word 0x24150041\n\t.word 0x92420000\n\t.word 0x00000000\n\t.word 0x10400015\n\t.word 0x00000000\n\t.word 0x16170003\n\t.word 0x00000000\n\t.word 0x0C00DC66\n\t.word 0x2404007B\n\t.word 0x16150009\n\t.word 0x00000000\n\t.word 0x8FA8014C\n\t.word 0x00000000\n\t.word 0x91020000\n\t.word 0x00000000\n\t.word 0x30420004\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x2410006E\n\t.word 0xA2300000\n\t.word 0x26310001\n\t.word 0x92420000\n\t.word 0x26730001\n\t.word 0xA2220000\n\t.word 0x26310001\n\t.word 0x26100001\n\t.word 0x2A0200C7\n\t.word 0x1440FFE5\n\t.word 0x26520001\n\t.word 0x2402002F\n\t.word 0x0807A5E8\n\t.word 0xA2930048\n\t.globl .L801E906C\n.L801E906C:\n\t.word 0x0C079D33\n\t.word 0x24040012\n\t.word 0x02802021\n\t.word 0xAE820020\n\t.word 0x24021000\n\t.word 0xA280003A\n\t.word 0x0C079D83\n\t.word 0xA6820034\n\t.word 0x24020030\n\t.word 0xA6C20000\n\t.globl .L801E9094\n.L801E9094:\n\t.word 0x02802021\n\t.word 0x82860046\n\t.word 0x0C079E4E\n\t.word 0x00002821\n\t.word 0x0C079D83\n\t.word 0x02802021\n\t.word 0x96820034\n\t.word 0x00000000\n\t.word 0x2442FF56\n\t.word 0xA6820034\n\t.word 0x00021400\n\t.word 0x1C4001B9\n\t.word 0x24020031\n\t.word 0x0807A5E8\n\t.word 0xA6800034\n\t.globl .L801E90D0\n.L801E90D0:\n\t.word 0x0C079D83\n\t.word 0x02802021\n\t.word 0x02802021\n\t.word 0x82860046\n\t.word 0x0C079E4E\n\t.word 0x00002821\n\t.word 0x0807A5E8\n\t.word 0x24020032\n\t.globl .L801E90F0\n.L801E90F0:\n\t.word 0x0C079D83\n\t.word 0x02802021\n\t.word 0x02802021\n\t.word 0x82860046\n\t.word 0x0C079E4E\n\t.word 0x00002821\n\t.word 0x32420040\n\t.word 0x104001A6\n\t.word 0x00000000\n\t.word 0x0C00C352\n\t.word 0x24040008\n\t.word 0x9285003A\n\t.word 0x92840048\n\t.word 0x24A20001\n\t.word 0x00021840\n\t.word 0x00621821\n\t.word 0x00031880\n\t.word 0x00621823\n\t.word 0x0064182A\n\t.word 0x14600003\n\t.word 0x24030E67\n\t.word 0x0807A5E8\n\t.word 0x24020034\n\t.word 0x9282003A\n\t.word 0xA285003B\n\t.word 0xA6830038\n\t.word 0x24420001\n\t.word 0xA282003A\n\t.word 0x0807A5E8\n\t.word 0x24020033\n\t.globl .L801E9168\n.L801E9168:\n\t.word 0x0C079D83\n\t.word 0x02802021\n\t.word 0x96820038\n\t.word 0x00000000\n\t.word 0x2442FE67\n\t.word 0xA6820038\n\t.word 0x00021400\n\t.word 0x1C400005\n\t.word 0x32420040\n\t.word 0x24020032\n\t.word 0xA6800038\n\t.word 0xA6C20000\n\t.word 0x32420040\n\t.word 0x10400003\n\t.word 0x24020032\n\t.word 0x08079F0C\n\t.word 0xA6800038\n\t.word 0x02802021\n\t.word 0x82860046\n\t.word 0x0C079E4E\n\t.word 0x00002821\n\t.word 0x0807A5EA\n\t.word 0x00000000\n\t.globl .L801E91C4\n.L801E91C4:\n\t.word 0x3C10801D\n\t.word 0x36103100\n\t.word 0x92820048\n\t.word 0x00008821\n\t.word 0x1040000B\n\t.word 0xAE800020\n\t.word 0x92040000\n\t.word 0x26100001\n\t.word 0x92050000\n\t.word 0x0C00840D\n\t.word 0x26100001\n\t.word 0x92820048\n\t.word 0x26310001\n\t.word 0x0222102A\n\t.word 0x1440FFF7\n\t.word 0x00000000\n\t.word 0x0C079D83\n\t.word 0x02802021\n\t.word 0x0C07DA22\n\t.word 0x00000000\n\t.word 0x24020035\n\t.word 0xA6C20000\n\t.globl .L801E921C\n.L801E921C:\n\t.word 0x02802021\n\t.word 0x82860046\n\t.word 0x0C079E4E\n\t.word 0x00002821\n\t.word 0x0C079D83\n\t.word 0x02802021\n\t.word 0x96820034\n\t.word 0x00000000\n\t.word 0x244200AA\n\t.word 0xA6820034\n\t.word 0x00021400\n\t.word 0x00021403\n\t.word 0x28421000\n\t.word 0x14400155\n\t.word 0x24021000\n\t.word 0xA6820034\n\t.word 0x0807A5E8\n\t.word 0x24020027\n\t.globl .L801E9264\n.L801E9264:\n\t.word 0x02802021\n\t.word 0x24020037\n\t.word 0xA280004F\n\t.word 0x0807A587\n\t.word 0xA6C20000\n\t.globl .L801E9278\n.L801E9278:\n\t.word 0x3C02801F\n\t.word 0x9283004F\n\t.word 0x2442BD3C\n\t.word 0x00621821\n\t.word 0x90640000\n\t.word 0x0C079ED0\n\t.word 0x00000000\n\t.word 0x90440017\n\t.word 0x0C079EC6\n\t.word 0x00000000\n\t.word 0x3C03801F\n\t.word 0x24020001\n\t.word 0xA062C2F4\n\t.word 0x24020038\n\t.word 0xA6C20000\n\t.globl .L801E92B4\n.L801E92B4:\n\t.word 0x0C079D83\n\t.word 0x02802021\n\t.word 0x96820036\n\t.word 0x00000000\n\t.word 0x2442FE67\n\t.word 0xA6820036\n\t.word 0x00021400\n\t.word 0x1C4000D2\n\t.word 0x02802021\n\t.word 0x3C02801F\n\t.word 0x9283004F\n\t.word 0x2442BD3C\n\t.word 0xA6800036\n\t.word 0x00621821\n\t.word 0x90620000\n\t.word 0x00000000\n\t.word 0xA282004B\n\t.word 0x24020039\n\t.word 0x0807A587\n\t.word 0xA6C20000\n\t.globl .L801E9304\n.L801E9304:\n\t.word 0x0C00D780\n\t.word 0x00000000\n\t.word 0x14400126\n\t.word 0x2402003A\n\t.word 0x0807A5EA\n\t.word 0xA6C20000\n\t.globl .L801E931C\n.L801E931C:\n\t.word 0x3C04801D\n\t.word 0x0C00D7DC\n\t.word 0x34843000\n\t.word 0x24040025\n\t.word 0x24020001\n\t.word 0x0C079D33\n\t.word 0xA2820041\n\t.word 0xAE820020\n\t.word 0x0807A5E8\n\t.word 0x2402003B\n\t.globl .L801E9344\n.L801E9344:\n\t.word 0x0C079D83\n\t.word 0x02802021\n\t.word 0x9682002E\n\t.word 0x00000000\n\t.word 0x24420199\n\t.word 0xA682002E\n\t.word 0x00021400\n\t.word 0x00021403\n\t.word 0x28421000\n\t.word 0x1440010F\n\t.word 0x24021000\n\t.word 0xA682002E\n\t.word 0x0807A5E8\n\t.word 0x2402003C\n\t.globl .L801E937C\n.L801E937C:\n\t.word 0x2402003D\n\t.word 0xA6C20000\n\t.globl .L801E9384\n.L801E9384:\n\t.word 0x03C02021\n\t.word 0x9290004F\n\t.word 0x9285004E\n\t.word 0x0C07DA00\n\t.word 0x02003021\n\t.word 0x02802021\n\t.word 0x0C079D83\n\t.word 0xA282004F\n\t.word 0x9282004F\n\t.word 0x00000000\n\t.word 0x10500002\n\t.word 0x2402003E\n\t.word 0xA6C20000\n\t.word 0x32420010\n\t.word 0x104000FA\n\t.word 0x00000000\n\t.word 0x0C00C352\n\t.word 0x24040003\n\t.word 0x0807A5E8\n\t.word 0x24020041\n\t.globl .L801E93D4\n.L801E93D4:\n\t.word 0x3C02801F\n\t.word 0x9283004F\n\t.word 0x2442BD3C\n\t.word 0x00621821\n\t.word 0x90640000\n\t.word 0x0C079ED0\n\t.word 0x00000000\n\t.word 0x90440017\n\t.word 0x0C079EC6\n\t.word 0x00000000\n\t.word 0x0807A5E8\n\t.word 0x2402003F\n\t.globl .L801E9404\n.L801E9404:\n\t.word 0x0C079D83\n\t.word 0x02802021\n\t.word 0x9682002E\n\t.word 0x00000000\n\t.word 0x2442FE67\n\t.word 0xA682002E\n\t.word 0x00021400\n\t.word 0x1C4000E1\n\t.word 0x3C02801F\n\t.word 0x9283004F\n\t.word 0x2442BD3C\n\t.word 0xA680002E\n\t.word 0x00621821\n\t.word 0x90620000\n\t.word 0x00000000\n\t.word 0xA282004B\n\t.word 0x0807A5E8\n\t.word 0x24020040\n\t.globl .L801E944C\n.L801E944C:\n\t.word 0x0C079D83\n\t.word 0x02802021\n\t.word 0x0C00D780\n\t.word 0x00000000\n\t.word 0x144000D2\n\t.word 0x2402003A\n\t.word 0x0807A5EA\n\t.word 0xA6C20000\n\t.globl .L801E946C\n.L801E946C:\n\t.word 0x24040009\n\t.word 0x3C05801D\n\t.word 0x0C00D834\n\t.word 0x34A55000\n\t.word 0x24020042\n\t.word 0xA6C20000\n\t.globl .L801E9484\n.L801E9484:\n\t.word 0x0C079D83\n\t.word 0x02802021\n\t.word 0x9682002E\n\t.word 0x00000000\n\t.word 0x2442FE67\n\t.word 0xA682002E\n\t.word 0x00021400\n\t.word 0x1C4000C1\n\t.word 0x24020043\n\t.word 0x0807A5E8\n\t.word 0xA680002E\n\t.globl .L801E94B0\n.L801E94B0:\n\t.word 0x0C079D83\n\t.word 0x02802021\n\t.word 0x24020044\n\t.word 0x0807A5E8\n\t.word 0xA2800041\n\t.globl .L801E94C4\n.L801E94C4:\n\t.word 0x0C079D83\n\t.word 0x02802021\n\t.word 0x0C00D780\n\t.word 0x00000000\n\t.word 0x144000B4\n\t.word 0x3C04801D\n\t.word 0x0C00D7DC\n\t.word 0x34845000\n\t.word 0x3C02801F\n\t.word 0xA040C2F4\n\t.word 0x3C02801F\n\t.word 0x9283004F\n\t.word 0x2442BD3C\n\t.word 0x00621821\n\t.word 0x90640000\n\t.word 0x0C079D3E\n\t.word 0x00000000\n\t.word 0x92830045\n\t.word 0xAE820020\n\t.word 0x24020008\n\t.word 0x14620007\n\t.word 0x24021000\n\t.word 0xA6820032\n\t.word 0xA6820036\n\t.word 0x24020001\n\t.word 0xA282004A\n\t.word 0x0807A5E8\n\t.word 0x24020002\n\t.word 0x0807A5E8\n\t.word 0x24020045\n\t.globl .L801E953C\n.L801E953C:\n\t.word 0x0C079D83\n\t.word 0x02802021\n\t.word 0x96820036\n\t.word 0x00000000\n\t.word 0x24420199\n\t.word 0xA6820036\n\t.word 0x00021400\n\t.word 0x00021403\n\t.word 0x28421000\n\t.word 0x1440002E\n\t.word 0x02802021\n\t.word 0x24021000\n\t.word 0xA6820036\n\t.word 0x24020027\n\t.word 0x0807A587\n\t.word 0xA6C20000\n\t.globl .L801E957C\n.L801E957C:\n\t.word 0x00002821\n\t.word 0x24060010\n\t.word 0x3C02801F\n\t.word 0xA280003D\n\t.word 0x8C44C2F8\n\t.word 0x0C004D3C\n\t.word 0x00A03821\n\t.word 0x0C07AB93\n\t.word 0x3C10801F\n\t.word 0x9202C2F4\n\t.word 0x00000000\n\t.word 0x10400005\n\t.word 0x24040009\n\t.word 0x3C05801D\n\t.word 0x0C00D87E\n\t.word 0x34A55000\n\t.word 0xA200C2F4\n\t.word 0x24020047\n\t.word 0x0807A583\n\t.word 0xA6C20000\n\t.globl .L801E95CC\n.L801E95CC:\n\t.word 0x9682002C\n\t.word 0x00000000\n\t.word 0x2442FF00\n\t.word 0xA682002C\n\t.word 0x00021400\n\t.word 0x1C40000A\n\t.word 0x3C02801F\n\t.word 0x8C44C2F8\n\t.word 0x0C004C40\n\t.word 0xA680002C\n\t.word 0x0C00D704\n\t.word 0x00000000\n\t.word 0x0C07C63F\n\t.word 0x02802021\n\t.word 0x0C07C2EC\n\t.word 0x00000000\n\t.word 0x86820036\n\t.word 0x00000000\n\t.word 0x10400064\n\t.word 0x02802021\n\t.word 0x82860046\n\t.word 0x0C079E4E\n\t.word 0x24050001\n\t.word 0x0807A5EA\n\t.word 0x00000000\n\t.globl .L801E9630\n.L801E9630:\n\t.word 0x24020001\n\t.word 0xA282003F\n\t.word 0x0C07AB9D\n\t.word 0xA282003D\n\t.word 0x0807A5E8\n\t.word 0x24020049\n\t.globl .L801E9648\n.L801E9648:\n\t.word 0x9284003C\n\t.word 0x0C07ABA6\n\t.word 0x00042100\n\t.word 0x0C079D49\n\t.word 0x00402021\n\t.word 0x00401821\n\t.word 0x28620002\n\t.word 0x10400003\n\t.word 0x2862FFFF\n\t.word 0x10400004\n\t.word 0x03C02021\n\t.word 0x9682001A\n\t.word 0x0807A5E8\n\t.word 0xA280003D\n\t.word 0x8286003F\n\t.word 0x0C07D9DA\n\t.word 0x24050002\n\t.word 0x00402021\n\t.word 0x32420010\n\t.word 0x10400006\n\t.word 0xA284003F\n\t.word 0x0C00C352\n\t.word 0x24040003\n\t.word 0x96820018\n\t.word 0x0807A5E8\n\t.word 0xA280003D\n\t.word 0x32420040\n\t.word 0x1040000A\n\t.word 0x00042600\n\t.word 0x0C00C352\n\t.word 0x24040002\n\t.word 0x8282003F\n\t.word 0x00000000\n\t.word 0x10400033\n\t.word 0xA280003D\n\t.word 0x96820018\n\t.word 0x0807A5EA\n\t.word 0xA6C20000\n\t.word 0x0C07DBE2\n\t.word 0x00042603\n\t.word 0x0807A5EA\n\t.word 0x00000000\n\t.globl .L801E96F0\n.L801E96F0:\n\t.word 0x24020258\n\t.word 0xA280003D\n\t.word 0x0C07AB9D\n\t.word 0xA6820030\n\t.word 0x2402004B\n\t.word 0x0807A5E8\n\t.word 0xA2800047\n\t.globl .L801E970C\n.L801E970C:\n\t.word 0x0C079D83\n\t.word 0x02802021\n\t.word 0x00401821\n\t.word 0x2402FFFF\n\t.word 0x10620007\n\t.word 0x24040001\n\t.word 0x14640002\n\t.word 0x24020003\n\t.word 0xA2840047\n\t.word 0x14620002\n\t.word 0x00000000\n\t.word 0xA2840047\n\t.word 0x96820030\n\t.word 0x00000000\n\t.word 0x2442FFFF\n\t.word 0xA6820030\n\t.word 0x32420050\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x0C07DEFB\n\t.word 0x02402021\n\t.word 0xA6800030\n\t.word 0x86820030\n\t.word 0x00000000\n\t.word 0x1C40000E\n\t.word 0x00000000\n\t.word 0x82820047\n\t.word 0x00000000\n\t.word 0x10400007\n\t.word 0xA6800030\n\t.word 0x96830018\n\t.word 0x24021000\n\t.word 0xA6820032\n\t.word 0xA6820034\n\t.word 0x0807A5EA\n\t.word 0xA6C30000\n\t.word 0x96820016\n\t.word 0x00000000\n\t.word 0xA6C20000\n\t.word 0x8683002C\n\t.word 0x86820036\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x00001812\n\t.word 0x04610002\n\t.word 0x00000000\n\t.word 0x24630FFF\n\t.word 0x0C07C252\n\t.word 0x00032303\n\t.word 0x8FBF0174\n\t.word 0x8FBE0170\n\t.word 0x8FB7016C\n\t.word 0x8FB60168\n\t.word 0x8FB50164\n\t.word 0x8FB40160\n\t.word 0x8FB3015C\n\t.word 0x8FB20158\n\t.word 0x8FB10154\n\t.word 0x8FB00150\n\t.word 0x27BD0178\n\t.word 0x03E00008\n\t.word 0x00000000\n");

void func_801E9804(void *arg0, s32 arg1) {
    __asm__ __volatile__(".word 0x27BDFFD8\n\t.word 0xAFB20020\n\t.word 0x00A09021\n\t.word 0xAFBF0024\n\t.word 0xAFB1001C\n\t.word 0xAFB00018\n\t.word 0x9084003C\n\t.word 0x00C08021\n\t.word 0x0C079D33\n\t.word 0x2484002B\n\t.word 0x00408821\n\t.word 0x0C00B9E9\n\t.word 0x02202021\n\t.word 0x02402021\n\t.word 0x02002821\n\t.word 0x24060072\n\t.word 0x00C23023\n\t.word 0x000617C2\n\t.word 0x00C23021\n\t.word 0x00063043\n\t.word 0x24C60018\n\t.word 0x2407000D\n\t.word 0x24020007\n\t.word 0xAFB10010\n\t.word 0x0C07C3FB\n\t.word 0xAFA20014\n\t.word 0x3C090006\n\t.word 0x35290018\n\t.word 0x3C080016\n\t.word 0x35080072\n\t.word 0x02402021\n\t.word 0x00402821\n\t.word 0x24061000\n\t.word 0x3C028008\n\t.word 0x3C038020\n\t.word 0x8C473848\n\t.word 0x2462AB00\n\t.word 0xA0400010\n\t.word 0xA0400011\n\t.word 0xAC69AB00\n\t.word 0x0C07BE6B\n\t.word 0xAC480004\n\t.word 0x8FBF0024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0028");
}

void func_801E98C8(void *arg0, s32 arg1) {
    __asm__ __volatile__(".word 0x27BDFFD8\n\t.word 0xAFB20020\n\t.word 0x00A09021\n\t.word 0xAFB00018\n\t.word 0x00C08021\n\t.word 0x24040020\n\t.word 0xAFBF0024\n\t.word 0x0C078B24\n\t.word 0xAFB1001C\n\t.word 0x00408821\n\t.word 0x0C00B9E9\n\t.word 0x02202021\n\t.word 0x02402021\n\t.word 0x02002821\n\t.word 0x24060082\n\t.word 0x00C23023\n\t.word 0x000617C2\n\t.word 0x00C23021\n\t.word 0x00063043\n\t.word 0x24C6008A\n\t.word 0x2407000D\n\t.word 0x24020007\n\t.word 0xAFB10010\n\t.word 0x0C07C3FB\n\t.word 0xAFA20014\n\t.word 0x3C090006\n\t.word 0x3529008A\n\t.word 0x3C080016\n\t.word 0x35080082\n\t.word 0x02402021\n\t.word 0x00402821\n\t.word 0x24061000\n\t.word 0x3C028008\n\t.word 0x3C038020\n\t.word 0x8C473848\n\t.word 0x2462AB00\n\t.word 0xA0400010\n\t.word 0xA0400011\n\t.word 0xAC69AB00\n\t.word 0x0C07BE6B\n\t.word 0xAC480004\n\t.word 0x8FBF0024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0028");
}

void func_801E9988(void *arg0, s32 arg1) {
    __asm__ __volatile__(".word 0x27BDFFD8\n\t.word 0xAFB1001C\n\t.word 0x00A08821\n\t.word 0x00C01021\n\t.word 0xAFB20020\n\t.word 0x3C128020\n\t.word 0xAFBF0024\n\t.word 0xAFB00018\n\t.word 0x8C830020\n\t.word 0x00000000\n\t.word 0x10600009\n\t.word 0x2650AB00\n\t.word 0x02202021\n\t.word 0x00402821\n\t.word 0x24060028\n\t.word 0x24070026\n\t.word 0x24020007\n\t.word 0xAFA30010\n\t.word 0x0C07C3FB\n\t.word 0xAFA20014\n\t.word 0x3C08001D\n\t.word 0x3508001E\n\t.word 0x3C03001A\n\t.word 0x34630144\n\t.word 0x02202021\n\t.word 0x00402821\n\t.word 0x24061000\n\t.word 0x3C028008\n\t.word 0x8C473848\n\t.word 0x24020055\n\t.word 0xA2020010\n\t.word 0xA2000011\n\t.word 0xAE48AB00\n\t.word 0x0C07BE6B\n\t.word 0xAE030004\n\t.word 0x8FBF0024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0028");
}

/**
 * @brief Render a centered text string in the save menu.
 *
 * If the string pointer a2 is non-null, computes the pixel width
 * via measureMessage and func_801F7394, centers it within 0xD8 pixels,
 * and renders via func_801F4274.
 *
 * @param a0 First render parameter (passed through).
 * @param a1 Second render parameter / default return value.
 * @param a2 String pointer (null to skip rendering).
 * @return Render result from func_801F4274, or a1 if a2 is null.
 */
s32 func_801E9A30(s32 a0, s32 a1, s32 a2) {
    s32 s0 = a1;
    if (a2 != 0) {
        s32 v0 = measureMessage(a2);
        v0 = func_801F7394((u32)v0 >> 16);
        s0 = func_801F4274(a0, s0, a2, 0xC0, (u32)(0xD8 - v0) >> 1, 0x1000);
    }
    return s0;
}

/**
 * @brief Look up sprite data address from table at 0x801CE800.
 *
 * Reads halfword offset at index a0 from the table, adds to base.
 *
 * @param a0 Sprite index.
 * @return Base address + halfword offset from table entry.
 */
s32 func_801E9AB4(s32 a0) {
    s32 base = 0x801CE800;
    return *(u16 *)(base + a0 * 2 + 2) + base;
}

/** @brief Return base address of save sprite data (0x801CD000). */
s32 func_801E9AD0(void) {
    return 0x801CD000;
}

void func_801E9ADC(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    __asm__ __volatile__(".word 0x27BDFFB8\n\t.word 0x8FA20058\n\t.word 0xAFB7003C\n\t.word 0x0080B821\n\t.word 0xAFB50034\n\t.word 0x00A0A821\n\t.word 0xAFB60038\n\t.word 0x00C0B021\n\t.word 0xAFBE0040\n\t.word 0x00E0F021\n\t.word 0xAFB40030\n\t.word 0x0000A021\n\t.word 0xAFBF0044\n\t.word 0xAFB3002C\n\t.word 0xAFB20028\n\t.word 0xAFB10024\n\t.word 0xAFB00020\n\t.word 0x24530024\n\t.word 0x24520027\n\t.word 0x92430000\n\t.word 0x240200FF\n\t.word 0x10620011\n\t.word 0x00000000\n\t.word 0x86D10000\n\t.word 0x96630000\n\t.word 0x86D00002\n\t.word 0x9242FFFF\n\t.word 0x02238821\n\t.word 0x0C07A6B4\n\t.word 0x02028021\n\t.word 0x02E02021\n\t.word 0x02A02821\n\t.word 0x92470000\n\t.word 0x00403021\n\t.word 0xAFB10010\n\t.word 0xAFB00014\n\t.word 0x0C00DDAA\n\t.word 0xAFBE0018\n\t.word 0x0040A821\n\t.word 0x26940001\n\t.word 0x26520004\n\t.word 0x2A820004\n\t.word 0x1440FFE8\n\t.word 0x26730004\n\t.word 0x02A01021\n\t.word 0x8FBF0044\n\t.word 0x8FBE0040\n\t.word 0x8FB7003C\n\t.word 0x8FB60038\n\t.word 0x8FB50034\n\t.word 0x8FB40030\n\t.word 0x8FB3002C\n\t.word 0x8FB20028\n\t.word 0x8FB10024\n\t.word 0x8FB00020\n\t.word 0x27BD0048");
}

void func_801E9BC4(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    __asm__ __volatile__(".word 0x27BDFFC8\n\t.word 0x8FA20048\n\t.word 0xAFB60028\n\t.word 0x00A0B021\n\t.word 0xAFBE0030\n\t.word 0x00C0F021\n\t.word 0xAFB20018\n\t.word 0x00009021\n\t.word 0xAFBF0034\n\t.word 0xAFB7002C\n\t.word 0xAFB50024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0xAFA40038\n\t.word 0x24550034\n\t.word 0x24500037\n\t.word 0x92030000\n\t.word 0x240200FF\n\t.word 0x1062001C\n\t.word 0x32510001\n\t.word 0x87C50000\n\t.word 0x96A30000\n\t.word 0x87C40002\n\t.word 0x9202FFFF\n\t.word 0x00A39821\n\t.word 0x16200006\n\t.word 0x0082A021\n\t.word 0x0C00AA22\n\t.word 0x00000000\n\t.word 0x02C02021\n\t.word 0x0C00AA2E\n\t.word 0x0040B821\n\t.word 0x92040000\n\t.word 0x0C07A6AD\n\t.word 0x00000000\n\t.word 0x02602821\n\t.word 0x02803021\n\t.word 0x8FA40038\n\t.word 0x0C00BAB4\n\t.word 0x00403821\n\t.word 0x16200006\n\t.word 0x00000000\n\t.word 0x0C00AA22\n\t.word 0x00000000\n\t.word 0x0040B021\n\t.word 0x0C00AA2E\n\t.word 0x02E02021\n\t.word 0x26520001\n\t.word 0x26100004\n\t.word 0x2A420004\n\t.word 0x1440FFDD\n\t.word 0x26B50004\n\t.word 0x02C01021\n\t.word 0x8FBF0034\n\t.word 0x8FBE0030\n\t.word 0x8FB7002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0038");
}

void func_801E9CD4(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    __asm__ __volatile__(".word 0x27BDFFD0\n\t.word 0xAFB20020\n\t.word 0x00809021\n\t.word 0xAFB00018\n\t.word 0x00C08021\n\t.word 0xAFB1001C\n\t.word 0x00E08821\n\t.word 0xAFB30024\n\t.word 0x8FB30040\n\t.word 0xAFBF0028\n\t.word 0x0C07A6F1\n\t.word 0xAFB30010\n\t.word 0x02402021\n\t.word 0x00402821\n\t.word 0x02003021\n\t.word 0x02203821\n\t.word 0x0C07A6B7\n\t.word 0xAFB30010\n\t.word 0x3C048020\n\t.word 0x2483AB00\n\t.word 0xA0600010\n\t.word 0xA0600011\n\t.word 0x2487AB00\n\t.word 0x8A030003\n\t.word 0x9A030000\n\t.word 0x8A050007\n\t.word 0x9A050004\n\t.word 0xA8E30003\n\t.word 0xB8E30000\n\t.word 0xA8E50007\n\t.word 0xB8E50004\n\t.word 0x02402021\n\t.word 0x00402821\n\t.word 0x24061000\n\t.word 0x0C07BE6B\n\t.word 0x02203821\n\t.word 0x8FBF0028\n\t.word 0x8FB30024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0030");
}

/**
 * @brief Copy rectangle parameters with offset and dispatch rendering.
 *
 * Copies 4 halfwords from the 5th arg pointer into g_menuDisplayCfg,
 * adding a2 to the X coordinate and a3 to the Y coordinate.
 * Then calls func_801E9CD4 with the modified display config.
 *
 * @param a0 First render parameter (passed through).
 * @param a1 Second render parameter (passed through).
 * @param a2 X offset added to source X coordinate.
 * @param a3 Y offset added to source Y coordinate.
 * @param src Pointer to source rectangle (4 halfwords: x, y, w, h).
 */
void func_801E9D84(s32 a0, s32 a1, s32 a2, s32 a3, u16 *src) {
    g_menuDisplayCfg.x = src[0] + a2;
    g_menuDisplayCfg.y = src[1] + a3;
    g_menuDisplayCfg.w = src[2];
    g_menuDisplayCfg.h = src[3];
    func_801E9CD4(a0, a1, (s32)&g_menuDisplayCfg, g_menuTint[MENU_TINT_NORMAL], (s32)src);
}

void func_801E9DE8(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    __asm__ __volatile__(".word 0x27BDFFC0\n\t.word 0xAFB60030\n\t.word 0x8FB60050\n\t.word 0xAFB5002C\n\t.word 0x0080A821\n\t.word 0xAFB30024\n\t.word 0x00A09821\n\t.word 0xAFB70034\n\t.word 0x00E0B821\n\t.word 0xAFBF0038\n\t.word 0xAFB40028\n\t.word 0xAFB20020\n\t.word 0xAFB1001C\n\t.word 0x12C0002F\n\t.word 0xAFB00018\n\t.word 0x0C07BE36\n\t.word 0x24100180\n\t.word 0x00409821\n\t.word 0x0C079D33\n\t.word 0x24040003\n\t.word 0x00409021\n\t.word 0x0C00B9A0\n\t.word 0x02402021\n\t.word 0x0040A021\n\t.word 0x3291FFFF\n\t.word 0x0014A402\n\t.word 0x26830004\n\t.word 0x00031902\n\t.word 0x00031040\n\t.word 0x00431021\n\t.word 0x00021080\n\t.word 0x0043A021\n\t.word 0x02118023\n\t.word 0x00108042\n\t.word 0x02A02021\n\t.word 0x02602821\n\t.word 0x02003021\n\t.word 0x26E70009\n\t.word 0x24020007\n\t.word 0xAFB20010\n\t.word 0x0C07C3FB\n\t.word 0xAFA20014\n\t.word 0x2610FFF6\n\t.word 0x02A02021\n\t.word 0x00402821\n\t.word 0x02C03021\n\t.word 0x3C028008\n\t.word 0x8C473848\n\t.word 0x3C028020\n\t.word 0x2443AB00\n\t.word 0x26310014\n\t.word 0xA0600010\n\t.word 0xA0600011\n\t.word 0xA450AB00\n\t.word 0x26820012\n\t.word 0xA4770002\n\t.word 0xA4710004\n\t.word 0x0C07BE6B\n\t.word 0xA4620006\n\t.word 0x0807A7B8\n\t.word 0x00000000\n\t.word 0x02601021\n\t.word 0x8FBF0038\n\t.word 0x8FB70034\n\t.word 0x8FB60030\n\t.word 0x8FB5002C\n\t.word 0x8FB40028\n\t.word 0x8FB30024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0040");
}

void func_801E9F10(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    __asm__ __volatile__(".word 0x27BDFFC0\n\t.word 0xAFB60030\n\t.word 0x0080B021\n\t.word 0xAFB1001C\n\t.word 0x00A08821\n\t.word 0x3C028020\n\t.word 0xAFB5002C\n\t.word 0x2455AB00\n\t.word 0xAFB70034\n\t.word 0xAFA60048\n\t.word 0x24D7000D\n\t.word 0xAFB40028\n\t.word 0xAFA7004C\n\t.word 0x24F40009\n\t.word 0xAFB00018\n\t.word 0x00008021\n\t.word 0xAFBE0038\n\t.word 0x241E0001\n\t.word 0x3C02801F\n\t.word 0xAFB30024\n\t.word 0x2453BD4C\n\t.word 0xAFBF003C\n\t.word 0xAFB20020\n\t.word 0x8FA80050\n\t.word 0x021E1004\n\t.word 0x01021024\n\t.word 0x10400002\n\t.word 0x24120001\n\t.word 0x24120007\n\t.word 0x96640000\n\t.word 0x26730002\n\t.word 0x0C079D33\n\t.word 0x26100001\n\t.word 0x02C02021\n\t.word 0x02202821\n\t.word 0x02E03021\n\t.word 0x02803821\n\t.word 0xAFA20010\n\t.word 0x0C07C3FB\n\t.word 0xAFB20014\n\t.word 0x00408821\n\t.word 0x2A020004\n\t.word 0x1440FFEC\n\t.word 0x2694000F\n\t.word 0x3C03004E\n\t.word 0x34630060\n\t.word 0x02C02021\n\t.word 0x02202821\n\t.word 0x3C028008\n\t.word 0x8C473848\n\t.word 0x24061000\n\t.word 0xA2A00010\n\t.word 0xA2A00011\n\t.word 0x97A80048\n\t.word 0x00000000\n\t.word 0xA6A80000\n\t.word 0x97A8004C\n\t.word 0xAEA30004\n\t.word 0x0C07BE6B\n\t.word 0xA6A80002\n\t.word 0x8FBF003C\n\t.word 0x8FBE0038\n\t.word 0x8FB70034\n\t.word 0x8FB60030\n\t.word 0x8FB5002C\n\t.word 0x8FB40028\n\t.word 0x8FB30024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0040");
}

void func_801EA034(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    __asm__ __volatile__(".word 0x27BDFFC8\n\t.word 0xAFB5002C\n\t.word 0x0080A821\n\t.word 0xAFB40028\n\t.word 0x00A0A021\n\t.word 0x3C098020\n\t.word 0x2528AB00\n\t.word 0xAFB60030\n\t.word 0x00061040\n\t.word 0x00461021\n\t.word 0x00021080\n\t.word 0x00461023\n\t.word 0x00471021\n\t.word 0xAFBF0034\n\t.word 0xAFB30024\n\t.word 0xAFB20020\n\t.word 0xAFB1001C\n\t.word 0xAFB00018\n\t.word 0x9103001E\n\t.word 0x8D050020\n\t.word 0x0043182A\n\t.word 0x10600031\n\t.word 0x24160007\n\t.word 0x00021040\n\t.word 0x00A22821\n\t.word 0x90B20000\n\t.word 0x8530AB00\n\t.word 0x8FA20048\n\t.word 0x85110002\n\t.word 0x90B30001\n\t.word 0x02402021\n\t.word 0x2442000D\n\t.word 0x02028021\n\t.word 0x00071040\n\t.word 0x00471021\n\t.word 0x00021080\n\t.word 0x00471021\n\t.word 0x24420009\n\t.word 0x0C07DACA\n\t.word 0x02228821\n\t.word 0x02A02021\n\t.word 0x02802821\n\t.word 0x244600DF\n\t.word 0x02003821\n\t.word 0x3C028008\n\t.word 0x8C433848\n\t.word 0x2622FFFE\n\t.word 0xAFA20010\n\t.word 0x0C00BFCD\n\t.word 0xAFA30014\n\t.word 0x0040A021\n\t.word 0x0C008338\n\t.word 0x02402021\n\t.word 0x02A02021\n\t.word 0x02802821\n\t.word 0x2606000D\n\t.word 0x02203821\n\t.word 0xAFA20010\n\t.word 0x0C07C3FB\n\t.word 0xAFB60014\n\t.word 0x02A02021\n\t.word 0x00402821\n\t.word 0x26100091\n\t.word 0x00118C00\n\t.word 0x3210FFFF\n\t.word 0x02303025\n\t.word 0x02603821\n\t.word 0x0C00CCB1\n\t.word 0xAFB60010\n\t.word 0x0807A855\n\t.word 0x00000000\n\t.word 0x02801021\n\t.word 0x8FBF0034\n\t.word 0x8FB60030\n\t.word 0x8FB5002C\n\t.word 0x8FB40028\n\t.word 0x8FB30024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0038");
}

void func_801EA180(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    __asm__ __volatile__(".word 0x27BDFFD8\n\t.word 0xAFB00018\n\t.word 0x00808021\n\t.word 0xAFB20020\n\t.word 0x00A09021\n\t.word 0x3C0500A0\n\t.word 0x34A500A6\n\t.word 0x3C08801D\n\t.word 0x3C048020\n\t.word 0x2483AB00\n\t.word 0x8FA90038\n\t.word 0x2402004C\n\t.word 0xAFBF0024\n\t.word 0xAFB1001C\n\t.word 0xA0620010\n\t.word 0x2402000B\n\t.word 0x35083100\n\t.word 0xA0600011\n\t.word 0xA487AB00\n\t.word 0xAC650004\n\t.word 0xA0620013\n\t.word 0xA4690002\n\t.word 0x9202003A\n\t.word 0x02402021\n\t.word 0xA0620016\n\t.word 0x9202003B\n\t.word 0x00C02821\n\t.word 0xA0620017\n\t.word 0x96020038\n\t.word 0x3C118008\n\t.word 0xAC680020\n\t.word 0xA4620014\n\t.word 0x92080048\n\t.word 0x8E223848\n\t.word 0x24E6001C\n\t.word 0xAFA20010\n\t.word 0xA068001E\n\t.word 0x9202003A\n\t.word 0x01203821\n\t.word 0x0C07D7BF\n\t.word 0xAFA20014\n\t.word 0x92030048\n\t.word 0x00000000\n\t.word 0x2C63000C\n\t.word 0x14600006\n\t.word 0x02402021\n\t.word 0x00402821\n\t.word 0x8E263848\n\t.word 0x0C07D7D8\n\t.word 0x24070002\n\t.word 0x02402021\n\t.word 0x00402821\n\t.word 0x3C06801F\n\t.word 0x0C07BEED\n\t.word 0x24C6A034\n\t.word 0x8FBF0024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0028");
}

void func_801EA278(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    __asm__ __volatile__(".word 0x27BDFF98\n\t.word 0xAFB40058\n\t.word 0x00C0A021\n\t.word 0x3C028008\n\t.word 0xAFB00048\n\t.word 0x8FB0007C\n\t.word 0x90463858\n\t.word 0xAFB30054\n\t.word 0x00809821\n\t.word 0xAFB1004C\n\t.word 0x00A08821\n\t.word 0xAFB5005C\n\t.word 0x00E0A821\n\t.word 0xAFB20050\n\t.word 0x8FB20080\n\t.word 0x27A50018\n\t.word 0xAFBF0060\n\t.word 0x0C07AC6B\n\t.word 0x02002021\n\t.word 0x2E100010\n\t.word 0x16000003\n\t.word 0xA3A00020\n\t.word 0x0807A8B7\n\t.word 0x27A5001E\n\t.word 0x27A5001F\n\t.word 0x27B00028\n\t.word 0x0C00A8AA\n\t.word 0x02002021\n\t.word 0x0C07DABF\n\t.word 0x24040010\n\t.word 0x02002021\n\t.word 0x0C00A8B1\n\t.word 0x00402821\n\t.word 0x02402021\n\t.word 0x3C028008\n\t.word 0x90463858\n\t.word 0x0C07AC6B\n\t.word 0x27A50018\n\t.word 0x2E420010\n\t.word 0x14400003\n\t.word 0xA3A00020\n\t.word 0x0807A8CA\n\t.word 0x27A5001E\n\t.word 0x27A5001F\n\t.word 0x27B00028\n\t.word 0x0C00A8B1\n\t.word 0x02002021\n\t.word 0x02602021\n\t.word 0x02202821\n\t.word 0x02803021\n\t.word 0x8FA20078\n\t.word 0x02A03821\n\t.word 0xAFB00010\n\t.word 0x0C07C3FB\n\t.word 0xAFA20014\n\t.word 0x8FBF0060\n\t.word 0x8FB5005C\n\t.word 0x8FB40058\n\t.word 0x8FB30054\n\t.word 0x8FB20050\n\t.word 0x8FB1004C\n\t.word 0x8FB00048\n\t.word 0x27BD0068");
}

void func_801EA37C(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    __asm__ __volatile__(".word 0x27BDFFC0\n\t.word 0xAFB20030\n\t.word 0x00809021\n\t.word 0xAFB1002C\n\t.word 0x00A08821\n\t.word 0xAFB30034\n\t.word 0x00C09821\n\t.word 0xAFB40038\n\t.word 0x00E0A021\n\t.word 0xAFB00028\n\t.word 0x3C108008\n\t.word 0x8FA40054\n\t.word 0x92063858\n\t.word 0xAFBF003C\n\t.word 0x0C00BCA5\n\t.word 0x27A50018\n\t.word 0x27A40018\n\t.word 0x92063858\n\t.word 0x26103858\n\t.word 0x92070012\n\t.word 0x0C00BCBB\n\t.word 0x24050004\n\t.word 0x93A40018\n\t.word 0x92020012\n\t.word 0x00000000\n\t.word 0x14820007\n\t.word 0x27A30018\n\t.word 0x24630001\n\t.word 0x90620000\n\t.word 0x00000000\n\t.word 0x1044FFFD\n\t.word 0x24630001\n\t.word 0x2463FFFF\n\t.word 0x02402021\n\t.word 0x02202821\n\t.word 0x02603021\n\t.word 0x8FA20050\n\t.word 0x02803821\n\t.word 0xAFA30010\n\t.word 0x0C07C3FB\n\t.word 0xAFA20014\n\t.word 0x8FBF003C\n\t.word 0x8FB40038\n\t.word 0x8FB30034\n\t.word 0x8FB20030\n\t.word 0x8FB1002C\n\t.word 0x8FB00028\n\t.word 0x27BD0040");
}

void func_801EA444(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    __asm__ __volatile__(".word 0x27BDFFB8\n\t.word 0xAFB20030\n\t.word 0x00809021\n\t.word 0xAFB40038\n\t.word 0x00C0A021\n\t.word 0x3C028008\n\t.word 0x8FA4005C\n\t.word 0x90463858\n\t.word 0xAFB1002C\n\t.word 0x8FB10058\n\t.word 0xAFB30034\n\t.word 0x00A09821\n\t.word 0xAFB5003C\n\t.word 0x00E0A821\n\t.word 0xAFB00028\n\t.word 0x8FB00060\n\t.word 0xAFBF0040\n\t.word 0x0C07AC6B\n\t.word 0x27A50018\n\t.word 0x02402021\n\t.word 0x02602821\n\t.word 0x02803021\n\t.word 0x27A20020\n\t.word 0x00501023\n\t.word 0x02A03821\n\t.word 0xA3A00020\n\t.word 0xAFA20010\n\t.word 0x0C07C3FB\n\t.word 0xAFB10014\n\t.word 0x8FBF0040\n\t.word 0x8FB5003C\n\t.word 0x8FB40038\n\t.word 0x8FB30034\n\t.word 0x8FB20030\n\t.word 0x8FB1002C\n\t.word 0x8FB00028\n\t.word 0x27BD0048");
}

void func_801EA4E0(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    __asm__ __volatile__(".word 0x27BDFFC0\n\t.word 0xAFBE0038\n\t.word 0x8FBE0050\n\t.word 0xAFB60030\n\t.word 0x00A0B021\n\t.word 0xAFB1001C\n\t.word 0x00C08821\n\t.word 0xAFB70034\n\t.word 0x00E0B821\n\t.word 0xAFBF003C\n\t.word 0xAFB5002C\n\t.word 0xAFB40028\n\t.word 0xAFB30024\n\t.word 0xAFB20020\n\t.word 0x0C00DCB4\n\t.word 0xAFB00018\n\t.word 0x0040A021\n\t.word 0x92820000\n\t.word 0x00000000\n\t.word 0x30420004\n\t.word 0x14400003\n\t.word 0x3C028008\n\t.word 0x0807A983\n\t.word 0x02201021\n\t.word 0x8E830000\n\t.word 0x8C553848\n\t.word 0x24020008\n\t.word 0x3063000A\n\t.word 0x10620009\n\t.word 0x24130007\n\t.word 0x3C02007F\n\t.word 0x34427F7F\n\t.word 0x00151842\n\t.word 0x00621824\n\t.word 0x3C02FF00\n\t.word 0x02A21024\n\t.word 0x0062A825\n\t.word 0x24130001\n\t.word 0x26F000B1\n\t.word 0x27D20014\n\t.word 0x0C07DABF\n\t.word 0x24040012\n\t.word 0x02C02021\n\t.word 0x02202821\n\t.word 0x02003021\n\t.word 0x02403821\n\t.word 0xAFA20010\n\t.word 0x0C07C3FB\n\t.word 0xAFB30014\n\t.word 0x02C02021\n\t.word 0x00402821\n\t.word 0x26E600CD\n\t.word 0xAFB30010\n\t.word 0x92820001\n\t.word 0x02403821\n\t.word 0x0C07A8DF\n\t.word 0xAFA20014\n\t.word 0x00408821\n\t.word 0x27D20007\n\t.word 0x0C079D33\n\t.word 0x24040027\n\t.word 0x02C02021\n\t.word 0x02202821\n\t.word 0x02003021\n\t.word 0x02403821\n\t.word 0xAFA20010\n\t.word 0x0C07C3FB\n\t.word 0xAFB30014\n\t.word 0x02C02021\n\t.word 0x00402821\n\t.word 0x2406000D\n\t.word 0x26E7008B\n\t.word 0xAFB20010\n\t.word 0x0C00DD68\n\t.word 0xAFB50014\n\t.word 0x8FBF003C\n\t.word 0x8FBE0038\n\t.word 0x8FB70034\n\t.word 0x8FB60030\n\t.word 0x8FB5002C\n\t.word 0x8FB40028\n\t.word 0x8FB30024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0040");
}

void func_801EA640(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    __asm__ __volatile__(".word 0x27BDFFB8\n\t.word 0xAFB00020\n\t.word 0x00808021\n\t.word 0xAFB7003C\n\t.word 0x00A0B821\n\t.word 0xAFB10024\n\t.word 0x00C08821\n\t.word 0xAFBE0040\n\t.word 0x00E0F021\n\t.word 0xAFBF0044\n\t.word 0xAFB60038\n\t.word 0xAFB50034\n\t.word 0xAFB40030\n\t.word 0xAFB3002C\n\t.word 0x0C00DCB4\n\t.word 0xAFB20028\n\t.word 0x0040A821\n\t.word 0x3C038008\n\t.word 0x92A20000\n\t.word 0x8C763848\n\t.word 0x30420002\n\t.word 0x14400005\n\t.word 0x24130007\n\t.word 0x92020056\n\t.word 0x00000000\n\t.word 0x10400009\n\t.word 0x00000000\n\t.word 0x24130001\n\t.word 0x3C02007F\n\t.word 0x34427F7F\n\t.word 0x00161842\n\t.word 0x00621824\n\t.word 0x3C02FF00\n\t.word 0x02C21024\n\t.word 0x0062B025\n\t.word 0x27D00031\n\t.word 0x02E02021\n\t.word 0x02202821\n\t.word 0x02003021\n\t.word 0x3C028007\n\t.word 0x8FA80058\n\t.word 0x244273B4\n\t.word 0xAFA20010\n\t.word 0xAFB30014\n\t.word 0x0C07C3FB\n\t.word 0x25070007\n\t.word 0x00408821\n\t.word 0x8FA80058\n\t.word 0x24040012\n\t.word 0x0C07DABF\n\t.word 0x25120014\n\t.word 0x02E02021\n\t.word 0x02202821\n\t.word 0x02003021\n\t.word 0x02403821\n\t.word 0xAFA20010\n\t.word 0x0C07C3FB\n\t.word 0xAFB30014\n\t.word 0x02E02021\n\t.word 0x00402821\n\t.word 0x27C60059\n\t.word 0x02403821\n\t.word 0xAFB30010\n\t.word 0x92A20001\n\t.word 0x0000A021\n\t.word 0x0C07A8DF\n\t.word 0xAFA20014\n\t.word 0x02E02021\n\t.word 0x00402821\n\t.word 0x2406000E\n\t.word 0x8FA80058\n\t.word 0x27C7000B\n\t.word 0xAFB60014\n\t.word 0x25120007\n\t.word 0x0C00DD68\n\t.word 0xAFB20010\n\t.word 0x00408821\n\t.word 0x8FA80058\n\t.word 0x24040011\n\t.word 0x0C07DABF\n\t.word 0x25120021\n\t.word 0x02E02021\n\t.word 0x02202821\n\t.word 0x02003021\n\t.word 0x02403821\n\t.word 0xAFA20010\n\t.word 0x0C07C3FB\n\t.word 0xAFB30014\n\t.word 0x02E02021\n\t.word 0x00402821\n\t.word 0xAFB30010\n\t.word 0x92A20002\n\t.word 0x27C60059\n\t.word 0xAFA20014\n\t.word 0x92A20003\n\t.word 0x02403821\n\t.word 0x0C07A89E\n\t.word 0xAFA20018\n\t.word 0x00408821\n\t.word 0x8FA80058\n\t.word 0x24040028\n\t.word 0x0C079D33\n\t.word 0x2512002E\n\t.word 0x02E02021\n\t.word 0x02202821\n\t.word 0x02003021\n\t.word 0x02403821\n\t.word 0xAFA20010\n\t.word 0x0C07C3FB\n\t.word 0xAFB30014\n\t.word 0x02E02021\n\t.word 0x00402821\n\t.word 0x27C60059\n\t.word 0x02403821\n\t.word 0xAFB30010\n\t.word 0x96A3000C\n\t.word 0x24020003\n\t.word 0xAFA20018\n\t.word 0x0C07A911\n\t.word 0xAFA30014\n\t.word 0x00408821\n\t.word 0x8FA80058\n\t.word 0x24040029\n\t.word 0x0C079D33\n\t.word 0x2512003B\n\t.word 0x02E02021\n\t.word 0x02202821\n\t.word 0x02003021\n\t.word 0x02403821\n\t.word 0xAFA20010\n\t.word 0x0C07C3FB\n\t.word 0xAFB30014\n\t.word 0x02E02021\n\t.word 0x00402821\n\t.word 0x27C60059\n\t.word 0x02403821\n\t.word 0xAFB30010\n\t.word 0x96A30004\n\t.word 0x24020004\n\t.word 0xAFA20018\n\t.word 0x0C07A911\n\t.word 0xAFA30014\n\t.word 0x00408821\n\t.word 0x92A2002D\n\t.word 0x00000000\n\t.word 0x10400011\n\t.word 0x27D0000D\n\t.word 0x3C138008\n\t.word 0x02E02021\n\t.word 0x02202821\n\t.word 0x240600D5\n\t.word 0x02003821\n\t.word 0x2610000A\n\t.word 0x8E623848\n\t.word 0x26940001\n\t.word 0xAFB20010\n\t.word 0x0C00BFCD\n\t.word 0xAFA20014\n\t.word 0x92A3002D\n\t.word 0x00000000\n\t.word 0x0283182A\n\t.word 0x1460FFF2\n\t.word 0x00408821\n\t.word 0x02201021\n\t.word 0x8FBF0044\n\t.word 0x8FBE0040\n\t.word 0x8FB7003C\n\t.word 0x8FB60038\n\t.word 0x8FB50034\n\t.word 0x8FB40030\n\t.word 0x8FB3002C\n\t.word 0x8FB20028\n\t.word 0x8FB10024\n\t.word 0x8FB00020\n\t.word 0x27BD0048");
}

void func_801EA904(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    __asm__ __volatile__(".word 0x27BDFFD0\n\t.word 0xAFB30024\n\t.word 0x00809821\n\t.word 0xAFB00018\n\t.word 0x00A08021\n\t.word 0xAFB1001C\n\t.word 0x00E08821\n\t.word 0xAFB20020\n\t.word 0x8FB20040\n\t.word 0xAFBF0028\n\t.word 0x0C07A990\n\t.word 0xAFB20010\n\t.word 0x02602021\n\t.word 0x02002821\n\t.word 0x00403021\n\t.word 0x02203821\n\t.word 0x0C07A938\n\t.word 0xAFB20010\n\t.word 0x3C09004E\n\t.word 0x352900EC\n\t.word 0x02002021\n\t.word 0x00402821\n\t.word 0x24061000\n\t.word 0x3C028008\n\t.word 0x3C088020\n\t.word 0x2503AB00\n\t.word 0x8C473848\n\t.word 0x24020052\n\t.word 0xA0620010\n\t.word 0xA0600011\n\t.word 0xA511AB00\n\t.word 0xA4720002\n\t.word 0x0C07BE6B\n\t.word 0xAC690004\n\t.word 0x8FBF0028\n\t.word 0x8FB30024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0030");
}

void func_801EA9AC(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    __asm__ __volatile__(".word 0x27BDFFD0\n\t.word 0xAFB30024\n\t.word 0x00809821\n\t.word 0xAFB40028\n\t.word 0x00A0A021\n\t.word 0xAFB1001C\n\t.word 0x00C08821\n\t.word 0xAFBF002C\n\t.word 0xAFB20020\n\t.word 0x0C07C6BF\n\t.word 0xAFB00018\n\t.word 0x8664002C\n\t.word 0x0C00B9F1\n\t.word 0x00000000\n\t.word 0x02602021\n\t.word 0x02802821\n\t.word 0x0C07A601\n\t.word 0x02203021\n\t.word 0x02602021\n\t.word 0x02802821\n\t.word 0x0C07A632\n\t.word 0x00403021\n\t.word 0x02602021\n\t.word 0x02802821\n\t.word 0x0C07A662\n\t.word 0x00403021\n\t.word 0x92630041\n\t.word 0x00000000\n\t.word 0x10600017\n\t.word 0x00408821\n\t.word 0x8664002E\n\t.word 0x0C00B255\n\t.word 0x00000000\n\t.word 0x8664002E\n\t.word 0x0C00B9F1\n\t.word 0x00000000\n\t.word 0x3C02801F\n\t.word 0x2442BD5C\n\t.word 0x02802021\n\t.word 0x02202821\n\t.word 0x00003021\n\t.word 0x9268004B\n\t.word 0x00C03821\n\t.word 0x00081900\n\t.word 0x00681821\n\t.word 0x00031880\n\t.word 0x00621021\n\t.word 0x0C07A761\n\t.word 0xAFA20010\n\t.word 0x8664002C\n\t.word 0x0C00B9F1\n\t.word 0x00408821\n\t.word 0x86630034\n\t.word 0x24021000\n\t.word 0x10620021\n\t.word 0x00000000\n\t.word 0x04610002\n\t.word 0x00000000\n\t.word 0x2463003F\n\t.word 0x00031983\n\t.word 0x3C028020\n\t.word 0x2442A3C8\n\t.word 0x00031840\n\t.word 0x00621821\n\t.word 0x94700000\n\t.word 0x00000000\n\t.word 0x00101100\n\t.word 0x00501023\n\t.word 0x00021080\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x24420FFF\n\t.word 0x00028303\n\t.word 0x2404001A\n\t.word 0x240500C0\n\t.word 0x0C07C3F4\n\t.word 0x261000C0\n\t.word 0x24020038\n\t.word 0xAFA20010\n\t.word 0x02602021\n\t.word 0x02802821\n\t.word 0x02203021\n\t.word 0x0C07A860\n\t.word 0x02003821\n\t.word 0x00408821\n\t.word 0x00002021\n\t.word 0x0C07C3F4\n\t.word 0x00802821\n\t.word 0x9262003D\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x02802021\n\t.word 0x02202821\n\t.word 0x24060001\n\t.word 0x0C07DBF9\n\t.word 0x24071000\n\t.word 0x00408821\n\t.word 0x86620030\n\t.word 0x00000000\n\t.word 0x10400005\n\t.word 0x02802021\n\t.word 0x8E660024\n\t.word 0x0C07A68C\n\t.word 0x02202821\n\t.word 0x00408821\n\t.word 0x8663002C\n\t.word 0x86620036\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x00001812\n\t.word 0x04610002\n\t.word 0x00000000\n\t.word 0x24630FFF\n\t.word 0x0C00B9F1\n\t.word 0x00032303\n\t.word 0x86630032\n\t.word 0x24021000\n\t.word 0x1062002D\n\t.word 0x00000000\n\t.word 0x04610002\n\t.word 0x2412001A\n\t.word 0x2463003F\n\t.word 0x00031983\n\t.word 0x3C028020\n\t.word 0x2442A3C8\n\t.word 0x00031840\n\t.word 0x00621821\n\t.word 0x94700000\n\t.word 0x00000000\n\t.word 0x00101040\n\t.word 0x00501021\n\t.word 0x000211C0\n\t.word 0x04410003\n\t.word 0x00028303\n\t.word 0x24420FFF\n\t.word 0x00028303\n\t.word 0x02802021\n\t.word 0x02202821\n\t.word 0x02503023\n\t.word 0x24070038\n\t.word 0x2412007B\n\t.word 0x92620045\n\t.word 0x02509023\n\t.word 0x0C07A7C4\n\t.word 0xAFA20010\n\t.word 0x8670002C\n\t.word 0x86630036\n\t.word 0x00000000\n\t.word 0x00700018\n\t.word 0x00001812\n\t.word 0x04610002\n\t.word 0x00408821\n\t.word 0x24630FFF\n\t.word 0x0C00B9F1\n\t.word 0x00032303\n\t.word 0x24020038\n\t.word 0xAFA20010\n\t.word 0x02602021\n\t.word 0x02802821\n\t.word 0x02203021\n\t.word 0x0C07AA41\n\t.word 0x02403821\n\t.word 0x00408821\n\t.word 0x9262004A\n\t.word 0x00000000\n\t.word 0x1040002A\n\t.word 0x00000000\n\t.word 0x9262004D\n\t.word 0x00000000\n\t.word 0x14400026\n\t.word 0x00000000\n\t.word 0x0C00DEB7\n\t.word 0x241000A0\n\t.word 0x24030004\n\t.word 0x14430002\n\t.word 0x00000000\n\t.word 0x24100090\n\t.word 0x86620034\n\t.word 0x00000000\n\t.word 0x2442F800\n\t.word 0x00022040\n\t.word 0x04810002\n\t.word 0x00000000\n\t.word 0x00002021\n\t.word 0x8662002C\n\t.word 0x00000000\n\t.word 0x00440018\n\t.word 0x00001812\n\t.word 0x04610002\n\t.word 0x00000000\n\t.word 0x24630FFF\n\t.word 0x86620036\n\t.word 0x00032303\n\t.word 0x00820018\n\t.word 0x00001012\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x24420FFF\n\t.word 0x0C00B9F1\n\t.word 0x00022303\n\t.word 0x24021000\n\t.word 0xAFA20010\n\t.word 0x02802021\n\t.word 0x02202821\n\t.word 0x00003021\n\t.word 0x0C07A77A\n\t.word 0x02003821\n\t.word 0x00408821\n\t.word 0x8664002C\n\t.word 0x0C00B9F1\n\t.word 0x00000000\n\t.word 0x0C07C6C4\n\t.word 0x00000000\n\t.word 0x02201021\n\t.word 0x8FBF002C\n\t.word 0x8FB40028\n\t.word 0x8FB30024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0030");
}

void func_801EAD28(void) {
    __asm__ __volatile__(".word 0x27BDFFE0\n\t.word 0xAFB20018\n\t.word 0x00809021\n\t.word 0x3C04801E\n\t.word 0x24847BE8\n\t.word 0x3C05801F\n\t.word 0x24A5A9AC\n\t.word 0xAFBF001C\n\t.word 0xAFB10014\n\t.word 0x0C07C5E7\n\t.word 0xAFB00010\n\t.word 0x00002021\n\t.word 0x3C05801F\n\t.word 0x24A5BCE0\n\t.word 0x3C06801F\n\t.word 0x24C6BD5C\n\t.word 0x0C07C74B\n\t.word 0x00408021\n\t.word 0x00002021\n\t.word 0x3C05801F\n\t.word 0x24A5BCEC\n\t.word 0x3C06801F\n\t.word 0x0C07C74B\n\t.word 0x24C6C08C\n\t.word 0x3C048006\n\t.word 0x2484F188\n\t.word 0x00002821\n\t.word 0x24060080\n\t.word 0x0C004C1F\n\t.word 0x2407007F\n\t.word 0x00002021\n\t.word 0x3C03801F\n\t.word 0x0C07C252\n\t.word 0xAC62C2F8\n\t.word 0x3C02801F\n\t.word 0x1200001E\n\t.word 0xA040C2F4\n\t.word 0x00001821\n\t.word 0x3C02801F\n\t.word 0x2444BD3C\n\t.word 0x241100FF\n\t.word 0x00641021\n\t.word 0x90420000\n\t.word 0x00000000\n\t.word 0x10510003\n\t.word 0x24020001\n\t.word 0x0807AB73\n\t.word 0x24630001\n\t.word 0x02002021\n\t.word 0xA203004E\n\t.word 0x24031000\n\t.word 0xAE120028\n\t.word 0x92450058\n\t.word 0xAC800020\n\t.word 0xA4830032\n\t.word 0xA4830034\n\t.word 0xA080003D\n\t.word 0xA0800041\n\t.word 0xA080004F\n\t.word 0xA082004A\n\t.word 0xA4830036\n\t.word 0xA0800056\n\t.word 0x0C079EFA\n\t.word 0xA085003C\n\t.word 0x3C02801F\n\t.word 0xA051C2F5\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020");
}

/** @brief Call sfxInit with all arguments set to zero. */
static void func_801EAE4C(void) {
    sfxInit(0, 0, 0);
}

/**
 * @brief Call func_801EAE4C then clear D_801EC301.
 */
/**
 * @brief Call func_801EAE4C then clear D_801EC301.
 */
static void func_801EAE74(void) {
    func_801EAE4C();
    D_801EC301 = 0;
}

void func_801EAE98(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    __asm__ __volatile__(".word 0x27BDFFD0\n\t.word 0xAFB20020\n\t.word 0x3C12801F\n\t.word 0xAFB00018\n\t.word 0x9250C301\n\t.word 0xAFB40028\n\t.word 0x0080A021\n\t.word 0xAFB30024\n\t.word 0x00009821\n\t.word 0xAFB1001C\n\t.word 0x2411FFFF\n\t.word 0x12000006\n\t.word 0xAFBF002C\n\t.word 0x24020001\n\t.word 0x1202000B\n\t.word 0x02331025\n\t.word 0x0807ABFA\n\t.word 0x00000000\n\t.word 0x0C014212\n\t.word 0x02802021\n\t.word 0x1040003E\n\t.word 0x24020001\n\t.word 0xA242C301\n\t.word 0x3C02801F\n\t.word 0x0807ABF9\n\t.word 0xA054C300\n\t.word 0x24040001\n\t.word 0x00002821\n\t.word 0x0C0139C8\n\t.word 0x27A60010\n\t.word 0x10400034\n\t.word 0x00000000\n\t.word 0x1C400005\n\t.word 0x00000000\n\t.word 0x10510007\n\t.word 0x02331025\n\t.word 0x0807ABFA\n\t.word 0x00000000\n\t.word 0x10500005\n\t.word 0x00000000\n\t.word 0x0807ABFA\n\t.word 0x02331025\n\t.word 0x0807ABF9\n\t.word 0xA240C301\n\t.word 0x8FA30010\n\t.word 0x00000000\n\t.word 0x10620011\n\t.word 0x28620002\n\t.word 0x10400005\n\t.word 0x24020002\n\t.word 0x10600009\n\t.word 0x2411FFFF\n\t.word 0x0807ABFA\n\t.word 0x02331025\n\t.word 0x1062000F\n\t.word 0x24020003\n\t.word 0x10620013\n\t.word 0x2411FFFF\n\t.word 0x0807ABFA\n\t.word 0x02331025\n\t.word 0x3C02801F\n\t.word 0x9044C300\n\t.word 0x0807ABEE\n\t.word 0x24130010\n\t.word 0x3C02801F\n\t.word 0x9044C300\n\t.word 0x0C00A2D6\n\t.word 0x24110003\n\t.word 0x0807ABFA\n\t.word 0x02331025\n\t.word 0x3C02801F\n\t.word 0x9044C300\n\t.word 0x0C00A2DE\n\t.word 0x00000000\n\t.word 0x0807ABF9\n\t.word 0x0002882B\n\t.word 0x24110001\n\t.word 0x3C02801F\n\t.word 0x9044C300\n\t.word 0x0C00A2D6\n\t.word 0x24130010\n\t.word 0x0807ABFA\n\t.word 0x02331025\n\t.word 0x02331025\n\t.word 0x8FBF002C\n\t.word 0x8FB40028\n\t.word 0x8FB30024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0030");
}

/**
 * @brief Conditionally read card data and extract value.
 * @param a0 Enable flag (non-zero to proceed)
 * @param a1 First parameter for func_800502C8
 * @param a2 Second parameter for func_800502C8
 * @param a3 Third parameter for func_800502C8
 * @return Extracted card data value, or 0 if disabled or read fails
 */
s32 func_801EB00C(s32 a0, s32 a1, s32 a2, s32 a3) {
    s32 result = 0;
    if (a0 != 0) {
        if (func_800502C8(a1, a2, a3) != 0) {
            sfxUpdate(0, 0, &result);
        }
    }
    return result;
}

/**
 * @brief Conditionally check card status and extract value.
 * @param a0 Enable flag (non-zero to proceed)
 * @param a1 Parameter for func_800503F8
 * @return Extracted card status value, or 0 if disabled or check fails
 */
s32 func_801EB054(s32 a0, s32 a1) {
    s32 result = 0;
    if (a0 != 0) {
        if (func_800503F8(a1) != 0) {
            sfxUpdate(0, 0, &result);
        }
    }
    return result;
}

/**
 * @brief Convert a BCD-encoded byte to binary.
 *
 * Extracts high nibble, multiplies by 10, adds low nibble.
 *
 * @param a0 BCD-encoded byte value.
 * @return Binary value (0-99).
 */
s32 func_801EB094(s32 a0) {
    s32 hi = (u32)(a0 & 0xFF) >> 4;
    return (hi * 10 + (a0 & 0xF)) & 0xFF;
}

/**
 * @brief Get low byte of save data value via signed modulo.
 * @return Low byte (0-255) of the value returned by func_801F6A5C
 */
s32 func_801EB0B8(void) {
    return (u8)(func_801F6A5C() % 256);
}

/**
 * @brief Convert a value to variable-radix digit string using D_801EBCF8 table.
 *
 * For each entry in the radix table, repeatedly subtracts the divisor from
 * a0 to extract a digit, adds the character offset a2, and stores the
 * result into output buffer a1. Null-terminates the output.
 *
 * @param a0 Value to convert.
 * @param a1 Output character buffer.
 * @param a2 Character offset added to each digit.
 */
/**
 * @brief Convert a value to variable-radix digit string using D_801EBCF8 table.
 *
 * For each entry in the radix table, repeatedly subtracts the divisor from
 * a0 to extract a digit, adds the character offset a2, and stores the
 * result into output buffer a1. Null-terminates the output.
 *
 * @param a0 Value to convert.
 * @param a1 Output character buffer.
 * @param a2 Character offset added to each digit.
 */
/**
 * @brief Convert a value to variable-radix digit string using D_801EBCF8 table.
 *
 * For each entry in the radix table, repeatedly subtracts the divisor from
 * a0 to extract a digit, adds the character offset a2, and stores the
 * result into output buffer a1. Null-terminates the output.
 *
 * @param a0 Value to convert.
 * @param a1 Output character buffer.
 * @param a2 Character offset added to each digit.
 */
extern u32 D_801EBCF8[];
extern u32 D_801EBD14[];

void func_801EB0F4(u32 value, s8 *out, s32 offset) {
    u32 *table = D_801EBCF8;
    while (*table != 0) {
        u32 div;
        s32 digit = 0;
        __asm__ __volatile__("" : "+r"(digit));
        div = *table++;
        while (value >= div) {
            value -= div;
            digit++;
        }
        digit += offset;
        *out++ = (s8)digit;
    }
    *out = 0;
}

void func_801EB150(u32 value, s8 *out, s32 offset) {
    u32 *table = D_801EBD14;
    while (*table != 0) {
        u32 div;
        s32 digit = 0;
        __asm__ __volatile__("" : "+r"(digit));
        div = *table++;
        while (value >= div) {
            value -= div;
            digit++;
        }
        digit += offset;
        *out++ = (s8)digit;
    }
    *out = 0;
}

/**
 * @brief Convert a value to variable-radix digit string using D_801EBD14 table.
 *
 * Same algorithm as func_801EB0F4 but uses the D_801EBD14 radix table.
 *
 * @param a0 Value to convert.
 * @param a1 Output character buffer.
 * @param a2 Character offset added to each digit.
 */


/**
 * @brief Convert a 32-bit value to 8 hex digit characters.
 *
 * Extracts nibbles from a0 (LSB first) and writes them as characters
 * (with offset a2) into buffer a1, right-to-left. Null-terminates.
 *
 * @param a0 Value to convert.
 * @param a1 Output buffer pointer (writes 9 bytes: 8 chars + null).
 * @param a2 Character offset added to each nibble value.
 */
void func_801EB1AC(s32 a0, u8 *a1, s32 a2) {
    s32 i;
    a1 += 8;
    *a1 = 0;
    i = 7;
    do {
        a1--;
        *a1 = (a0 & 0xF) + a2;
        i--;
        a0 = (u32)a0 >> 4;
    } while (i >= 0);
}

/**
 * @brief Accumulate 3 nibbles into a 12-bit value from func_801EB150 output.
 *
 * Calls func_801EB150 to fill a 3-byte buffer, then combines the bytes as:
 * result = (byte0 << 8) | (byte1 << 4) | byte2.
 *
 * @param a0 Parameter passed to func_801EB150
 * @return 12-bit accumulated value
 *
 */
s32 func_801EB1DC(s32 a0) {
    u8 buf[8];
    s32 result;
    s32 i;
    u8 *ptr;

    func_801EB150(a0, buf, 0);
    ptr = buf;
    result = 0;
    i = 2;
    do {
        result = result << 4;
        result = result + *ptr;
        ptr++;
        i--;
    } while (i >= 0);
    return result;
}

/**
 * @brief Convert BCD value, add offset, clamp to 99, and encode.
 *
 * Converts a0 from BCD (upper nibble * 10 + lower nibble), adds a1,
 * clamps to maximum 99 (0x63), then encodes via func_801EB1DC.
 *
 * @param a0 BCD-encoded input value
 * @param a1 Offset to add
 * @return Encoded result masked to byte
 */
s32 func_801EB224(s32 a0, s32 a1) {
    s32 value;

    value = (((u32)a0 & 0xFF) >> 4) * 10 + (a0 & 0xF);
    value += a1;
    if (value >= 100) {
        value = 99;
    }
    return func_801EB1DC(value) & 0xFF;
}

/**
 * @brief Convert BCD value, subtract offset, clamp to 0, and encode.
 *
 * Converts a0 from BCD (upper nibble * 10 + lower nibble), subtracts a1,
 * clamps to minimum 0, then encodes via func_801EB1DC.
 *
 * @param a0 BCD-encoded input value
 * @param a1 Offset to subtract
 * @return Encoded result masked to byte
 */
s32 func_801EB270(s32 a0, s32 a1) {
    s32 value;

    value = (((u32)a0 & 0xFF) >> 4) * 10 + (a0 & 0xF);
    value -= a1;
    if (value < 0) {
        value = 0;
    }
    return func_801EB1DC(value) & 0xFF;
}

/**
 * @brief Convert BCD-encoded byte to decimal, or return 100 if zero.
 *
 * If a0 is zero, returns 100 (0x64). Otherwise extracts high nibble,
 * multiplies by 10, adds low nibble for BCD-to-binary conversion.
 *
 * @param a0 BCD-encoded value.
 * @return Decimal value, or 100 if input is zero.
 */
/**
 * @brief Convert BCD-encoded byte to decimal, or return 100 if zero.
 *
 * If a0 is zero, returns 100 (0x64). Otherwise extracts high nibble,
 * multiplies by 10, adds low nibble for BCD-to-binary conversion.
 *
 * @param a0 BCD-encoded value.
 * @return Decimal value, or 100 if input is zero.
 */
s32 func_801EB2B8(s32 a0)
{
  int nonzero;
  int shift;
  nonzero = a0 != 0;
  if (nonzero)
  {
    shift = 4;
    nonzero = (2 * (a0 >> shift)) * 5;
    return nonzero + (a0 & 0xF);
  }
  return 0x64;
}
/**
 * @brief Convert save checksum to packed color value.
 *
 * Calls func_801E74BC to get checksum, masks to 24 bits, converts
 * via func_801EB0F4 to RGB bytes, then packs as (R << 8) + (G << 4) + B.
 *
 * @return Packed 12-bit color value.
 *
 */
s32 func_801EB2E4(void) {
    u8 buf[16];
    s32 v0;

    v0 = func_801E74BC();
    func_801EB0F4(v0 & 0xFFFFFF, buf, 0);
    return (buf[7] << 8) + (buf[8] << 4) + buf[9];
}

s32 func_801EB334(s32 value) {
    __asm__ __volatile__(".word 0x27BDFFD8\n\t.word 0xAFB00020\n\t.word 0x27B00010\n\t.word 0x02002821\n\t.word 0xAFBF0024\n\t.word 0x0C07AC6B\n\t.word 0x00003021\n\t.word 0x92060006\n\t.word 0x92050007\n\t.word 0x92070005\n\t.word 0x00061880\n\t.word 0x00661821\n\t.word 0x00031840\n\t.word 0x00A31821\n\t.word 0x00071040\n\t.word 0x00471021\n\t.word 0x000210C0\n\t.word 0x00471021\n\t.word 0x00021080\n\t.word 0x00621821\n\t.word 0x24020007\n\t.word 0x14A20004\n\t.word 0x24040006\n\t.word 0x14C50002\n\t.word 0x24040005\n\t.word 0x24040004\n\t.word 0x00A61021\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x24040003\n\t.word 0x14A60004\n\t.word 0x00000000\n\t.word 0x14E60002\n\t.word 0x00000000\n\t.word 0x24040002\n\t.word 0x14600002\n\t.word 0x24020309\n\t.word 0x24040001\n\t.word 0x14620002\n\t.word 0x24020008\n\t.word 0x24040001\n\t.word 0x14620002\n\t.word 0x240200D3\n\t.word 0x24040001\n\t.word 0x14620003\n\t.word 0x00801021\n\t.word 0x00002021\n\t.word 0x00801021\n\t.word 0x8FBF0024\n\t.word 0x8FB00020\n\t.word 0x27BD0028");
}

/**
 * @brief Look up save icon display value from table.
 *
 * Converts a0 to BCD via func_801EB2B8 (masked to byte), shifts right by 2
 * and adds 6, then adds the halfword from D_801EBD24[a1] to compute
 * the final value passed to func_801EB1DC.
 *
 * @param a0 Input value (masked to byte)
 * @param a1 Table index into D_801EBD24
 * @return Result of func_801EB1DC
 */
s32 func_801EB408(s32 a0, s32 a1) {
    s32 v0;
    s32 a0_new;

    v0 = func_801EB2B8(a0 & 0xFF);
    a0_new = D_801EBD24[a1];
    v0 = (v0 >> 2) + 6;
    return func_801EB1DC(a0_new + v0);
}

s32 func_801EB458(s32 arg0) {
    __asm__ __volatile__(".word 0x27BDFFD8\n\t.word 0x308200FF\n\t.word 0x00021102\n\t.word 0x00021880\n\t.word 0x00621821\n\t.word 0x00031840\n\t.word 0x3084000F\n\t.word 0xAFB00010\n\t.word 0x00648021\n\t.word 0xAFB20018\n\t.word 0x00009021\n\t.word 0xAFBF0020\n\t.word 0xAFB3001C\n\t.word 0x0C07AC2E\n\t.word 0xAFB10014\n\t.word 0x304200FF\n\t.word 0x2C4200A5\n\t.word 0x14400014\n\t.word 0x02409821\n\t.word 0x2A020009\n\t.word 0x14400002\n\t.word 0x02008821\n\t.word 0x24110009\n\t.word 0x0C07AC2E\n\t.word 0x00129100\n\t.word 0x26230001\n\t.word 0x304200FF\n\t.word 0x00620018\n\t.word 0x26730001\n\t.word 0x00002812\n\t.word 0x00051203\n\t.word 0x02028023\n\t.word 0x02429021\n\t.word 0x2A620004\n\t.word 0x1440FFF1\n\t.word 0x2A020009\n\t.word 0x0807AD52\n\t.word 0x00000000\n\t.word 0x0C07AC2E\n\t.word 0x24130003\n\t.word 0x304200FF\n\t.word 0x00021042\n\t.word 0x24420080\n\t.word 0x02020018\n\t.word 0x00008012\n\t.word 0x00108203\n\t.word 0x00102083\n\t.word 0x32100003\n\t.word 0x00129100\n\t.word 0x1A000003\n\t.word 0x00801821\n\t.word 0x2610FFFF\n\t.word 0x24630001\n\t.word 0x2862000A\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x24030009\n\t.word 0x2673FFFF\n\t.word 0x0661FFF5\n\t.word 0x02439021\n\t.word 0x16400003\n\t.word 0x02401021\n\t.word 0x24120001\n\t.word 0x02401021\n\t.word 0x8FBF0020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028");
}

/**
 * @brief Find a unique coordinate pair by repeated random sampling.
 *
 * Extracts target x from a0>>10 and target y from a1>>10. Repeatedly
 * calls func_801EB0B8 to get random values, converting to coordinates
 * via (val * 9) >> 7. Loops until the generated coordinates differ
 * from the targets.
 *
 * @param a0 Target x coordinate (encoded in bits 10+).
 * @param a1 Target y coordinate (encoded in bits 10+).
 * @return Combined coordinate: x | (y << 8).
 */
s32 func_801EB578(s32 a0, s32 a1) {
    s32 targetX = a0 >> 10;
    s32 targetY = a1 >> 10;
    s32 x, y;

    do {
        x = (u32)((func_801EB0B8() & 0xFF) * 9) >> 7;
        y = (u32)((func_801EB0B8() & 0xFF) * 9) >> 7;
    } while (x == targetX && y == targetY);

    return x | (y << 8);
}

/**
 * @brief Search a byte-pair table for a matching entry.
 *
 * Iterates through @p count consecutive byte pairs in @p table.
 * Returns 0 if a pair matching (@p key1, @p key2) is found,
 * or 1 if no match exists.
 *
 * @param key1 First byte to match.
 * @param key2 Second byte to match.
 * @param count Number of pairs to search.
 * @param table Pointer to byte pair array.
 * @return 0 if match found, 1 otherwise.
 */
s32 func_801EB5F0(s32 key1, s32 key2, s32 count, u8 *table) {
    s32 i;

    for (i = 0; i < count; i++) {
        u8 first = *table++;
        u8 second = *table++;

        if (key1 == first && key2 == second)
            return 0;
    }

    return 1;
}

void func_801EB630(u8 *arg0, s32 arg1) {
    u8 *out = arg0 + (arg1 * 2);
    register u32 s0 asm("$16");
    register u32 s1 asm("$17");

    do {
        s0 = (u32)func_801EB578(*(u16 *)(arg0 + 0x10), *(u16 *)(arg0 + 0x12));
        s1 = s0 >> 8;
        s0 &= 0xFF;
    } while (func_801EB5F0(s0, s1, 8, arg0 + 0x18) == 0);

    out[0x18] = (u8)s0;
    out[0x19] = (u8)s1;
}

void func_801EB6B4(void) {
    register u8 *s4 asm("$20");
    register u8 *s3 asm("$19");
    register u16 s6 asm("$22");
    register u16 s5 asm("$21");
    register s32 s2 asm("$18");
    register u32 s0 asm("$16");
    register u32 s1 asm("$17");

    s4 = getChocoboWorldPtr();
    s2 = 0;
    s3 = s4;
    s6 = *(u16 *)(s4 + 0x10);
    s5 = *(u16 *)(s4 + 0x12);
    do {
        do {
            s0 = (u32)func_801EB578(s6, s5);
            s1 = s0 >> 8;
            s0 &= 0xFF;
        } while (func_801EB5F0(s0, s1, s2, s4 + 0x18) == 0);
        s3[0x18] = (u8)s0;
        s3[0x19] = (u8)s1;
        __asm__ __volatile__("" : : : "memory");
        s2++;
        s3 += 2;
    } while (s2 < 8);
}

void func_801EB768(void *arg0) {
    __asm__ __volatile__(".word 0x27BDFFC8\n\t.word 0xAFBF0034\n\t.word 0xAFBE0030\n\t.word 0xAFB7002C\n\t.word 0xAFB60028\n\t.word 0xAFB50024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0x0C00DCB4\n\t.word 0xAFB00010\n\t.word 0x00009821\n\t.word 0x0040A021\n\t.word 0x02809021\n\t.word 0x96960010\n\t.word 0x96950012\n\t.word 0x0016F283\n\t.word 0x0015BA83\n\t.word 0x92420018\n\t.word 0x00000000\n\t.word 0x17C20013\n\t.word 0x00000000\n\t.word 0x92420019\n\t.word 0x00000000\n\t.word 0x16E2000F\n\t.word 0x02C02021\n\t.word 0x0C07AD5E\n\t.word 0x02A02821\n\t.word 0x00408021\n\t.word 0x00108A02\n\t.word 0x321000FF\n\t.word 0x02002021\n\t.word 0x02202821\n\t.word 0x02603021\n\t.word 0x0C07AD7C\n\t.word 0x26870018\n\t.word 0x1040FFF5\n\t.word 0x02C02021\n\t.word 0xA2500018\n\t.word 0xA2510019\n\t.word 0x26730001\n\t.word 0x2A620008\n\t.word 0x1440FFE7\n\t.word 0x26520002\n\t.word 0x8FBF0034\n\t.word 0x8FBE0030\n\t.word 0x8FB7002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0038");
}

/**
 * @brief Update save data byte at offset 3 based on bytes at offsets 1 and 6.
 *
 * Gets save data pointer via getChocoboWorldPtr, refreshes via func_801EB6B4,
 * then computes a new value from bytes at offsets 1 and 6 using func_801EB408.
 */
void func_801EB850(void) {
    u8 *s0 = (u8 *)getChocoboWorldPtr();
    func_801EB6B4();
    s0[3] = func_801EB408(s0[1], s0[6]);
}

/**
 * @brief Compute and store save data timing values.
 *
 * Gets save data pointer, computes values from func_801EB408 and
 * func_801EB0B8, transforms with multiply-shift (val * 9 >> 7),
 * and stores at offsets 0x03, 0x10, 0x12, 0x32 in the save data.
 * Finally calls func_801EB850 to update checksum.
 */
void func_801EB890(void) {
    __asm__ __volatile__(".word 0x27BDFFE8\n\t.word 0xAFBF0014\n\t.word 0x0C00DCB4\n\t.word 0xAFB00010\n\t.word 0x00408021\n\t.word 0x92040001\n\t.word 0x92050006\n\t.word 0x0C07AD02\n\t.word 0x00000000\n\t.word 0x0C07AC2E\n\t.word 0xA2020003\n\t.word 0x304200FF\n\t.word 0x000218C0\n\t.word 0x00621821\n\t.word 0x000319C2\n\t.word 0x0C07AC2E\n\t.word 0xA6030010\n\t.word 0x304200FF\n\t.word 0x000218C0\n\t.word 0x00621821\n\t.word 0x96020010\n\t.word 0x000319C2\n\t.word 0xA6030012\n\t.word 0x00031A80\n\t.word 0xA6030012\n\t.word 0x24630200\n\t.word 0xA6000032\n\t.word 0xA6030012\n\t.word 0x00021280\n\t.word 0xA6020010\n\t.word 0x24420200\n\t.word 0x0C07AE14\n\t.word 0xA6020010\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018");
}

/**
 * @brief Initialize save data structure with default values.
 *
 * Gets save data pointer, computes initial color and timing values
 * via func_801EB2E4, func_801EB334, func_801EB408, func_801EB458.
 * Sets various flag bytes and clears timing fields.
 */
void func_801EB928(void) {
    s32 s0 = 1;
    u8 *s1 = (u8 *)getChocoboWorldPtr();
    s32 v0;
    s32 a0;

    v0 = func_801EB2E4();
    v0 |= 0x8000;
    *(u16 *)(s1 + 0xC) = v0;
    a0 = *(u16 *)(s1 + 0xC);
    s1[1] = s0;
    v0 = func_801EB334(a0);
    s1[6] = v0;
    v0 = func_801EB408(s1[1], s1[6]);
    s1[3] = v0;
    s1[2] = v0;
    v0 = func_801EB458(s1[3]);
    *(u16 *)(s1 + 4) = v0;
    s1[7] = 4;
    s1[0xF] = 2;
    s1[0] = s0;
    s1[0x2F] = 7;
    s1[0x2C] = 0;
    {
        s32 i = 3;
        u8 *p = s1 + 3;
        do {
            *(p + 0x14) = 0;
            i--;
            p--;
        } while (i >= 0);
    }
    s1[0x2E] = 0;
    *(s32 *)(s1 + 8) = 0;
    s1[0x2D] = 0;
}
