#include "common.h"
#include "psxsdk/libpad.h"
#include "psxsdk/libetc.h"
#include "psxsdk/libgpu.h"
#include "psxsdk/libmcx.h"
#include "battle.h"
#include "peripherals/memcard.h"
#include "memcard_utils.h"
#include "field_init.h"
#include "ui/icon.h"
#include "peripherals/gamepad.h"
#include "psxsdk/libapi.h"
#include "psxsdk/kernel.h"

typedef enum {
    MEMORY_CARD_POLL_NO_PENDING_REQUEST = 0,
    MEMORY_CARD_POLL_REQUEST_PENDING = 1
} MemoryCardPollState;

static void ShutdownPeripherals(void);
static void StoreIconGrays(u16 *clut);
static void SetPocketStationExecFlag(int port, int block, int exec);
static int SyncPocketStation(int mode, long *cmds, long *result);
static void CopyString2(u8 *dst, u8 *src);
static void AppendString2(u8 *dst, u8 *src);
static void CopyBytes2(u8 *src, u8 *dst, s32 numBytes);
static void WaitVSync(s32 mode);
static void WaitForMemoryCardPort(s32 chan);
static s32 TestMemoryCardEvent(s32 event);
static MemoryCardEvent PollMemoryCardSoftwareEvents(void);
static MemoryCardEvent WaitMemoryCardSoftwareEvent(void);
static MemoryCardEvent PollMemoryCardHardwareEvents(void);
static MemoryCardEvent WaitMemoryCardHardwareEvent(void);
static s32 IsMemoryCardChanged(s32 chan);
static void SetMemoryCardChanged(s32 chan, u8 val);
static MemoryCardStatus GetMemoryCardStatus(s32 chan);
static MemoryCardStatus TestMemoryCardFormat(s32 chan);
static void ShutdownPocketStation(void);
void shutdownCardSubsystem(void);
void initBattleSubsystems(void);

extern s8 g_lastMemoryCardResult;
extern u8 g_paletteIndices[];

void InitGamePadsAndMemoryCards(void) {
    func_800982D8();
    func_800980D0();
    InitGamePadSystem();
    g_engine.nameDictionary = 0;
    g_engine.menuRandomSeed = 0x4611;
    g_engine.silenceSoundCallback = NULL;
    g_engine.restoreSoundCallback = NULL;
}

static void ShutdownPeripherals(void) {
    initBattleSubsystems();
    ShutdownPocketStation();
    shutdownCardSubsystem();
}

/**
 * @brief Look at icon.tim and store three shades of grey from its .tim palette.
 */
static void StoreIconGrays(u16 *clut) {
    s32 i;

    for (i = 0; i < 3; i++) {
        u16 color = clut[g_paletteIndices[i]];
        s32 r = color & 0x1F;
        s32 g = color >> 2;
        s32 b = color >> 7;
        r <<= 3;
        g &= 0xF8;
        b &= 0xF8;

        if (r) {
            r |= 7;
        }
        if (g) {
            g |= 7;
        }
        if (b) {
            b |= 7;
        }

        g &= 0xFF;
        b &= 0xFF;
        g_engine.palette[i] = (r | (g << 8) | (b << 16)) | 0x40000000;
    }
}

void UploadIconsToVram(Tim *iconTim) {
    RECT rect;
    u32 savedArea[16 * 8 / 2];

    TimSection *clut = &iconTim->clut;
    TimSection *pixels = nextTimSection(clut);
    rect = pixels->rect;
    rect.x = ICON_TPAGE_X;
    rect.y = ICON_TPAGE_Y;
    LoadImage(&rect, pixels->data);
    DrawSync(0);

    setRECT(&rect, 272, 232, 16, 8);
    StoreImage(&rect, savedArea);
    DrawSync(0);

    rect = clut->rect;
    rect.x = ICON_CLUT_X;
    rect.y = ICON_CLUT_Y;
    StoreIconGrays((u16 *)clut->data); // the CLUT's 16-bit colours
    LoadImage(&rect, clut->data);
    DrawSync(0);

    setRECT(&rect, 272, 232, 16, 8);
    LoadImage(&rect, savedArea);
    DrawSync(0);
}

static void SetPocketStationExecFlag(int port, int block, int exec) {
    McxExecFlag(port, block, exec);
}

static int SyncPocketStation(int mode, long *cmds, long *result) {
    return McxSync(mode, cmds, result);
}

static void ShutdownPocketStation(void) {
    McxStopCom();
}

static void CopyString2(u8 *dst, u8 *src) {
    while ((*dst++ = *src++) != 0);
}

static void AppendString2(u8 *dst, u8 *src) {
    while (*dst++);
    CopyString2(dst - 1, src);
}

static void CopyBytes2(u8 *src, u8 *dst, s32 numBytes) {
    while (numBytes > 0) {
        *dst++ = *src++;
        numBytes--;
    }
}

/**
 * @brief Wait for vertical sync (VSync wrapper).
 * @param mode Passed to VSync:
 *        0 waits for the next vertical blank.
 *        1 waits for nothing and returns the time since the last VSync(1) or VSync(n), in horizontal blanks.
 *        n > 1 waits until n vertical blanks have passed since the last VSync(1) or VSync(n).
 *        A negative value waits for nothing and returns the number of vertical blanks since boot.
 */
static void WaitVSync(s32 mode) {
    VSync(mode);
}

/**
 * @brief Set the memory card operation flag.
 * @param val Value to store in g_lastMemoryCardResult.
 */
void SetLastMemoryCardResult(s8 val) {
    g_lastMemoryCardResult = val;
}

/**
 * @brief Encode a memory card port and slot into a single byte.
 * @param port Memory card port number (reduced mod 2: 0 or 1).
 * @param slot Memory card slot number (reduced mod 4: 0-3).
 * @return Packed value: (port << 4) | slot.
 */
s32 PackMemoryCardChannel(s32 port, s32 slot) {
    slot %= 4;
    port %= 2;
    return (port << 4) | slot;
}

/**
 * @brief Extract the memory card port number from a packed card identifier.
 * @param chan Packed card identifier (port in bit 4).
 * @return Port number (0 or 1).
 */
s32 GetMemoryCardChannelPort(s32 chan) {
    return (chan >> 4) % 2;
}

/**
 * @brief Extract the memory card slot number from a packed card identifier.
 * @param chan Packed card identifier (slot in lower 2 bits).
 * @return Slot number (0-3).
 */
s32 GetMemoryCardChannelSlot(s32 chan) {
    return chan % 4;
}

/**
 * @brief Wait for a memory card operation to complete on the specified port.
 * @param chan Packed card identifier; port is extracted via GetMemoryCardChannelPort.
 */
static void WaitForMemoryCardPort(s32 chan) {
    _card_wait(GetMemoryCardChannelPort(chan));
}

/**
 * @brief Test a BIOS event (wrapper for PsyQ TestEvent).
 * @param event Event descriptor to test.
 * @return Nonzero if the event has been delivered.
 */
static s32 TestMemoryCardEvent(s32 event) {
    return TestEvent(event);
}

static MemoryCardEvent PollMemoryCardSoftwareEvents(void) {
    if (TestMemoryCardEvent(g_cardData.softwareEventFinished)) {
        return MEMORY_CARD_EVENT_FINISHED;
    }
    if (TestMemoryCardEvent(g_cardData.softwareEventError)) {
        return MEMORY_CARD_EVENT_ERROR;
    }
    if (TestMemoryCardEvent(g_cardData.softwareEventTimeout)) {
        return MEMORY_CARD_EVENT_TIMEOUT;
    }
    if (TestMemoryCardEvent(g_cardData.softwareEventNewCard)) {
        return MEMORY_CARD_EVENT_NEW_CARD;
    }

    return MEMORY_CARD_EVENT_NONE;
}

/**
 * @brief Polls the memory card synchronously, times out after 180 tries.
 *
 * @return 0 if the operation finished, 1 on an error, 2 on a timeout or when no event fires
 *         in time, 3 if a new card was inserted.
 */
static MemoryCardEvent WaitMemoryCardSoftwareEvent(void) {
    s32 i;
    MemoryCardEvent result;
    for (i = 0; i < 180; i++) {
        result = PollMemoryCardSoftwareEvents();
        if (result != MEMORY_CARD_EVENT_NONE) {
            return result;
        }
        WaitVSync(0);
    }
    return MEMORY_CARD_EVENT_TIMEOUT;
}

MemoryCardEvent PollMemoryCardSoftwareEventsWrapper(void) {
    return PollMemoryCardSoftwareEvents();
}

static MemoryCardEvent PollMemoryCardHardwareEvents(void) {
    if (TestEvent(g_cardData.hardwareEventFinished)) {
        return MEMORY_CARD_EVENT_FINISHED;
    }
    if (TestEvent(g_cardData.hardwareEventError)) {
        return MEMORY_CARD_EVENT_ERROR;
    }
    if (TestEvent(g_cardData.hardwareEventTimeout)) {
        return MEMORY_CARD_EVENT_TIMEOUT;
    }
    if (TestEvent(g_cardData.hardwareEventNewCard)) {
        return MEMORY_CARD_EVENT_NEW_CARD;
    }

    return MEMORY_CARD_EVENT_NONE;
}

static MemoryCardEvent WaitMemoryCardHardwareEvent(void) {
    s32 i;
    MemoryCardEvent result;
    for (i = 0; i < 0x4000; i++) {
        result = PollMemoryCardHardwareEvents();
        if (result != MEMORY_CARD_EVENT_NONE) {
            return result;
        }
    }
    return MEMORY_CARD_EVENT_TIMEOUT;
}

static s32 IsMemoryCardChanged(s32 chan) {
    CardDataBlock *blk = &g_cardData;
    s32 port = GetMemoryCardChannelPort(chan);
    s32 slot = GetMemoryCardChannelSlot(chan);
    return blk->memoryCardChanged[port][slot];
}

static void SetMemoryCardChanged(s32 chan, u8 val) {
    CardDataBlock *blk = &g_cardData;
    s32 port = GetMemoryCardChannelPort(chan);
    s32 slot = GetMemoryCardChannelSlot(chan);
    blk->memoryCardChanged[port][slot] = val;
}

void SetMemoryCardUnformatted(s32 chan, u8 val) {
    CardDataBlock *blk = &g_cardData;
    s32 port = GetMemoryCardChannelPort(chan);
    s32 slot = GetMemoryCardChannelSlot(chan);
    blk->memoryCardUnformatted[port][slot] = val;
}

void MarkMemoryCardChanged(s32 chan) {
    SetMemoryCardChanged(chan, 1);
}

s32 IsMemoryCardChangedWrapper(s32 chan) {
    return IsMemoryCardChanged(chan);
}

static MemoryCardStatus GetMemoryCardStatus(s32 chan) {
    s32 port;
    CardDataBlock *card;
    s32 chanId;
    s32 slot;
    s32 retries;

    card = &g_cardData;
    port = GetMemoryCardChannelPort(chanId);
    slot = GetMemoryCardChannelSlot(chanId);

    card->memoryCardRetryCounter[port][slot] = 2;
    for (retries = 0; retries < 180; retries++) {
        WaitForMemoryCardPort(chan);
        if (!_card_info(chan)) {
            continue;
        }
        switch (WaitMemoryCardSoftwareEvent()) {
        case MEMORY_CARD_EVENT_FINISHED:
            return IsMemoryCardChanged(chan) ? MEMORY_CARD_STATUS_CHANGED : MEMORY_CARD_STATUS_UNCHANGED;
        case MEMORY_CARD_EVENT_ERROR:
            MarkMemoryCardChanged(chan);
            return MEMORY_CARD_STATUS_ERROR;
        case MEMORY_CARD_EVENT_NEW_CARD:
            MarkMemoryCardChanged(chan);
            SetMemoryCardUnformatted(chan, 0);
            return MEMORY_CARD_STATUS_CHANGED;
        default:
            MarkMemoryCardChanged(chan);
            return MEMORY_CARD_STATUS_NO_CARD;
        }
    }
    MarkMemoryCardChanged(chan);
    return MEMORY_CARD_STATUS_ERROR;
}

void WaitForMemoryCardsIdle(void) {
    s32 j;
    s32 i;
    for (i = 0; i < 2; i++) {
        for (j = 0; j < 4; j++) {
            WaitForMemoryCardPort(PackMemoryCardChannel(i, j));
        }
    }
    PollMemoryCardSoftwareEventsWrapper();
}

void ResetMemoryCardStatusPoll(void) {
    s32 i, j;

    g_cardData.memoryCardPollState = MEMORY_CARD_POLL_NO_PENDING_REQUEST;
    for (i = 0; i < 2; i++) {
        for (j = 0; j < 4; j++) {
            g_cardData.memoryCardRetryCounter[i][j] = 2;
        }
    }
    WaitForMemoryCardsIdle();
}

MemoryCardStatus PollMemoryCardStatus(s32 chan) {
    CardDataBlock *card = &g_cardData;
    s32 port;
    MemoryCardPollState state;
    MemoryCardEvent event;
    u8 *retryCounter;

    port = GetMemoryCardChannelPort(chan);
    retryCounter = &card->memoryCardRetryCounter[port][GetMemoryCardChannelSlot(chan)];
    state = card->memoryCardPollState;

    switch (state) {
    case MEMORY_CARD_POLL_NO_PENDING_REQUEST:
        if (_card_info(chan)) {
            card->memoryCardPollState = MEMORY_CARD_POLL_REQUEST_PENDING;
            card->memoryCardPollFramesLeft = 180;
        }
        break;
    case MEMORY_CARD_POLL_REQUEST_PENDING:
        event = PollMemoryCardSoftwareEventsWrapper();
        switch (event) {
        case MEMORY_CARD_EVENT_FINISHED:
            card->memoryCardPollState = MEMORY_CARD_POLL_NO_PENDING_REQUEST;
            *retryCounter = 2;
            return IsMemoryCardChanged(chan) ? MEMORY_CARD_STATUS_CHANGED : MEMORY_CARD_STATUS_UNCHANGED;
        case MEMORY_CARD_EVENT_NEW_CARD:
            card->memoryCardPollState = MEMORY_CARD_POLL_NO_PENDING_REQUEST;
            *retryCounter = 2;
            MarkMemoryCardChanged(chan);
            SetMemoryCardUnformatted(chan, 0);
            return MEMORY_CARD_STATUS_CHANGED;
        case MEMORY_CARD_EVENT_ERROR:
            card->memoryCardPollState = MEMORY_CARD_POLL_NO_PENDING_REQUEST;
            MarkMemoryCardChanged(chan);
            return MEMORY_CARD_STATUS_ERROR;
        case MEMORY_CARD_EVENT_NONE:
            card->memoryCardPollFramesLeft--;
            (*retryCounter)--;
            if (card->memoryCardPollFramesLeft != 0) {
                return MEMORY_CARD_STATUS_NOT_READY;
            }
            card->memoryCardPollFramesLeft = 1;
            card->memoryCardPollState = MEMORY_CARD_POLL_NO_PENDING_REQUEST;
            MarkMemoryCardChanged(chan);
            return MEMORY_CARD_STATUS_NO_CARD;
        default:
            card->memoryCardPollState = MEMORY_CARD_POLL_NO_PENDING_REQUEST;
            (*retryCounter)--;
            if ((s8)*retryCounter <= 0) {
                *retryCounter = 1;
                MarkMemoryCardChanged(chan);
                return MEMORY_CARD_STATUS_NO_CARD;
            }
            MarkMemoryCardChanged(chan);
            return MEMORY_CARD_STATUS_ERROR;
        }
    default:
        MarkMemoryCardChanged(chan);
        break;
    }
    return MEMORY_CARD_STATUS_NOT_READY;
}

static MemoryCardStatus TestMemoryCardFormat(s32 chan) {
    s32 counter;

    for (counter = 0; counter < 180; counter++) {
        WaitForMemoryCardPort(chan);
        if (_card_load(chan)) {
            MemoryCardEvent result = WaitMemoryCardSoftwareEvent();
            switch (result) {
            case MEMORY_CARD_EVENT_FINISHED:
                SetMemoryCardUnformatted(chan, 0);
                SetMemoryCardChanged(chan, 0);
                return MEMORY_CARD_STATUS_UNCHANGED;
            case MEMORY_CARD_EVENT_NEW_CARD:
                SetMemoryCardUnformatted(chan, 1);
                MarkMemoryCardChanged(chan);
                return MEMORY_CARD_STATUS_UNFORMATTED;
            case MEMORY_CARD_EVENT_TIMEOUT:
                MarkMemoryCardChanged(chan);
                return MEMORY_CARD_STATUS_NO_CARD;
            default:
                MarkMemoryCardChanged(chan);
                return MEMORY_CARD_STATUS_ERROR;
            }
        }
    }
    return MEMORY_CARD_STATUS_ERROR;
}


/**
 * @brief Clear a memory card, retrying up to 180 times.
 *
 * Calls _card_clear in a retry loop. On success, waits for a card event
 * and attempts TestMemoryCardFormat. Marks card busy on timeout.
 *
 * @param id Packed card identifier.
 * @return 0 on success, 3 on event failure, 4 on timeout/busy.
 */
s32 clearCardSync(s32 id) {
    s32 counter;
    s32 one;

    counter = 0;
    one = 1;
    do {
        if (_card_clear(id) != 0) {
            switch (WaitMemoryCardHardwareEvent()) {
            case 0:
                return TestMemoryCardFormat(id);
            case 1:
                return 4;
            default:
                return 3;
            }
        }
        counter++;
    } while (counter < 0xB4);
    MarkMemoryCardChanged(id);
    return 4;
}


/**
 * @brief Check a memory card and clear it if needed.
 *
 * Calls GetMemoryCardStatus to query the card. If the card is new (result 0),
 * checks card status and clears if present. Returns the final card status.
 *
 * @param cardId Packed card identifier.
 * @return 0 = cleared, 1 = card present but clear failed, other = error.
 */
s32 checkAndClearCard(s32 cardId) {
    s32 result;

    result = GetMemoryCardStatus(cardId);
    if (result == 0) {
        if (IsMemoryCardChanged(cardId) != 0) {
            result = 1;
        }
    }
    SetLastMemoryCardResult((s8)result);
    if (result == 1) {
        SetLastMemoryCardResult(MEMORY_CARD_STATUS_NOT_READY);
        result = clearCardSync(cardId);
        if (result != 0) {
            MarkMemoryCardChanged(cardId);
        }
    }
    return result;
}


/**
 * @brief Poll a memory card for readiness, with retries.
 *
 * Initializes event handlers, then calls checkAndClearCard in a retry loop.
 * If the result is 2 (timeout), retries up to 3 times. Results in
 * the [2,4] range continue looping; others exit immediately.
 *
 * @param id Packed card identifier.
 * @return Card status result.
 */
s32 pollCardReady(s32 id) {
    s32 retryCount;
    s32 loopLimit;
    s32 twoConst;
    s32 result;

    WaitForMemoryCardsIdle();
    retryCount = 0;
    loopLimit = 4;
    twoConst = 2;
    do {
        result = checkAndClearCard(id);
        if ((u32)(result - 2) >= 3) {
            break;
        }
        if (result == twoConst) {
            retryCount++;
            loopLimit = 4;
            if (retryCount >= 3) {
                break;
            }
        }
        VSync(0);
        loopLimit--;
    } while (loopLimit > 0);
    SetLastMemoryCardResult((s8)result);
    return result;
}


/**
 * @brief Format a memory card.
 *
 * Polls card readiness first. If the card is ready (status 0 or 2),
 * performs a format operation. On format success, sets secondary status.
 * Always marks the card busy after the format attempt.
 *
 * @param cardId Packed card identifier.
 * @return 0 on success or if card not ready, 1 on poll failure after format.
 */
s32 formatCard(s32 cardId) {
    s32 result;

    result = pollCardReady(cardId);
    if (result != 0 && result != 2) {
        return 0;
    }
    SetLastMemoryCardResult(MEMORY_CARD_STATUS_FORMATTING_IN_PROGRESS);
    WaitForMemoryCardsIdle();
    WaitForMemoryCardPort(cardId);
    WaitMemoryCardHardwareEvent();
    VSync(4);
    result = _card_format(cardId);
    if (result == 0) {
        SetMemoryCardUnformatted(cardId, 1);
    }
    MarkMemoryCardChanged(cardId);
    if (result != 0) {
        if (pollCardReady(cardId) == 0) {
            return 1;
        }
    }
    return 0;
}


/**
 * @brief Format a memory card (alternate version).
 *
 * Like formatCard, but returns 1 immediately if the card poll returns 0 (ready).
 * Only proceeds with formatting if poll returns 2 (card needs formatting).
 *
 * @param cardId Packed card identifier.
 * @return 1 if card is already ready, 0 on format success or poll failure.
 */
s32 formatCardAlt(s32 cardId) {
    s32 result;

    result = pollCardReady(cardId);
    if (result == 0) {
        return 1;
    }
    if (result != 2) {
        return 0;
    }
    SetLastMemoryCardResult(MEMORY_CARD_STATUS_FORMATTING_IN_PROGRESS);
    WaitForMemoryCardsIdle();
    WaitForMemoryCardPort(cardId);
    WaitMemoryCardHardwareEvent();
    VSync(4);
    result = _card_format(cardId);
    if (result == 0) {
        SetMemoryCardUnformatted(cardId, 1);
    }
    MarkMemoryCardChanged(cardId);
    if (result != 0) {
        if (pollCardReady(cardId) == 0) {
            return 1;
        }
    }
    return 0;
}


/**
 * @brief Build a memory card file path string.
 *
 * Constructs a path like "buXY:filename" where X is the port digit
 * and Y is the slot digit, both as ASCII characters ('0'-based).
 *
 * @param cardId Packed card identifier (port in bit 4, slot in lower bits).
 * @param filename Null-terminated filename to append.
 * @param outBuf Destination buffer for the constructed path string.
 */
void buildCardPath(s32 cardId, char *filename, char *outBuf)
{
    u8 templateBuf[8];
    s32 port;
    s32 slot;

    CopyString2(templateBuf, "bu00:");
    port = GetMemoryCardChannelPort(cardId);
    slot = GetMemoryCardChannelSlot(cardId);
    port += '0';
    templateBuf[2] = port;
    templateBuf[3] = slot + '0';
    CopyString2(outBuf, templateBuf);
    AppendString2(outBuf, filename);
}


/** @brief Returns the memory card operation flag value. */
s32 getCardFlagValue(void) {
    return g_lastMemoryCardResult;
}


/**
 * @brief Open a memory card file by building the path and opening it.
 *
 * Initializes card event handlers, builds the card file path, checks
 * the card status, and opens the file. If the status check fails,
 * polls for card readiness before opening.
 *
 * @param cardId Packed card identifier.
 * @param filename Null-terminated filename.
 * @param flags File open flags.
 * @return File descriptor on success, -1 on failure.
 */
s32 openCardFile(s32 cardId, char *filename, s32 openMode)
{
    char pathBuf[32];

    WaitForMemoryCardsIdle();
    buildCardPath(cardId, filename, pathBuf);

    if (IsMemoryCardChangedWrapper(cardId) != 0) {
        if (pollCardReady(cardId) != 0) {
            return -1;
        }
    }

    return open(pathBuf, openMode);
}


/** @brief Wrapper that calls openCardFile. */
s32 callCardInit(s32 cardId, char *filename, s32 openMode)
{
    return openCardFile(cardId, filename, openMode);
}


/**
 * @brief Close a file descriptor if it is valid (not -1).
 * @param fd File descriptor to close.
 */
void closeFileDescriptor(s32 fd) {
    if (fd != -1) {
        close(fd);
    }
}


/** @brief Wrapper for closeFileDescriptor. */
void closeFileDescriptorWrapper(s32 fd) {
    closeFileDescriptor(fd);
}


/**
 * @brief Open the first file on a memory card matching a filename pattern.
 *
 * Initializes card event handlers, polls until the card is ready, builds
 * the full card path ("buXY:filename"), and calls PsyQ firstfile to begin
 * directory enumeration.
 *
 * @param cardId Packed card identifier.
 * @param filename File name pattern to search for.
 * @param dirEntry Directory entry buffer for firstfile result.
 * @return 0 if card not ready, otherwise the result of firstfile.
 */
s32 openCardFirstFile(s32 cardId, char *filename, struct DIRENTRY *dirEntry)
{
    char pathBuf[32];

    WaitForMemoryCardsIdle();
    if (pollCardReady(cardId) != 0) {
        return 0;
    }
    buildCardPath(cardId, filename, pathBuf);
    return firstfile(pathBuf, dirEntry);
}


/**
 * @brief Open the first memory card file, retrying up to 5 times.
 *
 * Calls openCardFirstFile in a loop. If the open fails (returns 0),
 * waits one VSync and retries. Returns 0 if all retries are exhausted.
 *
 * @param cardId Packed card identifier.
 * @param filename Filename parameter.
 * @param dirEntry Directory entry buffer.
 * @return Result of openCardFirstFile (nonzero on success, 0 on failure).
 */
s32 openFirstFileRetry(s32 cardId, char *filename, struct DIRENTRY *dirEntry)
{
    s32 retries = 4;
    s32 result;

    do {
        result = openCardFirstFile(cardId, filename, dirEntry);
        if (result != 0) break;
        VSync(0);
        retries--;
    } while (retries >= 0);
    return result;
}


/** @brief Advance to the next file in the memory card directory listing (PsyQ nextfile wrapper). */
s32 cardNextFile(struct DIRENTRY *dirEntry)
{
    return nextfile(dirEntry);
}


/**
 * @brief Sum all file sizes on a memory card, rounded to 8KB sectors.
 *
 * Opens the card directory with a wildcard, then iterates all files,
 * summing each file's size rounded up to the next 8KB boundary.
 *
 * @param cardId Packed card identifier.
 * @return Total size in bytes (8KB-aligned), or 0 if directory open failed.
 */
s32 sumCardFileSizes(s32 cardId)
{
    struct DIRENTRY dirEntry;
    s32 total = 0;

    if (openFirstFileRetry(cardId, "*", &dirEntry) != 0) {
        do {
            total += ((dirEntry.size + MEMORY_CARD_BLOCK_SIZE - 1) / MEMORY_CARD_BLOCK_SIZE) * MEMORY_CARD_BLOCK_SIZE;
        } while (cardNextFile(&dirEntry) != 0);
    }
    return total;
}


/**
 * @brief Check whether a file exists on the memory card.
 *
 * @param cardId Packed card identifier.
 * @param filename File name to search for.
 * @return 1 if the file exists, 0 otherwise.
 */
s32 checkCardFileExists(s32 cardId, char *filename) {
    struct DIRENTRY dirEntry;
    return openFirstFileRetry(cardId, filename, &dirEntry) != 0;
}


/**
 * @brief Create a new file on the memory card.
 *
 * Checks if the file already exists (returns 2 if so), verifies there is
 * enough free space on the card, creates the file with the appropriate
 * sector count, then re-opens it. Returns -1 on failure, 1 on success.
 *
 * @param cardId Packed card identifier.
 * @param filename Filename to create.
 * @param size File size in bytes.
 * @return 1 on success, 2 if file exists, -1 on failure.
 */
s32 createCardFile(s32 cardId, char *filename, s32 size) {
    s32 neg1;
    s32 fd;
    s32 free;

    WaitForMemoryCardsIdle();
    if (checkCardFileExists(cardId, filename) != 0) {
        return 2;
    }
    size = ((size + MEMORY_CARD_BLOCK_SIZE - 1) / MEMORY_CARD_BLOCK_SIZE) * MEMORY_CARD_BLOCK_SIZE;
    free = sumCardFileSizes(cardId);
    free = MEMORY_CARD_TOTAL_CAPACITY - free;
    if (free < size) {
        return -1;
    }
    size /= MEMORY_CARD_BLOCK_SIZE;
    fd = openCardFile(cardId, filename, (size << 16) | MEMORY_CARD_OPEN_CREATE);
    neg1 = -1;
    if (fd == neg1) {
        MarkMemoryCardChanged(cardId);
        return -1;
    }
    closeFileDescriptor(fd);
    fd = openCardFile(cardId, filename, MEMORY_CARD_OPEN_READWRITE);
    if (fd == neg1) {
        MarkMemoryCardChanged(cardId);
        return -1;
    }
    closeFileDescriptor(fd);
    return 1;
}


/**
 * @brief Seek to an offset in a file and write data.
 * @param fd File descriptor.
 * @param buf Pointer to data buffer to write.
 * @param len Number of bytes to write.
 * @param offset File offset to seek to before writing.
 * @return Number of bytes written on success, -1 if the seek failed.
 */
s32 seekAndWrite(s32 fd, s32 buf, s32 size, s32 offset)
{
    if (lseek(fd, offset, 0) == -1) {
        return -1;
    }
    return write(fd, buf, size);
}


/**
 * @brief Seek to an offset in a file and read data.
 * @param fd File descriptor.
 * @param buf Pointer to destination buffer.
 * @param len Number of bytes to read.
 * @param offset File offset to seek to before reading.
 * @return Number of bytes read on success, -1 if the seek failed.
 */
s32 seekAndRead(s32 fd, s32 buf, s32 len, s32 offset)
{
    if (lseek(fd, offset, 0) == -1) {
        return -1;
    }
    return read(fd, buf, len);
}


/**
 * @brief Write a buffer to a file in 128-byte sector-aligned chunks.
 *
 * Handles three regions: (1) an unaligned head block, read-modify-written
 * into the tmpBuf sector; (2) a run of fully-aligned 128-byte sectors
 * written directly; (3) an unaligned tail block, again read-modify-written.
 *
 * @param fd File descriptor.
 * @param src Source buffer.
 * @param size Number of bytes to write.
 * @param offset Target file offset (arbitrary alignment).
 * @return `size` on success, -1 on any failure.
 */
s32 func_80029850(s32 fd, u8 *src, s32 size, s32 offset) {
    s32 origSizeCopy;
    u8 *srcCopy;
    u8 tmpBuf[128];
    s32 headMisalign;
    s16 neg1Short;
    u8 *bufAlias;
    s32 copyLen;
    s32 fullBlockSize;
    s32 headOffset;
    s32 alignedOffset;
    s32 result;
    s32 origSize;
    u8 *tmpDst;

    if (size == 0) {
        return 0;
    }
    origSize = size;
    headMisalign = offset & 0x7F;
    if (headMisalign != 0) {
        alignedOffset = (offset / 128) * 128;
        result = seekAndRead(fd, (s32)tmpBuf, 128, alignedOffset);
        if (result != 128) {
            return -1;
        }
        copyLen = 128 - headMisalign;
        srcCopy = src;
        origSizeCopy = origSize;
        headOffset = alignedOffset;
        tmpDst = tmpBuf + headMisalign;
        copyLen = (copyLen >= 0) ? ((origSizeCopy < copyLen) ? origSize : copyLen) : 0;
        CopyBytes2(srcCopy, tmpDst, copyLen);
        result = seekAndWrite(fd, (s32)tmpBuf, 128, headOffset);
        if (result != 128) {
            return -1;
        }
        size -= copyLen;
        offset += copyLen;
        src += copyLen;
        if (size == 0) {
            return origSize;
        }
    }

    headMisalign = size & 0x7F;
    fullBlockSize = size - headMisalign;
    result = seekAndWrite(fd, (s32)src, fullBlockSize, offset);
    if (result == -1) {
        return -1;
    }
    if (result != fullBlockSize) {
        return -1;
    }
    neg1Short = -1;
    size -= result;
    offset += result;
    src += result;

    if (headMisalign == 0) {
        return origSize;
    }
    result = seekAndRead(fd, (s32)tmpBuf, 128, offset);
    if (result == -1) {
        return -1;
    }
    if (result != 128) {
        return -1;
    }
    bufAlias = tmpBuf;
    CopyBytes2(src, tmpBuf, size);
    result = seekAndWrite(fd, (s32)bufAlias, 128, offset);
    if (result == -1) {
        return -1;
    } else if (result != 128) {
        return neg1Short;
    }
    return origSize;
}


/**
 * @brief Read a file into a buffer in 128-byte sector-aligned chunks.
 *
 * Counterpart to func_80029850. Handles three regions: (1) an unaligned
 * head portion (read whole sector, copy relevant bytes); (2) a run of
 * fully-aligned 128-byte sectors read directly into dst; (3) an unaligned
 * tail portion (read whole sector, copy leading bytes).
 *
 * @param fd File descriptor.
 * @param dst Destination buffer.
 * @param size Number of bytes to read.
 * @param offset Source file offset (arbitrary alignment).
 * @return `size` on success, -1 on any failure.
 */
s32 func_80029A20(s32 fd, u8 *dst, s32 size, s32 offset) {
    s32 origSizeCopy;
    u8 *dstCopy;
    u8 tmpBuf[128];
    s32 headMisalign;
    s16 neg1Short;
    s32 copyLen;
    s32 fullBlockSize;
    s32 alignedOffset;
    s32 result;
    s32 origSize;
    u8 *tmpSrc;

    if (size == 0) {
        return 0;
    }
    origSize = size;
    headMisalign = offset & 0x7F;
    if (headMisalign != 0) {
        alignedOffset = (offset / 128) * 128;
        result = seekAndRead(fd, (s32)tmpBuf, 128, alignedOffset);
        if (result != 128) {
            return -1;
        }
        copyLen = 128 - headMisalign;
        tmpSrc = tmpBuf + headMisalign;
        dstCopy = dst;
        origSizeCopy = origSize;
        copyLen = (copyLen >= 0) ? ((origSizeCopy < copyLen) ? origSize : copyLen) : 0;
        CopyBytes2(tmpSrc, dstCopy, copyLen);
        size -= copyLen;
        offset += copyLen;
        dst += copyLen;
        if (size == 0) {
            return origSize;
        }
    }

    headMisalign = size & 0x7F;
    fullBlockSize = size - headMisalign;
    result = seekAndRead(fd, (s32)dst, fullBlockSize, offset);
    neg1Short = -1;
    if (result == neg1Short) {
        return -1;
    }
    if (result != fullBlockSize) {
        return -1;
    }
    size -= result;
    offset += result;
    dst += result;

    if (headMisalign == 0) {
        return origSize;
    }
    result = seekAndRead(fd, (s32)tmpBuf, 128, offset);
    if (result == neg1Short) {
        return -1;
    }
    if (result == 128) {
        CopyBytes2(tmpBuf, dst, size);
        return origSize;
    }
    return -1;
}


/**
 * @brief Open a card file, write data, and close it.
 *
 * Opens the card file with write access (flag 3), performs a sector-aligned
 * write via func_80029850, then closes the file. Returns -1 if open or
 * write fails, marking the card busy.
 *
 * @param cardId Packed card identifier.
 * @param filename Filename on the card.
 * @param data Data buffer to write.
 * @param size Number of bytes to write.
 * @param offset File offset to write at.
 * @return Bytes written on success, -1 on failure.
 */
s32 writeCardSector(s32 cardId, char *filename, void *data, s32 size, s32 offset) {
    s32 fd;
    s32 neg1;
    s32 result;

    fd = openCardFile(cardId, filename, 3);
    neg1 = -1;
    if (fd == neg1) {
        MarkMemoryCardChanged(cardId);
        return neg1;
    }
    result = func_80029850(fd, data, size, offset);
    closeFileDescriptor(fd);
    if (result == neg1) {
        MarkMemoryCardChanged(cardId);
    }
    return result;
}


/**
 * @brief Seek to an offset in a file and write data, returning fd on success.
 * @param fd File descriptor.
 * @param buf Pointer to data buffer to write.
 * @param len Number of bytes to write.
 * @param offset File offset to seek to before writing.
 * @return File descriptor on success, -1 on failure.
 */
s32 seekWriteReturnFd(s32 fd, void *buf, s32 len, s32 offset) {
    s32 result;
    if (lseek(fd, offset, 0) < 0) {
        return -1;
    }
    result = write(fd, buf, len);
    if (result != 0) {
        return -1;
    }
    return fd;
}


/**
 * @brief Open a card file, write data via seekWriteReturnFd, and handle errors.
 *
 * Opens with flag 0x8003 (write+create), writes via seekWriteReturnFd.
 * If open fails (fd == -1) or write fails (result < 0), marks card busy
 * and returns -1.
 *
 * @param cardId Packed card identifier.
 * @param filename Filename on the card.
 * @param data Data buffer to write.
 * @param size Number of bytes to write.
 * @param offset File offset to write at.
 * @return File descriptor on success, -1 on failure.
 */
s32 writeCardFileSync(s32 cardId, char *filename, void *data, s32 size, s32 offset) {
    s32 fd;
    s32 result;

    fd = openCardFile(cardId, filename, 0x8003);
    if (fd == -1) {
        MarkMemoryCardChanged(cardId);
        return -1;
    }
    result = seekWriteReturnFd(fd, data, size, offset);
    if (result >= 0) {
        return fd;
    }
    MarkMemoryCardChanged(cardId);
    return -1;
}


/**
 * @brief Seek to an offset in a file and read data, returning fd on success.
 * @param fd File descriptor.
 * @param buf Pointer to destination buffer.
 * @param len Number of bytes to read.
 * @param offset File offset to seek to before reading.
 * @return File descriptor on success, -1 on failure.
 */
s32 seekReadReturnFd(s32 fd, void *buf, s32 len, s32 offset) {
    s32 result;
    if (lseek(fd, offset, 0) < 0) {
        return -1;
    }
    result = read(fd, buf, len);
    if (result != 0) {
        return -1;
    }
    return fd;
}


/**
 * @brief Open a card file, read data via seekReadReturnFd, and handle errors.
 *
 * Opens with flag 0x8001 (read), reads via seekReadReturnFd. If open fails
 * or read fails, marks card busy, closes fd, and returns -1.
 *
 * @param cardId Packed card identifier.
 * @param filename Filename on the card.
 * @param data Destination buffer.
 * @param size Number of bytes to read.
 * @param offset File offset to read from.
 * @return File descriptor on success, -1 on failure.
 */
s32 readCardFileSync(s32 cardId, char *filename, void *data, s32 size, s32 offset) {
    s32 fd;
    s32 result;

    fd = openCardFile(cardId, filename, 0x8001);
    if (fd < 0) {
        MarkMemoryCardChanged(cardId);
        return -1;
    }
    result = seekReadReturnFd(fd, data, size, offset);
    if (result >= 0) {
        return fd;
    }
    MarkMemoryCardChanged(cardId);
    closeFileDescriptor(fd);
    return fd;
}


/**
 * @brief Open a card file with create flag, read data, close, and handle errors.
 *
 * Opens with flag 1 (create/read), reads data via func_80029A20,
 * then closes the file. Returns -1 if open or read fails.
 *
 * @param cardId Packed card identifier.
 * @param filename Filename on the card.
 * @param data Destination buffer.
 * @param size Number of bytes to read.
 * @param offset File offset to read from.
 * @return Bytes read on success, -1 on failure.
 */
s32 readCardCreate(s32 cardId, char *filename, void *data, s32 size, s32 offset) {
    s32 fd;
    s32 neg1;
    s32 result;

    fd = openCardFile(cardId, filename, 1);
    neg1 = -1;
    if (fd == neg1) {
        MarkMemoryCardChanged(cardId);
        return neg1;
    }
    result = func_80029A20(fd, data, size, offset);
    closeFileDescriptor(fd);
    if (result == neg1) {
        MarkMemoryCardChanged(cardId);
    }
    return result;
}


/**
 * @brief Erase a memory card file.
 *
 * Sets up the card subsystem, checks if the file exists via checkCardFileExists,
 * builds the filename via buildCardPath, and calls erase. If erase succeeds
 * (returns non-zero), returns 1. Otherwise calls cleanup and returns -1.
 *
 * @param cardId Packed card identifier.
 * @param filename File name parameter.
 * @return 1 if erase succeeded, -1 on failure.
 */
s32 eraseCardFile(s32 cardId, char *filename) {
    char path[32];
    WaitForMemoryCardsIdle();
    if (checkCardFileExists(cardId, filename) == 0) {
        return -1;
    }
    buildCardPath(cardId, filename, path);
    if (erase(path) != 0) {
        return 1;
    }
    MarkMemoryCardChanged(cardId);
    return -1;
}


/**
 * @brief Write a single 128-byte block to a memory card with retry.
 *
 * Retries _card_write in a loop. On success, waits for the card
 * event and returns whether it completed (1) or failed (0).
 *
 * @param cardId Packed card identifier.
 * @param buf Data buffer to write.
 * @param sector Sector number to write to.
 * @return 1 on success (event completed), 0 on failure or timeout.
 */
s32 writeCardBlock(s32 cardId, s32 buf, s32 sector) {
    s32 retries = 0xB4;

top:
    WaitForMemoryCardPort(cardId);
    if (_card_write(cardId, sector, buf) == 0) {
        retries++;
        if (retries > 0) goto top;
        return 0;
    }
    return WaitMemoryCardHardwareEvent() == 0;
}


/**
 * @brief Write multiple 128-byte blocks to a memory card.
 *
 * Initializes card event handlers, clamps the sector range to [0, 1024],
 * then writes each block sequentially. Returns the number of blocks
 * successfully written, stopping on first failure.
 *
 * @param cardId Packed card identifier.
 * @param buf Data buffer (increments by 128 per block).
 * @param startSector Starting sector number.
 * @param endSector Ending sector count (added to startSector for range).
 * @return Number of blocks successfully written.
 */
s32 writeCardBlocks(s32 cardId, s32 buf, s32 startSector, s32 endSector) {
    s32 limit;
    s32 clampedLimit;
    s32 count;

    WaitForMemoryCardsIdle();
    limit = endSector + startSector;
    if (limit >= 0) {
        clampedLimit = 0x400;
        if (limit < 0x401) {
            clampedLimit = limit;
        }
    } else {
        clampedLimit = 0;
    }
    limit = clampedLimit;
    count = 0;
    while (endSector < limit) {
        if (writeCardBlock(cardId, buf, endSector) == 0) {
            return count;
        }
        count++;
        endSector++;
        buf += 0x80;
    }
    return count;
}


/**
 * @brief Shut down the memory card subsystem by closing all 8 card events.
 * @note Disables interrupts via EnterCriticalSection, closes all events in g_cardData[0..7],
 *       re-enables interrupts, then calls func_8004D968 for final cleanup.
 */
void shutdownCardSubsystem(void) {
    EnterCriticalSection();
    CloseEvent(g_cardData.softwareEventFinished);
    CloseEvent(g_cardData.softwareEventError);
    CloseEvent(g_cardData.softwareEventTimeout);
    CloseEvent(g_cardData.softwareEventNewCard);
    CloseEvent(g_cardData.hardwareEventFinished);
    CloseEvent(g_cardData.hardwareEventError);
    CloseEvent(g_cardData.hardwareEventTimeout);
    CloseEvent(g_cardData.hardwareEventNewCard);
    ExitCriticalSection();
    func_8004D968();
}


void initBattleSubsystems(void) {
    WaitForGamePadDetection();
    PadStopCom();
}
