/**
 * @file fe_object1b.c
 *
 * The PsyQ 4.3 (gcc 2.8.0) island that sits between @c func_800A63AC and
 * the end of the original fe_object1 translation unit. The functions in
 * this file are originally compiled with the PsyQ 4.3 toolchain — their
 * FILLED branch-delay-slot epilogues (`jr ra; addiu sp` instead of PsyQ
 * 4.1's `addiu sp; jr ra; nop`) are the dead giveaway. The rest of
 * fe_object1 is PsyQ 4.1, so these had to live in a separate translation
 * unit (added to @c PSYQ43_SRCS in the Makefile).
 *
 * Everything below was originally INCLUDE_ASM in fe_object1.c with notes
 * to "split the file" — this is that split.
 */

#include "common.h"
#include "field.h"
#include "psxsdk/libapi.h"
#include "psxsdk/libc.h"
#include "psxsdk/libgte.h"
#include "psxsdk/libgpu.h"
#include "field/fe_object1.h"
#include "field/fe_object1b.h"
#include "field/fe_object2.h"

extern POLY_G3 *D_800D5EE0[2];
extern POLY_G4 *D_800D5EE8[2];
extern POLY_FT3 *D_800D6600[2];
extern POLY_FT4 *D_800D6610[2];
extern u16 D_800D6720[];
extern long D_800DD6C8;
extern u8 D_800DD6D0[];

/**
 * @brief Per-frame entity render pipeline orchestrator.
 *
 * Three-phase walk over the @c D_800D9630[] entity slot table:
 *
 *  1. **Prepare**: for each active slot (@c slot->base @c != -1), call
 *     @c func_800AA5F8 (per-entity preparation).
 *
 *  2. **Cache update / vertex backup**: for each active slot, either
 *     copy its @c POLY_FT4 / @c POLY_GT4 vertex blocks from the main
 *     buffer to the alt buffer (when @c flags @c & @c 0x10 = DIRTY), or
 *     update the entity's cached @c ctxId / @c frameKey (when not).
 *
 *  3. **Transform** (call @c func_800ACBD4 with the OT base + 1) — runs
 *     the GTE transform pass for all queued vertices.
 *
 *  4. **OT linkage**: for each active slot with @c READY bit set, walk
 *     the slot's quads and link each transformed primitive (via the
 *     classic @c setaddr(prim,getaddr(ot)) + @c setaddr(ot,prim) pair)
 *     into the ordering table at the slot's per-vertex OT index.
 *
 * @note Permuter base at @c permuter/func_800A63AC/base.c sits at 77.02%
 *       — function structure and the three loops match; remaining diff
 *       is register-allocation cascade (reg names s1/s2/s3 shuffled,
 *       t-regs in different slots) and a 0x30-byte stack-frame size
 *       gap. Needs permuter to close the last 23%.
 */
__asm__(".globl func_800A63AC\nfunc_800A63AC:\n\t.word 0x3C038008\n\t.word 0x90625388\n\t.word 0x27BDFF98\n\t.word 0xAFB3004C\n\t.word 0x00809821\n\t.word 0xAFB10044\n\t.word 0x00008821\n\t.word 0xAFBF0060\n\t.word 0xAFB7005C\n\t.word 0xAFB60058\n\t.word 0xAFB50054\n\t.word 0xAFB40050\n\t.word 0xAFB20048\n\t.word 0xAFB00040\n\t.word 0x10400012\n\t.word 0xAFA5006C\n\t.word 0x2414FFFF\n\t.word 0x00609021\n\t.word 0x3C02800E\n\t.word 0x24509630\n\t.word 0x8E020000\n\t.word 0x00000000\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x10540003\n\t.word 0x00000000\n\t.word 0x0C02A97E\n\t.word 0x02202021\n\t.word 0x92425388\n\t.word 0x26310001\n\t.word 0x0222102A\n\t.word 0x1440FFF4\n\t.word 0x26100004\n\t.word 0x3C028008\n\t.word 0x90425388\n\t.word 0x00000000\n\t.word 0x104000D9\n\t.word 0x00008821\n\t.word 0x3C02800E\n\t.word 0x24499630\n\t.word 0x01209021\n\t.word 0x8D240000\n\t.word 0x00000000\n\t.word 0x8C830000\n\t.word 0x2402FFFF\n\t.word 0x106200CB\n\t.word 0x3C028008\n\t.word 0x90830060\n\t.word 0x00000000\n\t.word 0x30620010\n\t.word 0x104000A0\n\t.word 0x306200EF\n\t.word 0xA0820060\n\t.word 0x8D230000\n\t.word 0x00000000\n\t.word 0x90620060\n\t.word 0x00000000\n\t.word 0x34420008\n\t.word 0xA0620060\n\t.word 0x8D250000\n\t.word 0x00000000\n\t.word 0x8CA60058\n\t.word 0x8CA70054\n\t.word 0x00000000\n\t.word 0x14E60002\n\t.word 0x00004021\n\t.word 0x8CA6005C\n\t.word 0x01006821\n\t.word 0x8CA50000\n\t.word 0x01005821\n\t.word 0x8CA20030\n\t.word 0x01006021\n\t.word 0x000218C0\n\t.word 0x00621823\n\t.word 0x8CA20034\n\t.word 0x00031880\n\t.word 0x000220C0\n\t.word 0x00822021\n\t.word 0x00042080\n\t.word 0x00E31021\n\t.word 0x00448021\n\t.word 0x00C31821\n\t.word 0x8CA20024\n\t.word 0x00000000\n\t.word 0x1840007D\n\t.word 0x0064C021\n\t.word 0x01207821\n\t.word 0x01005021\n\t.word 0x8DE20000\n\t.word 0x00000000\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x8C42001C\n\t.word 0x00000000\n\t.word 0x01421021\n\t.word 0x84420012\n\t.word 0x00000000\n\t.word 0x1840002B\n\t.word 0x00002821\n\t.word 0x01403821\n\t.word 0x000D1140\n\t.word 0x00583021\n\t.word 0x00502021\n\t.word 0x8D220000\n\t.word 0x00000000\n\t.word 0x8C430080\n\t.word 0x00081040\n\t.word 0x00431021\n\t.word 0x94420000\n\t.word 0x00000000\n\t.word 0x10400011\n\t.word 0x00000000\n\t.word 0x8C950000\n\t.word 0x8C960004\n\t.word 0x8C970008\n\t.word 0x8C99000C\n\t.word 0xACD50000\n\t.word 0xACD60004\n\t.word 0xACD70008\n\t.word 0xACD9000C\n\t.word 0x8C950010\n\t.word 0x8C960014\n\t.word 0x8C970018\n\t.word 0x8C99001C\n\t.word 0xACD50010\n\t.word 0xACD60014\n\t.word 0xACD70018\n\t.word 0xACD9001C\n\t.word 0x24C60020\n\t.word 0x8D220000\n\t.word 0x24840020\n\t.word 0x8C420000\n\t.word 0x25AD0001\n\t.word 0x8C42001C\n\t.word 0x00000000\n\t.word 0x00E21021\n\t.word 0x84420012\n\t.word 0x24A50001\n\t.word 0x00A2102A\n\t.word 0x1440FFDB\n\t.word 0x25080001\n\t.word 0x8DE20000\n\t.word 0x00000000\n\t.word 0x8C420000\n\t.word 0x00002821\n\t.word 0x8C430038\n\t.word 0x8C42001C\n\t.word 0x00031940\n\t.word 0x02032021\n\t.word 0x01421021\n\t.word 0x84420016\n\t.word 0x00000000\n\t.word 0x18400030\n\t.word 0x03031821\n\t.word 0x01407021\n\t.word 0x000B1080\n\t.word 0x004B1021\n\t.word 0x000210C0\n\t.word 0x00443021\n\t.word 0x00433821\n\t.word 0x8D220000\n\t.word 0x00000000\n\t.word 0x8C430080\n\t.word 0x00081040\n\t.word 0x00431021\n\t.word 0x94420000\n\t.word 0x00000000\n\t.word 0x10400012\n\t.word 0x00E01821\n\t.word 0x00C01021\n\t.word 0x24C40020\n\t.word 0x8C550000\n\t.word 0x8C560004\n\t.word 0x8C570008\n\t.word 0x8C59000C\n\t.word 0xAC750000\n\t.word 0xAC760004\n\t.word 0xAC770008\n\t.word 0xAC79000C\n\t.word 0x24420010\n\t.word 0x1444FFF6\n\t.word 0x24630010\n\t.word 0x8C550000\n\t.word 0x8C560004\n\t.word 0xAC750000\n\t.word 0xAC760004\n\t.word 0x24C60028\n\t.word 0x00111080\n\t.word 0x00521021\n\t.word 0x8C420000\n\t.word 0x24E70028\n\t.word 0x8C420000\n\t.word 0x256B0001\n\t.word 0x8C42001C\n\t.word 0x00000000\n\t.word 0x01C21021\n\t.word 0x84420016\n\t.word 0x24A50001\n\t.word 0x00A2102A\n\t.word 0x1440FFD8\n\t.word 0x25080001\n\t.word 0x8DE20000\n\t.word 0x00000000\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x8C420024\n\t.word 0x258C0001\n\t.word 0x0182102A\n\t.word 0x1440FF87\n\t.word 0x254A0020\n\t.word 0x8D240000\n\t.word 0x00000000\n\t.word 0x90850060\n\t.word 0x00000000\n\t.word 0x30A20001\n\t.word 0x14400010\n\t.word 0x00000000\n\t.word 0x8C830008\n\t.word 0x8C820078\n\t.word 0x00000000\n\t.word 0x1462000B\n\t.word 0x00000000\n\t.word 0x94830052\n\t.word 0x9482007C\n\t.word 0x00000000\n\t.word 0x14620006\n\t.word 0x30A20018\n\t.word 0x14400015\n\t.word 0x3C028008\n\t.word 0x34A20010\n\t.word 0x080299E3\n\t.word 0xA0820060\n\t.word 0x8D230000\n\t.word 0x00000000\n\t.word 0x90620060\n\t.word 0x00000000\n\t.word 0x304200E7\n\t.word 0xA0620060\n\t.word 0x8D230000\n\t.word 0x00000000\n\t.word 0x8C620008\n\t.word 0x00000000\n\t.word 0xAC620078\n\t.word 0x8D230000\n\t.word 0x00000000\n\t.word 0x94620052\n\t.word 0x00000000\n\t.word 0xA462007C\n\t.word 0x3C028008\n\t.word 0x90425388\n\t.word 0x26310001\n\t.word 0x0222102A\n\t.word 0x1440FF2C\n\t.word 0x25290004\n\t.word 0x8FA5006C\n\t.word 0x0C02B2F5\n\t.word 0x26640004\n\t.word 0x3C028008\n\t.word 0x90425388\n\t.word 0x00000000\n\t.word 0x104000A5\n\t.word 0x00008821\n\t.word 0x3C0A00FF\n\t.word 0x354AFFFF\n\t.word 0x3C0FFF00\n\t.word 0x3C02800E\n\t.word 0x24479630\n\t.word 0x8CE40000\n\t.word 0x00000000\n\t.word 0x8C850000\n\t.word 0x2402FFFF\n\t.word 0x10A20095\n\t.word 0x3C028008\n\t.word 0x90820060\n\t.word 0x00000000\n\t.word 0x30420008\n\t.word 0x10400090\n\t.word 0x3C028008\n\t.word 0x00004021\n\t.word 0x01006821\n\t.word 0x01005821\n\t.word 0x01006021\n\t.word 0x8CA30030\n\t.word 0x8C840054\n\t.word 0x000310C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x8CA30034\n\t.word 0x00822021\n\t.word 0x000310C0\n\t.word 0x00431021\n\t.word 0x00021080\n\t.word 0x8CA30024\n\t.word 0x00000000\n\t.word 0x1860007D\n\t.word 0x00828021\n\t.word 0x00E07021\n\t.word 0x01004821\n\t.word 0x8DC20000\n\t.word 0x00000000\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x8C42001C\n\t.word 0x00000000\n\t.word 0x01221021\n\t.word 0x84420012\n\t.word 0x00000000\n\t.word 0x1840002D\n\t.word 0x00002821\n\t.word 0x000D1140\n\t.word 0x00503021\n\t.word 0x8CE20000\n\t.word 0x00000000\n\t.word 0x8C420080\n\t.word 0x00082040\n\t.word 0x00821821\n\t.word 0x94620000\n\t.word 0x00000000\n\t.word 0x10400016\n\t.word 0x00021080\n\t.word 0x00531021\n\t.word 0x8CC30000\n\t.word 0x8C420000\n\t.word 0x006F1824\n\t.word 0x004A1024\n\t.word 0x00621825\n\t.word 0xACC30000\n\t.word 0x8CE20000\n\t.word 0x00000000\n\t.word 0x8C420080\n\t.word 0x00000000\n\t.word 0x00821021\n\t.word 0x94440000\n\t.word 0x00000000\n\t.word 0x00042080\n\t.word 0x00932021\n\t.word 0x8C820000\n\t.word 0x00CA1824\n\t.word 0x004F1024\n\t.word 0x00431025\n\t.word 0xAC820000\n\t.word 0x8CE20000\n\t.word 0x25080001\n\t.word 0x8C420000\n\t.word 0x24C60020\n\t.word 0x8C42001C\n\t.word 0x00000000\n\t.word 0x01221021\n\t.word 0x84420012\n\t.word 0x24A50001\n\t.word 0x00A2102A\n\t.word 0x1440FFD7\n\t.word 0x25AD0001\n\t.word 0x8DC20000\n\t.word 0x00000000\n\t.word 0x8C420000\n\t.word 0x00002821\n\t.word 0x8C430038\n\t.word 0x8C42001C\n\t.word 0x00031940\n\t.word 0x01221021\n\t.word 0x84420016\n\t.word 0x00000000\n\t.word 0x1840002F\n\t.word 0x02032021\n\t.word 0x000B1080\n\t.word 0x004B1021\n\t.word 0x000210C0\n\t.word 0x00443021\n\t.word 0x8CE20000\n\t.word 0x00000000\n\t.word 0x8C420080\n\t.word 0x00082040\n\t.word 0x00821821\n\t.word 0x94620000\n\t.word 0x00000000\n\t.word 0x10400016\n\t.word 0x00021080\n\t.word 0x00531021\n\t.word 0x8CC30000\n\t.word 0x8C420000\n\t.word 0x006F1824\n\t.word 0x004A1024\n\t.word 0x00621825\n\t.word 0xACC30000\n\t.word 0x8CE20000\n\t.word 0x00000000\n\t.word 0x8C420080\n\t.word 0x00000000\n\t.word 0x00821021\n\t.word 0x94440000\n\t.word 0x00000000\n\t.word 0x00042080\n\t.word 0x00932021\n\t.word 0x8C820000\n\t.word 0x00CA1824\n\t.word 0x004F1024\n\t.word 0x00431025\n\t.word 0xAC820000\n\t.word 0x8CE20000\n\t.word 0x25080001\n\t.word 0x8C420000\n\t.word 0x24C60028\n\t.word 0x8C42001C\n\t.word 0x00000000\n\t.word 0x01221021\n\t.word 0x84420016\n\t.word 0x24A50001\n\t.word 0x00A2102A\n\t.word 0x1440FFD7\n\t.word 0x256B0001\n\t.word 0x8DC20000\n\t.word 0x00000000\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x8C420024\n\t.word 0x258C0001\n\t.word 0x0182102A\n\t.word 0x1440FF87\n\t.word 0x25290020\n\t.word 0x3C028008\n\t.word 0x90425388\n\t.word 0x26310001\n\t.word 0x0222102A\n\t.word 0x1440FF62\n\t.word 0x24E70004\n\t.word 0x8FBF0060\n\t.word 0x8FB7005C\n\t.word 0x8FB60058\n\t.word 0x8FB50054\n\t.word 0x8FB40050\n\t.word 0x8FB3004C\n\t.word 0x8FB20048\n\t.word 0x8FB10044\n\t.word 0x8FB00040\n\t.word 0x03E00008\n\t.word 0x27BD0068\n");

/**
 * @brief Per-quad vertex transform + GTE scratch dispatch.
 *
 * For each quad in the entity's @c ref->quads array, iterates over its
 * vertices (from @c quad->h0 up to @c quad->h0 @c + @c quad->h2) and
 * dispatches on @c quad->hE flags:
 *
 *  - @c bit 0 set (path A): full keyframe transform — calls
 *    @c SetRotMatrix to set GTE registers, @c SetTransMatrix to push,
 *    interpolates the @c (h18-h8)/(h1A-hA)/(h1C-hC) position triplet by
 *    @c h4/h1E, runs the GTE transform via @c func_80040E74, copies an
 *    8-word vertex block from the source buffer, applies the delta, runs
 *    a second @c func_80040E74 + @c SetRotMatrix pair, increments
 *    @c h4 and either flips the @c hE bit-0 / sets bit-2 (if exhausted)
 *    or sets @c slot->unk78 = -1 (otherwise).
 *
 *  - @c bit 2 set (path B): same single-step transform without the
 *    second round.
 *
 *  - @c neither set (path C): just @c SetRotMatrix + @c SetTransMatrix
 *    on the vertex buffer.
 *
 * After the per-vertex dispatch, calls @c func_800AD048 (or zeroes the
 * D_800D96B0/D_800D6720 entries if the @c slot->flags @c & @c 0x20
 * cached-keyframe path applies) and advances the counters.
 *
 * After the inner loop completes per-quad, calls @c func_800AD0E8 to
 * link @c POLY_FT4 primitives and @c func_800AD300 for @c POLY_GT4.
 *
 * @note Permuter base at @c permuter/func_800A6A80/base.c sits at 56.85%
 *       — three-path branch + shared tail + final calls are in place,
 *       but path A's vertex copy + double-transform sequence is partial
 *       and the stack-frame size is short (0x68 vs target's 0x88).
 *       Needs permuter to close the gap.
 */
__asm__(".globl func_800A6A80\nfunc_800A6A80:\n\t.word 0x27BDFF78\n\t.word 0xAFB20068\n\t.word 0x00C09021\n\t.word 0xAFBF0084\n\t.word 0xAFBE0080\n\t.word 0xAFB7007C\n\t.word 0xAFB60078\n\t.word 0xAFB50074\n\t.word 0xAFB40070\n\t.word 0xAFB3006C\n\t.word 0xAFB10064\n\t.word 0xAFB00060\n\t.word 0xA7A00048\n\t.word 0x8E450000\n\t.word 0xA7A00050\n\t.word 0x8CA20000\n\t.word 0x0000B821\n\t.word 0x8C420024\n\t.word 0x00000000\n\t.word 0x184001A5\n\t.word 0x02E0F021\n\t.word 0x27A90038\n\t.word 0xAFA90058\n\t.word 0x27B60010\n\t.word 0x02E09821\n\t.word 0x0000A021\n\t.word 0x8CA20000\n\t.word 0x8E470000\n\t.word 0x8C42001C\n\t.word 0x8CE60000\n\t.word 0x02621021\n\t.word 0x84550000\n\t.word 0x8CC2001C\n\t.word 0x3C04800D\n\t.word 0x02622821\n\t.word 0x84A20000\n\t.word 0x84A30002\n\t.word 0x08029BFE\n\t.word 0x001588C0\n\t.word 0x94A3000E\n\t.word 0x00000000\n\t.word 0x30620001\n\t.word 0x1040008D\n\t.word 0x30620004\n\t.word 0xAFA00024\n\t.word 0xAFA00028\n\t.word 0xAFA0002C\n\t.word 0x8E430000\n\t.word 0x00000000\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x8C420020\n\t.word 0x00000000\n\t.word 0x02221021\n\t.word 0x84420004\n\t.word 0x8C640004\n\t.word 0x00021180\n\t.word 0x00822021\n\t.word 0x0C0101A9\n\t.word 0x24840014\n\t.word 0x0C0101CD\n\t.word 0x27A40010\n\t.word 0x8E420000\n\t.word 0x00000000\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x8C42001C\n\t.word 0x00000000\n\t.word 0x00538021\n\t.word 0x86020018\n\t.word 0x86030008\n\t.word 0x86040004\n\t.word 0x00431023\n\t.word 0x00820018\n\t.word 0x00001812\n\t.word 0x8602001E\n\t.word 0x00000000\n\t.word 0x0062001A\n\t.word 0x00001012\n\t.word 0x00000000\n\t.word 0xA7A20030\n\t.word 0x8602001A\n\t.word 0x8603000A\n\t.word 0x86040004\n\t.word 0x00431023\n\t.word 0x00820018\n\t.word 0x00001812\n\t.word 0x8602001E\n\t.word 0x00000000\n\t.word 0x0062001A\n\t.word 0x00001012\n\t.word 0x00000000\n\t.word 0xA7A20032\n\t.word 0x8602001C\n\t.word 0x8603000C\n\t.word 0x86040004\n\t.word 0x00431023\n\t.word 0x00820018\n\t.word 0x00001812\n\t.word 0x8602001E\n\t.word 0x00000000\n\t.word 0x0062001A\n\t.word 0x00001012\n\t.word 0x3C06800E\n\t.word 0x24C6D6C8\n\t.word 0x8FA50058\n\t.word 0x27A40030\n\t.word 0x0C01039D\n\t.word 0xA7A20034\n\t.word 0x8E430000\n\t.word 0x26040008\n\t.word 0x8C620000\n\t.word 0x3C06800E\n\t.word 0x24C6D6C8\n\t.word 0x8C420020\n\t.word 0x8FA50058\n\t.word 0x02221021\n\t.word 0x84420004\n\t.word 0x8C630004\n\t.word 0x00021180\n\t.word 0x00431021\n\t.word 0x8C490014\n\t.word 0x8C4A0018\n\t.word 0x8C4B001C\n\t.word 0x8C4C0020\n\t.word 0xAFA90010\n\t.word 0xAFAA0014\n\t.word 0xAFAB0018\n\t.word 0xAFAC001C\n\t.word 0x8C490024\n\t.word 0x8C4A0028\n\t.word 0x8C4B002C\n\t.word 0x8C4C0030\n\t.word 0xAFA90020\n\t.word 0xAFAA0024\n\t.word 0xAFAB0028\n\t.word 0xAFAC002C\n\t.word 0x8FA20024\n\t.word 0x8FA30038\n\t.word 0x8FA7003C\n\t.word 0x8FA80040\n\t.word 0x00431021\n\t.word 0xAFA20024\n\t.word 0x8FA20028\n\t.word 0x8FA3002C\n\t.word 0x00471021\n\t.word 0x00681821\n\t.word 0xAFA20028\n\t.word 0x0C01039D\n\t.word 0xAFA3002C\n\t.word 0x02C02021\n\t.word 0x8FA20024\n\t.word 0x8FA30038\n\t.word 0x8FA5003C\n\t.word 0x8FA60040\n\t.word 0x00431021\n\t.word 0xAFA20024\n\t.word 0x8FA20028\n\t.word 0x8FA3002C\n\t.word 0x00451021\n\t.word 0x00661821\n\t.word 0xAFA20028\n\t.word 0x0C0101A9\n\t.word 0xAFA3002C\n\t.word 0x0C0101CD\n\t.word 0x02C02021\n\t.word 0x96020004\n\t.word 0x8603001E\n\t.word 0x24420001\n\t.word 0xA6020004\n\t.word 0x00021400\n\t.word 0x00021403\n\t.word 0x0062182A\n\t.word 0x10600007\n\t.word 0x2402FFFF\n\t.word 0x9602000E\n\t.word 0x00000000\n\t.word 0x38420001\n\t.word 0x34420004\n\t.word 0x08029BB6\n\t.word 0xA602000E\n\t.word 0x8E430000\n\t.word 0x08029BB6\n\t.word 0xAC620078\n\t.word 0x10400046\n\t.word 0x00000000\n\t.word 0xAFA00024\n\t.word 0xAFA00028\n\t.word 0xAFA0002C\n\t.word 0x8E430000\n\t.word 0x00000000\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x8C420020\n\t.word 0x00000000\n\t.word 0x02221021\n\t.word 0x84420004\n\t.word 0x8C640004\n\t.word 0x00021180\n\t.word 0x00822021\n\t.word 0x0C0101A9\n\t.word 0x24840014\n\t.word 0x0C0101CD\n\t.word 0x27A40010\n\t.word 0x8E420000\n\t.word 0x27A50038\n\t.word 0x8C420000\n\t.word 0x3C09800E\n\t.word 0x8C42001C\n\t.word 0x2526D6C8\n\t.word 0x00538021\n\t.word 0x0C01039D\n\t.word 0x26040018\n\t.word 0x8E430000\n\t.word 0x00000000\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x8C420020\n\t.word 0x02C02021\n\t.word 0x02221021\n\t.word 0x84420004\n\t.word 0x8C630004\n\t.word 0x00021180\n\t.word 0x00431021\n\t.word 0x8C4A0014\n\t.word 0x8C4B0018\n\t.word 0x8C4C001C\n\t.word 0x8C490020\n\t.word 0xAFAA0010\n\t.word 0xAFAB0014\n\t.word 0xAFAC0018\n\t.word 0xAFA9001C\n\t.word 0x8C4A0024\n\t.word 0x8C4B0028\n\t.word 0x8C4C002C\n\t.word 0x8C490030\n\t.word 0xAFAA0020\n\t.word 0xAFAB0024\n\t.word 0xAFAC0028\n\t.word 0xAFA9002C\n\t.word 0x8FA20024\n\t.word 0x8FA30038\n\t.word 0x8FA5003C\n\t.word 0x8FA60040\n\t.word 0x00431021\n\t.word 0xAFA20024\n\t.word 0x8FA20028\n\t.word 0x8FA3002C\n\t.word 0x00451021\n\t.word 0x00661821\n\t.word 0xAFA20028\n\t.word 0x0C0101A9\n\t.word 0xAFA3002C\n\t.word 0x08029BB4\n\t.word 0x02C02021\n\t.word 0x8CC20020\n\t.word 0x00000000\n\t.word 0x02221021\n\t.word 0x84420004\n\t.word 0x8CE40004\n\t.word 0x00021180\n\t.word 0x00822021\n\t.word 0x0C0101A9\n\t.word 0x24840014\n\t.word 0x8E430000\n\t.word 0x00000000\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x8C420020\n\t.word 0x00000000\n\t.word 0x02221021\n\t.word 0x84420004\n\t.word 0x8C640004\n\t.word 0x00021180\n\t.word 0x00822021\n\t.word 0x24840014\n\t.word 0x0C0101CD\n\t.word 0x00000000\n\t.word 0x8E450000\n\t.word 0x00000000\n\t.word 0x8CA80000\n\t.word 0x90A20060\n\t.word 0x8D030020\n\t.word 0x30420020\n\t.word 0x02233821\n\t.word 0x84E40000\n\t.word 0x10400006\n\t.word 0x00000000\n\t.word 0x90A20073\n\t.word 0x84E30004\n\t.word 0x24420001\n\t.word 0x10620010\n\t.word 0x00000000\n\t.word 0x00142880\n\t.word 0x3C0A800E\n\t.word 0x254A96B0\n\t.word 0x00AA2821\n\t.word 0x00143040\n\t.word 0x3C0B800D\n\t.word 0x256B6720\n\t.word 0x00CB3021\n\t.word 0x000420C0\n\t.word 0x8D020018\n\t.word 0x84E70002\n\t.word 0x0C02B412\n\t.word 0x00442021\n\t.word 0x08029BF0\n\t.word 0x00000000\n\t.word 0x84E20002\n\t.word 0x00000000\n\t.word 0x18400019\n\t.word 0x00002021\n\t.word 0x02202821\n\t.word 0x02841821\n\t.word 0x00031080\n\t.word 0x3C0C800E\n\t.word 0x258C96B0\n\t.word 0x004C1021\n\t.word 0x00031840\n\t.word 0x3C09800D\n\t.word 0x25296720\n\t.word 0x00691821\n\t.word 0xAC400000\n\t.word 0xA4600000\n\t.word 0x8E420000\n\t.word 0x00000000\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x8C420020\n\t.word 0x00000000\n\t.word 0x00A21021\n\t.word 0x84420002\n\t.word 0x24840001\n\t.word 0x0082102A\n\t.word 0x1440FFEB\n\t.word 0x02841821\n\t.word 0x8E420000\n\t.word 0x26B50001\n\t.word 0x8C430000\n\t.word 0x00403821\n\t.word 0x00603021\n\t.word 0x8C620020\n\t.word 0x8CC3001C\n\t.word 0x02221021\n\t.word 0x26310008\n\t.word 0x02632821\n\t.word 0x84440002\n\t.word 0x84A20000\n\t.word 0x84A30002\n\t.word 0x0284A021\n\t.word 0x00431021\n\t.word 0x02A2102A\n\t.word 0x1440FEC6\n\t.word 0x00171040\n\t.word 0x8E440000\n\t.word 0x00000000\n\t.word 0x8C880000\n\t.word 0x8C860080\n\t.word 0x8C850054\n\t.word 0x8D030030\n\t.word 0x00C23021\n\t.word 0x000310C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x8D030034\n\t.word 0x00A22821\n\t.word 0x000310C0\n\t.word 0x00431021\n\t.word 0x00021080\n\t.word 0x00A22821\n\t.word 0x97A30048\n\t.word 0x8D02001C\n\t.word 0x00032140\n\t.word 0x00A42021\n\t.word 0x02621021\n\t.word 0x00032840\n\t.word 0x00A32821\n\t.word 0x84470012\n\t.word 0x8D02000C\n\t.word 0x000528C0\n\t.word 0x0C02B43A\n\t.word 0x00452821\n\t.word 0x8E480000\n\t.word 0x00000000\n\t.word 0x8D060000\n\t.word 0x97AA0048\n\t.word 0x8CC30030\n\t.word 0x8D050054\n\t.word 0x000310C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x8CC30034\n\t.word 0x00A22821\n\t.word 0x000310C0\n\t.word 0x00431021\n\t.word 0x00021080\n\t.word 0x00A22821\n\t.word 0x8CC30038\n\t.word 0x97A20050\n\t.word 0x00031940\n\t.word 0x00A32821\n\t.word 0x00022080\n\t.word 0x00822021\n\t.word 0x000420C0\n\t.word 0x00A42021\n\t.word 0x000228C0\n\t.word 0x00A22823\n\t.word 0x00052880\n\t.word 0x8CC20010\n\t.word 0x8CC3001C\n\t.word 0x00452821\n\t.word 0x02631821\n\t.word 0x94620012\n\t.word 0x84670016\n\t.word 0x01425021\n\t.word 0x00021400\n\t.word 0x00021403\n\t.word 0x02E2B821\n\t.word 0xA7AA0048\n\t.word 0x8D020080\n\t.word 0x00173040\n\t.word 0x0C02B4C0\n\t.word 0x00463021\n\t.word 0x8E430000\n\t.word 0x27DE0001\n\t.word 0x8C640000\n\t.word 0x97AB0050\n\t.word 0x8C82001C\n\t.word 0x00602821\n\t.word 0x02621021\n\t.word 0x94430016\n\t.word 0x26730020\n\t.word 0x01635821\n\t.word 0x00031C00\n\t.word 0x00031C03\n\t.word 0xA7AB0050\n\t.word 0x8C820024\n\t.word 0x00000000\n\t.word 0x03C2102A\n\t.word 0x1440FE61\n\t.word 0x02E3B821\n\t.word 0x8FBF0084\n\t.word 0x8FBE0080\n\t.word 0x8FB7007C\n\t.word 0x8FB60078\n\t.word 0x8FB50074\n\t.word 0x8FB40070\n\t.word 0x8FB3006C\n\t.word 0x8FB20068\n\t.word 0x8FB10064\n\t.word 0x8FB00060\n\t.word 0x03E00008\n\t.word 0x27BD0088\n");

/**
 * @brief Reset three field-engine tables.
 *
 * 1. Calls @c memset on each of 64 @c D_800DD6D0
 *    entries (stride 0x30 = 48 bytes), zeroing each in turn.
 * 2. Clears 64 @c s32 entries at @c D_800D6620.
 * 3. Clears 32 @c ModelInstance* pointer entries at @c D_800D9630.
 *
 * The forward for-loops in the scratch source compile to backward
 * @c bgez loops — gcc strength-reduces the index since each iteration
 * is independent.
 */
void func_800A7194(void) {
    s32 i = 0;
    u8 *p = D_800DD6D0;

    do {
        memset(p, 0, 0x30);
        i++;
        p += 0x30;
    } while (i < 64);
    for (i = 0; i < 64; i++) {
        D_800D6620[i] = 0;
    }
    for (i = 0; i < 32; i++) {
        D_800D9630[i] = NULL;
    }
}

/** @brief 8-byte (2-aligned) block copied into a @ref ModelInstance's
 *         @c unk10 region by @c func_800A7224 mode 0. The 2-byte alignment is
 *         what makes the copy emit as an unaligned @c lwl/lwr/swl/swr pair. */
typedef struct {
    u16 a, b, c, d;
} RenderSlotVec4;

/**
 * @brief Per-mode update of a @ref ModelInstance's @c unk10 vector, then a
 *        change-detect that re-snapshots and clears flags when it moved.
 *
 * Dispatches on @p mode over @c D_800D9630[idx]:
 *  - @c mode @c 0: overwrite the 8-byte @c unk10 block from @p vals.
 *  - @c mode @c 1: add @p vals[0..2] into @c unk10 / @c unk12 / @c unk14.
 *  - any other @p mode: leave the vector unchanged.
 *
 * Then (all modes) compares the @c unk10 vector against its snapshot
 * (@c field84 / @c field86 / @c field88); if it changed, clears bits @c 0x18
 * of @c unk60 and refreshes the snapshot.
 *
 * @param idx  Render-slot index into @ref D_800D9630.
 * @param vals Source vector (mode 0 uses 8 bytes; mode 1 uses the first three).
 * @param mode Selects overwrite (0), accumulate (1), or compare-only.
 */
void func_800A7224(s32 idx, u16 *vals, s32 mode) {
    ModelInstance *slot;

    switch (mode) {
    case 0:
        *(RenderSlotVec4 *)&D_800D9630[idx]->unk10 = *(RenderSlotVec4 *)vals;
        break;
    case 1:
        D_800D9630[idx]->unk10 += vals[0];
        D_800D9630[idx]->unk12 += vals[1];
        D_800D9630[idx]->unk14 += vals[2];
        break;
    }

    slot = D_800D9630[idx];
    if ((*(u32 *)&slot->field84 != *(u32 *)&slot->unk10) |
        (slot->field88 != (s16)slot->unk14)) {
        slot->unk60 &= 0xE7;
        D_800D9630[idx]->field84 = D_800D9630[idx]->unk10;
        D_800D9630[idx]->field86 = D_800D9630[idx]->unk12;
        D_800D9630[idx]->field88 = D_800D9630[idx]->unk14;
    }
}

/**
 * @brief Twin of @c func_800A7224 for the @c unk18 vector of an
 *        @ref ModelInstance (same switch + change-detect, offset +8).
 *
 * Dispatches on @p mode over @c D_800D9630[idx]:
 *  - @c mode @c 0: overwrite the 8-byte @c unk18 block from @p vals.
 *  - @c mode @c 1: add @p vals[0..2] into @c unk18 / @c unk1A / @c unk1C.
 *  - any other @p mode: leave the vector unchanged.
 *
 * Then (all modes) compares the @c unk18 vector against its snapshot
 * (@c field8C / @c field8E / @c field90); if it changed, clears bits @c 0x18
 * of @c unk60 and refreshes the snapshot.
 *
 * @param idx  Render-slot index into @ref D_800D9630.
 * @param vals Source vector (mode 0 uses 8 bytes; mode 1 uses the first three).
 * @param mode Selects overwrite (0), accumulate (1), or compare-only.
 */
void func_800A736C(s32 idx, u16 *vals, s32 mode) {
    ModelInstance *slot;

    switch (mode) {
    case 0:
        *(RenderSlotVec4 *)&D_800D9630[idx]->unk18 = *(RenderSlotVec4 *)vals;
        break;
    case 1:
        D_800D9630[idx]->unk18 += vals[0];
        D_800D9630[idx]->unk1A += vals[1];
        D_800D9630[idx]->unk1C += vals[2];
        break;
    }

    slot = D_800D9630[idx];
    if ((*(u32 *)&slot->field8C != *(u32 *)&slot->unk18) |
        (slot->field90 != (s16)slot->unk1C)) {
        slot->unk60 &= 0xE7;
        D_800D9630[idx]->field8C = D_800D9630[idx]->unk18;
        D_800D9630[idx]->field8E = D_800D9630[idx]->unk1A;
        D_800D9630[idx]->field90 = D_800D9630[idx]->unk1C;
    }
}

/**
 * @brief Per-mode write/accumulate of three or four @c s32 values into
 *        a @ref ModelInstance.
 *
 * Dispatches on @p mode over the render slot @c D_800D9630[idx]:
 *  - @c mode @c 0: overwrite the whole @c xform block — a single
 *    @ref EntityRenderXform aggregate copy from @p vals (all four words).
 *  - @c mode @c 1: add @p vals into @c xform.field20 / @c field24 / @c field28
 *    (each read-modify-write reloads the slot pointer; @c field2C untouched).
 *  - any other @p mode: no-op.
 *
 * @param idx   Render-slot index into @ref D_800D9630.
 * @param vals  Transform values to store (mode 0) or accumulate (mode 1).
 * @param mode  Selects overwrite (0), accumulate (1), or no-op.
 */
void func_800A74B4(s32 idx, EntityRenderXform *vals, s32 mode) {
    ModelInstance *slot;

    switch (mode) {
    case 0:
        slot = D_800D9630[idx];
        slot->xform = *vals;
        break;
    case 1:
        D_800D9630[idx]->xform.field20 += vals->field20;
        D_800D9630[idx]->xform.field24 += vals->field24;
        D_800D9630[idx]->xform.field28 += vals->field28;
        break;
    }
}

__asm__(".globl func_800A7564\nfunc_800A7564:\n\t.word 0x27BDFF80\n\t.word 0xAFB20060\n\t.word 0x00809021\n\t.word 0xAFB40068\n\t.word 0x00C0A021\n\t.word 0xAFB5006C\n\t.word 0x00E0A821\n\t.word 0x24020012\n\t.word 0xAFBF0078\n\t.word 0xAFB70074\n\t.word 0xAFB60070\n\t.word 0xAFB30064\n\t.word 0xAFB1005C\n\t.word 0x14A20073\n\t.word 0xAFB00058\n\t.word 0x02A09821\n\t.word 0x02403021\n\t.word 0x00006021\n\t.word 0x00132080\n\t.word 0x3C02800D\n\t.word 0x24456620\n\t.word 0x00851821\n\t.word 0x8C620000\n\t.word 0x01807021\n\t.word 0x94420052\n\t.word 0x00000000\n\t.word 0x1040005C\n\t.word 0x01804021\n\t.word 0x00A07821\n\t.word 0x00604821\n\t.word 0x94CD0000\n\t.word 0x24C60002\n\t.word 0x94C50000\n\t.word 0x24C60002\n\t.word 0x008F2021\n\t.word 0x000C1040\n\t.word 0x8C830000\n\t.word 0x258C0001\n\t.word 0x8C630054\n\t.word 0x00005021\n\t.word 0x00431021\n\t.word 0xA44D0000\n\t.word 0x8C820000\n\t.word 0x000C1840\n\t.word 0x8C420054\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0x24A20001\n\t.word 0xA4620000\n\t.word 0x31A2FFFF\n\t.word 0x1040003B\n\t.word 0x258C0001\n\t.word 0x30ABFFFF\n\t.word 0x94C30000\n\t.word 0x24C60002\n\t.word 0x00082080\n\t.word 0x25080001\n\t.word 0x00082880\n\t.word 0x8D220000\n\t.word 0x25080001\n\t.word 0x8C420058\n\t.word 0x00003821\n\t.word 0x00821021\n\t.word 0xA4430000\n\t.word 0x8D220000\n\t.word 0x94C30000\n\t.word 0x8C420058\n\t.word 0x24C60002\n\t.word 0x00822021\n\t.word 0xA4830002\n\t.word 0x8D220000\n\t.word 0x94C30000\n\t.word 0x8C420058\n\t.word 0x24C60002\n\t.word 0x00A22821\n\t.word 0x1160001D\n\t.word 0xA4A30000\n\t.word 0x24C50003\n\t.word 0x00082080\n\t.word 0x8D220000\n\t.word 0x90C30000\n\t.word 0x8C420058\n\t.word 0x24C60004\n\t.word 0x00821021\n\t.word 0xA0430000\n\t.word 0x8D220000\n\t.word 0x25080001\n\t.word 0x8C420058\n\t.word 0x90A3FFFE\n\t.word 0x00821021\n\t.word 0xA0430001\n\t.word 0x8D220000\n\t.word 0x24E70001\n\t.word 0x8C420058\n\t.word 0x90A3FFFF\n\t.word 0x00821021\n\t.word 0xA0430002\n\t.word 0x8D220000\n\t.word 0x90A30000\n\t.word 0x8C420058\n\t.word 0x24A50004\n\t.word 0x00822021\n\t.word 0x00EB102A\n\t.word 0x1440FFE6\n\t.word 0xA0830003\n\t.word 0x254A0001\n\t.word 0x31A2FFFF\n\t.word 0x0142102A\n\t.word 0x1440FFC8\n\t.word 0x00000000\n\t.word 0x00132080\n\t.word 0x008F1021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x94420052\n\t.word 0x25CE0001\n\t.word 0x01C2102A\n\t.word 0x1440FFA8\n\t.word 0x00000000\n\t.word 0x3C03800D\n\t.word 0x24636620\n\t.word 0x00131080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x8C430058\n\t.word 0x00081080\n\t.word 0x0802A00B\n\t.word 0x00621021\n\t.word 0x24020011\n\t.word 0x14A2022E\n\t.word 0x3C02800D\n\t.word 0x24426620\n\t.word 0x00151880\n\t.word 0x00622821\n\t.word 0x8CA30000\n\t.word 0x8E420010\n\t.word 0x00000000\n\t.word 0xAC620024\n\t.word 0x8CA40000\n\t.word 0x8E430014\n\t.word 0x3C02800D\n\t.word 0xAC5260A0\n\t.word 0xAC830028\n\t.word 0x8CA30000\n\t.word 0x8E420000\n\t.word 0x00000000\n\t.word 0xAC62002C\n\t.word 0x8CA30000\n\t.word 0x96420018\n\t.word 0x00000000\n\t.word 0xAC620030\n\t.word 0x8CA30000\n\t.word 0x9642001A\n\t.word 0x00000000\n\t.word 0xAC620034\n\t.word 0x8CA30000\n\t.word 0x9642001C\n\t.word 0x00000000\n\t.word 0xAC620038\n\t.word 0x8CA30000\n\t.word 0x9642001E\n\t.word 0x00000000\n\t.word 0xAC62003C\n\t.word 0x8E430004\n\t.word 0x8E56000C\n\t.word 0x3C02800C\n\t.word 0xAC433768\n\t.word 0x8E430008\n\t.word 0x3C02800C\n\t.word 0xAFB60054\n\t.word 0xAC43376C\n\t.word 0x00601021\n\t.word 0x10400006\n\t.word 0x02A09821\n\t.word 0x8CA30000\n\t.word 0x00000000\n\t.word 0x9062005F\n\t.word 0x08029E12\n\t.word 0x34420001\n\t.word 0x8CA30000\n\t.word 0x00000000\n\t.word 0x9062005F\n\t.word 0x00000000\n\t.word 0x304200FE\n\t.word 0xA062005F\n\t.word 0x3C02800D\n\t.word 0x24426620\n\t.word 0x00131880\n\t.word 0x00628021\n\t.word 0x8E030000\n\t.word 0x00000000\n\t.word 0x24620060\n\t.word 0xAC620000\n\t.word 0x3C02800D\n\t.word 0x8C4560A0\n\t.word 0x8E040000\n\t.word 0x8CA30000\n\t.word 0x8C820000\n\t.word 0x00031980\n\t.word 0x00431021\n\t.word 0x24420040\n\t.word 0xAC820004\n\t.word 0x8E040000\n\t.word 0x00000000\n\t.word 0x8C830030\n\t.word 0x00000000\n\t.word 0x00031040\n\t.word 0x00431021\n\t.word 0x8C830004\n\t.word 0x000210C0\n\t.word 0x00621821\n\t.word 0xAC830008\n\t.word 0x8E040000\n\t.word 0x00000000\n\t.word 0x8C820034\n\t.word 0x8C830008\n\t.word 0x00021140\n\t.word 0x00621821\n\t.word 0xAC83000C\n\t.word 0x8E040000\n\t.word 0x00000000\n\t.word 0x8C830038\n\t.word 0x00000000\n\t.word 0x00031040\n\t.word 0x00431021\n\t.word 0x8C83000C\n\t.word 0x000210C0\n\t.word 0x00621821\n\t.word 0xAC830010\n\t.word 0x8E040000\n\t.word 0x00000000\n\t.word 0x8C83003C\n\t.word 0x3C11800D\n\t.word 0x000310C0\n\t.word 0x00431023\n\t.word 0x8C830010\n\t.word 0x00021080\n\t.word 0x00621821\n\t.word 0xAC830014\n\t.word 0x8E040000\n\t.word 0x8CA20008\n\t.word 0x8C830014\n\t.word 0x000210C0\n\t.word 0x00621821\n\t.word 0xAC830018\n\t.word 0x8E040000\n\t.word 0x8CA20004\n\t.word 0x8C830018\n\t.word 0x000210C0\n\t.word 0x00621821\n\t.word 0xAC83001C\n\t.word 0x8E040000\n\t.word 0x8CA20010\n\t.word 0x8C83001C\n\t.word 0x00021140\n\t.word 0x00621821\n\t.word 0xAC830020\n\t.word 0x8E020000\n\t.word 0x8CA50020\n\t.word 0x8C440000\n\t.word 0x8C46002C\n\t.word 0x02452821\n\t.word 0xAE2560A4\n\t.word 0x24840040\n\t.word 0x0C00E59E\n\t.word 0x00063180\n\t.word 0x8E020000\n\t.word 0x00000000\n\t.word 0x8C42002C\n\t.word 0x00000000\n\t.word 0x1840001C\n\t.word 0x00005021\n\t.word 0x02003021\n\t.word 0x8E2560A4\n\t.word 0x00000000\n\t.word 0x84A20008\n\t.word 0x00000000\n\t.word 0x02820018\n\t.word 0x8CC20000\n\t.word 0x00000000\n\t.word 0x8C430000\n\t.word 0x000A2180\n\t.word 0x00831821\n\t.word 0x0000B012\n\t.word 0x00161103\n\t.word 0xA4620048\n\t.word 0x8CC20000\n\t.word 0x00000000\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x00822021\n\t.word 0xAC800074\n\t.word 0x8CC20000\n\t.word 0x00000000\n\t.word 0x8C42002C\n\t.word 0x254A0001\n\t.word 0x0142102A\n\t.word 0x1440FFE8\n\t.word 0x24A50040\n\t.word 0x00005021\n\t.word 0x3C04800E\n\t.word 0x3C02800D\n\t.word 0x8C4260A0\n\t.word 0x3C03800C\n\t.word 0x8C420024\n\t.word 0x8C673768\n\t.word 0x02422821\n\t.word 0x10E00029\n\t.word 0xAC85D6C0\n\t.word 0x3C02800D\n\t.word 0x24426620\n\t.word 0x00131880\n\t.word 0x00623021\n\t.word 0x84A20000\n\t.word 0x00000000\n\t.word 0x02820018\n\t.word 0x8CC20000\n\t.word 0x00000000\n\t.word 0x8C430018\n\t.word 0x000A20C0\n\t.word 0x00831821\n\t.word 0x0000B012\n\t.word 0x00161103\n\t.word 0xA4620000\n\t.word 0x84A20002\n\t.word 0x00000000\n\t.word 0x02820018\n\t.word 0x8CC20000\n\t.word 0x00000000\n\t.word 0x8C420018\n\t.word 0x00000000\n\t.word 0x00821021\n\t.word 0x0000B012\n\t.word 0x00161903\n\t.word 0xA4430002\n\t.word 0x84A20004\n\t.word 0x00000000\n\t.word 0x02820018\n\t.word 0x8CC20000\n\t.word 0x254A0001\n\t.word 0x8C420018\n\t.word 0x00000000\n\t.word 0x00822021\n\t.word 0x0000B012\n\t.word 0x00161103\n\t.word 0xA4820004\n\t.word 0x0147102B\n\t.word 0x1440FFDD\n\t.word 0x24A50008\n\t.word 0x3C10800D\n\t.word 0x3C02800D\n\t.word 0x24426620\n\t.word 0x00131880\n\t.word 0x00628821\n\t.word 0x8E220000\n\t.word 0x8E0360A0\n\t.word 0x8C440014\n\t.word 0x8C650028\n\t.word 0x8C660008\n\t.word 0x0C00E59E\n\t.word 0x02452821\n\t.word 0x8E230000\n\t.word 0x8E0260A0\n\t.word 0x8C64001C\n\t.word 0x8C450030\n\t.word 0x8C660024\n\t.word 0x02452821\n\t.word 0x0C00E59E\n\t.word 0x00063140\n\t.word 0x8E230000\n\t.word 0x8E0260A0\n\t.word 0x8C640020\n\t.word 0x8C450034\n\t.word 0x8C660028\n\t.word 0x02452821\n\t.word 0x0C00E59E\n\t.word 0x000630C0\n\t.word 0x8E0760A0\n\t.word 0x00000000\n\t.word 0x8CE40038\n\t.word 0x8E230000\n\t.word 0x94820000\n\t.word 0x24050012\n\t.word 0xA4620052\n\t.word 0x8E260000\n\t.word 0x8CE20014\n\t.word 0x8CC30020\n\t.word 0x000210C0\n\t.word 0x00621821\n\t.word 0xACC30054\n\t.word 0x8E270000\n\t.word 0x24840002\n\t.word 0x94E20052\n\t.word 0x8CE30054\n\t.word 0x00021080\n\t.word 0x00621821\n\t.word 0xACE30058\n\t.word 0x8E270000\n\t.word 0x00003021\n\t.word 0x94E20052\n\t.word 0x8CE30054\n\t.word 0x00021080\n\t.word 0x00621821\n\t.word 0xACE30040\n\t.word 0x0C029D59\n\t.word 0x02603821\n\t.word 0x8E0360A0\n\t.word 0x00000000\n\t.word 0x8C64003C\n\t.word 0x8E230000\n\t.word 0x00000000\n\t.word 0xA064005C\n\t.word 0x8E250000\n\t.word 0x00041A02\n\t.word 0xA0A3005D\n\t.word 0x8E230000\n\t.word 0x00042402\n\t.word 0xA064005E\n\t.word 0x8E0360A0\n\t.word 0x0000A021\n\t.word 0x8C63002C\n\t.word 0xAFA20050\n\t.word 0x02438021\n\t.word 0x0202102B\n\t.word 0x10400004\n\t.word 0x02809821\n\t.word 0x24040053\n\t.word 0x0C011C79\n\t.word 0x24050014\n\t.word 0x8FB70054\n\t.word 0x00000000\n\t.word 0x1AE00100\n\t.word 0x00005021\n\t.word 0x02203021\n\t.word 0x3C02800D\n\t.word 0x244860E8\n\t.word 0x3C02800E\n\t.word 0x244C9328\n\t.word 0x00151040\n\t.word 0x00551021\n\t.word 0x00023880\n\t.word 0x3C02800D\n\t.word 0x244B6300\n\t.word 0x24090080\n\t.word 0x27A30010\n\t.word 0x02001021\n\t.word 0x26040040\n\t.word 0x8C580000\n\t.word 0x8C590004\n\t.word 0x8C560008\n\t.word 0x8C57000C\n\t.word 0xAC780000\n\t.word 0xAC790004\n\t.word 0xAC760008\n\t.word 0xAC77000C\n\t.word 0x24420010\n\t.word 0x1444FFF6\n\t.word 0x24630010\n\t.word 0x3C022501\n\t.word 0x8FA30010\n\t.word 0x34420607\n\t.word 0x10620007\n\t.word 0x26100040\n\t.word 0x3C022D01\n\t.word 0x34420709\n\t.word 0x10620067\n\t.word 0x3262FFFF\n\t.word 0x0802A005\n\t.word 0x00000000\n\t.word 0x3282FFFF\n\t.word 0x00022840\n\t.word 0x00A22821\n\t.word 0x8CC20000\n\t.word 0x000528C0\n\t.word 0x8C42000C\n\t.word 0x97A3001C\n\t.word 0x00A21021\n\t.word 0xA4430000\n\t.word 0x8CC20000\n\t.word 0x00000000\n\t.word 0x8C42000C\n\t.word 0x97A3001E\n\t.word 0x00A21021\n\t.word 0xA4430002\n\t.word 0x8CC20000\n\t.word 0x00000000\n\t.word 0x8C42000C\n\t.word 0x97A30020\n\t.word 0x00A21021\n\t.word 0xA4430004\n\t.word 0x87A20046\n\t.word 0x8CC30000\n\t.word 0x00021040\n\t.word 0x00481021\n\t.word 0x8C64000C\n\t.word 0x97A3003C\n\t.word 0x94420000\n\t.word 0x00A42021\n\t.word 0x00621821\n\t.word 0xA4830006\n\t.word 0x87A20046\n\t.word 0x8CC30000\n\t.word 0x00021040\n\t.word 0x00481021\n\t.word 0x8C64000C\n\t.word 0x97A3003E\n\t.word 0x94420000\n\t.word 0x00A42021\n\t.word 0x00621821\n\t.word 0xA4830008\n\t.word 0x87A20046\n\t.word 0x8CC30000\n\t.word 0x00021040\n\t.word 0x00481021\n\t.word 0x8C64000C\n\t.word 0x97A30040\n\t.word 0x94420000\n\t.word 0x00A42021\n\t.word 0x00621821\n\t.word 0xA483000A\n\t.word 0x87A20046\n\t.word 0x8CC30000\n\t.word 0x00021040\n\t.word 0x00471021\n\t.word 0x004C1021\n\t.word 0x8C63000C\n\t.word 0x94420000\n\t.word 0x00A31821\n\t.word 0xA462000C\n\t.word 0x87A20046\n\t.word 0x8CC30000\n\t.word 0x00021040\n\t.word 0x00471021\n\t.word 0x004B1021\n\t.word 0x8C63000C\n\t.word 0x94420000\n\t.word 0x00A31821\n\t.word 0xA462000E\n\t.word 0x8CC20000\n\t.word 0x00000000\n\t.word 0x8C42000C\n\t.word 0x00000000\n\t.word 0x00A21021\n\t.word 0xA0490010\n\t.word 0x8CC20000\n\t.word 0x00000000\n\t.word 0x8C42000C\n\t.word 0x00000000\n\t.word 0x00A21021\n\t.word 0xA0490011\n\t.word 0x8CC20000\n\t.word 0x00000000\n\t.word 0x8C42000C\n\t.word 0x00000000\n\t.word 0x00A21021\n\t.word 0xA0490012\n\t.word 0x8CC20000\n\t.word 0x00000000\n\t.word 0x8C42000C\n\t.word 0x93A3002D\n\t.word 0x00A21021\n\t.word 0xA0430013\n\t.word 0x8CC20000\n\t.word 0x26940001\n\t.word 0x8C42000C\n\t.word 0x87A30018\n\t.word 0x00A22821\n\t.word 0x0802A005\n\t.word 0xACA30014\n\t.word 0x000228C0\n\t.word 0x00A22823\n\t.word 0x8CC20000\n\t.word 0x00052880\n\t.word 0x8C420010\n\t.word 0x97A3001C\n\t.word 0x00A21021\n\t.word 0xA4430000\n\t.word 0x8CC20000\n\t.word 0x00000000\n\t.word 0x8C420010\n\t.word 0x97A3001E\n\t.word 0x00A21021\n\t.word 0xA4430002\n\t.word 0x8CC20000\n\t.word 0x00000000\n\t.word 0x8C420010\n\t.word 0x97A30020\n\t.word 0x00A21021\n\t.word 0xA4430004\n\t.word 0x8CC20000\n\t.word 0x00000000\n\t.word 0x8C420010\n\t.word 0x97A30022\n\t.word 0x00A21021\n\t.word 0xA4430006\n\t.word 0x87A20046\n\t.word 0x8CC30000\n\t.word 0x00021040\n\t.word 0x00481021\n\t.word 0x8C640010\n\t.word 0x97A3003C\n\t.word 0x94420000\n\t.word 0x00A42021\n\t.word 0x00621821\n\t.word 0xA4830008\n\t.word 0x87A20046\n\t.word 0x8CC30000\n\t.word 0x00021040\n\t.word 0x00481021\n\t.word 0x8C640010\n\t.word 0x97A3003E\n\t.word 0x94420000\n\t.word 0x00A42021\n\t.word 0x00621821\n\t.word 0xA483000A\n\t.word 0x87A20046\n\t.word 0x8CC30000\n\t.word 0x00021040\n\t.word 0x00481021\n\t.word 0x8C640010\n\t.word 0x97A30040\n\t.word 0x94420000\n\t.word 0x00A42021\n\t.word 0x00621821\n\t.word 0xA483000C\n\t.word 0x87A20046\n\t.word 0x8CC30000\n\t.word 0x00021040\n\t.word 0x00481021\n\t.word 0x8C640010\n\t.word 0x97A30042\n\t.word 0x94420000\n\t.word 0x00A42021\n\t.word 0x00621821\n\t.word 0xA483000E\n\t.word 0x87A20046\n\t.word 0x8CC30000\n\t.word 0x00021040\n\t.word 0x00471021\n\t.word 0x004C1021\n\t.word 0x8C630010\n\t.word 0x94420000\n\t.word 0x00A31821\n\t.word 0xA4620010\n\t.word 0x87A20046\n\t.word 0x8CC30000\n\t.word 0x00021040\n\t.word 0x00471021\n\t.word 0x004B1021\n\t.word 0x8C630010\n\t.word 0x94420000\n\t.word 0x00A31821\n\t.word 0xA4620012\n\t.word 0x8CC20000\n\t.word 0x00000000\n\t.word 0x8C420010\n\t.word 0x00000000\n\t.word 0x00A21021\n\t.word 0xA0490014\n\t.word 0x8CC20000\n\t.word 0x00000000\n\t.word 0x8C420010\n\t.word 0x00000000\n\t.word 0x00A21021\n\t.word 0xA0490015\n\t.word 0x8CC20000\n\t.word 0x00000000\n\t.word 0x8C420010\n\t.word 0x00000000\n\t.word 0x00A21021\n\t.word 0xA0490016\n\t.word 0x8CC20000\n\t.word 0x00000000\n\t.word 0x8C420010\n\t.word 0x93A3002D\n\t.word 0x00A21021\n\t.word 0xA0430017\n\t.word 0x8CC20000\n\t.word 0x26730001\n\t.word 0x8C420010\n\t.word 0x87A30018\n\t.word 0x00A22821\n\t.word 0xACA30018\n\t.word 0x8FB80054\n\t.word 0x254A0001\n\t.word 0x0158102A\n\t.word 0x1440FF0E\n\t.word 0x27A30010\n\t.word 0x8FA20050\n\t.word 0x8FBF0078\n\t.word 0x8FB70074\n\t.word 0x8FB60070\n\t.word 0x8FB5006C\n\t.word 0x8FB40068\n\t.word 0x8FB30064\n\t.word 0x8FB20060\n\t.word 0x8FB1005C\n\t.word 0x8FB00058\n\t.word 0x03E00008\n\t.word 0x27BD0080\n");

/**
 * @brief Allocate and initialize the field-object slot @p idx from @p newObj.
 *
 * If the slot is already occupied, returns 0 without touching it. Otherwise it
 * installs @p newObj into @c D_800D6620[idx], stamps the @c 0x12345678 signature
 * and the @c D_800D60E8 seed, invokes @c func_800A7564 to build the object, and
 * clears the per-part @c field0E and per-skin-object @c unk6 accumulators across
 * every part's sub-range.
 *
 * @param idx    Object slot index into @ref D_800D6620 (0..63).
 * @param arg1   Opaque handle forwarded to @c func_800A7564 as its first arg.
 * @param newObj Object instance to install into the slot.
 * @param count  Build count for @c func_800A7564; defaults to 0x10 when zero.
 * @return @c func_800A7564's result, or 0 if the slot was already occupied.
 */
s32 func_800A8058(s32 idx, s32 arg1, Model *newObj, u8 count) {
    s32 ret;
    s32 i, j;

    if (D_800D6620[idx] != NULL) {
        return 0;
    }
    if (count == 0) {
        count = 0x10;
    }
    D_800D6620[idx] = newObj;
    newObj->unk5F = 0;
    D_800D6620[idx]->signature = 0x12345678;
    D_800D6620[idx]->field50 = D_800D60E8;
    ret = func_800A7564(arg1, 0x11, count, idx);
    for (i = 0; i < D_800D6620[idx]->drawGroupCount; i++) {
        D_800D6620[idx]->drawGroups[i].field0E = 0;
        for (j = D_800D6620[idx]->drawGroups[i].firstSkinObjectIndex;
             j < D_800D6620[idx]->drawGroups[i].firstSkinObjectIndex + D_800D6620[idx]->drawGroups[i].skinObjectCount;
             j++) {
            D_800D6620[idx]->skinObjects[j].unk6 = 0;
        }
    }
    return ret;
}

__asm__(".globl func_800A81AC\nfunc_800A81AC:\n\t.word 0x27BDFFC8\n\t.word 0xAFBE0030\n\t.word 0x0080F021\n\t.word 0x3C02800E\n\t.word 0x24429630\n\t.word 0x001E1880\n\t.word 0xAFB10014\n\t.word 0x00628821\n\t.word 0xAFBF0034\n\t.word 0xAFB7002C\n\t.word 0xAFB60028\n\t.word 0xAFB50024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB00010\n\t.word 0x8E220000\n\t.word 0x00000000\n\t.word 0x10400003\n\t.word 0x00A09021\n\t.word 0x0802A32B\n\t.word 0x00001021\n\t.word 0x3C02800D\n\t.word 0x24426620\n\t.word 0x00128080\n\t.word 0x02028021\n\t.word 0xAE260000\n\t.word 0x8E020000\n\t.word 0x00000000\n\t.word 0xACC20000\n\t.word 0x8E220000\n\t.word 0x00000000\n\t.word 0xA0400060\n\t.word 0x8E220000\n\t.word 0x00000000\n\t.word 0xA0400072\n\t.word 0x8E230000\n\t.word 0x24020011\n\t.word 0xA0620061\n\t.word 0x8E220000\n\t.word 0x00000000\n\t.word 0xA4400062\n\t.word 0x8E020000\n\t.word 0x8E230000\n\t.word 0x9042005C\n\t.word 0x00000000\n\t.word 0xA0620070\n\t.word 0x8E020000\n\t.word 0x8E230000\n\t.word 0x9042005D\n\t.word 0x00000000\n\t.word 0xA0620071\n\t.word 0x8E020000\n\t.word 0x8E230000\n\t.word 0x9042005E\n\t.word 0x00000000\n\t.word 0xA0620073\n\t.word 0x8E230000\n\t.word 0x2402FFFF\n\t.word 0xAC620078\n\t.word 0x8E230000\n\t.word 0x3402FFFF\n\t.word 0xA462007C\n\t.word 0x8E220000\n\t.word 0x00000000\n\t.word 0xA440007E\n\t.word 0x8E230000\n\t.word 0x00000000\n\t.word 0x24620098\n\t.word 0xAC620004\n\t.word 0x8E220000\n\t.word 0x00000000\n\t.word 0x8C430000\n\t.word 0x8C440004\n\t.word 0x8C66002C\n\t.word 0x8C650000\n\t.word 0x00063180\n\t.word 0x0C00E59E\n\t.word 0x24C60040\n\t.word 0x8E020000\n\t.word 0x8E230000\n\t.word 0x94420052\n\t.word 0x00000000\n\t.word 0xA4620064\n\t.word 0x8E020000\n\t.word 0x8E230000\n\t.word 0x8C420054\n\t.word 0x00000000\n\t.word 0xAC620068\n\t.word 0x8E020000\n\t.word 0x8E230000\n\t.word 0x8C420058\n\t.word 0x00000000\n\t.word 0xAC620008\n\t.word 0x8E220000\n\t.word 0x00000000\n\t.word 0x8C420004\n\t.word 0x00000000\n\t.word 0xA440000C\n\t.word 0x8E220000\n\t.word 0x00000000\n\t.word 0x8C430004\n\t.word 0x24020400\n\t.word 0xA462000E\n\t.word 0x8E220000\n\t.word 0x00000000\n\t.word 0x8C420004\n\t.word 0x00000000\n\t.word 0xA4400010\n\t.word 0x8E220000\n\t.word 0x00000000\n\t.word 0x8C420004\n\t.word 0x00000000\n\t.word 0xA4400004\n\t.word 0x8E220000\n\t.word 0x00000000\n\t.word 0x8C420004\n\t.word 0x00000000\n\t.word 0xA4400006\n\t.word 0x8E220000\n\t.word 0x00000000\n\t.word 0x8C420004\n\t.word 0x00000000\n\t.word 0xA4400008\n\t.word 0x8E230000\n\t.word 0x00000000\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x8C42002C\n\t.word 0x8C640004\n\t.word 0x00021180\n\t.word 0x24420080\n\t.word 0x00823021\n\t.word 0xAC660080\n\t.word 0x8E030000\n\t.word 0x00009821\n\t.word 0x8C620030\n\t.word 0x8C640034\n\t.word 0x00000000\n\t.word 0x00441021\n\t.word 0x8C640038\n\t.word 0x8C63003C\n\t.word 0x00441021\n\t.word 0x00431021\n\t.word 0x18400019\n\t.word 0x02202821\n\t.word 0x8CA20000\n\t.word 0x00000000\n\t.word 0x8C420080\n\t.word 0x00000000\n\t.word 0xA4400000\n\t.word 0x8CA20000\n\t.word 0x00000000\n\t.word 0x8C430080\n\t.word 0x00131040\n\t.word 0x00431021\n\t.word 0xA4400000\n\t.word 0x8E030000\n\t.word 0x00000000\n\t.word 0x8C620030\n\t.word 0x8C640034\n\t.word 0x26730001\n\t.word 0x00441021\n\t.word 0x8C640038\n\t.word 0x8C63003C\n\t.word 0x00441021\n\t.word 0x00431021\n\t.word 0x0262102A\n\t.word 0x1440FFE9\n\t.word 0x00000000\n\t.word 0x3C02800D\n\t.word 0x24426620\n\t.word 0x00121880\n\t.word 0x00622821\n\t.word 0x8CA30000\n\t.word 0x00000000\n\t.word 0x8C620030\n\t.word 0x8C640034\n\t.word 0x00000000\n\t.word 0x00441021\n\t.word 0x8C640038\n\t.word 0x8C63003C\n\t.word 0x00441021\n\t.word 0x00431021\n\t.word 0x00021040\n\t.word 0x00C23021\n\t.word 0x30C30003\n\t.word 0x10600002\n\t.word 0x24C20004\n\t.word 0x00433023\n\t.word 0x3C02800E\n\t.word 0x24429630\n\t.word 0x001E1880\n\t.word 0x00621821\n\t.word 0x8C640000\n\t.word 0x00000000\n\t.word 0x8C820068\n\t.word 0x00000000\n\t.word 0x94420000\n\t.word 0x00000000\n\t.word 0x00021100\n\t.word 0xA482000C\n\t.word 0x8C640000\n\t.word 0x00000000\n\t.word 0x8C820068\n\t.word 0x00000000\n\t.word 0x94420002\n\t.word 0x00000000\n\t.word 0xA482000E\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x8C440008\n\t.word 0x00C0A021\n\t.word 0xAC44006C\n\t.word 0x8C640000\n\t.word 0x0000B821\n\t.word 0x8C820008\n\t.word 0x00A08021\n\t.word 0xAC820094\n\t.word 0x8C620000\n\t.word 0x02E0B021\n\t.word 0xAC540054\n\t.word 0x3C03800E\n\t.word 0x24639630\n\t.word 0x001E1080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x00561021\n\t.word 0xAC540058\n\t.word 0x3C02800D\n\t.word 0x24425EE0\n\t.word 0x02C21021\n\t.word 0xAC540000\n\t.word 0x8E020000\n\t.word 0x0280A821\n\t.word 0x8C420030\n\t.word 0x00000000\n\t.word 0x18400054\n\t.word 0x00009821\n\t.word 0x02609021\n\t.word 0x26910016\n\t.word 0x0C0135A1\n\t.word 0x02A02021\n\t.word 0x8E020000\n\t.word 0x00000000\n\t.word 0x8C420004\n\t.word 0x00000000\n\t.word 0x02421021\n\t.word 0x9042000C\n\t.word 0x00000000\n\t.word 0xA222FFEE\n\t.word 0x8E020000\n\t.word 0x00000000\n\t.word 0x8C420004\n\t.word 0x00000000\n\t.word 0x02421021\n\t.word 0x9042000D\n\t.word 0x00000000\n\t.word 0xA222FFEF\n\t.word 0x8E020000\n\t.word 0x00000000\n\t.word 0x8C420004\n\t.word 0x00000000\n\t.word 0x02421021\n\t.word 0x9042000E\n\t.word 0x00000000\n\t.word 0xA222FFF0\n\t.word 0x8E020000\n\t.word 0x00000000\n\t.word 0x8C420004\n\t.word 0x00000000\n\t.word 0x02421021\n\t.word 0x90420010\n\t.word 0x00000000\n\t.word 0xA222FFF6\n\t.word 0x8E020000\n\t.word 0x00000000\n\t.word 0x8C420004\n\t.word 0x00000000\n\t.word 0x02421021\n\t.word 0x90420011\n\t.word 0x00000000\n\t.word 0xA222FFF7\n\t.word 0x8E020000\n\t.word 0x00000000\n\t.word 0x8C420004\n\t.word 0x00000000\n\t.word 0x02421021\n\t.word 0x90420012\n\t.word 0x00000000\n\t.word 0xA222FFF8\n\t.word 0x8E020000\n\t.word 0x00000000\n\t.word 0x8C420004\n\t.word 0x00000000\n\t.word 0x02421021\n\t.word 0x90420014\n\t.word 0x00000000\n\t.word 0xA222FFFE\n\t.word 0x8E020000\n\t.word 0x00000000\n\t.word 0x8C420004\n\t.word 0x00000000\n\t.word 0x02421021\n\t.word 0x90420015\n\t.word 0x00000000\n\t.word 0xA222FFFF\n\t.word 0x8E020000\n\t.word 0x00000000\n\t.word 0x8C420004\n\t.word 0x26B5001C\n\t.word 0x02421021\n\t.word 0x90420016\n\t.word 0x26730001\n\t.word 0xA2220000\n\t.word 0x8E020000\n\t.word 0x26520018\n\t.word 0x8C420030\n\t.word 0x00000000\n\t.word 0x0262102A\n\t.word 0x1440FFB0\n\t.word 0x2631001C\n\t.word 0x02A09021\n\t.word 0x3C02800D\n\t.word 0x24425EE8\n\t.word 0x02C21021\n\t.word 0xAC520000\n\t.word 0x8E020000\n\t.word 0x00000000\n\t.word 0x8C420034\n\t.word 0x00000000\n\t.word 0x1840006B\n\t.word 0x00009821\n\t.word 0x2651001E\n\t.word 0x0C0135B1\n\t.word 0x02402021\n\t.word 0x8E020000\n\t.word 0x00000000\n\t.word 0x8C420008\n\t.word 0x00131940\n\t.word 0x00621021\n\t.word 0x90420010\n\t.word 0x00000000\n\t.word 0xA222FFE6\n\t.word 0x8E020000\n\t.word 0x00000000\n\t.word 0x8C420008\n\t.word 0x00000000\n\t.word 0x00621021\n\t.word 0x90420011\n\t.word 0x00000000\n\t.word 0xA222FFE7\n\t.word 0x8E020000\n\t.word 0x00000000\n\t.word 0x8C420008\n\t.word 0x00000000\n\t.word 0x00621021\n\t.word 0x90420012\n\t.word 0x00000000\n\t.word 0xA222FFE8\n\t.word 0x8E020000\n\t.word 0x00000000\n\t.word 0x8C420008\n\t.word 0x00000000\n\t.word 0x00621021\n\t.word 0x90420014\n\t.word 0x00000000\n\t.word 0xA222FFEE\n\t.word 0x8E020000\n\t.word 0x00000000\n\t.word 0x8C420008\n\t.word 0x00000000\n\t.word 0x00621021\n\t.word 0x90420015\n\t.word 0x00000000\n\t.word 0xA222FFEF\n\t.word 0x8E020000\n\t.word 0x00000000\n\t.word 0x8C420008\n\t.word 0x00000000\n\t.word 0x00621021\n\t.word 0x90420016\n\t.word 0x00000000\n\t.word 0xA222FFF0\n\t.word 0x8E020000\n\t.word 0x00000000\n\t.word 0x8C420008\n\t.word 0x00000000\n\t.word 0x00621021\n\t.word 0x90420018\n\t.word 0x00000000\n\t.word 0xA222FFF6\n\t.word 0x8E020000\n\t.word 0x00000000\n\t.word 0x8C420008\n\t.word 0x00000000\n\t.word 0x00621021\n\t.word 0x90420019\n\t.word 0x00000000\n\t.word 0xA222FFF7\n\t.word 0x8E020000\n\t.word 0x00000000\n\t.word 0x8C420008\n\t.word 0x00000000\n\t.word 0x00621021\n\t.word 0x9042001A\n\t.word 0x00000000\n\t.word 0xA222FFF8\n\t.word 0x8E020000\n\t.word 0x00000000\n\t.word 0x8C420008\n\t.word 0x00000000\n\t.word 0x00621021\n\t.word 0x9042001C\n\t.word 0x00000000\n\t.word 0xA222FFFE\n\t.word 0x8E020000\n\t.word 0x00000000\n\t.word 0x8C420008\n\t.word 0x00000000\n\t.word 0x00621021\n\t.word 0x9042001D\n\t.word 0x00000000\n\t.word 0xA222FFFF\n\t.word 0x8E020000\n\t.word 0x00000000\n\t.word 0x8C420008\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0x9062001E\n\t.word 0x26520024\n\t.word 0xA2220000\n\t.word 0x8E020000\n\t.word 0x26730001\n\t.word 0x8C420034\n\t.word 0x00000000\n\t.word 0x0262102A\n\t.word 0x1440FF98\n\t.word 0x26310024\n\t.word 0x0240A021\n\t.word 0x3C02800D\n\t.word 0x24426600\n\t.word 0x02C21021\n\t.word 0xAC540000\n\t.word 0x8E020000\n\t.word 0x00000000\n\t.word 0x8C420038\n\t.word 0x00000000\n\t.word 0x18400062\n\t.word 0x00009821\n\t.word 0x02608821\n\t.word 0x2692001C\n\t.word 0x0C013599\n\t.word 0x02802021\n\t.word 0x8E020000\n\t.word 0x00000000\n\t.word 0x8C42000C\n\t.word 0x00000000\n\t.word 0x02221021\n\t.word 0x90420010\n\t.word 0x00000000\n\t.word 0xA242FFE8\n\t.word 0x8E020000\n\t.word 0x00000000\n\t.word 0x8C42000C\n\t.word 0x00000000\n\t.word 0x02221021\n\t.word 0x90420011\n\t.word 0x00000000\n\t.word 0xA242FFE9\n\t.word 0x8E020000\n\t.word 0x00000000\n\t.word 0x8C42000C\n\t.word 0x00000000\n\t.word 0x02221021\n\t.word 0x90420012\n\t.word 0x00000000\n\t.word 0xA242FFEA\n\t.word 0x8E020000\n\t.word 0x00000000\n\t.word 0x8C42000C\n\t.word 0x00000000\n\t.word 0x02221021\n\t.word 0x90420013\n\t.word 0x00000000\n\t.word 0xA6420002\n\t.word 0x8E020000\n\t.word 0x00000000\n\t.word 0x8C42000C\n\t.word 0x00000000\n\t.word 0x02221021\n\t.word 0x9442000E\n\t.word 0x00000000\n\t.word 0xA642FFFA\n\t.word 0x8E020000\n\t.word 0x00000000\n\t.word 0x8C42000C\n\t.word 0x00000000\n\t.word 0x02221021\n\t.word 0x9442000C\n\t.word 0x00000000\n\t.word 0xA642FFF2\n\t.word 0x8E020000\n\t.word 0x00000000\n\t.word 0x8C42000C\n\t.word 0x00000000\n\t.word 0x02221021\n\t.word 0x94420006\n\t.word 0x00000000\n\t.word 0xA642FFF0\n\t.word 0x8E020000\n\t.word 0x00000000\n\t.word 0x8C42000C\n\t.word 0x00000000\n\t.word 0x02221021\n\t.word 0x94420008\n\t.word 0x00000000\n\t.word 0xA642FFF8\n\t.word 0x8E020000\n\t.word 0x00000000\n\t.word 0x8C42000C\n\t.word 0x00000000\n\t.word 0x02221021\n\t.word 0x9442000A\n\t.word 0x00000000\n\t.word 0xA6420000\n\t.word 0x8E020000\n\t.word 0x00000000\n\t.word 0x8C42000C\n\t.word 0x00000000\n\t.word 0x02221021\n\t.word 0x8C420014\n\t.word 0x00000000\n\t.word 0x30420004\n\t.word 0x10400003\n\t.word 0x02802021\n\t.word 0x0C013581\n\t.word 0x24050001\n\t.word 0x26520020\n\t.word 0x26940020\n\t.word 0x8E020000\n\t.word 0x00000000\n\t.word 0x8C420038\n\t.word 0x26730001\n\t.word 0x0262102A\n\t.word 0x1440FFA2\n\t.word 0x26310018\n\t.word 0x3C02800D\n\t.word 0x24426610\n\t.word 0x02C21021\n\t.word 0xAC540000\n\t.word 0x8E020000\n\t.word 0x00000000\n\t.word 0x8C42003C\n\t.word 0x00000000\n\t.word 0x1840006A\n\t.word 0x00009821\n\t.word 0x02608821\n\t.word 0x26920024\n\t.word 0x0C0135A9\n\t.word 0x02802021\n\t.word 0x8E020000\n\t.word 0x00000000\n\t.word 0x8C420010\n\t.word 0x00000000\n\t.word 0x02221021\n\t.word 0x90420014\n\t.word 0x00000000\n\t.word 0xA242FFE0\n\t.word 0x8E020000\n\t.word 0x00000000\n\t.word 0x8C420010\n\t.word 0x00000000\n\t.word 0x02221021\n\t.word 0x90420015\n\t.word 0x00000000\n\t.word 0xA242FFE1\n\t.word 0x8E020000\n\t.word 0x00000000\n\t.word 0x8C420010\n\t.word 0x00000000\n\t.word 0x02221021\n\t.word 0x90420016\n\t.word 0x00000000\n\t.word 0xA242FFE2\n\t.word 0x8E020000\n\t.word 0x00000000\n\t.word 0x8C420010\n\t.word 0x00000000\n\t.word 0x02221021\n\t.word 0x90420017\n\t.word 0x00000000\n\t.word 0xA642FFFA\n\t.word 0x8E020000\n\t.word 0x00000000\n\t.word 0x8C420010\n\t.word 0x00000000\n\t.word 0x02221021\n\t.word 0x94420012\n\t.word 0x00000000\n\t.word 0xA642FFF2\n\t.word 0x8E020000\n\t.word 0x00000000\n\t.word 0x8C420010\n\t.word 0x00000000\n\t.word 0x02221021\n\t.word 0x94420010\n\t.word 0x00000000\n\t.word 0xA642FFEA\n\t.word 0x8E020000\n\t.word 0x00000000\n\t.word 0x8C420010\n\t.word 0x00000000\n\t.word 0x02221021\n\t.word 0x94420008\n\t.word 0x00000000\n\t.word 0xA642FFE8\n\t.word 0x8E020000\n\t.word 0x00000000\n\t.word 0x8C420010\n\t.word 0x00000000\n\t.word 0x02221021\n\t.word 0x9442000A\n\t.word 0x00000000\n\t.word 0xA642FFF0\n\t.word 0x8E020000\n\t.word 0x00000000\n\t.word 0x8C420010\n\t.word 0x00000000\n\t.word 0x02221021\n\t.word 0x9442000C\n\t.word 0x00000000\n\t.word 0xA642FFF8\n\t.word 0x8E020000\n\t.word 0x00000000\n\t.word 0x8C420010\n\t.word 0x00000000\n\t.word 0x02221021\n\t.word 0x9442000E\n\t.word 0x00000000\n\t.word 0xA6420000\n\t.word 0x8E020000\n\t.word 0x00000000\n\t.word 0x8C420010\n\t.word 0x00000000\n\t.word 0x02221021\n\t.word 0x8C420018\n\t.word 0x00000000\n\t.word 0x30420004\n\t.word 0x10400003\n\t.word 0x02802021\n\t.word 0x0C013581\n\t.word 0x24050001\n\t.word 0x26520028\n\t.word 0x26940028\n\t.word 0x8E020000\n\t.word 0x00000000\n\t.word 0x8C42003C\n\t.word 0x26730001\n\t.word 0x0262102A\n\t.word 0x1440FF9A\n\t.word 0x2631001C\n\t.word 0x26F70001\n\t.word 0x2AE20002\n\t.word 0x1440FE44\n\t.word 0x26D60004\n\t.word 0x3C02800E\n\t.word 0x24429630\n\t.word 0x001E1880\n\t.word 0x00621821\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0xA4400010\n\t.word 0x8C640000\n\t.word 0x24020190\n\t.word 0xA4820012\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0xA4400014\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0xA4400018\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0xA440001A\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0xA440001C\n\t.word 0x8C620000\n\t.word 0x24041000\n\t.word 0xAC440020\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0xAC440024\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0xAC440028\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0xA4400050\n\t.word 0x8C630000\n\t.word 0x02801021\n\t.word 0xA4600052\n\t.word 0x8FBF0034\n\t.word 0x8FBE0030\n\t.word 0x8FB7002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x03E00008\n\t.word 0x27BD0038\n");

/**
 * @brief Claim a render-slot pool entry and initialize its state.
 *
 * Acquires @c D_800D9630[idx] if currently @c NULL by installing @p slot
 * and writing @p firstWord to the slot's leading @c s32. The slot's state
 * fields (@c unk10/12/14/18/1A/1C/50/52) are zeroed except @c unk12 which
 * gets the default @c 0x190; the three @c field20/24/28 scale factors are
 * set to @c 0x1000 (unit scale); @c unk60 (active flag) is cleared.
 *
 * @return @p slot @c + @c 0x98 on successful claim, or @c NULL if the
 *         render-slot was already occupied.
 */
s32 *func_800A8CDC(s32 idx, s32 firstWord, ModelInstance *slot) {
    if (D_800D9630[idx] != NULL) {
        return NULL;
    }
    D_800D9630[idx] = slot;
    slot->unk00.modelId = firstWord;
    D_800D9630[idx]->unk60 = 0;
    D_800D9630[idx]->unk10 = 0;
    D_800D9630[idx]->unk12 = 0x190;
    D_800D9630[idx]->unk14 = 0;
    D_800D9630[idx]->unk18 = 0;
    D_800D9630[idx]->unk1A = 0;
    D_800D9630[idx]->unk1C = 0;
    D_800D9630[idx]->xform.field20 = 0x1000;
    D_800D9630[idx]->xform.field24 = 0x1000;
    D_800D9630[idx]->xform.field28 = 0x1000;
    D_800D9630[idx]->unk50 = 0;
    D_800D9630[idx]->unk52 = 0;
    D_800D9630[idx]->unk60 = 0;
    return &slot->subBuffer;
}

void *func_800A8DAC(s32 spatialIdx, s32 cmd, void *arg, void *out) {
    SVECTOR vec;
    SVECTOR offset;
    SVECTOR unused;
    VECTOR rotated;
    VECTOR origin;
    MATRIX transposed;
    MATRIX view;
    CVECTOR col;
    void *ret;
    s32 j;
    s32 k;
    s32 sum;
    s32 productSum;
    u32 first;
    u32 second;

    switch (cmd) {
    case 0x1C:
        ret = &D_800D9630[spatialIdx]->bones[D_800D9630[spatialIdx]->headBone + 1].rotation;
        break;
    case 0x1D:
        ret = &D_800D9630[spatialIdx]->bones[D_800D9630[spatialIdx]->bodyBone + 1].rotation;
        break;
    case 0x1E:
        view = *(MATRIX *)arg;
        transposed.m[0][0] = view.m[0][0];
        transposed.m[0][1] = view.m[1][0];
        transposed.m[0][2] = view.m[2][0];
        transposed.m[1][0] = view.m[0][1];
        transposed.m[1][1] = view.m[1][1];
        transposed.m[1][2] = view.m[2][1];
        transposed.m[2][0] = view.m[0][2];
        transposed.m[2][1] = view.m[1][2];
        transposed.m[2][2] = view.m[2][2];
        SetRotMatrix(&transposed);
        SetTransMatrix(&transposed);
        vec.vx = D_800D9630[spatialIdx]->bones[D_800D9630[spatialIdx]->headBone + 1].transform.t[0];
        vec.vy = D_800D9630[spatialIdx]->bones[D_800D9630[spatialIdx]->headBone + 1].transform.t[1];
        vec.vz = D_800D9630[spatialIdx]->bones[D_800D9630[spatialIdx]->headBone + 1].transform.t[2];
        RotTrans(&vec, &rotated, &D_800DD6C8);
        vec.vx = D_800D9630[spatialIdx]->bones[0].transform.t[0];
        vec.vy = D_800D9630[spatialIdx]->bones[0].transform.t[1];
        vec.vz = D_800D9630[spatialIdx]->bones[0].transform.t[2];
        RotTrans(&vec, &origin, &D_800DD6C8);
        vec.vx = rotated.vx - origin.vx;
        vec.vy = rotated.vy - origin.vy;
        vec.vz = rotated.vz - origin.vz;
        offset = *D_800D9630[spatialIdx]->unk08;
        vec.vx += offset.vx;
        vec.vy += offset.vy;
        vec.vz += offset.vz;
        *(SVECTOR *)out = vec;
        break;
    case 0x1F:
        ret = &D_800D9630[spatialIdx]->unk30;
        break;
    case 0x20:
        k = 2;
        productSum = 0;
        sum = 0;
        for (j = 0; j < D_800D9630[spatialIdx]->unk7E; j++) {
            first = D_800D9630[spatialIdx]->unk68[k - 2];
            second = D_800D9630[spatialIdx]->unk68[k - 1];
            sum += first;
            productSum += first * second;
            k += 2;
        }
        col = D_800D9630[spatialIdx]->unk6C[productSum + D_800D9630[spatialIdx]->headBone + sum + 2];
        ((s16 *)arg)[0] = ((col.cd << 10) & 0xC00) | (col.r << 2);
        ((s16 *)arg)[1] = ((col.cd << 8) & 0xC00) | (col.g << 2);
        ((s16 *)arg)[2] = ((col.cd << 6) & 0xC00) | (col.b << 2);
        break;
    }
    return ret;
}

void func_800A91C8(s32 arg0, s32 arg1, s32 arg2, SVECTOR *arg3) {
    SVECTOR delta;
    s32 i;

    i = arg2 + 2;
    switch (arg1) {
    case 0x2A:
        D_800D9630[arg0]->bones[i].parent = (s32)arg3;
        break;
    case 0x28:
        D_800D9630[arg0]->bones[i].boneVector = *arg3;
        break;
    case 0x29:
        delta = *arg3;
        D_800D9630[arg0]->bones[i].boneVector.vx += delta.vx;
        D_800D9630[arg0]->bones[i].boneVector.vy += delta.vy;
        D_800D9630[arg0]->bones[i].boneVector.vz += delta.vz;
        break;
    case 0x2B:
        D_800D9630[arg0]->bones[i].lockRotation = 1;
        D_800D9630[arg0]->bones[i].rotation = *arg3;
        break;
    case 0x2C:
        D_800D9630[arg0]->bones[i].lockRotation = 1;
        delta = *arg3;
        D_800D9630[arg0]->bones[i].rotation.vx += delta.vx;
        D_800D9630[arg0]->bones[i].rotation.vy += delta.vy;
        D_800D9630[arg0]->bones[i].rotation.vz += delta.vz;
        break;
    }
}

s32 func_800A9434(s32 arg0, s32 arg1, u32 arg2, s16 *arg3, s32 arg4) {
    s32 sumA;
    s32 sumB;
    s32 k;
    s32 j;
    POLY_FT3 *ft3;
    POLY_FT4 *ft4;
    s32 unused[2];

    if (D_800D9630[arg0]->unk00.def->drawGroups[arg2].field0E & (MCH_DRAW_GROUP_FLAG_1 | MCH_DRAW_GROUP_FLAG_2)) {
        return -1;
    }
    D_800D9630[arg0]->unk00.def->drawGroups[arg2].field0E = 0;
    D_800D9630[arg0]->unk00.def->drawGroups[arg2].unk18.pad = arg4;
    D_800D9630[arg0]->unk00.def->drawGroups[arg2].unk4 = 1;
    D_800D9630[arg0]->unk00.def->drawGroups[arg2].unk8 = D_800D9630[arg0]->unk00.def->drawGroups[arg2].unk18.vx;
    D_800D9630[arg0]->unk00.def->drawGroups[arg2].unkA = D_800D9630[arg0]->unk00.def->drawGroups[arg2].unk18.vy;
    D_800D9630[arg0]->unk00.def->drawGroups[arg2].unkC = D_800D9630[arg0]->unk00.def->drawGroups[arg2].unk18.vz;
    D_800D9630[arg0]->unk00.def->drawGroups[arg2].unk18.vx += arg3[0];
    D_800D9630[arg0]->unk00.def->drawGroups[arg2].unk18.vy += arg3[1];
    D_800D9630[arg0]->unk00.def->drawGroups[arg2].unk18.vz += arg3[2];
    switch (arg1) {
    case 0x30:
        D_800D9630[arg0]->unk00.def->drawGroups[arg2].field0E |= MCH_DRAW_GROUP_FLAG_1;
        func_800A97E4(arg0, 0x25, 0, 0);
        break;
    case 0x32:
        sumA = 0;
        sumB = 0;
        for (j = 0; j < arg2; j++) {
            sumA += D_800D9630[arg0]->unk00.def->drawGroups[j].triangleCount;
            sumB += D_800D9630[arg0]->unk00.def->drawGroups[j].quadCount;
        }
        for (k = 0; k < 2; k++) {
            ft3 = (POLY_FT3 *)((POLY_G4 *)(D_800D9630[arg0]->unk58[k] + D_800D9630[arg0]->unk00.def->unk30) + D_800D9630[arg0]->unk00.def->unk34);
            for (j = 0; j < D_800D9630[arg0]->unk00.def->drawGroups[arg2].triangleCount; j++) {
                ft3[sumA + j].pad1 = arg4;
            }
            ft4 = (POLY_FT4 *)((POLY_FT3 *)((POLY_G4 *)(D_800D9630[arg0]->unk58[k] + D_800D9630[arg0]->unk00.def->unk30) + D_800D9630[arg0]->unk00.def->unk34) + D_800D9630[arg0]->unk00.def->unk38);
            for (j = 0; j < D_800D9630[arg0]->unk00.def->drawGroups[arg2].quadCount; j++) {
                ft4[sumB + j].pad1 = arg4;
            }
        }
        break;
    }
}

s32 func_800A97E4(s32 spatialIdx, s32 cmd, s32 arg2, s32 arg3) {
    CVECTOR color;
    RECT rect;
    s32 ret;
    s32 i;
    s32 j;
    POLY_G3 *g3;
    POLY_G4 *g4;
    POLY_FT3 *ft3;
    POLY_FT4 *ft4;

    if (D_800D9630[spatialIdx]->unk00.modelId == NO_MODEL) {
        return -1;
    }
    switch (cmd) {
    case 0x27:
        if (!(D_800D9630[spatialIdx]->unk00.def->unk5F & FIELD_OBJECT_FLAG_1)) {
            return 1;
        }
        if ((s16)D_800D9630[spatialIdx]->unk00.def->anim->frames[0].y >= 0) {
            D_800D9630[spatialIdx]->unk00.def->anim->frames[0].y = arg3;
            if (arg2 != 0) {
                D_800D9630[spatialIdx]->frameTimer = arg2;
                D_800D9630[spatialIdx]->timerReload = arg2;
            } else {
                D_800D9630[spatialIdx]->frameTimer = rand() % 8 + 1;
                D_800D9630[spatialIdx]->timerReload = rand() % 8 + 1;
            }
        } else {
            D_800D9630[spatialIdx]->frameTimer = D_800D9630[spatialIdx]->unk00.def->anim->frames[0].y;
            D_800D9630[spatialIdx]->timerReload = D_800D9630[spatialIdx]->unk00.def->anim->frames[0].y;
        }
        D_800D9630[spatialIdx]->animFlags &= 0xF;
        D_800D9630[spatialIdx]->animFlags |= ENTITY_ANIM_FLAG_10;
        D_800D9630[spatialIdx]->frameIdx = D_800D9630[spatialIdx]->unk00.def->anim->frameCount;
        break;
    case 0x2F:
        if (!(D_800D9630[spatialIdx]->unk00.def->unk5F & FIELD_OBJECT_FLAG_1)) {
            return 1;
        }
        D_800D9630[spatialIdx]->animFlags &= 0xF;
        D_800D9630[spatialIdx]->animFlags |= ENTITY_ANIM_FLAG_20;
        rect.w = D_800D9630[spatialIdx]->unk00.def->anim->width;
        rect.h = D_800D9630[spatialIdx]->unk00.def->anim->height;
        rect.x = D_800D9630[spatialIdx]->unk00.def->anim->frames[1].x;
        rect.y = D_800D9630[spatialIdx]->unk00.def->anim->frames[1].y;
        MoveImage(&rect, D_800D9630[spatialIdx]->unk00.def->anim->destX, D_800D9630[spatialIdx]->unk00.def->anim->frames[0].x);
        break;
    case 0x2E:
        if (!(D_800D9630[spatialIdx]->unk00.def->unk5F & FIELD_OBJECT_FLAG_1)) {
            return 1;
        }
        D_800D9630[spatialIdx]->animFlags &= 0xF;
        D_800D9630[spatialIdx]->animFlags |= ENTITY_ANIM_FLAG_40;
        rect.w = D_800D9630[spatialIdx]->unk00.def->anim->width;
        rect.h = D_800D9630[spatialIdx]->unk00.def->anim->height;
        // matching hack
        rect.x = D_800D9630[spatialIdx]->unk00.def->anim->frameCount[D_800D9630[spatialIdx]->unk00.def->anim->frames].x;
        rect.y = D_800D9630[spatialIdx]->unk00.def->anim->frameCount[D_800D9630[spatialIdx]->unk00.def->anim->frames].y;
        MoveImage(&rect, D_800D9630[spatialIdx]->unk00.def->anim->destX, D_800D9630[spatialIdx]->unk00.def->anim->frames[0].x);
        break;
    case 0x25:
        D_800D9630[spatialIdx]->unk78 = (SVECTOR *)-1;
        break;
    case 0x23:
        D_800D9630[spatialIdx]->unk60 |= ENTITY_RENDER_FLAG_40;
        break;
    case 0x24:
        D_800D9630[spatialIdx]->unk60 = 0;
        break;
    case 0x21:
        D_800D9630[spatialIdx]->unk60 |= ENTITY_RENDER_FLAG_20;
        for (j = 0; j < 0x1003; j++) {
            D_800D6720[j] = 0xFFFF;
        }
        break;
    case 0x22:
        D_800D9630[spatialIdx]->unk60 &= ~ENTITY_RENDER_FLAG_20;
        break;
    case 0x13:
        D_800D9630[spatialIdx]->unk60 |= ENTITY_RENDER_FLAG_2;
        D_800D9630[spatialIdx]->bones[D_800D9630[spatialIdx]->headBone + 1].rotation = *(SVECTOR *)arg2;
        break;
    case 0x1C:
        D_800D9630[spatialIdx]->unk60 |= ENTITY_RENDER_FLAG_2;
        D_800D9630[spatialIdx]->bones[D_800D9630[spatialIdx]->headBone + 1].rotation = *(SVECTOR *)arg2;
        break;
    case 0x14:
    case 0x1D:
        D_800D9630[spatialIdx]->unk60 |= ENTITY_RENDER_FLAG_4;
        D_800D9630[spatialIdx]->bones[D_800D9630[spatialIdx]->bodyBone + 1].rotation = *(SVECTOR *)arg2;
        break;
    case 0x19:
        D_800D9630[spatialIdx]->unk60 |= ENTITY_RENDER_FLAG_2;
        D_800D9630[spatialIdx]->bones[D_800D9630[spatialIdx]->headBone + 1].rotation.vx += ((SVECTOR *)arg2)->vx;
        D_800D9630[spatialIdx]->bones[D_800D9630[spatialIdx]->headBone + 1].rotation.vy += ((SVECTOR *)arg2)->vy;
        D_800D9630[spatialIdx]->bones[D_800D9630[spatialIdx]->headBone + 1].rotation.vz += ((SVECTOR *)arg2)->vz;
        break;
    case 0x1A:
        D_800D9630[spatialIdx]->unk60 |= ENTITY_RENDER_FLAG_4;
        D_800D9630[spatialIdx]->bones[D_800D9630[spatialIdx]->bodyBone + 1].rotation.vx = ((SVECTOR *)arg2)->vx;
        D_800D9630[spatialIdx]->bones[D_800D9630[spatialIdx]->bodyBone + 1].rotation.vy = ((SVECTOR *)arg2)->vy;
        D_800D9630[spatialIdx]->bones[D_800D9630[spatialIdx]->bodyBone + 1].rotation.vz = ((SVECTOR *)arg2)->vz;
        break;
    case 0x15:
        D_800D9630[spatialIdx]->unk60 &= ~ENTITY_RENDER_FLAG_2;
        break;
    case 0x16:
        D_800D9630[spatialIdx]->unk60 &= ~ENTITY_RENDER_FLAG_4;
        break;
    case 0xF:
        for (i = 0; i < 2; i++) {
            g3 = D_800D9630[spatialIdx]->unk58[i];
            D_800D5EE0[i] = g3;
            for (j = 0; j < D_800D9630[spatialIdx]->unk00.def->unk30; j++) {
                SetSemiTrans(g3, arg2);
                g3++;
            }
            g4 = (POLY_G4 *)g3;
            D_800D5EE8[i] = g4;
            for (j = 0; j < D_800D9630[spatialIdx]->unk00.def->unk34; j++) {
                SetSemiTrans(g4, arg2);
                g4++;
            }
            ft3 = (POLY_FT3 *)g4;
            D_800D6600[i] = ft3;
            for (j = 0; j < D_800D9630[spatialIdx]->unk00.def->unk38; j++) {
                SetSemiTrans(ft3, arg2);
                ft3++;
            }
            ft4 = (POLY_FT4 *)ft3;
            D_800D6610[i] = ft4;
            for (j = 0; j < D_800D9630[spatialIdx]->unk00.def->unk3C; j++) {
                SetSemiTrans(ft4, arg2);
                ft4++;
            }
        }
        break;
    case 0x10:
        color.r = ((CVECTOR *)arg2)->r;
        color.g = ((CVECTOR *)arg2)->g;
        color.b = ((CVECTOR *)arg2)->b;
        for (i = 0; i < 2; i++) {
            g3 = D_800D9630[spatialIdx]->unk58[i];
            D_800D5EE0[i] = g3;
            for (j = 0; j < D_800D9630[spatialIdx]->unk00.def->unk30; j++) {
                g3->r0 = color.r;
                g3->g0 = color.g;
                g3->b0 = color.b;
                g3->r1 = color.r;
                g3->g1 = color.g;
                g3->b1 = color.b;
                g3->r2 = color.r;
                g3->g2 = color.g;
                g3->b2 = color.b;
                g3++;
            }
            g4 = (POLY_G4 *)g3;
            D_800D5EE8[i] = g4;
            for (j = 0; j < D_800D9630[spatialIdx]->unk00.def->unk34; j++) {
                g4->r0 = color.r;
                g4->g0 = color.g;
                g4->b0 = color.b;
                g4->r1 = color.r;
                g4->g1 = color.g;
                g4->b1 = color.b;
                g4->r2 = color.r;
                g4->g2 = color.g;
                g4->b2 = color.b;
                g4++;
            }
            ft3 = (POLY_FT3 *)g4;
            D_800D6600[i] = ft3;
            for (j = 0; j < D_800D9630[spatialIdx]->unk00.def->unk38; j++) {
                ft3->r0 = color.r;
                ft3->g0 = color.g;
                ft3->b0 = color.b;
                ft3++;
            }
            ft4 = (POLY_FT4 *)ft3;
            D_800D6610[i] = ft4;
            for (j = 0; j < D_800D9630[spatialIdx]->unk00.def->unk3C; j++) {
                ft4->r0 = color.r;
                ft4->g0 = color.g;
                ft4->b0 = color.b;
                ft4++;
            }
        }
        break;
    }
    return ret;
}

void func_800AA46C(s32 spatialIdx, s32 cmd, u32 arg, s32 arg4) {
    u32 i;
    s32 j;
    s32 sum;
    s32 productSum;
    u32 first;
    u32 second;

    if (D_800D9630[spatialIdx]->unk00.modelId != NO_MODEL && cmd == 13) {
        if (arg >= D_800D9630[spatialIdx]->unk64) {
            func_800ACBCC(spatialIdx, D_800D9630[spatialIdx]->unk64, arg, 0);
            SystemError(0x53, 0x17);
        }
        j = 2;
        productSum = 0;
        sum = 0;
        D_800D9630[spatialIdx]->unk7E = arg;
        for (i = 0; i < arg; i++) {
            first = D_800D9630[spatialIdx]->unk68[j - 2];
            second = D_800D9630[spatialIdx]->unk68[j - 1];
            sum += first;
            productSum += first * second;
            j += 2;
        }
        D_800D9630[spatialIdx]->unk0C = D_800D9630[spatialIdx]->unk68[j - 2] << 4;
        D_800D9630[spatialIdx]->unk0E = D_800D9630[spatialIdx]->unk68[j - 1];
        D_800D9630[spatialIdx]->unk08 = (SVECTOR *)(D_800D9630[spatialIdx]->unk6C + (productSum + sum));
        D_800D9630[spatialIdx]->unk50 = 0;
        D_800D9630[spatialIdx]->unk50 = 0;
        D_800D9630[spatialIdx]->unk78 = (SVECTOR *)-1;
        D_800D9630[spatialIdx]->unk7C = 0xFFFF;
    }
}

/**
 * @brief Per-entity animation tick — advances the frame and stages the next
 *        sprite rectangle for upload.
 *
 * For render slot @p idx this:
 *  - returns 1 immediately if the entity's definition is not animated
 *    (@c def->unk5F bit 0 clear);
 *  - while the retrigger flag (@c animFlags @c 0x80) is set, marks the slot
 *    active (@c 0x10) on the frames where @c rand() is an exact multiple of
 *    the loop period;
 *  - returns 0 while the per-frame countdown @c frameTimer has not expired;
 *  - on expiry reloads @c frameTimer, steps @c frameIdx, and when that wraps
 *    to 0 re-arms the retrigger flag and reloads the frame count;
 *  - builds the destination sprite @ref RECT in @c D_800D5ED8 from the current
 *    frame's coordinates and the animation rect size, then uploads it with
 *    @c MoveImage.
 *
 * Originally emitted as two INCLUDE_ASM stubs (@c func_800AA5F8 plus a
 * spurious @c func_800AA870 tail label) because splat cut the function at the
 * load-delay @c nop preceding the final @c MoveImage call.
 *
 * @param idx Entity render-slot index into @ref D_800D9630.
 * @return 1 if the entity is not animated, otherwise 0.
 */
s32 func_800AA5F8(s32 idx) {
    s16 period;
    u8 flags;
    s16 per;

    period = D_800D9630[idx]->unk00.def->anim->frames[0].y;
    if (!(D_800D9630[idx]->unk00.def->unk5F & FIELD_OBJECT_FLAG_1)) {
        return 1;
    }

    flags = D_800D9630[idx]->animFlags;
    if (flags & 0x80) {
        per = period;
        if (per > 0) {
            if (rand() % per == 0) {
                D_800D9630[idx]->animFlags &= 0x0F;
                D_800D9630[idx]->animFlags |= 0x10;
            }
        } else {
            D_800D9630[idx]->animFlags = flags & 0x0F;
            D_800D9630[idx]->animFlags |= 0x10;
        }
    }

    if ((D_800D9630[idx]->animFlags & 0x10) == 0) {
        return 0;
    }

    D_800D9630[idx]->frameTimer--;
    if (D_800D9630[idx]->frameTimer != 0) {
        return 0;
    }

    if (period < 0) {
        D_800D9630[idx]->frameTimer = period;
    } else {
        D_800D9630[idx]->frameTimer = D_800D9630[idx]->timerReload;
    }

    D_800D9630[idx]->frameIdx--;
    if (D_800D9630[idx]->frameIdx == 0) {
        D_800D9630[idx]->animFlags &= 0x0F;
        D_800D9630[idx]->animFlags |= 0x80;
        D_800D9630[idx]->frameIdx = D_800D9630[idx]->unk00.def->anim->frameCount;
    }

    D_800D5ED8.w = D_800D9630[idx]->unk00.def->anim->width;
    D_800D5ED8.h = D_800D9630[idx]->unk00.def->anim->height;
    /* frameIdx[frames] is frames[frameIdx]; the swapped index keeps the array
       index in the first addu operand, matching the original codegen. */
    D_800D5ED8.x = D_800D9630[idx]->frameIdx[D_800D9630[idx]->unk00.def->anim->frames].x;
    D_800D5ED8.y = D_800D9630[idx]->frameIdx[D_800D9630[idx]->unk00.def->anim->frames].y;

    MoveImage(&D_800D5ED8,
              D_800D9630[idx]->unk00.def->anim->destX,
              D_800D9630[idx]->unk00.def->anim->frames[0].x);
    return 0;
}

__asm__(".globl func_800AA8A0\nfunc_800AA8A0:\n\t.word 0x27BDF890\n\t.word 0xAFB5075C\n\t.word 0x0000A821\n\t.word 0xAFA50774\n\t.word 0x27A506D8\n\t.word 0xAFB70764\n\t.word 0x8FB70780\n\t.word 0x27A30698\n\t.word 0xAFBF076C\n\t.word 0xAFBE0768\n\t.word 0xAFB60760\n\t.word 0xAFB40758\n\t.word 0xAFB30754\n\t.word 0xAFB20750\n\t.word 0xAFB1074C\n\t.word 0xAFB00748\n\t.word 0x8CE20000\n\t.word 0x24E70004\n\t.word 0x26B50001\n\t.word 0xAC620000\n\t.word 0x8CC20000\n\t.word 0x24C60004\n\t.word 0x24630004\n\t.word 0xACA20000\n\t.word 0x2AA20010\n\t.word 0x1440FFF6\n\t.word 0x24A50004\n\t.word 0x3C02800E\n\t.word 0xAC40D6BC\n\t.word 0x2403FFFF\n\t.word 0x2415004D\n\t.word 0x3C02800D\n\t.word 0x244260F8\n\t.word 0x2442009A\n\t.word 0xA4430000\n\t.word 0x26B5FFFF\n\t.word 0x06A1FFFD\n\t.word 0x2442FFFE\n\t.word 0x3C02800D\n\t.word 0x244B60F8\n\t.word 0x3C02800D\n\t.word 0x24475F50\n\t.word 0x00E05021\n\t.word 0x00004021\n\t.word 0x3C02800D\n\t.word 0x244961A8\n\t.word 0x01203021\n\t.word 0x8CC20000\n\t.word 0x00000000\n\t.word 0x2C42004E\n\t.word 0x10400019\n\t.word 0x00002821\n\t.word 0x84C2006C\n\t.word 0x00000000\n\t.word 0x1840000B\n\t.word 0x00009821\n\t.word 0x001310C0\n\t.word 0x26730001\n\t.word 0x00481021\n\t.word 0x00491021\n\t.word 0x9443000E\n\t.word 0x84C2006C\n\t.word 0x00000000\n\t.word 0x0262102A\n\t.word 0x1440FFF7\n\t.word 0x00A32825\n\t.word 0x00051400\n\t.word 0x00021403\n\t.word 0x28420100\n\t.word 0x10400007\n\t.word 0x2402FFFF\n\t.word 0x8CC20000\n\t.word 0x90C3006E\n\t.word 0x00021040\n\t.word 0x004B1021\n\t.word 0xA4430000\n\t.word 0x2402FFFF\n\t.word 0xACE20000\n\t.word 0x24E70070\n\t.word 0x25080070\n\t.word 0x25420150\n\t.word 0x00E2102A\n\t.word 0x1440FFDC\n\t.word 0x24C60070\n\t.word 0x24050400\n\t.word 0x00003821\n\t.word 0xAFA40728\n\t.word 0xA7A00718\n\t.word 0xA7A00720\n\t.word 0x8EE40000\n\t.word 0x8FA60774\n\t.word 0x0C00E248\n\t.word 0x2415003F\n\t.word 0x27A40038\n\t.word 0x8FA50774\n\t.word 0x0C00E59E\n\t.word 0x24060400\n\t.word 0x240300FF\n\t.word 0x3C02800D\n\t.word 0x24425EF0\n\t.word 0x00551021\n\t.word 0x8FB20774\n\t.word 0xA0430000\n\t.word 0x26B5FFFF\n\t.word 0x06A1FFFD\n\t.word 0x2442FFFF\n\t.word 0x2415003F\n\t.word 0x3C02800D\n\t.word 0x244260A8\n\t.word 0x00551021\n\t.word 0xA0400000\n\t.word 0x26B5FFFF\n\t.word 0x06A1FFFD\n\t.word 0x2442FFFF\n\t.word 0x3C028008\n\t.word 0x00008821\n\t.word 0x3C038008\n\t.word 0x90635388\n\t.word 0x8C425224\n\t.word 0x0220F021\n\t.word 0x106000A0\n\t.word 0xAFA2072C\n\t.word 0x240AFFFF\n\t.word 0x3C09F000\n\t.word 0x3C0DD000\n\t.word 0x244B0218\n\t.word 0x3C02800E\n\t.word 0x244CD6D0\n\t.word 0x01803821\n\t.word 0x02204021\n\t.word 0x85630000\n\t.word 0x00000000\n\t.word 0x106A008D\n\t.word 0x3C02800D\n\t.word 0x24425EF0\n\t.word 0x00622821\n\t.word 0x90A30000\n\t.word 0x240200FF\n\t.word 0x14620087\n\t.word 0x27A40038\n\t.word 0xA0BE0000\n\t.word 0x85620000\n\t.word 0x00000000\n\t.word 0x18400014\n\t.word 0x0000A821\n\t.word 0x00403021\n\t.word 0x8C830000\n\t.word 0x00000000\n\t.word 0x00691024\n\t.word 0x104D000A\n\t.word 0x00000000\n\t.word 0x3C05D000\n\t.word 0x10490007\n\t.word 0x00000000\n\t.word 0x24840004\n\t.word 0x8C830000\n\t.word 0x00000000\n\t.word 0x00691024\n\t.word 0x1445FFF9\n\t.word 0x00000000\n\t.word 0x26B50001\n\t.word 0x02A6102A\n\t.word 0x1440FFEF\n\t.word 0x24840014\n\t.word 0x8C820000\n\t.word 0x24840004\n\t.word 0xACE20000\n\t.word 0x8C820000\n\t.word 0x24840004\n\t.word 0xACE20004\n\t.word 0x8C820000\n\t.word 0x24840004\n\t.word 0xACE20008\n\t.word 0x8C830000\n\t.word 0x00000000\n\t.word 0x00692824\n\t.word 0x14AD0013\n\t.word 0x3C02A000\n\t.word 0x3062FFFF\n\t.word 0xACE2000C\n\t.word 0x90830002\n\t.word 0x24840004\n\t.word 0x00009821\n\t.word 0x03BE1021\n\t.word 0xA0430438\n\t.word 0x8C820000\n\t.word 0x01001821\n\t.word 0xACE2002C\n\t.word 0x006C1021\n\t.word 0xAC4A0010\n\t.word 0x26730001\n\t.word 0x2A620006\n\t.word 0x1440FFFB\n\t.word 0x24630004\n\t.word 0x0802AB22\n\t.word 0x24840004\n\t.word 0x14A20014\n\t.word 0x24020010\n\t.word 0xACE30010\n\t.word 0x24840004\n\t.word 0x24130001\n\t.word 0x25030004\n\t.word 0x006C1021\n\t.word 0xAC4A0010\n\t.word 0x26730001\n\t.word 0x2A620006\n\t.word 0x1440FFFB\n\t.word 0x24630004\n\t.word 0x24840004\n\t.word 0x8C820000\n\t.word 0x24840004\n\t.word 0x03BE1821\n\t.word 0xACEA000C\n\t.word 0xACE20028\n\t.word 0x24020010\n\t.word 0x0802AB22\n\t.word 0xA0620438\n\t.word 0x03BE1821\n\t.word 0xACEA000C\n\t.word 0xA0620438\n\t.word 0x8C820000\n\t.word 0x00000000\n\t.word 0x0440000D\n\t.word 0x00009821\n\t.word 0x3C060FFF\n\t.word 0x34C6FFFF\n\t.word 0x01002821\n\t.word 0x24840004\n\t.word 0x00AC1821\n\t.word 0x24A50004\n\t.word 0x00461024\n\t.word 0xAC620010\n\t.word 0x8C820000\n\t.word 0x00000000\n\t.word 0x0441FFF8\n\t.word 0x26730001\n\t.word 0x2A620006\n\t.word 0x10400008\n\t.word 0x00131080\n\t.word 0x00481821\n\t.word 0x006C1021\n\t.word 0xAC4A0010\n\t.word 0x26730001\n\t.word 0x2A620006\n\t.word 0x1440FFFB\n\t.word 0x24630004\n\t.word 0x24840004\n\t.word 0x8C820000\n\t.word 0x24840004\n\t.word 0xACE20028\n\t.word 0x24E70030\n\t.word 0x25080030\n\t.word 0x001E10C0\n\t.word 0x27DE0001\n\t.word 0x8C900004\n\t.word 0x27A40498\n\t.word 0x00822021\n\t.word 0x320200FF\n\t.word 0xA4820000\n\t.word 0x00101202\n\t.word 0x304200FF\n\t.word 0xA4820002\n\t.word 0x00101402\n\t.word 0x94830000\n\t.word 0x304200FF\n\t.word 0xA4820004\n\t.word 0x94820002\n\t.word 0x2463FF80\n\t.word 0xA4830000\n\t.word 0x94830004\n\t.word 0x2442FF80\n\t.word 0xA4820002\n\t.word 0x2463FF80\n\t.word 0xA4830004\n\t.word 0x26310001\n\t.word 0x3C028008\n\t.word 0x90425388\n\t.word 0x00000000\n\t.word 0x0222102A\n\t.word 0x1440FF6A\n\t.word 0x256B0264\n\t.word 0x240300FF\n\t.word 0x2415003F\n\t.word 0x3C02800D\n\t.word 0x24425EF0\n\t.word 0x00551021\n\t.word 0xA0430000\n\t.word 0x26B5FFFF\n\t.word 0x06A1FFFD\n\t.word 0x2442FFFF\n\t.word 0x3C028008\n\t.word 0x0000F021\n\t.word 0x3C038008\n\t.word 0x90635388\n\t.word 0x8C425224\n\t.word 0x03C0A821\n\t.word 0x1060005A\n\t.word 0xAFA2072C\n\t.word 0x2411FFFF\n\t.word 0x3C02800D\n\t.word 0x24565EF0\n\t.word 0x3C02800D\n\t.word 0x245461A8\n\t.word 0x3C02800D\n\t.word 0x245360F8\n\t.word 0x3C02800E\n\t.word 0x2450D6D0\n\t.word 0x8FAE072C\n\t.word 0x00000000\n\t.word 0x85C20218\n\t.word 0x00000000\n\t.word 0x10510043\n\t.word 0x00562021\n\t.word 0x90830000\n\t.word 0x240200FF\n\t.word 0x1462003F\n\t.word 0x00000000\n\t.word 0xA09E0000\n\t.word 0x8E02000C\n\t.word 0x00000000\n\t.word 0x10510038\n\t.word 0x00021040\n\t.word 0x00532821\n\t.word 0x84A30000\n\t.word 0x00000000\n\t.word 0x000310C0\n\t.word 0x00431023\n\t.word 0x00021100\n\t.word 0x00541021\n\t.word 0x03BE1821\n\t.word 0x9044006F\n\t.word 0x90620438\n\t.word 0x00000000\n\t.word 0x10820002\n\t.word 0x00000000\n\t.word 0xA4B10000\n\t.word 0x8E02000C\n\t.word 0x00000000\n\t.word 0x00021040\n\t.word 0x00531021\n\t.word 0x84440000\n\t.word 0x00000000\n\t.word 0x10910022\n\t.word 0x3C03800D\n\t.word 0x24636198\n\t.word 0x00041080\n\t.word 0x00431021\n\t.word 0x8C450000\n\t.word 0x000410C0\n\t.word 0x00441023\n\t.word 0x00021100\n\t.word 0x00541021\n\t.word 0x8C460004\n\t.word 0x8FA40728\n\t.word 0x0C00E59E\n\t.word 0x00000000\n\t.word 0x3C03800D\n\t.word 0x24636620\n\t.word 0x001E1080\n\t.word 0x8FAF0728\n\t.word 0x00431021\n\t.word 0xAE0F0028\n\t.word 0xAC4F0000\n\t.word 0x8E02000C\n\t.word 0x00000000\n\t.word 0x00021040\n\t.word 0x00531021\n\t.word 0x84430000\n\t.word 0x00000000\n\t.word 0x000310C0\n\t.word 0x00431023\n\t.word 0x00021100\n\t.word 0x00541021\n\t.word 0x8C420004\n\t.word 0x00000000\n\t.word 0x01E27821\n\t.word 0xAFAF0728\n\t.word 0x26100030\n\t.word 0x27DE0001\n\t.word 0x26B50001\n\t.word 0x3C028008\n\t.word 0x8FB8072C\n\t.word 0x90425388\n\t.word 0x27180264\n\t.word 0x02A2102A\n\t.word 0x1440FFB1\n\t.word 0xAFB8072C\n\t.word 0x240300FF\n\t.word 0x2415003F\n\t.word 0x3C02800D\n\t.word 0x24425EF0\n\t.word 0x00551021\n\t.word 0xA0430000\n\t.word 0x26B5FFFF\n\t.word 0x06A1FFFD\n\t.word 0x2442FFFF\n\t.word 0x3C028008\n\t.word 0x0000F021\n\t.word 0x3C038008\n\t.word 0x90635388\n\t.word 0x8C425224\n\t.word 0x03C0A821\n\t.word 0x10600022\n\t.word 0xAFA2072C\n\t.word 0x3C02800D\n\t.word 0x24515EF0\n\t.word 0x3C02800E\n\t.word 0x2450D6D0\n\t.word 0x8FB9072C\n\t.word 0x00000000\n\t.word 0x87230218\n\t.word 0x2402FFFF\n\t.word 0x10620010\n\t.word 0x240200FF\n\t.word 0x00712021\n\t.word 0x90830000\n\t.word 0x00000000\n\t.word 0x1462000B\n\t.word 0x00000000\n\t.word 0xA09E0000\n\t.word 0x8E050008\n\t.word 0x8E060004\n\t.word 0x8E040000\n\t.word 0x26100030\n\t.word 0x27DE0001\n\t.word 0x8EE20000\n\t.word 0x000422C2\n\t.word 0x0C02B6BD\n\t.word 0x00442021\n\t.word 0x26B50001\n\t.word 0x3C028008\n\t.word 0x8FAE072C\n\t.word 0x90425388\n\t.word 0x25CE0264\n\t.word 0x02A2102A\n\t.word 0x1440FFE4\n\t.word 0xAFAE072C\n\t.word 0x02402021\n\t.word 0x0C02B6DA\n\t.word 0x00002821\n\t.word 0x00004021\n\t.word 0x240300FF\n\t.word 0x2415003F\n\t.word 0x3C02800D\n\t.word 0x24425EF0\n\t.word 0x00551021\n\t.word 0xA0430000\n\t.word 0x26B5FFFF\n\t.word 0x06A1FFFD\n\t.word 0x2442FFFF\n\t.word 0x3C028008\n\t.word 0x0000F021\n\t.word 0x3C038008\n\t.word 0x90635388\n\t.word 0x8C425224\n\t.word 0x03C0A821\n\t.word 0x1060004A\n\t.word 0xAFA2072C\n\t.word 0x2409FFFF\n\t.word 0x3C02800D\n\t.word 0x24505EF0\n\t.word 0x3C0DF000\n\t.word 0x3C0CA000\n\t.word 0x3C0A0FFF\n\t.word 0x354AFFFF\n\t.word 0x3C02800E\n\t.word 0x244BD6D0\n\t.word 0x01603021\n\t.word 0x03C03821\n\t.word 0x8FAF072C\n\t.word 0x00000000\n\t.word 0x85E20218\n\t.word 0x00000000\n\t.word 0x10490031\n\t.word 0x00000000\n\t.word 0x00502021\n\t.word 0x90830000\n\t.word 0x240200FF\n\t.word 0x1462002C\n\t.word 0x00000000\n\t.word 0xA09E0000\n\t.word 0x8CC2000C\n\t.word 0x00000000\n\t.word 0x1449000F\n\t.word 0x02481021\n\t.word 0x8CC20028\n\t.word 0x00000000\n\t.word 0x00521021\n\t.word 0x00481021\n\t.word 0x00402021\n\t.word 0xACC40028\n\t.word 0x8C820038\n\t.word 0x00000000\n\t.word 0xACC2002C\n\t.word 0x8C820038\n\t.word 0x00801821\n\t.word 0x00431021\n\t.word 0x0802AC1C\n\t.word 0xAC820038\n\t.word 0xACC2002C\n\t.word 0x00009821\n\t.word 0x00EB2021\n\t.word 0x8C830010\n\t.word 0x0802AC2A\n\t.word 0x00E02821\n\t.word 0x1040000C\n\t.word 0x006A1024\n\t.word 0x24A50004\n\t.word 0x00521021\n\t.word 0x00481021\n\t.word 0xAC820010\n\t.word 0x00AB2021\n\t.word 0x8C830010\n\t.word 0x26730001\n\t.word 0x10690003\n\t.word 0x006D1024\n\t.word 0x144CFFF4\n\t.word 0x2A620006\n\t.word 0x8CC20004\n\t.word 0x24C60030\n\t.word 0x24E70030\n\t.word 0x27DE0001\n\t.word 0x01024021\n\t.word 0x26B50001\n\t.word 0x3C028008\n\t.word 0x8FB8072C\n\t.word 0x90425388\n\t.word 0x27180264\n\t.word 0x02A2102A\n\t.word 0x1440FFC3\n\t.word 0xAFB8072C\n\t.word 0x02489021\n\t.word 0x240300FF\n\t.word 0x2415003F\n\t.word 0x3C02800D\n\t.word 0x24425EF0\n\t.word 0x00551021\n\t.word 0xA0430000\n\t.word 0x26B5FFFF\n\t.word 0x06A1FFFD\n\t.word 0x2442FFFF\n\t.word 0x3C028008\n\t.word 0x0000F021\n\t.word 0x3C038008\n\t.word 0x90635388\n\t.word 0x8C425224\n\t.word 0x03C0A821\n\t.word 0x10600058\n\t.word 0xAFA2072C\n\t.word 0x2414FFFF\n\t.word 0x3C170FFF\n\t.word 0x36F7FFFF\n\t.word 0x3C02800E\n\t.word 0x2456D6D0\n\t.word 0x02C08021\n\t.word 0x03C08821\n\t.word 0x8FB9072C\n\t.word 0x00000000\n\t.word 0x87230218\n\t.word 0x00000000\n\t.word 0x10740043\n\t.word 0x3C02800D\n\t.word 0x24425EF0\n\t.word 0x00622021\n\t.word 0x90830000\n\t.word 0x240200FF\n\t.word 0x1462003D\n\t.word 0x00000000\n\t.word 0xA09E0000\n\t.word 0x8E03000C\n\t.word 0x00000000\n\t.word 0x10740035\n\t.word 0x00031040\n\t.word 0x3C0E800D\n\t.word 0x25CE60F8\n\t.word 0x004E1021\n\t.word 0x84420000\n\t.word 0x00000000\n\t.word 0x1454002E\n\t.word 0x00003821\n\t.word 0x02403021\n\t.word 0x8FAF0788\n\t.word 0x000310C0\n\t.word 0x004F1021\n\t.word 0x8C440000\n\t.word 0x8C450004\n\t.word 0x0C00E248\n\t.word 0x00E09821\n\t.word 0x02402021\n\t.word 0x8E02000C\n\t.word 0x8C860000\n\t.word 0x8FB80788\n\t.word 0x000210C0\n\t.word 0x00581021\n\t.word 0x8C470004\n\t.word 0x04C0000D\n\t.word 0x2A620006\n\t.word 0x02202821\n\t.word 0x00B61821\n\t.word 0x24A50004\n\t.word 0x24840004\n\t.word 0x00D71024\n\t.word 0x02421021\n\t.word 0xAC620010\n\t.word 0x8C860000\n\t.word 0x00000000\n\t.word 0x04C1FFF7\n\t.word 0x26730001\n\t.word 0x2A620006\n\t.word 0x10400008\n\t.word 0x00131080\n\t.word 0x00511821\n\t.word 0x00761021\n\t.word 0xAC540010\n\t.word 0x26730001\n\t.word 0x2A620006\n\t.word 0x1440FFFB\n\t.word 0x24630004\n\t.word 0x8C820004\n\t.word 0x8E03002C\n\t.word 0x00571024\n\t.word 0x02421021\n\t.word 0x02479021\n\t.word 0xAE020028\n\t.word 0xAC430038\n\t.word 0x26100030\n\t.word 0x26310030\n\t.word 0x27DE0001\n\t.word 0x26B50001\n\t.word 0x3C028008\n\t.word 0x8FB9072C\n\t.word 0x90425388\n\t.word 0x27390264\n\t.word 0x02A2102A\n\t.word 0x1440FFB1\n\t.word 0xAFB9072C\n\t.word 0x8FAE078C\n\t.word 0x00000000\n\t.word 0x01D2102B\n\t.word 0x10400003\n\t.word 0x24040053\n\t.word 0x0C011C79\n\t.word 0x24050013\n\t.word 0x8FAF078C\n\t.word 0x00000000\n\t.word 0x01F28023\n\t.word 0x32020003\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0x02028023\n\t.word 0x8FB80774\n\t.word 0x00000000\n\t.word 0x03102021\n\t.word 0x03002821\n\t.word 0x0C012171\n\t.word 0x02453023\n\t.word 0x240300FF\n\t.word 0x2415003F\n\t.word 0x3C02800D\n\t.word 0x24425EF0\n\t.word 0x00551021\n\t.word 0xA0430000\n\t.word 0x26B5FFFF\n\t.word 0x06A1FFFD\n\t.word 0x2442FFFF\n\t.word 0x3C028008\n\t.word 0x0000F021\n\t.word 0x3C038008\n\t.word 0x90635388\n\t.word 0x8C425224\n\t.word 0x03C0A821\n\t.word 0x10600037\n\t.word 0xAFA2072C\n\t.word 0x3C02800D\n\t.word 0x244C5EF0\n\t.word 0x240BFFFF\n\t.word 0x3C0AF000\n\t.word 0x3C09A000\n\t.word 0x03C03821\n\t.word 0x3C02800E\n\t.word 0x2448D6D0\n\t.word 0x01003021\n\t.word 0x8FB9072C\n\t.word 0x00000000\n\t.word 0x87220218\n\t.word 0x00000000\n\t.word 0x004C2021\n\t.word 0x90830000\n\t.word 0x240200FF\n\t.word 0x1462001D\n\t.word 0x00000000\n\t.word 0x00009821\n\t.word 0xA09E0000\n\t.word 0x8CC20028\n\t.word 0x8CC3002C\n\t.word 0x00501021\n\t.word 0x00402021\n\t.word 0x00701821\n\t.word 0xACC40028\n\t.word 0xACC3002C\n\t.word 0x8C820038\n\t.word 0x00E02821\n\t.word 0x00501021\n\t.word 0xAC820038\n\t.word 0x00A82021\n\t.word 0x8C830010\n\t.word 0x00000000\n\t.word 0x106B0004\n\t.word 0x006A1024\n\t.word 0x10490002\n\t.word 0x00701021\n\t.word 0xAC820010\n\t.word 0x26730001\n\t.word 0x2A620006\n\t.word 0x1440FFF5\n\t.word 0x24A50004\n\t.word 0x24E70030\n\t.word 0x24C60030\n\t.word 0x27DE0001\n\t.word 0x26B50001\n\t.word 0x3C028008\n\t.word 0x8FAE072C\n\t.word 0x90425388\n\t.word 0x25CE0264\n\t.word 0x02A2102A\n\t.word 0x1440FFD4\n\t.word 0xAFAE072C\n\t.word 0x0000A821\n\t.word 0x3C02800E\n\t.word 0x24469628\n\t.word 0x240400FF\n\t.word 0x3C02800E\n\t.word 0x2445D6C4\n\t.word 0x02A61021\n\t.word 0x02A51821\n\t.word 0x26B50001\n\t.word 0xA0440000\n\t.word 0x2AA20003\n\t.word 0x1440FFFA\n\t.word 0xA0640000\n\t.word 0x240300FF\n\t.word 0x2415003F\n\t.word 0x3C02800D\n\t.word 0x24425EF0\n\t.word 0x00551021\n\t.word 0xA0430000\n\t.word 0x26B5FFFF\n\t.word 0x06A1FFFD\n\t.word 0x2442FFFF\n\t.word 0x3C028008\n\t.word 0x0000F021\n\t.word 0x03C03821\n\t.word 0x3C038008\n\t.word 0x90635388\n\t.word 0x8C425224\n\t.word 0x03C0A821\n\t.word 0x1060007A\n\t.word 0xAFA2072C\n\t.word 0x3C02800D\n\t.word 0x24525EF0\n\t.word 0x2409FFFF\n\t.word 0x3C02800D\n\t.word 0x244C60F8\n\t.word 0x3C02800E\n\t.word 0x24569628\n\t.word 0x3C02800E\n\t.word 0x244DD6C4\n\t.word 0x3C02800D\n\t.word 0x244861A8\n\t.word 0x27AB0698\n\t.word 0x27AA06D8\n\t.word 0x3C02800E\n\t.word 0x2446D6D0\n\t.word 0x28E20003\n\t.word 0x10400069\n\t.word 0x240300FF\n\t.word 0x8FAF072C\n\t.word 0x00000000\n\t.word 0x85E20218\n\t.word 0x00000000\n\t.word 0x00522021\n\t.word 0x90830000\n\t.word 0x240200FF\n\t.word 0x14620057\n\t.word 0x00000000\n\t.word 0xA09E0000\n\t.word 0x8CC2000C\n\t.word 0x00000000\n\t.word 0x10490050\n\t.word 0x00021040\n\t.word 0x004C1021\n\t.word 0x84420000\n\t.word 0x00000000\n\t.word 0x1049004B\n\t.word 0x00561021\n\t.word 0x90C3000C\n\t.word 0x00000000\n\t.word 0xA0430000\n\t.word 0x8CC2000C\n\t.word 0x00000000\n\t.word 0x00021040\n\t.word 0x004C1021\n\t.word 0x84430000\n\t.word 0x90420000\n\t.word 0x006D1821\n\t.word 0xA0620000\n\t.word 0x8CC2000C\n\t.word 0x00000000\n\t.word 0x00021040\n\t.word 0x004C1021\n\t.word 0x84540000\n\t.word 0x00000000\n\t.word 0x001418C0\n\t.word 0x00741023\n\t.word 0x00021100\n\t.word 0x00481021\n\t.word 0x8442006C\n\t.word 0x00000000\n\t.word 0x18400032\n\t.word 0x00009821\n\t.word 0x02602821\n\t.word 0x00008821\n\t.word 0x01602021\n\t.word 0x00741023\n\t.word 0x00021100\n\t.word 0x00A21021\n\t.word 0x00481021\n\t.word 0x8443000E\n\t.word 0x8442000C\n\t.word 0x00031C00\n\t.word 0x00438025\n\t.word 0x8C820000\n\t.word 0x00000000\n\t.word 0x14500002\n\t.word 0x00000000\n\t.word 0xAC890000\n\t.word 0x26310001\n\t.word 0x2A220010\n\t.word 0x1440FFF8\n\t.word 0x24840004\n\t.word 0x00008821\n\t.word 0x01402021\n\t.word 0x001410C0\n\t.word 0x00541023\n\t.word 0x00021100\n\t.word 0x00A21021\n\t.word 0x00481021\n\t.word 0x8443003E\n\t.word 0x8442003C\n\t.word 0x00031C00\n\t.word 0x00438025\n\t.word 0x8C820000\n\t.word 0x00000000\n\t.word 0x14500002\n\t.word 0x00000000\n\t.word 0xAC890000\n\t.word 0x26310001\n\t.word 0x2A220010\n\t.word 0x1440FFF8\n\t.word 0x24840004\n\t.word 0x001418C0\n\t.word 0x00741023\n\t.word 0x00021100\n\t.word 0x00481021\n\t.word 0x8442006C\n\t.word 0x26730001\n\t.word 0x0262102A\n\t.word 0x1440FFD1\n\t.word 0x24A50008\n\t.word 0x24C60030\n\t.word 0x27DE0001\n\t.word 0x26B50001\n\t.word 0x3C028008\n\t.word 0x8FB8072C\n\t.word 0x90425388\n\t.word 0x27180264\n\t.word 0x02A2102A\n\t.word 0x1440FF97\n\t.word 0xAFB8072C\n\t.word 0x240300FF\n\t.word 0x2415003F\n\t.word 0x3C02800D\n\t.word 0x24425EF0\n\t.word 0x00551021\n\t.word 0xA0430000\n\t.word 0x26B5FFFF\n\t.word 0x06A1FFFD\n\t.word 0x2442FFFF\n\t.word 0x3C028008\n\t.word 0x0000F021\n\t.word 0x3C038008\n\t.word 0x90635388\n\t.word 0x8C425224\n\t.word 0x03C0A821\n\t.word 0x1060003A\n\t.word 0xAFA2072C\n\t.word 0x3C02800D\n\t.word 0x244D5EF0\n\t.word 0x240900FF\n\t.word 0x240AFFFF\n\t.word 0x3C02800D\n\t.word 0x244C60F8\n\t.word 0x3C02800E\n\t.word 0x244B9628\n\t.word 0x3C02800E\n\t.word 0x2446D6D0\n\t.word 0x8FB9072C\n\t.word 0x00000000\n\t.word 0x87220218\n\t.word 0x00000000\n\t.word 0x004D1821\n\t.word 0x90620000\n\t.word 0x00000000\n\t.word 0x1449001F\n\t.word 0x00000000\n\t.word 0xA07E0000\n\t.word 0x8CC2000C\n\t.word 0x00000000\n\t.word 0x104A0018\n\t.word 0x00021040\n\t.word 0x004C1021\n\t.word 0x84420000\n\t.word 0x00000000\n\t.word 0x144A0013\n\t.word 0x3C02800E\n\t.word 0x00003821\n\t.word 0x00C02821\n\t.word 0x2448D6C4\n\t.word 0x00EB1821\n\t.word 0x90640000\n\t.word 0x00000000\n\t.word 0x14890007\n\t.word 0x00000000\n\t.word 0x90A2000C\n\t.word 0x00000000\n\t.word 0xA0620000\n\t.word 0x00E81021\n\t.word 0x0802ADD7\n\t.word 0xA0440000\n\t.word 0x24E70001\n\t.word 0x28E20003\n\t.word 0x1440FFF3\n\t.word 0x00EB1821\n\t.word 0x24C60030\n\t.word 0x27DE0001\n\t.word 0x26B50001\n\t.word 0x3C028008\n\t.word 0x8FAE072C\n\t.word 0x90425388\n\t.word 0x25CE0264\n\t.word 0x02A2102A\n\t.word 0x1440FFD2\n\t.word 0xAFAE072C\n\t.word 0x240300FF\n\t.word 0x2415003F\n\t.word 0x3C02800D\n\t.word 0x24425EF0\n\t.word 0x00551021\n\t.word 0xA0430000\n\t.word 0x26B5FFFF\n\t.word 0x06A1FFFD\n\t.word 0x2442FFFF\n\t.word 0x3C028008\n\t.word 0x0000F021\n\t.word 0x3C038008\n\t.word 0x90635388\n\t.word 0x8C425224\n\t.word 0x03C0A821\n\t.word 0x1060048D\n\t.word 0xAFA2072C\n\t.word 0x3C0F800E\n\t.word 0x25EFD6D0\n\t.word 0xAFA00734\n\t.word 0xAFAF0738\n\t.word 0xAFA0073C\n\t.word 0xAFA00740\n\t.word 0xAFA00744\n\t.word 0x8FB8072C\n\t.word 0x3C19800D\n\t.word 0x87020218\n\t.word 0x27395EF0\n\t.word 0x00592021\n\t.word 0x90830000\n\t.word 0x240200FF\n\t.word 0x14620475\n\t.word 0x3C02800E\n\t.word 0x24479628\n\t.word 0x3C02800E\n\t.word 0x2446D6C4\n\t.word 0xA09E0000\n\t.word 0x8FAE0738\n\t.word 0x3C0F800E\n\t.word 0xADE0D6BC\n\t.word 0x8DC5000C\n\t.word 0x3C18800E\n\t.word 0x8F04D6BC\n\t.word 0x00000000\n\t.word 0x00871021\n\t.word 0x90420000\n\t.word 0x00000000\n\t.word 0x14A20006\n\t.word 0x24820001\n\t.word 0x00861021\n\t.word 0x90430000\n\t.word 0x240200FF\n\t.word 0x14620006\n\t.word 0x24820001\n\t.word 0x3C19800E\n\t.word 0xAF22D6BC\n\t.word 0x28420003\n\t.word 0x1440FFEF\n\t.word 0x00000000\n\t.word 0x3C0E800E\n\t.word 0x8DC3D6BC\n\t.word 0x00000000\n\t.word 0x28620003\n\t.word 0x104000CF\n\t.word 0x3C02800E\n\t.word 0x2442D6C4\n\t.word 0x00621021\n\t.word 0x90540000\n\t.word 0x3C02800D\n\t.word 0x244461A8\n\t.word 0x001418C0\n\t.word 0x00741023\n\t.word 0x00021100\n\t.word 0x00441021\n\t.word 0x8442006C\n\t.word 0x00000000\n\t.word 0x18400260\n\t.word 0x00009821\n\t.word 0x8FAF073C\n\t.word 0x0260B021\n\t.word 0xAFAF0730\n\t.word 0x24040001\n\t.word 0x00741023\n\t.word 0x0002B900\n\t.word 0x02D71021\n\t.word 0x3C18800D\n\t.word 0x271861A8\n\t.word 0x00589021\n\t.word 0x8646000C\n\t.word 0x8647000E\n\t.word 0x0C013549\n\t.word 0x00802821\n\t.word 0x00138840\n\t.word 0x3C0E800D\n\t.word 0x8FB90744\n\t.word 0x25CE6300\n\t.word 0x02398021\n\t.word 0x020E1821\n\t.word 0xA4620000\n\t.word 0x9643000C\n\t.word 0x03B11021\n\t.word 0xA4430478\n\t.word 0x9643000E\n\t.word 0x00000000\n\t.word 0xA4430488\n\t.word 0x8644003C\n\t.word 0x8645003E\n\t.word 0x0C013559\n\t.word 0x00000000\n\t.word 0x3C03800E\n\t.word 0x24639328\n\t.word 0x02038021\n\t.word 0xA6020000\n\t.word 0x3C02800D\n\t.word 0x244260E8\n\t.word 0x8643000C\n\t.word 0x02228821\n\t.word 0x04610002\n\t.word 0x00602021\n\t.word 0x2464003F\n\t.word 0x00041183\n\t.word 0x00021180\n\t.word 0x00621023\n\t.word 0x00021040\n\t.word 0x3C0F800E\n\t.word 0x3C19800E\n\t.word 0x2739D6D0\n\t.word 0x3C0E800D\n\t.word 0x25CE5F50\n\t.word 0x8DE4D6BC\n\t.word 0x3C0F800D\n\t.word 0x9643000E\n\t.word 0x25EF5F50\n\t.word 0x00621825\n\t.word 0xA6230000\n\t.word 0x000418C0\n\t.word 0x00641823\n\t.word 0x00031900\n\t.word 0x006E2821\n\t.word 0x8FB80730\n\t.word 0x02C31821\n\t.word 0x03191021\n\t.word 0x8C42000C\n\t.word 0x006F1821\n\t.word 0xACA20000\n\t.word 0x9642000C\n\t.word 0x00008821\n\t.word 0xA462000C\n\t.word 0x9642000E\n\t.word 0x3C19800D\n\t.word 0xA462000E\n\t.word 0x96420010\n\t.word 0x273961A8\n\t.word 0xA4620010\n\t.word 0x3C02800E\n\t.word 0x244A8728\n\t.word 0x96440012\n\t.word 0x27A20498\n\t.word 0xA4640012\n\t.word 0x8FB80740\n\t.word 0x9644003C\n\t.word 0x00584821\n\t.word 0xA464003C\n\t.word 0x9644003E\n\t.word 0x24020100\n\t.word 0xA4620040\n\t.word 0x24020001\n\t.word 0xA4620042\n\t.word 0x02F91021\n\t.word 0xA464003E\n\t.word 0x3C03800E\n\t.word 0x9442006C\n\t.word 0x2467E2D0\n\t.word 0xA4A2006C\n\t.word 0x00111040\n\t.word 0x00131A40\n\t.word 0x00431021\n\t.word 0x00141A80\n\t.word 0x00431021\n\t.word 0x004A1021\n\t.word 0x94430000\n\t.word 0x00000000\n\t.word 0x3064FFFF\n\t.word 0x10800036\n\t.word 0x3063001F\n\t.word 0x95220000\n\t.word 0x00000000\n\t.word 0x00021400\n\t.word 0x000214C3\n\t.word 0x00621821\n\t.word 0x00602821\n\t.word 0x00041142\n\t.word 0x3046001F\n\t.word 0x00041282\n\t.word 0x00031C00\n\t.word 0x1C600002\n\t.word 0x3048001F\n\t.word 0x24050001\n\t.word 0x00051400\n\t.word 0x00021403\n\t.word 0x28420020\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x2405001F\n\t.word 0x95220002\n\t.word 0x00000000\n\t.word 0x00021400\n\t.word 0x000214C3\n\t.word 0x00C21021\n\t.word 0x1C400002\n\t.word 0x00402021\n\t.word 0x24040001\n\t.word 0x00041400\n\t.word 0x00021403\n\t.word 0x28420020\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x2404001F\n\t.word 0x95220004\n\t.word 0x00000000\n\t.word 0x00021400\n\t.word 0x000214C3\n\t.word 0x01021021\n\t.word 0x1C400002\n\t.word 0x00401821\n\t.word 0x24030001\n\t.word 0x00031400\n\t.word 0x00021403\n\t.word 0x28420020\n\t.word 0x14400002\n\t.word 0x00041140\n\t.word 0x2403001F\n\t.word 0x00A21025\n\t.word 0x00031A80\n\t.word 0x00431025\n\t.word 0x34428000\n\t.word 0x0802AED0\n\t.word 0xA4E20000\n\t.word 0xA4E00000\n\t.word 0x26310001\n\t.word 0x2A220100\n\t.word 0x1440FFBC\n\t.word 0x24E70002\n\t.word 0x001410C0\n\t.word 0x00541023\n\t.word 0x00021100\n\t.word 0x02C21021\n\t.word 0x3C0E800D\n\t.word 0x25CE61A8\n\t.word 0x004E1021\n\t.word 0x3C04800E\n\t.word 0x8445003C\n\t.word 0x8446003E\n\t.word 0x0C0121C7\n\t.word 0x2484E2D0\n\t.word 0x0C012314\n\t.word 0x24040001\n\t.word 0x1440FFFD\n\t.word 0x001418C0\n\t.word 0x00741023\n\t.word 0x00021100\n\t.word 0x3C0F800D\n\t.word 0x25EF61A8\n\t.word 0x004F1021\n\t.word 0x8442006C\n\t.word 0x26730001\n\t.word 0x0262102A\n\t.word 0x1440FF45\n\t.word 0x26D60008\n\t.word 0x0802B08F\n\t.word 0x3C19800E\n\t.word 0x8FB80738\n\t.word 0x00000000\n\t.word 0x8F030010\n\t.word 0x2402FFFF\n\t.word 0x10620199\n\t.word 0x00009821\n\t.word 0x3C02800E\n\t.word 0x24579328\n\t.word 0x8FB60744\n\t.word 0x02609021\n\t.word 0x02608821\n\t.word 0x2A620006\n\t.word 0x10400191\n\t.word 0x3C0E800E\n\t.word 0x25CED6D0\n\t.word 0x8FB9073C\n\t.word 0x3C03A000\n\t.word 0x02591021\n\t.word 0x004E2821\n\t.word 0x8CA40010\n\t.word 0x3C02F000\n\t.word 0x00821024\n\t.word 0x14430037\n\t.word 0x3C0F0FF0\n\t.word 0x008F1024\n\t.word 0x00021502\n\t.word 0x3C18800D\n\t.word 0x27185EF0\n\t.word 0x00581021\n\t.word 0x3C0E800D\n\t.word 0x25CE6300\n\t.word 0x3C0F800D\n\t.word 0x25EF6300\n\t.word 0x3C180FF0\n\t.word 0x8FB90744\n\t.word 0x90430000\n\t.word 0x02392021\n\t.word 0x00031040\n\t.word 0x00431021\n\t.word 0x00021080\n\t.word 0x02221021\n\t.word 0x004E1021\n\t.word 0x94430000\n\t.word 0x008F1021\n\t.word 0x3C19800D\n\t.word 0x27395EF0\n\t.word 0x00972021\n\t.word 0xA4430000\n\t.word 0x8CA20010\n\t.word 0x3C0E800D\n\t.word 0x00581024\n\t.word 0x00021502\n\t.word 0x00591021\n\t.word 0x90430000\n\t.word 0x25CE5EF0\n\t.word 0x00031040\n\t.word 0x00431021\n\t.word 0x00021080\n\t.word 0x02221021\n\t.word 0x00571021\n\t.word 0x94420000\n\t.word 0x3C03800D\n\t.word 0xA4820000\n\t.word 0x8CA20010\n\t.word 0x3C04800D\n\t.word 0x00581024\n\t.word 0x00021502\n\t.word 0x004E1021\n\t.word 0x90420000\n\t.word 0x24846620\n\t.word 0x00021080\n\t.word 0x00441021\n\t.word 0x8C420000\n\t.word 0x246360E8\n\t.word 0x94420050\n\t.word 0x02231821\n\t.word 0x0802B083\n\t.word 0xA4620000\n\t.word 0x97A20718\n\t.word 0x27A40698\n\t.word 0x00021080\n\t.word 0x00821021\n\t.word 0x8C430000\n\t.word 0x2402FFFF\n\t.word 0x1462000C\n\t.word 0x00401821\n\t.word 0x97AF0718\n\t.word 0x00000000\n\t.word 0x25EF0001\n\t.word 0x31E2FFFF\n\t.word 0x00021080\n\t.word 0x00821021\n\t.word 0xA7AF0718\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x1043FFF6\n\t.word 0x00000000\n\t.word 0x97A20720\n\t.word 0x27A406D8\n\t.word 0x00021080\n\t.word 0x00821021\n\t.word 0x8C430000\n\t.word 0x2402FFFF\n\t.word 0x1462000D\n\t.word 0x3C0E800E\n\t.word 0x00401821\n\t.word 0x97B80720\n\t.word 0x00000000\n\t.word 0x27180001\n\t.word 0x3302FFFF\n\t.word 0x00021080\n\t.word 0x00821021\n\t.word 0xA7B80720\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x1043FFF6\n\t.word 0x3C0E800E\n\t.word 0x8FB9073C\n\t.word 0x25CED6D0\n\t.word 0x02591021\n\t.word 0x004E1021\n\t.word 0x8C440010\n\t.word 0x0C012E3D\n\t.word 0x00000000\n\t.word 0x0C012E41\n\t.word 0x27A40020\n\t.word 0x0C01098D\n\t.word 0x00002021\n\t.word 0x97A20718\n\t.word 0x27B00698\n\t.word 0x00021080\n\t.word 0x02028021\n\t.word 0x8E070000\n\t.word 0x8FA50020\n\t.word 0x00071402\n\t.word 0xAFA20010\n\t.word 0x00A02021\n\t.word 0x30840003\n\t.word 0x8FA3002C\n\t.word 0x24020002\n\t.word 0x84630004\n\t.word 0x00441023\n\t.word 0x00431804\n\t.word 0xAFA30014\n\t.word 0x8FA2002C\n\t.word 0x24060001\n\t.word 0x84420006\n\t.word 0x30A50007\n\t.word 0xAFA20018\n\t.word 0x8FA40030\n\t.word 0x0C01218D\n\t.word 0x30E7FFFF\n\t.word 0x3C03800E\n\t.word 0x24689628\n\t.word 0x3C03800E\n\t.word 0x2467D6C4\n\t.word 0x02361821\n\t.word 0x3C0F800D\n\t.word 0x25EF6300\n\t.word 0x006F1821\n\t.word 0xA4620000\n\t.word 0x96030000\n\t.word 0x03B11021\n\t.word 0xA4430478\n\t.word 0x96030002\n\t.word 0x3C18800E\n\t.word 0xAF00D6BC\n\t.word 0xA4430488\n\t.word 0x8FB90738\n\t.word 0x8FA60028\n\t.word 0x8F25000C\n\t.word 0x3C0E800E\n\t.word 0x8DC4D6BC\n\t.word 0x00000000\n\t.word 0x00881021\n\t.word 0x90420000\n\t.word 0x00000000\n\t.word 0x14A20006\n\t.word 0x24820001\n\t.word 0x00871021\n\t.word 0x90430000\n\t.word 0x240200FF\n\t.word 0x10620006\n\t.word 0x24820001\n\t.word 0x3C0F800E\n\t.word 0xADE2D6BC\n\t.word 0x28420003\n\t.word 0x1440FFEF\n\t.word 0x00000000\n\t.word 0x3C18800E\n\t.word 0x8F04D6BC\n\t.word 0x00000000\n\t.word 0x28820003\n\t.word 0x10400014\n\t.word 0x2402FFFF\n\t.word 0x8FB90738\n\t.word 0x00000000\n\t.word 0x8F23000C\n\t.word 0x00000000\n\t.word 0x1062000E\n\t.word 0x0000A021\n\t.word 0x3C02800E\n\t.word 0x24478728\n\t.word 0x00042A80\n\t.word 0x00132240\n\t.word 0x00851021\n\t.word 0x24840002\n\t.word 0x26940001\n\t.word 0x94C30000\n\t.word 0x00471021\n\t.word 0xA4430000\n\t.word 0x2A820100\n\t.word 0x1440FFF8\n\t.word 0x24C60002\n\t.word 0x0000A021\n\t.word 0x27A20498\n\t.word 0x8FAE0740\n\t.word 0x8FA60028\n\t.word 0x004E4821\n\t.word 0x94C30000\n\t.word 0x00000000\n\t.word 0x3064FFFF\n\t.word 0x10800035\n\t.word 0x3063001F\n\t.word 0x95220000\n\t.word 0x00000000\n\t.word 0x00021400\n\t.word 0x000214C3\n\t.word 0x00621821\n\t.word 0x00602821\n\t.word 0x00041142\n\t.word 0x3047001F\n\t.word 0x00041282\n\t.word 0x00031C00\n\t.word 0x1C600002\n\t.word 0x3048001F\n\t.word 0x24050001\n\t.word 0x00051400\n\t.word 0x00021403\n\t.word 0x28420020\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x2405001F\n\t.word 0x95220002\n\t.word 0x00000000\n\t.word 0x00021400\n\t.word 0x000214C3\n\t.word 0x00E21021\n\t.word 0x1C400002\n\t.word 0x00402021\n\t.word 0x24040001\n\t.word 0x00041400\n\t.word 0x00021403\n\t.word 0x28420020\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x2404001F\n\t.word 0x95220004\n\t.word 0x00000000\n\t.word 0x00021400\n\t.word 0x000214C3\n\t.word 0x01021021\n\t.word 0x1C400002\n\t.word 0x00401821\n\t.word 0x24030001\n\t.word 0x00031400\n\t.word 0x00021403\n\t.word 0x28420020\n\t.word 0x14400002\n\t.word 0x00041140\n\t.word 0x2403001F\n\t.word 0x00A21025\n\t.word 0x00031A80\n\t.word 0x00431025\n\t.word 0x34428000\n\t.word 0xA4C20000\n\t.word 0x26940001\n\t.word 0x2A820100\n\t.word 0x1440FFC4\n\t.word 0x24C60002\n\t.word 0x97A20720\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x03A21021\n\t.word 0x8C4606D8\n\t.word 0x8FA40028\n\t.word 0x30C5FFFF\n\t.word 0x0C0121C7\n\t.word 0x00063402\n\t.word 0x3C03800E\n\t.word 0x24689628\n\t.word 0x3C03800E\n\t.word 0x2467D6C4\n\t.word 0x02361821\n\t.word 0x00771821\n\t.word 0x3C06800D\n\t.word 0x24C660E8\n\t.word 0x02263021\n\t.word 0xA4620000\n\t.word 0x97A20718\n\t.word 0x8FA40020\n\t.word 0x00021080\n\t.word 0x03A21021\n\t.word 0x30840003\n\t.word 0x8C430698\n\t.word 0x24020002\n\t.word 0x00441023\n\t.word 0x3065003F\n\t.word 0x00452804\n\t.word 0x00031A02\n\t.word 0x3063FF00\n\t.word 0x00A32825\n\t.word 0xA4C50000\n\t.word 0x8FB80738\n\t.word 0x3C0F800E\n\t.word 0xADE0D6BC\n\t.word 0x8F05000C\n\t.word 0x3C19800E\n\t.word 0x8F24D6BC\n\t.word 0x00000000\n\t.word 0x00881021\n\t.word 0x90420000\n\t.word 0x00000000\n\t.word 0x14A20006\n\t.word 0x24820001\n\t.word 0x00871021\n\t.word 0x90430000\n\t.word 0x240200FF\n\t.word 0x10620006\n\t.word 0x24820001\n\t.word 0x3C0E800E\n\t.word 0xADC2D6BC\n\t.word 0x28420003\n\t.word 0x1440FFEF\n\t.word 0x00000000\n\t.word 0x3C0F800E\n\t.word 0x8DE3D6BC\n\t.word 0x00000000\n\t.word 0x28620003\n\t.word 0x10400035\n\t.word 0x2405FFFF\n\t.word 0x8FB80738\n\t.word 0x00000000\n\t.word 0x8F02000C\n\t.word 0x00000000\n\t.word 0x1045002F\n\t.word 0x3C04800D\n\t.word 0x24845F50\n\t.word 0x000310C0\n\t.word 0x00431023\n\t.word 0x00021100\n\t.word 0x00443021\n\t.word 0xACC50000\n\t.word 0x001328C0\n\t.word 0x00A22821\n\t.word 0x97A20718\n\t.word 0x27A30698\n\t.word 0x00021080\n\t.word 0x00621821\n\t.word 0x94620000\n\t.word 0x00A42821\n\t.word 0xA4A2000C\n\t.word 0x94620002\n\t.word 0x00000000\n\t.word 0xA4A2000E\n\t.word 0x24020002\n\t.word 0x8FA40020\n\t.word 0x8FA3002C\n\t.word 0x30840003\n\t.word 0x84630004\n\t.word 0x00441023\n\t.word 0x00431804\n\t.word 0xA4A30010\n\t.word 0x8FA2002C\n\t.word 0x00000000\n\t.word 0x94420006\n\t.word 0x00000000\n\t.word 0xA4A20012\n\t.word 0x97A20720\n\t.word 0x27A306D8\n\t.word 0x00021080\n\t.word 0x00621821\n\t.word 0x94620000\n\t.word 0x00000000\n\t.word 0xA4A2003C\n\t.word 0x94630002\n\t.word 0x24020100\n\t.word 0xA4A20040\n\t.word 0x24020001\n\t.word 0xA4A20042\n\t.word 0x26620001\n\t.word 0xA4A3003E\n\t.word 0xA4C2006C\n\t.word 0x97B90718\n\t.word 0x97AE0720\n\t.word 0x27390001\n\t.word 0x25CE0001\n\t.word 0xA7B90718\n\t.word 0xA7AE0720\n\t.word 0x0C012314\n\t.word 0x24040001\n\t.word 0x1440FFFD\n\t.word 0x00000000\n\t.word 0x26520004\n\t.word 0x26310002\n\t.word 0x3C18800E\n\t.word 0x8FAF073C\n\t.word 0x2718D6D0\n\t.word 0x024F1021\n\t.word 0x00581021\n\t.word 0x8C430010\n\t.word 0x2402FFFF\n\t.word 0x1462FE6E\n\t.word 0x26730001\n\t.word 0x3C19800E\n\t.word 0x8F23D6BC\n\t.word 0x00000000\n\t.word 0x28620003\n\t.word 0x1040014B\n\t.word 0x2404FFFF\n\t.word 0x8FAE0738\n\t.word 0x00000000\n\t.word 0x8DC2000C\n\t.word 0x00000000\n\t.word 0x10440145\n\t.word 0x3C02800D\n\t.word 0x24525F50\n\t.word 0x000310C0\n\t.word 0x00431023\n\t.word 0x00021100\n\t.word 0x00522821\n\t.word 0x8CA20000\n\t.word 0x00000000\n\t.word 0x144400B6\n\t.word 0x3C02800D\n\t.word 0x8DC40028\n\t.word 0x8FAF0728\n\t.word 0x8C820038\n\t.word 0x00000000\n\t.word 0x004F102B\n\t.word 0x10400003\n\t.word 0x24040053\n\t.word 0x0C011C79\n\t.word 0x2405001A\n\t.word 0x8FB80738\n\t.word 0x8FB90728\n\t.word 0x8F020028\n\t.word 0x00000000\n\t.word 0x0059102B\n\t.word 0x10400003\n\t.word 0x24040053\n\t.word 0x0C011C79\n\t.word 0x24050012\n\t.word 0x27B00438\n\t.word 0x021E8021\n\t.word 0x8FAE0738\n\t.word 0x92070000\n\t.word 0x8FA60728\n\t.word 0x8DC50028\n\t.word 0x0C02A016\n\t.word 0x03C02021\n\t.word 0x3C0F800E\n\t.word 0x8DE3D6BC\n\t.word 0x8FB10728\n\t.word 0x8FB80738\n\t.word 0x000320C0\n\t.word 0x00832023\n\t.word 0x00042100\n\t.word 0x8F03000C\n\t.word 0x00922021\n\t.word 0xAC910008\n\t.word 0xAC830000\n\t.word 0x3C03800D\n\t.word 0x8FB90734\n\t.word 0x24636620\n\t.word 0x03231821\n\t.word 0x8C650000\n\t.word 0x91E6D6BC\n\t.word 0x8CA30054\n\t.word 0x8CA50000\n\t.word 0xA086006E\n\t.word 0x00651823\n\t.word 0x24630060\n\t.word 0xAC830004\n\t.word 0x92100000\n\t.word 0x00000000\n\t.word 0x12000009\n\t.word 0xAFA20728\n\t.word 0x8DE3D6BC\n\t.word 0x00000000\n\t.word 0x000310C0\n\t.word 0x00431023\n\t.word 0x00021100\n\t.word 0x00521021\n\t.word 0x0802B0E9\n\t.word 0xA050006F\n\t.word 0x3C0E800E\n\t.word 0x8DC2D6BC\n\t.word 0x00000000\n\t.word 0x000218C0\n\t.word 0x00621823\n\t.word 0x00031900\n\t.word 0x00721821\n\t.word 0x24020010\n\t.word 0xA062006F\n\t.word 0x3C02800D\n\t.word 0x8FAF0734\n\t.word 0x24476620\n\t.word 0x01E73021\n\t.word 0x8CC30000\n\t.word 0x00000000\n\t.word 0x9062005F\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x10400173\n\t.word 0x24050010\n\t.word 0x8C640014\n\t.word 0x00000000\n\t.word 0x90830002\n\t.word 0x00000000\n\t.word 0x00A3001A\n\t.word 0x00001812\n\t.word 0x94820006\n\t.word 0x00000000\n\t.word 0x0043001A\n\t.word 0x00001012\n\t.word 0x00000000\n\t.word 0xA4820006\n\t.word 0x8CC20000\n\t.word 0x00000000\n\t.word 0x8C440014\n\t.word 0x97A30478\n\t.word 0x94820006\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA4820006\n\t.word 0x8CC20000\n\t.word 0x00000000\n\t.word 0x8C440014\n\t.word 0x97A30488\n\t.word 0x94820008\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA4820008\n\t.word 0x8CC20000\n\t.word 0x00000000\n\t.word 0x8C430014\n\t.word 0x00000000\n\t.word 0x90620002\n\t.word 0x00000000\n\t.word 0x00A2001A\n\t.word 0x00002812\n\t.word 0x90620003\n\t.word 0x00000000\n\t.word 0x0045001A\n\t.word 0x00001012\n\t.word 0x00000000\n\t.word 0xA0620003\n\t.word 0x8CC20000\n\t.word 0x00000000\n\t.word 0x8C420014\n\t.word 0x00008821\n\t.word 0x90420005\n\t.word 0x00000000\n\t.word 0x10400141\n\t.word 0x02209821\n\t.word 0x00E04021\n\t.word 0x24070010\n\t.word 0x8FAE0734\n\t.word 0x00000000\n\t.word 0x01C83021\n\t.word 0x8CC20000\n\t.word 0x00000000\n\t.word 0x8C440014\n\t.word 0x00000000\n\t.word 0x90830002\n\t.word 0x00000000\n\t.word 0x00E3001A\n\t.word 0x00001812\n\t.word 0x00112840\n\t.word 0x00852021\n\t.word 0x9482000C\n\t.word 0x00000000\n\t.word 0x0043001A\n\t.word 0x00001012\n\t.word 0x00000000\n\t.word 0xA482000C\n\t.word 0x8CC20000\n\t.word 0x00000000\n\t.word 0x8C440014\n\t.word 0x97A30478\n\t.word 0x00852021\n\t.word 0x9482000C\n\t.word 0x26310001\n\t.word 0x00431021\n\t.word 0xA482000C\n\t.word 0x8CC20000\n\t.word 0x97A30488\n\t.word 0x8C440014\n\t.word 0x00111040\n\t.word 0x00822021\n\t.word 0x9482000C\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA482000C\n\t.word 0x8CC20000\n\t.word 0x00000000\n\t.word 0x8C420014\n\t.word 0x26730001\n\t.word 0x90420005\n\t.word 0x00000000\n\t.word 0x0262102A\n\t.word 0x1440FFD3\n\t.word 0x26310001\n\t.word 0x0802B267\n\t.word 0x27DE0001\n\t.word 0x24426620\n\t.word 0x8FAE0734\n\t.word 0x3C04800D\n\t.word 0x01C21021\n\t.word 0x8C420000\n\t.word 0x3C03800D\n\t.word 0xACA20008\n\t.word 0x8FAF0738\n\t.word 0x246360F8\n\t.word 0x8DE2000C\n\t.word 0x248461A8\n\t.word 0x00021040\n\t.word 0x00431021\n\t.word 0x84430000\n\t.word 0x3C18800E\n\t.word 0x000310C0\n\t.word 0x00431023\n\t.word 0x00021100\n\t.word 0x00441021\n\t.word 0x8C420004\n\t.word 0x9303D6BC\n\t.word 0xACA20004\n\t.word 0x03BE1021\n\t.word 0xA0A3006E\n\t.word 0x90440438\n\t.word 0x00000000\n\t.word 0x10800009\n\t.word 0x3C19800E\n\t.word 0x8F03D6BC\n\t.word 0x00000000\n\t.word 0x000310C0\n\t.word 0x00431023\n\t.word 0x00021100\n\t.word 0x00521021\n\t.word 0x0802B184\n\t.word 0xA044006F\n\t.word 0x8F22D6BC\n\t.word 0x00000000\n\t.word 0x000218C0\n\t.word 0x00621823\n\t.word 0x00031900\n\t.word 0x00721821\n\t.word 0x24020010\n\t.word 0xA062006F\n\t.word 0x3C04800D\n\t.word 0x3C03800D\n\t.word 0x246360F8\n\t.word 0x248461A8\n\t.word 0x3C08800D\n\t.word 0x8FAE0738\n\t.word 0x25086620\n\t.word 0x8DC2000C\n\t.word 0x8FAF0734\n\t.word 0x00021040\n\t.word 0x00431021\n\t.word 0x84430000\n\t.word 0x01E84021\n\t.word 0x000310C0\n\t.word 0x00431023\n\t.word 0x00021100\n\t.word 0x00441021\n\t.word 0x8D030000\n\t.word 0x8C440008\n\t.word 0x8C620000\n\t.word 0x00838823\n\t.word 0x00511023\n\t.word 0xAC620000\n\t.word 0x8D030000\n\t.word 0x00000000\n\t.word 0x8C620004\n\t.word 0x00000000\n\t.word 0x00511023\n\t.word 0xAC620004\n\t.word 0x8D030000\n\t.word 0x00000000\n\t.word 0x8C620008\n\t.word 0x00000000\n\t.word 0x00511023\n\t.word 0xAC620008\n\t.word 0x8D030000\n\t.word 0x00000000\n\t.word 0x8C62000C\n\t.word 0x00000000\n\t.word 0x00511023\n\t.word 0xAC62000C\n\t.word 0x8D030000\n\t.word 0x00000000\n\t.word 0x8C620010\n\t.word 0x00000000\n\t.word 0x00511023\n\t.word 0xAC620010\n\t.word 0x8D030000\n\t.word 0x00000000\n\t.word 0x8C620014\n\t.word 0x00000000\n\t.word 0x00511023\n\t.word 0xAC620014\n\t.word 0x8D030000\n\t.word 0x00000000\n\t.word 0x8C620018\n\t.word 0x00000000\n\t.word 0x00511023\n\t.word 0xAC620018\n\t.word 0x8D030000\n\t.word 0x00000000\n\t.word 0x8C62001C\n\t.word 0x00000000\n\t.word 0x00511023\n\t.word 0xAC62001C\n\t.word 0x8D030000\n\t.word 0x00000000\n\t.word 0x8C620020\n\t.word 0x24050012\n\t.word 0x00511023\n\t.word 0xAC620020\n\t.word 0x8DC4002C\n\t.word 0x8D030000\n\t.word 0x94820000\n\t.word 0x00003021\n\t.word 0xA4620052\n\t.word 0x8D020000\n\t.word 0x8FB80728\n\t.word 0x03C03821\n\t.word 0xAC580054\n\t.word 0x8D080000\n\t.word 0x24840002\n\t.word 0x95020052\n\t.word 0x8D030054\n\t.word 0x00021080\n\t.word 0x00621821\n\t.word 0x0C029D59\n\t.word 0xAD030058\n\t.word 0x0802B266\n\t.word 0xAFA20728\n\t.word 0x8FB90738\n\t.word 0x00000000\n\t.word 0x8F240028\n\t.word 0x8FAE0728\n\t.word 0x8C820038\n\t.word 0x00000000\n\t.word 0x004E102B\n\t.word 0x10400003\n\t.word 0x24040053\n\t.word 0x0C011C79\n\t.word 0x24050015\n\t.word 0x8FAF0738\n\t.word 0x8FB80728\n\t.word 0x8DE20028\n\t.word 0x00000000\n\t.word 0x0058102B\n\t.word 0x10400003\n\t.word 0x24040053\n\t.word 0x0C011C79\n\t.word 0x24050012\n\t.word 0x03BE1021\n\t.word 0x8FB90738\n\t.word 0x90470438\n\t.word 0x8FA60728\n\t.word 0x8F250028\n\t.word 0x0C02A016\n\t.word 0x03C02021\n\t.word 0x3C03800D\n\t.word 0x8FAE0734\n\t.word 0x24676620\n\t.word 0x01C73021\n\t.word 0x8CC40000\n\t.word 0x00000000\n\t.word 0x9083005F\n\t.word 0x00000000\n\t.word 0x30630001\n\t.word 0x10600063\n\t.word 0xAFA20728\n\t.word 0x8C840014\n\t.word 0x00000000\n\t.word 0x90830002\n\t.word 0x24050010\n\t.word 0x00A3001A\n\t.word 0x00001812\n\t.word 0x94820006\n\t.word 0x00000000\n\t.word 0x0043001A\n\t.word 0x00001012\n\t.word 0x00000000\n\t.word 0xA4820006\n\t.word 0x8CC20000\n\t.word 0x00000000\n\t.word 0x8C440014\n\t.word 0x97A30478\n\t.word 0x94820006\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA4820006\n\t.word 0x8CC20000\n\t.word 0x00000000\n\t.word 0x8C440014\n\t.word 0x97A30488\n\t.word 0x94820008\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA4820008\n\t.word 0x8CC20000\n\t.word 0x00000000\n\t.word 0x8C430014\n\t.word 0x00000000\n\t.word 0x90620002\n\t.word 0x00000000\n\t.word 0x00A2001A\n\t.word 0x00002812\n\t.word 0x90620003\n\t.word 0x00000000\n\t.word 0x0045001A\n\t.word 0x00001012\n\t.word 0x00000000\n\t.word 0xA0620003\n\t.word 0x8CC20000\n\t.word 0x00000000\n\t.word 0x8C420014\n\t.word 0x00008821\n\t.word 0x90420005\n\t.word 0x00000000\n\t.word 0x10400031\n\t.word 0x02209821\n\t.word 0x00E04021\n\t.word 0x24070010\n\t.word 0x8FAE0734\n\t.word 0x00000000\n\t.word 0x01C83021\n\t.word 0x8CC20000\n\t.word 0x00000000\n\t.word 0x8C440014\n\t.word 0x00000000\n\t.word 0x90830002\n\t.word 0x00000000\n\t.word 0x00E3001A\n\t.word 0x00001812\n\t.word 0x00112840\n\t.word 0x00852021\n\t.word 0x9482000C\n\t.word 0x00000000\n\t.word 0x0043001A\n\t.word 0x00001012\n\t.word 0x00000000\n\t.word 0xA482000C\n\t.word 0x8CC20000\n\t.word 0x00000000\n\t.word 0x8C440014\n\t.word 0x97A30478\n\t.word 0x00852021\n\t.word 0x9482000C\n\t.word 0x26310001\n\t.word 0x00431021\n\t.word 0xA482000C\n\t.word 0x8CC20000\n\t.word 0x97A30488\n\t.word 0x8C440014\n\t.word 0x00111040\n\t.word 0x00822021\n\t.word 0x9482000C\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA482000C\n\t.word 0x8CC20000\n\t.word 0x00000000\n\t.word 0x8C420014\n\t.word 0x26730001\n\t.word 0x90420005\n\t.word 0x00000000\n\t.word 0x0262102A\n\t.word 0x1440FFD3\n\t.word 0x26310001\n\t.word 0x27DE0001\n\t.word 0x8FAE0734\n\t.word 0x8FAF0738\n\t.word 0x8FB8073C\n\t.word 0x8FB90740\n\t.word 0x25CE0004\n\t.word 0x25EF0030\n\t.word 0x27180030\n\t.word 0xAFAE0734\n\t.word 0x8FAE0744\n\t.word 0x27390008\n\t.word 0xAFAF0738\n\t.word 0xAFB8073C\n\t.word 0xAFB90740\n\t.word 0x25CE000C\n\t.word 0xAFAE0744\n\t.word 0x26B50001\n\t.word 0x3C028008\n\t.word 0x8FAF072C\n\t.word 0x90425388\n\t.word 0x25EF0264\n\t.word 0x02A2102A\n\t.word 0x1440FB7C\n\t.word 0xAFAF072C\n\t.word 0x0000A021\n\t.word 0x3C02800D\n\t.word 0x24445F50\n\t.word 0x3C02800D\n\t.word 0x244661A8\n\t.word 0x00C01821\n\t.word 0x00801021\n\t.word 0x24850070\n\t.word 0x8C580000\n\t.word 0x8C590004\n\t.word 0x8C4E0008\n\t.word 0x8C4F000C\n\t.word 0xAC780000\n\t.word 0xAC790004\n\t.word 0xAC6E0008\n\t.word 0xAC6F000C\n\t.word 0x24420010\n\t.word 0x1445FFF6\n\t.word 0x24630010\n\t.word 0x24840070\n\t.word 0x26940001\n\t.word 0x2A820003\n\t.word 0x1440FFEE\n\t.word 0x24C60070\n\t.word 0x3C028008\n\t.word 0x3C038008\n\t.word 0x90635388\n\t.word 0x8C425224\n\t.word 0x0000A821\n\t.word 0x1060001B\n\t.word 0xAFA2072C\n\t.word 0x3C02800D\n\t.word 0x24505EF0\n\t.word 0x8FB8072C\n\t.word 0x00000000\n\t.word 0x87050218\n\t.word 0x00000000\n\t.word 0x04A10006\n\t.word 0x00B01021\n\t.word 0x8FA60728\n\t.word 0x0C02A337\n\t.word 0x02A02021\n\t.word 0x0802B2AF\n\t.word 0xAFA20728\n\t.word 0x90450000\n\t.word 0x8FA60728\n\t.word 0x0C02A06B\n\t.word 0x02A02021\n\t.word 0xAFA20728\n\t.word 0x26B50001\n\t.word 0x3C028008\n\t.word 0x8FB9072C\n\t.word 0x90425388\n\t.word 0x27390264\n\t.word 0x02A2102A\n\t.word 0x1440FFE9\n\t.word 0xAFB9072C\n\t.word 0x8FA20728\n\t.word 0x8FBF076C\n\t.word 0x8FBE0768\n\t.word 0x8FB70764\n\t.word 0x8FB60760\n\t.word 0x8FB5075C\n\t.word 0x8FB40758\n\t.word 0x8FB30754\n\t.word 0x8FB20750\n\t.word 0x8FB1074C\n\t.word 0x8FB00748\n\t.word 0x03E00008\n\t.word 0x27BD0770\n");
