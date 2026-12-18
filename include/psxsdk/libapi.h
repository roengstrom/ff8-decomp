#ifndef LIBAPI_H
#define LIBAPI_H

#include "common.h"
#include "psxsdk/kernel.h"

s32 OpenEvent(u32 desc, s32 spec, s32 mode, s32 (*func)());
s32 EnableEvent(s32 event);
s32 CloseEvent(s32 event);
s32 DisableEvent(s32 event);
s32 TestEvent(s32 event);
s32 GetRCnt(u32 spec);

s32 open(char *devname, u32 flag);
s32 close(s32 fd);
s32 lseek(s32 fd, s32 offset, s32 flag);
s32 read(s32 fd, void *buf, s32 n);
s32 write(s32 fd, void *buf, s32 n);
struct DIRENTRY *firstfile(char *name, struct DIRENTRY *dir);
struct DIRENTRY *nextfile(struct DIRENTRY *dir);
s32 erase(char *name);

s32 StopCARD(void);
s32 _card_info(s32 chan);
s32 _card_clear(s32 chan);
s32 _card_load(s32 chan);
s32 _card_wait(s32 drv);
s32 _card_write(s32 chan, s32 block, u8 *buf);
s32 _card_format(s32 chan);

void SystemError(u8 type, s32 errorCode);

extern void SetMem(u8 a);

/** @brief Turn interrupts off (BIOS call). */
s32 EnterCriticalSection(void);
/** @brief Turn interrupts back on (BIOS call). */
void ExitCriticalSection(void);
/** @brief Read the CPU's status register. */
u32 GetSr(void);
#endif /* LIBAPI_H */
