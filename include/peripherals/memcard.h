#ifndef PERIPHERALS_MEMCARD_H
#define PERIPHERALS_MEMCARD_H

#include "common.h"
#include "psxsdk/kernel.h"
#include "tim.h"

typedef enum {
    MEMORY_CARD_EVENT_NONE = -1,
    MEMORY_CARD_EVENT_FINISHED = 0,
    MEMORY_CARD_EVENT_ERROR = 1,
    MEMORY_CARD_EVENT_TIMEOUT = 2,
    MEMORY_CARD_EVENT_NEW_CARD = 3
} MemoryCardEvent;

typedef enum {
    MEMORY_CARD_STATUS_FORMATTING_IN_PROGRESS = -2,
    MEMORY_CARD_STATUS_NOT_READY = -1,
    MEMORY_CARD_STATUS_UNCHANGED = 0,
    MEMORY_CARD_STATUS_CHANGED = 1,
    MEMORY_CARD_STATUS_UNFORMATTED = 2,
    MEMORY_CARD_STATUS_NO_CARD = 3,
    MEMORY_CARD_STATUS_ERROR = 4
} MemoryCardStatus;

typedef enum {
    MEMORY_CARD_FILE_CREATION_FAILED = -1,
    MEMORY_CARD_FILE_CREATED = 1,
    MEMORY_CARD_FILE_ALREADY_EXISTS = 2
} MemoryCardFileCreationResult;

/** @brief Memory card subsystem data block (g_cardData). */
typedef struct {
    s32 softwareEventFinished;
    s32 softwareEventError;
    s32 softwareEventTimeout;
    s32 softwareEventNewCard;
    s32 hardwareEventFinished;
    s32 hardwareEventError;
    s32 hardwareEventTimeout;
    s32 hardwareEventNewCard;
    u8 pad20;
    u8 memoryCardPollState;
    u8 memoryCardPollFramesLeft;
    u8 pad23;
    u8 memoryCardRetryCounter[2][4];
    u8 memoryCardChanged[2][4]; // [port][slot], 1 when the card must be loaded again
    u8 memoryCardUnformatted[2][4];
} CardDataBlock;

extern CardDataBlock g_cardData;

extern void InitGamePadsAndMemoryCards(void);
extern void UploadIconsToVram(Tim *iconTim);
extern void SetLastMemoryCardResult(s8 val);
extern s32 PackMemoryCardChannel(s32 port, s32 slot);
extern void ResetMemoryCardStatusPoll(void);
extern void WaitForMemoryCardsIdle(void);
extern MemoryCardStatus CheckMemoryCardWithRetries(s32 chan);
extern MemoryCardStatus PollMemoryCardStatus(s32 chan);
extern MemoryCardEvent PollMemoryCardSoftwareEventsWrapper(void);
extern void CloseMemoryCardFileWrapper(s32 fd);
extern MemoryCardFileCreationResult CreateMemoryCardFile(s32 chan, char *filename, s32 size);
extern struct DIRENTRY *FindFirstMemoryCardFileWithRetries(s32 chan, char *filename, struct DIRENTRY *dirEntry);
extern struct DIRENTRY *FindNextMemoryCardFile(struct DIRENTRY *dirEntry);
extern s32 StartMemoryCardFileRead(s32 chan, char *filename, void *data, s32 size, s32 offset);
extern s32 WriteMemoryCardFile(s32 chan, char *filename, void *data, s32 size, s32 offset);
extern s32 ReadMemoryCardFile(s32 chan, char *filename, void *data, s32 size, s32 offset);
extern s32 WriteMemoryCardFrame(s32 chan, u8 *buf, s32 sector);
extern void SetMemoryCardUnformatted(s32 chan, u8 val);
extern void MarkMemoryCardChanged(s32 chan);
extern s32 IsMemoryCardChangedWrapper(s32 chan);

#endif /* PERIPHERALS_MEMCARD_H */
