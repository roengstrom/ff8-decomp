#ifndef MENUSAV_H
#define MENUSAV_H

#include "common.h"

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

extern void OpenSaveMenu(s32 unused); /**< Save-point save menu. */
extern void OpenTitleMenu(s32 a0); /**< Title menu: NEW GAME / Continue (screen 0x10). */
extern void OpenChocoboWorldMenu(SaveMenuCtx *ctx);

#endif /* MENUSAV_H */
