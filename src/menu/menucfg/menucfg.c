#include "common.h"
#include "menu.h"
#include "menumain.h"
#include "menumain2.h"
#include "menumain3.h"
#include "menucfg.h"
#include "input/gamepad.h"
#include "psxsdk/libgte.h"

/** One row of the config table @c D_801E7094: an option id and its state. */
typedef struct {
    u8 id;
    u8 state;
    u8 unk02;
    u8 unk03;
    u8 unk04;
    u8 unk05;
    u8 unk06;
    u8 unk07;
} CfgEntry;

/** The config screen's context block. The two trailing bytes gate whether an
    option is offered: @c flag_2D is cleared when no battle animation is running,
    @c flag_2E when the analog-axis probe reports no pad. */
typedef struct {
    u8 unk00[0x2D];
    u8 flag_2D;
    u8 flag_2E;
} CfgContext;

/** Terminator id closing the config option table. */
#define CFG_ENTRY_END 0xFF

/** The config option table, CFG_ENTRY_END-terminated. */
extern CfgEntry D_801E7094[];

/* All file-local; the overlay is a single translation unit and only
   func_801E5800 is reached from outside it. */
static s32  func_801E5820(CfgContext *arg0);
static void func_801E587C(CfgContext *cfg);
static void func_801E58EC(s32 a0, s32 a1);
static void func_801E5918(s32 a0, s32 a1, s32 a2);
static u8  *func_801E59A0(s32 a0);
static u8  *func_801E59CC(s32 a0);
static void func_801E61A0(u8 *text, void *data, void *value, s32 x, s32 y);
static void *func_801E67A8(s32 a0, void *a1, void *a2, s32 a3, s32 arg4);

/** @brief Config menu entry point — delegates to func_801F798C. */
void func_801E5800(s32 a0) {
    func_801F798C();
}

/**
 * @brief Count available config menu entries.
 *
 * Walks the @c D_801E7094 table to its @c CFG_ENTRY_END terminator, counting
 * entries that are offered: every one of them when @c flag_2E is set, otherwise
 * only those whose state is not 1.
 *
 * @param arg0 Config menu context.
 * @return Number of available config entries.
 */
static s32 func_801E5820(CfgContext *arg0)
{
    s32 count;
    s32 endId;
    CfgEntry *entry;
    s32 flag;
    s32 stateOn;
    count = 0;
    if (D_801E7094[0].id != CFG_ENTRY_END)
    {
        flag = arg0->flag_2E;
        stateOn = 1;
        endId = CFG_ENTRY_END;
        /* The cached endId/stateOn and this empty statement are load-bearing:
           spelling the loop with plain literals costs the match. */
        do { } while (0);
        entry = D_801E7094;
        do
        {
            if ((flag != 0) || (entry->state != stateOn))
            {
                count++;
            }
            entry++;
        }
        while (entry->id != endId);
    }
    return count;
}

/**
 * @brief Initialize config menu availability flags.
 *
 * Sets both availability flags, then clears whichever the hardware does not
 * support. @c GetAnalogStickAxis reads an analog axis, so a negative result means no
 * analog pad answered and @c flag_2E is cleared. @c flag_2D is cleared unless a
 * battle animation is both active and reports a nonzero field 0x0B.
 *
 * @param cfg Config menu context.
 */
static void func_801E587C(CfgContext *cfg) {
    s32 val = 1;
    cfg->flag_2E = val;
    cfg->flag_2D = val;
    if (GetAnalogStickAxis(0, PAD_AXIS_X2, 0) < 0) {
        cfg->flag_2E = 0;
    }
    if (IsFirstGamePadConnected() == 0 || GetActuatorCountForGamePad(0) == 0) {
        cfg->flag_2D = 0;
    }
}

/**
 * @brief Render a config option label at a grid position.
 *
 * Computes y-coordinate from @p a1 (row * 16 + 0x24) and renders
 * a string of width 0x30 at that position via func_801F0A34.
 *
 * @param a0 Render context pointer.
 * @param a1 Row index (0-based).
 */
static void func_801E58EC(s32 a0, s32 a1) {
    func_801F0A34(a0, 0, 0x30, a1 * 16 + 0x24);
}

/**
 * @brief Render a config option value at a computed grid position.
 *
 * Computes a horizontal offset by looking up a volume/level table entry
 * from g_menuEasingTable (indexed by a2 / 64), scaling it by 150/4096, and
 * adding 0x5A. Reads the y-offset from the D_801E7094 config entry table
 * at index a1 (byte at offset 3) and adds 0x2F. Then renders via
 * func_801F0A34.
 *
 * @param a0 Render context pointer.
 * @param a1 Config entry index.
 * @param a2 Raw value (divided by 64 to index the table).
 */
static void func_801E5918(s32 a0, s32 a1, s32 a2) {
    a2 = g_menuEasingTable[a2 / 64];
    a2 = a2 * 150 / 4096;
    func_801F0A34(a0, 0, a2 + 0x5A, D_801E7094[a1].unk03 + 0x2F);
}

/** @brief Look up string @p a0 in menu text category 2. */
static u8 *func_801E59A0(s32 a0) {
    return func_801F08D4(1, 2, a0, 0);
}

/** @brief Look up string @p a0 in menu text category 2, with the last flag set. */
static u8 *func_801E59CC(s32 a0) {
    return func_801F08D4(1, 2, a0, 1);
}

__asm__(".section .rodata\n.align 3\n.globl jtbl_801E6F6C\njtbl_801E6F6C:\n.word .L801E5A80\n.word .L801E5A8C\n.word .L801E5AC0\n.word .L801E5AC8\n.word .L801E5DCC\n.word .L801E5DD8\n.word .L801E5DFC\n.word .L801E5E24\n.word .L801E5FEC\n.word .L801E6080\n.word .L801E60C8\n.word .L801E60D0\n.word .L801E6124\n.word .L801E612C\n.globl jtbl_801E6FA4\njtbl_801E6FA4:\n.word .L801E5BD8\n.word .L801E5B88\n.word .L801E5B50\n.word .L801E5D20\n.word .L801E5CE8\n.word .L801E5D20\n.section .text\n.globl func_801E59F8\n.type func_801E59F8, @function\nfunc_801E59F8:\n.ent func_801E59F8\n.word 0x27BDFFD0\n.word 0xAFB10014\n.word 0x00808821\n.word 0xAFBF002C\n.word 0xAFB60028\n.word 0xAFB50024\n.word 0xAFB40020\n.word 0xAFB3001C\n.word 0xAFB20018\n.word 0x0C07961F\n.word 0xAFB00010\n.word 0x0C07DE82\n.word 0x26350010\n.word 0x00002021\n.word 0x3C028020\n.word 0x2442AB00\n.word 0x9453001A\n.word 0x9456001C\n.word 0x0C009E96\n.word 0x00802821\n.word 0x00409021\n.word 0x96220010\n.globl .L801E5A50\n.L801E5A50:\n.word 0x00000000\n.word 0x3043FFFF\n.word 0x2C62000E\n.word 0x104001C2\n.word 0x3C02801E\n.word 0x24426F6C\n.word 0x00031880\n.word 0x00621821\n.word 0x8C620000\n.word 0x00000000\n.word 0x00400008\n.word 0x00000000\n.globl .L801E5A80\n.L801E5A80:\n.word 0x24020001\n.word 0x08079857\n.word 0xA6A20000\n.globl .L801E5A8C\n.L801E5A8C:\n.word 0x96220024\n.word 0x00000000\n.word 0x24420100\n.word 0xA6220024\n.word 0x00021400\n.word 0x00021403\n.word 0x28421000\n.word 0x144001AC\n.word 0x24021000\n.word 0xA6220024\n.word 0x24020002\n.word 0x08079857\n.word 0xA6A20000\n.globl .L801E5AC0\n.L801E5AC0:\n.word 0x24020003\n.word 0xA6A20000\n.globl .L801E5AC8\n.L801E5AC8:\n.word 0x3C02801E\n.word 0x944570EC\n.word 0x82260028\n.word 0x0C07D9DA\n.word 0x02602021\n.word 0x24040001\n.word 0x00022E00\n.word 0x00052E03\n.word 0x0C07963B\n.word 0xA2220028\n.word 0x3C10801E\n.word 0x82220028\n.word 0x26106FD4\n.word 0x00021100\n.word 0x00501021\n.word 0x94440000\n.word 0x0C079673\n.word 0x00000000\n.word 0x82230028\n.word 0xAE220020\n.word 0x00031900\n.word 0x00701821\n.word 0x94630006\n.word 0x00000000\n.word 0x2C620006\n.word 0x1040009F\n.word 0x3C02801E\n.word 0x24426FA4\n.word 0x00031880\n.word 0x00621821\n.word 0x8C620000\n.word 0x00000000\n.word 0x00400008\n.word 0x00000000\n.globl .L801E5B50\n.L801E5B50:\n.word 0x9222002D\n.word 0x00000000\n.word 0x14400020\n.word 0x3C028007\n.word 0x0C079668\n.word 0x24040044\n.word 0xAE220020\n.word 0x3262A000\n.word 0x1040001A\n.word 0x3C028007\n.word 0x0C00C352\n.word 0x24040005\n.word 0x0807985A\n.word 0x00000000\n.globl .L801E5B88\n.L801E5B88:\n.word 0x3C048007\n.word 0x3C03801E\n.word 0x82220028\n.word 0x24636FD4\n.word 0x00021100\n.word 0x00431021\n.word 0x94837E5C\n.word 0x94420008\n.word 0x00000000\n.word 0x00621824\n.word 0x32C20840\n.word 0x10400009\n.word 0x3C028007\n.word 0x10600008\n.word 0x24507378\n.word 0x0C00C352\n.word 0x24040002\n.word 0x24020004\n.word 0x0807985A\n.word 0xA6A20000\n.globl .L801E5BD8\n.L801E5BD8:\n.word 0x3C028007\n.globl .L801E5BDC\n.L801E5BDC:\n.word 0x24507378\n.globl .L801E5BE0\n.L801E5BE0:\n.word 0x3C03801E\n.word 0x24726FD4\n.word 0x82220028\n.word 0x96030AE4\n.word 0x00021100\n.word 0x00521021\n.word 0x94420008\n.word 0x00000000\n.word 0x0062A024\n.word 0x32628000\n.word 0x10400019\n.word 0x32622000\n.word 0x12800017\n.word 0x00000000\n.word 0x0C00C352\n.word 0x24040002\n.word 0x82220028\n.word 0x00000000\n.word 0x00021100\n.word 0x00521021\n.word 0x94420008\n.word 0x96030AE4\n.word 0x00021027\n.word 0x00621824\n.word 0xA6030AE4\n.word 0x82220028\n.word 0x00000000\n.word 0x00021100\n.word 0x00521021\n.word 0x8C42000C\n.word 0x00000000\n.word 0x10400003\n.word 0x00000000\n.word 0x0040F809\n.word 0x00000000\n.globl .L801E5C6C\n.L801E5C6C:\n.word 0x32622000\n.globl .L801E5C70\n.L801E5C70:\n.word 0x1040004F\n.word 0x32C20010\n.word 0x1680004D\n.word 0x00000000\n.word 0x0C00C352\n.word 0x24040002\n.word 0x3C048007\n.word 0x24847378\n.word 0x3C05801E\n.word 0x24A56FD4\n.word 0x82230028\n.word 0x94820AE4\n.word 0x00031900\n.word 0x00651821\n.word 0x94630008\n.word 0x00000000\n.word 0x00431025\n.word 0xA4820AE4\n.word 0x82220028\n.word 0x00000000\n.word 0x00021100\n.word 0x00451021\n.word 0x8C42000C\n.word 0x00000000\n.word 0x10400036\n.word 0x00000000\n.word 0x0040F809\n.word 0x00000000\n.word 0x0807976C\n.word 0x32C20010\n.globl .L801E5CE8\n.L801E5CE8:\n.word 0x9222002E\n.word 0x00000000\n.word 0x1440000C\n.word 0x3C048007\n.word 0x0C079668\n.word 0x24040043\n.word 0xAE220020\n.word 0x3262A000\n.word 0x10400029\n.word 0x32C20010\n.word 0x0C00C352\n.word 0x24040005\n.word 0x0807976C\n.word 0x32C20010\n.globl .L801E5D20\n.L801E5D20:\n.word 0x3C048007\n.globl .L801E5D24\n.L801E5D24:\n.word 0x3C03801E\n.word 0x82220028\n.word 0x24636FD4\n.word 0x00021100\n.word 0x00431021\n.word 0x94420008\n.word 0x24927E58\n.word 0x00521021\n.word 0x90500000\n.word 0x32622000\n.word 0x10400007\n.word 0x32628000\n.word 0x12000005\n.word 0x00000000\n.word 0x0C00C352\n.word 0x24040001\n.word 0x2610FFFF\n.word 0x32628000\n.globl .L801E5D6C\n.L801E5D6C:\n.word 0x10400006\n.word 0x2A020004\n.word 0x10400005\n.word 0x3C03801E\n.word 0x0C00C352\n.word 0x24040001\n.word 0x26100001\n.globl .L801E5D88\n.L801E5D88:\n.word 0x3C03801E\n.globl .L801E5D8C\n.L801E5D8C:\n.word 0x82220028\n.word 0x24636FD4\n.word 0x00021100\n.word 0x00431021\n.word 0x94420008\n.word 0x00000000\n.word 0x02421021\n.word 0xA0500000\n.globl .L801E5DAC\n.L801E5DAC:\n.word 0x32C20010\n.globl .L801E5DB0\n.L801E5DB0:\n.word 0x104000ED\n.word 0x00000000\n.word 0x0C00C352\n.word 0x24040003\n.word 0x2402000C\n.word 0x0807985A\n.word 0xA6A20000\n.globl .L801E5DCC\n.L801E5DCC:\n.word 0x24020005\n.word 0xA220002A\n.word 0xA6A20000\n.globl .L801E5DD8\n.L801E5DD8:\n.word 0x96220026\n.word 0x00000000\n.word 0x2442FF34\n.word 0xA6220026\n.word 0x00021400\n.word 0x1C4000C4\n.word 0x24020006\n.word 0x0807983F\n.word 0xA6200026\n.globl .L801E5DFC\n.L801E5DFC:\n.word 0x82250028\n.word 0x0C07963B\n.word 0x00002021\n.word 0x8225002A\n.word 0x86260026\n.word 0x0C079646\n.word 0x24040001\n.word 0x24020007\n.word 0x0807985A\n.word 0xA6A20000\n.globl .L801E5E24\n.L801E5E24:\n.word 0x0C079608\n.word 0x02202021\n.word 0xA222002B\n.word 0x8222002A\n.word 0x9223002B\n.word 0x00000000\n.word 0x0043102A\n.word 0x14400002\n.word 0x2462FFFF\n.word 0xA222002A\n.globl .L801E5E4C\n.L801E5E4C:\n.word 0x9225002B\n.word 0x8226002A\n.word 0x0C07D9DA\n.word 0x02602021\n.word 0x3C10801E\n.word 0x26107094\n.word 0xA222002A\n.word 0x00021600\n.word 0x00021543\n.word 0x00501021\n.word 0x90440004\n.word 0x0C079668\n.word 0x00000000\n.word 0x82250028\n.word 0x00002021\n.word 0x0C07963B\n.word 0xAE220020\n.word 0x8225002A\n.word 0x86260026\n.word 0x0C079646\n.word 0x24040001\n.word 0x8222002A\n.word 0x00000000\n.word 0x000210C0\n.word 0x00501021\n.word 0x90430001\n.word 0x00000000\n.word 0x10600005\n.word 0x24020001\n.word 0x1062000B\n.word 0x32C20100\n.word 0x080797C0\n.word 0x00000000\n.globl .L801E5ED0\n.L801E5ED0:\n.word 0x324400FF\n.word 0x10800009\n.word 0x00000000\n.word 0x0C00D6A9\n.word 0x00002821\n.word 0xA222002C\n.word 0x08079694\n.word 0x24020008\n.globl .L801E5EF0\n.L801E5EF0:\n.word 0x32C20040\n.word 0x1440FED6\n.word 0x24020009\n.globl .L801E5EFC\n.L801E5EFC:\n.word 0x32C20100\n.globl .L801E5F00\n.L801E5F00:\n.word 0x10400015\n.word 0x32C20800\n.word 0x0C00C352\n.word 0x24040002\n.word 0x00002021\n.word 0x3C028007\n.word 0x24457378\n.word 0x00851821\n.globl .L801E5F20\n.L801E5F20:\n.word 0x24820001\n.word 0xA0620AE8\n.word 0x00402021\n.word 0x2882000C\n.word 0x1440FFFB\n.word 0x00851821\n.word 0x3C038007\n.word 0x24637378\n.word 0x94620AE4\n.word 0x00000000\n.word 0x3042FF7F\n.word 0x0C07DE63\n.word 0xA4620AE4\n.word 0x32C20800\n.globl .L801E5F58\n.L801E5F58:\n.word 0x10400005\n.word 0x32C28000\n.word 0x0C00C352\n.word 0x24040002\n.word 0x08079694\n.word 0x2402000A\n.globl .L801E5F70\n.L801E5F70:\n.word 0x1040000D\n.word 0x32C22000\n.word 0x0C00C352\n.word 0x24040001\n.word 0x92220029\n.word 0x00000000\n.word 0x2442FFFF\n.word 0xA2220029\n.word 0x00021600\n.word 0x04410004\n.word 0x32C22000\n.word 0x24020002\n.word 0xA2220029\n.word 0x32C22000\n.globl .L801E5FA8\n.L801E5FA8:\n.word 0x1040006F\n.word 0x00000000\n.word 0x0C00C352\n.word 0x24040001\n.word 0x92220029\n.word 0x00000000\n.word 0x24420001\n.word 0xA2220029\n.word 0x00021600\n.word 0x00021603\n.word 0x28420003\n.word 0x14400064\n.word 0x00000000\n.word 0x0807985A\n.word 0xA2200029\n.globl .L801E5FE4\n.L801E5FE4:\n.word 0x08079810\n.word 0x00803821\n.globl .L801E5FEC\n.L801E5FEC:\n.word 0x2407FFFF\n.word 0x00002021\n.word 0x3C028007\n.word 0x24487378\n.word 0x3C03801E\n.word 0x8222002A\n.word 0x24637094\n.word 0x000210C0\n.word 0x00431021\n.word 0x90420000\n.word 0x9225002C\n.word 0x24460001\n.word 0x00881021\n.globl .L801E6020\n.L801E6020:\n.word 0x90420AE8\n.word 0x00000000\n.word 0x1046FFEE\n.word 0x00000000\n.word 0x24840001\n.word 0x2882000C\n.word 0x1440FFF9\n.word 0x00881021\n.globl .L801E6040\n.L801E6040:\n.word 0x04E10005\n.word 0x24040002\n.word 0x0C00C352\n.word 0x24040005\n.word 0x0807985D\n.word 0x00000000\n.globl .L801E6058\n.L801E6058:\n.word 0x3C028007\n.word 0x24427378\n.word 0x00A22821\n.word 0x90A30AE8\n.word 0x00E21021\n.word 0xA0430AE8\n.word 0x0C00C352\n.word 0xA0A60AE8\n.word 0x0807985A\n.word 0x00000000\n.globl .L801E6080\n.L801E6080:\n.word 0x8222002A\n.word 0x00000000\n.word 0x10400009\n.word 0x3C028007\n.word 0x24447378\n.word 0x94830AE4\n.word 0x00000000\n.word 0x30620080\n.word 0x14400002\n.word 0x3062FF7F\n.word 0x34620080\n.globl .L801E60AC\n.L801E60AC:\n.word 0xA4820AE4\n.globl .L801E60B0\n.L801E60B0:\n.word 0x0C07DE63\n.word 0x00000000\n.word 0x0C00C352\n.word 0x24040002\n.word 0x0807985A\n.word 0x00000000\n.globl .L801E60C8\n.L801E60C8:\n.word 0x2402000B\n.word 0xA6A20000\n.globl .L801E60D0\n.L801E60D0:\n.word 0x96220026\n.word 0x00000000\n.word 0x244200CC\n.word 0xA6220026\n.word 0x00021400\n.word 0x00021403\n.word 0x28421000\n.word 0x14400004\n.word 0x24021000\n.word 0xA6220026\n.word 0x24020003\n.globl .L801E60FC\n.L801E60FC:\n.word 0xA6A20000\n.globl .L801E6100\n.L801E6100:\n.word 0x82250028\n.word 0x0C07963B\n.word 0x00002021\n.word 0x8225002A\n.word 0x86260026\n.word 0x0C079646\n.word 0x24040001\n.word 0x0807985A\n.word 0x00000000\n.globl .L801E6124\n.L801E6124:\n.word 0x2402000D\n.word 0xA6A20000\n.globl .L801E612C\n.L801E612C:\n.word 0x96220024\n.word 0x00000000\n.word 0x2442FF00\n.word 0xA6220024\n.word 0x00021400\n.word 0x1C400006\n.word 0x00000000\n.word 0xA6200024\n.word 0x0C07C63F\n.word 0x02202021\n.word 0x0C07C2EC\n.word 0x00000000\n.globl .L801E615C\n.L801E615C:\n.word 0x82250028\n.word 0x0C07963B\n.word 0x24040001\n.globl .L801E6168\n.L801E6168:\n.word 0x86240024\n.word 0x0C07C252\n.word 0x00000000\n.globl .L801E6174\n.L801E6174:\n.word 0x8FBF002C\n.word 0x8FB60028\n.word 0x8FB50024\n.word 0x8FB40020\n.word 0x8FB3001C\n.word 0x8FB20018\n.word 0x8FB10014\n.word 0x8FB00010\n.word 0x27BD0030\n.word 0x03E00008\n.word 0x00000000\n.size func_801E59F8, . - func_801E59F8\n.end func_801E59F8");

/**
 * @brief Render a bordered panel at the given position.
 *
 * If @p text is set, draws it with func_801F0FEC at (x+10, y+7), which
 * advances @p value. Then configures g_menuDisplayCfg
 * with the given position (fixed size 0xF4 x 0x16, iconType=0x55,
 * iconSubType=0) and calls DrawMenuWindow to draw the panel.
 *
 * @param text Text to draw in the panel, or NULL for none.
 * @param data Passed on to the rendering functions.
 * @param value Value passed to rendering functions.
 * @param x X position of the panel.
 * @param y Y position of the panel.
 */
static void func_801E61A0(u8 *text, void *data, void *value, s32 x, s32 y)
{
    MenuDisplayConfig *s = &g_menuDisplayCfg;
    s32 xoff = x + 10;
    s32 yoff = y + 7;

    if (text != NULL)
    {
        value = func_801F0FEC(data, value, xoff, yoff, text, 7);
    }

    s->iconType = 0x55;
    s->iconSubType = 0;
    s->windowBackgroundRect.x = x;
    s->windowBackgroundRect.w = 244;
    s->windowBackgroundRect.y = y;
    s->windowBackgroundRect.h = 22;

    DrawMenuWindow(data, value, ONE, g_menuTint[MENU_TINT_NORMAL]);
}

__asm__(".globl func_801E625C\nfunc_801E625C:\n\t.word 0x27BDFFC0\n\t.word 0xAFB20020\n\t.word 0x00809021\n\t.word 0x3C028008\n\t.word 0xAFB1001C\n\t.word 0x8C513848\n\t.word 0x8FA20054\n\t.word 0x8FA40050\n\t.word 0x00A04021\n\t.word 0xAFB70034\n\t.word 0x00C0B821\n\t.word 0xAFB30024\n\t.word 0x00E09821\n\t.word 0xAFB5002C\n\t.word 0x24150008\n\t.word 0xAFBF003C\n\t.word 0xAFBE0038\n\t.word 0xAFB60030\n\t.word 0xAFB40028\n\t.word 0x14400009\n\t.word 0xAFB00018\n\t.word 0x24150002\n\t.word 0x00111042\n\t.word 0x3C03007F\n\t.word 0x34637F7F\n\t.word 0x00431024\n\t.word 0x3C03FF00\n\t.word 0x02231824\n\t.word 0x00438825\n\t.word 0x00041040\n\t.word 0x00441021\n\t.word 0x00021140\n\t.word 0x04410003\n\t.word 0x00028303\n\t.word 0x24420FFF\n\t.word 0x00028303\n\t.word 0x16000002\n\t.word 0x02402021\n\t.word 0x24100001\n\t.word 0x01002821\n\t.word 0x24060044\n\t.word 0x02E03821\n\t.word 0xAFB30010\n\t.word 0x0C00BFCD\n\t.word 0xAFB10014\n\t.word 0x00404021\n\t.word 0x24020002\n\t.word 0xA1020003\n\t.word 0x3C02E200\n\t.word 0xAD020004\n\t.word 0x01001021\n\t.word 0xAD000008\n\t.word 0x00080A00\n\t.word 0x8A540002\n\t.word 0xAA410002\n\t.word 0xA9140002\n\t.word 0x2508000C\n\t.word 0x3C07E100\n\t.word 0x34E7041E\n\t.word 0x3C03E201\n\t.word 0x346303FF\n\t.word 0x24060007\n\t.word 0x24050064\n\t.word 0x26E40008\n\t.word 0xAD030008\n\t.word 0x26630003\n\t.word 0xA5030016\n\t.word 0x24030008\n\t.word 0xA503001E\n\t.word 0x00151980\n\t.word 0x24633810\n\t.word 0x00031C00\n\t.word 0xAD110010\n\t.word 0xA1060003\n\t.word 0xAD070004\n\t.word 0xAD00000C\n\t.word 0xA1050013\n\t.word 0xA5040014\n\t.word 0xA510001C\n\t.word 0xAD030018\n\t.word 0x00080A00\n\t.word 0x8A560002\n\t.word 0xAA410002\n\t.word 0xA9160002\n\t.word 0x2448002C\n\t.word 0x3C03E20F\n\t.word 0x34635FDF\n\t.word 0xAD030008\n\t.word 0x24030060\n\t.word 0xA503001C\n\t.word 0x24030010\n\t.word 0xA503001E\n\t.word 0x3C033890\n\t.word 0xAD110010\n\t.word 0xA1060003\n\t.word 0xAD070004\n\t.word 0xAD00000C\n\t.word 0xA1050013\n\t.word 0xA5040014\n\t.word 0xA5130016\n\t.word 0xAD030018\n\t.word 0x00080A00\n\t.word 0x8A5E0002\n\t.word 0xAA410002\n\t.word 0xA91E0002\n\t.word 0x2442004C\n\t.word 0x8FBF003C\n\t.word 0x8FBE0038\n\t.word 0x8FB70034\n\t.word 0x8FB60030\n\t.word 0x8FB5002C\n\t.word 0x8FB40028\n\t.word 0x8FB30024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0040\n\t.word 0x03E00008\n\t.word 0x00000000\n");

__asm__(".globl func_801E6438\nfunc_801E6438:\n\t.word 0x27BDFFC8\n\t.word 0xAFB20020\n\t.word 0x00A09021\n\t.word 0xAFB00018\n\t.word 0x00C08021\n\t.word 0xAFB60030\n\t.word 0x00E0B021\n\t.word 0xAFBF0034\n\t.word 0xAFB5002C\n\t.word 0xAFB40028\n\t.word 0xAFB30024\n\t.word 0xAFB1001C\n\t.word 0x80840029\n\t.word 0x8FB50048\n\t.word 0x24840032\n\t.word 0x0C079668\n\t.word 0x26B30005\n\t.word 0x00408821\n\t.word 0x0C00B9E9\n\t.word 0x02202021\n\t.word 0x02402021\n\t.word 0x02002821\n\t.word 0x2414011C\n\t.word 0x02821023\n\t.word 0x00021FC2\n\t.word 0x00431021\n\t.word 0x00021043\n\t.word 0x02C23021\n\t.word 0x02603821\n\t.word 0x24020007\n\t.word 0xAFB10010\n\t.word 0x0C07C3FB\n\t.word 0xAFA20014\n\t.word 0x02402021\n\t.word 0x00402821\n\t.word 0x24070003\n\t.word 0x3C108008\n\t.word 0x3C028020\n\t.word 0x8E063848\n\t.word 0x2443AB00\n\t.word 0xA0600010\n\t.word 0xA0600011\n\t.word 0xA456AB00\n\t.word 0x24020014\n\t.word 0xA4750002\n\t.word 0xA4740004\n\t.word 0x0C07D7D8\n\t.word 0xA4620006\n\t.word 0x02402021\n\t.word 0x00402821\n\t.word 0x8E073848\n\t.word 0x0C07BE6B\n\t.word 0x24061000\n\t.word 0x8FBF0034\n\t.word 0x8FB60030\n\t.word 0x8FB5002C\n\t.word 0x8FB40028\n\t.word 0x8FB30024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0038\n\t.word 0x03E00008\n\t.word 0x00000000\n");

__asm__(".globl func_801E6538\nfunc_801E6538:\n\t.word 0x27BDFFB8\n\t.word 0x3C02801E\n\t.word 0xAFB40030\n\t.word 0x24547094\n\t.word 0x3C028008\n\t.word 0x8C423848\n\t.word 0xAFBE0040\n\t.word 0x00A0F021\n\t.word 0xAFB20028\n\t.word 0x00C09021\n\t.word 0xAFB60038\n\t.word 0x00E0B021\n\t.word 0xAFB7003C\n\t.word 0x26970001\n\t.word 0xAFBF0044\n\t.word 0xAFB50034\n\t.word 0xAFB3002C\n\t.word 0xAFB10024\n\t.word 0xAFB00020\n\t.word 0xAFA40048\n\t.word 0xAFA0001C\n\t.word 0xAFA20018\n\t.word 0x92830000\n\t.word 0x240200FF\n\t.word 0x10620065\n\t.word 0x24150007\n\t.word 0x26D1000F\n\t.word 0x92E20002\n\t.word 0x8FA80058\n\t.word 0x92E30000\n\t.word 0x00000000\n\t.word 0x14600010\n\t.word 0x01029821\n\t.word 0x92840000\n\t.word 0x0C00C3F7\n\t.word 0x00000000\n\t.word 0x03C02021\n\t.word 0x02402821\n\t.word 0x24460080\n\t.word 0x8FA90018\n\t.word 0x02203821\n\t.word 0xAFB30010\n\t.word 0x0C00BFCD\n\t.word 0xAFA90014\n\t.word 0x00409021\n\t.word 0x26D10021\n\t.word 0x08079993\n\t.word 0x24040047\n\t.word 0x3C088007\n\t.word 0x25087378\n\t.word 0x95020AE4\n\t.word 0x92900000\n\t.word 0x30420080\n\t.word 0x10400005\n\t.word 0x24020009\n\t.word 0x16020006\n\t.word 0x24100045\n\t.word 0x0807998C\n\t.word 0x24100046\n\t.word 0x16020002\n\t.word 0x24100046\n\t.word 0x24100045\n\t.word 0x00002021\n\t.word 0x00802821\n\t.word 0x0C009F6D\n\t.word 0x00803021\n\t.word 0x04410002\n\t.word 0x02002021\n\t.word 0x0000A821\n\t.word 0x0C079668\n\t.word 0x00000000\n\t.word 0x03C02021\n\t.word 0x02402821\n\t.word 0x02203021\n\t.word 0x02603821\n\t.word 0xAFA20010\n\t.word 0x0C07C3FB\n\t.word 0xAFB50014\n\t.word 0x00409021\n\t.word 0x0C00DEB7\n\t.word 0x26D1005F\n\t.word 0x24030002\n\t.word 0x14430002\n\t.word 0x00000000\n\t.word 0x26D1006F\n\t.word 0x0C00DEB7\n\t.word 0x00000000\n\t.word 0x24030003\n\t.word 0x14430002\n\t.word 0x00000000\n\t.word 0x26D10079\n\t.word 0x0C00DEB7\n\t.word 0x00000000\n\t.word 0x24030005\n\t.word 0x14430002\n\t.word 0x00000000\n\t.word 0x26D1007B\n\t.word 0x0C00DEB7\n\t.word 0x00000000\n\t.word 0x24030004\n\t.word 0x14430002\n\t.word 0x00000000\n\t.word 0x26D10079\n\t.word 0x26F70008\n\t.word 0x8FA90048\n\t.word 0x26940008\n\t.word 0x81220029\n\t.word 0x8FA8001C\n\t.word 0x00022080\n\t.word 0x00822021\n\t.word 0x00042040\n\t.word 0x24840014\n\t.word 0x0C079668\n\t.word 0x01042021\n\t.word 0x03C02021\n\t.word 0x02402821\n\t.word 0x02203021\n\t.word 0x02603821\n\t.word 0xAFA20010\n\t.word 0x0C07C3FB\n\t.word 0xAFB50014\n\t.word 0x8FA9001C\n\t.word 0x00409021\n\t.word 0x25290001\n\t.word 0x08079964\n\t.word 0xAFA9001C\n\t.word 0x03C02021\n\t.word 0x02402821\n\t.word 0x3C028008\n\t.word 0x24061000\n\t.word 0x3C088020\n\t.word 0x8C473848\n\t.word 0x2508AB00\n\t.word 0xA1000010\n\t.word 0xA1000011\n\t.word 0xA5160000\n\t.word 0x97A90058\n\t.word 0x2402011C\n\t.word 0xA5020004\n\t.word 0x2402006F\n\t.word 0xA5020006\n\t.word 0x0C07BE6B\n\t.word 0xA5090002\n\t.word 0x8FBF0044\n\t.word 0x8FBE0040\n\t.word 0x8FB7003C\n\t.word 0x8FB60038\n\t.word 0x8FB50034\n\t.word 0x8FB40030\n\t.word 0x8FB3002C\n\t.word 0x8FB20028\n\t.word 0x8FB10024\n\t.word 0x8FB00020\n\t.word 0x27BD0048\n\t.word 0x03E00008\n\t.word 0x00000000\n");

/**
 * @brief Configure display panel and invoke rendering callback.
 *
 * Sets up g_menuDisplayCfg with the given position, fixed size (0x11C x 0x25),
 * clears icon fields, and calls DrawMenuWindow with g_menuTint[MENU_TINT_NORMAL]
 * and a caller-supplied 0x1000 parameter.
 *
 * @param a0 Unused.
 * @param a1 First parameter passed through to DrawMenuWindow.
 * @param a2 Second parameter passed through to DrawMenuWindow.
 * @param a3 X position for the display panel.
 * @param arg4 Y position for the display panel.
 */
static void *func_801E67A8(s32 a0, void *a1, void *a2, s32 a3, s32 arg4) {
    s32 cfg = (s32)&g_menuDisplayCfg;

    *(u8 *)(cfg + 0x10) = 0;
    *(u8 *)(cfg + 0x11) = 0;
    *(s16 *)(cfg + 0) = a3;
    *(s16 *)(cfg + 4) = 0x11C;
    *(s16 *)(cfg + 6) = 0x25;
    *(s16 *)(cfg + 2) = arg4;
    return DrawMenuWindow(a1, a2, ONE, g_menuTint[MENU_TINT_NORMAL]);
}

__asm__(".globl func_801E6804\nfunc_801E6804:\n\t.word 0x27BDFFC8\n\t.word 0xAFB20020\n\t.word 0x00A09021\n\t.word 0xAFB00018\n\t.word 0x00C08021\n\t.word 0xAFB5002C\n\t.word 0x00E0A821\n\t.word 0xAFB40028\n\t.word 0x8FB40048\n\t.word 0x24040040\n\t.word 0xAFBF0030\n\t.word 0xAFB30024\n\t.word 0x0C079668\n\t.word 0xAFB1001C\n\t.word 0x00408821\n\t.word 0x0C00B9D1\n\t.word 0x02202021\n\t.word 0x3042FFFF\n\t.word 0x2413011C\n\t.word 0x02621023\n\t.word 0x02402021\n\t.word 0x02002821\n\t.word 0x00021FC2\n\t.word 0x00431021\n\t.word 0x00021043\n\t.word 0x02A23021\n\t.word 0x24020007\n\t.word 0xAFB10010\n\t.word 0xAFA20014\n\t.word 0x0C07C3FB\n\t.word 0x26870005\n\t.word 0x02402021\n\t.word 0x00402821\n\t.word 0x24061000\n\t.word 0x3C028008\n\t.word 0x8C473848\n\t.word 0x3C028020\n\t.word 0x2443AB00\n\t.word 0xA0600010\n\t.word 0xA0600011\n\t.word 0xA455AB00\n\t.word 0x24020014\n\t.word 0xA4740002\n\t.word 0xA4730004\n\t.word 0x0C07BE6B\n\t.word 0xA4620006\n\t.word 0x8FBF0030\n\t.word 0x8FB5002C\n\t.word 0x8FB40028\n\t.word 0x8FB30024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0038\n\t.word 0x03E00008\n\t.word 0x00000000\n");

__asm__(".globl func_801E68E4\nfunc_801E68E4:\n\t.word 0x27BDFFD0\n\t.word 0xAFB20020\n\t.word 0x00809021\n\t.word 0xAFB30024\n\t.word 0x00A09821\n\t.word 0xAFB1001C\n\t.word 0x00E08821\n\t.word 0xAFB00018\n\t.word 0x8FB00040\n\t.word 0xAFBF0028\n\t.word 0x2603001B\n\t.word 0x0C07990E\n\t.word 0xAFA30010\n\t.word 0x2603002F\n\t.word 0x02402021\n\t.word 0x02602821\n\t.word 0x00403021\n\t.word 0x02203821\n\t.word 0x0C07994E\n\t.word 0xAFA30010\n\t.word 0x2603009E\n\t.word 0x02402021\n\t.word 0x02602821\n\t.word 0x00403021\n\t.word 0x02203821\n\t.word 0x0C0799EA\n\t.word 0xAFA30010\n\t.word 0x260300C3\n\t.word 0x02402021\n\t.word 0x02602821\n\t.word 0x00403021\n\t.word 0x02203821\n\t.word 0x0C079A01\n\t.word 0xAFA30010\n\t.word 0x8FBF0028\n\t.word 0x8FB30024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000\n");

__asm__(".section .rodata\n.align 3\n.globl jtbl_801E6FBC\njtbl_801E6FBC:\n.word .L801E6A44\n.word .L801E6A44\n.word .L801E6A20\n.word .L801E6AFC\n.word .L801E6AE0\n.word .L801E6AFC\n.section .text\n.globl func_801E698C\n.type func_801E698C, @function\nfunc_801E698C:\n.ent func_801E698C\n.word 0x27BDFFB8\n.word 0xAFB7003C\n.word 0x00A0B821\n.word 0xAFB10024\n.word 0x00C08821\n.word 0xAFBE0040\n.word 0x00E0F021\n.word 0x8FA90058\n.word 0x3C02801E\n.word 0xAFB3002C\n.word 0x24536FD4\n.word 0xAFBF0044\n.word 0xAFB60038\n.word 0xAFB50034\n.word 0xAFB40030\n.word 0xAFB20028\n.word 0xAFB00020\n.word 0xAFA40048\n.word 0x25360005\n.word 0x25350008\n.globl .L801E69DC\n.L801E69DC:\n.word 0x96630000\n.word 0x3402FFFF\n.word 0x106200B6\n.word 0x02E02021\n.word 0x96630006\n.word 0x00000000\n.word 0x2C620006\n.word 0x104000A2\n.word 0x24140007\n.word 0x3C02801E\n.word 0x24426FBC\n.word 0x00031880\n.word 0x00621821\n.word 0x8C620000\n.word 0x00000000\n.word 0x00400008\n.word 0x00000000\n.globl .L801E6A20\n.L801E6A20:\n.word 0x8FAA0048\n.word 0x00000000\n.word 0x9142002D\n.word 0x00000000\n.word 0x14400005\n.word 0x3C098007\n.word 0x00008021\n.word 0x08079A9A\n.word 0x0200A021\n.globl .L801E6A44\n.L801E6A44:\n.word 0x3C098007\n.globl .L801E6A48\n.L801E6A48:\n.word 0x25297378\n.word 0x95220AE4\n.word 0x96630008\n.word 0x00000000\n.word 0x00431024\n.word 0x10400002\n.word 0x24100007\n.word 0x24100001\n.globl .L801E6A68\n.L801E6A68:\n.word 0x96640002\n.word 0x0C079668\n.word 0x27D200B5\n.word 0x02E02021\n.word 0x02202821\n.word 0x02403021\n.word 0x02C03821\n.word 0xAFA20010\n.word 0x0C07C3FB\n.word 0xAFB00014\n.word 0x00408821\n.word 0x12000006\n.word 0x27D20103\n.word 0x24020001\n.word 0x16020003\n.word 0x00408021\n.word 0x24020007\n.word 0x00408021\n.globl .L801E6AB0\n.L801E6AB0:\n.word 0x96640004\n.word 0x0C079668\n.word 0x00000000\n.word 0x02E02021\n.word 0x02202821\n.word 0x02403021\n.word 0x02C03821\n.word 0xAFA20010\n.word 0x0C07C3FB\n.word 0xAFB00014\n.word 0x08079B21\n.word 0x00408821\n.globl .L801E6AE0\n.L801E6AE0:\n.word 0x8FAA0048\n.word 0x00000000\n.word 0x9142002E\n.word 0x00000000\n.word 0x14400003\n.word 0x3C038007\n.word 0x0000A021\n.globl .L801E6AFC\n.L801E6AFC:\n.word 0x3C038007\n.globl .L801E6B00\n.L801E6B00:\n.word 0x24637E58\n.word 0x96620008\n.word 0x9668000A\n.word 0x00431021\n.word 0x90430000\n.word 0x24020004\n.word 0x00431023\n.word 0x00022280\n.word 0x0104102A\n.word 0x1040000A\n.word 0x27D200B9\n.word 0x250800AA\n.word 0x05000005\n.word 0x0088102A\n.word 0x14400004\n.word 0x00801821\n.word 0x08079AD3\n.word 0x01001821\n.globl .L801E6B48\n.L801E6B48:\n.word 0x00001821\n.globl .L801E6B4C\n.L801E6B4C:\n.word 0x00604021\n.globl .L801E6B50\n.L801E6B50:\n.word 0x0088102A\n.word 0x1040000A\n.word 0x00000000\n.word 0x2508FF56\n.word 0x0104102A\n.word 0x14400005\n.word 0x00801821\n.word 0x29021001\n.word 0x10400002\n.word 0x24031000\n.word 0x01001821\n.globl .L801E6B7C\n.L801E6B7C:\n.word 0x00604021\n.globl .L801E6B80\n.L801E6B80:\n.word 0x02E02021\n.word 0x02202821\n.word 0x02403021\n.word 0x02C03821\n.word 0xA668000A\n.word 0xAFA80010\n.word 0x0C079897\n.word 0xAFB40014\n.word 0x00408821\n.word 0x96630006\n.word 0x24020005\n.word 0x1062000F\n.word 0x27D200A1\n.word 0x02E02021\n.word 0x02202821\n.word 0x24060140\n.word 0x02403821\n.word 0x3C028008\n.word 0x00141980\n.word 0x8C423848\n.word 0x24630002\n.word 0xAFB50010\n.word 0xAFA30018\n.word 0x0C00C03E\n.word 0xAFA20014\n.word 0x08079B05\n.word 0x00408821\n.globl .L801E6BEC\n.L801E6BEC:\n.word 0x0C079668\n.word 0x24040048\n.word 0x02E02021\n.word 0x02202821\n.word 0x02403021\n.word 0x02A03821\n.word 0xAFA20010\n.word 0x0C00B15B\n.word 0xAFB40014\n.word 0x00408821\n.globl .L801E6C14\n.L801E6C14:\n.word 0x96630006\n.word 0x24020005\n.word 0x1062000F\n.word 0x27D2012B\n.word 0x02E02021\n.word 0x02202821\n.word 0x24060141\n.word 0x02403821\n.word 0x3C028008\n.word 0x00141980\n.word 0x8C423848\n.word 0x24630002\n.word 0xAFB50010\n.word 0xAFA30018\n.word 0x0C00C03E\n.word 0xAFA20014\n.word 0x08079B21\n.word 0x00408821\n.globl .L801E6C5C\n.L801E6C5C:\n.word 0x0C079668\n.word 0x24040049\n.word 0x02E02021\n.word 0x02202821\n.word 0x02403021\n.word 0x02A03821\n.word 0xAFA20010\n.word 0x0C00B15B\n.word 0xAFB40014\n.word 0x00408821\n.globl .L801E6C84\n.L801E6C84:\n.word 0x27D20018\n.word 0x26B50010\n.word 0x96640000\n.word 0x0C079668\n.word 0x26730010\n.word 0x02E02021\n.word 0x02202821\n.word 0x02403021\n.word 0x02C03821\n.word 0xAFA20010\n.word 0x0C07C3FB\n.word 0xAFB40014\n.word 0x00408821\n.word 0x08079A77\n.word 0x26D60010\n.globl .L801E6CC0\n.L801E6CC0:\n.word 0x02202821\n.word 0x3C028008\n.word 0x24061000\n.word 0x3C098020\n.word 0x8C473848\n.word 0x2529AB00\n.word 0xA1200010\n.word 0xA1200011\n.word 0xA53E0000\n.word 0x97AA0058\n.word 0x24020150\n.word 0xA5220004\n.word 0x240200B7\n.word 0xA5220006\n.word 0x0C07BE6B\n.word 0xA52A0002\n.word 0x8FBF0044\n.word 0x8FBE0040\n.word 0x8FB7003C\n.word 0x8FB60038\n.word 0x8FB50034\n.word 0x8FB40030\n.word 0x8FB3002C\n.word 0x8FB20028\n.word 0x8FB10024\n.word 0x8FB00020\n.word 0x27BD0048\n.word 0x03E00008\n.word 0x00000000\n.size func_801E698C, . - func_801E698C\n.end func_801E698C");

__asm__(".globl func_801E6D34\nfunc_801E6D34:\n\t.word 0x27BDFFD0\n\t.word 0xAFB1001C\n\t.word 0x00808821\n\t.word 0xAFB20020\n\t.word 0x00A09021\n\t.word 0xAFB00018\n\t.word 0x00C08021\n\t.word 0xAFBF0028\n\t.word 0x0C07C6BF\n\t.word 0xAFB30024\n\t.word 0x86240024\n\t.word 0x0C00B9F1\n\t.word 0x00000000\n\t.word 0x0C00AA22\n\t.word 0x00000000\n\t.word 0x86230026\n\t.word 0x00409821\n\t.word 0x28621000\n\t.word 0x1040001B\n\t.word 0x00601021\n\t.word 0x04410003\n\t.word 0x00021983\n\t.word 0x2442003F\n\t.word 0x00021983\n\t.word 0x3C028020\n\t.word 0x2442A3C8\n\t.word 0x00031840\n\t.word 0x00621821\n\t.word 0x94620000\n\t.word 0x00000000\n\t.word 0x00021880\n\t.word 0x00621821\n\t.word 0x00031100\n\t.word 0x00431023\n\t.word 0x00021040\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x24420FFF\n\t.word 0x00021303\n\t.word 0xAFA00010\n\t.word 0x02202021\n\t.word 0x02402821\n\t.word 0x02003021\n\t.word 0x0C079A39\n\t.word 0x2447004B\n\t.word 0x00408021\n\t.word 0x2403001F\n\t.word 0x02202021\n\t.word 0x02402821\n\t.word 0x02003021\n\t.word 0x24070018\n\t.word 0x0C079A63\n\t.word 0xAFA30010\n\t.word 0x24030006\n\t.word 0x02402821\n\t.word 0x00403021\n\t.word 0xAFA30010\n\t.word 0x8E240020\n\t.word 0x0C079868\n\t.word 0x24070018\n\t.word 0x0C07C6C4\n\t.word 0x00408021\n\t.word 0x0C00AA2E\n\t.word 0x02602021\n\t.word 0x02001021\n\t.word 0x8FBF0028\n\t.word 0x8FB30024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000\n");

__asm__(".globl func_801E6E58\nfunc_801E6E58:\n\t.word 0x27BDFFE0\n\t.word 0x3C04801E\n\t.word 0x248459F8\n\t.word 0x3C05801E\n\t.word 0x24A56D34\n\t.word 0xAFBF001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0x0C07C5E7\n\t.word 0xAFB00010\n\t.word 0x3C10801E\n\t.word 0x00002021\n\t.word 0x00408821\n\t.word 0x3C028007\n\t.word 0x24527E58\n\t.word 0x0C07C252\n\t.word 0xA60070EC\n\t.word 0x3C02801E\n\t.word 0x24476FD4\n\t.word 0x3406FFFF\n\t.word 0x24050004\n\t.word 0x960270EC\n\t.word 0x00000000\n\t.word 0x00021100\n\t.word 0x00472021\n\t.word 0x94820000\n\t.word 0x00000000\n\t.word 0x10460015\n\t.word 0x00000000\n\t.word 0x94830006\n\t.word 0x00000000\n\t.word 0x28620006\n\t.word 0x1040000B\n\t.word 0x28620003\n\t.word 0x14400009\n\t.word 0x00000000\n\t.word 0x94820008\n\t.word 0x00000000\n\t.word 0x02421021\n\t.word 0x90420000\n\t.word 0x00000000\n\t.word 0x00A21023\n\t.word 0x00021280\n\t.word 0xA482000A\n\t.word 0x960270EC\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0x08079BAB\n\t.word 0xA60270EC\n\t.word 0x1220000C\n\t.word 0x00000000\n\t.word 0x0C07961F\n\t.word 0x02202021\n\t.word 0x02202021\n\t.word 0x24021000\n\t.word 0xA6200024\n\t.word 0xA6220026\n\t.word 0x0C079608\n\t.word 0xA2200029\n\t.word 0x02202021\n\t.word 0x0C07967E\n\t.word 0xA082002B\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000\n");
