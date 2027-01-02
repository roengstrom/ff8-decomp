#include "common.h"
#include "menu.h"
#include "main.h"
#include "menumain.h"
#include "menumain2.h"
#include "menumain2b.h"
#include "menu_tint.h"
#include "menusav.h"
#include "memlayout.h"
#include "gamestate.h"
#include "overlay.h"
#include "imgtoc.h"
#include "snd_sfx.h"
#include "party_stats.h"
#include "cdrom.h"
#include "menumain3.h"
#include "peripherals/memcard.h"
#include "ui/display.h"
#include "battle_results/number.h"
#include "psxsdk/libetc.h"
#include "psxsdk/kernel.h"
#include "psxsdk/libmcx.h"
#include "memcard_utils.h"
#include "menugrp.h"
#include "game.h"
#include "render.h"
#include "psxsdk/libgte.h"
#include "ui/icon.h"
#include "ui/sprite.h"
#include "ui/font.h"
#include "ui/text.h"
#include "ui/window.h"
#include "ui/gauge.h"
#include "numstr.h"
#include "kernel.h"

#ifdef ADD_OMITTED_INCLUDES
#include "snd_init.h"
#endif

extern u8 g_chocoboWorldChanged;
extern u8 g_pocketStationCheckPort;
extern u8 g_pocketStationCheckState; // see enum PocketStationCheckState
extern u16 g_maxHpBonusByIdRank[];

typedef enum {
    SAVE_MENU_INIT = 0x00,
    SAVE_MENU_MEMORY_CARD_SELECT_FADE_IN = 0x01,
    SAVE_MENU_TITLE_INIT = 0x02,
    SAVE_MENU_TITLE_WAIT_CD = 0x03,
    SAVE_MENU_TITLE_FADE_IN = 0x04,
    SAVE_MENU_TITLE_FADE_IN_DONE = 0x05,
    SAVE_MENU_TITLE_INPUT = 0x06,
    SAVE_MENU_START_NEW_GAME = 0x07,
    SAVE_MENU_MEMORY_CARD_SELECT_ENTER = 0x08,
    SAVE_MENU_MEMORY_CARD_CHECK_FAILED = 0x09,
    SAVE_MENU_MEMORY_CARD_CHECK_FAILED_WAIT = 0x0A,
    SAVE_MENU_MEMORY_CARD_CHECK_FAILED_RESET = 0x0B,
    SAVE_MENU_MEMORY_CARD_SELECT_INPUT = 0x0C,
    SAVE_MENU_MEMORY_CARD_SELECT_FADE_OUT = 0x0D,
    SAVE_MENU_CHOCOBO_START = 0x0E,
    SAVE_MENU_CHOCOBO_WAIT = 0x0F,
    SAVE_MENU_CHOCOBO_RETURN = 0x10,
    SAVE_MENU_CHOCOBO_RETURN_FADE_IN = 0x11,
    SAVE_MENU_LIST_OPEN = 0x12,
    SAVE_MENU_LIST_PREPARE = 0x13,
    SAVE_MENU_LIST_CHECK_MEMORY_CARD = 0x14,
    SAVE_MENU_LIST_READ_DIRECTORY = 0x15,
    SAVE_MENU_LIST_NEXT_BLOCK = 0x16,
    SAVE_MENU_LIST_WAIT_MEMORY_CARD = 0x17,
    SAVE_MENU_LIST_WAIT_READ = 0x18,
    SAVE_MENU_LIST_RECHECK_MEMORY_CARD = 0x19,
    SAVE_MENU_LIST_LOADED = 0x1A,
    SAVE_MENU_LIST_ENTER = 0x1B,
    SAVE_MENU_LIST_WAIT_CD = 0x1C,
    SAVE_MENU_LIST_SHOW = 0x1D,
    SAVE_MENU_LIST_INPUT = 0x1E,
    SAVE_MENU_NO_MEMORY_CARD = 0x1F,
    SAVE_MENU_NO_MEMORY_CARD_WAIT = 0x20,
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
    SAVE_MENU_SAVE_VERIFY_READ_CHECKSUM = 0x3A,
    SAVE_MENU_SAVE_VERIFY_WAIT_CHECKSUM = 0x3B,
    SAVE_MENU_SAVE_VERIFY_READ_CHECKSUM_COPY = 0x3C,
    SAVE_MENU_SAVE_VERIFY_WAIT_CHECKSUM_COPY = 0x3D,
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
    SAVE_MENU_CHOCOBO_CHANGED_WAIT = 0x4E,
    SAVE_MENU_EXIT_START = 0x4F,
    SAVE_MENU_EXIT = 0x50,
} SaveMenuState;

typedef enum {
    SAVE_MENU_LAYOUT_TITLE = 0,
    SAVE_MENU_LAYOUT_MEMORY_CARD_SELECT = 1,
    SAVE_MENU_LAYOUT_READING_LIST = 2,
    SAVE_MENU_LAYOUT_CHECK_FAILED = 3,
    SAVE_MENU_LAYOUT_OVERWRITE_PROMPT = 4,
    SAVE_MENU_LAYOUT_LIST = 5,
    SAVE_MENU_LAYOUT_LOADING = 6,
    SAVE_MENU_LAYOUT_SAVING = 7,
    SAVE_MENU_LAYOUT_FORMAT_PROMPT = 8,
    SAVE_MENU_LAYOUT_SAVE_FAILED = 9,
    SAVE_MENU_LAYOUT_NO_EMPTY_BLOCKS = 10,
    SAVE_MENU_LAYOUT_NO_SAVE_DATA = 11,
    SAVE_MENU_LAYOUT_LOAD_FAILED = 12,
    SAVE_MENU_LAYOUT_SAVE_DAMAGED = 13,
    SAVE_MENU_LAYOUT_CHOCOBO_WORLD_CHANGED = 14,
    SAVE_MENU_LAYOUT_FORMATTING = 15,
    SAVE_MENU_LAYOUT_FORMAT_FAILED = 16,
    SAVE_MENU_LAYOUT_FORMATTING_COMPLETE = 17,
} SaveMenuLayout;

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
    /** 0x00 */ u8 magic[2]; // "SC"
    /** 0x02 */ u8 type;
    /** 0x03 */ u8 blockCount;
    /** 0x04 */ u8 documentName[64];
    /** 0x44 */ u8 pad44[12];
    /** 0x50 */ u16 fileListIconCount;
    /** 0x52 */ u8 fileType[4]; // "MCX0" in a PocketStation program, "CRD0" in a data file
    /** 0x56 */ u8 gameSelectionPageCount;
    /** 0x57 */ u8 deviceDriverCount;
    /** 0x58 */ u8 pad58[4];
    /** 0x5C */ u32 programStart;
    /** 0x60 */ u16 clut[16];
} MemoryCardTitleFrame;

typedef struct {
    /** 0x00 */ MemoryCardTitleFrame title;
    /** 0x80 */ u8 icon[128]; // 16x16, 4 bits per pixel
    /** 0x100 */ u8 fileListIcon[128]; // 32x32, 1 bit per pixel, shown in the PocketStation's file list
} MemoryCardFileHeader;

typedef struct {
    /** 0x00 */ u16 checksum;
    /** 0x02 */ u16 writeMarker;
    /** 0x04 */ u16 locationId;
    /** 0x06 */ u16 leaderHp;
    /** 0x08 */ u16 leaderMaxHp;
    /** 0x0A */ u16 saveCount;
    /** 0x0C */ u32 gil;
    /** 0x10 */ u32 playTimeSeconds;
    /** 0x14 */ u8 leaderLevel;
    /** 0x15 */ u8 partyCharacterIds[3];
    /** 0x18 */ u8 squallName[12];
    /** 0x24 */ u8 rinoaName[12];
    /** 0x30 */ u8 angeloName[12];
    /** 0x3C */ u8 bokoName[12];
    /** 0x48 */ u8 disc;
    /** 0x49 */ u8 pad49[3];
    /** 0x4C */ u32 saveSequence;
    /** 0x50 */ u8 pad50[0x30];
} SaveBlockHeader;

typedef struct {
    /** 0x000 */ MemoryCardFileHeader card;
    /** 0x180 */ SaveBlockHeader save;
} SaveHeaders;

#define SAVE_BLOCK_HEADERS ((SaveBlockHeader *)MENU_LOAD_BUFFER_ADDR)

// A colour word with its r, g and b at half or three quarters, the top byte kept.
#define halfBrightness(c) ((((c) >> 1) & 0x7F7F7F) | ((c) & 0xFF000000))
#define threeQuarterBrightness(c) (((((c) >> 1) & 0x7F7F7F) + (((c) >> 2) & 0x3F3F3F)) | ((c) & 0xFF000000))

#define scaleByte(byte, n) (((n) * (u8)(byte)) >> 8)

#define SAVE_MARKER_COMPLETE 0x08FF
#define SAVE_MARKER_INCOMPLETE 0xFFFF

#define SJIS_DIGIT_ZERO 0x824F // https://en.wikipedia.org/wiki/Shift_JIS

typedef struct {
    /** 0x0000 */ GameState state;
    /** 0x13A0 */ u16 checksum;
} SaveData;

typedef struct {
    /** 0x0000 */ MemoryCardFileHeader card;
    /** 0x0180 */ SaveData data;
} SaveFile;

typedef enum {
    CHOCOBO_WORLD_PROGRAM_LOAD_WAIT_FOR_CD = 0,
    CHOCOBO_WORLD_PROGRAM_LOAD_START = 1,
    CHOCOBO_WORLD_PROGRAM_LOAD_LOADING = 2,
    CHOCOBO_WORLD_PROGRAM_LOAD_DONE = 3
} ChocoboWorldProgramLoadState;

typedef enum {
    POCKETSTATION_CHECK_NO_REQUEST = 0,
    POCKETSTATION_CHECK_REQUEST_SENT = 1
} PocketStationCheckState;

typedef enum {
    CHOCOBO_WORLD_STEP_OPEN = 0x00,
    CHOCOBO_WORLD_STEP_FADE_IN = 0x01,
    CHOCOBO_WORLD_STEP_CHECK_POCKETSTATION = 0x02,
    CHOCOBO_WORLD_STEP_CHECK_POCKETSTATION_NEXT_FRAME = 0x03,
    CHOCOBO_WORLD_STEP_CHECK_CARD = 0x04,
    CHOCOBO_WORLD_STEP_FIND_PROGRAM_FILE = 0x05,
    CHOCOBO_WORLD_STEP_COUNT_FREE_BLOCKS = 0x06,
    CHOCOBO_WORLD_STEP_SHOW_DOWNLOAD_PROMPT = 0x07,
    CHOCOBO_WORLD_STEP_DOWNLOAD_PROMPT = 0x08,
    CHOCOBO_WORLD_STEP_DOWNLOAD_AGAIN = 0x09,
    CHOCOBO_WORLD_STEP_PREPARE_DOWNLOAD = 0x0A,
    CHOCOBO_WORLD_STEP_WAIT_FOR_PROGRAM_LOAD = 0x0B,
    CHOCOBO_WORLD_STEP_SHOW_FORMAT_PROMPT = 0x0C,
    CHOCOBO_WORLD_STEP_FORMAT_PROMPT = 0x0D,
    CHOCOBO_WORLD_STEP_FORMAT_DELAY_1 = 0x0E,
    CHOCOBO_WORLD_STEP_FORMAT_DELAY_2 = 0x0F,
    CHOCOBO_WORLD_STEP_FORMAT = 0x10,
    CHOCOBO_WORLD_STEP_SHOW_FORMAT_COMPLETE = 0x11,
    CHOCOBO_WORLD_STEP_FORMAT_COMPLETE = 0x12,
    CHOCOBO_WORLD_STEP_START_DOWNLOAD = 0x13,
    CHOCOBO_WORLD_STEP_FADE_DOWNLOAD_PAGE_IN = 0x14,
    CHOCOBO_WORLD_STEP_DOWNLOAD_DELAY_1 = 0x15,
    CHOCOBO_WORLD_STEP_DOWNLOAD_DELAY_2 = 0x16,
    CHOCOBO_WORLD_STEP_WRITE_DOWNLOAD_PART = 0x17,
    CHOCOBO_WORLD_STEP_START_DOWNLOAD_PAGE_WAIT = 0x18,
    CHOCOBO_WORLD_STEP_DOWNLOAD_PAGE_WAIT = 0x19,
    CHOCOBO_WORLD_STEP_FADE_DOWNLOAD_PAGE_OUT = 0x1A,
    CHOCOBO_WORLD_STEP_FADE_NEXT_DOWNLOAD_PAGE_IN = 0x1B,
    CHOCOBO_WORLD_STEP_DOWNLOAD_COMPLETE = 0x1C,
    CHOCOBO_WORLD_STEP_DOWNLOAD_FAILED = 0x1D,
    CHOCOBO_WORLD_STEP_CHECK_RUNNING_PROGRAM = 0x1E,
    CHOCOBO_WORLD_STEP_UNUSED_CLOSE = 0x1F,
    CHOCOBO_WORLD_STEP_ALREADY_DOWNLOADED = 0x20,
    CHOCOBO_WORLD_STEP_SHOW_START_UP_PROMPT = 0x21,
    CHOCOBO_WORLD_STEP_START_UP_PROMPT = 0x22,
    CHOCOBO_WORLD_STEP_START_PROGRAM = 0x23,
    CHOCOBO_WORLD_STEP_OPEN_MENU = 0x24,
    CHOCOBO_WORLD_STEP_WAIT_FOR_CD = 0x25,
    CHOCOBO_WORLD_STEP_SLIDE_MENU_IN = 0x26,
    CHOCOBO_WORLD_STEP_MENU = 0x27,
    CHOCOBO_WORLD_STEP_WORLD = 0x28,
    CHOCOBO_WORLD_STEP_WORLD_DONE = 0x29,
    CHOCOBO_WORLD_STEP_DO_OVER = 0x2A,
    CHOCOBO_WORLD_STEP_DO_OVER_CONFIRMED = 0x2B,
    CHOCOBO_WORLD_STEP_DO_OVER_DONE = 0x2C,
    CHOCOBO_WORLD_STEP_HOME = 0x2D,
    CHOCOBO_WORLD_STEP_BUILD_RECEIVED_ITEMS = 0x2E,
    CHOCOBO_WORLD_STEP_SHOW_RECEIVED_ITEMS = 0x2F,
    CHOCOBO_WORLD_STEP_SLIDE_RECEIVED_ITEMS_IN = 0x30,
    CHOCOBO_WORLD_STEP_RECEIVED_ITEMS_SHOWN = 0x31,
    CHOCOBO_WORLD_STEP_RECEIVED_ITEMS = 0x32,
    CHOCOBO_WORLD_STEP_TURN_RECEIVED_ITEMS_PAGE = 0x33,
    CHOCOBO_WORLD_STEP_ADD_RECEIVED_ITEMS = 0x34,
    CHOCOBO_WORLD_STEP_SLIDE_RECEIVED_ITEMS_OUT = 0x35,
    CHOCOBO_WORLD_STEP_OPEN_HOW_TO_PLAY = 0x36,
    CHOCOBO_WORLD_STEP_LOAD_HOW_TO_PLAY_PICTURE = 0x37,
    CHOCOBO_WORLD_STEP_FADE_MENU_OUT = 0x38,
    CHOCOBO_WORLD_STEP_WAIT_FOR_HOW_TO_PLAY_PICTURE = 0x39,
    CHOCOBO_WORLD_STEP_SHOW_HOW_TO_PLAY_PAGE = 0x3A,
    CHOCOBO_WORLD_STEP_FADE_HOW_TO_PLAY_PAGE_IN = 0x3B,
    CHOCOBO_WORLD_STEP_HOW_TO_PLAY_PAGE_SHOWN = 0x3C,
    CHOCOBO_WORLD_STEP_HOW_TO_PLAY = 0x3D,
    CHOCOBO_WORLD_STEP_TURN_HOW_TO_PLAY_PAGE = 0x3E,
    CHOCOBO_WORLD_STEP_FADE_HOW_TO_PLAY_PAGE_OUT = 0x3F,
    CHOCOBO_WORLD_STEP_WAIT_FOR_NEXT_HOW_TO_PLAY_PICTURE = 0x40,
    CHOCOBO_WORLD_STEP_CLOSE_HOW_TO_PLAY = 0x41,
    CHOCOBO_WORLD_STEP_FADE_HOW_TO_PLAY_PAGE_OUT_TO_MENU = 0x42,
    CHOCOBO_WORLD_STEP_HIDE_HOW_TO_PLAY_PAGE = 0x43,
    CHOCOBO_WORLD_STEP_WAIT_FOR_MENU_PICTURE = 0x44,
    CHOCOBO_WORLD_STEP_FADE_MENU_IN = 0x45,
    CHOCOBO_WORLD_STEP_CLOSE = 0x46,
    CHOCOBO_WORLD_STEP_FADE_OUT_AND_CLOSE = 0x47,
    CHOCOBO_WORLD_STEP_SHOW_YES_NO_PROMPT = 0x48,
    CHOCOBO_WORLD_STEP_YES_NO_PROMPT = 0x49,
    CHOCOBO_WORLD_STEP_SHOW_MESSAGE = 0x4A,
    CHOCOBO_WORLD_STEP_MESSAGE = 0x4B
} ChocoboWorldMenuStep;

typedef struct {
    /** 0x00 */ s32 task[4];
    /** 0x10 */ u16 step; // see enum ChocoboWorldMenuStep
    /** 0x12 */ u8 pad12[4];
    /** 0x16 */ u16 nextStep;
    /** 0x18 */ u16 cancelStep;
    /** 0x1A */ u16 cardErrorStep;
    /** 0x1C */ u8 pad1C[4];
    /** 0x20 */ u8 *helpText;
    /** 0x24 */ u8 *messageText;
    /** 0x28 */ SaveMenuCtx *unk28;
    /** 0x2C */ s16 fade;
    /** 0x2E */ s16 pageFade;
    /** 0x30 */ s16 timer;
    /** 0x32 */ s16 statusWindowSlide; // fixed point decimal 1.0 = ONE (0x1000)
    /** 0x34 */ s16 receivedItemsSlide;
    /** 0x36 */ s16 menuFade;
    /** 0x38 */ s16 receivedItemsPageSlide;
    /** 0x3A */ u8 receivedItemsPage;
    /** 0x3B */ u8 previousReceivedItemsPage;
    /** 0x3C */ u8 selectedCard;
    /** 0x3D */ u8 isChocoboWorldConfirmationVisible;
    /** 0x3E */ u8 unk3E;
    /** 0x3F */ s8 promptCursor;
    /** 0x40 */ u8 pad40;
    /** 0x41 */ u8 isPageVisible;
    /** 0x42 */ u8 unk42;
    /** 0x43 */ u8 pad43;
    /** 0x44 */ u8 programLoadState; // see enum ChocoboWorldProgramLoadState
    /** 0x45 */ u8 enabledMenuEntries;
    /** 0x46 */ s8 menuCursor;
    /** 0x47 */ s8 unk47;
    /** 0x48 */ u8 receivedItemCount;
    /** 0x49 */ u8 wasMinimogFoundThisTrip;
    /** 0x4A */ u8 unk4A;
    /** 0x4B */ u8 shownPage;
    /** 0x4C */ u8 pad4C;
    /** 0x4D */ u8 unk4D;
    /** 0x4E */ u8 pageCount;
    /** 0x4F */ u8 pageCursor;
    /** 0x50 */ u8 foundItemClassCounts[4];
    /** 0x54 */ s16 unk54;
    /** 0x56 */ u8 unk56;
} ChocoboWorldMenuCtx;

#define memoryCardPort(slot) ((slot) << 4)

#define MEMORY_CARD_STATUS_POCKETSTATION 0x10
#define CHOCOBO_WORLD_MENU_WORLD (1 << 0)
#define CHOCOBO_WORLD_MENU_HOME (1 << 1)
#define CHOCOBO_WORLD_MENU_DO_OVER (1 << 2)
#define CHOCOBO_WORLD_MENU_HOW_TO_PLAY (1 << 3)
#define CHOCOBO_WORLD_ID_BOKO_EXISTS (1 << 15)
#define CHOCOBO_WORLD_MAP_SIZE 18 // i.e. this number squared is the number of map cells.
#define CHOCOBO_WORLD_SAVE_DATA_ADDR 0x200 // PocketStation RAM address of Chocobo World's live save data
#define CHOCOBO_WORLD_INCOMING_DATA_ADDR 0x280 // PocketStation RAM address of the copy FF8 hands to Chocobo World
#define BOKO_LOCATION_NOT_READ_YET 0xFF
#define POCKETSTATION_TRANSFER_MAX_TRIES 8
#define CHOCOBO_WORLD_PROGRAM_ADDR (MENU_SUBOVERLAY_ADDR + 0x800)

typedef struct {
    /** 0x0 */ u16 id;
    /** 0x2 */ u16 weaponDamageDigits;
    /** 0x4 */ u8 hp; // BCD
    /** 0x5 */ u8 kind;
    /** 0x6 */ s16 attackGauge;
} ChocoboWorldFighter;

typedef struct {
    /** 0x00 */ ChocoboWorldData boko;
    /** 0x40 */ u8 reserved40[0x20];
    /** 0x60 */ ChocoboWorldFighter linkOut;
    /** 0x68 */ u8 reserved68[8];
    /** 0x70 */ ChocoboWorldFighter player;
    /** 0x78 */ ChocoboWorldFighter enemy;
} ChocoboWorldSaveData;

typedef union {
    u8 bytes[0x12];
    struct {
        /** 0x00 */ u16 dirIndex; // name from OpenPSK
        /** 0x02 */ u8 unk2[2];
        /** 0x04 */ s32 serialNumber;
        /** 0x08 */ u8 currentDate[4];
        /** 0x0C */ u8 currentTime[4];
        /** 0x10 */ u8 unk10[2];
    } fields;
} McxAllInfoState;

extern u8 g_mostRecentSaveBlock[];
extern u32 D_80097424[];
extern u32 g_highestSaveSequence;
extern u8 g_memoryCardBlockStatus[MEMORY_CARD_NUM_BLOCKS];
extern u16 D_801EC290;
extern u16 D_801EC292;
extern u16 D_80083792[];
extern char D_801EB9E0[];
extern char D_801EB9E4[];
extern MemoryCardFileHeader *g_saveHeaderTemplates[16];
extern char D_8005624C[];
extern char D_80056260[];
extern u8 D_801EBD34[];
extern ST_D_801FAB98 D_801EBD38[];
extern u8 g_chocoboWorldHowToPlayPageList[];
extern u16 g_chocoboWorldMenuEntryTextIds[];
extern u16 D_801EBD54[];
extern MagazinePageEntry g_chocoboWorldHowToPlayPages[];
extern u8 g_chocoboWorldItemClassTable[];
extern struct DIRENTRY D_801EC2B0;
extern s32 D_801EC2D0;
extern McxAllInfoState D_801EC2E0;
extern u8 D_801EC2F4;
extern u8 D_801EC2F5;
extern s32 D_801EC2F8;

static void ResetPocketStationCheck(void);
static void ClearPocketStationExecFlag(void);
static void ClearGameState(void);
static void ResetTripleTriadDataWrapper(void);
static void RecalcPartyStatsWrapper(void);
static void ResetTripleTriadData(void);
static s32 ConvertBcdByteToBinary(s32 a0);
static s32 GetRandom8BitNumber(void);
static s32 GetHeaderSize(void);
static void *GetSaveBlockHeader(s32 block);
static MemoryCardFileHeader *GetSaveErrorHeader(void);
static void ClearSaveMenuBuffer(void);
static void LoadInitOut(void);
static s32 BuildSaveHeaders(s32 slot, SaveHeaders *dst);
static s32 BuildSaveFile(s32 slot, u8 *dst);
static void PollMemoryCardSlots(SaveMenuCtx *ctx);
static s32 IsAnyMemoryCardInserted(SaveMenuCtx *ctx);
static void InitNewGameNamesAndParty(void);
static void *DrawSaveMenuHelpWindow(void *ot, void *prim, s32 x, s32 y, u8 *text);
static void *DrawSaveMenuSlotLabelWindow(SaveMenuCtx *ctx, void *ot, P_TAG *prim, s32 x, s32 y, s32 card);
static void *DrawSaveMenuMemoryCardWindow(SaveMenuCtx *ctx, void *ot, void *prim, s32 x, s32 y, s32 card);
static void *DrawSaveMenuChocoboWorldWindow(SaveMenuCtx *ctx, void *ot, void *prim, s32 x, s32 y, s32 card);
static void *SaveFileDrawPartyPortraits(void *ot, void *prim, s32 x, s32 y, s32 slot);
static void *SaveFileDrawPartyLeaderName(void *ot, void *prim, s32 x, s32 y, s32 slot);
static void *SaveFileDrawDisc(void *ot, void *prim, s32 x, s32 y, s32 slot);
static void *SaveFileDrawGilAmount(void *ot, TSPRT *prim, s32 x, s32 y, s32 slot);
static void *SaveFileDrawLevel(void *ot, SPRT *prim, s32 x, s32 y, s32 slot);
static void *SaveFileDrawPlaytime(void *ot, TSPRT *prim, s32 x, s32 y, s32 slot);
static void *SaveFileDrawLocationName(void *ot, void *prim, s32 x, s32 y, s32 slot);
static void *SaveFileDrawBlockNumber(void *ot, TSPRT *prim, s32 x, s32 y, s32 slot);
static void *SaveFileDrawLocationBox(void *ot, void *prim, s32 x, s32 y);
static void *SaveFileDrawBlock(SaveMenuCtx *ctx, void *ot, void *prim, s32 x, s32 y, s32 block);
static void *SaveFileDrawList(SaveMenuCtx *ctx, void *ot, void *prim);
static void *DrawSaveMenuCheckFailedMessage(SaveMenuCtx *ctx, void *ot, void *prim);
static void *DrawSaveMenuDoNotRemoveMessage(SaveMenuCtx *ctx, void *ot, void *prim);
static void *DrawSaveMenuSaveFailedMessage(SaveMenuCtx *ctx, void *ot, void *prim);
static void *DrawSaveMenuNoEmptyBlocksMessage(SaveMenuCtx *ctx, void *ot, void *prim);
static void *DrawSaveMenuChocoboWorldChangedMessage(SaveMenuCtx *ctx, void *ot, void *prim);
static void *DrawSaveMenuLoadFailedMessage(SaveMenuCtx *ctx, void *ot, void *prim);
static void *DrawSaveMenuNoSaveDataMessage(SaveMenuCtx *ctx, void *ot, void *prim);
static void *DrawSaveMenuSaveDamagedMessage(SaveMenuCtx *ctx, void *ot, void *prim);
static void *DrawSaveMenuInfoWindow(SaveMenuCtx *ctx, void *ot, void *prim, s32 x, s32 y);
static void *DrawTitleNewGameContinue(SaveMenuCtx *ctx, void *ot, void *prim);
static void *DrawSaveMenuFormattingMessage(void *ot, void *prim);
static void *DrawSaveMenuFormattingCompleteMessage(void *ot, void *prim);
static void *DrawSaveMenuFormatFailedMessage(void *ot, void *prim);
static void *DrawSaveMenuProgressBar(void *ot, void *prim, s32 progress);
static void *DrawSaveMenuDataSavedMessage(void *ot, void *prim, s32 timer, s32 row);
static TSPRT *DrawTitleArt(void *ot, TSPRT *prim, s32 brightness);
static s32 ConvertBcdLevelToBinary(s32 bcd);
static void *DrawChocoboWorldSelectedMemoryCardBox(ChocoboWorldMenuCtx *ctx, void *ot, void *prim);
static void *DrawChocoboWorldTitleBox(ChocoboWorldMenuCtx *ctx, void *ot, void *prim);
static void *DrawChocoboWorldHelpBox(ChocoboWorldMenuCtx *ctx, void *ot, void *prim);
static void *DrawChocoboWorldMessageBox(void *ot, void *prim, u8 *text);
static void WriteTenDecimalDigits(u32 value, u8 *buf, s32 digitOffset);
static void WriteThreeDecimalDigits(u32 value, u8 *buf, s32 digitOffset);
static s32 ConvertBinaryToBcd(s32 value);
static u8 AddToBcdByte(u8 bcd, s32 delta);
static u8 SubtractFromBcdByte(u8 bcd, s32 delta);
static s32 CalculateBokoIdFromSerialNumber(void);
static s32 CalculateBokoMaxHp(s32 bcdLevel, s32 idRank);
static s32 RollBokoWeaponDamageDigits(u8 bcdBudget);
static s32 GetRandomChocoboWorldMapCell(s32 bokoX, s32 bokoY);
static s32 IsChocoboWorldMapCellFree(s32 x, s32 y, s32 eventCellCount, u8 *eventCells);
static void WriteEightHexDigits(s32 value, u8 *buf, s32 digitOffset);
static void MoveChocoboWorldEventCellToRandomLocation(ChocoboWorldData *cw, s32 eventCellIndex);
static void RandomizeChocoboWorldEventCells(void);
static void RelocateChocoboWorldEventCellUnderBoko(void);
static void RefreshChocoboWorldMap(void);
static void StartNewChocoboWorldMap(void);
static void InitNewBoko(void);
static u8 *GetChocoboWorldHowToPlayText(s32 textId);
static SpriteTable *GetMenuImageBufferTable(void);
static void *DrawChocoboWorldHowToPlayPictures(void *ot, void *prim, MenuDisplayConfig *cfg, u32 color,
        MagazinePageEntry *magPage);
static void *DrawChocoboWorldHowToPlayText(void *ot, void *prim, MenuDisplayConfig *cfg, u32 color,
        MagazinePageEntry *magPage);
static void *DrawChocoboWorldHowToPlayPageWindow(void *ot, void *prim, MenuDisplayConfig *cfg, u32 color,
        MagazinePageEntry *magPage);
static void *DrawChocoboWorldHowToPlayPage(void *ot, void *prim, s32 x, s32 y, MagazinePageEntry *magPage);
static void *DrawChocoboWorldWarningBox(void *ot, void *prim, s32 a2, s32 y, s32 scale);
static void *DrawChocoboWorldMenuEntriesBox(void *ot, void *prim, s32 x, s32 y, s32 mask);
static void *DrawChocoboWorldBokoHp(void *ot, void *prim, s32 x, s32 y, s32 color, u32 a, u32 b);
static void *DrawChocoboWorldBokoLevel(void *ot, void *prim, s32 x, s32 y, s32 color, s32 value);
static void *DrawChocoboWorldBcdDigits(void *ot, void *prim, s32 x, s32 y, s32 color, s32 value, s32 digits);
static void *DrawChocoboWorldStatusBox(ChocoboWorldMenuCtx *ctx, void *ot, void *prim, s32 x, s32 y);
static void *DrawChocoboWorldBokoStatus(ChocoboWorldMenuCtx *ctx, void *ot, void *prim, s32 x, s32 y);
static void *DrawChocoboWorldMenu(ChocoboWorldMenuCtx *ctx, void *ot, void *prim);
static void *DrawChocoboWorldMiniMogStatus(ChocoboWorldMenuCtx *ctx, void *ot, void *prim, s32 x, s32 y);
static void *DrawChocoboWorldReceivedItemsBox(ChocoboWorldMenuCtx *ctx, void *ot, void *prim, s32 x, s32 y);
static void *DrawChocoboWorldReceivedItemRow(void *ot, void *prim, s32 page, s32 rowInPage, s32 x);
static s32 CalculateBokoIdRank(s32 value);
static void *DrawSaveMenu(SaveMenuCtx *ctx, void *ot, void *prim);
static void InitSaveMenuContext(s32 unused, SaveMenuCtx *ctx);

static void DrawHandPointer(SaveMenuCtx *ctx, s32 slot, s32 column);
static u8 *GetHelpTextForSelectedSlot(SaveMenuCtx *ctx, s32 column);
static s32 SaveMenuUpdate(SaveMenuCtx *ctx);
static void LoadHowToPlayPicture(s32 pictureNumber);
static s32 WriteChocoboWorldSaveData(ChocoboWorldMenuCtx *ctx, ChocoboWorldSaveData *data);
static MagazinePageEntry *GetChocoboWorldHowToPlayPage(s32 pageNumber);
static void UpdateChocoboWorldMenu(ChocoboWorldMenuCtx *ctx);
static MemoryCardStatus GetPocketStationCardStatus(s32 cardStatus);
static s32 UpdateChocoboWorldMenuEntries(ChocoboWorldMenuCtx *ctx);
static s32 BringBokoHomeFromPocketStation(ChocoboWorldMenuCtx *ctx, ChocoboWorldData *pocketStationData);
static void PrepareBokoForChocoboWorld(ChocoboWorldSaveData *pocketStationData);
static void MarkBokoSentToChocoboWorld(void);
static void DrawChocoboWorldMenuCursor(ChocoboWorldMenuCtx *ctx, s32 isActive, s32 cursorRow);
static s32 ReadChocoboWorldSaveData(ChocoboWorldMenuCtx *ctx, ChocoboWorldSaveData *data);
static void UpdateChocoboWorldProgramLoad(ChocoboWorldMenuCtx *ctx);
static MemoryCardStatus PollPocketStationCheck(s32 port);
static s32 ShowPocketStationTransferDisplay(s32 enabled, s32 port, s32 dir, s32 timeout);
static s32 HidePocketStationTransferDisplay(s32 enabled, s32 port);

static void *GetSaveBlockHeader(s32 block) {
    return &SAVE_BLOCK_HEADERS[block];
}

static void SetChocoboWorldChanged(void) {
    g_chocoboWorldChanged = 1;
}

static s32 GetHeaderSize(void) {
    return sizeof(MemoryCardFileHeader);
}

static MemoryCardFileHeader *GetSaveErrorHeader(void) {
    return g_saveHeaderTemplates[0];
}

static void ClearSaveMenuBuffer(void) {
    u8 *buf = (u8 *)MENU_SUBOVERLAY_ADDR;
    s32 count;

    for (count = MENU_LOAD_BUFFER_ADDR - MENU_SUBOVERLAY_ADDR; count > 0; count--) {
        *buf++ = 0;
    }
}

static void LoadInitOut(void) {
    s32 id = DISC_FILE_INIT_OUT;
    s32 size;

    ClearSaveMenuBuffer();
    LoadDiscFile(id, MENU_SUBOVERLAY_ADDR);
    while (pollCdReadStatus() != 0);
    size = D_80097424[id * 2];
    CopyBytes((u8 *)MENU_SUBOVERLAY_ADDR, (u8 *)g_gameState.gfs, size);
}

static u8 *WriteTwoDigitNumber(u8 *dst, s32 value) {
    s32 tens = value / 10;
    s32 ones = value % 10;

    // The SJIS encoding has 0-9 all in a row, use encoded 0 as offset and add number
    tens += SJIS_DIGIT_ZERO;
    ones += SJIS_DIGIT_ZERO;
    *dst++ = tens >> 8;
    *dst++ = tens;
    *dst++ = ones >> 8;
    *dst++ = ones;
    return dst;
}

static s32 IsSaveFullyWritten(s32 block) {
    SaveBlockHeader *header = GetSaveBlockHeader(block);

    return header->writeMarker == SAVE_MARKER_COMPLETE;
}

/**
 * @brief Build the headers of a save file.
 *
 * The title shows the play time, and the save is marked as fully written. It also lists the block as an FF8 save.
 *
 * @param slot Save slot on the memory card, 0 to 14.
 * @param dst Buffer for the headers.
 * @return Number of bytes to write to the card.
 */
static s32 BuildSaveHeaders(s32 slot, SaveHeaders *dst) {
    SaveBlockHeader *saveHeader;
    u32 playTime;
    u8 *cursor;
    s32 hours;
    s32 minutes;

    // Copy this block's card header template, then its save header marked as fully written.
    slot++;
    cursor = (u8 *)g_saveHeaderTemplates[slot];
    saveHeader = GetSaveBlockHeader(slot - 1);
    saveHeader->writeMarker = SAVE_MARKER_COMPLETE;
    CopyBytes(cursor, (u8 *)&dst->card, sizeof(dst->card));
    CopyBytes((u8 *)saveHeader, (u8 *)&dst->save, sizeof(dst->save));

    // Play time in minutes. The counter ticks every 59.8 frames, so a minute is 60 ticks on NTSC and 50 on PAL.
    playTime = saveHeader->playTimeSeconds;
    if (GetVideoMode() == MODE_NTSC) {
        playTime /= 60;
    } else {
        playTime /= 50;
    }

    // Append the play time to the title as hours and minutes, at most 99:59.
    cursor = dst->card.title.documentName;
    cursor += btlStrlen(cursor);
    playTime = min(playTime, 5999);
    minutes = playTime % 60;
    hours = playTime / 60;
    cursor = WriteTwoDigitNumber(cursor, hours);
    AppendString(cursor, D_801EBD34);
    WriteTwoDigitNumber(cursor + btlStrlen(cursor), minutes);

    g_memoryCardBlockStatus[slot - 1] = BLOCK_FF8_SAVE;
    return sizeof(*dst);
}

/**
 * @brief Build a whole save file from the current game state.
 *
 * The file is the card header, then the game state with its checksum, padded with zeros to a whole card frame.
 * It starts with the error header and the save marked as not fully written, until BuildSaveHeaders writes the
 * slot's own headers. It also updates the save list's copy of the slot's header.
 *
 * @param slot Save slot on the memory card, 0 to 14.
 * @param dst Buffer for the file.
 * @return Number of bytes to write to the card.
 */
static s32 BuildSaveFile(s32 slot, u8 *dst) {
    MemoryCardFileHeader *src;
    SaveData *save;
    s32 i;
    s32 leader;
    s32 id;

    // Clear the buffer, so the file is padded with zeros up to a whole card frame.
    src = g_saveHeaderTemplates[0];
    ClearSaveMenuBuffer();

    // Start with the error header, which the second write replaces with the slot's own header.
    CopyBytes((u8 *)src, dst, sizeof(MemoryCardFileHeader));
    dst += sizeof(MemoryCardFileHeader);

    // Copy the game state after the card header.
    g_gameState.saveCount++;
    CopyBytes((u8 *)&g_gameState, dst, sizeof(SaveData));
    save = (SaveData *)dst;

    // Checksum the state from the GF records to the end, and mark the save as not fully written yet.
    save->checksum = 0;
    leader = func_800377B4(0x1350, (u8 *)save->state.gfs);
    save->state.checksum = leader;
    save->checksum = leader;
    save->state.writeMarker = SAVE_MARKER_INCOMPLETE;

    // Fill in the summary that the save list shows. The leader is the first filled party slot.
    leader = 0;
    for (i = 0; i < 3; i++) {
        if (save->state.mainData.partyMembers[i] != 0xFF) {
            leader = i;
            break;
        }
    }
    save->state.leaderLevel = g_partyData.members[leader].currentLevel;
    for (i = 0; i < 3; i++) {
        id = save->state.mainData.partyMembers[i];
        if (id != 0xFF) {
            id = save->state.chars[id].characterId;
        }
        save->state.partyCharacterIds[i] = id;
    }
    save->state.leaderHp = g_partyData.members[leader].currentHp;
    save->state.leaderMaxHp = g_partyData.members[leader].maxHp;
    if (g_gameState.mainData.partyLockFlag & PARTY_LOCK_LOCKED) {
        save->state.gil = save->state.mainData.dreamGil;
    } else {
        save->state.gil = save->state.mainData.gil;
    }
    save->state.playTimeSeconds = save->state.mainData.playTimeSeconds;
    save->state.saveSequence = ++g_highestSaveSequence;

    // Update the save list's copy of this slot's header.
    CopyBytes((u8 *)save, GetSaveBlockHeader(slot), sizeof(SaveBlockHeader));

    // The card writes whole frames.
    return (sizeof(SaveFile) + MEMORY_CARD_FRAME_SIZE - 1) / MEMORY_CARD_FRAME_SIZE * MEMORY_CARD_FRAME_SIZE;
}

static u8 *GetSaveMenuLabel(SaveMenuText id) {
    return GetMenuText(MENU_TEXT_TABLE_MNGRP, MNGRP1_SECTION_SAVE_MENU, id, MENU_TEXT_LABEL);
}

static u8 *GetSaveMenuHelpText(SaveMenuText id) {
    return GetMenuText(MENU_TEXT_TABLE_MNGRP, MNGRP1_SECTION_SAVE_MENU, id, MENU_TEXT_HELP);
}

static void DrawHandPointer(SaveMenuCtx *ctx, s32 slot, s32 column) {
    s32 y = slot ? 152 : 100;
    s32 x = column ? ctx->chocoboColumnX + 7 : ctx->cardColumnX + 7;

    func_801F0994(0, x, y);
}

/**
 * @brief Draw the title menu's hand pointer next to a row.
 *
 * @param brightness The hand's brightness in fixed point. ONE (4096) draws it at
 * full brightness, and 0 makes it black.
 * @param x The screen X the hand points at.
 * @param row 0 for NEW GAME, 1 for Continue.
 */
static void DrawTitleHandPointer(s32 brightness, s32 x, s32 row) {
    func_801F0954(1, brightness, x, row * 24 + 163);
}

static void DrawHandPointerAtMemoryCardBlock(s32 block) {
    func_801F0994(0, 34, (block % 3) * 53 + 60);
}

static void PollMemoryCardSlots(SaveMenuCtx *ctx) {
    s32 status;

    status = PollPocketStationCheck(ctx->pollPort);
    if (status != MEMORY_CARD_STATUS_NOT_READY) {
        if (ctx->pollPort == memoryCardPort(0)) {
            ctx->cardStatus[0] = status & ~MEMORY_CARD_STATUS_POCKETSTATION;
            if (ctx->cardStatus[0] != MEMORY_CARD_STATUS_UNCHANGED) {
                // Memory card has changed, so clear which block has most recent save
                g_mostRecentSaveBlock[0] = 0;
            }
            if (status & MEMORY_CARD_STATUS_POCKETSTATION) {
                ctx->hasPocketStation[0] = 1;
            } else {
                ctx->hasPocketStation[0] = 0;
            }
            ctx->pollPort = memoryCardPort(1);
        } else {
            ctx->cardStatus[1] = status & ~MEMORY_CARD_STATUS_POCKETSTATION;
            if (ctx->cardStatus[1] != MEMORY_CARD_STATUS_UNCHANGED) {
                // Memory card has changed, so clear which block has most recent save
                g_mostRecentSaveBlock[1] = 0;
            }
            if (status & MEMORY_CARD_STATUS_POCKETSTATION) {
                ctx->hasPocketStation[1] = 1;
            } else {
                ctx->hasPocketStation[1] = 0;
            }
            ctx->pollPort = memoryCardPort(0);
        }
    }
}

static s32 IsAnyMemoryCardInserted(SaveMenuCtx *ctx) {
    s32 anyMemoryCardInserted;
    u32 cardStatus;

    cardStatus = ctx->cardStatus[0];
    anyMemoryCardInserted = cardStatus == MEMORY_CARD_STATUS_UNCHANGED || cardStatus == MEMORY_CARD_STATUS_CHANGED;
    cardStatus = ctx->cardStatus[1];
    if (cardStatus == MEMORY_CARD_STATUS_UNCHANGED || cardStatus == MEMORY_CARD_STATUS_CHANGED) {
        anyMemoryCardInserted = 1;
    }
    ctx->anyCardReady = anyMemoryCardInserted;

    return anyMemoryCardInserted;
}

static u8 *GetHelpTextForSelectedSlot(SaveMenuCtx *ctx, s32 column) {
    s32 slot;
    s32 cardStatus;

    slot = ctx->selectedCard;
    cardStatus = ctx->cardStatus[slot];

    if (column != 0) {
        if (cardStatus == MEMORY_CARD_STATUS_UNCHANGED || cardStatus == MEMORY_CARD_STATUS_CHANGED) {
            if (ctx->hasPocketStation[slot] == 1) {
                return GetSaveMenuHelpText(SAVE_TEXT_CHOCOBO_WORLD);
            }
            return GetSaveMenuLabel(SAVE_TEXT_NO_POCKETSTATION);
        }
        return GetSaveMenuLabel(SAVE_TEXT_NO_POCKETSTATION);
    } else {
        if (cardStatus == MEMORY_CARD_STATUS_UNCHANGED || cardStatus == MEMORY_CARD_STATUS_CHANGED) {
            s32 id = SAVE_TEXT_FINAL_FANTASY_SAVE;
            if (ctx->isLoading == 1) {
                id = SAVE_TEXT_FINAL_FANTASY_LOAD;
            }
            return GetSaveMenuHelpText(id);
        }
        return GetSaveMenuLabel(SAVE_TEXT_NO_MEMORY_CARD);
    }
}

static void InitNewGameNamesAndParty(void) {
    s32 i;
    s32 id;

    CopyString(g_gameState.squallName, GetSaveMenuLabel(SAVE_TEXT_SQUALL));
    CopyString(g_gameState.rinoaName, GetSaveMenuLabel(SAVE_TEXT_RINOA));
    CopyString(g_gameState.angeloName, GetSaveMenuLabel(SAVE_TEXT_ANGELO));
    CopyString(g_gameState.bokoName, GetSaveMenuLabel(SAVE_TEXT_BOKO));
    CopyString(g_gameState.mainData.grieverName, GetSaveMenuLabel(SAVE_TEXT_GRIEVER));
    for (i = 0; i < 3; i++) {
        id = g_gameState.mainData.partyMembers[i];
        if (id != PARTY_SLOT_EMPTY && !(g_gameState.chars[id].exists & CHAR_FLAG_PRESENT)) {
            g_gameState.mainData.partyMembers[i] = PARTY_SLOT_EMPTY;
        }
        id = g_gameState.battleParty[i];
        if (id != PARTY_SLOT_EMPTY && !(g_gameState.chars[id].exists & CHAR_FLAG_PRESENT)) {
            g_gameState.battleParty[i] = PARTY_SLOT_EMPTY;
        }
    }
    g_gameState.writeMarker = SAVE_MARKER_COMPLETE;
}

static s32 SaveMenuUpdate(SaveMenuCtx *ctx) {
    struct DIRENTRY dirEntry;
    char fileNames[16][32];
    char searchPattern[32];
    char saveFilename[32];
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
    MemoryCardStatus poll1;
    MemoryCardStatus poll2;
    MemoryCardEvent poll3;
    MemoryCardStatus poll4;
    MemoryCardStatus poll5;
    MemoryCardStatus poll6;
    MemoryCardStatus poll7;
    MemoryCardStatus poll8;
    MemoryCardStatus poll9;
    MemoryCardStatus poll10;
    s32 poll11;
    MemoryCardEvent poll12;
    MemoryCardEvent poll13;
    s32 poll14;
    s32 poll15;
    MemoryCardEvent poll16;
    s32 slotStatus;
    s32 blockSize;
    s32 writeSize;
    s32 writeSize2;
    struct DIRENTRY *fileFound;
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
        *stepPtr = SAVE_MENU_MEMORY_CARD_SELECT_FADE_IN;
        ctx->cardStatus[0] = MEMORY_CARD_STATUS_NO_CARD;
        ctx->cardStatus[1] = MEMORY_CARD_STATUS_NO_CARD;
        ctx->hasPocketStation[0] = 0;
        ctx->hasPocketStation[1] = 0;
        ctx->selectedCard = 0;
        ResetMemoryCardStatusPoll();
        ResetPocketStationCheck();
        break;
    case SAVE_MENU_MEMORY_CARD_SELECT_FADE_IN:
        ctx->layout = SAVE_MENU_LAYOUT_MEMORY_CARD_SELECT;
        ctx->brightness += 0x199;
        PollMemoryCardSlots(ctx);
        ctx->helpMsg = GetHelpTextForSelectedSlot(ctx, ctx->columnCursor);
        if (ctx->brightness >= ONE) {
            ctx->brightness = ONE;
            *stepPtr = SAVE_MENU_MEMORY_CARD_SELECT_ENTER;
        }
        func_801F0948(ctx->brightness);
        DrawHandPointer(ctx, ctx->selectedCard, ctx->columnCursor);
        break;
    case SAVE_MENU_TITLE_INIT:
        one = 1;
        WaitForMemoryCardsIdle();
        if (ctx->isLoading == one) {
            func_801F1DB0(0);
        }
        ctx->pollPort = memoryCardPort(0);
        ctx->layout = SAVE_MENU_LAYOUT_TITLE;
        ctx->titleCursor = one;
        ResetMemoryCardStatusPoll();
        ResetPocketStationCheck();
        DrawTitleHandPointer(0, ctx->titleMenuX, ctx->titleCursor);
        *stepPtr = SAVE_MENU_TITLE_WAIT_CD;
        break;
    case SAVE_MENU_TITLE_WAIT_CD:
        PollMemoryCardSlots(ctx);
        IsAnyMemoryCardInserted(ctx);
        if (pollCdReadStatus() == 0) {
            *stepPtr = SAVE_MENU_TITLE_FADE_IN;
        }
        DrawTitleHandPointer(0, ctx->titleMenuX, ctx->titleCursor);
        break;
    case SAVE_MENU_TITLE_FADE_IN:
        PollMemoryCardSlots(ctx);
        IsAnyMemoryCardInserted(ctx);
        ctx->brightness += 0x199;
        if (ctx->brightness >= ONE) {
            ctx->brightness = ONE;
            state = SAVE_MENU_TITLE_FADE_IN_DONE;
            goto dispatch;
        }
        DrawTitleHandPointer(ctx->brightness, ctx->titleMenuX, ctx->titleCursor);
        break;
    case SAVE_MENU_TITLE_FADE_IN_DONE:
        PollMemoryCardSlots(ctx);
        IsAnyMemoryCardInserted(ctx);
        *stepPtr = SAVE_MENU_TITLE_INPUT;
    case SAVE_MENU_TITLE_INPUT:
        PollMemoryCardSlots(ctx);
        slotAvailable = IsAnyMemoryCardInserted(ctx);
        ctx->helpMsg = GetHelpTextForSelectedSlot(ctx, ctx->columnCursor);
        if (inputRepeat & (PADLup | PADLdown)) {
            ctx->unk4C = 0xFF;
            ctx->titleCursor = func_801F6768(inputRepeat, 2, ctx->titleCursor);
        }
        DrawTitleHandPointer(ctx->brightness, ctx->titleMenuX, ctx->titleCursor);
        if (inputNew & PADRdown) {
            if (ctx->titleCursor != 0) {
                if (slotAvailable != 0) {
                    sendSpuCommand(2);
                    ClearPocketStationExecFlag();
                    WaitForMemoryCardsIdle();
                    *stepPtr = SAVE_MENU_MEMORY_CARD_SELECT_ENTER;
                } else {
                    sendSpuCommand(5);
                }
            } else {
                *stepPtr = SAVE_MENU_START_NEW_GAME;
            }
        }
        break;
    case SAVE_MENU_START_NEW_GAME:
        playSoundEffect(0xC);
        playSoundEffect(0xD);
        playSoundEffect(0xE);
        playSoundEffect(0xF);
        ClearGameState();
        ResetTripleTriadDataWrapper();
        LoadInitOut();
        RecalcPartyStatsWrapper();
        InitNewGameNamesAndParty();
        setModeBit(1);
        func_801F7954();
        func_801F798C();
        func_801F7928();
        DrawTitleHandPointer(ctx->brightness, ctx->titleMenuX, ctx->titleCursor);
        g_mostRecentSaveBlock[0] = 0;
        g_mostRecentSaveBlock[1] = 0;
        *stepPtr = SAVE_MENU_EXIT_START;
        break;
    case SAVE_MENU_MEMORY_CARD_SELECT_ENTER:
        ctx->pollPort = memoryCardPort(0);
        ctx->layout = SAVE_MENU_LAYOUT_MEMORY_CARD_SELECT;
        ctx->showProgress = 0;
        ctx->savedPopupTimer = 0;
        ResetMemoryCardStatusPoll();
        ResetPocketStationCheck();
        *stepPtr = SAVE_MENU_MEMORY_CARD_SELECT_INPUT;
        DrawHandPointer(ctx, ctx->selectedCard, ctx->columnCursor);
        break;
    case SAVE_MENU_MEMORY_CARD_CHECK_FAILED:
        sendSpuCommand(5);
        ctx->layout = SAVE_MENU_LAYOUT_CHECK_FAILED;
        ctx->showProgress = 0;
        ctx->timer = 60;
        ctx->helpMsg = NULL;
        ResetMemoryCardStatusPoll();
        ResetPocketStationCheck();
        *stepPtr = SAVE_MENU_MEMORY_CARD_CHECK_FAILED_WAIT;
    case SAVE_MENU_MEMORY_CARD_CHECK_FAILED_WAIT:
        PollMemoryCardSlots(ctx);
        ctx->timer--;
        if (inputNew & (PADRup | PADRdown)) {
            func_801F7BEC(inputNew);
            ctx->timer = 0;
        }
        if (ctx->timer <= 0) {
            *stepPtr = SAVE_MENU_MEMORY_CARD_CHECK_FAILED_RESET;
        }
        break;
    case SAVE_MENU_MEMORY_CARD_CHECK_FAILED_RESET:
        ctx->layout = SAVE_MENU_LAYOUT_MEMORY_CARD_SELECT;
        ctx->cardStatus[ctx->selectedCard] = MEMORY_CARD_STATUS_NO_CARD;
        ctx->hasPocketStation[ctx->selectedCard] = 0;
        g_mostRecentSaveBlock[ctx->selectedCard] = 0;
        ctx->selectedBlock = 0xFF;
        PollMemoryCardSlots(ctx);
        state = SAVE_MENU_MEMORY_CARD_SELECT_ENTER;
        goto dispatch;
    case SAVE_MENU_MEMORY_CARD_SELECT_INPUT:
        PollMemoryCardSlots(ctx);
        // The mask is redundant on a u16, but the original has this andi.
        repeat = inputRepeat & 0xFFFF;
        ctx->selectedCard = func_801F6768(repeat, 2, ctx->selectedCard);
        if (ctx->showChocoboColumn) {
            ctx->columnCursor = func_801F6800(repeat, 2, ctx->columnCursor);
        }
        DrawHandPointer(ctx, ctx->selectedCard, ctx->columnCursor);
        ctx->helpMsg = GetHelpTextForSelectedSlot(ctx, ctx->columnCursor);
        if (inputNew & PADRup) {
            sendSpuCommand(3);
            if (ctx->isLoading == 0) {
                if (g_chocoboWorldChanged != 0) {
                    *stepPtr = SAVE_MENU_CHOCOBO_CHANGED;
                } else {
                    *stepPtr = SAVE_MENU_EXIT_START;
                }
            } else {
                *stepPtr = SAVE_MENU_TITLE_INIT;
            }
        }
        if (inputNew & PADRdown) {
            if (ctx->cardStatus[ctx->selectedCard] == MEMORY_CARD_STATUS_UNCHANGED || ctx->cardStatus[ctx->selectedCard] == MEMORY_CARD_STATUS_CHANGED) {
                if (ctx->columnCursor != 0) {
                    if (ctx->hasPocketStation[ctx->selectedCard] == 1) {
                        sendSpuCommand(2);
                        ClearPocketStationExecFlag();
                        WaitForMemoryCardsIdle();
                        dispatchVsyncCallback();
                        loadSubOverlay(7, MENU_ASSET_BUFFER_ADDR);
                        loadSubOverlay(MNGRP_CHOCOBO_WORLD_HOW_TO_PLAY_TEXT, CHOCOBO_WORLD_HOW_TO_PLAY_TEXT_ADDR);
                        loadOverlayWithTimCallback(0xC, MENU_LOAD_BUFFER_ADDR);
                        *stepPtr = SAVE_MENU_MEMORY_CARD_SELECT_FADE_OUT;
                    } else {
                        sendSpuCommand(5);
                    }
                } else {
                    ClearPocketStationExecFlag();
                    WaitForMemoryCardsIdle();
                    sendSpuCommand(2);
                    *stepPtr = SAVE_MENU_LIST_OPEN;
                }
            } else {
                sendSpuCommand(5);
            }
        }
        break;
    case SAVE_MENU_MEMORY_CARD_SELECT_FADE_OUT:
        ctx->brightness -= 0x199;
        if (ctx->brightness <= 0) {
            ctx->brightness = 0;
            *stepPtr = SAVE_MENU_CHOCOBO_START;
        }
        func_801F0948(ctx->brightness);
        DrawHandPointer(ctx, ctx->selectedCard, ctx->columnCursor);
        break;
    case SAVE_MENU_CHOCOBO_START:
        func_801F0C5C(0x1B, ctx);
        *stepPtr = SAVE_MENU_CHOCOBO_WAIT;
        break;
    case SAVE_MENU_CHOCOBO_WAIT:
        if (func_801F0D84() == 6 || func_801F0D84() == 0x10) {
            *stepPtr = SAVE_MENU_CHOCOBO_RETURN;
        }
        break;
    case SAVE_MENU_CHOCOBO_RETURN:
        ResetMemoryCardStatusPoll();
        ResetPocketStationCheck();
        *stepPtr = SAVE_MENU_CHOCOBO_RETURN_FADE_IN;
        break;
    case SAVE_MENU_CHOCOBO_RETURN_FADE_IN:
        ctx->brightness += 0x199;
        PollMemoryCardSlots(ctx);
        ctx->helpMsg = GetHelpTextForSelectedSlot(ctx, ctx->columnCursor);
        if (ctx->brightness >= ONE) {
            ctx->brightness = ONE;
            if (pollCdReadStatus() == 0) {
                *stepPtr = SAVE_MENU_MEMORY_CARD_SELECT_ENTER;
            }
        }
        func_801F0948(ctx->brightness);
        DrawHandPointer(ctx, ctx->selectedCard, ctx->columnCursor);
        break;
    case SAVE_MENU_LIST_OPEN:
        ctx->layout = SAVE_MENU_LAYOUT_READING_LIST;
        ctx->scanBlock = 0;
        ctx->readRetries = 0;
        slotStatus = ctx->cardStatus[ctx->selectedCard];
        g_highestSaveSequence = 0;
        ctx->infoMsg = GetSaveMenuLabel(SAVE_TEXT_CARD_IN_USE_SLOT_1 + ctx->selectedCard);
        if (slotStatus == 1) {
            ctx->helpMsg = GetSaveMenuLabel(SAVE_TEXT_CHECKING_MEMORY_CARD_2);
            g_mostRecentSaveBlock[ctx->selectedCard] = 0;
            ctx->selectedBlock = 0xFF;
        } else {
            ctx->helpMsg = GetSaveMenuLabel(SAVE_TEXT_CHECKING_MEMORY_CARD);
        }
        *stepPtr = SAVE_MENU_LIST_PREPARE;
        break;
    case SAVE_MENU_LIST_PREPARE:
        *stepPtr = SAVE_MENU_LIST_CHECK_MEMORY_CARD;
        break;
    case SAVE_MENU_LIST_CHECK_MEMORY_CARD:
        result = CheckMemoryCardWithRetries(memoryCardPort(ctx->selectedCard));
        switch (result) {
        case MEMORY_CARD_STATUS_UNCHANGED:
            ctx->showProgress = 1;
            ctx->progress = 0;
            ctx->cardReadyResult = MEMORY_CARD_STATUS_UNCHANGED;
            break;
        case MEMORY_CARD_STATUS_UNFORMATTED:
            ctx->selectedBlock = 0xFF;
            ctx->cardReadyResult = result;
            break;
        case MEMORY_CARD_STATUS_NO_CARD:
        default:
            ctx->selectedBlock = 0xFF;
            state = SAVE_MENU_MEMORY_CARD_CHECK_FAILED;
            goto dispatch;
        }
        *stepPtr = SAVE_MENU_LIST_READ_DIRECTORY;
        break;
    case SAVE_MENU_LIST_READ_DIRECTORY:
        ctx->showProgress = 1;
        ctx->progress = 0;
        ctx->helpMsg = GetSaveMenuLabel(SAVE_TEXT_CHECKING_MEMORY_CARD);
        ctx->progress = 0x100;
        if (ctx->cardReadyResult == MEMORY_CARD_STATUS_UNFORMATTED) {
            for (i = 0; i < MEMORY_CARD_NUM_BLOCKS; i++) {
                g_memoryCardBlockStatus[i] = BLOCK_UNUSED;
            }
            ctx->freeBlocks = i;
        } else {
            CopyString(searchPattern, D_801EB9E0);
            fileCount = 0;
            dirEntry.name[0] = 0;
            fileNames[0][0] = 0;
            fileFound = FindFirstMemoryCardFileWithRetries(memoryCardPort(ctx->selectedCard), searchPattern, &dirEntry);
            nameTable = fileNames;
            if (fileFound != NULL) {
                CopyString(*nameTable, dirEntry.name);
            }
            usedBytes = 0;
            if (fileFound != NULL) {
                while (1) {
                    fileCount++;
                    usedBytes += dirEntry.size;
                    dirEntry.name[0] = 0;
                    fileFound = FindNextMemoryCardFile(&dirEntry);
                    nameTable[fileCount][0] = 0;
                    if (fileFound == NULL) {
                        break;
                    }
                    CopyString(nameTable[fileCount], dirEntry.name);
                }
            }
            ctx->freeBlocks = MEMORY_CARD_TOTAL_CAPACITY / MEMORY_CARD_BLOCK_SIZE - usedBytes / MEMORY_CARD_BLOCK_SIZE;
            matchCount = 0;
            hasSharedFile = 0;
            for (i = 0; i < MEMORY_CARD_NUM_BLOCKS; i++) {
                g_memoryCardBlockStatus[i] = BLOCK_UNUSED;
                for (j = 0; j < fileCount; j++) {
                    func_801F7C98(i, searchPattern);
                    if (compareBytes(fileNames[j], D_8005624C, btlStrlen(D_8005624C)) != 0) {
                        hasSharedFile = 1;
                    }
                    if (compareBytes(searchPattern, fileNames[j], btlStrlen(searchPattern)) != 0) {
                        g_memoryCardBlockStatus[i] = BLOCK_FF8_SAVE;
                        matchCount++;
                        break;
                    }
                }
            }
            blocksLeft = (MEMORY_CARD_NUM_BLOCKS - ctx->freeBlocks) - matchCount;
            ctx->unk59 = hasSharedFile;
            if (hasSharedFile == 1) {
                blocksLeft -= 7;
            }
            matchCount = 14;
            while (blocksLeft > 0) {
                if (g_memoryCardBlockStatus[matchCount] == BLOCK_UNUSED) {
                    g_memoryCardBlockStatus[matchCount] = BLOCK_OTHER_TITLE;
                    blocksLeft--;
                }
                matchCount--;
            }
            if (hasSharedFile != 0) {
                blocksLeft = 7;
                while (blocksLeft > 0) {
                    if (g_memoryCardBlockStatus[matchCount] == BLOCK_UNUSED) {
                        g_memoryCardBlockStatus[matchCount] = BLOCK_CHOCOBO_WORLD;
                        blocksLeft--;
                    }
                    matchCount--;
                }
            }
        }
        ResetMemoryCardStatusPoll();
        *stepPtr = SAVE_MENU_LIST_NEXT_BLOCK;
        break;
    case SAVE_MENU_LIST_NEXT_BLOCK:
        if (ctx->scanBlock >= MEMORY_CARD_NUM_BLOCKS) {
            state = SAVE_MENU_LIST_RECHECK_MEMORY_CARD;
            goto dispatch;
        }
        ctx->progress += 0x40;
        ctx->progressLimit = (ctx->scanBlock + 2) << 8;
        if (ctx->progress > ctx->progressLimit) {
            ctx->progress = ctx->progressLimit;
        }
        slotStates = g_memoryCardBlockStatus;
        if (slotStates[ctx->scanBlock] == BLOCK_FF8_SAVE) {
            func_801F7C98(ctx->scanBlock, saveFilename);
            result = StartMemoryCardFileRead(memoryCardPort(ctx->selectedCard), saveFilename, GetSaveBlockHeader(ctx->scanBlock), MEMORY_CARD_FRAME_SIZE, 0x180);
            ctx->fileHandle = result;
            if (result == -1) {
                slotStates[ctx->scanBlock] = BLOCK_UNUSED;
                ctx->selectedBlock = 0xFF;
                ctx->showProgress = 0;
                state = SAVE_MENU_MEMORY_CARD_CHECK_FAILED;
                goto dispatch;
            }
            ctx->timer = 60;
            *stepPtr = SAVE_MENU_LIST_WAIT_READ;
            break;
        }
        if (slotStates[ctx->scanBlock] == BLOCK_CHOCOBO_WORLD && ctx->unk59 != 0) {
            result = StartMemoryCardFileRead(memoryCardPort(ctx->selectedCard), D_8005624C, GetSaveBlockHeader(ctx->scanBlock), MEMORY_CARD_FRAME_SIZE, 0);
            ctx->fileHandle = result;
            if (result == -1) {
                slotStates[ctx->scanBlock] = BLOCK_UNUSED;
                ctx->selectedBlock = 0xFF;
                ctx->showProgress = 0;
                state = SAVE_MENU_MEMORY_CARD_CHECK_FAILED;
                goto dispatch;
            }
            ctx->timer = 60;
            *stepPtr = SAVE_MENU_LIST_WAIT_READ;
            break;
        }
        ResetMemoryCardStatusPoll();
        poll1 = PollMemoryCardStatus(memoryCardPort(ctx->selectedCard));
        if (poll1 != MEMORY_CARD_STATUS_NOT_READY) {
            if (poll1 != MEMORY_CARD_STATUS_UNCHANGED) {
                if (poll1 != MEMORY_CARD_STATUS_CHANGED || ctx->cardReadyResult != MEMORY_CARD_STATUS_UNFORMATTED) {
                    state = SAVE_MENU_MEMORY_CARD_CHECK_FAILED;
                    goto dispatch;
                }
            }
        }
        *stepPtr = SAVE_MENU_LIST_WAIT_MEMORY_CARD;
        break;
    case SAVE_MENU_LIST_WAIT_MEMORY_CARD:
        poll2 = PollMemoryCardStatus(memoryCardPort(ctx->selectedCard));
        if (poll2 != MEMORY_CARD_STATUS_NOT_READY) {
            if (poll2 != MEMORY_CARD_STATUS_UNCHANGED) {
                if (poll2 != MEMORY_CARD_STATUS_CHANGED || ctx->cardReadyResult != MEMORY_CARD_STATUS_UNFORMATTED) {
                    state = SAVE_MENU_MEMORY_CARD_CHECK_FAILED;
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
        poll3 = PollMemoryCardSoftwareEventsWrapper();
        ctx->progress += 0x40;
        if (ctx->progress > ctx->progressLimit) {
            ctx->progress = ctx->progressLimit;
        }
        switch (poll3) {
        case MEMORY_CARD_EVENT_FINISHED:
            CloseMemoryCardFileWrapper(ctx->fileHandle);
            if (g_memoryCardBlockStatus[ctx->scanBlock] == BLOCK_CHOCOBO_WORLD && ctx->unk59 != 0) {
                MemoryCardTitleFrame *title;

                ctx->unk59 = 0;
                title = GetSaveBlockHeader(ctx->scanBlock);
                if (compareBytes(title->fileType, D_801EB9E4, 4) == 0) {
                    for (slotIndex = 0; slotIndex < MEMORY_CARD_NUM_BLOCKS; slotIndex++) {
                        if (g_memoryCardBlockStatus[slotIndex] == BLOCK_CHOCOBO_WORLD) {
                            g_memoryCardBlockStatus[slotIndex] = BLOCK_CHOCOBO_WORLD_FAILED;
                        }
                    }
                }
            } else {
                SaveBlockHeader *header = GetSaveBlockHeader(ctx->scanBlock);

                if (g_highestSaveSequence < header->saveSequence) {
                    g_highestSaveSequence = header->saveSequence;
                    g_mostRecentSaveBlock[ctx->selectedCard] = ctx->scanBlock;
                }
                if (IsSaveFullyWritten(ctx->scanBlock) == 0) {
                    g_memoryCardBlockStatus[ctx->scanBlock] = BLOCK_DAMAGED;
                }
            }
            ctx->readRetries = 0;
            ctx->scanBlock++;
            *stepPtr = SAVE_MENU_LIST_NEXT_BLOCK;
            break;
        case MEMORY_CARD_EVENT_ERROR:
        case MEMORY_CARD_EVENT_TIMEOUT:
        case MEMORY_CARD_EVENT_NEW_CARD:
            CloseMemoryCardFileWrapper(ctx->fileHandle);
            if (ctx->readRetries < 2) {
                ctx->readRetries++;
                state = SAVE_MENU_LIST_NEXT_BLOCK;
                goto dispatch;
            }
            ctx->showProgress = 0;
            state = SAVE_MENU_MEMORY_CARD_CHECK_FAILED;
            goto dispatch;
        default:
            ctx->timer--;
            if (ctx->timer != 0) {
                break;
            }
            CloseMemoryCardFileWrapper(ctx->fileHandle);
            ctx->showProgress = 0;
            state = SAVE_MENU_MEMORY_CARD_CHECK_FAILED;
            goto dispatch;
        }
        break;
    case SAVE_MENU_LIST_RECHECK_MEMORY_CARD:
        WaitForMemoryCardsIdle();
        ResetMemoryCardStatusPoll();
        WaitForMemoryCardsIdle();
        result = CheckMemoryCardWithRetries(memoryCardPort(ctx->selectedCard));
        switch (result) {
        case MEMORY_CARD_STATUS_UNCHANGED:
            ctx->progress = ONE;
            *stepPtr = SAVE_MENU_LIST_LOADED;
            break;
        case MEMORY_CARD_STATUS_UNFORMATTED:
            ctx->progress = ONE;
            ctx->cardReadyResult = result;
            for (clearSlot = 0; clearSlot < MEMORY_CARD_NUM_BLOCKS; clearSlot++) {
                g_memoryCardBlockStatus[clearSlot] = BLOCK_UNUSED;
            }
            ctx->freeBlocks = MEMORY_CARD_NUM_BLOCKS;
            *stepPtr = SAVE_MENU_LIST_LOADED;
            break;
        case MEMORY_CARD_STATUS_NO_CARD:
            sendSpuCommand(5);
            ctx->selectedBlock = 0xFF;
            state = SAVE_MENU_MEMORY_CARD_CHECK_FAILED;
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
            for (slot = 0; slot < MEMORY_CARD_NUM_BLOCKS; slot++) {
                if (g_memoryCardBlockStatus[slot] == BLOCK_FF8_SAVE) {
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
            for (slotB = 0; slotB < MEMORY_CARD_NUM_BLOCKS; slotB++) {
                if (g_memoryCardBlockStatus[slotB] == BLOCK_OTHER_TITLE) {
                    usedCount++;
                }
            }
            if (usedCount == MEMORY_CARD_NUM_BLOCKS) {
                state = SAVE_MENU_NO_EMPTY_BLOCKS;
                goto dispatch;
            }
        }
        playSoundEffect(0x10);
        *stepPtr = SAVE_MENU_LIST_ENTER;
        break;
    case SAVE_MENU_LIST_ENTER:
        WaitForMemoryCardsIdle();
        ResetMemoryCardStatusPoll();
        if (ctx->selectedBlock == 0xFF) {
            ctx->selectedBlock = g_mostRecentSaveBlock[ctx->selectedCard];
        }
        *stepPtr = SAVE_MENU_LIST_WAIT_CD;
    case SAVE_MENU_LIST_WAIT_CD:
        if (pollCdReadStatus() != 0) {
            break;
        }
        state = SAVE_MENU_LIST_SHOW;
        goto dispatch;
    case SAVE_MENU_LIST_SHOW:
        ctx->layout = SAVE_MENU_LAYOUT_LIST;
        if (ctx->isLoading == 0) {
            ctx->helpMsg = GetSaveMenuLabel(SAVE_TEXT_CHOOSE_BLOCK_TO_SAVE);
        } else {
            ctx->helpMsg = GetSaveMenuLabel(SAVE_TEXT_CHOOSE_BLOCK_TO_LOAD);
        }
        WaitForMemoryCardsIdle();
        ResetMemoryCardStatusPoll();
        ctx->noCardPolls = 0;
        DrawHandPointerAtMemoryCardBlock(ctx->selectedBlock);
        *stepPtr = SAVE_MENU_LIST_INPUT;
        break;
    case SAVE_MENU_NO_MEMORY_CARD:
        ctx->savedPopupTimer = 0;
        ctx->helpMsg = GetSaveMenuLabel(SAVE_TEXT_NO_MEMORY_CARD);
        for (fillSlot = 0; fillSlot < MEMORY_CARD_NUM_BLOCKS; fillSlot++) {
            g_memoryCardBlockStatus[fillSlot] = BLOCK_NO_CARD;
        }
        g_mostRecentSaveBlock[ctx->selectedCard] = 0;
        MarkMemoryCardChanged(memoryCardPort(ctx->selectedCard));
        *stepPtr = SAVE_MENU_NO_MEMORY_CARD_WAIT;
    case SAVE_MENU_NO_MEMORY_CARD_WAIT:
        if ((u32)PollMemoryCardStatus(memoryCardPort(ctx->selectedCard)) < 2) {
            *stepPtr = SAVE_MENU_LIST_OPEN;
        }
        if (inputNew & PADRup) {
            sendSpuCommand(3);
            ctx->savedPopupTimer = 0;
            ctx->selectedBlock = 0xFF;
            ResetMemoryCardStatusPoll();
            ResetPocketStationCheck();
            state = SAVE_MENU_MEMORY_CARD_CHECK_FAILED_RESET;
            goto dispatch;
        }
        break;
    case SAVE_MENU_LIST_INPUT:
        poll4 = PollMemoryCardStatus(memoryCardPort(ctx->selectedCard));
        if (poll4 != MEMORY_CARD_STATUS_NOT_READY) {
            if (poll4 == MEMORY_CARD_STATUS_NO_CARD) {
                ctx->noCardPolls++;
                if (ctx->noCardPolls >= 3) {
                    state = SAVE_MENU_NO_MEMORY_CARD;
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
        DrawHandPointerAtMemoryCardBlock(ctx->selectedBlock);
        if (inputNew & PADRdown) {
            ctx->savedPopupTimer = 0;
            if (ctx->isLoading == 1) {
                if (g_memoryCardBlockStatus[ctx->selectedBlock] == BLOCK_FF8_SAVE) {
                    sendSpuCommand(2);
                    WaitForMemoryCardsIdle();
                    *stepPtr = SAVE_MENU_LOAD_OPEN;
                } else {
                    sendSpuCommand(5);
                }
            } else {
                switch (g_memoryCardBlockStatus[ctx->selectedBlock]) {
                case BLOCK_FF8_SAVE:
                case BLOCK_DAMAGED:
                    sendSpuCommand(2);
                    WaitForMemoryCardsIdle();
                    *stepPtr = SAVE_MENU_OVERWRITE_OPEN;
                    break;
                case BLOCK_UNUSED:
                    sendSpuCommand(2);
                    WaitForMemoryCardsIdle();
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
            state = SAVE_MENU_MEMORY_CARD_SELECT_ENTER;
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
        DrawHandPointerAtMemoryCardBlock(ctx->selectedBlock);
        poll5 = PollMemoryCardStatus(memoryCardPort(ctx->selectedCard));
        if (poll5 != MEMORY_CARD_STATUS_NOT_READY) {
            if (poll5 == MEMORY_CARD_STATUS_NO_CARD) {
                ctx->noCardPolls++;
                if (ctx->noCardPolls >= 3) {
                    ctx->pageSlide = 0;
                    state = SAVE_MENU_NO_MEMORY_CARD;
                    goto dispatch;
                }
            } else {
                ctx->noCardPolls = 0;
            }
        }
        *stepPtr = SAVE_MENU_PAGE_LEFT_SLIDE;
        break;
    case SAVE_MENU_PAGE_LEFT_SLIDE:
        poll6 = PollMemoryCardStatus(memoryCardPort(ctx->selectedCard));
        if (poll6 != MEMORY_CARD_STATUS_NOT_READY) {
            if (poll6 == MEMORY_CARD_STATUS_NO_CARD) {
                ctx->noCardPolls++;
                if (ctx->noCardPolls >= 3) {
                    ctx->pageSlide = 0;
                    state = SAVE_MENU_NO_MEMORY_CARD;
                    goto dispatch;
                }
            } else {
                ctx->noCardPolls = 0;
            }
        }
        DrawHandPointerAtMemoryCardBlock(ctx->selectedBlock);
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
        DrawHandPointerAtMemoryCardBlock(ctx->selectedBlock);
        poll7 = PollMemoryCardStatus(memoryCardPort(ctx->selectedCard));
        if (poll7 != MEMORY_CARD_STATUS_NOT_READY) {
            if (poll7 == MEMORY_CARD_STATUS_NO_CARD) {
                ctx->noCardPolls++;
                if (ctx->noCardPolls >= 3) {
                    ctx->pageSlide = 0;
                    state = SAVE_MENU_NO_MEMORY_CARD;
                    goto dispatch;
                }
            } else {
                ctx->noCardPolls = 0;
            }
        }
        *stepPtr = SAVE_MENU_PAGE_RIGHT_SLIDE;
        break;
    case SAVE_MENU_PAGE_RIGHT_SLIDE:
        poll8 = PollMemoryCardStatus(memoryCardPort(ctx->selectedCard));
        if (poll8 != MEMORY_CARD_STATUS_NOT_READY) {
            if (poll8 == MEMORY_CARD_STATUS_NO_CARD) {
                ctx->noCardPolls++;
                if (ctx->noCardPolls >= 3) {
                    ctx->pageSlide = 0;
                    state = SAVE_MENU_NO_MEMORY_CARD;
                    goto dispatch;
                }
            } else {
                ctx->noCardPolls = 0;
            }
        }
        DrawHandPointerAtMemoryCardBlock(ctx->selectedBlock);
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
        ResetMemoryCardStatusPoll();
        ctx->layout = SAVE_MENU_LAYOUT_NO_EMPTY_BLOCKS;
        ctx->timer = 300;
        *stepPtr = SAVE_MENU_MESSAGE_WAIT;
        break;
    case SAVE_MENU_NO_SAVE_DATA:
        sendSpuCommand(5);
        ResetMemoryCardStatusPoll();
        ctx->layout = SAVE_MENU_LAYOUT_NO_SAVE_DATA;
        ctx->timer = 300;
        *stepPtr = SAVE_MENU_MESSAGE_WAIT;
        break;
    case SAVE_MENU_MESSAGE_WAIT:
        ctx->noCardPolls = 0;
        ctx->timer--;
        poll9 = PollMemoryCardStatus(memoryCardPort(ctx->selectedCard));
        if (poll9 != MEMORY_CARD_STATUS_NOT_READY) {
            if (poll9 == MEMORY_CARD_STATUS_NO_CARD) {
                ctx->noCardPolls++;
                if (ctx->noCardPolls >= 3) {
                    state = SAVE_MENU_MEMORY_CARD_CHECK_FAILED_RESET;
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
            *stepPtr = SAVE_MENU_MEMORY_CARD_SELECT_ENTER;
        }
        break;
    case SAVE_MENU_OVERWRITE_OPEN:
        ctx->layout = SAVE_MENU_LAYOUT_OVERWRITE_PROMPT;
        ctx->yesNoCursor = 1;
        func_801F728C(GetSaveMenuLabel(SAVE_TEXT_OVERWRITE), 0x54);
        ResetMemoryCardStatusPoll();
        ctx->noCardPolls = 0;
        *stepPtr = SAVE_MENU_OVERWRITE_INPUT;
    case SAVE_MENU_OVERWRITE_INPUT:
        poll10 = PollMemoryCardStatus(memoryCardPort(ctx->selectedCard));
        if (poll10 != MEMORY_CARD_STATUS_NOT_READY) {
            if (poll10 == MEMORY_CARD_STATUS_NO_CARD) {
                ctx->noCardPolls++;
                if (ctx->noCardPolls >= 4) {
                    ctx->layout = SAVE_MENU_LAYOUT_LIST;
                    state = SAVE_MENU_NO_MEMORY_CARD;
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
        if (ctx->cardReadyResult == MEMORY_CARD_STATUS_UNFORMATTED) {
            *stepPtr = SAVE_MENU_FORMAT_PROMPT_OPEN;
            break;
        }
    case SAVE_MENU_UNK_36:
        ResetMemoryCardStatusPoll();
        if (g_memoryCardBlockStatus[ctx->selectedBlock] == BLOCK_UNUSED) {
            blockSize = BuildSaveFile(ctx->selectedBlock, (u8 *)MENU_SUBOVERLAY_ADDR);
            if (ctx->freeBlocks < (blockSize + MEMORY_CARD_BLOCK_SIZE - 1) / MEMORY_CARD_BLOCK_SIZE) {
                state = SAVE_MENU_SAVE_NO_ROOM;
                goto dispatch;
            }
        }
        ctx->layout = SAVE_MENU_LAYOUT_SAVING;
        ctx->helpMsg = GetSaveMenuLabel(SAVE_TEXT_SAVING);
        *stepPtr = SAVE_MENU_UNK_37;
        break;
    case SAVE_MENU_UNK_37:
        ResetMemoryCardStatusPoll();
        *stepPtr = SAVE_MENU_SAVE_WRITE;
        break;
    case SAVE_MENU_SAVE_WRITE:
        ctx->progress = 0;
        func_801F7C98(ctx->selectedBlock, saveFilename);
        func_801F7A08();
        writeSize = BuildSaveFile(ctx->selectedBlock, (u8 *)MENU_SUBOVERLAY_ADDR);
        ctx->writeSize = writeSize;
        if (g_memoryCardBlockStatus[ctx->selectedBlock] == BLOCK_UNUSED) {
            if (CreateMemoryCardFile(memoryCardPort(ctx->selectedCard), saveFilename, writeSize) == MEMORY_CARD_FILE_CREATION_FAILED) {
                state = SAVE_MENU_SAVE_FAILED;
                goto dispatch;
            }
        }
        poll11 = WriteMemoryCardFile(memoryCardPort(ctx->selectedCard), saveFilename, (u8 *)MENU_SUBOVERLAY_ADDR, writeSize, 0);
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
    case SAVE_MENU_SAVE_VERIFY_READ_CHECKSUM: {
        char saveFilename[32];

        func_801F7C98(ctx->scanBlock, saveFilename);
        result = StartMemoryCardFileRead(memoryCardPort(ctx->selectedCard), saveFilename, (u8 *)MENU_SUBOVERLAY_ADDR, MEMORY_CARD_FRAME_SIZE, 0x180);
        ctx->fileHandle = result;
        if (result == -1) {
            state = SAVE_MENU_SAVE_FAILED;
            goto dispatch;
        }
        ctx->progress += 0x2A;
        *stepPtr = SAVE_MENU_SAVE_VERIFY_WAIT_CHECKSUM;
    }
    case SAVE_MENU_SAVE_VERIFY_WAIT_CHECKSUM:
        poll12 = PollMemoryCardSoftwareEventsWrapper();
        ctx->progress += 0x2A;
        if (ctx->progress >= ONE) {
            ctx->progress = 0xFD6;
        }
        switch (poll12) {
        case MEMORY_CARD_EVENT_FINISHED:
            CloseMemoryCardFileWrapper(ctx->fileHandle);
            // The original reads these words of the save buffer through hard-coded addresses.
            D_801EC290 = *(u16 *)MENU_SUBOVERLAY_ADDR;
            *stepPtr = SAVE_MENU_SAVE_VERIFY_READ_CHECKSUM_COPY;
            break;
        case MEMORY_CARD_EVENT_ERROR:
        case MEMORY_CARD_EVENT_TIMEOUT:
        case MEMORY_CARD_EVENT_NEW_CARD:
            sendSpuCommand(5);
            CloseMemoryCardFileWrapper(ctx->fileHandle);
            state = SAVE_MENU_SAVE_FAILED;
            goto dispatch;
        default:
            ctx->timer--;
            if (ctx->timer != 0) {
                break;
            }
            sendSpuCommand(5);
            CloseMemoryCardFileWrapper(ctx->fileHandle);
            state = SAVE_MENU_SAVE_FAILED;
            goto dispatch;
        }
        break;
    case SAVE_MENU_SAVE_VERIFY_READ_CHECKSUM_COPY: {
        char saveFilename[32];

        ctx->progress += 0x2A;
        if (ctx->progress >= ONE) {
            ctx->progress = 0xFD6;
        }
        func_801F7C98(ctx->scanBlock, saveFilename);
        result = StartMemoryCardFileRead(memoryCardPort(ctx->selectedCard), saveFilename, (u8 *)MENU_SUBOVERLAY_ADDR + 0x1380, MEMORY_CARD_FRAME_SIZE, 0x1A7);
        ctx->fileHandle = result;
        if (result == -1) {
            state = SAVE_MENU_SAVE_FAILED;
            goto dispatch;
        }
        ctx->progress += 0x2A;
        *stepPtr = SAVE_MENU_SAVE_VERIFY_WAIT_CHECKSUM_COPY;
    }
    case SAVE_MENU_SAVE_VERIFY_WAIT_CHECKSUM_COPY:
        poll13 = PollMemoryCardSoftwareEventsWrapper();
        ctx->progress += 0x2A;
        if (ctx->progress >= ONE) {
            ctx->progress = 0xFD6;
        }
        switch (poll13) {
        case MEMORY_CARD_EVENT_FINISHED:
            CloseMemoryCardFileWrapper(ctx->fileHandle);
            if (D_801EC290 != (D_801EC292 = ((SaveData *)MENU_SUBOVERLAY_ADDR)->checksum)) {
                state = SAVE_MENU_SAVE_FAILED;
                goto dispatch;
            }
            *stepPtr = SAVE_MENU_UNK_3E;
            break;
        case MEMORY_CARD_EVENT_ERROR:
        case MEMORY_CARD_EVENT_TIMEOUT:
        case MEMORY_CARD_EVENT_NEW_CARD:
            sendSpuCommand(5);
            CloseMemoryCardFileWrapper(ctx->fileHandle);
            state = SAVE_MENU_SAVE_FAILED;
            goto dispatch;
        default:
            ctx->timer--;
            if (ctx->timer != 0) {
                break;
            }
            sendSpuCommand(5);
            CloseMemoryCardFileWrapper(ctx->fileHandle);
            state = SAVE_MENU_SAVE_FAILED;
            goto dispatch;
        }
        break;
    case SAVE_MENU_UNK_3E:
        ctx->progress += 0x2A;
        if (ctx->progress >= ONE) {
            ctx->progress = 0xFD6;
        }
        *stepPtr = SAVE_MENU_SAVE_WRITE_2;
    case SAVE_MENU_SAVE_WRITE_2: {
        char saveFilename[32];

        ctx->progress += 0x2A;
        if (ctx->progress >= ONE) {
            ctx->progress = 0xFD6;
        }
        func_801F7C98(ctx->selectedBlock, saveFilename);
        writeSize2 = BuildSaveHeaders(ctx->selectedBlock, (SaveHeaders *)MENU_SUBOVERLAY_ADDR);
        poll14 = WriteMemoryCardFile(memoryCardPort(ctx->selectedCard), saveFilename, (u8 *)MENU_SUBOVERLAY_ADDR, writeSize2, 0);
        ctx->writeSize = writeSize2;
        ctx->timer = 300;
        ctx->fileHandle = poll14;
        if (poll14 != writeSize2) {
            state = SAVE_MENU_SAVE_FAILED;
            goto dispatch;
        }
        playSoundEffect(0x13);
        g_chocoboWorldChanged = 0;
        *stepPtr = SAVE_MENU_UNK_40;
        break;
    }
    case SAVE_MENU_UNK_40:
        ctx->progress += 0x2A;
        if (ctx->progress >= ONE) {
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
        ctx->layout = SAVE_MENU_LAYOUT_SAVE_FAILED;
        *stepPtr = SAVE_MENU_UNK_44;
        break;
    case SAVE_MENU_SAVE_NO_ROOM:
        sendSpuCommand(5);
        ctx->showProgress = 0;
        ctx->layout = SAVE_MENU_LAYOUT_NO_EMPTY_BLOCKS;
        *stepPtr = SAVE_MENU_UNK_44;
        break;
    case SAVE_MENU_LOAD_OPEN:
        ctx->layout = SAVE_MENU_LAYOUT_LOADING;
        ctx->helpMsg = GetSaveMenuLabel(SAVE_TEXT_LOADING);
        ctx->showProgress = 1;
        ctx->progress = 0;
        *stepPtr = SAVE_MENU_UNK_46;
    case SAVE_MENU_UNK_46:
        *stepPtr = SAVE_MENU_UNK_47;
    case SAVE_MENU_UNK_47: {
        char saveFilename[32];

        func_801F7C98(ctx->selectedBlock, saveFilename);
        if (g_memoryCardBlockStatus[ctx->selectedBlock] == BLOCK_UNUSED) {
            *stepPtr = SAVE_MENU_LOAD_READ_FAILED;
        }
        ClearSaveMenuBuffer();
        ClearSaveMenuBuffer();
        poll15 = StartMemoryCardFileRead(memoryCardPort(ctx->selectedCard), saveFilename, (u8 *)MENU_SUBOVERLAY_ADDR, 0x1400, 0x180);
        ctx->timer = 300;
        ctx->fileHandle = poll15;
        if (poll15 == -1) {
            *stepPtr = SAVE_MENU_LOAD_READ_FAILED;
        }
        *stepPtr = SAVE_MENU_LOAD_WAIT;
        break;
    }
    case SAVE_MENU_LOAD_WAIT:
        poll16 = PollMemoryCardSoftwareEventsWrapper();
        ctx->progress += 0x33;
        if (ctx->progress >= ONE) {
            ctx->progress = 0xFCD;
        }
        switch (poll16) {
        case MEMORY_CARD_EVENT_FINISHED:
            CloseMemoryCardFileWrapper(ctx->fileHandle);
            *stepPtr = SAVE_MENU_LOAD_VERIFY;
            break;
        case MEMORY_CARD_EVENT_ERROR:
        case MEMORY_CARD_EVENT_TIMEOUT:
        case MEMORY_CARD_EVENT_NEW_CARD:
            CloseMemoryCardFileWrapper(ctx->fileHandle);
            *stepPtr = SAVE_MENU_LOAD_READ_FAILED;
        default:
            ctx->timer--;
            if (ctx->timer != 0) {
                break;
            }
            CloseMemoryCardFileWrapper(ctx->fileHandle);
            *stepPtr = SAVE_MENU_LOAD_READ_FAILED;
            break;
        }
        break;
    case SAVE_MENU_LOAD_VERIFY:
        save = (SaveData *)MENU_SUBOVERLAY_ADDR;
        checksum = func_800377B4(0x1350, (u8 *)(MENU_SUBOVERLAY_ADDR + 0x50));
        // The first compare uses the raw return value, the second the narrowed one.
        if (checksum == save->state.checksum && (u16)checksum == save->checksum) {
            sum0 = save->state.mainData.playTimeSeconds;
            sum1 = (u16)save->state.mainData.battlesWon + sum0;
            partial = save->state.saveCount + sum1;
            D_80083792[0] = partial + save->state.mainData.battlesLost + save->state.mainData.battlesEscaped;
            ctx->progress = ONE;
            CopyBytes((u8 *)MENU_SUBOVERLAY_ADDR, (u8 *)&g_gameState, 0x13A4);
            recalcPartyStats();
            func_801F7954();
            func_801F798C();
            func_801F7928();
            playSoundEffect(0x13);
            g_chocoboWorldChanged = 0;
            *stepPtr = SAVE_MENU_EXIT_START;
            break;
        }
        sendSpuCommand(5);
        *stepPtr = SAVE_MENU_LOAD_DAMAGED;
        break;
    case SAVE_MENU_LOAD_READ_FAILED:
        sendSpuCommand(5);
        ctx->showProgress = 0;
        ctx->layout = SAVE_MENU_LAYOUT_LOAD_FAILED;
        *stepPtr = SAVE_MENU_UNK_4C;
        break;
    case SAVE_MENU_LOAD_DAMAGED:
        sendSpuCommand(5);
        ctx->showProgress = 0;
        ctx->layout = SAVE_MENU_LAYOUT_SAVE_DAMAGED;
        *stepPtr = SAVE_MENU_UNK_4C;
        break;
    case SAVE_MENU_FORMAT_PROMPT_OPEN:
        func_801F728C(GetSaveMenuLabel(SAVE_TEXT_FORMAT_SLOT_1 + ctx->selectedCard), 0x42);
        ctx->layout = SAVE_MENU_LAYOUT_FORMAT_PROMPT;
        ctx->yesNoCursor = 1;
        ResetMemoryCardStatusPoll();
        *stepPtr = SAVE_MENU_UNK_26;
        break;
    case SAVE_MENU_UNK_26:
        *stepPtr = SAVE_MENU_UNK_27;
    case SAVE_MENU_UNK_27:
        ctx->helpMsg = NULL;
        *stepPtr = SAVE_MENU_UNK_28;
    case SAVE_MENU_UNK_28:
        result = PollMemoryCardStatus(memoryCardPort(ctx->selectedCard));
        if (result == MEMORY_CARD_STATUS_NO_CARD) {
            WaitForMemoryCardsIdle();
            state = SAVE_MENU_MEMORY_CARD_CHECK_FAILED_RESET;
            goto dispatch;
        }
        ctx->yesNoCursor = func_801F6768(inputRepeat, 2, ctx->yesNoCursor);
        func_801F6F88(ctx->yesNoCursor);
        if (inputNew & PADRdown) {
            sendSpuCommand(2);
            if (ctx->yesNoCursor == 0) {
                WaitForMemoryCardsIdle();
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
        ctx->helpMsg = NULL;
        ctx->layout = SAVE_MENU_LAYOUT_FORMATTING;
        *stepPtr = SAVE_MENU_UNK_2A;
        break;
    case SAVE_MENU_UNK_2A:
        *stepPtr = SAVE_MENU_UNK_2B;
        break;
    case SAVE_MENU_UNK_2B:
        result = func_800379AC(memoryCardPort(ctx->selectedCard));
        if (result == 1) {
            ctx->cardReadyResult = MEMORY_CARD_STATUS_UNCHANGED;
            *stepPtr = SAVE_MENU_FORMAT_OK;
            break;
        }
        *stepPtr = SAVE_MENU_FORMAT_FAILED;
        break;
    case SAVE_MENU_FORMAT_OK:
        ctx->layout = SAVE_MENU_LAYOUT_FORMATTING_COMPLETE;
        ctx->timer = 60;
        playSoundEffect(0x10);
        ResetMemoryCardStatusPoll();
        *stepPtr = SAVE_MENU_UNK_2D;
        break;
    case SAVE_MENU_UNK_2D:
        result = PollMemoryCardStatus(memoryCardPort(ctx->selectedCard));
        ctx->timer--;
        if (result != MEMORY_CARD_STATUS_NOT_READY) {
            if (result == MEMORY_CARD_STATUS_NO_CARD) {
                ctx->noCardPolls++;
                if (ctx->noCardPolls >= 4) {
                    state = SAVE_MENU_MEMORY_CARD_CHECK_FAILED_RESET;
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
        ctx->layout = SAVE_MENU_LAYOUT_FORMAT_FAILED;
        sendSpuCommand(5);
        *stepPtr = SAVE_MENU_UNK_2F;
        break;
    case SAVE_MENU_UNK_2F:
    case SAVE_MENU_UNK_44:
    case SAVE_MENU_UNK_4C:
        if (inputNew & (PADRup | PADRdown)) {
            func_801F7BEC(inputNew);
            state = SAVE_MENU_MEMORY_CARD_CHECK_FAILED_RESET;
            goto dispatch;
        }
        break;
    case SAVE_MENU_CHOCOBO_CHANGED:
        sendSpuCommand(5);
        ctx->showProgress = 0;
        ctx->layout = SAVE_MENU_LAYOUT_CHOCOBO_WORLD_CHANGED;
        ResetMemoryCardStatusPoll();
        ResetPocketStationCheck();
        *stepPtr = SAVE_MENU_CHOCOBO_CHANGED_WAIT;
        break;
    case SAVE_MENU_CHOCOBO_CHANGED_WAIT:
        PollMemoryCardSlots(ctx);
        ctx->helpMsg = GetHelpTextForSelectedSlot(ctx, ctx->columnCursor);
        if (inputNew & (PADRup | PADRdown)) {
            func_801F7BEC(inputNew);
            g_chocoboWorldChanged = 0;
            *stepPtr = SAVE_MENU_MEMORY_CARD_SELECT_ENTER;
        }
        break;
    case SAVE_MENU_EXIT_START:
        ClearPocketStationExecFlag();
        WaitForMemoryCardsIdle();
        loadOverlayWithTimCallback(9, MENU_ASSET_BUFFER_ADDR);
        loadOverlayWithTimCallback(0xA, MENU_IMAGE_ADDR2);
        *stepPtr = SAVE_MENU_EXIT;
    case SAVE_MENU_EXIT:
        ctx->brightness -= 0x199;
        if (ctx->brightness < 0) {
            ctx->brightness = 0;
            clearCdBusyFlag();
            func_801F18FC(ctx->task);
            func_801F0BB0();
            if (ctx->isLoading == 1) {
                func_801F1D34(NULL);
            }
        }
        if (ctx->isLoading == 1) {
            if (ctx->titleCursor == 0) {
                DrawTitleHandPointer(ctx->brightness, ctx->titleMenuX, ctx->titleCursor);
                break;
            }
            func_801F1DB0(ctx->brightness);
            break;
        }
        func_801F0948(ctx->brightness);
        DrawHandPointer(ctx, ctx->selectedCard, ctx->columnCursor);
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


static void *DrawSaveMenuHelpWindow(void *ot, void *prim, s32 x, s32 y, u8 *text) {
    MenuDisplayConfig *cfg = &g_menuDisplayCfg;

    if (text != NULL) {
        prim = func_801F0FEC(ot, prim, x + 10, y + 9, text, DIALOG_COLOR_WHITE);
    }
    cfg->iconType = ICON_HELP;
    cfg->iconSubType = 0;
    cfg->windowBackgroundRect.x = x;
    cfg->windowBackgroundRect.y = y;
    setRectWidthHeight(&cfg->windowBackgroundRect, 324, 26);
    return DrawMenuWindow(ot, prim, ONE, g_menuTint[MENU_TINT_NORMAL]);
}

static void *DrawSaveMenuInfoWindow(SaveMenuCtx *ctx, void *ot, void *prim, s32 x, s32 y) {
    MenuDisplayConfig *cfg = &g_menuDisplayCfg;

    ctx->infoMsg = ctx->infoMsg; // matching hack
    if (ctx->infoMsg != NULL) {
        prim = func_801F0FEC(ot, prim, x + 32, y + 7, ctx->infoMsg, DIALOG_COLOR_WHITE);
    }
    cfg->iconType = ICON_INFO;
    cfg->iconSubType = 0;
    cfg->windowBackgroundRect.x = x;
    cfg->windowBackgroundRect.y = y;
    setRectWidthHeight(&cfg->windowBackgroundRect, 244, 22);
    return DrawMenuWindow(ot, prim, ONE, g_menuTint[MENU_TINT_NORMAL]);
}

static void *DrawSaveMenuSlotLabelWindow(SaveMenuCtx *ctx, void *ot, P_TAG *prim, s32 x, s32 y, s32 card) {
    MenuDisplayConfig *cfg = &g_menuDisplayCfg;

    x -= 4;
    y -= 8;
    prim = func_801F0FEC(ot, prim, x + 7, y + 6, GetSaveMenuLabel(SAVE_TEXT_SLOT_1 + card), DIALOG_COLOR_WHITE);
    cfg->iconType = ICON_NONE;
    cfg->iconSubType = 0;
    cfg->windowBackgroundRect.x = x;
    cfg->windowBackgroundRect.y = y;
    cfg->windowBackgroundRect.w = ctx->slotLabelWidth;
    cfg->windowBackgroundRect.h = 21;
    return DrawMenuWindow(ot, prim, ONE, g_menuTint[MENU_TINT_NORMAL]);
}

static void *DrawSaveMenuMemoryCardWindow(SaveMenuCtx *ctx, void *ot, void *prim, s32 x, s32 y, s32 card) {
    MenuDisplayConfig *cfg;
    s32 color;
    s32 textX;
    s32 textY;

    prim = DrawSaveMenuSlotLabelWindow(ctx, ot, prim, x, y, card & 1);
    color = DIALOG_COLOR_GRAY;
    cfg = &g_menuDisplayCfg;
    if (ctx->cardStatus[card] == MEMORY_CARD_STATUS_UNCHANGED || ctx->cardStatus[card] == MEMORY_CARD_STATUS_CHANGED) {
        color = DIALOG_COLOR_WHITE;
    }
    textX = x + 7;
    textY = y + 16;
    prim = func_801F0FEC(ot, prim, textX, textY, GetSaveMenuLabel(SAVE_TEXT_FINAL_FANTASY_SAVE), color);
    cfg->iconType = ICON_NONE;
    cfg->iconSubType = 0;
    cfg->windowBackgroundRect.x = x;
    cfg->windowBackgroundRect.y = y;
    cfg->windowBackgroundRect.w = ctx->cardColumnWidth;
    cfg->windowBackgroundRect.h = 34;
    return DrawMenuWindow(ot, prim, ONE, g_menuTint[MENU_TINT_NORMAL]);
}

static void *DrawSaveMenuChocoboWorldWindow(SaveMenuCtx *ctx, void *ot, void *prim, s32 x, s32 y, s32 card) {
    MenuDisplayConfig *cfg;
    s32 color;
    s32 textX;
    s32 textY;

    prim = DrawSaveMenuSlotLabelWindow(ctx, ot, prim, x, y, card & 1);
    color = DIALOG_COLOR_GRAY;
    cfg = &g_menuDisplayCfg;
    if (ctx->cardStatus[card] == MEMORY_CARD_STATUS_UNCHANGED || ctx->cardStatus[card] == MEMORY_CARD_STATUS_CHANGED) {
        color = DIALOG_COLOR_WHITE;
    }
    if (ctx->hasPocketStation[card] == 0) {
        color = 0;
    }
    textX = x + 7;
    textY = y + 16;
    prim = func_801F0FEC(ot, prim, textX, textY, GetSaveMenuLabel(SAVE_TEXT_CHOCOBO_WORLD), color);
    cfg->iconType = ICON_NONE;
    cfg->iconSubType = 0;
    cfg->windowBackgroundRect.x = x;
    cfg->windowBackgroundRect.y = y;
    cfg->windowBackgroundRect.w = ctx->chocoboColumnWidth;
    cfg->windowBackgroundRect.h = 34;
    return DrawMenuWindow(ot, prim, ONE, g_menuTint[MENU_TINT_NORMAL]);
}

static void *DrawSaveMenuCheckFailedMessage(SaveMenuCtx *ctx, void *ot, void *prim) {
    u8 *text = GetSaveMenuLabel(SAVE_TEXT_CHECK_FAILED);
    return func_801F4274(ot, prim, text, 192, 107, ONE);
}

static void *DrawSaveMenuDoNotRemoveMessage(SaveMenuCtx *ctx, void *ot, void *prim) {
    u8 *text = GetSaveMenuLabel(SAVE_TEXT_DO_NOT_REMOVE);
    return func_801F4274(ot, prim, text, 192, 135, ONE);
}

static void *DrawSaveMenuSaveFailedMessage(SaveMenuCtx *ctx, void *ot, void *prim) {
    u8 *text = GetSaveMenuLabel(SAVE_TEXT_SAVE_FAILED);
    return func_801F4274(ot, prim, text, 192, 107, ONE);
}

static void *DrawSaveMenuNoEmptyBlocksMessage(SaveMenuCtx *ctx, void *ot, void *prim) {
    u8 *text = GetSaveMenuLabel(SAVE_TEXT_NO_EMPTY_BLOCKS);
    return func_801F4274(ot, prim, text, 192, 107, ONE);
}

static void *DrawSaveMenuChocoboWorldChangedMessage(SaveMenuCtx *ctx, void *ot, void *prim) {
    u8 *text = GetSaveMenuLabel(SAVE_TEXT_CHOCOBO_WORLD_CHANGED);
    return func_801F4274(ot, prim, text, 192, 107, ONE);
}

static void *DrawSaveMenuLoadFailedMessage(SaveMenuCtx *ctx, void *ot, void *prim) {
    u8 *text = GetSaveMenuLabel(SAVE_TEXT_LOAD_FAILED);
    return func_801F4274(ot, prim, text, 192, 107, ONE);
}

static void *DrawSaveMenuNoSaveDataMessage(SaveMenuCtx *ctx, void *ot, void *prim) {
    s32 id;

    if (ctx->timer > 0) {
        id = SAVE_TEXT_NO_SAVE_DATA;
        if (ctx->cardReadyResult == MEMORY_CARD_STATUS_UNFORMATTED) {
            id = SAVE_TEXT_NOT_FORMATTED;
        }
        prim = func_801F4274(ot, prim, GetSaveMenuLabel(id), 192, 107, ONE);
    }
    return prim;
}

static void *DrawSaveMenuSaveDamagedMessage(SaveMenuCtx *ctx, void *ot, void *prim) {
    u8 *text = GetSaveMenuLabel(SAVE_TEXT_SAVE_DAMAGED);
    return func_801F4274(ot, prim, text, 192, 107, ONE);
}

static void *SaveFileDrawGilAmount(void *ot, TSPRT *prim, s32 x, s32 y, s32 slot) {
    SaveBlockHeader *data;

    x += 256;
    y += 20;
    data = GetSaveBlockHeader(slot);
    prim = func_801F3824(ot, prim, x, y, data->gil);
    return prim;
}

static void *SaveFileDrawDisc(void *ot, void *prim, s32 x, s32 y, s32 slot) {
    SaveBlockHeader *data;
    u8 buf[16];
    s32 tx;

    data = GetSaveBlockHeader(slot);
    tx = x + 196;
    prim = drawIcon(ot, prim, ICON_DISC, tx, y + 19, g_menuTint[MENU_TINT_NORMAL]);
    tx = x + 228;
    buf[0] = GetKernelMiscText(MISC_TEXT_DIGITS)[2] + data->disc;
    buf[1] = 0;
    return func_8002C56C(ot, prim, tx, y + 19, buf, DIALOG_COLOR_WHITE);
}

static void *SaveFileDrawLevel(void *ot, SPRT *prim, s32 x, s32 y, s32 slot) {
    SaveBlockHeader *data;
    s32 color;
    s32 tx;
    s32 ty;

    data = GetSaveBlockHeader(slot);
    tx = x + 136;
    ty = y + 17;
    GetKernelMiscText(MISC_TEXT_DIGITS);
    color = DIALOG_COLOR_WHITE;
    prim = func_801F0FEC(ot, prim, tx, ty, GetMenuLabel(0x12), color);
    tx = x + 176;
    return drawNumberMenuTint(ot, prim, (ty << 16) | (tx & 0xFFFF), data->leaderLevel, color);
}

static void *SaveFileDrawPlaytime(void *ot, TSPRT *prim, s32 x, s32 y, s32 slot) {
    SaveBlockHeader *data;

    x += 256;
    y += 8;
    data = GetSaveBlockHeader(slot);
    prim = func_801F3270(ot, prim, x, y, data->playTimeSeconds);
    return prim;
}

static void *SaveFileDrawPartyPortraits(void *ot, void *prim, s32 x, s32 y, s32 slot) {
    SaveBlockHeader *data;
    s32 i;
    s32 id;
    s32 px;
    s32 py;

    px = x + 22;
    py = y + 2;
    data = GetSaveBlockHeader(slot);
    for (i = 0; i < 3; i++) {
        id = data->partyCharacterIds[i];
        if (id != 0xFF) {
            prim = DrawPortraitNormalTint(ot, prim, id, px, py);
        }
        px += 34;
    }
    return prim;
}

static void *SaveFileDrawLocationName(void *ot, void *prim, s32 x, s32 y, s32 slot) {
    u8 buf[0x100];
    u8 out[0x100];
    SaveBlockHeader *data;
    u8 *angelo;
    u8 *rinoa;
    u8 *squall;
    u8 *src;
    u8 *dst;
    s32 ctrl;
    s32 c;
    s32 tx;
    s32 ty;

    dst = buf;
    ctrl = 3;
    data = GetSaveBlockHeader(slot);
    squall = data->squallName;
    rinoa = data->rinoaName;
    angelo = data->angeloName;
    tx = x + 136;
    ty = y + 37;
    src = func_801F6324(data->locationId);
    while (1) {
        c = *src++;
        if (c == 0) {
            break;
        }
        if (c == ctrl) {
            c = *src++;
            switch (c) {
            case 0x30:
                CopyString(dst, squall);
                dst += btlStrlen(squall);
                continue;
            case 0x34:
                CopyString(dst, rinoa);
                dst += btlStrlen(rinoa);
                continue;
            case 0x40:
                CopyString(dst, angelo);
                dst += btlStrlen(angelo);
                continue;
            default:
                *dst++ = ctrl;
                break;
            }
        }
        *dst++ = c;
    }
    *dst = 0;
    decodeMessage(buf, out, -1);
    prim = func_801F0FEC(ot, prim, tx, ty, out, DIALOG_COLOR_WHITE);
    return prim;
}

static void *SaveFileDrawPartyLeaderName(void *ot, void *prim, s32 x, s32 y, s32 slot) {
    SaveBlockHeader *data;
    s32 i;
    s32 id;
    u8 *name;
    s32 tx;
    s32 ty;

    tx = x + 136;
    ty = y + 4;
    data = GetSaveBlockHeader(slot);
    id = PARTY_SLOT_EMPTY;
    for (i = 0; i < 3; i++) {
        if (data->partyCharacterIds[i] != PARTY_SLOT_EMPTY) {
            id = data->partyCharacterIds[i];
            break;
        }
    }
    if (id != PARTY_SLOT_EMPTY) {
        if (id == CHAR_SQUALL) {
            name = data->squallName;
        } else if (id == CHAR_RINOA) {
            name = data->rinoaName;
        } else {
            name = GetCharacterName(id);
        }
        prim = func_801F0FEC(ot, prim, tx, ty, name, DIALOG_COLOR_WHITE);
    }
    return prim;
}

static void *SaveFileDrawBlockNumber(void *ot, TSPRT *prim, s32 x, s32 y, s32 slot) {
    u8 buf[16];
    s32 tx;

    tx = x + 3;
    intToDecStringShort(slot + 1, buf, 56);
    prim = func_801F0884(ot, prim, (y << 16) | (tx & 0xFFFF), &buf[3], g_menuTint[MENU_TINT_NORMAL]);
    return prim;
}

static void *SaveFileDrawLocationBox(void *ot, void *prim, s32 x, s32 y) {
    RECT rect;

    rect.x = x + 128;
    rect.y = y + 31;
    setRectWidthHeight(&rect, 208, 22);
    return func_8002B898(ot, prim, &rect, g_menuTint[MENU_TINT_NORMAL]);
}

static void *SaveFileDrawBlock(SaveMenuCtx *ctx, void *ot, void *prim, s32 x, s32 y, s32 block) {
    s32 showFrame;
    u32 color;
    s32 textColor;
    s32 tx;
    s32 ty;
    MenuDisplayConfig *cfg = &g_menuDisplayCfg;

    color = g_menuTint[MENU_TINT_NORMAL];
    showFrame = 1;
    textColor = DIALOG_COLOR_WHITE;
    tx = x + 24;
    ty = y + 21;
    switch (g_memoryCardBlockStatus[block]) {
    case BLOCK_FF8_SAVE:
        prim = SaveFileDrawDisc(ot, prim, x, y, block);
        prim = SaveFileDrawGilAmount(ot, prim, x, y, block);
        prim = SaveFileDrawPartyLeaderName(ot, prim, x, y, block);
        prim = SaveFileDrawLevel(ot, prim, x, y, block);
        prim = SaveFileDrawPartyPortraits(ot, prim, x, y, block);
        prim = SaveFileDrawPlaytime(ot, prim, x, y, block);
        prim = SaveFileDrawLocationName(ot, prim, x, y, block);
        prim = SaveFileDrawLocationBox(ot, prim, x, y);
        break;
    case BLOCK_DAMAGED:
        prim = func_801F0FEC(ot, prim, tx, ty, GetSaveMenuLabel(ctx->isLoading == 1 ? SAVE_TEXT_CANT_LOAD_DAMAGED : SAVE_TEXT_DATA_DAMAGED), textColor);
        break;
    case BLOCK_CHOCOBO_WORLD:
        prim = func_801F0FEC(ot, prim, tx, ty, GetSaveMenuLabel(SAVE_TEXT_CHOCOBO_WORLD), textColor);
        color = threeQuarterBrightness(color);
        break;
    case BLOCK_CHOCOBO_WORLD_FAILED:
        prim = func_801F0FEC(ot, prim, tx, ty, GetSaveMenuLabel(SAVE_TEXT_CHOCOBO_WORLD_BAD_DOWNLOAD), textColor);
        color = threeQuarterBrightness(color);
        break;
    case BLOCK_OTHER_TITLE:
        prim = func_801F0FEC(ot, prim, tx, ty, GetSaveMenuLabel(SAVE_TEXT_OTHER_TITLE), textColor);
        color = threeQuarterBrightness(color);
        break;
    case BLOCK_UNUSED:
        prim = func_801F0FEC(ot, prim, tx, ty, GetSaveMenuLabel(SAVE_TEXT_UNUSED_BLOCK), textColor);
        if (ctx->isLoading == 1) {
            color = threeQuarterBrightness(color);
        }
        break;
    case BLOCK_NO_CARD:
        showFrame = 0;
        color = threeQuarterBrightness(color);
        break;
    }
    if (showFrame) {
        prim = SaveFileDrawBlockNumber(ot, prim, x, y, block);
    }
    cfg->iconType = ICON_NONE;
    cfg->iconSubType = 0;
    cfg->windowBackgroundRect.x = x;
    cfg->windowBackgroundRect.y = y;
    setRectWidthHeight(&cfg->windowBackgroundRect, 336, 53);
    return DrawMenuWindow(ot, prim, ONE, color);
}

static void *SaveFileDrawList(SaveMenuCtx *ctx, void *ot, void *prim) {
    MenuDisplayConfig *cfg = &g_menuDisplayCfg;
    s32 i;
    s32 x;
    s32 y;
    s32 slide;
    s32 first;
    s32 other;
    s32 pos;

    first = ctx->selectedBlock / 3 * 3;
    x = 24;
    y = 56;
    pos = ctx->pageSlide;
    if (pos != 0) {
        slide = g_menuEasingTable[ABS(pos) / 64];
        if (pos < 0) {
            other = first + 3;
            other %= MEMORY_CARD_NUM_BLOCKS;
            slide = -slide;
        } else {
            other = first - 3;
            if (other < 0) {
                other = first + MEMORY_CARD_NUM_BLOCKS - 3;
            }
        }
        slide = slide * 384 / ONE;
        x += slide;
        if (pos > 0) {
            x -= 384;
        } else {
            x += 384;
        }
        for (i = 0; i < 3; i++) {
            prim = SaveFileDrawBlock(ctx, ot, prim, x, y, i + other);
            y += 53;
        }
        x = slide + 24;
        y = 56;
    }
    for (i = 0; i < 3; i++) {
        prim = SaveFileDrawBlock(ctx, ot, prim, x, y, i + first);
        y += 53;
    }
    if (g_memoryCardBlockStatus[0] != BLOCK_NO_CARD) {
        cfg->iconType = ICON_NONE;
        cfg->iconSubType = 0;
        cfg->windowBackgroundRect.x = 16;
        cfg->windowBackgroundRect.y = 56;
        cfg->windowBackgroundRect.w = 352;
        cfg->windowBackgroundRect.h = 79;
        prim = func_801F5F60(ot, prim, g_menuTint[MENU_TINT_NORMAL], 3);
    }
    return prim;
}

static void *DrawTitleNewGameContinue(SaveMenuCtx *ctx, void *ot, void *prim) {
    s32 x;
    s32 color;
    u8 *text;

    x = ctx->titleMenuX;
    color = DIALOG_COLOR_WHITE;
    prim = func_801F0FEC(ot, prim, x, 163, GetSaveMenuLabel(SAVE_TEXT_NEW_GAME), color);
    text = GetSaveMenuLabel(SAVE_TEXT_CONTINUE);
    if (!ctx->anyCardReady) {
        color = DIALOG_COLOR_GRAY;
    }
    return func_801F0FEC(ot, prim, x, 187, text, color);
}

static void *DrawSaveMenuFormattingMessage(void *ot, void *prim) {
    u8 *text = GetSaveMenuLabel(SAVE_TEXT_FORMATTING);
    return func_801F4274(ot, prim, text, 192, 100, ONE);
}

static void *DrawSaveMenuFormattingCompleteMessage(void *ot, void *prim) {
    u8 *text = GetSaveMenuLabel(SAVE_TEXT_FORMATTING_COMPLETE);
    return func_801F4274(ot, prim, text, 192, 100, ONE);
}

static void *DrawSaveMenuFormatFailedMessage(void *ot, void *prim) {
    u8 *text = GetSaveMenuLabel(SAVE_TEXT_FORMAT_FAILED);
    return func_801F4274(ot, prim, text, 192, 100, ONE);
}

static void *DrawSaveMenuProgressBar(void *ot, void *prim, s32 progress) {
    MenuDisplayConfig *cfg;
    DR_TWIN *texWindow;
    ModeSprt *sprite;
    u32 color;
    s32 w;
    s32 x;
    s32 y;
    s32 wx;
    s32 wy;

    w = progress * 160 / ONE;
    w &= 0xFFFE;
    x = 112;
    y = 109;
    color = g_menuTint[MENU_TINT_NORMAL];
    texWindow = prim;
    setTexWindowOff(texWindow);
    cfg = &g_menuDisplayCfg;
    wx = 104;
    wy = 100;
    addPrimFast(ot, texWindow);
    prim = texWindow + 1;
    sprite = prim;
    setSprtMode(sprite, 1, 0, getTPage(0, 0, ICON_TPAGE_X, ICON_TPAGE_Y), getTexWindow(0, 16, 8, 8));
    setSprtRGBC(sprite, color);
    setSprtCode(sprite);
    setXY0(sprite, x, y);
    setWH(sprite, w, 8);
    setSprtUVClut(sprite, 0, 0, getClut(ICON_CLUT_X, GAUGE_FILL_CLUT_Y));
    addPrimFast(ot, sprite);
    prim = sprite + 1;
    sprite = prim;
    x = 111;
    y = 108;
    setSprtRGBC(sprite, color);
    setSprtMode(sprite, 1, 0, getTPage(0, 0, ICON_TPAGE_X, ICON_TPAGE_Y), getTexWindow(16, 24, 8, 8));
    setSprtCode(sprite);
    setXY0(sprite, x, y);
    setSprtWH(sprite, 0x800A2);
    setSprtUVClut(sprite, 0, 0, getClut(ICON_CLUT_X, GAUGE_TRACK_CLUT_Y));
    addPrimFast(ot, sprite);
    prim = sprite + 1;
    cfg->iconType = ICON_INFO;
    cfg->iconSubType = 0;
    cfg->windowBackgroundRect.x = wx;
    cfg->windowBackgroundRect.y = wy;
    setRectWidthHeight(&cfg->windowBackgroundRect, 176, 24);
    return DrawMenuWindow(ot, prim, ONE, g_menuTint[MENU_TINT_NORMAL]);
}

static void *DrawSaveMenuDataSavedMessage(void *ot, void *prim, s32 timer, s32 row) {
    s32 scale;

    row *= 53;
    scale = ONE;
    if (timer < 8) {
        scale = timer << 9;
    }
    prim = func_801F4168(ot, prim, GetSaveMenuLabel(SAVE_TEXT_DATA_SAVED), 192, row + 68, scale, ICON_INFO);
    return prim;
}

static TSPRT *DrawTitleArt(void *ot, TSPRT *prim, s32 brightness) {
    s32 i;
    s32 c;
    s32 x;
    s32 y;
    s32 tx;
    s32 ty;

    c = brightness / 32;
    tx = 0;
    x = 0;
    y = 0;
    ty = 256;
    for (i = 0; i < 384; i += 128, x += 128, tx += 64) {
        setTSprtFull(prim, 1, 0, getTPage(1, 0, tx, ty));
        setRGB0(prim, c, c, c);
        setXY0(prim, x, y);
        setWH(prim, 128, 145);
        setUV0(prim, 0, 0);
        prim->clut = getClut(512, 218);
        addPrimFast(ot, prim);
        prim++;
    }
    return prim;
}

static void *DrawSaveMenu(SaveMenuCtx *ctx, void *ot, void *prim) {
    void *head;
    s32 y;

    if (ctx->brightness != 0) {
        head = getDisplayListHead();
        func_801F1AFC();
        setMenuBrightness(ctx->brightness);
        if (ctx->savedPopupTimer != 0) {
            prim = DrawSaveMenuDataSavedMessage(ot, prim, ctx->savedPopupTimer, (u8)(ctx->selectedBlock % 3));
        }
        if (ctx->showProgress != 0) {
            prim = DrawSaveMenuProgressBar(ot, prim, ctx->progress);
        }
        switch (ctx->layout) {
        case SAVE_MENU_LAYOUT_TITLE:
            ctx->helpMsg = NULL;
            prim = DrawTitleNewGameContinue(ctx, ot, prim);
            prim = DrawTitleArt(ot, prim, ctx->brightness);
            break;
        case SAVE_MENU_LAYOUT_MEMORY_CARD_SELECT:
            ctx->infoMsg = GetSaveMenuLabel(SAVE_TEXT_MEMORY_CARD);
            if (ctx->showChocoboColumn) {
                y = 84;
                prim = DrawSaveMenuMemoryCardWindow(ctx, ot, prim, ctx->cardColumnX, y, 0);
                y = 136;
                prim = DrawSaveMenuMemoryCardWindow(ctx, ot, prim, ctx->cardColumnX, y, 1);
                y = 84;
                prim = DrawSaveMenuChocoboWorldWindow(ctx, ot, prim, ctx->chocoboColumnX, y, 0);
                y = 136;
                prim = DrawSaveMenuChocoboWorldWindow(ctx, ot, prim, ctx->chocoboColumnX, y, 1);
            } else {
                y = 84;
                prim = DrawSaveMenuMemoryCardWindow(ctx, ot, prim, ctx->cardColumnX, y, 0);
                y = 136;
                prim = DrawSaveMenuMemoryCardWindow(ctx, ot, prim, ctx->cardColumnX, y, 1);
            }
            break;
        case SAVE_MENU_LAYOUT_CHECK_FAILED:
            prim = DrawSaveMenuCheckFailedMessage(ctx, ot, prim);
            break;
        case SAVE_MENU_LAYOUT_READING_LIST:
            prim = DrawSaveMenuDoNotRemoveMessage(ctx, ot, prim);
            break;
        case SAVE_MENU_LAYOUT_OVERWRITE_PROMPT:
            prim = func_801F6FE4(ot, prim, 1, ONE);
        case SAVE_MENU_LAYOUT_LIST:
            prim = SaveFileDrawList(ctx, ot, prim);
            break;
        case SAVE_MENU_LAYOUT_LOADING:
            prim = DrawSaveMenuDoNotRemoveMessage(ctx, ot, prim);
            break;
        case SAVE_MENU_LAYOUT_NO_SAVE_DATA:
            ctx->helpMsg = NULL;
            prim = DrawSaveMenuNoSaveDataMessage(ctx, ot, prim);
            break;
        case SAVE_MENU_LAYOUT_LOAD_FAILED:
            ctx->helpMsg = NULL;
            prim = DrawSaveMenuLoadFailedMessage(ctx, ot, prim);
            break;
        case SAVE_MENU_LAYOUT_SAVE_DAMAGED:
            ctx->helpMsg = NULL;
            prim = DrawSaveMenuSaveDamagedMessage(ctx, ot, prim);
            break;
        case SAVE_MENU_LAYOUT_SAVING:
            prim = DrawSaveMenuDoNotRemoveMessage(ctx, ot, prim);
            break;
        case SAVE_MENU_LAYOUT_SAVE_FAILED:
            ctx->helpMsg = NULL;
            prim = DrawSaveMenuSaveFailedMessage(ctx, ot, prim);
            break;
        case SAVE_MENU_LAYOUT_NO_EMPTY_BLOCKS:
            ctx->helpMsg = NULL;
            prim = DrawSaveMenuNoEmptyBlocksMessage(ctx, ot, prim);
            break;
        case SAVE_MENU_LAYOUT_CHOCOBO_WORLD_CHANGED:
            ctx->helpMsg = NULL;
            prim = DrawSaveMenuChocoboWorldChangedMessage(ctx, ot, prim);
            break;
        case SAVE_MENU_LAYOUT_FORMAT_PROMPT:
            ctx->helpMsg = NULL;
            prim = func_801F6FE4(ot, prim, 1, ONE);
            break;
        case SAVE_MENU_LAYOUT_FORMATTING:
            ctx->helpMsg = NULL;
            prim = DrawSaveMenuFormattingMessage(ot, prim);
            prim = DrawSaveMenuDoNotRemoveMessage(ctx, ot, prim);
            break;
        case SAVE_MENU_LAYOUT_FORMAT_FAILED:
            ctx->helpMsg = NULL;
            prim = DrawSaveMenuFormatFailedMessage(ot, prim);
            break;
        case SAVE_MENU_LAYOUT_FORMATTING_COMPLETE:
            ctx->helpMsg = NULL;
            prim = DrawSaveMenuFormattingCompleteMessage(ot, prim);
            prim = DrawSaveMenuDoNotRemoveMessage(ctx, ot, prim);
            break;
        }
        if (ctx->layout != SAVE_MENU_LAYOUT_TITLE) {
            y = 6;
            head = DrawSaveMenuInfoWindow(ctx, ot, head, 24, y);
            head = DrawSaveMenuHelpWindow(ot, head, 30, 29, ctx->helpMsg);
            if (func_801EFFB8() != 0x18) {
                func_801F1DB0(ONE);
            }
        }
        func_801F1B10();
        storeGpuPacket(head);
    }
    return prim;
}

static void InitSaveMenuContext(s32 unused, SaveMenuCtx *ctx) {
    s32 width;
    s32 max;
    u8 *text;

    ctx->pollPort = memoryCardPort(0);
    ctx->cardStatus[0] = MEMORY_CARD_STATUS_NO_CARD;
    ctx->cardStatus[1] = MEMORY_CARD_STATUS_NO_CARD;
    ctx->hasPocketStation[0] = 0;
    ctx->hasPocketStation[1] = 0;
    if (ctx->showChocoboColumn) {
        ctx->cardColumnWidth = getFirstLineWidth(GetSaveMenuLabel(SAVE_TEXT_FINAL_FANTASY_SAVE)) + 14;
        ctx->cardColumnX = (192 - ctx->cardColumnWidth) / 2 + 16;
        ctx->chocoboColumnWidth = getFirstLineWidth(GetSaveMenuLabel(SAVE_TEXT_CHOCOBO_WORLD)) + 14;
        ctx->chocoboColumnX = (192 - ctx->cardColumnWidth) / 2 + 192;
    } else {
        ctx->cardColumnWidth = getFirstLineWidth(GetSaveMenuLabel(SAVE_TEXT_FINAL_FANTASY_SAVE)) + 14;
        ctx->cardColumnX = (384 - ctx->cardColumnWidth) / 2;
    }
    width = getFirstLineWidth(GetSaveMenuLabel(SAVE_TEXT_SLOT_1));
    text = GetSaveMenuLabel(SAVE_TEXT_SLOT_2);
    if (width < getFirstLineWidth(text)) {
        max = getFirstLineWidth(text);
    } else {
        max = width;
    }
    width = max + 14;
    ctx->slotLabelWidth = width;
    width = getFirstLineWidth(GetSaveMenuLabel(SAVE_TEXT_YES));
    text = GetSaveMenuLabel(SAVE_TEXT_NO);
    if (width < getFirstLineWidth(text)) {
        max = getFirstLineWidth(text);
    } else {
        max = width;
    }
    width = max + 14;
    ctx->helpMsg = NULL;
}

void OpenSaveMenu(s32 unused) {
    SaveMenuCtx *ctx;

    ctx = func_801F179C((MenuTickCallback)SaveMenuUpdate, (MenuDrawCallback)DrawSaveMenu);
    func_801F1DBC(8);
    setCdBusyFlag();
    ctx->showChocoboColumn = 0;
    if (ctx != NULL) {
        if (func_801EFFB8() != 0x18 && (GetChocoboWorldData()->flags & CHOCOBO_WORLD_BOKO_ACQUIRED)) {
            ctx->showChocoboColumn = 1;
        }
        InitSaveMenuContext(unused, ctx);
        ctx->isLoading = 0;
        ctx->layout = SAVE_MENU_LAYOUT_MEMORY_CARD_SELECT;
        SaveMenuUpdate(ctx);
    }
    if (func_801EFFB8() == 0x18) {
        ctx->brightness = 0;
        func_801F1DB0(0);
    }
    g_chocoboWorldChanged = 0;
}

void OpenTitleMenu(s32 a0) {
    SaveMenuCtx *ctx;
    s32 width;
    s32 max;

    ctx = func_801F179C((MenuTickCallback)SaveMenuUpdate, (MenuDrawCallback)DrawSaveMenu);
    g_gameState.config.flags = 0;
    g_gameState.config.analogVolume = 2;
    func_801F798C();
    func_801F7928();
    func_801F7954();
    if (func_801EFFB8() == 0x19) {
        func_801F1D34(D_801EBD38);
        func_801F1DB0(0);
    }
    setCdBusyFlag();
    loadOverlayWithTimCallback(0x10, MENU_SUBOVERLAY_ADDR);
    if (ctx != NULL) {
        ctx->showChocoboColumn = 0;
        InitSaveMenuContext(a0, ctx);
        ctx->isLoading = 1;
        ctx->layout = SAVE_MENU_LAYOUT_TITLE;
        width = (s32)GetSaveMenuLabel(SAVE_TEXT_NEW_GAME); // matching hack
        width = getFirstLineWidth((u8 *)width);
        if (width < getFirstLineWidth(GetSaveMenuLabel(SAVE_TEXT_CONTINUE))) {
            max = getFirstLineWidth(GetSaveMenuLabel(SAVE_TEXT_CONTINUE));
        } else {
            max = width;
        }
        ctx->titleMenuX = (384 - max) / 2;
        SaveMenuUpdate(ctx);
    }
    g_chocoboWorldChanged = 0;
    if (GetVideoMode() == MODE_PAL) {
        g_engine.repeatDelays.b.lo = 13;
        g_engine.repeatDelays.b.hi = 4;
    }
}

static void ClearGameState(void) {
    // division by 16 because Zero16ByteBlocks reset chunks of 16 bytes, so this clears the entire gamestate
    Zero16ByteBlocks((s32 *)&g_gameState, sizeof(GameState) / 16);
}

static void ResetTripleTriadDataWrapper(void) {
    ResetTripleTriadData();
}

static void RecalcPartyStatsWrapper(void) {
    recalcPartyStats();
}

static void ResetTripleTriadData(void) {
    s32 i;
    TripleTriadData *tt = getTripleTriadData();
    u8 *p;

    // The card counts and the rare cards' locations, cleared as one run of bytes.
    p = tt->cards;
    for (i = 0; i < TRIPLE_TRIAD_CARD_COUNT; i++) {
        p[i] = 0;
    }
    for (i = 0; i < 5; i++) {
        tt->rareCards[i] = 0;
    }
    tt->unk70 &= ~TRIPLE_TRIAD_FLAG_01000000;
    tt->rngState = 1;
    for (i = 0; i < TRIPLE_TRIAD_RARE_CARD_COUNT; i++) {
        modifyItemQuantity(i + TRIPLE_TRIAD_FIRST_RARE_CARD, i + 200);
    }
}

static s32 GetPocketStationSerialNumber(void) {
    return D_801EC2E0.fields.serialNumber;
}

static u8 *GetChocoboWorldLabel(ChocoboWorldText id) {
    return GetMenuText(MENU_TEXT_TABLE_MNGRP, MNGRP1_SECTION_CHOCOBO_WORLD, id, MENU_TEXT_LABEL);
}

static u8 *GetChocoboWorldHelpText(ChocoboWorldText id) {
    return GetMenuText(MENU_TEXT_TABLE_MNGRP, MNGRP1_SECTION_CHOCOBO_WORLD, id, MENU_TEXT_HELP);
}

static MemoryCardStatus GetPocketStationCardStatus(s32 cardStatus) {
    if (cardStatus == MEMORY_CARD_STATUS_NOT_READY) {
        return MEMORY_CARD_STATUS_NOT_READY;
    }
    if ((cardStatus & MEMORY_CARD_STATUS_POCKETSTATION) == 0) {
        return MEMORY_CARD_STATUS_ERROR;
    }
    return cardStatus & ~MEMORY_CARD_STATUS_POCKETSTATION;
}

static s32 CalculateChocoboWorldPairingId(void) {
    s32 result;

    result = g_gameState.mainData.playTimeSeconds ^ g_gameState.mainData.gil ^ (g_gameState.mainData.battlesWon << 16);
    return result ^ GetPocketStationSerialNumber();
}

static void CreateBokoIfMissing(void) {
    s32 sum;
    ChocoboWorldData *chocoboWorld = GetChocoboWorldData();

    if (!(chocoboWorld->id & CHOCOBO_WORLD_ID_BOKO_EXISTS)) {
        InitNewBoko();
        StartNewChocoboWorldMap();
        chocoboWorld->pairingId = CalculateChocoboWorldPairingId();
        sum = GetRandom8BitNumber();
        sum += GetPocketStationSerialNumber();
        chocoboWorld->randomTableIndex = sum;
    }
}

static s32 UpdateChocoboWorldMenuEntries(ChocoboWorldMenuCtx *ctx) {
    ChocoboWorldMenuCtx *task;
    ChocoboWorldData *cw;
    s32 result;

    task = ctx; // matching hack
    cw = GetChocoboWorldData();
    result = memoryCardPort(task->selectedCard);
    result = PollPocketStationCheck(result);
    result = GetPocketStationCardStatus(result);
    switch (result) {
    case MEMORY_CARD_STATUS_UNCHANGED:
        if (cw->flags & CHOCOBO_WORLD_BOKO_ACQUIRED) {
            if (cw->flags & CHOCOBO_WORLD_BOKO_AWAY) {
                task->enabledMenuEntries = (task->enabledMenuEntries | CHOCOBO_WORLD_MENU_HOME | CHOCOBO_WORLD_MENU_DO_OVER) & ~CHOCOBO_WORLD_MENU_WORLD;
            } else {
                task->enabledMenuEntries = (task->enabledMenuEntries | CHOCOBO_WORLD_MENU_WORLD | CHOCOBO_WORLD_MENU_DO_OVER) & ~CHOCOBO_WORLD_MENU_HOME;
            }
        }
        break;
    case MEMORY_CARD_STATUS_NOT_READY:
        break;
    case MEMORY_CARD_STATUS_CHANGED:
    default:
        task->enabledMenuEntries = CHOCOBO_WORLD_MENU_HOW_TO_PLAY;
        break;
    }
    return result;
}

static s32 BringBokoHomeFromPocketStation(ChocoboWorldMenuCtx *ctx, ChocoboWorldData *pocketStationData) {
    ChocoboWorldData *saveData;
    s32 flagsBeforeImport;

    saveData = GetChocoboWorldData();
    ctx->wasMinimogFoundThisTrip = 0;

    // Refuse a Boko that was sent out from another save or PocketStation
    if (saveData->pairingId != pocketStationData->pairingId) {
        return 0;
    }
    ctx->foundItemClassCounts[0] = ConvertBcdByteToBinary(pocketStationData->itemClassCounts[0]);
    ctx->foundItemClassCounts[1] = ConvertBcdByteToBinary(pocketStationData->itemClassCounts[1]);
    ctx->foundItemClassCounts[2] = ConvertBcdByteToBinary(pocketStationData->itemClassCounts[2]);
    ctx->foundItemClassCounts[3] = ConvertBcdByteToBinary(pocketStationData->itemClassCounts[3]);

    // Keep the save's own acquired and MiniMog flags, then take the PocketStation's copy
    flagsBeforeImport = saveData->flags;
    flagsBeforeImport &= CHOCOBO_WORLD_BOKO_ACQUIRED | CHOCOBO_WORLD_MINIMOG_FOUND;
    *saveData = *pocketStationData;
    if (!(flagsBeforeImport & CHOCOBO_WORLD_MINIMOG_FOUND) &&
        (pocketStationData->flags & CHOCOBO_WORLD_MINIMOG_FOUND)) {
        SetTutorialUnlockFlag(TUTORIAL_UNLOCK_MINIMOG);
        ctx->wasMinimogFoundThisTrip = 1;
    }

    saveData->flags = (saveData->flags & ~CHOCOBO_WORLD_BOKO_AWAY) | flagsBeforeImport;
    // The id was just overwritten by the PocketStation's copy, which never has FF8's exists bit, so set it again
    saveData->id |= CHOCOBO_WORLD_ID_BOKO_EXISTS;

    // The PocketStation keeps the level in BCD, with 0 meaning level 100
    if (pocketStationData->bokoLevel == 0) {
        saveData->bokoLevel = 100;
    } else {
        saveData->bokoLevel = ConvertBcdByteToBinary(pocketStationData->bokoLevel);
    }
    if (saveData->currentHp == 0) {
        saveData->currentHp = 1;
    }

    RelocateChocoboWorldEventCellUnderBoko();
    return 1;
}

static void PrepareBokoForChocoboWorld(ChocoboWorldSaveData *pocketStationData) {
    ChocoboWorldData *saveData;

    saveData = GetChocoboWorldData();
    mcZeroFrame(pocketStationData);
    pocketStationData->boko = *saveData;
    pocketStationData->boko.itemClassCounts[0] = 0;
    pocketStationData->boko.itemClassCounts[1] = 0;
    pocketStationData->boko.itemClassCounts[2] = 0;
    pocketStationData->boko.itemClassCounts[3] = 0;
    pocketStationData->boko.flags |= CHOCOBO_WORLD_BOKO_AWAY;
    if (saveData->bokoLevel == 100) {
        pocketStationData->boko.bokoLevel = 0; // 0 = 100 for Bcd
    } else {
        pocketStationData->boko.bokoLevel = ConvertBinaryToBcd(pocketStationData->boko.bokoLevel);
    }
    pocketStationData->boko.bokoLocation = BOKO_LOCATION_SENT_TO_CHOCOBO_WORLD;
    pocketStationData->boko.id &= ~CHOCOBO_WORLD_ID_BOKO_EXISTS;
}

static void MarkBokoSentToChocoboWorld(void) {
    ChocoboWorldData *cw = GetChocoboWorldData();

    // Weird. itemClassCounts is never read as a serial number. Possibly a design before pairingId was introduced?
    *(s32 *)cw->itemClassCounts = GetPocketStationSerialNumber();
    cw->flags |= CHOCOBO_WORLD_BOKO_AWAY;
}

static void DrawChocoboWorldMenuCursor(ChocoboWorldMenuCtx *ctx, s32 isActive, s32 cursorRow) {
    s32 x;
    s32 y;
    s32 slide;

    x = 39;
    y = (cursorRow % 4) * 15 + 65;
    slide = g_menuEasingTable[ctx->statusWindowSlide / 64];
    slide = slide * 384 / ONE;
    x -= slide;
    DrawMenuHandPointer(isActive, 0, x, y);
}

/**
 * @brief Read Chocobo World's live save data out of the PocketStation's RAM.
 *
 * @param ctx Chocobo World menu; its selectedCard picks the memory card slot to read from.
 * @param data Receives the save data.
 * @return McxErrSuccess when the data arrived, McxErrInvalid when nothing arrived after
 *         POCKETSTATION_TRANSFER_MAX_TRIES tries, or another McxErr code the last read reported.
 */
static s32 ReadChocoboWorldSaveData(ChocoboWorldMenuCtx *ctx, ChocoboWorldSaveData *data) {
    s32 i;
    long result;

    data->boko.bokoLocation = BOKO_LOCATION_NOT_READ_YET;
    for (i = 0; i < POCKETSTATION_TRANSFER_MAX_TRIES; i++) {
        if (McxGetMem(memoryCardPort(ctx->selectedCard), (u8 *)data, CHOCOBO_WORLD_SAVE_DATA_ADDR,
                sizeof(ChocoboWorldSaveData)) != 0) {
            McxSync(0, NULL, &result);
        }
        VSync(0);
        if (data->boko.bokoLocation != BOKO_LOCATION_NOT_READ_YET) {
            break;
        }
    }
    if (i == POCKETSTATION_TRANSFER_MAX_TRIES) {
        result = McxErrInvalid;
    }
    return result;
}

/**
 * @brief Write save data to Chocobo World's incoming copy in the PocketStation's RAM.
 *
 * @param ctx Chocobo World menu; its selectedCard picks the memory card slot to write to.
 * @param data The save data to write.
 * @return McxErrSuccess when the write finished, McxErrInvalid when it couldn't start after
 *         POCKETSTATION_TRANSFER_MAX_TRIES tries, or another McxErr code the write reported.
 */
static s32 WriteChocoboWorldSaveData(ChocoboWorldMenuCtx *ctx, ChocoboWorldSaveData *data) {
    s32 tries = 0;
    long result;

    do {
        if (McxSetMem(memoryCardPort(ctx->selectedCard), (u8 *)data, CHOCOBO_WORLD_INCOMING_DATA_ADDR,
                sizeof(ChocoboWorldSaveData)) != 0) {
            McxSync(0, NULL, &result);
            break;
        }
        tries++;
    } while (tries < POCKETSTATION_TRANSFER_MAX_TRIES);

    if (tries == POCKETSTATION_TRANSFER_MAX_TRIES) {
        result = McxErrInvalid;
    }

    return result;
}

static void LoadHowToPlayPicture(s32 pictureNumber) {
    loadSubOverlay(pictureNumber + MNGRP_CHOCOBO_WORLD_HOW_TO_PLAY_PICTURES, MENU_LOAD_BUFFER_ADDR);
}

static MagazinePageEntry *GetChocoboWorldHowToPlayPage(s32 pageNumber) {
    MagazinePageEntry *base = g_chocoboWorldHowToPlayPages;
    return &base[pageNumber];
}

/**
 * @brief Move loading the Chocobo World program from the disc into RAM on by one step.
 */
static void UpdateChocoboWorldProgramLoad(ChocoboWorldMenuCtx *ctx) {
    if (pollCdReadStatus() == 0) {
        switch (ctx->programLoadState) {
        case CHOCOBO_WORLD_PROGRAM_LOAD_WAIT_FOR_CD:
            ctx->programLoadState = CHOCOBO_WORLD_PROGRAM_LOAD_START;
            break;
        case CHOCOBO_WORLD_PROGRAM_LOAD_START:
            loadSubOverlay(MNGRP_CHOCOBO_WORLD_PROGRAM, CHOCOBO_WORLD_PROGRAM_ADDR);
            ctx->programLoadState = CHOCOBO_WORLD_PROGRAM_LOAD_LOADING;
            break;
        case CHOCOBO_WORLD_PROGRAM_LOAD_LOADING:
            ctx->programLoadState = CHOCOBO_WORLD_PROGRAM_LOAD_DONE;
            break;
        }
    }
}

static void UpdateChocoboWorldMenu(ChocoboWorldMenuCtx *ctx) {
    u16 repeat;
    u16 pressed;
    u16 state;
    u16 *stepPtr;

    repeat = g_menuDisplayCfg.inputRepeat;
    pressed = g_menuDisplayCfg.inputNew;
    stepPtr = &ctx->step;
    state = *stepPtr;
dispatch:
    switch (state) {
    case CHOCOBO_WORLD_STEP_OPEN:
        ctx->helpText = GetChocoboWorldLabel(CHOCOBO_TEXT_CHECKING_POCKETSTATION);
        *stepPtr = CHOCOBO_WORLD_STEP_FADE_IN;
        break;
    case CHOCOBO_WORLD_STEP_FADE_IN:
        ctx->fade += 0x100;
        if (ctx->fade >= ONE) {
            ctx->fade = ONE;
            if (pollCdReadStatus() == 0) {
                *stepPtr = CHOCOBO_WORLD_STEP_CHECK_POCKETSTATION;
            }
        }
        break;
    case CHOCOBO_WORLD_STEP_CHECK_POCKETSTATION:
        ctx->unk56 = 0;
        ctx->helpText = GetChocoboWorldLabel(CHOCOBO_TEXT_CHECKING_POCKETSTATION);
        *stepPtr = CHOCOBO_WORLD_STEP_CHECK_POCKETSTATION_NEXT_FRAME;
        break;
    case CHOCOBO_WORLD_STEP_CHECK_POCKETSTATION_NEXT_FRAME:
        *stepPtr = CHOCOBO_WORLD_STEP_CHECK_CARD;
        break;
    case CHOCOBO_WORLD_STEP_CHECK_CARD: {
        s32 status;

        ResetPocketStationCheck();
        do {
            status = PollPocketStationCheck(memoryCardPort(ctx->selectedCard));
        } while (status == MEMORY_CARD_STATUS_NOT_READY);
        status = GetPocketStationCardStatus(status);
        if (status < 0 || status >= 2) {
            ctx->messageText = GetChocoboWorldLabel(CHOCOBO_TEXT_READ_FAILED);
            ctx->nextStep = CHOCOBO_WORLD_STEP_CLOSE;
            ctx->cancelStep = CHOCOBO_WORLD_STEP_CLOSE;
            *stepPtr = CHOCOBO_WORLD_STEP_SHOW_MESSAGE;
        } else {
            ctx->unk3E = 0;
            WaitForMemoryCardsIdle();
            status = CheckMemoryCardWithRetries(memoryCardPort(ctx->selectedCard));
            switch (status) {
            case MEMORY_CARD_STATUS_UNFORMATTED:
                ctx->unk3E = 1;
            case MEMORY_CARD_STATUS_UNCHANGED:
                *stepPtr = CHOCOBO_WORLD_STEP_FIND_PROGRAM_FILE;
                break;
            default:
                ctx->messageText = GetChocoboWorldLabel(CHOCOBO_TEXT_READ_FAILED);
                ctx->nextStep = CHOCOBO_WORLD_STEP_CLOSE;
                ctx->cancelStep = CHOCOBO_WORLD_STEP_CLOSE;
                *stepPtr = CHOCOBO_WORLD_STEP_SHOW_MESSAGE;
                break;
            }
        }
        break;
    }
    case CHOCOBO_WORLD_STEP_FIND_PROGRAM_FILE: {
        struct DIRENTRY *found;

        if (ctx->unk3E == 0) {
            D_801EC2B0.name[0] = 0;
            found = FindFirstMemoryCardFileWithRetries(memoryCardPort(ctx->selectedCard), D_8005624C, &D_801EC2B0);
        } else {
            found = NULL;
        }
        if (found == NULL) {
            D_801EC2D0 = 0xFFFF;
            *stepPtr = CHOCOBO_WORLD_STEP_COUNT_FREE_BLOCKS;
        } else {
            *stepPtr = CHOCOBO_WORLD_STEP_CHECK_RUNNING_PROGRAM;
        }
        break;
    }
    case CHOCOBO_WORLD_STEP_COUNT_FREE_BLOCKS: {
        struct DIRENTRY entry;
        s32 usedBytes;
        struct DIRENTRY *found;

        if (ctx->unk3E == 0) {
            entry.name[0] = 0;
            found = FindFirstMemoryCardFileWithRetries(memoryCardPort(ctx->selectedCard), "*", &entry);
            for (usedBytes = 0; found != NULL; found = FindNextMemoryCardFile(&entry)) {
                usedBytes += entry.size;
            }
        } else {
            usedBytes = 0;
        }
        ctx->unk42 = MEMORY_CARD_TOTAL_CAPACITY / MEMORY_CARD_BLOCK_SIZE - usedBytes / MEMORY_CARD_BLOCK_SIZE;
        if (ctx->unk42 >= 7) {
            *stepPtr = CHOCOBO_WORLD_STEP_SHOW_DOWNLOAD_PROMPT;
        } else {
            ctx->messageText = GetChocoboWorldLabel(CHOCOBO_TEXT_NOT_DOWNLOADED_NO_SPACE);
            ctx->nextStep = CHOCOBO_WORLD_STEP_CLOSE;
            ctx->cancelStep = CHOCOBO_WORLD_STEP_CLOSE;
            *stepPtr = CHOCOBO_WORLD_STEP_SHOW_MESSAGE;
        }
        break;
    }
    case CHOCOBO_WORLD_STEP_SHOW_DOWNLOAD_PROMPT:
        ResetPocketStationCheck();
        playSoundEffect(0x10);
        ctx->promptCursor = 0;
        func_801F728C(GetChocoboWorldLabel(CHOCOBO_TEXT_NOT_DOWNLOADED), 0x46);
        ctx->isChocoboWorldConfirmationVisible = 1;
        loadOverlayWithTimCallback(MNGRP_CHOCOBO_WORLD_HOW_TO_PLAY_PICTURES, MENU_LOAD_BUFFER_ADDR);
        D_801EC2F4 = 1;
        ctx->programLoadState = CHOCOBO_WORLD_PROGRAM_LOAD_WAIT_FOR_CD;
        *stepPtr = CHOCOBO_WORLD_STEP_DOWNLOAD_PROMPT;
    case CHOCOBO_WORLD_STEP_DOWNLOAD_PROMPT: {
        u32 status;

        status = GetPocketStationCardStatus(PollPocketStationCheck(memoryCardPort(ctx->selectedCard)));
        UpdateChocoboWorldProgramLoad(ctx);
        // The result is held unsigned and compared signed. A signed variable makes gcc merge the two compares.
        if ((s32)status >= 2 || (s32)status < -1) {
            ctx->messageText = GetChocoboWorldLabel(CHOCOBO_TEXT_READ_FAILED);
            ctx->nextStep = CHOCOBO_WORLD_STEP_CLOSE;
            ctx->cancelStep = CHOCOBO_WORLD_STEP_CLOSE;
            *stepPtr = CHOCOBO_WORLD_STEP_SHOW_MESSAGE;
            break;
        }
        ctx->promptCursor = func_801F6768(repeat, 2, ctx->promptCursor);
        func_801F6F88(ctx->promptCursor);
        if (pressed & PADRdown) {
            sendSpuCommand(2);
            ctx->isChocoboWorldConfirmationVisible = 0;
            if (ctx->promptCursor != 0) {
                *stepPtr = CHOCOBO_WORLD_STEP_CLOSE;
            } else {
                *stepPtr = CHOCOBO_WORLD_STEP_PREPARE_DOWNLOAD;
            }
        }
        if (pressed & PADRup) {
            sendSpuCommand(3);
            *stepPtr = CHOCOBO_WORLD_STEP_CLOSE;
        }
        break;
    }
    case CHOCOBO_WORLD_STEP_DOWNLOAD_AGAIN:
        loadOverlayWithTimCallback(MNGRP_CHOCOBO_WORLD_HOW_TO_PLAY_PICTURES, MENU_LOAD_BUFFER_ADDR);
        D_801EC2F4 = 1;
        ctx->programLoadState = CHOCOBO_WORLD_PROGRAM_LOAD_WAIT_FOR_CD;
        *stepPtr = CHOCOBO_WORLD_STEP_PREPARE_DOWNLOAD;
        break;
    case CHOCOBO_WORLD_STEP_PREPARE_DOWNLOAD:
        ClearPocketStationExecFlag();
        *stepPtr = CHOCOBO_WORLD_STEP_WAIT_FOR_PROGRAM_LOAD;
        break;
    case CHOCOBO_WORLD_STEP_WAIT_FOR_PROGRAM_LOAD: {
        s32 status;

        UpdateChocoboWorldProgramLoad(ctx);
        if ((status = GetPocketStationCardStatus(PollPocketStationCheck(memoryCardPort(ctx->selectedCard)))) >= 2 ||
            status < -1) {
            ctx->messageText = GetChocoboWorldLabel(CHOCOBO_TEXT_READ_FAILED);
            ctx->nextStep = CHOCOBO_WORLD_STEP_CLOSE;
            ctx->cancelStep = CHOCOBO_WORLD_STEP_CLOSE;
            *stepPtr = CHOCOBO_WORLD_STEP_SHOW_MESSAGE;
            break;
        }
        if (ctx->programLoadState == CHOCOBO_WORLD_PROGRAM_LOAD_DONE) {
            if (ctx->unk3E == 0) {
                *stepPtr = CHOCOBO_WORLD_STEP_START_DOWNLOAD;
            } else {
                *stepPtr = CHOCOBO_WORLD_STEP_SHOW_FORMAT_PROMPT;
            }
        }
        break;
    }
    case CHOCOBO_WORLD_STEP_SHOW_FORMAT_PROMPT: {
        u8 *text;

        ctx->helpText = NULL;
        playSoundEffect(0x10);
        text = GetChocoboWorldLabel(CHOCOBO_TEXT_FORMAT_SLOT_1 + ctx->selectedCard);
        ResetPocketStationCheck();
        ctx->promptCursor = 1;
        func_801F728C(text, 0x37);
        ctx->isChocoboWorldConfirmationVisible = 1;
        *stepPtr = CHOCOBO_WORLD_STEP_FORMAT_PROMPT;
    }
    case CHOCOBO_WORLD_STEP_FORMAT_PROMPT: {
        s32 status;

        if ((status = GetPocketStationCardStatus(PollPocketStationCheck(memoryCardPort(ctx->selectedCard)))) >= 2 ||
            status < -1) {
            ctx->messageText = GetChocoboWorldLabel(CHOCOBO_TEXT_READ_FAILED);
            ctx->nextStep = CHOCOBO_WORLD_STEP_CLOSE;
            ctx->cancelStep = CHOCOBO_WORLD_STEP_CLOSE;
            *stepPtr = CHOCOBO_WORLD_STEP_SHOW_MESSAGE;
            break;
        }
        ctx->promptCursor = func_801F6768(repeat, 2, ctx->promptCursor);
        func_801F6F88(ctx->promptCursor);
        if (pressed & PADRdown) {
            sendSpuCommand(2);
            ctx->isChocoboWorldConfirmationVisible = 0;
            if (ctx->promptCursor != 0) {
                *stepPtr = CHOCOBO_WORLD_STEP_CLOSE;
            } else {
                ctx->messageText = GetSaveMenuLabel(SAVE_TEXT_FORMATTING);
                ctx->timer = 1;
                *stepPtr = CHOCOBO_WORLD_STEP_FORMAT_DELAY_1;
            }
            if (pressed & PADRup) {
                sendSpuCommand(3);
                *stepPtr = CHOCOBO_WORLD_STEP_CLOSE;
            }
        }
        break;
    }
    case CHOCOBO_WORLD_STEP_FORMAT_DELAY_1:
        *stepPtr = CHOCOBO_WORLD_STEP_FORMAT_DELAY_2;
        break;
    case CHOCOBO_WORLD_STEP_FORMAT_DELAY_2:
        *stepPtr = CHOCOBO_WORLD_STEP_FORMAT;
        break;
    case CHOCOBO_WORLD_STEP_FORMAT:
        if (func_800379AC(memoryCardPort(ctx->selectedCard)) == 1) {
            *stepPtr = CHOCOBO_WORLD_STEP_SHOW_FORMAT_COMPLETE;
        } else {
            ctx->messageText = GetChocoboWorldLabel(CHOCOBO_TEXT_FORMAT_FAILED);
            ctx->nextStep = CHOCOBO_WORLD_STEP_CLOSE;
            ctx->cancelStep = CHOCOBO_WORLD_STEP_CLOSE;
            *stepPtr = CHOCOBO_WORLD_STEP_SHOW_MESSAGE;
        }
        break;
    case CHOCOBO_WORLD_STEP_SHOW_FORMAT_COMPLETE:
        playSoundEffect(0x10);
        ctx->messageText = GetSaveMenuLabel(SAVE_TEXT_FORMATTING_COMPLETE);
        ctx->timer = 0x3C;
        *stepPtr = CHOCOBO_WORLD_STEP_FORMAT_COMPLETE;
        break;
    case CHOCOBO_WORLD_STEP_FORMAT_COMPLETE:
        ctx->timer--;
        if (pressed & (PADRup | PADRdown)) {
            func_801F7BEC(pressed);
            ctx->timer = 0;
        }
        if (ctx->timer <= 0) {
            *stepPtr = CHOCOBO_WORLD_STEP_START_DOWNLOAD;
        }
        break;
    case CHOCOBO_WORLD_STEP_START_DOWNLOAD:
        ctx->unk4A = 0;
        ctx->helpText = GetChocoboWorldLabel(CHOCOBO_TEXT_DOWNLOADING);
        ctx->isPageVisible = 1;
        ctx->pageFade = 0;
        ctx->shownPage = 0;
        *stepPtr = CHOCOBO_WORLD_STEP_FADE_DOWNLOAD_PAGE_IN;
        break;
    case CHOCOBO_WORLD_STEP_FADE_DOWNLOAD_PAGE_IN:
        ctx->pageFade += 0x199;
        if (ctx->pageFade >= ONE) {
            ctx->pageFade = ONE;
            *stepPtr = CHOCOBO_WORLD_STEP_DOWNLOAD_DELAY_1;
        }
        break;
    case CHOCOBO_WORLD_STEP_DOWNLOAD_DELAY_1:
        *stepPtr = CHOCOBO_WORLD_STEP_DOWNLOAD_DELAY_2;
        break;
    case CHOCOBO_WORLD_STEP_DOWNLOAD_DELAY_2:
        *stepPtr = CHOCOBO_WORLD_STEP_WRITE_DOWNLOAD_PART;
        break;
    case CHOCOBO_WORLD_STEP_WRITE_DOWNLOAD_PART: {
        MemoryCardTitleFrame header;
        s32 headerSize;
        s32 iconsSize;
        s32 written;
        s32 size;
        s32 titleSize;
        s32 offset;
        s32 result;

        offset = ctx->shownPage << 0xE;
        size = 0x4000;
        if (ctx->shownPage == 2) {
            size = 0x6000;
        }
        if (ctx->shownPage == 0) {
            headerSize = GetHeaderSize();
            result = CreateMemoryCardFile(memoryCardPort(ctx->selectedCard), D_8005624C, 0xE000);
            if (result == MEMORY_CARD_FILE_CREATION_FAILED) {
                state = CHOCOBO_WORLD_STEP_DOWNLOAD_FAILED;
                goto dispatch;
            }
            if (result == MEMORY_CARD_FILE_ALREADY_EXISTS && ReadMemoryCardFile(memoryCardPort(ctx->selectedCard), D_8005624C, &header, MEMORY_CARD_FRAME_SIZE, 0) == MEMORY_CARD_FRAME_SIZE && compareBytes(header.fileType, "MCX0", 4) != 0) {
                ctx->isPageVisible = 0;
                ctx->helpText = NULL;
                ctx->unk4A = 1;
                loadOverlayWithTimCallback(9, MENU_IMAGE_ADDR2);
                ResetPocketStationCheck();
                *stepPtr = CHOCOBO_WORLD_STEP_ALREADY_DOWNLOADED;
                break;
            }
            CopyBytes((u8 *)GetSaveErrorHeader(), (u8 *)MENU_SUBOVERLAY_ADDR, headerSize);
            ((MemoryCardFileHeader *)MENU_SUBOVERLAY_ADDR)->title.blockCount = 7;
            CopyString(((MemoryCardFileHeader *)MENU_SUBOVERLAY_ADDR)->title.documentName, D_80056260);
            ShowPocketStationTransferDisplay(1, memoryCardPort(ctx->selectedCard), 1, 0x36);
            result = WriteMemoryCardFile(memoryCardPort(ctx->selectedCard), D_8005624C, (u8 *)MENU_SUBOVERLAY_ADDR,
                headerSize, 0);
            size -= result;
            if (result != headerSize) {
                HidePocketStationTransferDisplay(1, memoryCardPort(ctx->selectedCard));
                state = CHOCOBO_WORLD_STEP_DOWNLOAD_FAILED;
                goto dispatch;
            }
            offset += result;
        }
        if (WriteMemoryCardFile(memoryCardPort(ctx->selectedCard), D_8005624C, (u8 *)CHOCOBO_WORLD_PROGRAM_ADDR + offset,
                size, offset) != size) {
            HidePocketStationTransferDisplay(1, memoryCardPort(ctx->selectedCard));
            state = CHOCOBO_WORLD_STEP_DOWNLOAD_FAILED;
            goto dispatch;
        }
        if (ctx->shownPage == 2) {
            titleSize = MEMORY_CARD_FRAME_SIZE;
            iconsSize = GetHeaderSize() - MEMORY_CARD_FRAME_SIZE;
            if (WriteMemoryCardFile(memoryCardPort(ctx->selectedCard), D_8005624C,
                    (u8 *)CHOCOBO_WORLD_PROGRAM_ADDR + MEMORY_CARD_FRAME_SIZE, iconsSize, titleSize) != iconsSize) {
                HidePocketStationTransferDisplay(1, memoryCardPort(ctx->selectedCard));
                state = CHOCOBO_WORLD_STEP_DOWNLOAD_FAILED;
                goto dispatch;
            }
            written = WriteMemoryCardFile(memoryCardPort(ctx->selectedCard), D_8005624C, (u8 *)CHOCOBO_WORLD_PROGRAM_ADDR,
                MEMORY_CARD_FRAME_SIZE, 0);
            HidePocketStationTransferDisplay(1, memoryCardPort(ctx->selectedCard));
            if (written != titleSize) {
                state = CHOCOBO_WORLD_STEP_DOWNLOAD_FAILED;
                goto dispatch;
            }
            ctx->helpText = GetChocoboWorldLabel(CHOCOBO_TEXT_DOWNLOAD_COMPLETE);
            playSoundEffect(0x13);
        }
        ResetPocketStationCheck();
        *stepPtr = CHOCOBO_WORLD_STEP_START_DOWNLOAD_PAGE_WAIT;
        break;
    }
    case CHOCOBO_WORLD_STEP_START_DOWNLOAD_PAGE_WAIT: {
        s32 status;

        status = GetPocketStationCardStatus(PollPocketStationCheck(memoryCardPort(ctx->selectedCard)));
        if (status != -1 && status != 0) {
            state = CHOCOBO_WORLD_STEP_DOWNLOAD_FAILED;
            goto dispatch;
        }
        ctx->unk54 = D_801EBD54[ctx->shownPage];
        *stepPtr = CHOCOBO_WORLD_STEP_DOWNLOAD_PAGE_WAIT;
        break;
    }
    case CHOCOBO_WORLD_STEP_DOWNLOAD_PAGE_WAIT: {
        s32 status;

        status = GetPocketStationCardStatus(PollPocketStationCheck(memoryCardPort(ctx->selectedCard)));
        if (status != -1 && status != 0) {
            state = CHOCOBO_WORLD_STEP_DOWNLOAD_FAILED;
            goto dispatch;
        }
        if (ctx->shownPage == 2 && (pressed & PADRdown)) {
            sendSpuCommand(2);
            ctx->unk54 = 0;
        }
        if (--ctx->unk54 < 0) {
            *stepPtr = CHOCOBO_WORLD_STEP_FADE_DOWNLOAD_PAGE_OUT;
        }
        break;
    }
    case CHOCOBO_WORLD_STEP_FADE_DOWNLOAD_PAGE_OUT: {
        s32 status;

        status = GetPocketStationCardStatus(PollPocketStationCheck(memoryCardPort(ctx->selectedCard)));
        if (status != -1 && status != 0) {
            state = CHOCOBO_WORLD_STEP_DOWNLOAD_FAILED;
            goto dispatch;
        }
        ctx->pageFade -= 0x199;
        if (ctx->pageFade <= 0) {
            ctx->pageFade = 0;
            ctx->shownPage++;
            if (ctx->shownPage >= 3) {
                ctx->isPageVisible = 0;
                *stepPtr = CHOCOBO_WORLD_STEP_DOWNLOAD_COMPLETE;
            } else {
                *stepPtr = CHOCOBO_WORLD_STEP_FADE_NEXT_DOWNLOAD_PAGE_IN;
            }
        }
        break;
    }
    case CHOCOBO_WORLD_STEP_FADE_NEXT_DOWNLOAD_PAGE_IN: {
        s32 status;

        status = GetPocketStationCardStatus(PollPocketStationCheck(memoryCardPort(ctx->selectedCard)));
        if (status != -1 && status != 0) {
            state = CHOCOBO_WORLD_STEP_DOWNLOAD_FAILED;
            goto dispatch;
        }
        ctx->pageFade += 0x199;
        if (ctx->pageFade >= ONE) {
            ctx->pageFade = ONE;
            ClearPocketStationExecFlag();
            *stepPtr = CHOCOBO_WORLD_STEP_DOWNLOAD_DELAY_2;
        }
        break;
    }
    case CHOCOBO_WORLD_STEP_DOWNLOAD_COMPLETE: {
        u8 *text;

        text = GetChocoboWorldLabel(CHOCOBO_TEXT_DOWNLOAD_COMPLETE);
        ctx->unk4A = 1;
        ctx->helpText = text;
        if (D_801EC2F4 != 0) {
            loadOverlayWithTimCallback(9, MENU_IMAGE_ADDR2);
            D_801EC2F4 = 0;
        }
        *stepPtr = CHOCOBO_WORLD_STEP_CHECK_POCKETSTATION;
        break;
    }
    case CHOCOBO_WORLD_STEP_DOWNLOAD_FAILED:
        ctx->isPageVisible = 0;
        ctx->helpText = NULL;
        ctx->messageText = GetChocoboWorldLabel(CHOCOBO_TEXT_DOWNLOAD_FAILED);
        ctx->nextStep = CHOCOBO_WORLD_STEP_CLOSE;
        ctx->cancelStep = CHOCOBO_WORLD_STEP_CLOSE;
        *stepPtr = CHOCOBO_WORLD_STEP_SHOW_MESSAGE;
        break;
    case CHOCOBO_WORLD_STEP_CHECK_RUNNING_PROGRAM: {
        unsigned long status;
        s32 value;

        WaitForMemoryCardsIdle();
        ClearPocketStationExecFlag();
        if (McxAllInfo(memoryCardPort(ctx->selectedCard), D_801EC2E0.bytes) == 0) {
            ctx->messageText = GetChocoboWorldLabel(CHOCOBO_TEXT_READ_FAILED);
            ctx->nextStep = CHOCOBO_WORLD_STEP_CLOSE;
            ctx->cancelStep = CHOCOBO_WORLD_STEP_CLOSE;
            *stepPtr = CHOCOBO_WORLD_STEP_SHOW_MESSAGE;
        } else {
            McxSync(0, 0, &status);
            value = D_801EC2E0.fields.dirIndex;
            switch (status) {
            case 0:
            case 3:
                if (value != 0 && value != D_801EC2D0 / 64) {
                    ctx->messageText = GetChocoboWorldLabel(CHOCOBO_TEXT_OTHER_TITLE_RUNNING);
                    ctx->nextStep = CHOCOBO_WORLD_STEP_CLOSE;
                    ctx->cancelStep = CHOCOBO_WORLD_STEP_CLOSE;
                    *stepPtr = CHOCOBO_WORLD_STEP_SHOW_MESSAGE;
                } else {
                    *stepPtr = value == 0 ? 0x21 : 0x24;
                }
                break;
            case 1:
            case 2:
            default:
                ctx->messageText = GetChocoboWorldLabel(CHOCOBO_TEXT_READ_FAILED);
                ctx->nextStep = CHOCOBO_WORLD_STEP_CLOSE;
                ctx->cancelStep = CHOCOBO_WORLD_STEP_CLOSE;
                *stepPtr = CHOCOBO_WORLD_STEP_SHOW_MESSAGE;
                break;
            }
        }
        break;
    }
    case CHOCOBO_WORLD_STEP_UNUSED_CLOSE:
        *stepPtr = CHOCOBO_WORLD_STEP_CLOSE;
        break;
    case CHOCOBO_WORLD_STEP_ALREADY_DOWNLOADED: {
        s32 status;

        if ((status = GetPocketStationCardStatus(PollPocketStationCheck(memoryCardPort(ctx->selectedCard)))) >= 2 ||
            status < -1) {
            ctx->messageText = GetChocoboWorldLabel(CHOCOBO_TEXT_READ_FAILED);
            ctx->nextStep = CHOCOBO_WORLD_STEP_CLOSE;
            ctx->cancelStep = CHOCOBO_WORLD_STEP_CLOSE;
            *stepPtr = CHOCOBO_WORLD_STEP_SHOW_MESSAGE;
            break;
        }
        if (pollCdReadStatus() == 0) {
            *stepPtr = CHOCOBO_WORLD_STEP_CHECK_POCKETSTATION;
        }
        break;
    }
    case CHOCOBO_WORLD_STEP_SHOW_START_UP_PROMPT: {
        s32 y;
        u8 *text;

        playSoundEffect(0x10);
        text = GetChocoboWorldLabel(CHOCOBO_TEXT_START_UP);
        ResetPocketStationCheck();
        ctx->promptCursor = 0;
        y = 0x42;
        if (GetGameVersion() == VERSION_SPAIN) {
            y = 0x38;
        }
        func_801F728C(text, y);
        ctx->isChocoboWorldConfirmationVisible = 1;
        *stepPtr = CHOCOBO_WORLD_STEP_START_UP_PROMPT;
        break;
    }
    case CHOCOBO_WORLD_STEP_START_UP_PROMPT: {
        s32 status;

        if ((status = GetPocketStationCardStatus(PollPocketStationCheck(memoryCardPort(ctx->selectedCard)))) >= 2 ||
            status < -1) {
            ctx->messageText = GetChocoboWorldLabel(CHOCOBO_TEXT_READ_FAILED);
            ctx->nextStep = CHOCOBO_WORLD_STEP_CLOSE;
            ctx->cancelStep = CHOCOBO_WORLD_STEP_CLOSE;
            *stepPtr = CHOCOBO_WORLD_STEP_SHOW_MESSAGE;
            break;
        }
        ctx->promptCursor = func_801F6768(repeat, 2, ctx->promptCursor);
        func_801F6F88(ctx->promptCursor);
        if (pressed & PADRdown) {
            sendSpuCommand(2);
            ctx->isChocoboWorldConfirmationVisible = 0;
            if (ctx->promptCursor != 0) {
                *stepPtr = CHOCOBO_WORLD_STEP_CLOSE;
            } else {
                *stepPtr = CHOCOBO_WORLD_STEP_START_PROGRAM;
            }
        }
        if (pressed & PADRup) {
            sendSpuCommand(3);
            *stepPtr = CHOCOBO_WORLD_STEP_CLOSE;
        }
        break;
    }
    case CHOCOBO_WORLD_STEP_START_PROGRAM: {
        MemoryCardTitleFrame header;
        unsigned long status;
        s32 bytesRead;

        bytesRead = ReadMemoryCardFile(memoryCardPort(ctx->selectedCard), D_8005624C, &header, MEMORY_CARD_FRAME_SIZE, 0);
        status = 2;
        if (bytesRead == MEMORY_CARD_FRAME_SIZE) {
            if (compareBytes(header.fileType, "MCX0", 4) != 0) {
                func_8004EC64(memoryCardPort(ctx->selectedCard), D_801EC2D0 / 64, 0);
                McxSync(0, 0, &status);
            } else {
                func_801F728C(GetChocoboWorldLabel(CHOCOBO_TEXT_DOWNLOAD_AGAIN), 0x42);
                ctx->nextStep = CHOCOBO_WORLD_STEP_DOWNLOAD_AGAIN;
                ctx->cancelStep = CHOCOBO_WORLD_STEP_CLOSE;
                ctx->cardErrorStep = CHOCOBO_WORLD_STEP_CLOSE;
                *stepPtr = CHOCOBO_WORLD_STEP_SHOW_YES_NO_PROMPT;
                break;
            }
        }
        if (status == 0) {
            VSync(4);
            *stepPtr = CHOCOBO_WORLD_STEP_CHECK_POCKETSTATION;
        } else {
            ctx->messageText = GetChocoboWorldLabel(CHOCOBO_TEXT_START_UP_FAILED);
            ctx->nextStep = CHOCOBO_WORLD_STEP_CLOSE;
            ctx->cancelStep = CHOCOBO_WORLD_STEP_CLOSE;
            *stepPtr = CHOCOBO_WORLD_STEP_SHOW_MESSAGE;
        }
        break;
    }
    case CHOCOBO_WORLD_STEP_OPEN_MENU:
        CreateBokoIfMissing();
        ResetPocketStationCheck();
        ctx->statusWindowSlide = ONE;
        ctx->enabledMenuEntries = CHOCOBO_WORLD_MENU_HOW_TO_PLAY;
        *stepPtr = CHOCOBO_WORLD_STEP_WAIT_FOR_CD;
        break;
    case CHOCOBO_WORLD_STEP_WAIT_FOR_CD:
        if (pollCdReadStatus() == 0) {
            state = *stepPtr = CHOCOBO_WORLD_STEP_SLIDE_MENU_IN;
            goto dispatch;
        }
        break;
    case CHOCOBO_WORLD_STEP_SLIDE_MENU_IN:
        ctx->statusWindowSlide -= 0xAA;
        UpdateChocoboWorldMenuEntries(ctx);
        if (ctx->enabledMenuEntries & CHOCOBO_WORLD_MENU_HOME) {
            ctx->menuCursor = 1;
        } else {
            ctx->menuCursor = 0;
        }
        if (ctx->statusWindowSlide <= 0) {
            ctx->statusWindowSlide = 0;
            *stepPtr = CHOCOBO_WORLD_STEP_MENU;
        }
        DrawChocoboWorldMenuCursor(ctx, 1, ctx->menuCursor);
        break;
    case CHOCOBO_WORLD_STEP_MENU: {
        s32 status;

        ctx->unk56 = 0;
        ctx->menuCursor = func_801F6768(repeat, 4, ctx->menuCursor);
        DrawChocoboWorldMenuCursor(ctx, 1, ctx->menuCursor);
        status = UpdateChocoboWorldMenuEntries(ctx);
        ctx->helpText = GetChocoboWorldHelpText(g_chocoboWorldMenuEntryTextIds[ctx->menuCursor]);
        if (status == 1) {
            ctx->statusWindowSlide = ONE;
            *stepPtr = CHOCOBO_WORLD_STEP_CHECK_POCKETSTATION;
            break;
        }
        if (pressed & PADRup) {
            sendSpuCommand(3);
            *stepPtr = CHOCOBO_WORLD_STEP_CLOSE;
        }
        if (pressed & PADRdown) {
            if ((ctx->enabledMenuEntries >> ctx->menuCursor) & 1) {
                switch (ctx->menuCursor) {
                case 0:
                    state = CHOCOBO_WORLD_STEP_WORLD;
                    goto dispatch;
                case 1:
                    sendSpuCommand(2);
                    state = CHOCOBO_WORLD_STEP_HOME;
                    goto dispatch;
                case 2:
                    sendSpuCommand(2);
                    state = CHOCOBO_WORLD_STEP_DO_OVER;
                    goto dispatch;
                case 3:
                    sendSpuCommand(2);
                    state = CHOCOBO_WORLD_STEP_OPEN_HOW_TO_PLAY;
                    goto dispatch;
                }
            } else {
                sendSpuCommand(5);
            }
        }
        break;
    }
    case CHOCOBO_WORLD_STEP_WORLD: {
        ChocoboWorldSaveData *record;

        record = (ChocoboWorldSaveData *)MENU_SUBOVERLAY_ADDR;
        ClearPocketStationExecFlag();
        if (ReadChocoboWorldSaveData(ctx, record) == 0) {
            if (record->boko.bokoLocation != BOKO_LOCATION_AT_HOME) {
                sendSpuCommand(5);
                ctx->messageText = GetChocoboWorldLabel(CHOCOBO_TEXT_ALREADY_HAS_CHICOBO);
                ctx->nextStep = CHOCOBO_WORLD_STEP_MENU;
                ctx->cancelStep = CHOCOBO_WORLD_STEP_CHECK_POCKETSTATION;
                *stepPtr = CHOCOBO_WORLD_STEP_SHOW_MESSAGE;
                break;
            }
        } else {
            ResetPocketStationCheck();
            ctx->messageText = GetChocoboWorldLabel(CHOCOBO_TEXT_EXCHANGE_FAILED);
            ctx->nextStep = CHOCOBO_WORLD_STEP_MENU;
            ctx->cancelStep = CHOCOBO_WORLD_STEP_CHECK_POCKETSTATION;
            *stepPtr = CHOCOBO_WORLD_STEP_SHOW_MESSAGE;
            break;
        }
        sendSpuCommand(2);
        PrepareBokoForChocoboWorld(record);
        if (WriteChocoboWorldSaveData(ctx, record) != 0) {
            ResetPocketStationCheck();
            ctx->messageText = GetChocoboWorldLabel(CHOCOBO_TEXT_EXCHANGE_FAILED);
            ctx->nextStep = CHOCOBO_WORLD_STEP_OPEN_MENU;
            ctx->cancelStep = CHOCOBO_WORLD_STEP_CHECK_POCKETSTATION;
            *stepPtr = CHOCOBO_WORLD_STEP_SHOW_MESSAGE;
        } else {
            SetChocoboWorldChanged();
            MarkBokoSentToChocoboWorld();
            *stepPtr = CHOCOBO_WORLD_STEP_WORLD_DONE;
        }
        break;
    }
    case CHOCOBO_WORLD_STEP_WORLD_DONE:
        ResetPocketStationCheck();
        state = *stepPtr = CHOCOBO_WORLD_STEP_MENU;
        goto dispatch;
    case CHOCOBO_WORLD_STEP_DO_OVER: {
        s32 id;
        ChocoboWorldSaveData *record;

        record = (ChocoboWorldSaveData *)MENU_SUBOVERLAY_ADDR;
        ClearPocketStationExecFlag();
        ctx->unk56 = 1;
        if (ReadChocoboWorldSaveData(ctx, record) == 0) {
            id = CHOCOBO_TEXT_CANT_RETURN_HOME;
            if (record->boko.bokoLocation != BOKO_LOCATION_AT_HOME) {
                id = CHOCOBO_TEXT_DELETE_CHICOBO;
            }
            func_801F728C(GetChocoboWorldLabel(id), 0x3E);
            ctx->nextStep = CHOCOBO_WORLD_STEP_DO_OVER_CONFIRMED;
            ctx->cancelStep = CHOCOBO_WORLD_STEP_MENU;
            ctx->cardErrorStep = CHOCOBO_WORLD_STEP_MENU;
            *stepPtr = CHOCOBO_WORLD_STEP_SHOW_YES_NO_PROMPT;
        } else {
            ctx->messageText = GetChocoboWorldLabel(CHOCOBO_TEXT_EXCHANGE_FAILED);
            ctx->nextStep = CHOCOBO_WORLD_STEP_MENU;
            ctx->cancelStep = CHOCOBO_WORLD_STEP_CHECK_POCKETSTATION;
            *stepPtr = CHOCOBO_WORLD_STEP_SHOW_MESSAGE;
        }
        break;
    }
    case CHOCOBO_WORLD_STEP_DO_OVER_CONFIRMED: {
        s32 saveId;

        ctx->unk56 = 0;
        PrepareBokoForChocoboWorld((ChocoboWorldSaveData *)MENU_SUBOVERLAY_ADDR);
        saveId = CalculateChocoboWorldPairingId();
        ((ChocoboWorldSaveData *)MENU_SUBOVERLAY_ADDR)->boko.pairingId = saveId;
        if (WriteChocoboWorldSaveData(ctx, (ChocoboWorldSaveData *)MENU_SUBOVERLAY_ADDR) != 0) {
            ResetPocketStationCheck();
            ctx->messageText = GetChocoboWorldLabel(CHOCOBO_TEXT_EXCHANGE_FAILED);
            ctx->nextStep = CHOCOBO_WORLD_STEP_OPEN_MENU;
            ctx->cancelStep = CHOCOBO_WORLD_STEP_CHECK_POCKETSTATION;
            *stepPtr = CHOCOBO_WORLD_STEP_SHOW_MESSAGE;
        } else {
            SetChocoboWorldChanged();
            MarkBokoSentToChocoboWorld();
            UpdateChocoboWorldMenuEntries(ctx);
            GetChocoboWorldData()->pairingId = saveId;
            *stepPtr = CHOCOBO_WORLD_STEP_DO_OVER_DONE;
        }
        break;
    }
    case CHOCOBO_WORLD_STEP_DO_OVER_DONE:
        ResetPocketStationCheck();
        *stepPtr = CHOCOBO_WORLD_STEP_MENU;
        break;
    case CHOCOBO_WORLD_STEP_HOME: {
        s32 result;
        ChocoboWorldSaveData *record;

        DrawChocoboWorldMenuCursor(ctx, 1, ctx->menuCursor);
        record = (ChocoboWorldSaveData *)MENU_SUBOVERLAY_ADDR;
        result = ReadChocoboWorldSaveData(ctx, record);
        ctx->messageText = GetChocoboWorldLabel(CHOCOBO_TEXT_EXCHANGE_FAILED);
        if (result == 0) {
            if (BringBokoHomeFromPocketStation(ctx, &record->boko) == 0) {
                ctx->messageText = GetChocoboWorldLabel(CHOCOBO_TEXT_CHICOBO_FROM_OTHER_SAVE);
            } else {
                record->boko.bokoLocation = BOKO_LOCATION_CALLED_HOME;
                if (WriteChocoboWorldSaveData(ctx, record) == 0) {
                    record->boko.pairingId = CalculateChocoboWorldPairingId();
                    record->boko.bokoLocation = BOKO_LOCATION_AT_HOME;
                    SetChocoboWorldChanged();
                    *stepPtr = CHOCOBO_WORLD_STEP_BUILD_RECEIVED_ITEMS;
                    break;
                }
            }
        }
        ctx->nextStep = CHOCOBO_WORLD_STEP_MENU;
        ctx->cancelStep = CHOCOBO_WORLD_STEP_CHECK_POCKETSTATION;
        *stepPtr = CHOCOBO_WORLD_STEP_SHOW_MESSAGE;
        break;
    }
    case CHOCOBO_WORLD_STEP_BUILD_RECEIVED_ITEMS: {
        ChocoboWorldData *cw;
        u8 *count;
        u8 *dst;
        u8 *src;
        s32 total;
        u8 *counts;
        u8 *table;
        s32 row;
        s32 i;
        s32 j;

        cw = GetChocoboWorldData();
        DrawChocoboWorldMenuCursor(ctx, 1, ctx->menuCursor);
        counts = (u8 *)MENU_LOAD_BUFFER_ADDR;
        for (i = 0; i < 0xC7; i++) {
            *counts = 0;
            counts++;
        }
        total = 0;
        table = g_chocoboWorldItemClassTable;
        counts = (u8 *)MENU_LOAD_BUFFER_ADDR;
        for (i = 0; i < 4; i++) {
            for (j = 0; j < ctx->foundItemClassCounts[i]; j++) {
                row = GetRandom8BitNumber() % 128;
                count = &counts[(table + i)[row * 4]];
                (*count)++;
                if (*count >= 100) {
                    *count = 100;
                }
                total++;
            }
        }
        if (ctx->wasMinimogFoundThisTrip != 0) {
            total++;
            counts[0x41]++;
        }
        if (total == 0) {
            VSync(4);
            *stepPtr = CHOCOBO_WORLD_STEP_MENU;
        } else {
            src = (u8 *)MENU_LOAD_BUFFER_ADDR;
            dst = (u8 *)(MENU_LOAD_BUFFER_ADDR + 0x100);
            total = 0;
            for (i = 0; i < 0xC7; i++) {
                if (*src != 0) {
                    if (i == 0x64) {
                        SetTutorialUnlockFlag(TUTORIAL_UNLOCK_RIBBON);
                    }
                    /**
                     * Bug: a Mog's Amulet found before MiniMog becomes a Magic Stone by changing the loop counter
                     * i itself. Every later item is then given the ID 0x2D above its own, and the items from 0x9A
                     * up are never handed out.
                     * TODO: Verify bug with debugger
                     */
                    if (i == 0x41 && !(cw->flags & CHOCOBO_WORLD_MINIMOG_FOUND)) {
                        i = 0x6E;
                    }
                    *dst = i;
                    dst++;
                    total++;
                    *dst = *src;
                    dst++;
                }
                src++;
            }
            ctx->receivedItemCount = total;
            *stepPtr = CHOCOBO_WORLD_STEP_SHOW_RECEIVED_ITEMS;
        }
        break;
    }
    case CHOCOBO_WORLD_STEP_SHOW_RECEIVED_ITEMS:
        ctx->helpText = GetChocoboWorldLabel(CHOCOBO_TEXT_RECEIVED_ITEMS);
        ctx->receivedItemsPage = 0;
        ctx->receivedItemsSlide = ONE;
        UpdateChocoboWorldMenuEntries(ctx);
        *stepPtr = CHOCOBO_WORLD_STEP_SLIDE_RECEIVED_ITEMS_IN;
    case CHOCOBO_WORLD_STEP_SLIDE_RECEIVED_ITEMS_IN:
        DrawChocoboWorldMenuCursor(ctx, 0, ctx->menuCursor);
        UpdateChocoboWorldMenuEntries(ctx);
        ctx->receivedItemsSlide -= 0xAA;
        if (ctx->receivedItemsSlide <= 0) {
            ctx->receivedItemsSlide = 0;
            *stepPtr = CHOCOBO_WORLD_STEP_RECEIVED_ITEMS_SHOWN;
        }
        break;
    case CHOCOBO_WORLD_STEP_RECEIVED_ITEMS_SHOWN:
        UpdateChocoboWorldMenuEntries(ctx);
        DrawChocoboWorldMenuCursor(ctx, 0, ctx->menuCursor);
        *stepPtr = CHOCOBO_WORLD_STEP_RECEIVED_ITEMS;
        break;
    case CHOCOBO_WORLD_STEP_RECEIVED_ITEMS:
        UpdateChocoboWorldMenuEntries(ctx);
        DrawChocoboWorldMenuCursor(ctx, 0, ctx->menuCursor);
        if (pressed & PADRdown) {
            sendSpuCommand(8);
            if ((ctx->receivedItemsPage + 1) * 11 >= ctx->receivedItemCount) {
                *stepPtr = CHOCOBO_WORLD_STEP_ADD_RECEIVED_ITEMS;
            } else {
                ctx->previousReceivedItemsPage = ctx->receivedItemsPage;
                ctx->receivedItemsPageSlide = 0xE67;
                ctx->receivedItemsPage++;
                *stepPtr = CHOCOBO_WORLD_STEP_TURN_RECEIVED_ITEMS_PAGE;
            }
        }
        break;
    case CHOCOBO_WORLD_STEP_TURN_RECEIVED_ITEMS_PAGE:
        UpdateChocoboWorldMenuEntries(ctx);
        ctx->receivedItemsPageSlide -= 0x199;
        if (ctx->receivedItemsPageSlide <= 0) {
            ctx->receivedItemsPageSlide = 0;
            *stepPtr = CHOCOBO_WORLD_STEP_RECEIVED_ITEMS;
        }
        if (pressed & PADRdown) {
            ctx->receivedItemsPageSlide = 0;
            state = CHOCOBO_WORLD_STEP_RECEIVED_ITEMS;
            goto dispatch;
        }
        DrawChocoboWorldMenuCursor(ctx, 0, ctx->menuCursor);
        break;
    case CHOCOBO_WORLD_STEP_ADD_RECEIVED_ITEMS: {
        u8 item;
        u8 count;
        u8 *src;
        s32 i;

        src = (u8 *)(MENU_LOAD_BUFFER_ADDR + 0x100);
        ctx->helpText = NULL;
        for (i = 0; i < ctx->receivedItemCount; i++) {
            item = *src;
            src++;
            count = *src;
            src++;
            AddItemToInventory(item, count);
        }
        UpdateChocoboWorldMenuEntries(ctx);
        func_801F6888();
        *stepPtr = CHOCOBO_WORLD_STEP_SLIDE_RECEIVED_ITEMS_OUT;
    }
    case CHOCOBO_WORLD_STEP_SLIDE_RECEIVED_ITEMS_OUT:
        DrawChocoboWorldMenuCursor(ctx, 0, ctx->menuCursor);
        UpdateChocoboWorldMenuEntries(ctx);
        ctx->receivedItemsSlide += 0xAA;
        if (ctx->receivedItemsSlide >= ONE) {
            ctx->receivedItemsSlide = ONE;
            *stepPtr = CHOCOBO_WORLD_STEP_MENU;
        }
        break;
    case CHOCOBO_WORLD_STEP_OPEN_HOW_TO_PLAY:
        ctx->pageCursor = 0;
        *stepPtr = CHOCOBO_WORLD_STEP_LOAD_HOW_TO_PLAY_PICTURE;
        DrawChocoboWorldMenuCursor(ctx, 1, ctx->menuCursor);
        break;
    case CHOCOBO_WORLD_STEP_LOAD_HOW_TO_PLAY_PICTURE:
        LoadHowToPlayPicture(
                GetChocoboWorldHowToPlayPage(g_chocoboWorldHowToPlayPageList[ctx->pageCursor])->pageTexture);
        D_801EC2F4 = 1;
        *stepPtr = CHOCOBO_WORLD_STEP_FADE_MENU_OUT;
    case CHOCOBO_WORLD_STEP_FADE_MENU_OUT:
        UpdateChocoboWorldMenuEntries(ctx);
        ctx->menuFade -= 0x199;
        if (ctx->menuFade <= 0) {
            ctx->menuFade = 0;
            ctx->shownPage = g_chocoboWorldHowToPlayPageList[ctx->pageCursor];
            *stepPtr = CHOCOBO_WORLD_STEP_WAIT_FOR_HOW_TO_PLAY_PICTURE;
        }
        DrawChocoboWorldMenuCursor(ctx, 1, ctx->menuCursor);
        break;
    case CHOCOBO_WORLD_STEP_WAIT_FOR_HOW_TO_PLAY_PICTURE:
        if (pollCdReadStatus() == 0) {
            *stepPtr = CHOCOBO_WORLD_STEP_SHOW_HOW_TO_PLAY_PAGE;
        }
        break;
    case CHOCOBO_WORLD_STEP_SHOW_HOW_TO_PLAY_PAGE:
        loadTimImage((u8 *)MENU_LOAD_BUFFER_ADDR);
        ctx->isPageVisible = 1;
        ctx->helpText = GetChocoboWorldLabel(CHOCOBO_TEXT_SCROLL_HINT);
        *stepPtr = CHOCOBO_WORLD_STEP_FADE_HOW_TO_PLAY_PAGE_IN;
        break;
    case CHOCOBO_WORLD_STEP_FADE_HOW_TO_PLAY_PAGE_IN:
        UpdateChocoboWorldMenuEntries(ctx);
        ctx->pageFade += 0x199;
        if (ctx->pageFade >= ONE) {
            ctx->pageFade = ONE;
            *stepPtr = CHOCOBO_WORLD_STEP_HOW_TO_PLAY_PAGE_SHOWN;
        }
        break;
    case CHOCOBO_WORLD_STEP_HOW_TO_PLAY_PAGE_SHOWN:
        *stepPtr = CHOCOBO_WORLD_STEP_HOW_TO_PLAY;
    case CHOCOBO_WORLD_STEP_HOW_TO_PLAY: {
        s32 cursor;

        cursor = ctx->pageCursor;
        ctx->pageCursor = func_801F6800(repeat, ctx->pageCount, cursor);
        UpdateChocoboWorldMenuEntries(ctx);
        if (ctx->pageCursor != cursor) {
            *stepPtr = CHOCOBO_WORLD_STEP_TURN_HOW_TO_PLAY_PAGE;
        }
        if (pressed & PADRup) {
            sendSpuCommand(3);
            *stepPtr = CHOCOBO_WORLD_STEP_CLOSE_HOW_TO_PLAY;
        }
        break;
    }
    case CHOCOBO_WORLD_STEP_TURN_HOW_TO_PLAY_PAGE:
        LoadHowToPlayPicture(
                GetChocoboWorldHowToPlayPage(g_chocoboWorldHowToPlayPageList[ctx->pageCursor])->pageTexture);
        *stepPtr = CHOCOBO_WORLD_STEP_FADE_HOW_TO_PLAY_PAGE_OUT;
        break;
    case CHOCOBO_WORLD_STEP_FADE_HOW_TO_PLAY_PAGE_OUT:
        UpdateChocoboWorldMenuEntries(ctx);
        ctx->pageFade -= 0x199;
        if (ctx->pageFade <= 0) {
            ctx->pageFade = 0;
            ctx->shownPage = g_chocoboWorldHowToPlayPageList[ctx->pageCursor];
            *stepPtr = CHOCOBO_WORLD_STEP_WAIT_FOR_NEXT_HOW_TO_PLAY_PICTURE;
        }
        break;
    case CHOCOBO_WORLD_STEP_WAIT_FOR_NEXT_HOW_TO_PLAY_PICTURE:
        UpdateChocoboWorldMenuEntries(ctx);
        if (pollCdReadStatus() == 0) {
            *stepPtr = CHOCOBO_WORLD_STEP_SHOW_HOW_TO_PLAY_PAGE;
        }
        break;
    case CHOCOBO_WORLD_STEP_CLOSE_HOW_TO_PLAY:
        loadSubOverlay(9, MENU_IMAGE_ADDR2);
        *stepPtr = CHOCOBO_WORLD_STEP_FADE_HOW_TO_PLAY_PAGE_OUT_TO_MENU;
    case CHOCOBO_WORLD_STEP_FADE_HOW_TO_PLAY_PAGE_OUT_TO_MENU:
        UpdateChocoboWorldMenuEntries(ctx);
        ctx->pageFade -= 0x199;
        if (ctx->pageFade <= 0) {
            ctx->pageFade = 0;
            *stepPtr = CHOCOBO_WORLD_STEP_HIDE_HOW_TO_PLAY_PAGE;
        }
        break;
    case CHOCOBO_WORLD_STEP_HIDE_HOW_TO_PLAY_PAGE:
        UpdateChocoboWorldMenuEntries(ctx);
        ctx->isPageVisible = 0;
        *stepPtr = CHOCOBO_WORLD_STEP_WAIT_FOR_MENU_PICTURE;
        break;
    case CHOCOBO_WORLD_STEP_WAIT_FOR_MENU_PICTURE:
        UpdateChocoboWorldMenuEntries(ctx);
        if (pollCdReadStatus() == 0) {
            loadTimImage((u8 *)MENU_IMAGE_ADDR2);
            D_801EC2F4 = 0;
            ctx->helpText = GetChocoboWorldHelpText(g_chocoboWorldHowToPlayPageList[ctx->pageCursor]);
            if (ctx->enabledMenuEntries == 8) {
                ctx->statusWindowSlide = ONE;
                ctx->menuFade = ONE;
                ctx->unk4A = 1;
                *stepPtr = CHOCOBO_WORLD_STEP_CHECK_POCKETSTATION;
            } else {
                *stepPtr = CHOCOBO_WORLD_STEP_FADE_MENU_IN;
            }
        }
        break;
    case CHOCOBO_WORLD_STEP_FADE_MENU_IN:
        UpdateChocoboWorldMenuEntries(ctx);
        ctx->menuFade += 0x199;
        if (ctx->menuFade >= ONE) {
            ctx->menuFade = ONE;
            *stepPtr = CHOCOBO_WORLD_STEP_MENU;
        }
        DrawChocoboWorldMenuCursor(ctx, 1, ctx->menuCursor);
        break;
    case CHOCOBO_WORLD_STEP_CLOSE:
        ctx->isChocoboWorldConfirmationVisible = 0;
        sndSeqPlayPan7bit(D_801EC2F8, 0, 0x10, 0);
        ClearPocketStationExecFlag();
        if (D_801EC2F4 != 0) {
            loadOverlayWithTimCallback(9, MENU_IMAGE_ADDR2);
            D_801EC2F4 = 0;
        }
        *stepPtr = CHOCOBO_WORLD_STEP_FADE_OUT_AND_CLOSE;
        if (ctx->menuFade != 0) {
            DrawChocoboWorldMenuCursor(ctx, 1, ctx->menuCursor);
        }
        break;
    case CHOCOBO_WORLD_STEP_FADE_OUT_AND_CLOSE:
        ctx->fade -= 0x100;
        if (ctx->fade <= 0) {
            ctx->fade = 0;
            sndCmd21(D_801EC2F8);
            dispatchDrawCallback();
            func_801F18FC(ctx->task);
            func_801F0BB0();
        }
        if (ctx->menuFade != 0) {
            DrawChocoboWorldMenuCursor(ctx, 1, ctx->menuCursor);
        }
        break;
    case CHOCOBO_WORLD_STEP_SHOW_YES_NO_PROMPT:
        ctx->promptCursor = 1;
        ctx->isChocoboWorldConfirmationVisible = 1;
        ResetPocketStationCheck();
        *stepPtr = CHOCOBO_WORLD_STEP_YES_NO_PROMPT;
        break;
    case CHOCOBO_WORLD_STEP_YES_NO_PROMPT: {
        s32 status;

        if ((status = GetPocketStationCardStatus(PollPocketStationCheck(memoryCardPort(ctx->selectedCard)))) >= 2 ||
            status < -1) {
            ctx->isChocoboWorldConfirmationVisible = 0;
            *stepPtr = ctx->cardErrorStep;
            break;
        }
        ctx->promptCursor = func_801F6768(repeat, 2, ctx->promptCursor);
        if (pressed & PADRup) {
            sendSpuCommand(3);
            ctx->isChocoboWorldConfirmationVisible = 0;
            *stepPtr = ctx->cancelStep;
        } else if (pressed & PADRdown) {
            sendSpuCommand(2);
            ctx->isChocoboWorldConfirmationVisible = 0;
            if (ctx->promptCursor != 0) {
                *stepPtr = ctx->cancelStep;
            } else {
                *stepPtr = ctx->nextStep;
            }
        } else {
            func_801F6F88(ctx->promptCursor);
        }
        break;
    }
    case CHOCOBO_WORLD_STEP_SHOW_MESSAGE:
        ctx->isChocoboWorldConfirmationVisible = 0;
        ctx->timer = 0x258;
        ResetPocketStationCheck();
        ctx->unk47 = 0;
        *stepPtr = CHOCOBO_WORLD_STEP_MESSAGE;
        break;
    case CHOCOBO_WORLD_STEP_MESSAGE: {
        s32 status;

        status = UpdateChocoboWorldMenuEntries(ctx);
        if (status != -1) {
            if (status == 1) {
                ctx->unk47 = 1;
            }
            if (status == 3) {
                ctx->unk47 = 1;
            }
        }
        ctx->timer--;
        if (pressed & (PADRup | PADRdown)) {
            func_801F7BEC(pressed);
            ctx->timer = 0;
        }
        if (ctx->timer <= 0) {
            ctx->timer = 0;
            if (ctx->unk47 != 0) {
                ctx->statusWindowSlide = ONE;
                ctx->receivedItemsSlide = ONE;
                *stepPtr = ctx->cancelStep;
            } else {
                *stepPtr = ctx->nextStep;
            }
        }
        break;
    }
    }
    func_801F0948(ctx->fade * ctx->menuFade / ONE);
}

static void *DrawChocoboWorldSelectedMemoryCardBox(ChocoboWorldMenuCtx *ctx, void *ot, void *prim) {
    MenuDisplayConfig *cfg;
    u8 *text;

    text = GetChocoboWorldLabel(CHOCOBO_TEXT_POCKETSTATION_SLOT_1 + ctx->selectedCard);
    prim = func_801F0FEC(ot, prim, (114 - getFirstLineWidth(text)) / 2 + 24, 13, text, DIALOG_COLOR_WHITE);
    cfg = &g_menuDisplayCfg;
    cfg->iconType = ICON_NONE;
    cfg->iconSubType = 0;
    setRectXY(&cfg->windowBackgroundRect, 24, 6);
    setRectWidthHeight(&cfg->windowBackgroundRect, 114, 22);
    return DrawMenuWindow(ot, prim, ONE, g_menuTint[MENU_TINT_NORMAL]);
}

static void *DrawChocoboWorldTitleBox(ChocoboWorldMenuCtx *ctx, void *ot, void *prim) {
    MenuDisplayConfig *cfg;
    u8 *text;

    text = GetSaveMenuLabel(SAVE_TEXT_CHOCOBO_WORLD);
    prim = func_801F0FEC(ot, prim, (130 - getFirstLineWidth(text)) / 2 + 138, 13, text, DIALOG_COLOR_WHITE);
    cfg = &g_menuDisplayCfg;
    cfg->iconType = ICON_NONE;
    cfg->iconSubType = 0;
    setRectXY(&cfg->windowBackgroundRect, 138, 6);
    setRectWidthHeight(&cfg->windowBackgroundRect, 130, 22);
    return DrawMenuWindow(ot, prim, ONE, g_menuTint[MENU_TINT_NORMAL]);
}

static void *DrawChocoboWorldHelpBox(ChocoboWorldMenuCtx *ctx, void *ot, void *prim) {
    MenuDisplayConfig *cfg = &g_menuDisplayCfg;

    if (ctx->helpText != NULL) {
        prim = func_801F0FEC(ot, prim, 40, 38, ctx->helpText, DIALOG_COLOR_WHITE);
    }
    cfg->iconType = ICON_HELP;
    cfg->iconSubType = 0;
    setRectXY(&cfg->windowBackgroundRect, 30, 29);
    setRectWidthHeight(&cfg->windowBackgroundRect, 324, 26);
    return DrawMenuWindow(ot, prim, ONE, g_menuTint[MENU_TINT_NORMAL]);
}

/**
 * @brief Draw the message box centred on the screen, or nothing when text is NULL.
 *
 * @return Updated next free address in the primitive buffer.
 */
static void *DrawChocoboWorldMessageBox(void *ot, void *prim, u8 *text) {
    if (text != NULL) {
        u32 height = measureMessage(text);
        height = func_801F7394(height >> 16);
        prim = func_801F4274(ot, prim, text, 192, (216 - height) >> 1, ONE);
    }
    return prim;
}

static u8 *GetChocoboWorldHowToPlayText(s32 textId) {
    Mngrp_string *table = (Mngrp_string *)CHOCOBO_WORLD_HOW_TO_PLAY_TEXT_ADDR;
    return (u8 *)table + table->offsets[textId];
}

static SpriteTable *GetMenuImageBufferTable(void) {
    return (SpriteTable *)MENU_ASSET_BUFFER_ADDR;
}

static void *DrawChocoboWorldHowToPlayPictures(void *ot, void *prim, MenuDisplayConfig *cfg, u32 color,
        MagazinePageEntry *magPage) {
    s32 i;
    MagazinePageOverlay *picOverlay;

    picOverlay = magPage->pictureOverlays;
    for (i = 0; i < 4; i++, picOverlay++) {
        if (picOverlay->id != INVALID_ID) {
            s32 x = cfg->windowBackgroundRect.x + picOverlay->x;
            s32 y = cfg->windowBackgroundRect.y + picOverlay->y;
            prim = DrawSpriteFromTable(ot, prim, GetMenuImageBufferTable(), picOverlay->id, x, y, color);
        }
    }
    return prim;
}

static void *DrawChocoboWorldHowToPlayText(void *ot, void *prim, MenuDisplayConfig *cfg, u32 color,
        MagazinePageEntry *magPage) {
    s32 i;
    void *pkt;
    MagazinePageOverlay *textOverlay;

    textOverlay = magPage->textOverlays;
    for (i = 0; i < 4; i++, textOverlay++) {
        if (textOverlay->id != INVALID_ID) {
            s32 x = cfg->windowBackgroundRect.x + textOverlay->x;
            s32 y = cfg->windowBackgroundRect.y + textOverlay->y;
            if (!(i & 1)) {
                pkt = getDisplayListHead();
                storeGpuPacket(prim);
            }
            drawMessageText(ot, x, y, GetChocoboWorldHowToPlayText(textOverlay->id));
            if (!(i & 1)) {
                prim = getDisplayListHead();
                storeGpuPacket(pkt);
            }
        }
    }
    return prim;
}

static void *DrawChocoboWorldHowToPlayPageWindow(void *ot, void *prim, MenuDisplayConfig *cfg, u32 color,
        MagazinePageEntry *magPage) {
    prim = DrawChocoboWorldHowToPlayText(ot, prim, cfg, color, magPage);
    prim = DrawChocoboWorldHowToPlayPictures(ot, prim, cfg, color, magPage);
    g_menuDisplayCfg.iconType = ICON_NONE;
    g_menuDisplayCfg.iconSubType = 0;
    g_menuDisplayCfg.windowBackgroundRect = cfg->windowBackgroundRect;
    return DrawMenuWindow(ot, prim, ONE, color);
}

static void *DrawChocoboWorldHowToPlayPage(void *ot, void *prim, s32 x, s32 y, MagazinePageEntry *magPage) {
    g_menuDisplayCfg.windowBackgroundRect.x = magPage->windowX + x;
    g_menuDisplayCfg.windowBackgroundRect.y = magPage->windowY + y;
    g_menuDisplayCfg.windowBackgroundRect.w = magPage->windowWidth;
    g_menuDisplayCfg.windowBackgroundRect.h = magPage->windowHeight;
    return DrawChocoboWorldHowToPlayPageWindow(ot, prim, &g_menuDisplayCfg, g_menuTint[MENU_TINT_NORMAL], magPage);
}

static void *DrawChocoboWorldWarningBox(void *ot, void *prim, s32 a2, s32 y, s32 scale) {
    MenuDisplayConfig *cfg;
    u8 *text;
    u32 size;
    u32 width;
    s32 x;
    s32 screenWidth;

    if (scale == 0) {
        return prim;
    }
    screenWidth = 384;
    prim = func_801EF8D8(ot, prim);
    text = GetChocoboWorldLabel(CHOCOBO_TEXT_DO_NOT_REMOVE);
    size = measureMessage(text);
    width = size & 0xFFFF;
    size >>= 16;
    size = (size + 4) / 16 * 13;
    x = (screenWidth - width) / 2;
    prim = func_801F0FEC(ot, prim, x, y + 9, text, DIALOG_COLOR_WHITE);
    x -= 10;
    cfg = &g_menuDisplayCfg;
    cfg->iconType = ICON_NONE;
    cfg->iconSubType = 0;
    cfg->windowBackgroundRect.x = x;
    cfg->windowBackgroundRect.y = y;
    cfg->windowBackgroundRect.w = width + 20;
    cfg->windowBackgroundRect.h = size + 18;
    return DrawMenuWindow(ot, prim, scale, g_menuTint[MENU_TINT_NORMAL]);
}

static void *DrawChocoboWorldMenuEntriesBox(void *ot, void *prim, s32 x, s32 y, s32 mask) {
    MenuDisplayConfig *cfg;
    s32 i;
    s32 color;
    s32 tx;
    s32 ty;
    s32 bit;

    cfg = &g_menuDisplayCfg;
    tx = x + 13;
    ty = y + 9;
    for (i = 0; i < 4; i++) {
        bit = 1 << i;
        if (mask & bit) {
            color = DIALOG_COLOR_WHITE;
        } else {
            color = DIALOG_COLOR_GRAY;
        }
        prim = func_801F0FEC(ot, prim, tx, ty, GetChocoboWorldLabel(g_chocoboWorldMenuEntryTextIds[i]), color);
        ty += 15;
    }
    cfg->iconType = ICON_NONE;
    cfg->iconSubType = 0;
    cfg->windowBackgroundRect.x = x;
    cfg->windowBackgroundRect.y = y;
    setRectWidthHeight(&cfg->windowBackgroundRect, 96, 78);
    prim = DrawMenuWindow(ot, prim, ONE, g_menuTint[MENU_TINT_NORMAL]);
    return prim;
}

static void *DrawChocoboWorldReceivedItemRow(void *ot, void *prim, s32 page, s32 rowInPage, s32 x) {
    MenuDisplayConfig *cfg;
    u8 *items;
    s32 index;
    s32 id;
    s32 count;
    s32 rowX;
    s32 rowY;
    s32 offsetX;
    s32 offsetY;
    s32 countX;
    s32 color;

    color = DIALOG_COLOR_WHITE;
    cfg = &g_menuDisplayCfg;
    index = page * 11 + rowInPage;
    items = cfg->dataPtr;
    if (index >= cfg->itemId) {
        return prim;
    }
    items += index * 2;
    id = items[0];
    count = rowX = items[1]; // matching hack
    offsetX = x + 13;
    rowX = cfg->windowBackgroundRect.x + offsetX;
    offsetY = rowInPage * 13 + 9;
    rowY = cfg->windowBackgroundRect.y + offsetY;
    prim = drawIcon(ot, prim, func_801F6B28(id) + 223, rowX, rowY - 2, g_menuTint[MENU_TINT_NORMAL]);
    prim = func_801F0FEC(ot, prim, rowX + 13, rowY, GetItemName(id), color);
    countX = rowX + 145;
    return drawNumberMenuTint(ot, prim, (rowY << 16) | (countX & 0xFFFF), count, color);
}

static void *DrawChocoboWorldReceivedItemsBox(ChocoboWorldMenuCtx *ctx, void *ot, void *prim, s32 x, s32 y) {
    MenuDisplayConfig *cfg = &g_menuDisplayCfg;

    cfg->iconType = ICON_ITEM;
    cfg->iconSubType = 0;
    cfg->windowBackgroundRect.x = x;
    setRectWidthHeight(&cfg->windowBackgroundRect, 166, 160);
    cfg->columnCount = 11;
    cfg->windowBackgroundRect.y = y;
    cfg->pageStart = ctx->receivedItemsPage;
    cfg->pageEnd = ctx->previousReceivedItemsPage;
    cfg->scrollOffset = ctx->receivedItemsPageSlide;
    cfg->dataPtr = (void *)(MENU_LOAD_BUFFER_ADDR + 0x100);
    cfg->itemId = ctx->receivedItemCount;
    prim = func_801F5EFC(ot, prim, x + 28, y, g_menuTint[MENU_TINT_NORMAL], ctx->receivedItemsPage);
    if (ctx->receivedItemCount >= 12) {
        prim = func_801F5F60(ot, prim, g_menuTint[MENU_TINT_NORMAL], 2);
    }
    return func_801EFBB4(ot, prim, DrawChocoboWorldReceivedItemRow);
}

static void *DrawChocoboWorldBokoHp(void *ot, void *prim, s32 x, s32 y, s32 color, u32 a, u32 b) {
    u8 hex[9];
    u8 text[32];
    u8 *p;

    WriteEightHexDigits(a, hex, g_numberFormat.digits[0]);
    hex[8] = 0;
    if (a >= 0x10) {
        p = &hex[6];
    } else {
        p = &hex[7];
    }
    CopyString(text, p);
    AppendString(text, GetMenuLabel(0x10));
    WriteEightHexDigits(b, hex, g_numberFormat.digits[0]);
    hex[8] = 0;
    if (b >= 0x10) {
        p = &hex[6];
    } else {
        p = &hex[7];
    }
    AppendString(text, p);
    prim = func_801F0FEC(ot, prim, x, y, text, color);
    return prim;
}

static void *DrawChocoboWorldBokoLevel(void *ot, void *prim, s32 x, s32 y, s32 color, s32 value) {
    u8 buf[16];
    u8 *p;

    intToDecStringShort(value, buf, g_numberFormat.digits[0]);
    replaceLeadingZeros(buf, 4, g_numberFormat.digits[0], g_numberFormat.unk12);
    p = buf;
    while (*p == g_numberFormat.unk12) {
        p++;
    }
    prim = func_801F0FEC(ot, prim, x, y, p, color);
    return prim;
}

/**
 * @brief Draw the lowest digits of a BCD value, leading zeros included. digits says how many.
 *
 * @return Updated next free address in the primitive buffer.
 */
static void *DrawChocoboWorldBcdDigits(void *ot, void *prim, s32 x, s32 y, s32 color, s32 value, s32 digits) {
    u8 buf[9];

    WriteEightHexDigits(value, buf, g_numberFormat.digits[0]);
    buf[8] = 0;
    return func_801F0FEC(ot, prim, x, y, &buf[8 - digits], color);
}

static void *DrawChocoboWorldMiniMogStatus(ChocoboWorldMenuCtx *ctx, void *ot, void *prim, s32 x, s32 y) {
    ChocoboWorldData *cw;
    u32 color;
    s32 textColor;
    s32 tx;
    s32 ty;

    cw = GetChocoboWorldData();
    if (!(cw->flags & CHOCOBO_WORLD_MINIMOG_FOUND)) {
        return prim;
    }
    color = g_menuTint[MENU_TINT_NORMAL];
    textColor = DIALOG_COLOR_WHITE;
    if (!(cw->flags & CHOCOBO_WORLD_MINIMOG_WITH_BOKO) || (cw->flags & CHOCOBO_WORLD_BOKO_AWAY)) {
        color = halfBrightness(color);
        textColor = DIALOG_COLOR_GRAY;
    }
    tx = x + 177;

    do { } while (0); // matching hack
    ty = y + 20;
    prim = func_801F0FEC(ot, prim, tx, ty, GetMenuLabel(0x12), textColor);
    prim = DrawChocoboWorldBokoLevel(ot, prim, x + 205, ty, textColor, cw->bokoLevel);
    ty = y + 7;
    prim = func_801F0FEC(ot, prim, tx, ty, GetChocoboWorldLabel(CHOCOBO_TEXT_MOG), textColor);
    return DrawPortrait(ot, prim, 13, x + 139, ty, color);
}

static void *DrawChocoboWorldBokoStatus(ChocoboWorldMenuCtx *ctx, void *ot, void *prim, s32 x, s32 y) {
    ChocoboWorldData *cw;
    u32 color;
    s32 textColor;
    s32 i;
    s32 tx;
    s32 ty;
    s32 tmp;
    s32 iconX;

    cw = GetChocoboWorldData();
    color = g_menuTint[MENU_TINT_NORMAL];
    textColor = DIALOG_COLOR_WHITE;
    if ((cw->flags & CHOCOBO_WORLD_BOKO_AWAY) || ctx->unk56 != 0) {
        textColor = DIALOG_COLOR_GRAY;
        color = halfBrightness(color);
    }

    do { } while (0); // matching hack
    tx = x + 49;
    ty = y + 7;
    prim = func_801F0FEC(ot, prim, tx, ty, g_gameState.bokoName, textColor);
    ty = y + 20;
    tmp = (s32)GetMenuLabel(0x12);
    prim = func_801F0FEC(ot, prim, tx, ty, (u8 *)tmp, textColor);
    tmp = x + 89;
    prim = DrawChocoboWorldBokoLevel(ot, prim, tmp, ty, textColor, cw->bokoLevel);
    ty = y + 7;
    prim = DrawPortrait(ot, prim, 14, x + 11, ty, color);
    ty = y + 33;
    tmp = (s32)GetMenuLabel(0x11);
    prim = func_801F0FEC(ot, prim, tx, ty, (u8 *)tmp, textColor);
    tmp = x + 89;
    prim = DrawChocoboWorldBokoHp(ot, prim, tmp, ty, textColor, cw->currentHp, cw->maxHp);
    ty = y + 46;
    tmp = (s32)GetChocoboWorldLabel(CHOCOBO_TEXT_ID);
    prim = func_801F0FEC(ot, prim, tx, ty, (u8 *)tmp, textColor);
    tmp = x + 89;
    prim = DrawChocoboWorldBcdDigits(ot, prim, tmp, ty, textColor, cw->id, 3);
    ty = y + 59;
    tmp = (s32)GetChocoboWorldLabel(CHOCOBO_TEXT_WPN);
    prim = func_801F0FEC(ot, prim, tx, ty, (u8 *)tmp, textColor);
    tmp = x + 89;
    prim = DrawChocoboWorldBcdDigits(ot, prim, tmp, ty, textColor, cw->weaponDamageDigits, 4);
    iconX = x + 13;
    for (i = 0; i < cw->bokoAttack; i++) {
        prim = drawIcon(ot, prim, ICON_YELLOW_STAR, iconX, ty, g_menuTint[MENU_TINT_NORMAL]);
        iconX += 10;
    }
    return prim;
}

static void *DrawChocoboWorldStatusBox(ChocoboWorldMenuCtx *ctx, void *ot, void *prim, s32 x, s32 y) {
    MenuDisplayConfig *cfg;

    prim = DrawChocoboWorldBokoStatus(ctx, ot, prim, x, y);
    prim = DrawChocoboWorldMiniMogStatus(ctx, ot, prim, x, y);
    cfg = &g_menuDisplayCfg;
    cfg->iconType = ICON_STATUS;
    cfg->iconSubType = 0;
    cfg->windowBackgroundRect.x = x;
    cfg->windowBackgroundRect.y = y;
    setRectWidthHeight(&cfg->windowBackgroundRect, 236, 78);
    return DrawMenuWindow(ot, prim, ONE, g_menuTint[MENU_TINT_NORMAL]);
}

static void *DrawChocoboWorldMenu(ChocoboWorldMenuCtx *ctx, void *ot, void *prim) {
    s32 slide;
    s32 listSlide;
    s32 listX;
    s32 x;
    s32 y;
    s32 fade;
    MagazinePageEntry *entry;

    func_801F1AFC();
    setMenuBrightness(ctx->fade);
    prim = DrawChocoboWorldSelectedMemoryCardBox(ctx, ot, prim);
    prim = DrawChocoboWorldTitleBox(ctx, ot, prim);
    prim = DrawChocoboWorldHelpBox(ctx, ot, prim);
    if (ctx->isPageVisible != 0) {
        setTextBrightness(ctx->pageFade);
        setMenuBrightness(ctx->pageFade);
        entry = g_chocoboWorldHowToPlayPages;
        entry += ctx->shownPage;
        prim = DrawChocoboWorldHowToPlayPage(ot, prim, 0, 0, entry);
        setMenuBrightness(ctx->fade);
    }
    if (ctx->receivedItemsSlide != ONE) {
        listSlide = g_menuEasingTable[ctx->receivedItemsSlide / 64];
        listSlide = listSlide * 60 / ONE;
        listX = listSlide + 192;
        func_801F0FD0(26, 192);
        prim = DrawChocoboWorldReceivedItemsBox(ctx, ot, prim, listX, 56);
        func_801F0FD0(0, 0);
    }
    if (ctx->isChocoboWorldConfirmationVisible != 0) {
        prim = func_801F6FE4(ot, prim, 1, ONE);
    }
    if (ctx->timer != 0) {
        prim = DrawChocoboWorldMessageBox(ot, prim, ctx->messageText);
    }
    setMenuBrightness(ctx->fade * ctx->menuFade / ONE);
    if (ctx->statusWindowSlide != ONE) {
        x = 26;
        slide = g_menuEasingTable[ctx->statusWindowSlide / 64];
        slide = slide * 384 / ONE;
        x -= slide;
        prim = DrawChocoboWorldMenuEntriesBox(ot, prim, x, 56, ctx->enabledMenuEntries);
        x = 123;
        x -= slide;
        slide = ctx->fade;
        setMenuBrightness(ctx->menuFade * slide / ONE);
        prim = DrawChocoboWorldStatusBox(ctx, ot, prim, x, 56);
    }
    if (ctx->unk4A != 0 && ctx->unk4D == 0) {
        y = 160;
        if (GetGameVersion() == VERSION_SPAIN) {
            y = 144;
        }
        fade = (ctx->receivedItemsSlide - 0x800) * 2;
        if (fade < 0) {
            fade = 0;
        }
        fade = ctx->fade * fade / ONE;
        fade = fade * ctx->menuFade / ONE;
        setMenuBrightness(fade);
        prim = DrawChocoboWorldWarningBox(ot, prim, 0, y, ONE);
    }
    setMenuBrightness(ctx->fade);
    func_801F1B10();
    return prim;
}

void OpenChocoboWorldMenu(SaveMenuCtx *ctx) {
    ChocoboWorldMenuCtx *task;
    s32 i;

    task = func_801F179C((MenuTickCallback)UpdateChocoboWorldMenu, (MenuDrawCallback)DrawChocoboWorldMenu);
    func_801F1D2C(NULL, "mmag2.bin", g_chocoboWorldHowToPlayPages);
    func_801F1D2C(NULL, "cyocobo.bin", g_chocoboWorldItemClassTable);
    D_801EC2F8 = sndPlayBankSfx(g_chocoboWorldMusic, 0, 0x80, 0x7F);
    func_801F0948(0);
    D_801EC2F4 = 0;
    if (task != NULL) {
        i = 0;
        while (1) {
            if (g_chocoboWorldHowToPlayPageList[i] == 0xFF) {
                break;
            }
            i++;
        }
        task->pageCount = i;
        task->unk28 = ctx;
        task->selectedCard = ctx->selectedCard;
        task->helpText = NULL;
        task->statusWindowSlide = ONE;
        task->receivedItemsSlide = ONE;
        task->isChocoboWorldConfirmationVisible = 0;
        task->isPageVisible = 0;
        task->pageCursor = 0;
        task->unk4A = 1;
        task->menuFade = ONE;
        task->unk56 = 0;
        UpdateChocoboWorldMenu(task);
        D_801EC2F5 = 0xFF;
    }
}

/**
 * @brief Ask the PocketStation library to clear the application flag.
 */
static void ClearPocketStationExecFlag(void) {
    s32 port = 0;
    s32 block = 0;
    s32 exec = 0;

    // Block 0 is outside the 1-15 that McxExecFlag accepts, so the request is always rejected and nothing is sent.
    McxExecFlag(port, block, exec);
}

static void ResetPocketStationCheck(void) {
    ClearPocketStationExecFlag();
    g_pocketStationCheckState = POCKETSTATION_CHECK_NO_REQUEST;
}

static MemoryCardStatus PollPocketStationCheck(s32 port) {
    s32 state;
    s32 result;
    s32 flags;
    long status;

    state = g_pocketStationCheckState;
    flags = 0;
    result = MEMORY_CARD_STATUS_NOT_READY;
    switch (state) {
    case POCKETSTATION_CHECK_NO_REQUEST:
        if (McxCardType(port) != 0) {
            g_pocketStationCheckState = POCKETSTATION_CHECK_REQUEST_SENT;
            g_pocketStationCheckPort = port;
        }
        break;
    case POCKETSTATION_CHECK_REQUEST_SENT:
        switch (McxSync(1, 0, &status)) {
        case McxSyncRun:
            break;
        case McxSyncNone:
            g_pocketStationCheckState = POCKETSTATION_CHECK_NO_REQUEST;
            break;
        case McxSyncFin:
            switch (status) {
            case McxErrSuccess:
                flags = MEMORY_CARD_STATUS_POCKETSTATION;
                result = IsMemoryCardChangedWrapper(g_pocketStationCheckPort) ? MEMORY_CARD_STATUS_CHANGED : MEMORY_CARD_STATUS_UNCHANGED;
                break;
            case McxErrNoCard:
                MarkMemoryCardChanged(g_pocketStationCheckPort);
                result = MEMORY_CARD_STATUS_NO_CARD;
                break;
            case McxErrInvalid:
                result = IsMemoryCardChangedWrapper(g_pocketStationCheckPort) ? MEMORY_CARD_STATUS_CHANGED : MEMORY_CARD_STATUS_UNCHANGED;
                break;
            case McxErrNewCard:
                result = MEMORY_CARD_STATUS_CHANGED;
                MarkMemoryCardChanged(g_pocketStationCheckPort);
                flags = MEMORY_CARD_STATUS_POCKETSTATION;
                break;
            default:
                result = MEMORY_CARD_STATUS_NOT_READY;
                break;
            }
            break;
        }
        break;
    }
    return result | flags;
}

/**
 * @brief Show the PocketStation's data transfer display and wait for its answer.
 *
 * @return McxErrSuccess, McxErrNoCard, McxErrInvalid or McxErrNewCard, or 0 when nothing was sent.
 */
static s32 ShowPocketStationTransferDisplay(s32 enabled, s32 port, s32 dir, s32 timeout) {
    long result = 0;
    if (enabled) {
        if (McxShowTrans(port, dir, timeout) != 0) {
            McxSync(0, 0, &result);
        }
    }
    return result;
}

/**
 * @brief Hide the PocketStation's data transfer display and wait for its answer.
 *
 * @return McxErrSuccess, McxErrNoCard, McxErrInvalid or McxErrNewCard, or 0 when nothing was sent.
 */
static s32 HidePocketStationTransferDisplay(s32 enabled, s32 port) {
    long result = 0;
    if (enabled) {
        if (McxHideTrans(port) != 0) {
            McxSync(0, 0, &result);
        }
    }
    return result;
}

/**
 * @brief Convert a BCD-encoded byte to binary.
 *
 * See https://en.wikipedia.org/wiki/Binary-coded_decimal
 *
 * @return Binary value (0-99).
 */
static s32 ConvertBcdByteToBinary(s32 a0) {
    s32 hi = (u32)(a0 & 0xFF) >> 4;
    return (hi * 10 + (a0 & 0xF)) & 0xFF;
}

static s32 GetRandom8BitNumber(void) {
    return (u8)(func_801F6A5C() % 256);
}

static const u32 s_powersOfTen[] = {
    1000000000, 100000000, 10000000, 1000000, 100000, 10000, 1000, 100, 10, 1, 0,
};

/**
 * @brief Write value as ten decimal digits, most significant first, followed by a 0. buf needs room for 11 bytes.
 *
 * Adds digitOffset to each output digit, examples:
 *   - 123 with digitOffset 0 outputs [0, 0, 0, 0, 0, 0, 0, 1, 2, 3]
 *   - 123 with digitOffset 5 outputs [5, 5, 5, 5, 5, 5, 5, 6, 7, 8]
 */
static void WriteTenDecimalDigits(u32 value, u8 *buf, s32 digitOffset) {
    const u32 *currentPowerOfTen;
    u32 placeValue;
    s32 digit;

    currentPowerOfTen = s_powersOfTen;
    while (*currentPowerOfTen != 0) {
        digit = 0;
        placeValue = *currentPowerOfTen++;
        while (value >= placeValue) {
            value -= placeValue;
            digit++;
        }
        digit += digitOffset;
        *buf++ = digit;
    }
    *buf = 0;
}

/**
 * @brief Write value as three decimal digits, most significant first, followed by a 0. buf needs room for 4 bytes.
 *
 * Adds digitOffset to each output digit, examples:
 *   - 123 with digitOffset 0 outputs [1, 2, 3]
 *   - 123 with digitOffset 5 outputs [6, 7, 8]
 *   - 1234 with digitOffset 0 outputs [12, 3, 4], because there is no place for the thousands
 */
static void WriteThreeDecimalDigits(u32 value, u8 *buf, s32 digitOffset) {
    const u32 *currentPowerOfTen;
    u32 placeValue;
    s32 digit;

    currentPowerOfTen = &s_powersOfTen[7];
    while (*currentPowerOfTen != 0) {
        digit = 0;
        placeValue = *currentPowerOfTen++;
        while (value >= placeValue) {
            value -= placeValue;
            digit++;
        }
        digit += digitOffset;
        *buf++ = digit;
    }
    *buf = 0;
}

/**
 * @brief Write value as eight hexadecimal digits, most significant first, followed by a 0. buf needs room for 9 bytes.
 *
 * Adds digitOffset to each output digit, examples:
 *   - 0x123 with digitOffset 0 outputs [0, 0, 0, 0, 0, 1, 2, 3]
 *   - 0x123 with digitOffset 5 outputs [5, 5, 5, 5, 5, 6, 7, 8]
 *   - 0xAB with digitOffset 0 outputs [0, 0, 0, 0, 0, 0, 10, 11]
 */
static void WriteEightHexDigits(s32 value, u8 *buf, s32 digitOffset) {
    s32 i;

    buf += 8;
    *buf = 0;
    for (i = 0; i < 8; i++) {
        buf--;
        *buf = (value & 0xF) + digitOffset;
        value = (u32)value >> 4;
    }
}

/**
 * @brief Convert a binary value to BCD, one decimal digit per nibble.
 *
 * See https://en.wikipedia.org/wiki/Binary-coded_decimal
 *
 * Examples:
 *   - 47 returns 0x047
 *   - 123 returns 0x123
 *   - 1234 returns 0xC34, because its first digit comes out as 12 (see WriteThreeDecimalDigits)
 *
 * @return The BCD value. Only values below 1000 convert correctly.
 */
static s32 ConvertBinaryToBcd(s32 value) {
    u8 buf[8];
    s32 result;
    s32 i;
    u8 *ptr;

    WriteThreeDecimalDigits(value, buf, 0);
    ptr = buf;
    result = 0;
    for (i = 0; i < 3; i++) {
        result = result << 4;
        result = result + *ptr;
        ptr++;
    }
    return result;
}

/**
 * @brief Add delta to a two-digit BCD byte, stopping at 99.
 *
 * Examples:
 *   - 0x25 plus 10 returns 0x35
 *   - 0x95 plus 10 returns 0x99
 *
 * @return The BCD result.
 */
static u8 AddToBcdByte(u8 bcd, s32 delta) {
    s32 n;

    n = (bcd >> 4) * 10 + (bcd & 0xF);
    n += delta;
    if (n >= 100) {
        n = 99;
    }
    return ConvertBinaryToBcd(n);
}

/**
 * @brief Subtract delta from a two-digit BCD byte, stopping at 0.
 *
 * Examples:
 *   - 0x25 minus 10 returns 0x15
 *   - 0x05 minus 10 returns 0x00
 *
 * @return The BCD result.
 */
static u8 SubtractFromBcdByte(u8 bcd, s32 delta) {
    s32 n;

    n = (bcd >> 4) * 10 + (bcd & 0xF);
    n -= delta;
    if (n < 0) {
        n = 0;
    }
    return ConvertBinaryToBcd(n);
}

/**
 * @brief Convert a BCD level byte to binary. Two BCD digits stop at 99, so 0 stands for level 100.
 *
 * Examples:
 *   - 0x47 returns 47
 *   - 0x00 returns 100
 *
 * @return The level, from 1 to 100.
 */
static s32 ConvertBcdLevelToBinary(s32 bcd) {
    s32 n;

    if (bcd == 0) {
        n = 100;
    } else {
        n = (bcd >> 4) * 10 + (bcd & 0xF);
    }
    return n;
}

static s32 CalculateBokoIdFromSerialNumber(void) {
    u8 buf[16];
    s32 value;

    value = GetPocketStationSerialNumber();
    WriteTenDecimalDigits(value & 0xFFFFFF, buf, 0);
    return (buf[7] << 8) + (buf[8] << 4) + buf[9];
}

/**
 * A lucky number grade of the id's three digits, from 0 (best) to 6. A lower rank adds more to max HP and gives
 * better odds of rare items in Chocobo World:
 *   - Rank 0: 211 (1 id), max HP +10
 *   - Rank 1: 000, 008 and 777 (3 ids), max HP +6
 *   - Rank 2: the other ids with three equal digits, 111 to 999 (8 ids), max HP +4
 *   - Rank 3: ids ending in 00 other than 000, 100 to 900 (9 ids), max HP +3
 *   - Rank 4: ids ending in 77 other than 777, 077 to 977 (9 ids), max HP +2
 *   - Rank 5: ids ending in 7 but not in 77, such as 007 and 127 (90 ids), max HP +1
 *   - Rank 6: every other id (880 ids), no bonus
 *
 * It only changes with the id: when Boko is created, and when Boko takes another Boko's id after an infrared
 * link battle between two PocketStations.
 *
 * The special ids are probably in-jokes: 211 for February 11, 1999, the day Final Fantasy VIII came out in
 * Japan; 008 for Final Fantasy VIII; 777 as the classic lucky number; and 000 as the round number.
 *
 * @return The rank, from 0 (best) to 6.
 */
static s32 CalculateBokoIdRank(s32 value) {
    u8 buf[9];
    u8 *digits;
    s32 d5;
    s32 d6;
    s32 d7;
    s32 n;
    s32 result;

    digits = buf;
    WriteEightHexDigits(value, digits, 0);
    d5 = digits[5];
    d6 = digits[6];
    d7 = digits[7];
    n = d7 + d6 * 10 + d5 * 100;
    result = 6;
    if (d7 == 7) {
        result = 5;
        if (d6 == 7) {
            result = 4;
        }
    }
    if (d7 + d6 == 0) {
        result = 3;
    }
    if (d7 == d6 && d5 == d6) {
        result = 2;
    }
    if (n == 0) {
        result = 1;
    }
    if (n == 777) {
        result = 1;
    }
    if (n == 8) {
        result = 1;
    }
    if (n == 211) {
        result = 0;
    }
    return result;
}

static s32 CalculateBokoMaxHp(s32 bcdLevel, s32 idRank) {
    s32 value;
    s32 base;

    value = ConvertBcdLevelToBinary(bcdLevel & 0xFF);
    base = g_maxHpBonusByIdRank[idRank];
    value = (value >> 2) + 6;
    return ConvertBinaryToBcd(base + value);
}

/**
 * @brief Roll a weapon's four damage digits, one per nibble, from a BCD budget such as Boko's max HP.
 *
 * About a third of the time each digit, from the left, is a random 0 to 9 taken out of what is left of the
 * budget. Otherwise the budget is scaled by a random 50 to almost 100 percent and shared evenly over the four
 * digits, with any remainder going to the first ones. A digit never goes past 9, and 0000 becomes 0001.
 *
 * Examples:
 *   - budget 0x06 shared evenly at 50 percent: 3 is shared out as 0x1110
 *   - budget 0x06 shared evenly at almost 100 percent: 5 is shared out as 0x2111
 *   - budget 0x20 rolled digit by digit, with rolls of 9, 7, 3 and 1: 0x9731
 *
 * @return The four digits, one per nibble, e.g. 0x2111.
 */
static s32 RollBokoWeaponDamageDigits(u8 bcdBudget) {
    s32 n;
    s32 result;
    s32 i;
    s32 max;
    s32 digit;
    s32 roll;
    s32 base;

    n = (bcdBudget >> 4) * 10 + (bcdBudget & 0xF);
    result = 0;
    if ((u8)GetRandom8BitNumber() >= 165) {
        for (i = 0; i < 4; i++) {
            max = n;
            if (n >= 9) {
                max = 9;
            }
            result <<= 4;
            roll = scaleByte(GetRandom8BitNumber(), max + 1);
            n -= roll;
            result += roll;
        }
    } else {
        n *= ((u8)GetRandom8BitNumber() >> 1) + 128;
        n >>= 8;
        base = n >> 2;
        n &= 3;
        for (i = 0; i < 4; i++) {
            result <<= 4;
            digit = base;
            if (n > 0) {
                n--;
                digit++;
            }
            if (digit >= 10) {
                digit = 9;
            }
            result += digit;
        }
    }
    if (result == 0) {
        result = 1;
    }
    return result;
}

/**
 * @brief Get random cell of Chocobo World's 18 by 18 map that Boko isn't currently in.
 *
 * @return The cell packed as x | y << 8.
 */
static s32 GetRandomChocoboWorldMapCell(s32 bokoX, s32 bokoY) {
    s32 targetX = bokoX >> 10;
    s32 targetY = bokoY >> 10;
    s32 x, y;

    do {
        x = scaleByte(GetRandom8BitNumber(), CHOCOBO_WORLD_MAP_SIZE);
        y = scaleByte(GetRandom8BitNumber(), CHOCOBO_WORLD_MAP_SIZE);
    } while (x == targetX && y == targetY);

    return x | (y << 8);
}

static s32 IsChocoboWorldMapCellFree(s32 x, s32 y, s32 eventCellCount, u8 *eventCells) {
    s32 i;

    for (i = 0; i < eventCellCount; i++) {
        u8 eventCellX = *eventCells++;
        u8 eventCellY = *eventCells++;

        if (x == eventCellX && y == eventCellY)
            return 0;
    }

    return 1;
}

static void MoveChocoboWorldEventCellToRandomLocation(ChocoboWorldData *cw, s32 eventCellIndex) {
    u32 x;
    u32 y;

    while (1) {
        x = GetRandomChocoboWorldMapCell(cw->bokoX, cw->bokoY);
        y = x >> 8;
        x &= 0xFF;
        if (IsChocoboWorldMapCellFree(x, y, 8, cw->eventCells[0]) != 0) {
            cw->eventCells[eventCellIndex][0] = x;
            cw->eventCells[eventCellIndex][1] = y;
            break;
        }
    }
}

static void RandomizeChocoboWorldEventCells(void) {
    ChocoboWorldData *cw;
    s32 i;
    s32 posX;
    s32 posY;
    u32 x;
    u32 y;

    cw = GetChocoboWorldData();
    posX = cw->bokoX;
    posY = cw->bokoY;
    for (i = 0; i < 8; i++) {
        do {
            x = GetRandomChocoboWorldMapCell(posX, posY);
            y = x >> 8;
            x &= 0xFF;
        } while (IsChocoboWorldMapCellFree(x, y, i, cw->eventCells[0]) == 0);
        cw->eventCells[i][0] = x;
        cw->eventCells[i][1] = y;
    }
}

static void RelocateChocoboWorldEventCellUnderBoko(void) {
    ChocoboWorldData *cw;
    s32 i;
    s32 posX;
    s32 posY;
    s32 cellX;
    s32 cellY;
    u32 x;
    u32 y;

    cw = GetChocoboWorldData();
    posX = cw->bokoX;
    posY = cw->bokoY;
    cellX = posX >> 10;
    cellY = posY >> 10;
    for (i = 0; i < 8; i++) {
        if (cellX == cw->eventCells[i][0] && cellY == cw->eventCells[i][1]) {
            do {
                x = GetRandomChocoboWorldMapCell(posX, posY);
                y = x >> 8;
                x &= 0xFF;
            } while (IsChocoboWorldMapCellFree(x, y, i, cw->eventCells[0]) == 0);
            cw->eventCells[i][0] = x;
            cw->eventCells[i][1] = y;
        }
    }
}

static void RefreshChocoboWorldMap(void) {
    ChocoboWorldData *cw = GetChocoboWorldData();

    RandomizeChocoboWorldEventCells();
    cw->maxHp = CalculateBokoMaxHp(cw->bokoLevel, cw->idRank);
}

static void StartNewChocoboWorldMap(void) {
    ChocoboWorldData *cw;

    cw = GetChocoboWorldData();
    cw->maxHp = CalculateBokoMaxHp(cw->bokoLevel, cw->idRank);
    cw->bokoX = scaleByte(GetRandom8BitNumber(), CHOCOBO_WORLD_MAP_SIZE);
    cw->bokoY = scaleByte(GetRandom8BitNumber(), CHOCOBO_WORLD_MAP_SIZE);
    cw->bokoX <<= 10;
    cw->bokoY <<= 10;
    cw->bokoX += 0x200;
    cw->bokoY += 0x200;
    cw->levelUpGrid = 0;
    RefreshChocoboWorldMap();
}

static void InitNewBoko(void) {
    ChocoboWorldData *cw = GetChocoboWorldData();
    s32 i;

    cw->id = CalculateBokoIdFromSerialNumber() | CHOCOBO_WORLD_ID_BOKO_EXISTS;
    cw->bokoLevel = 1;
    cw->idRank = CalculateBokoIdRank(cw->id);
    cw->currentHp = cw->maxHp = CalculateBokoMaxHp(cw->bokoLevel, cw->idRank);
    cw->weaponDamageDigits = RollBokoWeaponDamageDigits(cw->maxHp);
    cw->moveRange = 4;
    cw->bokoWalkDirection = BOKO_WALK_DIRECTION_LEFT;
    cw->flags = CHOCOBO_WORLD_BOKO_ACQUIRED;
    cw->chocoboWorldMode = 7;
    cw->randomTableIndex = 0;
    for (i = 0; i < 4; i++) {
        cw->itemClassCounts[i] = 0;
    }
    cw->unk2E = 0;
    cw->saveCount = 0;
    cw->bokoAttack = 0;
}
