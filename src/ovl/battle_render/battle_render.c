#include "common.h"
#include "kernel.h"
#include "input/gamepad.h"
#include "menu.h"
#include "psxsdk/libetc.h"
#include "psxsdk/libgpu.h"
#include "gamestate.h"
#include "battle_render.h"

/** @brief Battle render command block (linked-list node, 0x10 bytes). */
typedef struct CmdBlk_ {
    struct CmdBlk_ *next;   /**< 0x00: next command in queue. */
    u16 unk04;              /**< 0x04: command param (often x coordinate). */
    u16 cmdId;              /**< 0x06: command ID/opcode. */
    u16 unk08;              /**< 0x08: flags or count. */
    u16 unk0A;              /**< 0x0A: padding/unused. */
    void *dataPtr;          /**< 0x0C: command-specific data pointer. */
} CmdBlk;

/** @brief Battle render context (D_800D3C58 target), command queue at 0x4070. */
typedef struct {
    u8 padHeader[0x4070];
    CmdBlk cmdQueueHead;
} BattleRenderCtx;

extern BattleRenderCtx *D_800D3C58;
extern s32 D_8009B54C[];
extern s32 D_800AB9F8[];
extern s32 D_800ABA00[];
extern u8 D_80098000[];
extern u8 D_8009800C[];
extern u8 D_80098018[];
extern s32 D_800ABA08;
extern void func_8009AF64(void *cmd, ...);
extern s16 D_800D3C70;
extern u8 D_8009801C[];
extern u8 D_80098020[];
extern u8 D_8009B5B4[];
extern u8 D_800A37D4[];
extern u8 D_800ABA0C;
extern u8 D_800ABA10[];
extern u8 D_800D3C30[];
extern u8 D_800D3C35;
extern u8 D_800D3C36;
extern u8 D_800D3C38;
extern u8 D_800D3C39;
extern u8 D_800D3C3A;
extern u8 D_800D3C3B;
extern u8 D_800D3C3C;
extern u8 D_800D3C3D;
extern u8 D_800D3C3E;
extern u8 D_800D3C3F;
extern u8 D_800D3C44;
extern u8 D_800D3C45;
extern u8 D_800D3C46;
extern u8 D_800D3C47;
extern u8 D_800D3C48;
extern u8 D_800D3C49;

__asm__(".globl func_80098238\nfunc_80098238:\n\t.word 0x3C038006\n\t.word 0x9462F146\n\t.word 0x27BDFFC0\n\t.word 0xAFBF003C\n\t.word 0xAFB60038\n\t.word 0xAFB50034\n\t.word 0xAFB40030\n\t.word 0xAFB3002C\n\t.word 0xAFB20028\n\t.word 0xAFB10024\n\t.word 0x10400005\n\t.word 0xAFB00020\n\t.word 0x9462F146\n\t.word 0x00000000\n\t.word 0x1440FFFD\n\t.word 0x00000000\n\t.word 0x3C02800D\n\t.word 0xA0403C5C\n\t.word 0x0000A021\n\t.word 0x3C038006\n\t.word 0x24020001\n\t.word 0xA062F170\n\t.word 0x3C02800D\n\t.word 0x3C138008\n\t.word 0x26732C08\n\t.word 0xAC403C74\n\t.word 0x240204D2\n\t.word 0xA2600009\n\t.word 0xA6600002\n\t.word 0x0C026321\n\t.word 0xAE62000C\n\t.word 0x3C03800D\n\t.word 0x24020002\n\t.word 0x0C00FD07\n\t.word 0xA4623C70\n\t.word 0x0C012292\n\t.word 0x02802021\n\t.word 0x240400A0\n\t.word 0x0C010231\n\t.word 0x24050070\n\t.word 0x0C010239\n\t.word 0x24040200\n\t.word 0x3C10800B\n\t.word 0x2610BB38\n\t.word 0x02002021\n\t.word 0x02802821\n\t.word 0x00A03021\n\t.word 0x24070140\n\t.word 0x241100E0\n\t.word 0x0C0121F9\n\t.word 0xAFB10010\n\t.word 0x3C12800C\n\t.word 0x2652FBB0\n\t.word 0x02402021\n\t.word 0x24050140\n\t.word 0x02803021\n\t.word 0x00A03821\n\t.word 0x0C0121F9\n\t.word 0xAFB10010\n\t.word 0x2604005C\n\t.word 0x24050140\n\t.word 0x02803021\n\t.word 0x00A03821\n\t.word 0x0C012226\n\t.word 0xAFB10010\n\t.word 0x3C04800C\n\t.word 0x2484FC0C\n\t.word 0x02802821\n\t.word 0x00A03021\n\t.word 0x24070140\n\t.word 0x0C012226\n\t.word 0xAFB10010\n\t.word 0x02002021\n\t.word 0x3C020001\n\t.word 0x02021021\n\t.word 0x24030008\n\t.word 0xA44340DE\n\t.word 0xA6030066\n\t.word 0xA45140E2\n\t.word 0x0C0261DA\n\t.word 0xA611006A\n\t.word 0x0C0261DA\n\t.word 0x02402021\n\t.word 0x27A40018\n\t.word 0x02802821\n\t.word 0x00A03021\n\t.word 0x00A03821\n\t.word 0x24020280\n\t.word 0xA7A00018\n\t.word 0xA7A0001A\n\t.word 0xA7A2001C\n\t.word 0x0C012375\n\t.word 0xA7B1001E\n\t.word 0x0C0269CD\n\t.word 0x02002021\n\t.word 0x0C0269CD\n\t.word 0x02402021\n\t.word 0x0C0269B3\n\t.word 0x02809021\n\t.word 0x0C02698C\n\t.word 0x241000FF\n\t.word 0x3C03800B\n\t.word 0xAC62BA08\n\t.word 0x02531821\n\t.word 0x90620004\n\t.word 0x00000000\n\t.word 0x10500004\n\t.word 0x00000000\n\t.word 0x00402021\n\t.word 0x0C00D91B\n\t.word 0x24840005\n\t.word 0x26520001\n\t.word 0x2A420003\n\t.word 0x1440FFF6\n\t.word 0x02531821\n\t.word 0x240300FF\n\t.word 0x24120002\n\t.word 0x3C028008\n\t.word 0x24422C08\n\t.word 0x24420002\n\t.word 0xA0430004\n\t.word 0x2652FFFF\n\t.word 0x0641FFFD\n\t.word 0x2442FFFF\n\t.word 0x0C012314\n\t.word 0x00002021\n\t.word 0x0C01098D\n\t.word 0x00002021\n\t.word 0x0C0122EE\n\t.word 0x24040001\n\t.word 0x16800059\n\t.word 0x3C028008\n\t.word 0x3C16800D\n\t.word 0x3C15800D\n\t.word 0x3C13800D\n\t.word 0x3C10800D\n\t.word 0x3C11800D\n\t.word 0x3C12800D\n\t.word 0x3C02800B\n\t.word 0x2446BB38\n\t.word 0x8E033C58\n\t.word 0x3C02800B\n\t.word 0xAC40BB34\n\t.word 0x3C02800D\n\t.word 0xAC403C54\n\t.word 0xAE603C68\n\t.word 0xAEA03C6C\n\t.word 0x14660004\n\t.word 0xAEC03C60\n\t.word 0x3C020001\n\t.word 0x34424078\n\t.word 0x00C23021\n\t.word 0x24C40070\n\t.word 0x24051000\n\t.word 0x0C01244F\n\t.word 0xAE063C58\n\t.word 0x8E043C58\n\t.word 0x24050001\n\t.word 0x0C01244F\n\t.word 0x24844070\n\t.word 0x8E043C58\n\t.word 0x24050001\n\t.word 0x0C01244F\n\t.word 0x24844074\n\t.word 0xAE203C64\n\t.word 0x0C026327\n\t.word 0xAE403C28\n\t.word 0x8E233C64\n\t.word 0x00000000\n\t.word 0x1060000F\n\t.word 0x0040A021\n\t.word 0x00002021\n\t.word 0x0C00D91B\n\t.word 0x3405FFFF\n\t.word 0x00402021\n\t.word 0x30820004\n\t.word 0x1040FF61\n\t.word 0xAE203C64\n\t.word 0x3C038008\n\t.word 0x00041403\n\t.word 0xA4622C08\n\t.word 0x3C03800D\n\t.word 0x24020001\n\t.word 0x080260A0\n\t.word 0xA0623C5C\n\t.word 0x8E423C28\n\t.word 0x00000000\n\t.word 0x14400047\n\t.word 0x00000000\n\t.word 0x0C0261A2\n\t.word 0x00000000\n\t.word 0x0C012314\n\t.word 0x00002021\n\t.word 0x0C01098D\n\t.word 0x00002021\n\t.word 0x8E043C58\n\t.word 0x3C03800D\n\t.word 0xAC623C50\n\t.word 0x0C012520\n\t.word 0x2484005C\n\t.word 0x8E043C58\n\t.word 0x0C0124AD\n\t.word 0x00000000\n\t.word 0x8E033C58\n\t.word 0x3C028006\n\t.word 0x24644074\n\t.word 0xAC43F134\n\t.word 0x3C028006\n\t.word 0x2463005C\n\t.word 0x0C012491\n\t.word 0xAC43F138\n\t.word 0x8E043C58\n\t.word 0x0C012491\n\t.word 0x2484406C\n\t.word 0x8E043C58\n\t.word 0x0C012491\n\t.word 0x24844070\n\t.word 0x1280FFB1\n\t.word 0x3C02800B\n\t.word 0x3C028008\n\t.word 0x3C06801A\n\t.word 0x3C108009\n\t.word 0x94422C08\n\t.word 0x261074F0\n\t.word 0x30520003\n\t.word 0x00129100\n\t.word 0x02501021\n\t.word 0x8C440000\n\t.word 0x02121021\n\t.word 0x8C450004\n\t.word 0x0C00E248\n\t.word 0x00003821\n\t.word 0x0C004BB5\n\t.word 0x00002021\n\t.word 0x3C04801A\n\t.word 0x0C004FB9\n\t.word 0x24050001\n\t.word 0x3C118006\n\t.word 0x2631F388\n\t.word 0x02203021\n\t.word 0x02121021\n\t.word 0x00408021\n\t.word 0x8C440008\n\t.word 0x8E05000C\n\t.word 0x0C00E248\n\t.word 0x00003821\n\t.word 0x0C004BAB\n\t.word 0x02202021\n\t.word 0x00022400\n\t.word 0x00042403\n\t.word 0x2405007F\n\t.word 0x3C038006\n\t.word 0x0C004DC4\n\t.word 0xA462F11C\n\t.word 0x2402FFFF\n\t.word 0x16820007\n\t.word 0x3C038006\n\t.word 0x08026196\n\t.word 0x24020003\n\t.word 0x0C026983\n\t.word 0x0000A021\n\t.word 0x080260A1\n\t.word 0xAE403C28\n\t.word 0x24020008\n\t.word 0xA462F158\n\t.word 0x8FBF003C\n\t.word 0x8FB60038\n\t.word 0x8FB50034\n\t.word 0x8FB40030\n\t.word 0x8FB3002C\n\t.word 0x8FB20028\n\t.word 0x8FB10024\n\t.word 0x8FB00020\n\t.word 0x27BD0040\n\t.word 0x03E00008\n\t.word 0x00000000\n");

/**
 * @brief Emit three debug-string render commands for the build banner.
 *
 * Stages three CmdBlk entries through the scratchpad and dispatches each
 * via func_8009AF64. The commands draw the build date string ("Jul  4
 * 1999"), the build time ("21:03:43"), and a formatted version field
 * (" %x" with D_800ABA08) into the battle render queue at
 * D_800D3C58->cmdQueueHead.
 */
void func_80098688(void) {
    CmdBlk *cmd = (CmdBlk *)getScratchAddr(0);

    cmd->unk04 = 0x1A;
    cmd->cmdId = 0x16;
    cmd->unk08 = 1;
    cmd->next = &D_800D3C58->cmdQueueHead;
    cmd->dataPtr = &D_80098000;
    func_8009AF64(cmd);

    cmd->unk04 = 0x1D;
    cmd->cmdId = 0x17;
    cmd->unk08 = 1;
    cmd->next = &D_800D3C58->cmdQueueHead;
    cmd->dataPtr = &D_8009800C;
    func_8009AF64(cmd);

    cmd->unk04 = 0x1A;
    cmd->cmdId = 0x1A;
    cmd->next = &D_800D3C58->cmdQueueHead;
    cmd->unk08 = 1;
    cmd->dataPtr = &D_80098018;
    func_8009AF64(cmd, D_800ABA08);
}

/**
 * @brief Initialize render state flags.
 *
 * Sets flag at offset 0x18 to 1 and clears flags at 0x19-0x1B.
 *
 * @param a0 Pointer to render state structure.
 */
void func_80098768(u8 *a0) {
    a0[0x18] = 1;
    a0[0x19] = 0;
    a0[0x1A] = 0;
    a0[0x1B] = 0;
}

void func_80098780(void) {
}

void func_80098788(void) {
}

void func_80098790(void) {
}

/**
 * @brief Update animation frame state with timer-based debounce.
 *
 * Calls RecordGamePadInput then samples GetPressedButtons for slot @p a0.
 * If the frame param is unchanged from the previous tick, decrements
 * D_800AB9F8 (timer1) or D_800ABA00 (timer2) until both expire, at
 * which point the new state is committed (D_800ABA00 = 0 if bit 0x40
 * set, else 2). On a change, timer1 is reset to 8 and timer2 set per
 * the bit 0x40 flag.
 *
 * @param a0 Animation slot index (0 or 1).
 * @return Last-committed previous-state value (caller may ignore).
 */
s32 func_80098798(s32 a0) {
    s32 prevArr[2];
    s32 currArr[2];
    s32 prevVal;
    s32 v;

    RecordGamePadInput();
    v = GetPressedButtons(a0, 0);
    currArr[a0] = v;
    prevVal = D_8009B54C[a0];

    if (prevVal == v) {
        if (D_800AB9F8[a0] == 0) {
            if (D_800ABA00[a0] == 0) {
                prevArr[a0] = prevVal;
                if (currArr[a0] & 0x40) {
                    D_800ABA00[a0] = 0;
                } else {
                    D_800ABA00[a0] = 2;
                }
            } else {
                D_800ABA00[a0] = D_800ABA00[a0] - 1;
                prevArr[a0] = 0;
            }
        } else {
            D_800AB9F8[a0] = D_800AB9F8[a0] - 1;
            prevArr[a0] = 0;
        }
    } else {
        D_800AB9F8[a0] = 8;
        if (currArr[a0] & 0x40) {
            D_800ABA00[a0] = 0;
        } else {
            D_800ABA00[a0] = 2;
        }
        prevArr[a0] = currArr[a0];
    }
    D_8009B54C[a0] = currArr[a0];
    return prevArr[a0];
}

/**
 * @brief Copy a null-terminated string into the name table.
 *
 * Copies bytes from src to D_800ABA10[idx * 10] until a null byte
 * is encountered (the null byte is also copied).
 *
 * @param idx Entry index in the name table (stride 10).
 * @param src Pointer to the source string.
 */
void func_800988EC(s32 idx, u8 *src) {
    u8 *dst = D_800ABA10 + idx * 10;
    while ((*dst++ = *src++) != 0) {
    }
}

/**
 * @brief Set a name table entry from one of two default strings.
 *
 * If flag is zero, copies the string at D_8009801C into the name
 * table at index idx; otherwise copies D_80098020.
 *
 * @param idx Entry index in the name table.
 * @param flag Selects which default string to use.
 */
void func_80098920(s32 idx, s32 flag) {
    if (flag == 0) {
        func_800988EC(idx, D_8009801C);
    } else {
        func_800988EC(idx, D_80098020);
    }
}

/**
 * @brief Decode input flags into battle render configuration bytes.
 *
 * Reads bits from D_8007809A, @c GameConfig.sealedAbilities, and D_80077E92 and writes
 * corresponding flag bytes to the D_800D3C30 region. Then iterates
 * through 0x1D name table slots calling func_80098920 with values
 * from D_800D3C30.
 */
void func_80098958(void) {
    s32 i;

    if (g_gameState.mainData.partyLockFlag & 0x10) {
        D_800D3C35 = 1;
    } else {
        D_800D3C35 = 0;
    }

    if (g_gameState.mainData.partyLockFlag & 0x2) {
        D_800D3C36 = 1;
    } else {
        D_800D3C36 = 0;
    }

    if (g_gameState.mainData.partyLockFlag & 0x20) {
        D_800D3C38 = 1;
    } else {
        D_800D3C38 = 0;
    }

    if (g_gameState.config.sealedAbilities & SEALED_ITEM) {
        D_800D3C39 = 1;
    } else {
        D_800D3C39 = 0;
    }

    if (g_gameState.config.sealedAbilities & SEALED_MAGIC) {
        D_800D3C3A = 1;
    } else {
        D_800D3C3A = 0;
    }

    if (g_gameState.config.sealedAbilities & SEALED_GF) {
        D_800D3C3B = 1;
    } else {
        D_800D3C3B = 0;
    }

    if (g_gameState.config.sealedAbilities & SEALED_DRAW) {
        D_800D3C3C = 1;
    } else {
        D_800D3C3C = 0;
    }

    if (g_gameState.config.sealedAbilities & SEALED_COMMAND_ABILITIES) {
        D_800D3C3D = 1;
    } else {
        D_800D3C3D = 0;
    }

    if (g_gameState.config.sealedAbilities & SEALED_LIMIT_BREAK) {
        D_800D3C3E = 1;
    } else {
        D_800D3C3E = 0;
    }

    if (g_gameState.config.sealedAbilities & SEALED_RESURRECTION) {
        D_800D3C3F = 1;
    } else {
        D_800D3C3F = 0;
    }

    if (g_gameState.mainData.limitBreaks.angeloCompleted & 0x2) {
        D_800D3C44 = 1;
    } else {
        D_800D3C44 = 0;
    }

    if (g_gameState.mainData.limitBreaks.angeloCompleted & 0x4) {
        D_800D3C45 = 1;
    } else {
        D_800D3C45 = 0;
    }

    if (g_gameState.mainData.limitBreaks.angeloCompleted & 0x8) {
        D_800D3C46 = 1;
    } else {
        D_800D3C46 = 0;
    }

    if (g_gameState.mainData.limitBreaks.angeloCompleted & 0x20) {
        D_800D3C47 = 1;
    } else {
        D_800D3C47 = 0;
    }

    if (g_gameState.mainData.limitBreaks.angeloCompleted & 0x40) {
        D_800D3C48 = 1;
    } else {
        D_800D3C48 = 0;
    }

    if (g_gameState.mainData.limitBreaks.angeloCompleted & 0x80) {
        D_800D3C49 = 1;
    } else {
        D_800D3C49 = 0;
    }

    for (i = 0; i < 0x1D; i++) {
        func_80098920(i, D_800D3C30[i]);
    }
}

/**
 * @brief Set battle render mode to active.
 *
 * Sets D_800ABA0C to 1 and D_800D3C70 to -0x18.
 */
void func_80098C68(void) {
    D_800ABA0C = 1;
    D_800D3C70 = -0x18;
}

/**
 * @brief Clear battle render mode.
 *
 * Clears D_800ABA0C and sets D_800D3C70 to 2.
 */
void func_80098C84(void) {
    D_800ABA0C = 0;
    D_800D3C70 = 2;
}

__asm__(".section .rodata\n.align 2\n.globl D_80098028\nD_80098028:\n.asciz \"OK\"\n.align 2\n.align 2\n.globl D_8009802C\nD_8009802C:\n.asciz \"R2 INIT\"\n.align 2\n.align 2\n.globl D_80098034\nD_80098034:\n.asciz \"R1 PC SAVE\"\n.align 2\n.align 2\n.globl D_80098040\nD_80098040:\n.asciz \"L3 PAST\"\n.align 2\n.align 2\n.globl D_80098048\nD_80098048:\n.asciz \"L2 DEBUG\"\n.align 2\n.align 2\n.globl D_80098054\nD_80098054:\n.asciz \"L1 PC LOAD\"\n.align 2\n.align 2\n.globl D_80098060\nD_80098060:\n.asciz \"SCENE \"\n.align 2\n.align 2\n.globl D_80098068\nD_80098068:\n.asciz \"%3d\"\n.align 2\n.align 2\n.globl D_8009806C\nD_8009806C:\n.asciz \"TIME \"\n.align 2\n.align 2\n.globl D_80098074\nD_80098074:\n.asciz \"RATE100\"\n.align 2\n.align 2\n.globl D_8009807C\nD_8009807C:\n.asciz \"%s\"\n.align 2\n.align 2\n.globl D_80098080\nD_80098080:\n.asciz \"AP*10\"\n.align 2\n.align 2\n.globl D_80098088\nD_80098088:\n.asciz \"EXP*10\"\n.align 2\n.align 2\n.globl D_80098090\nD_80098090:\n.asciz \"DOGOUT\"\n.align 2\n.align 2\n.globl D_80098098\nD_80098098:\n.asciz \"ODIN\"\n.align 2\n.align 2\n.globl D_800980A0\nD_800980A0:\n.asciz \"FORMATION\"\n.align 2\n.align 2\n.globl D_800980AC\nD_800980AC:\n.asciz \"WITCH\"\n.align 2\n.align 2\n.globl D_800980B4\nD_800980B4:\n.asciz \"X_ITEM\"\n.align 2\n.align 2\n.globl D_800980BC\nD_800980BC:\n.asciz \"X_MAGIC\"\n.align 2\n.align 2\n.globl D_800980C4\nD_800980C4:\n.asciz \"X_GF\"\n.align 2\n.align 2\n.globl D_800980CC\nD_800980CC:\n.asciz \"X_DRAW\"\n.align 2\n.align 2\n.globl D_800980D4\nD_800980D4:\n.asciz \"X_COMMAND\"\n.align 2\n.align 2\n.globl D_800980E0\nD_800980E0:\n.asciz \"X_PINCH\"\n.align 2\n.align 2\n.globl D_800980E8\nD_800980E8:\n.asciz \"X_RESURRECT\"\n.align 2\n.align 2\n.globl D_800980F4\nD_800980F4:\n.asciz \"CHOCOBO\"\n.align 2\n.align 2\n.globl D_800980FC\nD_800980FC:\n.asciz \"CHOCOBO LEVEL\"\n.align 2\n.align 2\n.globl D_8009810C\nD_8009810C:\n.asciz \"CHOCOBO WAZA\"\n.align 2\n.align 2\n.globl D_8009811C\nD_8009811C:\n.asciz \"MOGURI\"\n.align 2\n.align 2\n.globl D_80098124\nD_80098124:\n.asciz \"RANNYU1\"\n.align 2\n.align 2\n.globl D_8009812C\nD_8009812C:\n.asciz \"RANNYU2\"\n.align 2\n.align 2\n.globl D_80098134\nD_80098134:\n.asciz \"RANNYU3\"\n.align 2\n.align 2\n.globl D_8009813C\nD_8009813C:\n.asciz \"PET5\"\n.align 2\n.align 2\n.globl D_80098144\nD_80098144:\n.asciz \"PET6\"\n.align 2\n.align 2\n.globl D_8009814C\nD_8009814C:\n.asciz \"PET7\"\n.align 2\n.align 2\n.globl D_80098154\nD_80098154:\n.asciz \"PINCH\"\n.align 2\n.align 2\n.globl D_8009815C\nD_8009815C:\n.asciz \"GILGAMESH\"\n.align 2\n.align 2\n.globl D_80098168\nD_80098168:\n.asciz \"SQUALL FB\"\n.align 2\n.align 2\n.asciz \"\"\n.align 2\n.align 3\n.globl jtbl_80098178\njtbl_80098178:\n.word .L80099540\n.word .L80099540\n.word .L80099540\n.word .L800991F0\n.word .L8009920C\n.word .L80099540\n.word .L80099228\n.word .L80099244\n.word .L80099260\n.word .L8009927C\n.word .L80099298\n.word .L800992B4\n.word .L800992D0\n.word .L800992EC\n.word .L80099540\n.word .L80099540\n.word .L80099540\n.word .L80099540\n.word .L80099308\n.word .L8009931C\n.word .L80099330\n.word .L80099344\n.word .L80099358\n.word .L8009936C\n.align 3\n.globl jtbl_800981D8\njtbl_800981D8:\n.word .L80099540\n.word .L80099540\n.word .L80099540\n.word .L800993AC\n.word .L800993C8\n.word .L80099540\n.word .L800993E4\n.word .L80099400\n.word .L8009941C\n.word .L80099438\n.word .L80099454\n.word .L80099470\n.word .L8009948C\n.word .L800994A8\n.word .L80099540\n.word .L80099540\n.word .L80099540\n.word .L80099540\n.word .L800994C4\n.word .L800994D8\n.word .L800994EC\n.word .L80099500\n.word .L80099514\n.word .L80099528\n.section .text\n.globl func_80098C9C\n.type func_80098C9C, @function\nfunc_80098C9C:\n.ent func_80098C9C\n.word 0x27BDFF80\n.word 0x00002021\n.word 0xAFBF007C\n.word 0xAFBE0078\n.word 0xAFB70074\n.word 0xAFB60070\n.word 0xAFB5006C\n.word 0xAFB40068\n.word 0xAFB30064\n.word 0xAFB20060\n.word 0xAFB1005C\n.word 0xAFB00058\n.word 0x0C0261E6\n.word 0xAFA00050\n.word 0x00408021\n.word 0x0C0261E6\n.word 0x24040001\n.word 0x0C026256\n.word 0x02028025\n.word 0x32020002\n.word 0x10400014\n.word 0x32020008\n.word 0x0C0268DA\n.word 0x00000000\n.word 0x3C041F80\n.word 0x00802821\n.word 0x24020020\n.word 0xA4A20004\n.word 0x2402000D\n.word 0xA4A20006\n.word 0x24020002\n.word 0x3C03800D\n.word 0xA4A20008\n.word 0x3C02800A\n.word 0x8C633C58\n.word 0x24428028\n.word 0xACA2000C\n.word 0x24634070\n.word 0x0C026BD9\n.word 0xACA30000\n.word 0x32020008\n.globl .L80098D40\n.L80098D40:\n.word 0x10400014\n.word 0x32020200\n.word 0x0C0261E0\n.word 0x00000000\n.word 0x3C041F80\n.word 0x00802821\n.word 0x24020020\n.word 0xA4A20004\n.word 0x2402000F\n.word 0xA4A20006\n.word 0x24020002\n.word 0x3C03800D\n.word 0xA4A20008\n.word 0x3C02800A\n.word 0x8C633C58\n.word 0x24428028\n.word 0xACA2000C\n.word 0x24634070\n.word 0x0C026BD9\n.word 0xACA30000\n.word 0x32020200\n.globl .L80098D94\n.L80098D94:\n.word 0x10400003\n.word 0x3C03800D\n.word 0x24020001\n.word 0xAC623C28\n.globl .L80098DA4\n.L80098DA4:\n.word 0x32020001\n.word 0x10400014\n.word 0x32020004\n.word 0x0C026903\n.word 0x00000000\n.word 0x3C041F80\n.word 0x00802821\n.word 0x24020020\n.word 0xA4A20004\n.word 0x24020013\n.word 0xA4A20006\n.word 0x24020002\n.word 0x3C03800D\n.word 0xA4A20008\n.word 0x3C02800A\n.word 0x8C633C58\n.word 0x24428028\n.word 0xACA2000C\n.word 0x24634070\n.word 0x0C026BD9\n.word 0xACA30000\n.word 0x32020004\n.globl .L80098DFC\n.L80098DFC:\n.word 0x10400014\n.word 0x3C03800D\n.word 0x0C0261E2\n.word 0x00000000\n.word 0x3C041F80\n.word 0x00802821\n.word 0x24020020\n.word 0xA4A20004\n.word 0x24020015\n.word 0xA4A20006\n.word 0x24020002\n.word 0x3C03800D\n.word 0xA4A20008\n.word 0x3C02800A\n.word 0x8C633C58\n.word 0x24428028\n.word 0xACA2000C\n.word 0x24634070\n.word 0x0C026BD9\n.word 0xACA30000\n.word 0x3C03800D\n.globl .L80098E50\n.L80098E50:\n.word 0x90623C5C\n.word 0x00000000\n.word 0x10400003\n.word 0x2408FFFF\n.word 0xA0603C5C\n.word 0xAFA80050\n.globl .L80098E68\n.L80098E68:\n.word 0x32020800\n.word 0x10400002\n.word 0x2408FFFF\n.word 0xAFA80050\n.globl .L80098E78\n.L80098E78:\n.word 0x32020100\n.word 0x10400002\n.word 0x2408FFFE\n.word 0xAFA80050\n.globl .L80098E88\n.L80098E88:\n.word 0x32021000\n.word 0x10400005\n.word 0x3C03800D\n.word 0x8C623C74\n.word 0x00000000\n.word 0x2442FFFF\n.word 0xAC623C74\n.globl .L80098EA4\n.L80098EA4:\n.word 0x32024000\n.word 0x10400005\n.word 0x3C03800D\n.word 0x8C623C74\n.word 0x00000000\n.word 0x24420001\n.word 0xAC623C74\n.globl .L80098EC0\n.L80098EC0:\n.word 0x32022000\n.word 0x10400034\n.word 0x3C02800D\n.word 0x8C433C74\n.word 0x24020001\n.word 0x10620013\n.word 0x28620002\n.word 0x10400005\n.word 0x24020011\n.word 0x10600009\n.word 0x3C03800D\n.word 0x080263DF\n.word 0x3C02800D\n.globl .L80098EF4\n.L80098EF4:\n.word 0x10620013\n.word 0x24020012\n.word 0x10620018\n.word 0x3C03800D\n.word 0x080263DF\n.word 0x3C02800D\n.globl .L80098F0C\n.L80098F0C:\n.word 0x3C038008\n.word 0x94622C08\n.word 0x00000000\n.word 0x24420001\n.word 0x080263E6\n.word 0xA4622C08\n.globl .L80098F24\n.L80098F24:\n.word 0x3C038007\n.word 0x24637378\n.word 0x8C620CD4\n.word 0x00000000\n.word 0x24420004\n.word 0xAC620CD4\n.word 0x080263E7\n.word 0x32028000\n.globl .L80098F44\n.L80098F44:\n.word 0x3C088008\n.word 0x250886D8\n.word 0x91020001\n.word 0x00000000\n.word 0x24420001\n.word 0x080263E6\n.word 0xA1020001\n.globl .L80098F60\n.L80098F60:\n.word 0x3C088008\n.word 0x250886D8\n.word 0x9102002D\n.word 0x00000000\n.word 0x24420001\n.word 0x080263E6\n.word 0xA102002D\n.globl .L80098F7C\n.L80098F7C:\n.word 0x8C633C74\n.word 0x24423C30\n.word 0x00621821\n.word 0x90620000\n.word 0x00000000\n.word 0x24420001\n.word 0xA0620000\n.globl .L80098F98\n.L80098F98:\n.word 0x32028000\n.globl .L80098F9C\n.L80098F9C:\n.word 0x10400034\n.word 0x3C02800D\n.word 0x8C433C74\n.word 0x24020001\n.word 0x10620013\n.word 0x28620002\n.word 0x10400005\n.word 0x24020011\n.word 0x10600009\n.word 0x3C03800D\n.word 0x08026415\n.word 0x3C02800D\n.globl .L80098FCC\n.L80098FCC:\n.word 0x10620013\n.word 0x24020012\n.word 0x10620018\n.word 0x3C03800D\n.word 0x08026415\n.word 0x3C02800D\n.globl .L80098FE4\n.L80098FE4:\n.word 0x3C038008\n.word 0x94622C08\n.word 0x00000000\n.word 0x2442FFFF\n.word 0x0802641C\n.word 0xA4622C08\n.globl .L80098FFC\n.L80098FFC:\n.word 0x3C038007\n.word 0x24637378\n.word 0x8C620CD4\n.word 0x00000000\n.word 0x2442FFFC\n.word 0xAC620CD4\n.word 0x0802641D\n.word 0x32020010\n.globl .L8009901C\n.L8009901C:\n.word 0x3C088008\n.word 0x250886D8\n.word 0x91020001\n.word 0x00000000\n.word 0x2442FFFF\n.word 0x0802641C\n.word 0xA1020001\n.globl .L80099038\n.L80099038:\n.word 0x3C088008\n.word 0x250886D8\n.word 0x9102002D\n.word 0x00000000\n.word 0x2442FFFF\n.word 0x0802641C\n.word 0xA102002D\n.globl .L80099054\n.L80099054:\n.word 0x8C633C74\n.word 0x24423C30\n.word 0x00621821\n.word 0x90620000\n.word 0x00000000\n.word 0x24420001\n.word 0xA0620000\n.globl .L80099070\n.L80099070:\n.word 0x32020010\n.globl .L80099074\n.L80099074:\n.word 0x10400003\n.word 0x3C03800D\n.word 0x24020001\n.word 0xAC623C64\n.globl .L80099084\n.L80099084:\n.word 0x24040001\n.word 0x2403001C\n.word 0x27A20048\n.globl .L80099090\n.L80099090:\n.word 0xA4440000\n.word 0x2463FFFF\n.word 0x0461FFFD\n.word 0x2442FFFE\n.word 0x3C038008\n.word 0x3C088008\n.word 0x94622C08\n.word 0x250886D8\n.word 0x304203FF\n.word 0xA4622C08\n.word 0x91030001\n.word 0x240200FF\n.word 0x14620002\n.word 0x24020064\n.word 0xA1020001\n.globl .L800990CC\n.L800990CC:\n.word 0x3C088008\n.word 0x250886D8\n.word 0x91020001\n.word 0x00000000\n.word 0x2C420065\n.word 0x14400002\n.word 0x24020001\n.word 0xA1020001\n.globl .L800990EC\n.L800990EC:\n.word 0x3C088008\n.word 0x250886D8\n.word 0x9102002D\n.word 0x3C11800D\n.word 0x30420003\n.word 0xA102002D\n.word 0x8E233C74\n.word 0x2402001A\n.word 0x14620005\n.word 0x24020019\n.word 0x0C02631A\n.word 0x00000000\n.word 0x8E233C74\n.word 0x24020019\n.globl .L80099124\n.L80099124:\n.word 0x14620003\n.word 0x00000000\n.word 0x0C026321\n.word 0x00000000\n.globl .L80099134\n.L80099134:\n.word 0x8E223C74\n.word 0x00000000\n.word 0x04410005\n.word 0x2842001C\n.word 0xAE203C74\n.word 0x8E223C74\n.word 0x00000000\n.word 0x2842001C\n.globl .L80099154\n.L80099154:\n.word 0x14400003\n.word 0x3C10800D\n.word 0x2402001C\n.word 0xAE223C74\n.globl .L80099164\n.L80099164:\n.word 0x8E233C74\n.word 0x26103C30\n.word 0x00701821\n.word 0x90620000\n.word 0x00000000\n.word 0x30420001\n.word 0xA0620000\n.word 0x8E243C74\n.word 0x00000000\n.word 0x00041040\n.word 0x03A21821\n.word 0x24020004\n.word 0xA4620010\n.word 0x00901021\n.word 0x90450000\n.word 0x0C026248\n.word 0x00000000\n.word 0x8E233C74\n.word 0x00000000\n.word 0x00708021\n.word 0x92020000\n.word 0x00000000\n.word 0x10400070\n.word 0x00000000\n.word 0x2463FFFE\n.word 0x2C620018\n.word 0x104000DC\n.word 0x3C02800A\n.word 0x24428178\n.word 0x00031880\n.word 0x00621821\n.word 0x8C620000\n.word 0x00000000\n.word 0x00400008\n.word 0x00000000\n.globl .L800991F0\n.L800991F0:\n.word 0x3C038007\n.word 0x24637378\n.word 0x90620D22\n.word 0x00000000\n.word 0x34420010\n.word 0x08026550\n.word 0xA0620D22\n.globl .L8009920C\n.L8009920C:\n.word 0x3C038007\n.word 0x24637378\n.word 0x90620D22\n.word 0x00000000\n.word 0x34420002\n.word 0x08026550\n.word 0xA0620D22\n.globl .L80099228\n.L80099228:\n.word 0x3C038007\n.word 0x24637378\n.word 0x90620D22\n.word 0x00000000\n.word 0x34420020\n.word 0x08026550\n.word 0xA0620D22\n.globl .L80099244\n.L80099244:\n.word 0x3C038007\n.word 0x24637378\n.word 0x90620AE7\n.word 0x00000000\n.word 0x34420001\n.word 0x08026550\n.word 0xA0620AE7\n.globl .L80099260\n.L80099260:\n.word 0x3C038007\n.word 0x24637378\n.word 0x90620AE7\n.word 0x00000000\n.word 0x34420002\n.word 0x08026550\n.word 0xA0620AE7\n.globl .L8009927C\n.L8009927C:\n.word 0x3C038007\n.word 0x24637378\n.word 0x90620AE7\n.word 0x00000000\n.word 0x34420004\n.word 0x08026550\n.word 0xA0620AE7\n.globl .L80099298\n.L80099298:\n.word 0x3C038007\n.word 0x24637378\n.word 0x90620AE7\n.word 0x00000000\n.word 0x34420008\n.word 0x08026550\n.word 0xA0620AE7\n.globl .L800992B4\n.L800992B4:\n.word 0x3C038007\n.word 0x24637378\n.word 0x90620AE7\n.word 0x00000000\n.word 0x34420010\n.word 0x08026550\n.word 0xA0620AE7\n.globl .L800992D0\n.L800992D0:\n.word 0x3C038007\n.word 0x24637378\n.word 0x90620AE7\n.word 0x00000000\n.word 0x34420020\n.word 0x08026550\n.word 0xA0620AE7\n.globl .L800992EC\n.L800992EC:\n.word 0x3C038007\n.word 0x24637378\n.word 0x90620AE7\n.word 0x00000000\n.word 0x34420040\n.word 0x08026550\n.word 0xA0620AE7\n.globl .L80099308\n.L80099308:\n.word 0x3C038007\n.word 0x24637378\n.word 0x90620B1A\n.word 0x0802654F\n.word 0x34420002\n.globl .L8009931C\n.L8009931C:\n.word 0x3C038007\n.word 0x24637378\n.word 0x90620B1A\n.word 0x0802654F\n.word 0x34420004\n.globl .L80099330\n.L80099330:\n.word 0x3C038007\n.word 0x24637378\n.word 0x90620B1A\n.word 0x0802654F\n.word 0x34420008\n.globl .L80099344\n.L80099344:\n.word 0x3C038007\n.word 0x24637378\n.word 0x90620B1A\n.word 0x0802654F\n.word 0x34420020\n.globl .L80099358\n.L80099358:\n.word 0x3C038007\n.word 0x24637378\n.word 0x90620B1A\n.word 0x0802654F\n.word 0x34420040\n.globl .L8009936C\n.L8009936C:\n.word 0x3C038007\n.word 0x24637378\n.word 0x90620B1A\n.word 0x0802654F\n.word 0x34420080\n.globl .L80099380\n.L80099380:\n.word 0x2463FFFE\n.word 0x2C620018\n.word 0x1040006D\n.word 0x3C02800A\n.word 0x244281D8\n.word 0x00031880\n.word 0x00621821\n.word 0x8C620000\n.word 0x00000000\n.word 0x00400008\n.word 0x00000000\n.globl .L800993AC\n.L800993AC:\n.word 0x3C038007\n.word 0x24637378\n.word 0x90620D22\n.word 0x00000000\n.word 0x304200EF\n.word 0x08026550\n.word 0xA0620D22\n.globl .L800993C8\n.L800993C8:\n.word 0x3C038007\n.word 0x24637378\n.word 0x90620D22\n.word 0x00000000\n.word 0x304200FD\n.word 0x08026550\n.word 0xA0620D22\n.globl .L800993E4\n.L800993E4:\n.word 0x3C038007\n.word 0x24637378\n.word 0x90620D22\n.word 0x00000000\n.word 0x304200DF\n.word 0x08026550\n.word 0xA0620D22\n.globl .L80099400\n.L80099400:\n.word 0x3C038007\n.word 0x24637378\n.word 0x90620AE7\n.word 0x00000000\n.word 0x304200FE\n.word 0x08026550\n.word 0xA0620AE7\n.globl .L8009941C\n.L8009941C:\n.word 0x3C038007\n.word 0x24637378\n.word 0x90620AE7\n.word 0x00000000\n.word 0x304200FD\n.word 0x08026550\n.word 0xA0620AE7\n.globl .L80099438\n.L80099438:\n.word 0x3C038007\n.word 0x24637378\n.word 0x90620AE7\n.word 0x00000000\n.word 0x304200FB\n.word 0x08026550\n.word 0xA0620AE7\n.globl .L80099454\n.L80099454:\n.word 0x3C038007\n.word 0x24637378\n.word 0x90620AE7\n.word 0x00000000\n.word 0x304200F7\n.word 0x08026550\n.word 0xA0620AE7\n.globl .L80099470\n.L80099470:\n.word 0x3C038007\n.word 0x24637378\n.word 0x90620AE7\n.word 0x00000000\n.word 0x304200EF\n.word 0x08026550\n.word 0xA0620AE7\n.globl .L8009948C\n.L8009948C:\n.word 0x3C038007\n.word 0x24637378\n.word 0x90620AE7\n.word 0x00000000\n.word 0x304200DF\n.word 0x08026550\n.word 0xA0620AE7\n.globl .L800994A8\n.L800994A8:\n.word 0x3C038007\n.word 0x24637378\n.word 0x90620AE7\n.word 0x00000000\n.word 0x304200BF\n.word 0x08026550\n.word 0xA0620AE7\n.globl .L800994C4\n.L800994C4:\n.word 0x3C038007\n.word 0x24637378\n.word 0x90620B1A\n.word 0x0802654F\n.word 0x304200FD\n.globl .L800994D8\n.L800994D8:\n.word 0x3C038007\n.word 0x24637378\n.word 0x90620B1A\n.word 0x0802654F\n.word 0x304200FB\n.globl .L800994EC\n.L800994EC:\n.word 0x3C038007\n.word 0x24637378\n.word 0x90620B1A\n.word 0x0802654F\n.word 0x304200F7\n.globl .L80099500\n.L80099500:\n.word 0x3C038007\n.word 0x24637378\n.word 0x90620B1A\n.word 0x0802654F\n.word 0x304200DF\n.globl .L80099514\n.L80099514:\n.word 0x3C038007\n.word 0x24637378\n.word 0x90620B1A\n.word 0x0802654F\n.word 0x304200BF\n.globl .L80099528\n.L80099528:\n.word 0x3C038007\n.word 0x24637378\n.word 0x90620B1A\n.word 0x00000000\n.word 0x3042007F\n.globl .L8009953C\n.L8009953C:\n.word 0xA0620B1A\n.globl .L80099540\n.L80099540:\n.word 0x3C041F80\n.word 0x00808821\n.word 0x2410001D\n.word 0x2402000C\n.word 0x24140001\n.word 0x3C12800D\n.word 0xA6220006\n.word 0x3C02800A\n.word 0x8E433C58\n.word 0x2442802C\n.word 0xA6300004\n.word 0xA6340008\n.word 0xAE22000C\n.word 0x24634070\n.word 0x0C026BD9\n.word 0xAE230000\n.word 0x02202021\n.word 0x2402000E\n.word 0xA6220006\n.word 0x3C02800A\n.word 0x8E433C58\n.word 0x24428034\n.word 0xA6300004\n.word 0xA6340008\n.word 0xAE22000C\n.word 0x24634070\n.word 0x0C026BD9\n.word 0xAE230000\n.word 0x02202021\n.word 0x24020010\n.word 0xA6220006\n.word 0x3C02800A\n.word 0x8E433C58\n.word 0x24428040\n.word 0xA6300004\n.word 0xA6340008\n.word 0xAE22000C\n.word 0x24634070\n.word 0x0C026BD9\n.word 0xAE230000\n.word 0x02202021\n.word 0x24020012\n.word 0xA6220006\n.word 0x3C02800A\n.word 0x8E433C58\n.word 0x24428048\n.word 0xA6300004\n.word 0xA6340008\n.word 0xAE22000C\n.word 0x24634070\n.word 0x0C026BD9\n.word 0xAE230000\n.word 0x02202021\n.word 0x24020014\n.word 0xA6220006\n.word 0x3C02800A\n.word 0x8E433C58\n.word 0x24428054\n.word 0xA6300004\n.word 0xA6340008\n.word 0xAE22000C\n.word 0x24634070\n.word 0x0C026BD9\n.word 0xAE230000\n.word 0x02202021\n.word 0x3C02800A\n.word 0x24428060\n.word 0x3C13800D\n.word 0xAE22000C\n.word 0x8E423C58\n.word 0x96633C70\n.word 0x24160003\n.word 0xA6360004\n.word 0x97A50010\n.word 0x24424070\n.word 0xAE220000\n.word 0xA6230006\n.word 0x0C026BD9\n.word 0xA6250008\n.word 0x02202021\n.word 0x3C068008\n.word 0x24150011\n.word 0x3C10800A\n.word 0x94C52C08\n.word 0x8E423C58\n.word 0x96633C70\n.word 0x26108068\n.word 0xA6350004\n.word 0xA6340008\n.word 0xAE30000C\n.word 0x24424070\n.word 0xAE220000\n.word 0x0C026BD9\n.word 0xA6230006\n.word 0x3C02800A\n.word 0x8E433C58\n.word 0x2442806C\n.word 0xAE22000C\n.word 0x96623C70\n.word 0x02202021\n.word 0xA6360004\n.word 0x24634070\n.word 0xAE230000\n.word 0x97A30012\n.word 0x24420001\n.word 0xA6220006\n.word 0x0C026BD9\n.word 0xA6230008\n.word 0x3C088007\n.word 0x25087378\n.word 0x8D050CD4\n.word 0x8E423C58\n.word 0x96633C70\n.word 0x02202021\n.word 0xA6350004\n.word 0xA6340008\n.word 0xAE30000C\n.word 0x24424070\n.word 0x24630001\n.word 0xAE220000\n.word 0x0C026BD9\n.word 0xA6230006\n.word 0x3C02800A\n.word 0x8E433C58\n.word 0x24428074\n.word 0xAE22000C\n.word 0x96623C70\n.word 0x02202021\n.word 0xA6360004\n.word 0x24634070\n.word 0xAE230000\n.word 0x97A30014\n.word 0x24420002\n.word 0xA6220006\n.word 0x0C026BD9\n.word 0xA6230008\n.word 0x02202021\n.word 0x3C02800B\n.word 0x245EBA24\n.word 0x3C02800A\n.word 0x2457807C\n.word 0x8E423C58\n.word 0x96633C70\n.word 0x03C02821\n.word 0xA6350004\n.word 0xA6340008\n.word 0xAE37000C\n.word 0x24424070\n.word 0x24630002\n.word 0xAE220000\n.word 0x0C026BD9\n.word 0xA6230006\n.word 0x3C02800A\n.word 0x8E433C58\n.word 0x24428080\n.word 0xAE22000C\n.word 0x96623C70\n.word 0x02202021\n.word 0xA6360004\n.word 0x24634070\n.word 0xAE230000\n.word 0x97A30016\n.word 0x24420003\n.word 0xA6220006\n.word 0x0C026BD9\n.word 0xA6230008\n.word 0x02202021\n.word 0x8E423C58\n.word 0x96633C70\n.word 0x27C5000A\n.word 0xA6350004\n.word 0xA6340008\n.word 0xAE37000C\n.word 0x24424070\n.word 0x24630003\n.word 0xAE220000\n.word 0x0C026BD9\n.word 0xA6230006\n.word 0x3C02800A\n.word 0x8E433C58\n.word 0x24428088\n.word 0xAE22000C\n.word 0x96623C70\n.word 0x02202021\n.word 0xA6360004\n.word 0x24634070\n.word 0xAE230000\n.word 0x97A30018\n.word 0x24420004\n.word 0xA6220006\n.word 0x0C026BD9\n.word 0xA6230008\n.word 0x02202021\n.word 0x8E423C58\n.word 0x96633C70\n.word 0x27C50014\n.word 0xA6350004\n.word 0xA6340008\n.word 0xAE37000C\n.word 0x24424070\n.word 0x24630004\n.word 0xAE220000\n.word 0x0C026BD9\n.word 0xA6230006\n.word 0x3C02800A\n.word 0x8E433C58\n.word 0x24428090\n.word 0xAE22000C\n.word 0x96623C70\n.word 0x02202021\n.word 0xA6360004\n.word 0x24634070\n.word 0xAE230000\n.word 0x97A3001A\n.word 0x24420005\n.word 0xA6220006\n.word 0x0C026BD9\n.word 0xA6230008\n.word 0x02202021\n.word 0x8E423C58\n.word 0x96633C70\n.word 0x27C5001E\n.word 0xA6350004\n.word 0xA6340008\n.word 0xAE37000C\n.word 0x24424070\n.word 0x24630005\n.word 0xAE220000\n.word 0x0C026BD9\n.word 0xA6230006\n.word 0x3C02800A\n.word 0x8E433C58\n.word 0x24428098\n.word 0xAE22000C\n.word 0x96623C70\n.word 0x02202021\n.word 0xA6360004\n.word 0x24634070\n.word 0xAE230000\n.word 0x97A3001C\n.word 0x24420006\n.word 0xA6220006\n.word 0x0C026BD9\n.word 0xA6230008\n.word 0x02202021\n.word 0x8E423C58\n.word 0x96633C70\n.word 0x27C50028\n.word 0xA6350004\n.word 0xA6340008\n.word 0xAE37000C\n.word 0x24424070\n.word 0x24630006\n.word 0xAE220000\n.word 0x0C026BD9\n.word 0xA6230006\n.word 0x3C02800A\n.word 0x8E433C58\n.word 0x244280A0\n.word 0xAE22000C\n.word 0x96623C70\n.word 0x02202021\n.word 0xA6360004\n.word 0x24634070\n.word 0xAE230000\n.word 0x97A3001E\n.word 0x24420007\n.word 0xA6220006\n.word 0x0C026BD9\n.word 0xA6230008\n.word 0x02202021\n.word 0x8E423C58\n.word 0x96633C70\n.word 0x27C50032\n.word 0xA6350004\n.word 0xA6340008\n.word 0xAE37000C\n.word 0x24424070\n.word 0x24630007\n.word 0xAE220000\n.word 0x0C026BD9\n.word 0xA6230006\n.word 0x3C02800A\n.word 0x8E433C58\n.word 0x244280AC\n.word 0xAE22000C\n.word 0x96623C70\n.word 0x02202021\n.word 0xA6360004\n.word 0x24634070\n.word 0xAE230000\n.word 0x97A30020\n.word 0x24420008\n.word 0xA6220006\n.word 0x0C026BD9\n.word 0xA6230008\n.word 0x02202021\n.word 0x8E423C58\n.word 0x96633C70\n.word 0x27C5003C\n.word 0xA6350004\n.word 0xA6340008\n.word 0xAE37000C\n.word 0x24424070\n.word 0x24630008\n.word 0xAE220000\n.word 0x0C026BD9\n.word 0xA6230006\n.word 0x3C02800A\n.word 0x8E433C58\n.word 0x244280B4\n.word 0xAE22000C\n.word 0x96623C70\n.word 0x02202021\n.word 0xA6360004\n.word 0x24634070\n.word 0xAE230000\n.word 0x97A30022\n.word 0x24420009\n.word 0xA6220006\n.word 0x0C026BD9\n.word 0xA6230008\n.word 0x02202021\n.word 0x8E423C58\n.word 0x96633C70\n.word 0x27C50046\n.word 0xA6350004\n.word 0xA6340008\n.word 0xAE37000C\n.word 0x24424070\n.word 0x24630009\n.word 0xAE220000\n.word 0x0C026BD9\n.word 0xA6230006\n.word 0x3C02800A\n.word 0x8E433C58\n.word 0x244280BC\n.word 0xAE22000C\n.word 0x96623C70\n.word 0x02202021\n.word 0xA6360004\n.word 0x24634070\n.word 0xAE230000\n.word 0x97A30024\n.word 0x2442000A\n.word 0xA6220006\n.word 0x0C026BD9\n.word 0xA6230008\n.word 0x02202021\n.word 0x8E423C58\n.word 0x96633C70\n.word 0x27C50050\n.word 0xA6350004\n.word 0xA6340008\n.word 0xAE37000C\n.word 0x24424070\n.word 0x2463000A\n.word 0xAE220000\n.word 0x0C026BD9\n.word 0xA6230006\n.word 0x3C02800A\n.word 0x8E433C58\n.word 0x244280C4\n.word 0xAE22000C\n.word 0x96623C70\n.word 0x02202021\n.word 0xA6360004\n.word 0x24634070\n.word 0xAE230000\n.word 0x97A30026\n.word 0x2442000B\n.word 0xA6220006\n.word 0x0C026BD9\n.word 0xA6230008\n.word 0x02202021\n.word 0x8E423C58\n.word 0x96633C70\n.word 0x27C5005A\n.word 0xA6350004\n.word 0xA6340008\n.word 0xAE37000C\n.word 0x24424070\n.word 0x2463000B\n.word 0xAE220000\n.word 0x0C026BD9\n.word 0xA6230006\n.word 0x3C02800A\n.word 0x8E433C58\n.word 0x244280CC\n.word 0xAE22000C\n.word 0x96623C70\n.word 0x02202021\n.word 0xA6360004\n.word 0x24634070\n.word 0xAE230000\n.word 0x97A30028\n.word 0x2442000C\n.word 0xA6220006\n.word 0x0C026BD9\n.word 0xA6230008\n.word 0x02202021\n.word 0x8E423C58\n.word 0x96633C70\n.word 0x27C50064\n.word 0xA6350004\n.word 0xA6340008\n.word 0xAE37000C\n.word 0x24424070\n.word 0x2463000C\n.word 0xAE220000\n.word 0x0C026BD9\n.word 0xA6230006\n.word 0x3C02800A\n.word 0x8E433C58\n.word 0x244280D4\n.word 0xAE22000C\n.word 0x96623C70\n.word 0x02202021\n.word 0xA6360004\n.word 0x24634070\n.word 0xAE230000\n.word 0x97A3002A\n.word 0x2442000D\n.word 0xA6220006\n.word 0x0C026BD9\n.word 0xA6230008\n.word 0x02202021\n.word 0x8E423C58\n.word 0x96633C70\n.word 0x27C5006E\n.word 0xA6350004\n.word 0xA6340008\n.word 0xAE37000C\n.word 0x24424070\n.word 0x2463000D\n.word 0xAE220000\n.word 0x0C026BD9\n.word 0xA6230006\n.word 0x3C02800A\n.word 0x8E433C58\n.word 0x244280E0\n.word 0xAE22000C\n.word 0x96623C70\n.word 0x02202021\n.word 0xA6360004\n.word 0x24634070\n.word 0xAE230000\n.word 0x97A3002C\n.word 0x2442000E\n.word 0xA6220006\n.word 0x0C026BD9\n.word 0xA6230008\n.word 0x02202021\n.word 0x8E423C58\n.word 0x96633C70\n.word 0x27C50078\n.word 0xA6350004\n.word 0xA6340008\n.word 0xAE37000C\n.word 0x24424070\n.word 0x2463000E\n.word 0xAE220000\n.word 0x0C026BD9\n.word 0xA6230006\n.word 0x3C02800A\n.word 0x8E433C58\n.word 0x244280E8\n.word 0xAE22000C\n.word 0x96623C70\n.word 0x02202021\n.word 0xA6360004\n.word 0x24634070\n.word 0xAE230000\n.word 0x97A3002E\n.word 0x2442000F\n.word 0xA6220006\n.word 0x0C026BD9\n.word 0xA6230008\n.word 0x02202021\n.word 0x8E423C58\n.word 0x96633C70\n.word 0x27C50082\n.word 0xA6350004\n.word 0xA6340008\n.word 0xAE37000C\n.word 0x24424070\n.word 0x2463000F\n.word 0xAE220000\n.word 0x0C026BD9\n.word 0xA6230006\n.word 0x3C02800A\n.word 0x8E433C58\n.word 0x244280F4\n.word 0xAE22000C\n.word 0x96623C70\n.word 0x02202021\n.word 0xA6360004\n.word 0x24634070\n.word 0xAE230000\n.word 0x97A30030\n.word 0x24420010\n.word 0xA6220006\n.word 0x0C026BD9\n.word 0xA6230008\n.word 0x02202021\n.word 0x8E423C58\n.word 0x96633C70\n.word 0x27C5008C\n.word 0xA6350004\n.word 0xA6340008\n.word 0xAE37000C\n.word 0x24424070\n.word 0x24630010\n.word 0xAE220000\n.word 0x0C026BD9\n.word 0xA6230006\n.word 0x3C02800A\n.word 0x8E433C58\n.word 0x244280FC\n.word 0xAE22000C\n.word 0x96623C70\n.word 0x02202021\n.word 0xA6360004\n.word 0x24634070\n.word 0xAE230000\n.word 0x97A30032\n.word 0x24420011\n.word 0xA6220006\n.word 0x0C026BD9\n.word 0xA6230008\n.word 0x3C088008\n.word 0x250886D8\n.word 0x91050001\n.word 0x8E423C58\n.word 0x96633C70\n.word 0x02202021\n.word 0xA6350004\n.word 0xA6340008\n.word 0xAE30000C\n.word 0x24424070\n.word 0x24630011\n.word 0xAE220000\n.word 0x0C026BD9\n.word 0xA6230006\n.word 0x3C02800A\n.word 0x8E433C58\n.word 0x2442810C\n.word 0xAE22000C\n.word 0x96623C70\n.word 0x02202021\n.word 0xA6360004\n.word 0x24634070\n.word 0xAE230000\n.word 0x97A30034\n.word 0x24420012\n.word 0xA6220006\n.word 0x0C026BD9\n.word 0xA6230008\n.word 0x3C088008\n.word 0x250886D8\n.word 0x9105002D\n.word 0x8E423C58\n.word 0x96633C70\n.word 0x02202021\n.word 0xA6350004\n.word 0xA6340008\n.word 0xAE30000C\n.word 0x24424070\n.word 0x24630012\n.word 0xAE220000\n.word 0x0C026BD9\n.word 0xA6230006\n.word 0x3C02800A\n.word 0x8E433C58\n.word 0x2442811C\n.word 0xAE22000C\n.word 0x96623C70\n.word 0x02202021\n.word 0xA6360004\n.word 0x24634070\n.word 0xAE230000\n.word 0x97A30036\n.word 0x24420013\n.word 0xA6220006\n.word 0x0C026BD9\n.word 0xA6230008\n.word 0x02202021\n.word 0x8E423C58\n.word 0x96633C70\n.word 0x27C500AA\n.word 0xA6350004\n.word 0xA6340008\n.word 0xAE37000C\n.word 0x24424070\n.word 0x24630013\n.word 0xAE220000\n.word 0x0C026BD9\n.word 0xA6230006\n.word 0x3C02800A\n.word 0x8E433C58\n.word 0x24428124\n.word 0xAE22000C\n.word 0x96623C70\n.word 0x02202021\n.word 0xA6360004\n.word 0x24634070\n.word 0xAE230000\n.word 0x97A30038\n.word 0x24420014\n.word 0xA6220006\n.word 0x0C026BD9\n.word 0xA6230008\n.word 0x02202021\n.word 0x8E423C58\n.word 0x96633C70\n.word 0x27C500B4\n.word 0xA6350004\n.word 0xA6340008\n.word 0xAE37000C\n.word 0x24424070\n.word 0x24630014\n.word 0xAE220000\n.word 0x0C026BD9\n.word 0xA6230006\n.word 0x3C02800A\n.word 0x8E433C58\n.word 0x2442812C\n.word 0xAE22000C\n.word 0x96623C70\n.word 0x02202021\n.word 0xA6360004\n.word 0x24634070\n.word 0xAE230000\n.word 0x97A3003A\n.word 0x24420015\n.word 0xA6220006\n.word 0x0C026BD9\n.word 0xA6230008\n.word 0x02202021\n.word 0x8E423C58\n.word 0x96633C70\n.word 0x27C500BE\n.word 0xA6350004\n.word 0xA6340008\n.word 0xAE37000C\n.word 0x24424070\n.word 0x24630015\n.word 0xAE220000\n.word 0x0C026BD9\n.word 0xA6230006\n.word 0x3C02800A\n.word 0x8E433C58\n.word 0x24428134\n.word 0xAE22000C\n.word 0x96623C70\n.word 0x02202021\n.word 0xA6360004\n.word 0x24634070\n.word 0xAE230000\n.word 0x97A3003C\n.word 0x24420016\n.word 0xA6220006\n.word 0x0C026BD9\n.word 0xA6230008\n.word 0x02202021\n.word 0x8E423C58\n.word 0x96633C70\n.word 0x27C500C8\n.word 0xA6350004\n.word 0xA6340008\n.word 0xAE37000C\n.word 0x24424070\n.word 0x24630016\n.word 0xAE220000\n.word 0x0C026BD9\n.word 0xA6230006\n.word 0x3C02800A\n.word 0x8E433C58\n.word 0x2442813C\n.word 0xAE22000C\n.word 0x96623C70\n.word 0x02202021\n.word 0xA6360004\n.word 0x24634070\n.word 0xAE230000\n.word 0x97A3003E\n.word 0x24420017\n.word 0xA6220006\n.word 0x0C026BD9\n.word 0xA6230008\n.word 0x02202021\n.word 0x8E423C58\n.word 0x96633C70\n.word 0x27C500D2\n.word 0xA6350004\n.word 0xA6340008\n.word 0xAE37000C\n.word 0x24424070\n.word 0x24630017\n.word 0xAE220000\n.word 0x0C026BD9\n.word 0xA6230006\n.word 0x3C02800B\n.word 0x9042BA0C\n.word 0x00000000\n.word 0x14400036\n.word 0x3C02800A\n.word 0x3C02800A\n.word 0x8E433C58\n.word 0x24428144\n.word 0xAE22000C\n.word 0x96623C70\n.word 0x02202021\n.word 0xA6360004\n.word 0x24634070\n.word 0xAE230000\n.word 0x97A30040\n.word 0x24420018\n.word 0xA6220006\n.word 0x0C026BD9\n.word 0xA6230008\n.word 0x02202021\n.word 0x8E423C58\n.word 0x96633C70\n.word 0x27C500DC\n.word 0xA6350004\n.word 0xA6340008\n.word 0xAE37000C\n.word 0x24424070\n.word 0x24630018\n.word 0xAE220000\n.word 0x0C026BD9\n.word 0xA6230006\n.word 0x3C02800A\n.word 0x8E433C58\n.word 0x2442814C\n.word 0xAE22000C\n.word 0x96623C70\n.word 0x02202021\n.word 0xA6360004\n.word 0x24634070\n.word 0xAE230000\n.word 0x97A30042\n.word 0x24420019\n.word 0xA6220006\n.word 0x0C026BD9\n.word 0xA6230008\n.word 0x02202021\n.word 0x8E423C58\n.word 0x96633C70\n.word 0x27C500E6\n.word 0xA6350004\n.word 0xA6340008\n.word 0xAE37000C\n.word 0x24424070\n.word 0x24630019\n.word 0xAE220000\n.word 0x0C026BD9\n.word 0xA6230006\n.word 0x3C02800A\n.globl .L8009A120\n.L8009A120:\n.word 0x8E433C58\n.word 0x24428154\n.word 0xAE22000C\n.word 0x96623C70\n.word 0x3C041F80\n.word 0xA6360004\n.word 0x24634070\n.word 0xAE230000\n.word 0x97A30044\n.word 0x2442001A\n.word 0xA6220006\n.word 0x0C026BD9\n.word 0xA6230008\n.word 0x3C041F80\n.word 0x8E423C58\n.word 0x96633C70\n.word 0x27C500F0\n.word 0xA6350004\n.word 0xA6340008\n.word 0xAE37000C\n.word 0x24424070\n.word 0x2463001A\n.word 0xAE220000\n.word 0x0C026BD9\n.word 0xA6230006\n.word 0x3C02800A\n.word 0x8E433C58\n.word 0x2442815C\n.word 0xAE22000C\n.word 0x96623C70\n.word 0x3C041F80\n.word 0xA6360004\n.word 0x24634070\n.word 0xAE230000\n.word 0x97A30046\n.word 0x2442001B\n.word 0xA6220006\n.word 0x0C026BD9\n.word 0xA6230008\n.word 0x3C041F80\n.word 0x8E423C58\n.word 0x96633C70\n.word 0x27C500FA\n.word 0xA6350004\n.word 0xA6340008\n.word 0xAE37000C\n.word 0x24424070\n.word 0x2463001B\n.word 0xAE220000\n.word 0x0C026BD9\n.word 0xA6230006\n.word 0x3C02800A\n.word 0x8E433C58\n.word 0x24428168\n.word 0xAE22000C\n.word 0x96623C70\n.word 0x3C041F80\n.word 0xA6360004\n.word 0x24634070\n.word 0xAE230000\n.word 0x97A30048\n.word 0x2442001C\n.word 0xA6220006\n.word 0x0C026BD9\n.word 0xA6230008\n.word 0x3C041F80\n.word 0x8E423C58\n.word 0x96633C70\n.word 0x27C50104\n.word 0xA6350004\n.word 0xA6340008\n.word 0xAE37000C\n.word 0x24424070\n.word 0x2463001C\n.word 0xAE220000\n.word 0x0C026BD9\n.word 0xA6230006\n.word 0x3C088007\n.word 0x25087378\n.word 0x8D020CD4\n.word 0x00000000\n.word 0x10400008\n.word 0x24040020\n.word 0x0C00C09D\n.word 0x00802821\n.word 0x3C088008\n.word 0x25082C08\n.word 0x95020002\n.word 0x080268A7\n.word 0x34420004\n.globl .L8009A288\n.L8009A288:\n.word 0x3C088008\n.word 0x25082C08\n.word 0x95020002\n.word 0x00000000\n.word 0x3042FFFB\n.globl .L8009A29C\n.L8009A29C:\n.word 0xA5020002\n.word 0x24040010\n.word 0x240500E8\n.word 0x3C101F80\n.word 0x00801821\n.word 0x24020018\n.word 0xA602000C\n.word 0x3C028007\n.word 0x3C06800D\n.word 0xA6000004\n.word 0xA6030008\n.word 0xA600000A\n.word 0xA603000E\n.word 0x90437E5F\n.word 0x8CC63C74\n.word 0x3C028008\n.word 0xA0432C10\n.word 0x3C02800D\n.word 0x3C03800D\n.word 0x8C423C58\n.word 0x84633C70\n.word 0x24424070\n.word 0x00661821\n.word 0x000318C0\n.word 0xAE020000\n.word 0x0C013559\n.word 0xA6030006\n.word 0x00002021\n.word 0x00802821\n.word 0x24060300\n.word 0x24070100\n.word 0x0C013549\n.word 0xA6020010\n.word 0x02002021\n.word 0x3042FFFF\n.word 0x0C026A2D\n.word 0xAE020014\n.word 0x8FA20050\n.word 0x8FBF007C\n.word 0x8FBE0078\n.word 0x8FB70074\n.word 0x8FB60070\n.word 0x8FB5006C\n.word 0x8FB40068\n.word 0x8FB30064\n.word 0x8FB20060\n.word 0x8FB1005C\n.word 0x8FB00058\n.word 0x27BD0080\n.word 0x03E00008\n.word 0x00000000\n.size func_80098C9C, . - func_80098C9C\n.end func_80098C9C");

/**
 * @brief Initialize battle entity rendering tables.
 *
 * Sets GPU attribute flags on 8 entity slots, configures entity
 * visibility flags at offsets 0x61/0xA5/0xE9, and fills the
 * animation tile table at offset 0xB44 with incrementing indices.
 */
__asm__(".globl func_8009A368\nfunc_8009A368:\n\t.word 0x00002821\n\t.word 0x3C028007\n\t.word 0x24437378\n\t.word 0x94620524\n\t.word 0x24A50001\n\t.word 0x34420009\n\t.word 0xA4620524\n\t.word 0x28A20008\n\t.word 0x1440FFFA\n\t.word 0x24630098\n\t.word 0x24060001\n\t.word 0x00002821\n\t.word 0x3C028007\n\t.word 0x24427378\n\t.word 0x00402021\n\t.word 0x00C01021\n\t.word 0xA0820AF5\n\t.word 0x24020002\n\t.word 0xA0820AF6\n\t.word 0x90820061\n\t.word 0x240300FF\n\t.word 0xA0830AF7\n\t.word 0x908300E9\n\t.word 0x2407000A\n\t.word 0xA0800AF4\n\t.word 0x34420001\n\t.word 0xA0820061\n\t.word 0x908200A5\n\t.word 0x34630001\n\t.word 0xA08300E9\n\t.word 0x34420001\n\t.word 0xA08200A5\n\t.word 0xA0860B44\n\t.word 0x24C60001\n\t.word 0xA0870B45\n\t.word 0x24A50001\n\t.word 0x28A200C6\n\t.word 0x1440FFFA\n\t.word 0x24840002\n\t.word 0x03E00008\n\t.word 0x00000000\n");

__asm__(".globl func_8009A40C\nfunc_8009A40C:\n\t.word 0x00003021\n\t.word 0x3C028008\n\t.word 0x244B86D8\n\t.word 0x2563ECA0\n\t.word 0x94620524\n\t.word 0x24C60001\n\t.word 0x34420009\n\t.word 0xA4620524\n\t.word 0x28C20008\n\t.word 0x1440FFFA\n\t.word 0x24630098\n\t.word 0x00003021\n\t.word 0x3C028007\n\t.word 0x24427378\n\t.word 0x00401821\n\t.word 0x24020006\n\t.word 0xA0620499\n\t.word 0x2402000A\n\t.word 0xA0620531\n\t.word 0x2402000E\n\t.word 0xA06205C9\n\t.word 0x24020012\n\t.word 0xA0620661\n\t.word 0x24020017\n\t.word 0xA06206F9\n\t.word 0x2402001B\n\t.word 0xA0620791\n\t.word 0x90620061\n\t.word 0x24C60001\n\t.word 0x34420001\n\t.word 0xA0620061\n\t.word 0x28C20010\n\t.word 0x1440FFFA\n\t.word 0x24630044\n\t.word 0x00003021\n\t.word 0x2407FFFE\n\t.word 0x2404FFFF\n\t.word 0x3C0503FF\n\t.word 0x34A5FFFF\n\t.word 0x3C028007\n\t.word 0x24437378\n\t.word 0xAC670064\n\t.word 0xAC640068\n\t.word 0xAC64006C\n\t.word 0xAC650070\n\t.word 0x24C60001\n\t.word 0x28C20010\n\t.word 0x1440FFF9\n\t.word 0x24630044\n\t.word 0x00004821\n\t.word 0x3C028007\n\t.word 0x24427378\n\t.word 0x00402021\n\t.word 0x240A0032\n\t.word 0x24080098\n\t.word 0x01202821\n\t.word 0x24020001\n\t.word 0xA0820AF4\n\t.word 0x24020005\n\t.word 0xA0820AF6\n\t.word 0x240200FF\n\t.word 0xA0820AF7\n\t.word 0x3402FFFF\n\t.word 0xA4820B14\n\t.word 0x2402000A\n\t.word 0xA0800AF5\n\t.word 0xA1620001\n\t.word 0x91620000\n\t.word 0x24030003\n\t.word 0xA163002D\n\t.word 0x3442000D\n\t.word 0x304200FD\n\t.word 0xA1620000\n\t.word 0x24070001\n\t.word 0x00003021\n\t.word 0x00A01821\n\t.word 0x00641021\n\t.word 0xA04704A0\n\t.word 0x24E70001\n\t.word 0x24C60001\n\t.word 0xA04A04A1\n\t.word 0x28C2001E\n\t.word 0x1440FFF9\n\t.word 0x24630002\n\t.word 0x2407001F\n\t.word 0x00003021\n\t.word 0x01001821\n\t.word 0x00641021\n\t.word 0xA04704A0\n\t.word 0x24E70001\n\t.word 0x24C60001\n\t.word 0xA04A04A1\n\t.word 0x28C20014\n\t.word 0x1440FFF9\n\t.word 0x24630002\n\t.word 0x25080130\n\t.word 0x25290002\n\t.word 0x29220008\n\t.word 0x1440FFE6\n\t.word 0x24A50130\n\t.word 0x24070001\n\t.word 0x00003021\n\t.word 0x2408000A\n\t.word 0x3C028007\n\t.word 0x24427378\n\t.word 0x00402821\n\t.word 0x24020014\n\t.word 0x24040016\n\t.word 0x24030017\n\t.word 0xA0A204E0\n\t.word 0xA0A20578\n\t.word 0xA0A20740\n\t.word 0x24020015\n\t.word 0xA0A404E1\n\t.word 0xA0A304E2\n\t.word 0xA0A40579\n\t.word 0xA0A3057A\n\t.word 0xA0A20741\n\t.word 0xA0A30742\n\t.word 0xA0A70B44\n\t.word 0x24E70001\n\t.word 0xA0A80B45\n\t.word 0x24C60001\n\t.word 0x28C200C6\n\t.word 0x1440FFFA\n\t.word 0x24A50002\n\t.word 0x03E00008\n\t.word 0x00000000\n");

void func_8009A60C(void) {
    RunMenu(MENU_PARTY_JUNCTION, 7);
}

/**
 * @brief Compute checksum of g_kernel buffer.
 *
 * Sums 0x9E08 bytes from g_kernel and returns the total.
 *
 * @return Byte sum of the buffer.
 */
s32 func_8009A630(void) {
    s32 sum = 0;
    u8 *p = (u8 *)&g_kernel;
    u32 i = 0;

    while (i <= 0x9E07) {
        sum += *p++;
        i++;
    }
    return sum;
}

void func_8009A664(void) {
}

/**
 * @brief Process render object and dispatch collision checks.
 *
 * Calls OpenTIM to initialize, then ReadTIM to populate
 * a local buffer. Dispatches LoadImage with the third/fourth
 * words, and if bit 3 of the first word is set, also dispatches
 * with the second/third words.
 *
 * @param a0 Render object pointer.
 */
void func_8009A66C(u8 *a0) {
    s32 buf[6];
    OpenTIM(a0);
    ReadTIM(&buf);
    LoadImage(buf[3], buf[4]);
    if (((u32)buf[0] >> 3) & 1) {
        LoadImage(buf[1], buf[2]);
    }
}

/** @brief Call func_8009A66C with D_800A37D4 then D_8009B5B4. */
void func_8009A6CC(void) {
    func_8009A66C(D_800A37D4);
    func_8009A66C(D_8009B5B4);
}

/**
 * @brief Initialize render object with two display functions.
 *
 * Calls SetSemiTrans with mode 0, then SetShadeTex with mode 1,
 * both using the same object pointer.
 *
 * @param a0 Render object pointer.
 */
void func_8009A6FC(s32 a0) {
    SetSemiTrans(a0, 0);
    SetShadeTex(a0, 1);
}

__asm__(".globl func_8009A734\nfunc_8009A734:\n\t.word 0x27BDFFD0\n\t.word 0xAFB40020\n\t.word 0x0080A021\n\t.word 0x3402B078\n\t.word 0xAFB20018\n\t.word 0x02829021\n\t.word 0xAFB10014\n\t.word 0x00008821\n\t.word 0xAFB60028\n\t.word 0x24160003\n\t.word 0xAFB50024\n\t.word 0x2415007C\n\t.word 0xAFB3001C\n\t.word 0x24130080\n\t.word 0xAFB00010\n\t.word 0x26500006\n\t.word 0xAFBF002C\n\t.word 0x02402021\n\t.word 0xA216FFFD\n\t.word 0x0C0269BF\n\t.word 0xA2150001\n\t.word 0x26310001\n\t.word 0xA213FFFE\n\t.word 0xA213FFFF\n\t.word 0xA2130000\n\t.word 0x26100010\n\t.word 0x2A220200\n\t.word 0x1440FFF5\n\t.word 0x26520010\n\t.word 0x26927078\n\t.word 0x00008821\n\t.word 0x24160003\n\t.word 0x24150074\n\t.word 0x24130080\n\t.word 0x2690707E\n\t.word 0x02402021\n\t.word 0xA216FFFD\n\t.word 0x0C0269BF\n\t.word 0xA2150001\n\t.word 0x26310001\n\t.word 0xA213FFFE\n\t.word 0xA213FFFF\n\t.word 0xA2130000\n\t.word 0x26100010\n\t.word 0x2A220400\n\t.word 0x1440FFF5\n\t.word 0x26520010\n\t.word 0x3402D078\n\t.word 0x02829021\n\t.word 0x00008821\n\t.word 0x24160004\n\t.word 0x24150064\n\t.word 0x24130080\n\t.word 0x26500006\n\t.word 0x02402021\n\t.word 0xA216FFFD\n\t.word 0x0C0269BF\n\t.word 0xA2150001\n\t.word 0x26310001\n\t.word 0xA213FFFE\n\t.word 0xA213FFFF\n\t.word 0xA2130000\n\t.word 0x26100014\n\t.word 0x2A220200\n\t.word 0x1440FFF5\n\t.word 0x26520014\n\t.word 0x3402F878\n\t.word 0x02829021\n\t.word 0x00008821\n\t.word 0x24150008\n\t.word 0x24140038\n\t.word 0x24130080\n\t.word 0x26500006\n\t.word 0x02402021\n\t.word 0xA215FFFD\n\t.word 0x0C0269BF\n\t.word 0xA2140001\n\t.word 0x26310001\n\t.word 0xA213FFFE\n\t.word 0xA213FFFF\n\t.word 0xA2130000\n\t.word 0x26100024\n\t.word 0x2A220200\n\t.word 0x1440FFF5\n\t.word 0x26520024\n\t.word 0x8FBF002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000\n");

__asm__(".globl func_8009A8B4\nfunc_8009A8B4:\n\t.word 0x27BDFFD8\n\t.word 0xAFB20020\n\t.word 0x00809021\n\t.word 0x3C06800B\n\t.word 0x3C05800D\n\t.word 0x8CC4BB34\n\t.word 0x8CA23C54\n\t.word 0xAFBF0024\n\t.word 0xAFB1001C\n\t.word 0xAFB00018\n\t.word 0xAFA00010\n\t.word 0x8E470014\n\t.word 0x00048840\n\t.word 0x02248821\n\t.word 0x24840001\n\t.word 0x00021880\n\t.word 0x00621821\n\t.word 0x24420001\n\t.word 0xACA23C54\n\t.word 0x3C02800D\n\t.word 0x00118880\n\t.word 0x26314078\n\t.word 0x00031880\n\t.word 0x8C503C58\n\t.word 0x3402D078\n\t.word 0x00621821\n\t.word 0x00002821\n\t.word 0xACC4BB34\n\t.word 0x00A03021\n\t.word 0x02118821\n\t.word 0x02038021\n\t.word 0x0C0126C9\n\t.word 0x02202021\n\t.word 0x96420010\n\t.word 0x00000000\n\t.word 0xA602000E\n\t.word 0x92420008\n\t.word 0x00000000\n\t.word 0xA202000C\n\t.word 0x9242000A\n\t.word 0x00000000\n\t.word 0xA202000D\n\t.word 0x9642000C\n\t.word 0x00000000\n\t.word 0xA6020010\n\t.word 0x9642000E\n\t.word 0x3C0400FF\n\t.word 0xA6020012\n\t.word 0x96420004\n\t.word 0x3484FFFF\n\t.word 0xA6020008\n\t.word 0x96420006\n\t.word 0x3C05FF00\n\t.word 0xA602000A\n\t.word 0x8E420000\n\t.word 0x8E030000\n\t.word 0x8C420000\n\t.word 0x00651824\n\t.word 0x00441024\n\t.word 0x00621825\n\t.word 0xAE030000\n\t.word 0x8E430000\n\t.word 0x00000000\n\t.word 0x8C620000\n\t.word 0x02048024\n\t.word 0x00451024\n\t.word 0x00501025\n\t.word 0xAC620000\n\t.word 0x8E420000\n\t.word 0x8E230000\n\t.word 0x8C420000\n\t.word 0x00651824\n\t.word 0x00441024\n\t.word 0x00621825\n\t.word 0xAE230000\n\t.word 0x8E430000\n\t.word 0x00000000\n\t.word 0x8C620000\n\t.word 0x02248824\n\t.word 0x00451024\n\t.word 0x00511025\n\t.word 0xAC620000\n\t.word 0x8FBF0024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000\n");

__asm__(".globl func_8009AA18\nfunc_8009AA18:\n\t.word 0x27BDFFC0\n\t.word 0xAFB20030\n\t.word 0x00809021\n\t.word 0x00002821\n\t.word 0x3C0B800B\n\t.word 0x3C0A800D\n\t.word 0x00A03021\n\t.word 0x8D68BB34\n\t.word 0x8D493C54\n\t.word 0x240200FF\n\t.word 0xA7A2001E\n\t.word 0xA7A2001C\n\t.word 0xA7A20026\n\t.word 0xA7A20024\n\t.word 0x27A20018\n\t.word 0xA7A0001A\n\t.word 0xA7A00018\n\t.word 0xA7A00022\n\t.word 0xA7A00020\n\t.word 0xAFA20010\n\t.word 0x3C02800D\n\t.word 0xAFBF0038\n\t.word 0xAFB30034\n\t.word 0xAFB1002C\n\t.word 0xAFB00028\n\t.word 0x8E470014\n\t.word 0x8C503C58\n\t.word 0x00089840\n\t.word 0x02689821\n\t.word 0x25080001\n\t.word 0x00091880\n\t.word 0x00691821\n\t.word 0x25290001\n\t.word 0x00139880\n\t.word 0x26734078\n\t.word 0x02139821\n\t.word 0x02602021\n\t.word 0x25020001\n\t.word 0x00088840\n\t.word 0x02288821\n\t.word 0x00118880\n\t.word 0x26314078\n\t.word 0x02118821\n\t.word 0x00031880\n\t.word 0xAD62BB34\n\t.word 0x3402D078\n\t.word 0x00621821\n\t.word 0x02038021\n\t.word 0x0C0126C9\n\t.word 0xAD493C54\n\t.word 0x02202021\n\t.word 0x00002821\n\t.word 0x27A20020\n\t.word 0xAFA20010\n\t.word 0x8E470014\n\t.word 0x0C0126C9\n\t.word 0x00A03021\n\t.word 0x96420010\n\t.word 0x00000000\n\t.word 0xA602000E\n\t.word 0x92420008\n\t.word 0x00000000\n\t.word 0xA202000C\n\t.word 0x9242000A\n\t.word 0x00000000\n\t.word 0xA202000D\n\t.word 0x9642000C\n\t.word 0x00000000\n\t.word 0xA6020010\n\t.word 0x9642000E\n\t.word 0x3C0400FF\n\t.word 0xA6020012\n\t.word 0x96420004\n\t.word 0x3484FFFF\n\t.word 0xA6020008\n\t.word 0x96420006\n\t.word 0x3C05FF00\n\t.word 0xA602000A\n\t.word 0x8E420000\n\t.word 0x8E230000\n\t.word 0x8C420000\n\t.word 0x00651824\n\t.word 0x00441024\n\t.word 0x00621825\n\t.word 0xAE230000\n\t.word 0x8E430000\n\t.word 0x00000000\n\t.word 0x8C620000\n\t.word 0x02248824\n\t.word 0x00451024\n\t.word 0x00511025\n\t.word 0xAC620000\n\t.word 0x8E420000\n\t.word 0x8E030000\n\t.word 0x8C420000\n\t.word 0x00651824\n\t.word 0x00441024\n\t.word 0x00621825\n\t.word 0xAE030000\n\t.word 0x8E430000\n\t.word 0x00000000\n\t.word 0x8C620000\n\t.word 0x02048024\n\t.word 0x00451024\n\t.word 0x00501025\n\t.word 0xAC620000\n\t.word 0x8E420000\n\t.word 0x8E630000\n\t.word 0x8C420000\n\t.word 0x00651824\n\t.word 0x00441024\n\t.word 0x00621825\n\t.word 0xAE630000\n\t.word 0x8E430000\n\t.word 0x00000000\n\t.word 0x8C620000\n\t.word 0x02649824\n\t.word 0x00451024\n\t.word 0x00531025\n\t.word 0xAC620000\n\t.word 0x8FBF0038\n\t.word 0x8FB30034\n\t.word 0x8FB20030\n\t.word 0x8FB1002C\n\t.word 0x8FB00028\n\t.word 0x27BD0040\n\t.word 0x03E00008\n\t.word 0x00000000\n");

__asm__(".globl func_8009AC18\nfunc_8009AC18:\n\t.word 0x27BDFFC0\n\t.word 0xAFB20030\n\t.word 0x00809021\n\t.word 0x00002821\n\t.word 0x3C0B800B\n\t.word 0x3C0A800D\n\t.word 0x00A03021\n\t.word 0x8D68BB34\n\t.word 0x8D493C54\n\t.word 0x24020020\n\t.word 0xA7A2001E\n\t.word 0xA7A2001C\n\t.word 0x240200FF\n\t.word 0xA7A20026\n\t.word 0xA7A20024\n\t.word 0x27A20018\n\t.word 0xA7A0001A\n\t.word 0xA7A00018\n\t.word 0xA7A00022\n\t.word 0xA7A00020\n\t.word 0xAFA20010\n\t.word 0x3C02800D\n\t.word 0xAFBF0038\n\t.word 0xAFB30034\n\t.word 0xAFB1002C\n\t.word 0xAFB00028\n\t.word 0x8E470014\n\t.word 0x8C503C58\n\t.word 0x00089840\n\t.word 0x02689821\n\t.word 0x25080001\n\t.word 0x00091880\n\t.word 0x00691821\n\t.word 0x25290001\n\t.word 0x00139880\n\t.word 0x26734078\n\t.word 0x02139821\n\t.word 0x02602021\n\t.word 0x25020001\n\t.word 0x00088840\n\t.word 0x02288821\n\t.word 0x00118880\n\t.word 0x26314078\n\t.word 0x02118821\n\t.word 0x00031880\n\t.word 0xAD62BB34\n\t.word 0x3402D078\n\t.word 0x00621821\n\t.word 0x02038021\n\t.word 0x0C0126C9\n\t.word 0xAD493C54\n\t.word 0x02202021\n\t.word 0x00002821\n\t.word 0x27A20020\n\t.word 0xAFA20010\n\t.word 0x8E470014\n\t.word 0x0C0126C9\n\t.word 0x00A03021\n\t.word 0x96420010\n\t.word 0x00000000\n\t.word 0xA602000E\n\t.word 0x92420008\n\t.word 0x00000000\n\t.word 0xA202000C\n\t.word 0x9242000A\n\t.word 0x00000000\n\t.word 0xA202000D\n\t.word 0x9642000C\n\t.word 0x00000000\n\t.word 0xA6020010\n\t.word 0x9642000E\n\t.word 0x3C0400FF\n\t.word 0xA6020012\n\t.word 0x96420004\n\t.word 0x3484FFFF\n\t.word 0xA6020008\n\t.word 0x96420006\n\t.word 0x3C05FF00\n\t.word 0xA602000A\n\t.word 0x8E420000\n\t.word 0x8E230000\n\t.word 0x8C420000\n\t.word 0x00651824\n\t.word 0x00441024\n\t.word 0x00621825\n\t.word 0xAE230000\n\t.word 0x8E430000\n\t.word 0x00000000\n\t.word 0x8C620000\n\t.word 0x02248824\n\t.word 0x00451024\n\t.word 0x00511025\n\t.word 0xAC620000\n\t.word 0x8E420000\n\t.word 0x8E030000\n\t.word 0x8C420000\n\t.word 0x00651824\n\t.word 0x00441024\n\t.word 0x00621825\n\t.word 0xAE030000\n\t.word 0x8E430000\n\t.word 0x00000000\n\t.word 0x8C620000\n\t.word 0x02048024\n\t.word 0x00451024\n\t.word 0x00501025\n\t.word 0xAC620000\n\t.word 0x8E420000\n\t.word 0x8E630000\n\t.word 0x8C420000\n\t.word 0x00651824\n\t.word 0x00441024\n\t.word 0x00621825\n\t.word 0xAE630000\n\t.word 0x8E430000\n\t.word 0x00000000\n\t.word 0x8C620000\n\t.word 0x02649824\n\t.word 0x00451024\n\t.word 0x00531025\n\t.word 0xAC620000\n\t.word 0x8FBF0038\n\t.word 0x8FB30034\n\t.word 0x8FB20030\n\t.word 0x8FB1002C\n\t.word 0x8FB00028\n\t.word 0x27BD0040\n\t.word 0x03E00008\n\t.word 0x00000000\n");

__asm__(".globl func_8009AE1C\nfunc_8009AE1C:\n\t.word 0x27BDFFD8\n\t.word 0xAFB20020\n\t.word 0x00809021\n\t.word 0x3C09800B\n\t.word 0x3C08800D\n\t.word 0x8D23BB34\n\t.word 0x8D073C68\n\t.word 0x3C02800D\n\t.word 0xAFB00018\n\t.word 0x8C503C58\n\t.word 0x00002821\n\t.word 0xAFBF0024\n\t.word 0xAFB1001C\n\t.word 0xAFA00010\n\t.word 0x00038840\n\t.word 0x02238821\n\t.word 0x24630001\n\t.word 0x00073100\n\t.word 0x24E70001\n\t.word 0x00118880\n\t.word 0x26314078\n\t.word 0x02118821\n\t.word 0x02202021\n\t.word 0x24C67078\n\t.word 0x02068021\n\t.word 0x00A03021\n\t.word 0xAD073C68\n\t.word 0x2407001C\n\t.word 0x0C0126C9\n\t.word 0xAD23BB34\n\t.word 0x8645000C\n\t.word 0x24040010\n\t.word 0x0C013559\n\t.word 0x24A500E0\n\t.word 0xA602000E\n\t.word 0x92420008\n\t.word 0x00000000\n\t.word 0xA202000C\n\t.word 0x9242000A\n\t.word 0x3C0400FF\n\t.word 0xA202000D\n\t.word 0x96420004\n\t.word 0x3484FFFF\n\t.word 0xA6020008\n\t.word 0x96420006\n\t.word 0x3C05FF00\n\t.word 0xA602000A\n\t.word 0x8E420000\n\t.word 0x8E030000\n\t.word 0x8C420000\n\t.word 0x00651824\n\t.word 0x00441024\n\t.word 0x00621825\n\t.word 0xAE030000\n\t.word 0x8E430000\n\t.word 0x00000000\n\t.word 0x8C620000\n\t.word 0x02048024\n\t.word 0x00451024\n\t.word 0x00501025\n\t.word 0xAC620000\n\t.word 0x8E420000\n\t.word 0x8E230000\n\t.word 0x8C420000\n\t.word 0x00651824\n\t.word 0x00441024\n\t.word 0x00621825\n\t.word 0xAE230000\n\t.word 0x8E430000\n\t.word 0x00000000\n\t.word 0x8C620000\n\t.word 0x02248824\n\t.word 0x00451024\n\t.word 0x00511025\n\t.word 0xAC620000\n\t.word 0x8FBF0024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000\n");

__asm__(".globl func_8009AF64\nfunc_8009AF64:\n\t.word 0x27BDFFC0\n\t.word 0xAFB5002C\n\t.word 0x0080A821\n\t.word 0xAFB1001C\n\t.word 0x00A08821\n\t.word 0xAFB20020\n\t.word 0x00C09021\n\t.word 0xAFB00018\n\t.word 0x00E08021\n\t.word 0x00002821\n\t.word 0x00A03021\n\t.word 0x3C09800B\n\t.word 0xAFB70034\n\t.word 0x3C17800D\n\t.word 0x3C04800D\n\t.word 0x8D28BB34\n\t.word 0x8EE23C68\n\t.word 0x8C843C58\n\t.word 0x2407001C\n\t.word 0xAFBF003C\n\t.word 0xAFBE0038\n\t.word 0xAFB60030\n\t.word 0xAFB40028\n\t.word 0xAFB30024\n\t.word 0xAFA00010\n\t.word 0x00081840\n\t.word 0x00681821\n\t.word 0x25080001\n\t.word 0x00021100\n\t.word 0x24427078\n\t.word 0x00829821\n\t.word 0x00031880\n\t.word 0x24634078\n\t.word 0x0083B021\n\t.word 0x02C02021\n\t.word 0x0C0126C9\n\t.word 0xAD28BB34\n\t.word 0x3C041F80\n\t.word 0x34840100\n\t.word 0x02203021\n\t.word 0xAFB00010\n\t.word 0x8EA5000C\n\t.word 0x0C011F49\n\t.word 0x02403821\n\t.word 0x3C021F80\n\t.word 0x90420100\n\t.word 0x00000000\n\t.word 0x10400035\n\t.word 0x0000A021\n\t.word 0x3C1200FF\n\t.word 0x3652FFFF\n\t.word 0x3C1EFF00\n\t.word 0x3C111F80\n\t.word 0x36310100\n\t.word 0x2670000E\n\t.word 0x92240000\n\t.word 0x24020020\n\t.word 0x10820026\n\t.word 0x00000000\n\t.word 0x86A20004\n\t.word 0x00000000\n\t.word 0x00541021\n\t.word 0x000210C0\n\t.word 0xA602FFFA\n\t.word 0x3082000F\n\t.word 0x86A30006\n\t.word 0x000210C0\n\t.word 0xA202FFFE\n\t.word 0x00041102\n\t.word 0x000210C0\n\t.word 0xA202FFFF\n\t.word 0x000318C0\n\t.word 0xA603FFFC\n\t.word 0x86A50008\n\t.word 0x24040010\n\t.word 0x0C013559\n\t.word 0x24A500E0\n\t.word 0xA6020000\n\t.word 0x26100010\n\t.word 0x8E640000\n\t.word 0x8EA30000\n\t.word 0x8EE23C68\n\t.word 0x009E2024\n\t.word 0x8C630000\n\t.word 0x24420001\n\t.word 0xAEE23C68\n\t.word 0x00721824\n\t.word 0x00832025\n\t.word 0xAE640000\n\t.word 0x8EA30000\n\t.word 0x02722024\n\t.word 0x8C620000\n\t.word 0x26730010\n\t.word 0x005E1024\n\t.word 0x00441025\n\t.word 0xAC620000\n\t.word 0x26310001\n\t.word 0x92220000\n\t.word 0x00000000\n\t.word 0x1440FFD3\n\t.word 0x26940001\n\t.word 0x3C0400FF\n\t.word 0x3484FFFF\n\t.word 0x3C05FF00\n\t.word 0x8EA20000\n\t.word 0x8EC30000\n\t.word 0x8C420000\n\t.word 0x00651824\n\t.word 0x00441024\n\t.word 0x00621825\n\t.word 0xAEC30000\n\t.word 0x8EA30000\n\t.word 0x00000000\n\t.word 0x8C620000\n\t.word 0x02C42024\n\t.word 0x00451024\n\t.word 0x00441025\n\t.word 0xAC620000\n\t.word 0x8FBF003C\n\t.word 0x8FBE0038\n\t.word 0x8FB70034\n\t.word 0x8FB60030\n\t.word 0x8FB5002C\n\t.word 0x8FB40028\n\t.word 0x8FB30024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0040\n\t.word 0x03E00008\n\t.word 0x00000000\n");

__asm__(".globl func_8009B170\nfunc_8009B170:\n\t.word 0x27BDFFB8\n\t.word 0xAFB50034\n\t.word 0x0080A821\n\t.word 0xAFB10024\n\t.word 0x00A08821\n\t.word 0xAFB20028\n\t.word 0x00C09021\n\t.word 0xAFB00020\n\t.word 0x00E08021\n\t.word 0xAFB60038\n\t.word 0x0000B021\n\t.word 0x02C02821\n\t.word 0x00A03021\n\t.word 0x3C0A800B\n\t.word 0x2407001D\n\t.word 0xAFBE0040\n\t.word 0x3C1E800D\n\t.word 0x3C09800D\n\t.word 0x8D48BB34\n\t.word 0x8FC23C6C\n\t.word 0x8D293C58\n\t.word 0x3404B078\n\t.word 0xAFBF0044\n\t.word 0xAFB7003C\n\t.word 0xAFB40030\n\t.word 0xAFB3002C\n\t.word 0xAFA00010\n\t.word 0x00081840\n\t.word 0x00681821\n\t.word 0x25080001\n\t.word 0x00021100\n\t.word 0x00441021\n\t.word 0x01229821\n\t.word 0x00031880\n\t.word 0x24634078\n\t.word 0x0123B821\n\t.word 0x02E02021\n\t.word 0x0C0126C9\n\t.word 0xAD48BB34\n\t.word 0x3C041F80\n\t.word 0x34840100\n\t.word 0x02203021\n\t.word 0xAFB00010\n\t.word 0x8EA5000C\n\t.word 0x0C011F49\n\t.word 0x02403821\n\t.word 0x3C041F80\n\t.word 0x90840100\n\t.word 0x00000000\n\t.word 0x10800039\n\t.word 0x02C0A021\n\t.word 0x3C1200FF\n\t.word 0x3652FFFF\n\t.word 0x3C06FF00\n\t.word 0x2670000D\n\t.word 0x309100FF\n\t.word 0x24020020\n\t.word 0x12220025\n\t.word 0x00002021\n\t.word 0x86A50008\n\t.word 0xAFA60018\n\t.word 0x0C013559\n\t.word 0x24A500E0\n\t.word 0xA6020001\n\t.word 0x86A20004\n\t.word 0x02722024\n\t.word 0x000210C0\n\t.word 0x00541021\n\t.word 0xA602FFFB\n\t.word 0x3222000F\n\t.word 0x86A30006\n\t.word 0x00021100\n\t.word 0xA202FFFF\n\t.word 0x322200F0\n\t.word 0xA2020000\n\t.word 0x8FC23C6C\n\t.word 0x000318C0\n\t.word 0x24420001\n\t.word 0xA603FFFD\n\t.word 0xAFC23C6C\n\t.word 0x8EA20000\n\t.word 0x8E630000\n\t.word 0x8FA60018\n\t.word 0x8C420000\n\t.word 0x00661824\n\t.word 0x00521024\n\t.word 0x00621825\n\t.word 0xAE630000\n\t.word 0x8EA30000\n\t.word 0x26100010\n\t.word 0x8C620000\n\t.word 0x26730010\n\t.word 0x00461024\n\t.word 0x00441025\n\t.word 0xAC620000\n\t.word 0x26D60001\n\t.word 0x3C021F80\n\t.word 0x34420100\n\t.word 0x3C0B800A\n\t.word 0x256BB534\n\t.word 0x022B1821\n\t.word 0x02C21021\n\t.word 0x90630000\n\t.word 0x90440000\n\t.word 0x00000000\n\t.word 0x1480FFCD\n\t.word 0x0283A021\n\t.word 0x3C0400FF\n\t.word 0x3484FFFF\n\t.word 0x3C05FF00\n\t.word 0x8EA20000\n\t.word 0x8EE30000\n\t.word 0x8C420000\n\t.word 0x00651824\n\t.word 0x00441024\n\t.word 0x00621825\n\t.word 0xAEE30000\n\t.word 0x8EA30000\n\t.word 0x00000000\n\t.word 0x8C620000\n\t.word 0x02E42024\n\t.word 0x00451024\n\t.word 0x00441025\n\t.word 0xAC620000\n\t.word 0x8FBF0044\n\t.word 0x8FBE0040\n\t.word 0x8FB7003C\n\t.word 0x8FB60038\n\t.word 0x8FB50034\n\t.word 0x8FB40030\n\t.word 0x8FB3002C\n\t.word 0x8FB20028\n\t.word 0x8FB10024\n\t.word 0x8FB00020\n\t.word 0x27BD0048\n\t.word 0x03E00008\n\t.word 0x00000000\n");

__asm__(".globl func_8009B394\nfunc_8009B394:\n\t.word 0x27BDFFC0\n\t.word 0xAFB60030\n\t.word 0x0080B021\n\t.word 0xAFB5002C\n\t.word 0x00A0A821\n\t.word 0xAFB20020\n\t.word 0x00C09021\n\t.word 0xAFB40028\n\t.word 0x00E0A021\n\t.word 0x3C09800B\n\t.word 0x3C08800D\n\t.word 0xAFB30024\n\t.word 0x8FB30054\n\t.word 0x8D27BB34\n\t.word 0x8D063C60\n\t.word 0x24050001\n\t.word 0xAFB70034\n\t.word 0x8FB70050\n\t.word 0x3C02800D\n\t.word 0xAFB00018\n\t.word 0x8C503C58\n\t.word 0x3402F878\n\t.word 0xAFBF0038\n\t.word 0xAFB1001C\n\t.word 0xAFA00010\n\t.word 0x00078840\n\t.word 0x02278821\n\t.word 0x24E70001\n\t.word 0x000618C0\n\t.word 0x00661821\n\t.word 0x24C60001\n\t.word 0x00118880\n\t.word 0x26314078\n\t.word 0x02118821\n\t.word 0x02202021\n\t.word 0x00031880\n\t.word 0x00621821\n\t.word 0x02038021\n\t.word 0xAD063C60\n\t.word 0x00003021\n\t.word 0xAD27BB34\n\t.word 0x0C0126C9\n\t.word 0x24070020\n\t.word 0x02002021\n\t.word 0x0C013581\n\t.word 0x24050001\n\t.word 0x3C0500FF\n\t.word 0x34A5FFFF\n\t.word 0x92620000\n\t.word 0x8E030000\n\t.word 0x02B4A021\n\t.word 0xA202000E\n\t.word 0xA202000D\n\t.word 0xA202000C\n\t.word 0xA2020006\n\t.word 0xA2020005\n\t.word 0xA2020004\n\t.word 0x92620001\n\t.word 0x3C04FF00\n\t.word 0xA612000A\n\t.word 0xA6120012\n\t.word 0x02579021\n\t.word 0xA6150008\n\t.word 0xA6140010\n\t.word 0xA6150018\n\t.word 0xA612001A\n\t.word 0xA6140020\n\t.word 0xA6120022\n\t.word 0xA202001E\n\t.word 0xA202001D\n\t.word 0xA202001C\n\t.word 0xA2020016\n\t.word 0xA2020015\n\t.word 0xA2020014\n\t.word 0x8EC20000\n\t.word 0x00641824\n\t.word 0x00451024\n\t.word 0x00621825\n\t.word 0xAE030000\n\t.word 0x8EC20000\n\t.word 0x02058024\n\t.word 0x00441024\n\t.word 0x00501025\n\t.word 0xAEC20000\n\t.word 0x8E230000\n\t.word 0x00451024\n\t.word 0x00641824\n\t.word 0x00621825\n\t.word 0xAE230000\n\t.word 0x8EC20000\n\t.word 0x02258824\n\t.word 0x00441024\n\t.word 0x00511025\n\t.word 0xAEC20000\n\t.word 0x8FBF0038\n\t.word 0x8FB70034\n\t.word 0x8FB60030\n\t.word 0x8FB5002C\n\t.word 0x8FB40028\n\t.word 0x8FB30024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0040\n\t.word 0x03E00008\n\t.word 0x00000000\n");
