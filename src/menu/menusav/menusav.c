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
#include "btl_anim.h"
#include "btl_anim_packet.h"
#include "battle_results/number.h"
#include "psxsdk/libetc.h"
#include "psxsdk/kernel.h"
#include "psxsdk/libmcx.h"
#include "memcard.h"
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

#ifdef ADD_OMITTED_INCLUDES
#include "snd_init.h"
#endif

extern u8 g_chocoboWorldChanged;
extern u8 D_801EC301;
extern u32 D_80097424[];
extern u16 D_801EBD24[];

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
    /** 0x00 */ s32 task[4];
    /** 0x10 */ u16 state;
    /** 0x12 */ u8 pad12[0xE];
    /** 0x20 */ u8 *helpMsg;
    /** 0x24 */ u8 *infoMsg;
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
    /** 0x50 */ u8 pad50[2];
    /** 0x52 */ u8 unk52[4];
    /** 0x56 */ u8 pad56[0x2A];
} SaveBlockHeader;

typedef struct {
    /** 0x000 */ MemoryCardFileHeader card;
    /** 0x180 */ SaveBlockHeader save;
} SaveHeaders;

#define SAVE_BLOCK_HEADERS ((SaveBlockHeader *)MENU_LOAD_BUFFER_ADDR)

// A colour word with its r, g and b at half or three quarters, the top byte kept.
#define halfBrightness(c) ((((c) >> 1) & 0x7F7F7F) | ((c) & 0xFF000000))
#define threeQuarterBrightness(c) (((((c) >> 1) & 0x7F7F7F) + (((c) >> 2) & 0x3F3F3F)) | ((c) & 0xFF000000))

#define SAVE_MARKER_COMPLETE 0x08FF
#define SAVE_MARKER_INCOMPLETE 0xFFFF

#define memoryCardPort(slot) ((slot) << 4)

typedef enum {
    MEMORY_CARD_STATUS_NOT_READY = -1,
    MEMORY_CARD_STATUS_UNCHANGED = 0,
    MEMORY_CARD_STATUS_CHANGED = 1,
    MEMORY_CARD_STATUS_NO_CARD = 3,
    MEMORY_CARD_STATUS_NOT_POCKETSTATION = 4
} MemoryCardStatus;

#define MEMORY_CARD_STATUS_POCKETSTATION 0x10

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

typedef struct {
    /** 0x00 */ s32 task[4];
    /** 0x10 */ u16 unk10;
    /** 0x12 */ u8 pad12[4];
    /** 0x16 */ u16 unk16;
    /** 0x18 */ u16 unk18;
    /** 0x1A */ u16 unk1A;
    /** 0x1C */ u8 pad1C[4];
    /** 0x20 */ u8 *unk20;
    /** 0x24 */ u8 *unk24;
    /** 0x28 */ SaveMenuCtx *unk28;
    /** 0x2C */ s16 unk2C;
    /** 0x2E */ s16 unk2E;
    /** 0x30 */ s16 unk30;
    /** 0x32 */ s16 statusWindowSlide; // fixed point decimal 1.0 = ONE (0x1000)
    /** 0x34 */ s16 unk34;
    /** 0x36 */ s16 unk36;
    /** 0x38 */ s16 unk38;
    /** 0x3A */ u8 unk3A;
    /** 0x3B */ u8 unk3B;
    /** 0x3C */ u8 selectedCard;
    /** 0x3D */ u8 isChocoboWorldConfirmationVisible;
    /** 0x3E */ u8 unk3E;
    /** 0x3F */ s8 unk3F;
    /** 0x40 */ u8 pad40;
    /** 0x41 */ u8 unk41;
    /** 0x42 */ u8 unk42;
    /** 0x43 */ u8 pad43;
    /** 0x44 */ u8 programLoadState; // see enum ChocoboWorldProgramLoadState
    /** 0x45 */ u8 enabledMenuEntries;
    /** 0x46 */ s8 menuCursor;
    /** 0x47 */ s8 unk47;
    /** 0x48 */ u8 unk48;
    /** 0x49 */ u8 wasMinimogFoundThisTrip;
    /** 0x4A */ u8 unk4A;
    /** 0x4B */ u8 unk4B;
    /** 0x4C */ u8 pad4C;
    /** 0x4D */ u8 unk4D;
    /** 0x4E */ u8 unk4E;
    /** 0x4F */ u8 unk4F;
    /** 0x50 */ u8 foundItemClassCounts[4];
    /** 0x54 */ s16 unk54;
    /** 0x56 */ u8 unk56;
} ChocoboWorldMenuCtx;

#define CHOCOBO_WORLD_MENU_WORLD (1 << 0)
#define CHOCOBO_WORLD_MENU_HOME (1 << 1)
#define CHOCOBO_WORLD_MENU_DO_OVER (1 << 2)
#define CHOCOBO_WORLD_MENU_HOW_TO_PLAY (1 << 3)
#define CHOCOBO_WORLD_ID_BOKO_EXISTS (1 << 15)
#define CHOCOBO_WORLD_SAVE_DATA_ADDR 0x200 // PocketStation RAM address of Chocobo World's live save data
#define CHOCOBO_WORLD_INCOMING_DATA_ADDR 0x280 // PocketStation RAM address of the copy FF8 hands to Chocobo World
#define BOKO_LOCATION_NOT_READ_YET 0xFF
#define POCKETSTATION_TRANSFER_MAX_TRIES 8
#define CHOCOBO_WORLD_PROGRAM_ADDR (MENU_SUBOVERLAY_ADDR + 0x800)

typedef struct {
    /** 0x00 */ u8 pad0[0x52];
    /** 0x52 */ u8 unk52[4];
    /** 0x56 */ u8 pad56[0x2A];
} func_801E7BE8_sp40;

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
extern u32 g_highestSaveSequence;
extern u8 g_memoryCardBlockStatus[MEMORY_CARD_NUM_BLOCKS];
extern MemoryCardFileHeader *g_saveHeaderTemplates[16];
extern u8 D_801EBD34[];
extern ST_D_801FAB98 D_801EBD38[];
extern u16 D_801EC290;
extern u16 D_801EC292;
extern u16 D_80083792[];
extern char D_801EB9E0[];
extern char D_801EB9E4[];
extern char D_8005624C[];
extern char D_80056260[];
extern u8 D_801EBD3C[];
extern u16 D_801EBD4C[];
extern u16 D_801EBD54[];
extern MagazinePageEntry g_chocoboWorldHowToPlayPages[];
extern u8 D_801EC08C[];
extern struct DIRENTRY D_801EC2B0;
extern s32 D_801EC2D0;
extern McxAllInfoState D_801EC2E0;
extern u8 D_801EC2F4;
extern s32 D_801EC2F8;

static void func_801EAE74(void);
static void func_801EAE4C(void);
static void ClearGameState(void);
static void ResetTripleTriadDataWrapper(void);
static void RecalcPartyStatsWrapper(void);
static void ResetTripleTriadData(void);
static void *DrawSaveMenu(SaveMenuCtx *ctx, void *ot, void *prim);
static void InitSaveMenuContext(s32 unused, SaveMenuCtx *ctx);
void func_801EB928(void);
static s32 GetHeaderSize(void);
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

static void DrawHandPointer(SaveMenuCtx *ctx, s32 slot, s32 column);
static u8 *GetHelpTextForSelectedSlot(SaveMenuCtx *ctx, s32 column);
static s32 SaveMenuUpdate(SaveMenuCtx *ctx);
static void LoadHowToPlayPicture(s32 pictureNumber);
static s32 WriteChocoboWorldSaveData(ChocoboWorldMenuCtx *ctx, ChocoboWorldSaveData *data);
static MagazinePageEntry *GetChocoboWorldHowToPlayPage(s32 pageNumber);
static void func_801E7BE8(ChocoboWorldMenuCtx *arg0);
static s32 UpdateChocoboWorldMenuEntries(ChocoboWorldMenuCtx *ctx);
static s32 BringBokoHomeFromPocketStation(ChocoboWorldMenuCtx *ctx, ChocoboWorldData *pocketStationData);
static void PrepareBokoForChocoboWorld(ChocoboWorldSaveData *pocketStationData);
static void MarkBokoSentToChocoboWorld(void);
static void DrawChocoboWorldMenuCursor(ChocoboWorldMenuCtx *ctx, s32 isActive, s32 cursorRow);
static s32 ReadChocoboWorldSaveData(ChocoboWorldMenuCtx *ctx, ChocoboWorldSaveData *data);
static void UpdateChocoboWorldProgramLoad(ChocoboWorldMenuCtx *ctx);
s32 ConvertBcdByteToBinary(s32 a0);
s32 func_801EB0B8(void);
s32 func_801EB1DC(s32 a0);
void func_801EB768(void);
s32 func_801EAE98(s32);
s32 func_801EB00C(s32, s32, s32, s32);
s32 func_801EB054(s32, s32);
s32 CalculateBokoIdRank(s32 value);

static SaveBlockHeader *GetSaveBlockHeader(s32 block) {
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
    btlMemcpyForward((u8 *)MENU_SUBOVERLAY_ADDR, (u8 *)g_gameState.gfs, size);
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
    return GetSaveBlockHeader(block)->writeMarker == SAVE_MARKER_COMPLETE;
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
    btlMemcpyForward(cursor, (u8 *)&dst->card, sizeof(dst->card));
    btlMemcpyForward((u8 *)saveHeader, (u8 *)&dst->save, sizeof(dst->save));

    // Play time in minutes. The counter ticks every 59.8 frames, so a minute is 60 ticks on NTSC and 50 on PAL.
    playTime = saveHeader->playTimeSeconds;
    if (GetVideoMode() == MODE_NTSC) {
        playTime /= 60;
    } else {
        playTime /= 50;
    }

    // Append the play time to the title as hours and minutes, at most 99:59.
    cursor = dst->card.documentName;
    cursor += btlStrlen(cursor);
    playTime = min(playTime, 5999);
    minutes = playTime % 60;
    hours = playTime / 60;
    cursor = WriteTwoDigitNumber(cursor, hours);
    btlStrcat2(cursor, D_801EBD34);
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
    btlMemcpyForward((u8 *)src, dst, sizeof(MemoryCardFileHeader));
    dst += sizeof(MemoryCardFileHeader);

    // Copy the game state after the card header.
    g_gameState.saveCount++;
    btlMemcpyForward((u8 *)&g_gameState, dst, sizeof(SaveData));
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
        if (save->state.mainData.party.partyMembers[i] != 0xFF) {
            leader = i;
            break;
        }
    }
    save->state.leaderLevel = g_battleChars.chars[leader].currentLevel;
    for (i = 0; i < 3; i++) {
        id = save->state.mainData.party.partyMembers[i];
        if (id != 0xFF) {
            id = save->state.chars[id].characterId;
        }
        save->state.partyCharacterIds[i] = id;
    }
    save->state.leaderHp = g_battleChars.chars[leader].currentHp;
    save->state.leaderMaxHp = g_battleChars.chars[leader].maxHp;
    if (g_gameState.mainData.partyLockFlag & PARTY_LOCK_LOCKED) {
        save->state.gil = save->state.mainData.party.dreamGil;
    } else {
        save->state.gil = save->state.mainData.party.gil;
    }
    save->state.playTimeSeconds = save->state.mainData.playTimeSeconds;
    save->state.saveSequence = ++g_highestSaveSequence;

    // Update the save list's copy of this slot's header.
    btlMemcpyForward((u8 *)save, (u8 *)GetSaveBlockHeader(slot), sizeof(SaveBlockHeader));

    // The card writes whole frames.
    return (sizeof(SaveFile) + MEMORY_CARD_FRAME_SIZE - 1) / MEMORY_CARD_FRAME_SIZE * MEMORY_CARD_FRAME_SIZE;
}

static u8 *GetSaveMenuLabel(SaveMenuText id) {
    return func_801F08D4(MENU_TEXT_TABLE_MNGRP, MNGRP1_SECTION_SAVE_MENU, id, MENU_TEXT_LABEL);
}

static u8 *GetSaveMenuHelpText(SaveMenuText id) {
    return func_801F08D4(MENU_TEXT_TABLE_MNGRP, MNGRP1_SECTION_SAVE_MENU, id, MENU_TEXT_HELP);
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

    status = func_801EAE98(ctx->pollPort);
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

    copyString(g_gameState.squallName, GetSaveMenuLabel(SAVE_TEXT_SQUALL));
    copyString(g_gameState.rinoaName, GetSaveMenuLabel(SAVE_TEXT_RINOA));
    copyString(g_gameState.angeloName, GetSaveMenuLabel(SAVE_TEXT_ANGELO));
    copyString(g_gameState.bokoName, GetSaveMenuLabel(SAVE_TEXT_BOKO));
    copyString(g_gameState.mainData.party.grieverName, GetSaveMenuLabel(SAVE_TEXT_GRIEVER));
    for (i = 0; i < 3; i++) {
        id = g_gameState.mainData.party.partyMembers[i];
        if (id != PARTY_SLOT_EMPTY && !(g_gameState.chars[id].exists & CHAR_FLAG_PRESENT)) {
            g_gameState.mainData.party.partyMembers[i] = PARTY_SLOT_EMPTY;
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
        *stepPtr = SAVE_MENU_MEMORY_CARD_SELECT_FADE_IN;
        ctx->cardStatus[0] = MEMORY_CARD_STATUS_NO_CARD;
        ctx->cardStatus[1] = MEMORY_CARD_STATUS_NO_CARD;
        ctx->hasPocketStation[0] = 0;
        ctx->hasPocketStation[1] = 0;
        ctx->selectedCard = 0;
        initCardDataBlock();
        func_801EAE74();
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
        initCardEventHandlers();
        if (ctx->isLoading == one) {
            func_801F1DB0(0);
        }
        ctx->pollPort = memoryCardPort(0);
        ctx->layout = SAVE_MENU_LAYOUT_TITLE;
        ctx->titleCursor = one;
        initCardDataBlock();
        func_801EAE74();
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
                    func_801EAE4C();
                    initCardEventHandlers();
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
        initCardDataBlock();
        func_801EAE74();
        *stepPtr = SAVE_MENU_MEMORY_CARD_SELECT_INPUT;
        DrawHandPointer(ctx, ctx->selectedCard, ctx->columnCursor);
        break;
    case SAVE_MENU_MEMORY_CARD_CHECK_FAILED:
        sendSpuCommand(5);
        ctx->layout = SAVE_MENU_LAYOUT_CHECK_FAILED;
        ctx->showProgress = 0;
        ctx->timer = 60;
        ctx->helpMsg = NULL;
        initCardDataBlock();
        func_801EAE74();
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
                        func_801EAE4C();
                        initCardEventHandlers();
                        dispatchVsyncCallback();
                        loadSubOverlay(7, MENU_IMAGE_ADDR);
                        loadSubOverlay(0x5A, MENU_UNK_801CE800_ADDR);
                        loadOverlayWithTimCallback(0xC, MENU_LOAD_BUFFER_ADDR);
                        *stepPtr = SAVE_MENU_MEMORY_CARD_SELECT_FADE_OUT;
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
        initCardDataBlock();
        func_801EAE74();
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
        result = pollCardReady(memoryCardPort(ctx->selectedCard));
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
        if (ctx->cardReadyResult == 2) {
            for (i = 0; i < MEMORY_CARD_NUM_BLOCKS; i++) {
                g_memoryCardBlockStatus[i] = BLOCK_UNUSED;
            }
            ctx->freeBlocks = i;
        } else {
            copyString(searchPattern, D_801EB9E0);
            fileCount = 0;
            dirEntry.name[0] = 0;
            fileNames[0][0] = 0;
            fileFound = openFirstFileRetry(memoryCardPort(ctx->selectedCard), searchPattern, &dirEntry);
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
        initCardDataBlock();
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
            func_801F7C98(ctx->scanBlock, slotName);
            result = readCardFileSync(memoryCardPort(ctx->selectedCard), slotName, GetSaveBlockHeader(ctx->scanBlock), MEMORY_CARD_FRAME_SIZE, 0x180);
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
            result = readCardFileSync(memoryCardPort(ctx->selectedCard), D_8005624C, GetSaveBlockHeader(ctx->scanBlock), MEMORY_CARD_FRAME_SIZE, 0);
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
        initCardDataBlock();
        poll1 = pollCardStatus(memoryCardPort(ctx->selectedCard));
        if (poll1 != -1) {
            if (poll1 != 0) {
                if (poll1 != 1 || ctx->cardReadyResult != 2) {
                    state = SAVE_MENU_MEMORY_CARD_CHECK_FAILED;
                    goto dispatch;
                }
            }
        }
        *stepPtr = SAVE_MENU_LIST_WAIT_MEMORY_CARD;
        break;
    case SAVE_MENU_LIST_WAIT_MEMORY_CARD:
        poll2 = pollCardStatus(memoryCardPort(ctx->selectedCard));
        if (poll2 != -1) {
            if (poll2 != 0) {
                if (poll2 != 1 || ctx->cardReadyResult != 2) {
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
        poll3 = pollCardEventsDiscard();
        ctx->progress += 0x40;
        if (ctx->progress > ctx->progressLimit) {
            ctx->progress = ctx->progressLimit;
        }
        switch (poll3) {
        case 0:
            closeFileDescriptorWrapper(ctx->fileHandle);
            if (g_memoryCardBlockStatus[ctx->scanBlock] == BLOCK_CHOCOBO_WORLD && ctx->unk59 != 0) {
                ctx->unk59 = 0;
                if (compareBytes(GetSaveBlockHeader(ctx->scanBlock)->unk52, D_801EB9E4, 4) == 0) {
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
            state = SAVE_MENU_MEMORY_CARD_CHECK_FAILED;
            goto dispatch;
        default:
            ctx->timer--;
            if (ctx->timer != 0) {
                break;
            }
            closeFileDescriptorWrapper(ctx->fileHandle);
            ctx->showProgress = 0;
            state = SAVE_MENU_MEMORY_CARD_CHECK_FAILED;
            goto dispatch;
        }
        break;
    case SAVE_MENU_LIST_RECHECK_MEMORY_CARD:
        initCardEventHandlers();
        initCardDataBlock();
        initCardEventHandlers();
        result = pollCardReady(memoryCardPort(ctx->selectedCard));
        switch (result) {
        case 0:
            ctx->progress = ONE;
            *stepPtr = SAVE_MENU_LIST_LOADED;
            break;
        case 2:
            ctx->progress = ONE;
            ctx->cardReadyResult = result;
            for (clearSlot = 0; clearSlot < MEMORY_CARD_NUM_BLOCKS; clearSlot++) {
                g_memoryCardBlockStatus[clearSlot] = BLOCK_UNUSED;
            }
            ctx->freeBlocks = MEMORY_CARD_NUM_BLOCKS;
            *stepPtr = SAVE_MENU_LIST_LOADED;
            break;
        case 3:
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
        initCardEventHandlers();
        initCardDataBlock();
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
        initCardEventHandlers();
        initCardDataBlock();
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
        markCardBusy(memoryCardPort(ctx->selectedCard));
        *stepPtr = SAVE_MENU_NO_MEMORY_CARD_WAIT;
    case SAVE_MENU_NO_MEMORY_CARD_WAIT:
        if ((u32)pollCardStatus(memoryCardPort(ctx->selectedCard)) < 2) {
            *stepPtr = SAVE_MENU_LIST_OPEN;
        }
        if (inputNew & PADRup) {
            sendSpuCommand(3);
            ctx->savedPopupTimer = 0;
            ctx->selectedBlock = 0xFF;
            initCardDataBlock();
            func_801EAE74();
            state = SAVE_MENU_MEMORY_CARD_CHECK_FAILED_RESET;
            goto dispatch;
        }
        break;
    case SAVE_MENU_LIST_INPUT:
        poll4 = pollCardStatus(memoryCardPort(ctx->selectedCard));
        if (poll4 != -1) {
            if (poll4 == 3) {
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
                    initCardEventHandlers();
                    *stepPtr = SAVE_MENU_LOAD_OPEN;
                } else {
                    sendSpuCommand(5);
                }
            } else {
                switch (g_memoryCardBlockStatus[ctx->selectedBlock]) {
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
        poll5 = pollCardStatus(memoryCardPort(ctx->selectedCard));
        if (poll5 != -1) {
            if (poll5 == 3) {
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
        poll6 = pollCardStatus(memoryCardPort(ctx->selectedCard));
        if (poll6 != -1) {
            if (poll6 == 3) {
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
        poll7 = pollCardStatus(memoryCardPort(ctx->selectedCard));
        if (poll7 != -1) {
            if (poll7 == 3) {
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
        poll8 = pollCardStatus(memoryCardPort(ctx->selectedCard));
        if (poll8 != -1) {
            if (poll8 == 3) {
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
        initCardDataBlock();
        ctx->layout = SAVE_MENU_LAYOUT_NO_EMPTY_BLOCKS;
        ctx->timer = 300;
        *stepPtr = SAVE_MENU_MESSAGE_WAIT;
        break;
    case SAVE_MENU_NO_SAVE_DATA:
        sendSpuCommand(5);
        initCardDataBlock();
        ctx->layout = SAVE_MENU_LAYOUT_NO_SAVE_DATA;
        ctx->timer = 300;
        *stepPtr = SAVE_MENU_MESSAGE_WAIT;
        break;
    case SAVE_MENU_MESSAGE_WAIT:
        ctx->noCardPolls = 0;
        ctx->timer--;
        poll9 = pollCardStatus(memoryCardPort(ctx->selectedCard));
        if (poll9 != -1) {
            if (poll9 == 3) {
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
        initCardDataBlock();
        ctx->noCardPolls = 0;
        *stepPtr = SAVE_MENU_OVERWRITE_INPUT;
    case SAVE_MENU_OVERWRITE_INPUT:
        poll10 = pollCardStatus(memoryCardPort(ctx->selectedCard));
        if (poll10 != -1) {
            if (poll10 == 3) {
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
        if (ctx->cardReadyResult == 2) {
            *stepPtr = SAVE_MENU_FORMAT_PROMPT_OPEN;
            break;
        }
    case SAVE_MENU_UNK_36:
        initCardDataBlock();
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
        initCardDataBlock();
        *stepPtr = SAVE_MENU_SAVE_WRITE;
        break;
    case SAVE_MENU_SAVE_WRITE:
        ctx->progress = 0;
        func_801F7C98(ctx->selectedBlock, slotName);
        func_801F7A08();
        writeSize = BuildSaveFile(ctx->selectedBlock, (u8 *)MENU_SUBOVERLAY_ADDR);
        ctx->writeSize = writeSize;
        if (g_memoryCardBlockStatus[ctx->selectedBlock] == BLOCK_UNUSED) {
            if (createCardFile(memoryCardPort(ctx->selectedCard), slotName, writeSize) == -1) {
                state = SAVE_MENU_SAVE_FAILED;
                goto dispatch;
            }
        }
        poll11 = writeCardSector(memoryCardPort(ctx->selectedCard), slotName, (u8 *)MENU_SUBOVERLAY_ADDR, writeSize, 0);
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
    case SAVE_MENU_SAVE_VERIFY_READ_CHECKSUM:
        func_801F7C98(ctx->scanBlock, slotName2);
        result = readCardFileSync(memoryCardPort(ctx->selectedCard), slotName2, (u8 *)MENU_SUBOVERLAY_ADDR, MEMORY_CARD_FRAME_SIZE, 0x180);
        ctx->fileHandle = result;
        if (result == -1) {
            state = SAVE_MENU_SAVE_FAILED;
            goto dispatch;
        }
        ctx->progress += 0x2A;
        *stepPtr = SAVE_MENU_SAVE_VERIFY_WAIT_CHECKSUM;
    case SAVE_MENU_SAVE_VERIFY_WAIT_CHECKSUM:
        poll12 = pollCardEventsDiscard();
        ctx->progress += 0x2A;
        if (ctx->progress >= ONE) {
            ctx->progress = 0xFD6;
        }
        switch (poll12) {
        case 0:
            closeFileDescriptorWrapper(ctx->fileHandle);
            // The original reads these words of the save buffer through hard-coded addresses.
            D_801EC290 = *(u16 *)MENU_SUBOVERLAY_ADDR;
            *stepPtr = SAVE_MENU_SAVE_VERIFY_READ_CHECKSUM_COPY;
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
    case SAVE_MENU_SAVE_VERIFY_READ_CHECKSUM_COPY:
        ctx->progress += 0x2A;
        if (ctx->progress >= ONE) {
            ctx->progress = 0xFD6;
        }
        func_801F7C98(ctx->scanBlock, slotName3);
        result = readCardFileSync(memoryCardPort(ctx->selectedCard), slotName3, (u8 *)MENU_SUBOVERLAY_ADDR + 0x1380, MEMORY_CARD_FRAME_SIZE, 0x1A7);
        ctx->fileHandle = result;
        if (result == -1) {
            state = SAVE_MENU_SAVE_FAILED;
            goto dispatch;
        }
        ctx->progress += 0x2A;
        *stepPtr = SAVE_MENU_SAVE_VERIFY_WAIT_CHECKSUM_COPY;
    case SAVE_MENU_SAVE_VERIFY_WAIT_CHECKSUM_COPY:
        poll13 = pollCardEventsDiscard();
        ctx->progress += 0x2A;
        if (ctx->progress >= ONE) {
            ctx->progress = 0xFD6;
        }
        switch (poll13) {
        case 0:
            closeFileDescriptorWrapper(ctx->fileHandle);
            if (D_801EC290 != (D_801EC292 = ((SaveData *)MENU_SUBOVERLAY_ADDR)->checksum)) {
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
        if (ctx->progress >= ONE) {
            ctx->progress = 0xFD6;
        }
        *stepPtr = SAVE_MENU_SAVE_WRITE_2;
    case SAVE_MENU_SAVE_WRITE_2:
        ctx->progress += 0x2A;
        if (ctx->progress >= ONE) {
            ctx->progress = 0xFD6;
        }
        func_801F7C98(ctx->selectedBlock, slotName4);
        writeSize2 = BuildSaveHeaders(ctx->selectedBlock, (SaveHeaders *)MENU_SUBOVERLAY_ADDR);
        poll14 = writeCardSector(memoryCardPort(ctx->selectedCard), slotName4, (u8 *)MENU_SUBOVERLAY_ADDR, writeSize2, 0);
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
    case SAVE_MENU_UNK_47:
        func_801F7C98(ctx->selectedBlock, slotName5);
        if (g_memoryCardBlockStatus[ctx->selectedBlock] == BLOCK_UNUSED) {
            *stepPtr = SAVE_MENU_LOAD_READ_FAILED;
        }
        ClearSaveMenuBuffer();
        ClearSaveMenuBuffer();
        poll15 = readCardFileSync(memoryCardPort(ctx->selectedCard), slotName5, (u8 *)MENU_SUBOVERLAY_ADDR, 0x1400, 0x180);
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
        if (ctx->progress >= ONE) {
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
        save = (SaveData *)MENU_SUBOVERLAY_ADDR;
        checksum = func_800377B4(0x1350, (u8 *)(MENU_SUBOVERLAY_ADDR + 0x50));
        // The first compare uses the raw return value, the second the narrowed one.
        if (checksum == save->state.checksum && (u16)checksum == save->checksum) {
            sum0 = save->state.mainData.playTimeSeconds;
            sum1 = (u16)save->state.mainData.battlesWon + sum0;
            partial = save->state.saveCount + sum1;
            D_80083792[0] = partial + save->state.mainData.battlesLost + save->state.mainData.battlesEscaped;
            ctx->progress = ONE;
            btlMemcpyForward((u8 *)MENU_SUBOVERLAY_ADDR, (u8 *)&g_gameState, 0x13A4);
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
        initCardDataBlock();
        *stepPtr = SAVE_MENU_UNK_26;
        break;
    case SAVE_MENU_UNK_26:
        *stepPtr = SAVE_MENU_UNK_27;
    case SAVE_MENU_UNK_27:
        ctx->helpMsg = NULL;
        *stepPtr = SAVE_MENU_UNK_28;
    case SAVE_MENU_UNK_28:
        result = pollCardStatus(memoryCardPort(ctx->selectedCard));
        if (result == 3) {
            initCardEventHandlers();
            state = SAVE_MENU_MEMORY_CARD_CHECK_FAILED_RESET;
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
            ctx->cardReadyResult = 0;
            *stepPtr = SAVE_MENU_FORMAT_OK;
            break;
        }
        *stepPtr = SAVE_MENU_FORMAT_FAILED;
        break;
    case SAVE_MENU_FORMAT_OK:
        ctx->layout = SAVE_MENU_LAYOUT_FORMATTING_COMPLETE;
        ctx->timer = 60;
        playSoundEffect(0x10);
        initCardDataBlock();
        *stepPtr = SAVE_MENU_UNK_2D;
        break;
    case SAVE_MENU_UNK_2D:
        result = pollCardStatus(memoryCardPort(ctx->selectedCard));
        ctx->timer--;
        if (result != -1) {
            if (result == 3) {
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
        initCardDataBlock();
        func_801EAE74();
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
        func_801EAE4C();
        initCardEventHandlers();
        loadOverlayWithTimCallback(9, MENU_IMAGE_ADDR);
        loadOverlayWithTimCallback(0xA, MENU_UNK_801D5000_ADDR);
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
        if (ctx->cardReadyResult == 2) {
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
    buf[0] = getMenuString(0xB)[2] + data->disc;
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
    getMenuString(0xB);
    color = DIALOG_COLOR_WHITE;
    prim = func_801F0FEC(ot, prim, tx, ty, func_801F6AFC(0x12), color);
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
                copyString(dst, squall);
                dst += btlStrlen(squall);
                continue;
            case 0x34:
                copyString(dst, rinoa);
                dst += btlStrlen(rinoa);
                continue;
            case 0x40:
                copyString(dst, angelo);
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
            name = getCharName(id);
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
    // division by 16 because memzero16 reset chunks of 16 bytes, so this clears the entire gamestate
    memzero16((s32 *)&g_gameState, sizeof(GameState) / 16);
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
    return func_801F08D4(MENU_TEXT_TABLE_MNGRP, MNGRP1_SECTION_CHOCOBO_WORLD, id, MENU_TEXT_LABEL);
}

static u8 *GetChocoboWorldHelpText(ChocoboWorldText id) {
    return func_801F08D4(MENU_TEXT_TABLE_MNGRP, MNGRP1_SECTION_CHOCOBO_WORLD, id, MENU_TEXT_HELP);
}

static s32 GetPocketStationCardStatus(s32 cardStatus) {
    if (cardStatus == MEMORY_CARD_STATUS_NOT_READY) {
        return MEMORY_CARD_STATUS_NOT_READY;
    }
    if ((cardStatus & MEMORY_CARD_STATUS_POCKETSTATION) == 0) {
        return MEMORY_CARD_STATUS_NOT_POCKETSTATION;
    }
    return cardStatus & ~MEMORY_CARD_STATUS_POCKETSTATION;
}

static s32 CalculateChocoboWorldPairingId(void) {
    s32 result;

    result = g_gameState.mainData.playTimeSeconds ^ g_gameState.mainData.party.gil ^ (g_gameState.mainData.battlesWon << 16);
    return result ^ GetPocketStationSerialNumber();
}

static void CreateBokoIfMissing(void) {
    s32 sum;
    ChocoboWorldData *chocoboWorld = GetChocoboWorldData();

    if (!(chocoboWorld->id & CHOCOBO_WORLD_ID_BOKO_EXISTS)) {
        func_801EB928();
        func_801EB890();
        chocoboWorld->pairingId = CalculateChocoboWorldPairingId();
        sum = func_801EB0B8();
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
    result = func_801EAE98(result);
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

    func_801EB768();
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
        pocketStationData->boko.bokoLevel = func_801EB1DC(pocketStationData->boko.bokoLevel);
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
    func_801F0A34(isActive, 0, x, y);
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

static void func_801E7BE8(ChocoboWorldMenuCtx *arg0) {
    u16 temp_fp;
    u16 temp_s2;
    u16 var_v0;
    u16 *temp_s6;

    temp_fp = g_menuDisplayCfg.inputRepeat;
    temp_s2 = g_menuDisplayCfg.inputNew;
    temp_s6 = &arg0->unk10;
    var_v0 = *temp_s6;
loop_1:
    switch (var_v0) {
    case 0x0:
        arg0->unk20 = GetChocoboWorldLabel(0);
        *temp_s6 = 1;
        break;
    case 0x1:
        arg0->unk2C += 0x100;
        if (arg0->unk2C >= 0x1000) {
            arg0->unk2C = 0x1000;
            if (pollCdReadStatus() == 0) {
                *temp_s6 = 2;
            }
        }
        break;
    case 0x2:
        arg0->unk56 = 0;
        arg0->unk20 = GetChocoboWorldLabel(0);
        *temp_s6 = 3;
        break;
    case 0x3:
        *temp_s6 = 4;
        break;
    case 0x4: {
        s32 temp_v0;

        func_801EAE74();
        do {
            temp_v0 = func_801EAE98(arg0->selectedCard << 4);
        } while (temp_v0 == -1);
        temp_v0 = GetPocketStationCardStatus(temp_v0);
        if (temp_v0 < 0 || temp_v0 >= 2) {
            arg0->unk24 = GetChocoboWorldLabel(0xA);
            arg0->unk16 = 0x46;
            arg0->unk18 = 0x46;
            *temp_s6 = 0x4A;
        } else {
            arg0->unk3E = 0;
            initCardEventHandlers();
            temp_v0 = pollCardReady(arg0->selectedCard << 4);
            switch (temp_v0) {
            case 2:
                arg0->unk3E = 1;
            case 0:
                *temp_s6 = 5;
                break;
            default:
                arg0->unk24 = GetChocoboWorldLabel(0xA);
                arg0->unk16 = 0x46;
                arg0->unk18 = 0x46;
                *temp_s6 = 0x4A;
                break;
            }
        }
        break;
    }
    case 0x5: {
        s32 temp_v0;

        if (arg0->unk3E == 0) {
            D_801EC2B0.name[0] = 0;
            temp_v0 = openFirstFileRetry(arg0->selectedCard << 4, D_8005624C, &D_801EC2B0);
        } else {
            temp_v0 = 0;
        }
        if (temp_v0 == 0) {
            D_801EC2D0 = 0xFFFF;
            *temp_s6 = 6;
        } else {
            *temp_s6 = 0x1E;
        }
        break;
    }
    case 0x6: {
        struct DIRENTRY sp18;
        s32 var_s0;
        s32 temp_v0;

        if (arg0->unk3E == 0) {
            sp18.name[0] = 0;
            temp_v0 = openFirstFileRetry(arg0->selectedCard << 4, "*", &sp18);
            for (var_s0 = 0; temp_v0 != 0; temp_v0 = cardNextFile(&sp18)) {
                var_s0 += sp18.size;
            }
        } else {
            var_s0 = 0;
        }
        arg0->unk42 = 0xF - var_s0 / 0x2000;
        if (arg0->unk42 >= 7) {
            *temp_s6 = 7;
        } else {
            arg0->unk24 = GetChocoboWorldLabel(2);
            arg0->unk16 = 0x46;
            arg0->unk18 = 0x46;
            *temp_s6 = 0x4A;
        }
        break;
    }
    case 0x7:
        func_801EAE74();
        playSoundEffect(0x10);
        arg0->unk3F = 0;
        func_801F728C(GetChocoboWorldLabel(1), 0x46);
        arg0->isChocoboWorldConfirmationVisible = 1;
        loadOverlayWithTimCallback(0xB4, 0x801D3000);
        D_801EC2F4 = 1;
        arg0->programLoadState = 0;
        *temp_s6 = 8;
    case 0x8: {
        u32 temp_s0;

        temp_s0 = GetPocketStationCardStatus(func_801EAE98(arg0->selectedCard << 4));
        UpdateChocoboWorldProgramLoad(arg0);
        // The result is held unsigned and compared signed. A signed variable makes gcc merge the two compares.
        if ((s32)temp_s0 >= 2 || (s32)temp_s0 < -1) {
            arg0->unk24 = GetChocoboWorldLabel(0xA);
            arg0->unk16 = 0x46;
            arg0->unk18 = 0x46;
            *temp_s6 = 0x4A;
            break;
        }
        arg0->unk3F = func_801F6768(temp_fp, 2, arg0->unk3F);
        func_801F6F88(arg0->unk3F);
        if (temp_s2 & PADRdown) {
            sendSpuCommand(2);
            arg0->isChocoboWorldConfirmationVisible = 0;
            if (arg0->unk3F != 0) {
                *temp_s6 = 0x46;
            } else {
                *temp_s6 = 0xA;
            }
        }
        if (temp_s2 & PADRup) {
            sendSpuCommand(3);
            *temp_s6 = 0x46;
        }
        break;
    }
    case 0x9:
        loadOverlayWithTimCallback(0xB4, 0x801D3000);
        D_801EC2F4 = 1;
        arg0->programLoadState = 0;
        *temp_s6 = 0xA;
        break;
    case 0xA:
        func_801EAE4C();
        *temp_s6 = 0xB;
        break;
    case 0xB: {
        s32 temp_v0;

        UpdateChocoboWorldProgramLoad(arg0);
        if ((temp_v0 = GetPocketStationCardStatus(func_801EAE98(arg0->selectedCard << 4))) >= 2 || temp_v0 < -1) {
            arg0->unk24 = GetChocoboWorldLabel(0xA);
            arg0->unk16 = 0x46;
            arg0->unk18 = 0x46;
            *temp_s6 = 0x4A;
            break;
        }
        if (arg0->programLoadState == 3) {
            if (arg0->unk3E == 0) {
                *temp_s6 = 0x13;
            } else {
                *temp_s6 = 0xC;
            }
        }
        break;
    }
    case 0xC: {
        u8 *text;

        arg0->unk20 = NULL;
        playSoundEffect(0x10);
        text = GetChocoboWorldLabel(arg0->selectedCard + 8);
        func_801EAE74();
        arg0->unk3F = 1;
        func_801F728C(text, 0x37);
        arg0->isChocoboWorldConfirmationVisible = 1;
        *temp_s6 = 0xD;
    }
    case 0xD: {
        s32 temp_v0;

        if ((temp_v0 = GetPocketStationCardStatus(func_801EAE98(arg0->selectedCard << 4))) >= 2 || temp_v0 < -1) {
            arg0->unk24 = GetChocoboWorldLabel(0xA);
            arg0->unk16 = 0x46;
            arg0->unk18 = 0x46;
            *temp_s6 = 0x4A;
            break;
        }
        arg0->unk3F = func_801F6768(temp_fp, 2, arg0->unk3F);
        func_801F6F88(arg0->unk3F);
        if (temp_s2 & PADRdown) {
            sendSpuCommand(2);
            arg0->isChocoboWorldConfirmationVisible = 0;
            if (arg0->unk3F != 0) {
                *temp_s6 = 0x46;
            } else {
                arg0->unk24 = GetSaveMenuLabel(SAVE_TEXT_FORMATTING);
                arg0->unk30 = 1;
                *temp_s6 = 0xE;
            }
            if (temp_s2 & PADRup) {
                sendSpuCommand(3);
                *temp_s6 = 0x46;
            }
        }
        break;
    }
    case 0xE:
        *temp_s6 = 0xF;
        break;
    case 0xF:
        *temp_s6 = 0x10;
        break;
    case 0x10:
        if (func_800379AC(arg0->selectedCard << 4) == 1) {
            *temp_s6 = 0x11;
        } else {
            arg0->unk24 = GetChocoboWorldLabel(0x2A);
            arg0->unk16 = 0x46;
            arg0->unk18 = 0x46;
            *temp_s6 = 0x4A;
        }
        break;
    case 0x11:
        playSoundEffect(0x10);
        arg0->unk24 = GetSaveMenuLabel(SAVE_TEXT_FORMATTING_COMPLETE);
        arg0->unk30 = 0x3C;
        *temp_s6 = 0x12;
        break;
    case 0x12:
        arg0->unk30--;
        if (temp_s2 & (PADRup | PADRdown)) {
            func_801F7BEC(temp_s2);
            arg0->unk30 = 0;
        }
        if (arg0->unk30 <= 0) {
            *temp_s6 = 0x13;
        }
        break;
    case 0x13:
        arg0->unk4A = 0;
        arg0->unk20 = GetChocoboWorldLabel(0x14);
        arg0->unk41 = 1;
        arg0->unk2E = 0;
        arg0->unk4B = 0;
        *temp_s6 = 0x14;
        break;
    case 0x14:
        arg0->unk2E += 0x199;
        if (arg0->unk2E >= 0x1000) {
            arg0->unk2E = 0x1000;
            *temp_s6 = 0x15;
        }
        break;
    case 0x15:
        *temp_s6 = 0x16;
        break;
    case 0x16:
        *temp_s6 = 0x17;
        break;
    case 0x17: {
        func_801E7BE8_sp40 sp40;
        s32 temp_s0;
        s32 temp_s0_2;
        s32 temp_s0_3;
        s32 var_s3;
        s32 var_s3_2;
        s32 var_s5;
        s32 temp_v0;

        var_s5 = arg0->unk4B << 0xE;
        var_s3 = 0x4000;
        if (arg0->unk4B == 2) {
            var_s3 = 0x6000;
        }
        if (arg0->unk4B == 0) {
            temp_s0 = GetHeaderSize();
            temp_v0 = createCardFile(arg0->selectedCard << 4, D_8005624C, 0xE000);
            if (temp_v0 == -1) {
                var_v0 = 0x1D;
                goto loop_1;
            }
            if (temp_v0 == 2 && readCardCreate(arg0->selectedCard << 4, D_8005624C, &sp40, 0x80, 0) == 0x80 && compareBytes(sp40.unk52, "MCX0", 4) != 0) {
                arg0->unk41 = 0;
                arg0->unk20 = NULL;
                arg0->unk4A = 1;
                loadOverlayWithTimCallback(9, 0x801D5000);
                func_801EAE74();
                *temp_s6 = 0x20;
                break;
            }
            btlMemcpyForward((u8 *)GetSaveErrorHeader(), (u8 *)MENU_SUBOVERLAY_ADDR, temp_s0);
            ((MemoryCardFileHeader *)0x801D1000)->blockCount = 7;
            copyString(((MemoryCardFileHeader *)0x801D1000)->documentName, D_80056260);
            func_801EB00C(1, arg0->selectedCard << 4, 1, 0x36);
            temp_v0 = writeCardSector(arg0->selectedCard << 4, D_8005624C, (u8 *)MENU_SUBOVERLAY_ADDR, temp_s0, 0);
            var_s3 -= temp_v0;
            if (temp_v0 != temp_s0) {
                func_801EB054(1, arg0->selectedCard << 4);
                var_v0 = 0x1D;
                goto loop_1;
            }
            var_s5 += temp_v0;
        }
        if (writeCardSector(arg0->selectedCard << 4, D_8005624C, (u8 *)MENU_SUBOVERLAY_ADDR + 0x800 + var_s5, var_s3, var_s5) != var_s3) {
            func_801EB054(1, arg0->selectedCard << 4);
            var_v0 = 0x1D;
            goto loop_1;
        }
        if (arg0->unk4B == 2) {
            var_s3_2 = 0x80;
            temp_s0_2 = GetHeaderSize() - 0x80;
            if (writeCardSector(arg0->selectedCard << 4, D_8005624C, (u8 *)MENU_SUBOVERLAY_ADDR + 0x880, temp_s0_2, var_s3_2) != temp_s0_2) {
                func_801EB054(1, arg0->selectedCard << 4);
                var_v0 = 0x1D;
                goto loop_1;
            }
            temp_s0_3 = writeCardSector(arg0->selectedCard << 4, D_8005624C, (u8 *)MENU_SUBOVERLAY_ADDR + 0x800, 0x80, 0);
            func_801EB054(1, arg0->selectedCard << 4);
            if (temp_s0_3 != var_s3_2) {
                var_v0 = 0x1D;
                goto loop_1;
            }
            arg0->unk20 = GetChocoboWorldLabel(0x1A);
            playSoundEffect(0x13);
        }
        func_801EAE74();
        *temp_s6 = 0x18;
        break;
    }
    case 0x18: {
        s32 temp_v0;

        temp_v0 = GetPocketStationCardStatus(func_801EAE98(arg0->selectedCard << 4));
        if (temp_v0 != -1 && temp_v0 != 0) {
            var_v0 = 0x1D;
            goto loop_1;
        }
        arg0->unk54 = D_801EBD54[arg0->unk4B];
        *temp_s6 = 0x19;
        break;
    }
    case 0x19: {
        s32 temp_v0;

        temp_v0 = GetPocketStationCardStatus(func_801EAE98(arg0->selectedCard << 4));
        if (temp_v0 != -1 && temp_v0 != 0) {
            var_v0 = 0x1D;
            goto loop_1;
        }
        if (arg0->unk4B == 2 && (temp_s2 & PADRdown)) {
            sendSpuCommand(2);
            arg0->unk54 = 0;
        }
        if (--arg0->unk54 < 0) {
            *temp_s6 = 0x1A;
        }
        break;
    }
    case 0x1A: {
        s32 temp_v0;

        temp_v0 = GetPocketStationCardStatus(func_801EAE98(arg0->selectedCard << 4));
        if (temp_v0 != -1 && temp_v0 != 0) {
            var_v0 = 0x1D;
            goto loop_1;
        }
        arg0->unk2E -= 0x199;
        if (arg0->unk2E <= 0) {
            arg0->unk2E = 0;
            arg0->unk4B++;
            if (arg0->unk4B >= 3) {
                arg0->unk41 = 0;
                *temp_s6 = 0x1C;
            } else {
                *temp_s6 = 0x1B;
            }
        }
        break;
    }
    case 0x1B: {
        s32 temp_v0;

        temp_v0 = GetPocketStationCardStatus(func_801EAE98(arg0->selectedCard << 4));
        if (temp_v0 != -1 && temp_v0 != 0) {
            var_v0 = 0x1D;
            goto loop_1;
        }
        arg0->unk2E += 0x199;
        if (arg0->unk2E >= 0x1000) {
            arg0->unk2E = 0x1000;
            func_801EAE4C();
            *temp_s6 = 0x16;
        }
        break;
    }
    case 0x1C: {
        u8 *text;

        text = GetChocoboWorldLabel(0x1A);
        arg0->unk4A = 1;
        arg0->unk20 = text;
        if (D_801EC2F4 != 0) {
            loadOverlayWithTimCallback(9, 0x801D5000);
            D_801EC2F4 = 0;
        }
        *temp_s6 = 2;
        break;
    }
    case 0x1D:
        arg0->unk41 = 0;
        arg0->unk20 = NULL;
        arg0->unk24 = GetChocoboWorldLabel(7);
        arg0->unk16 = 0x46;
        arg0->unk18 = 0x46;
        *temp_s6 = 0x4A;
        break;
    case 0x1E: {
        unsigned long spC0;
        s32 var_a1;

        initCardEventHandlers();
        func_801EAE4C();
        if (func_800509C0(arg0->selectedCard << 4, D_801EC2E0.bytes) == 0) {
            arg0->unk24 = GetChocoboWorldLabel(0xA);
            arg0->unk16 = 0x46;
            arg0->unk18 = 0x46;
            *temp_s6 = 0x4A;
        } else {
            McxSync(0, 0, &spC0);
            var_a1 = D_801EC2E0.fields.dirIndex;
            switch (spC0) {
            case 0:
            case 3:
                if (var_a1 != 0 && var_a1 != D_801EC2D0 / 64) {
                    arg0->unk24 = GetChocoboWorldLabel(4);
                    arg0->unk16 = 0x46;
                    arg0->unk18 = 0x46;
                    *temp_s6 = 0x4A;
                } else {
                    *temp_s6 = var_a1 == 0 ? 0x21 : 0x24;
                }
                break;
            case 1:
            case 2:
            default:
                arg0->unk24 = GetChocoboWorldLabel(0xA);
                arg0->unk16 = 0x46;
                arg0->unk18 = 0x46;
                *temp_s6 = 0x4A;
                break;
            }
        }
        break;
    }
    case 0x1F:
        *temp_s6 = 0x46;
        break;
    case 0x20: {
        s32 temp_v0;

        if ((temp_v0 = GetPocketStationCardStatus(func_801EAE98(arg0->selectedCard << 4))) >= 2 || temp_v0 < -1) {
            arg0->unk24 = GetChocoboWorldLabel(0xA);
            arg0->unk16 = 0x46;
            arg0->unk18 = 0x46;
            *temp_s6 = 0x4A;
            break;
        }
        if (pollCdReadStatus() == 0) {
            *temp_s6 = 2;
        }
        break;
    }
    case 0x21: {
        s32 var_s0;
        u8 *text;

        playSoundEffect(0x10);
        text = GetChocoboWorldLabel(5);
        func_801EAE74();
        arg0->unk3F = 0;
        var_s0 = 0x42;
        if (GetGameVersion() == VERSION_SPAIN) {
            var_s0 = 0x38;
        }
        func_801F728C(text, var_s0);
        arg0->isChocoboWorldConfirmationVisible = 1;
        *temp_s6 = 0x22;
        break;
    }
    case 0x22: {
        s32 temp_v0;

        if ((temp_v0 = GetPocketStationCardStatus(func_801EAE98(arg0->selectedCard << 4))) >= 2 || temp_v0 < -1) {
            arg0->unk24 = GetChocoboWorldLabel(0xA);
            arg0->unk16 = 0x46;
            arg0->unk18 = 0x46;
            *temp_s6 = 0x4A;
            break;
        }
        arg0->unk3F = func_801F6768(temp_fp, 2, arg0->unk3F);
        func_801F6F88(arg0->unk3F);
        if (temp_s2 & PADRdown) {
            sendSpuCommand(2);
            arg0->isChocoboWorldConfirmationVisible = 0;
            if (arg0->unk3F != 0) {
                *temp_s6 = 0x46;
            } else {
                *temp_s6 = 0x23;
            }
        }
        if (temp_s2 & PADRup) {
            sendSpuCommand(3);
            *temp_s6 = 0x46;
        }
        break;
    }
    case 0x23: {
        func_801E7BE8_sp40 spC8;
        unsigned long sp148;
        s32 temp_v0;

        temp_v0 = readCardCreate(arg0->selectedCard << 4, D_8005624C, &spC8, 0x80, 0);
        sp148 = 2;
        if (temp_v0 == 0x80) {
            if (compareBytes(spC8.unk52, "MCX0", 4) != 0) {
                func_8004EC64(arg0->selectedCard << 4, D_801EC2D0 / 64, 0);
                McxSync(0, 0, &sp148);
            } else {
                func_801F728C(GetChocoboWorldLabel(0x1B), 0x42);
                arg0->unk16 = 9;
                arg0->unk18 = 0x46;
                arg0->unk1A = 0x46;
                *temp_s6 = 0x48;
                break;
            }
        }
        if (sp148 == 0) {
            VSync(4);
            *temp_s6 = 2;
        } else {
            arg0->unk24 = GetChocoboWorldLabel(0x13);
            arg0->unk16 = 0x46;
            arg0->unk18 = 0x46;
            *temp_s6 = 0x4A;
        }
        break;
    }
    case 0x24:
        CreateBokoIfMissing();
        func_801EAE74();
        arg0->statusWindowSlide = 0x1000;
        arg0->enabledMenuEntries = 8;
        *temp_s6 = 0x25;
        break;
    case 0x25:
        if (pollCdReadStatus() == 0) {
            var_v0 = *temp_s6 = 0x26;
            goto loop_1;
        }
        break;
    case 0x26:
        arg0->statusWindowSlide -= 0xAA;
        UpdateChocoboWorldMenuEntries(arg0);
        if (arg0->enabledMenuEntries & CHOCOBO_WORLD_MENU_HOME) {
            arg0->menuCursor = 1;
        } else {
            arg0->menuCursor = 0;
        }
        if (arg0->statusWindowSlide <= 0) {
            arg0->statusWindowSlide = 0;
            *temp_s6 = 0x27;
        }
        DrawChocoboWorldMenuCursor(arg0, 1, arg0->menuCursor);
        break;
    case 0x27: {
        s32 temp_s0;

        arg0->unk56 = 0;
        arg0->menuCursor = func_801F6768(temp_fp, 4, arg0->menuCursor);
        DrawChocoboWorldMenuCursor(arg0, 1, arg0->menuCursor);
        temp_s0 = UpdateChocoboWorldMenuEntries(arg0);
        arg0->unk20 = GetChocoboWorldHelpText(D_801EBD4C[arg0->menuCursor]);
        if (temp_s0 == 1) {
            arg0->statusWindowSlide = 0x1000;
            *temp_s6 = 2;
            break;
        }
        if (temp_s2 & PADRup) {
            sendSpuCommand(3);
            *temp_s6 = 0x46;
        }
        if (temp_s2 & PADRdown) {
            if ((arg0->enabledMenuEntries >> arg0->menuCursor) & 1) {
                switch (arg0->menuCursor) {
                case 0:
                    var_v0 = 0x28;
                    goto loop_1;
                case 1:
                    sendSpuCommand(2);
                    var_v0 = 0x2D;
                    goto loop_1;
                case 2:
                    sendSpuCommand(2);
                    var_v0 = 0x2A;
                    goto loop_1;
                case 3:
                    sendSpuCommand(2);
                    var_v0 = 0x36;
                    goto loop_1;
                }
            } else {
                sendSpuCommand(5);
            }
        }
        break;
    }
    case 0x28: {
        ChocoboWorldSaveData *var_s0;

        var_s0 = (ChocoboWorldSaveData *)0x801D1000;
        func_801EAE4C();
        if (ReadChocoboWorldSaveData(arg0, var_s0) == 0) {
            if (var_s0->boko.bokoLocation != 0) {
                sendSpuCommand(5);
                arg0->unk24 = GetChocoboWorldLabel(0x15);
                arg0->unk16 = 0x27;
                arg0->unk18 = 2;
                *temp_s6 = 0x4A;
                break;
            }
        } else {
            func_801EAE74();
            arg0->unk24 = GetChocoboWorldLabel(0xC);
            arg0->unk16 = 0x27;
            arg0->unk18 = 2;
            *temp_s6 = 0x4A;
            break;
        }
        sendSpuCommand(2);
        PrepareBokoForChocoboWorld(var_s0);
        if (WriteChocoboWorldSaveData(arg0, var_s0) != 0) {
            func_801EAE74();
            arg0->unk24 = GetChocoboWorldLabel(0xC);
            arg0->unk16 = 0x24;
            arg0->unk18 = 2;
            *temp_s6 = 0x4A;
        } else {
            SetChocoboWorldChanged();
            MarkBokoSentToChocoboWorld();
            *temp_s6 = 0x29;
        }
        break;
    }
    case 0x29:
        func_801EAE74();
        var_v0 = *temp_s6 = 0x27;
        goto loop_1;
    case 0x2A: {
        s32 temp_v0;
        ChocoboWorldSaveData *var_s0;

        var_s0 = (ChocoboWorldSaveData *)0x801D1000;
        func_801EAE4C();
        arg0->unk56 = 1;
        if (ReadChocoboWorldSaveData(arg0, var_s0) == 0) {
            temp_v0 = 0x16;
            if (var_s0->boko.bokoLocation != 0) {
                temp_v0 = 0x17;
            }
            func_801F728C(GetChocoboWorldLabel(temp_v0), 0x3E);
            arg0->unk16 = 0x2B;
            arg0->unk18 = 0x27;
            arg0->unk1A = 0x27;
            *temp_s6 = 0x48;
        } else {
            arg0->unk24 = GetChocoboWorldLabel(0xC);
            arg0->unk16 = 0x27;
            arg0->unk18 = 2;
            *temp_s6 = 0x4A;
        }
        break;
    }
    case 0x2B: {
        s32 temp_s0;

        arg0->unk56 = 0;
        PrepareBokoForChocoboWorld((ChocoboWorldSaveData *)0x801D1000);
        temp_s0 = CalculateChocoboWorldPairingId();
        ((ChocoboWorldSaveData *)0x801D1000)->boko.pairingId = temp_s0;
        if (WriteChocoboWorldSaveData(arg0, (ChocoboWorldSaveData *)0x801D1000) != 0) {
            func_801EAE74();
            arg0->unk24 = GetChocoboWorldLabel(0xC);
            arg0->unk16 = 0x24;
            arg0->unk18 = 2;
            *temp_s6 = 0x4A;
        } else {
            SetChocoboWorldChanged();
            MarkBokoSentToChocoboWorld();
            UpdateChocoboWorldMenuEntries(arg0);
            ((ChocoboWorldData *)GetChocoboWorldData())->pairingId = temp_s0;
            *temp_s6 = 0x2C;
        }
        break;
    }
    case 0x2C:
        func_801EAE74();
        *temp_s6 = 0x27;
        break;
    case 0x2D: {
        s32 temp_s0;
        ChocoboWorldSaveData *var_s1;

        DrawChocoboWorldMenuCursor(arg0, 1, arg0->menuCursor);
        var_s1 = (ChocoboWorldSaveData *)0x801D1000;
        temp_s0 = ReadChocoboWorldSaveData(arg0, var_s1);
        arg0->unk24 = GetChocoboWorldLabel(0xC);
        if (temp_s0 == 0) {
            if (BringBokoHomeFromPocketStation(arg0, &var_s1->boko) == 0) {
                arg0->unk24 = GetChocoboWorldLabel(0x18);
            } else {
                var_s1->boko.bokoLocation = 3;
                if (WriteChocoboWorldSaveData(arg0, var_s1) == 0) {
                    var_s1->boko.pairingId = CalculateChocoboWorldPairingId();
                    var_s1->boko.bokoLocation = 0;
                    SetChocoboWorldChanged();
                    *temp_s6 = 0x2E;
                    break;
                }
            }
        }
        arg0->unk16 = 0x27;
        arg0->unk18 = 2;
        *temp_s6 = 0x4A;
        break;
    }
    case 0x2E: {
        ChocoboWorldData *sp14C;
        u8 *temp_v1;
        u8 *var_s1;
        u8 *var_s2;
        s32 var_s3;
        u8 *var_s5;
        u8 *var_s8;
        s32 var_s0;
        s32 var_s1_2;

        sp14C = (ChocoboWorldData *)GetChocoboWorldData();
        DrawChocoboWorldMenuCursor(arg0, 1, arg0->menuCursor);
        var_s5 = (u8 *)0x801D3000;
        for (var_s0 = 0; var_s0 < 0xC7; var_s0++) {
            *var_s5 = 0;
            var_s5++;
        }
        var_s3 = 0;
        var_s8 = D_801EC08C;
        var_s5 = (u8 *)0x801D3000;
        for (var_s0 = 0; var_s0 < 4; var_s0++) {
            for (var_s1_2 = 0; var_s1_2 < arg0->foundItemClassCounts[var_s0]; var_s1_2++) {
                temp_v1 = &var_s5[(var_s8 + var_s0)[(func_801EB0B8() % 128) * 4]];
                (*temp_v1)++;
                if (*temp_v1 >= 100) {
                    *temp_v1 = 100;
                }
                var_s3++;
            }
        }
        if (arg0->wasMinimogFoundThisTrip != 0) {
            var_s3++;
            var_s5[0x41]++;
        }
        if (var_s3 == 0) {
            VSync(4);
            *temp_s6 = 0x27;
        } else {
            var_s2 = (u8 *)0x801D3000;
            var_s1 = (u8 *)0x801D3100;
            var_s3 = 0;
            for (var_s0 = 0; var_s0 < 0xC7; var_s0++) {
                if (*var_s2 != 0) {
                    if (var_s0 == 0x64) {
                        SetTutorialUnlockFlag(0x7B);
                    }
                    if (var_s0 == 0x41 && !(sp14C->flags & CHOCOBO_WORLD_MINIMOG_FOUND)) {
                        var_s0 = 0x6E;
                    }
                    *var_s1 = var_s0;
                    var_s1++;
                    var_s3++;
                    *var_s1 = *var_s2;
                    var_s1++;
                }
                var_s2++;
            }
            arg0->unk48 = var_s3;
            *temp_s6 = 0x2F;
        }
        break;
    }
    case 0x2F:
        arg0->unk20 = GetChocoboWorldLabel(0x12);
        arg0->unk3A = 0;
        arg0->unk34 = 0x1000;
        UpdateChocoboWorldMenuEntries(arg0);
        *temp_s6 = 0x30;
    case 0x30:
        DrawChocoboWorldMenuCursor(arg0, 0, arg0->menuCursor);
        UpdateChocoboWorldMenuEntries(arg0);
        arg0->unk34 -= 0xAA;
        if (arg0->unk34 <= 0) {
            arg0->unk34 = 0;
            *temp_s6 = 0x31;
        }
        break;
    case 0x31:
        UpdateChocoboWorldMenuEntries(arg0);
        DrawChocoboWorldMenuCursor(arg0, 0, arg0->menuCursor);
        *temp_s6 = 0x32;
        break;
    case 0x32:
        UpdateChocoboWorldMenuEntries(arg0);
        DrawChocoboWorldMenuCursor(arg0, 0, arg0->menuCursor);
        if (temp_s2 & PADRdown) {
            sendSpuCommand(8);
            if ((arg0->unk3A + 1) * 11 >= arg0->unk48) {
                *temp_s6 = 0x34;
            } else {
                arg0->unk3B = arg0->unk3A;
                arg0->unk38 = 0xE67;
                arg0->unk3A++;
                *temp_s6 = 0x33;
            }
        }
        break;
    case 0x33:
        UpdateChocoboWorldMenuEntries(arg0);
        arg0->unk38 -= 0x199;
        if (arg0->unk38 <= 0) {
            arg0->unk38 = 0;
            *temp_s6 = 0x32;
        }
        if (temp_s2 & PADRdown) {
            arg0->unk38 = 0;
            var_v0 = 0x32;
            goto loop_1;
        }
        DrawChocoboWorldMenuCursor(arg0, 0, arg0->menuCursor);
        break;
    case 0x34: {
        u8 temp_a0;
        u8 temp_a1;
        u8 *var_s0;
        s32 var_s1;

        var_s0 = (u8 *)0x801D3100;
        arg0->unk20 = NULL;
        for (var_s1 = 0; var_s1 < arg0->unk48; var_s1++) {
            temp_a0 = *var_s0;
            var_s0++;
            temp_a1 = *var_s0;
            var_s0++;
            addItemToInventory(temp_a0, temp_a1);
        }
        UpdateChocoboWorldMenuEntries(arg0);
        func_801F6888();
        *temp_s6 = 0x35;
    }
    case 0x35:
        DrawChocoboWorldMenuCursor(arg0, 0, arg0->menuCursor);
        UpdateChocoboWorldMenuEntries(arg0);
        arg0->unk34 += 0xAA;
        if (arg0->unk34 >= 0x1000) {
            arg0->unk34 = 0x1000;
            *temp_s6 = 0x27;
        }
        break;
    case 0x36:
        arg0->unk4F = 0;
        *temp_s6 = 0x37;
        DrawChocoboWorldMenuCursor(arg0, 1, arg0->menuCursor);
        break;
    case 0x37:
        LoadHowToPlayPicture(GetChocoboWorldHowToPlayPage(D_801EBD3C[arg0->unk4F])->pageTexture);
        D_801EC2F4 = 1;
        *temp_s6 = 0x38;
    case 0x38:
        UpdateChocoboWorldMenuEntries(arg0);
        arg0->unk36 -= 0x199;
        if (arg0->unk36 <= 0) {
            arg0->unk36 = 0;
            arg0->unk4B = D_801EBD3C[arg0->unk4F];
            *temp_s6 = 0x39;
        }
        DrawChocoboWorldMenuCursor(arg0, 1, arg0->menuCursor);
        break;
    case 0x39:
        if (pollCdReadStatus() == 0) {
            *temp_s6 = 0x3A;
        }
        break;
    case 0x3A:
        loadTimImage((u8 *)0x801D3000);
        arg0->unk41 = 1;
        arg0->unk20 = GetChocoboWorldLabel(0x25);
        *temp_s6 = 0x3B;
        break;
    case 0x3B:
        UpdateChocoboWorldMenuEntries(arg0);
        arg0->unk2E += 0x199;
        if (arg0->unk2E >= 0x1000) {
            arg0->unk2E = 0x1000;
            *temp_s6 = 0x3C;
        }
        break;
    case 0x3C:
        *temp_s6 = 0x3D;
    case 0x3D: {
        s32 temp_s0;

        temp_s0 = arg0->unk4F;
        arg0->unk4F = func_801F6800(temp_fp, arg0->unk4E, temp_s0);
        UpdateChocoboWorldMenuEntries(arg0);
        if (arg0->unk4F != temp_s0) {
            *temp_s6 = 0x3E;
        }
        if (temp_s2 & PADRup) {
            sendSpuCommand(3);
            *temp_s6 = 0x41;
        }
        break;
    }
    case 0x3E:
        LoadHowToPlayPicture(GetChocoboWorldHowToPlayPage(D_801EBD3C[arg0->unk4F])->pageTexture);
        *temp_s6 = 0x3F;
        break;
    case 0x3F:
        UpdateChocoboWorldMenuEntries(arg0);
        arg0->unk2E -= 0x199;
        if (arg0->unk2E <= 0) {
            arg0->unk2E = 0;
            arg0->unk4B = D_801EBD3C[arg0->unk4F];
            *temp_s6 = 0x40;
        }
        break;
    case 0x40:
        UpdateChocoboWorldMenuEntries(arg0);
        if (pollCdReadStatus() == 0) {
            *temp_s6 = 0x3A;
        }
        break;
    case 0x41:
        loadSubOverlay(9, 0x801D5000);
        *temp_s6 = 0x42;
    case 0x42:
        UpdateChocoboWorldMenuEntries(arg0);
        arg0->unk2E -= 0x199;
        if (arg0->unk2E <= 0) {
            arg0->unk2E = 0;
            *temp_s6 = 0x43;
        }
        break;
    case 0x43:
        UpdateChocoboWorldMenuEntries(arg0);
        arg0->unk41 = 0;
        *temp_s6 = 0x44;
        break;
    case 0x44:
        UpdateChocoboWorldMenuEntries(arg0);
        if (pollCdReadStatus() == 0) {
            loadTimImage((u8 *)0x801D5000);
            D_801EC2F4 = 0;
            arg0->unk20 = GetChocoboWorldHelpText(D_801EBD3C[arg0->unk4F]);
            if (arg0->enabledMenuEntries == 8) {
                arg0->statusWindowSlide = 0x1000;
                arg0->unk36 = 0x1000;
                arg0->unk4A = 1;
                *temp_s6 = 2;
            } else {
                *temp_s6 = 0x45;
            }
        }
        break;
    case 0x45:
        UpdateChocoboWorldMenuEntries(arg0);
        arg0->unk36 += 0x199;
        if (arg0->unk36 >= 0x1000) {
            arg0->unk36 = 0x1000;
            *temp_s6 = 0x27;
        }
        DrawChocoboWorldMenuCursor(arg0, 1, arg0->menuCursor);
        break;
    case 0x46:
        arg0->isChocoboWorldConfirmationVisible = 0;
        sndSeqPlayPan7bit(D_801EC2F8, 0, 0x10, 0);
        func_801EAE4C();
        if (D_801EC2F4 != 0) {
            loadOverlayWithTimCallback(9, 0x801D5000);
            D_801EC2F4 = 0;
        }
        *temp_s6 = 0x47;
        if (arg0->unk36 != 0) {
            DrawChocoboWorldMenuCursor(arg0, 1, arg0->menuCursor);
        }
        break;
    case 0x47:
        arg0->unk2C -= 0x100;
        if (arg0->unk2C <= 0) {
            arg0->unk2C = 0;
            sndCmd21(D_801EC2F8);
            dispatchDrawCallback();
            func_801F18FC(arg0->task);
            func_801F0BB0();
        }
        if (arg0->unk36 != 0) {
            DrawChocoboWorldMenuCursor(arg0, 1, arg0->menuCursor);
        }
        break;
    case 0x48:
        arg0->unk3F = 1;
        arg0->isChocoboWorldConfirmationVisible = 1;
        func_801EAE74();
        *temp_s6 = 0x49;
        break;
    case 0x49: {
        s32 temp_v0;

        if ((temp_v0 = GetPocketStationCardStatus(func_801EAE98(arg0->selectedCard << 4))) >= 2 || temp_v0 < -1) {
            arg0->isChocoboWorldConfirmationVisible = 0;
            *temp_s6 = arg0->unk1A;
            break;
        }
        arg0->unk3F = func_801F6768(temp_fp, 2, arg0->unk3F);
        if (temp_s2 & PADRup) {
            sendSpuCommand(3);
            arg0->isChocoboWorldConfirmationVisible = 0;
            *temp_s6 = arg0->unk18;
        } else if (temp_s2 & PADRdown) {
            sendSpuCommand(2);
            arg0->isChocoboWorldConfirmationVisible = 0;
            if (arg0->unk3F != 0) {
                *temp_s6 = arg0->unk18;
            } else {
                *temp_s6 = arg0->unk16;
            }
        } else {
            func_801F6F88(arg0->unk3F);
        }
        break;
    }
    case 0x4A:
        arg0->isChocoboWorldConfirmationVisible = 0;
        arg0->unk30 = 0x258;
        func_801EAE74();
        arg0->unk47 = 0;
        *temp_s6 = 0x4B;
        break;
    case 0x4B: {
        s32 temp_v0;

        temp_v0 = UpdateChocoboWorldMenuEntries(arg0);
        if (temp_v0 != -1) {
            if (temp_v0 == 1) {
                arg0->unk47 = 1;
            }
            if (temp_v0 == 3) {
                arg0->unk47 = 1;
            }
        }
        arg0->unk30--;
        if (temp_s2 & (PADRup | PADRdown)) {
            func_801F7BEC(temp_s2);
            arg0->unk30 = 0;
        }
        if (arg0->unk30 <= 0) {
            arg0->unk30 = 0;
            if (arg0->unk47 != 0) {
                arg0->statusWindowSlide = 0x1000;
                arg0->unk34 = 0x1000;
                *temp_s6 = arg0->unk18;
            } else {
                *temp_s6 = arg0->unk16;
            }
        }
        break;
    }
    }
    func_801F0948(arg0->unk2C * arg0->unk36 / 4096);
}

INCLUDE_ASM("asm/ovl/menusav/nonmatchings/menusav", func_801E9804); /* 0xC4 */

INCLUDE_ASM("asm/ovl/menusav/nonmatchings/menusav", func_801E98C8); /* 0xC0 */

INCLUDE_ASM("asm/ovl/menusav/nonmatchings/menusav", func_801E9988); /* 0xA8 */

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
void *func_801E9A30(void *a0, void *a1, u8 *a2) {
    void *s0 = a1;
    if (a2 != NULL) {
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

INCLUDE_ASM("asm/ovl/menusav/nonmatchings/menusav", func_801E9ADC); /* 0xE8 */

INCLUDE_ASM("asm/ovl/menusav/nonmatchings/menusav", func_801E9BC4); /* 0x110 */

INCLUDE_ASM("asm/ovl/menusav/nonmatchings/menusav", func_801E9CD4); /* 0xB0 */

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
    g_menuDisplayCfg.windowBackgroundRect.x = src[0] + a2;
    g_menuDisplayCfg.windowBackgroundRect.y = src[1] + a3;
    g_menuDisplayCfg.windowBackgroundRect.w = src[2];
    g_menuDisplayCfg.windowBackgroundRect.h = src[3];
    func_801E9CD4(a0, a1, (s32)&g_menuDisplayCfg, g_menuTint[MENU_TINT_NORMAL], (s32)src);
}

INCLUDE_ASM("asm/ovl/menusav/nonmatchings/menusav", func_801E9DE8); /* 0x128 */

INCLUDE_ASM("asm/ovl/menusav/nonmatchings/menusav", func_801E9F10); /* 0x124 */

INCLUDE_ASM("asm/ovl/menusav/nonmatchings/menusav", func_801EA034); /* 0x14C */

INCLUDE_ASM("asm/ovl/menusav/nonmatchings/menusav", func_801EA180); /* 0xF8 */

INCLUDE_ASM("asm/ovl/menusav/nonmatchings/menusav", func_801EA278); /* 0x104 */

INCLUDE_ASM("asm/ovl/menusav/nonmatchings/menusav", func_801EA37C); /* 0xC8 */

INCLUDE_ASM("asm/ovl/menusav/nonmatchings/menusav", func_801EA444); /* 0x9C */

INCLUDE_ASM("asm/ovl/menusav/nonmatchings/menusav", func_801EA4E0); /* 0x160 */

INCLUDE_ASM("asm/ovl/menusav/nonmatchings/menusav", func_801EA640); /* 0x2C4 */

INCLUDE_ASM("asm/ovl/menusav/nonmatchings/menusav", func_801EA904); /* 0xA8 */

INCLUDE_ASM("asm/ovl/menusav/nonmatchings/menusav", func_801EA9AC); /* 0x37C */

INCLUDE_ASM("asm/ovl/menusav/nonmatchings/menusav", func_801EAD28); /* 0x124 */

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

INCLUDE_ASM("asm/ovl/menusav/nonmatchings/menusav", func_801EAE98); /* 0x174 */

/**
 * @brief Conditionally read card data and extract value.
 * @param a0 Enable flag (non-zero to proceed)
 * @param a1 First parameter for func_800502C8
 * @param a2 Second parameter for func_800502C8
 * @param a3 Third parameter for func_800502C8
 * @return Extracted card data value, or 0 if disabled or read fails
 */
s32 func_801EB00C(s32 a0, s32 a1, s32 a2, s32 a3) {
    long result = 0;
    if (a0 != 0) {
        if (func_800502C8(a1, a2, a3) != 0) {
            McxSync(0, 0, &result);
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
    long result = 0;
    if (a0 != 0) {
        if (func_800503F8(a1) != 0) {
            McxSync(0, 0, &result);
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
s32 ConvertBcdByteToBinary(s32 a0) {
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
INCLUDE_ASM("asm/ovl/menusav/nonmatchings/menusav", func_801EB0F4); /* 0x5C */

/**
 * @brief Convert a value to variable-radix digit string using D_801EBD14 table.
 *
 * Same algorithm as func_801EB0F4 but uses the D_801EBD14 radix table.
 *
 * @param a0 Value to convert.
 * @param a1 Output character buffer.
 * @param a2 Character offset added to each digit.
 */
INCLUDE_ASM("asm/ovl/menusav/nonmatchings/menusav", func_801EB150); /* 0x5C */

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
INCLUDE_ASM("asm/ovl/menusav/nonmatchings/menusav", func_801EB224); /* 0x4C */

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
INCLUDE_ASM("asm/ovl/menusav/nonmatchings/menusav", func_801EB270); /* 0x48 */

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
INCLUDE_ASM("asm/ovl/menusav/nonmatchings/menusav", func_801EB2B8); /* 0x2C */

/**
 * @brief Convert save checksum to packed color value.
 *
 * Calls GetPocketStationSerialNumber to get checksum, masks to 24 bits, converts
 * via func_801EB0F4 to RGB bytes, then packs as (R << 8) + (G << 4) + B.
 *
 * @return Packed 12-bit color value.
 *
 */
s32 func_801EB2E4(void) {
    u8 buf[16];
    s32 v0;

    v0 = GetPocketStationSerialNumber();
    func_801EB0F4(v0 & 0xFFFFFF, buf, 0);
    return (buf[7] << 8) + (buf[8] << 4) + buf[9];
}

INCLUDE_ASM("asm/ovl/menusav/nonmatchings/menusav", CalculateBokoIdRank); /* 0xD4 */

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

INCLUDE_ASM("asm/ovl/menusav/nonmatchings/menusav", func_801EB458); /* 0x120 */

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

INCLUDE_ASM("asm/ovl/menusav/nonmatchings/menusav", func_801EB630); /* 0x84 */

INCLUDE_ASM("asm/ovl/menusav/nonmatchings/menusav", func_801EB6B4); /* 0xB4 */

INCLUDE_ASM("asm/ovl/menusav/nonmatchings/menusav", func_801EB768); /* 0xE8 */

/**
 * @brief Update save data byte at offset 3 based on bytes at offsets 1 and 6.
 *
 * Gets save data pointer via GetChocoboWorldData, refreshes via func_801EB6B4,
 * then computes a new value from bytes at offsets 1 and 6 using func_801EB408.
 */
void func_801EB850(void) {
    u8 *s0 = (u8 *)GetChocoboWorldData();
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
INCLUDE_ASM("asm/ovl/menusav/nonmatchings/menusav", func_801EB890); /* 0x98 */

/**
 * @brief Initialize save data structure with default values.
 *
 * Gets save data pointer, computes initial color and timing values
 * via func_801EB2E4, CalculateBokoIdRank, func_801EB408, func_801EB458.
 * Sets various flag bytes and clears timing fields.
 */
void func_801EB928(void) {
    s32 s0 = 1;
    u8 *s1 = (u8 *)GetChocoboWorldData();
    s32 v0;
    s32 a0;

    v0 = func_801EB2E4();
    v0 |= 0x8000;
    *(u16 *)(s1 + 0xC) = v0;
    a0 = *(u16 *)(s1 + 0xC);
    s1[1] = s0;
    v0 = CalculateBokoIdRank(a0);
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
