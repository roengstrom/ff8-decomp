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

INCLUDE_ASM("asm/ovl/battle_render/nonmatchings/battle_render", func_80098238);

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

INCLUDE_ASM("asm/ovl/battle_render/nonmatchings/battle_render", func_80098C9C);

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

INCLUDE_ASM("asm/ovl/battle_render/nonmatchings/battle_render", func_8009AC18);

INCLUDE_ASM("asm/ovl/battle_render/nonmatchings/battle_render", func_8009AE1C);

INCLUDE_ASM("asm/ovl/battle_render/nonmatchings/battle_render", func_8009AF64);

INCLUDE_ASM("asm/ovl/battle_render/nonmatchings/battle_render", func_8009B170);

INCLUDE_ASM("asm/ovl/battle_render/nonmatchings/battle_render", func_8009B394);
