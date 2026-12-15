#ifndef PERIPHERALS_MEMCARD_H
#define PERIPHERALS_MEMCARD_H

#include "common.h"
#include "psxsdk/kernel.h"
#include "tim.h"

typedef enum {
    MEMORY_CARD_STATUS_FORMATTING_IN_PROGRESS = -2,
    MEMORY_CARD_STATUS_NOT_READY = -1,
    MEMORY_CARD_STATUS_UNCHANGED = 0,
    MEMORY_CARD_STATUS_CHANGED = 1,
    MEMORY_CARD_STATUS_UNFORMATTED = 2,
    MEMORY_CARD_STATUS_NO_CARD = 3,
    MEMORY_CARD_STATUS_ERROR = 4
} MemoryCardStatus;

extern void InitGamePadsAndMemoryCards(void);
extern void UploadIconsToVram(Tim *iconTim);
extern void SetLastMemoryCardResult(s8 val);
extern s32 PackMemoryCardChannel(s32 port, s32 slot);
extern void initCardDataBlock(void);
extern void initCardEventHandlers(void);
extern s32 pollCardReady(s32 id);
extern s32 pollCardStatus(s32 cardId);
extern s32 pollCardEventsDiscard(void);
extern void closeFileDescriptorWrapper(s32 fd);
extern s32 createCardFile(s32 cardId, char *filename, s32 size);
extern s32 openFirstFileRetry(s32 cardId, char *filename, struct DIRENTRY *dirEntry);
extern s32 cardNextFile(struct DIRENTRY *dirEntry);
extern s32 readCardFileSync(s32 cardId, char *filename, void *data, s32 size, s32 offset);
extern s32 writeCardSector(s32 cardId, char *filename, void *data, s32 size, s32 offset);
extern s32 readCardCreate(s32 cardId, char *filename, void *data, s32 size, s32 offset);
extern void markCardBusy(s32 cardId);
extern s32 readCardStatusDiscard(s32 cardId);

#endif /* PERIPHERALS_MEMCARD_H */
