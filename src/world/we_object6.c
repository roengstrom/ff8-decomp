#include "common.h"
#include "world.h"
#include "world/we_object6.h"
#include "psxsdk/libc.h"

__asm__(".globl func_800ACC68\nfunc_800ACC68:\n\t.word 0x27BDFFA8\n\t.word 0xAFB1004C\n\t.word 0x00808821\n\t.word 0x00A02021\n\t.word 0x27A50010\n\t.word 0xAFB00048\n\t.word 0x00C08021\n\t.word 0xAFB20050\n\t.word 0xAFBF0054\n\t.word 0x0C01049D\n\t.word 0x00E09021\n\t.word 0x0C0101A9\n\t.word 0x27A40010\n\t.word 0x86020000\n\t.word 0x00000000\n\t.word 0xAFA20030\n\t.word 0x86020002\n\t.word 0x27A40010\n\t.word 0xAFA20034\n\t.word 0x86020004\n\t.word 0x27A50030\n\t.word 0x0C01014D\n\t.word 0xAFA20038\n\t.word 0x0C0101CD\n\t.word 0x27A40010\n\t.word 0x02402021\n\t.word 0x27B00024\n\t.word 0x02002821\n\t.word 0x0C01039D\n\t.word 0x27A60040\n\t.word 0x27A40010\n\t.word 0x0C0103E9\n\t.word 0x02202821\n\t.word 0x02202021\n\t.word 0x02002821\n\t.word 0x0C00FF61\n\t.word 0x26260014\n\t.word 0x8E220014\n\t.word 0x8E23001C\n\t.word 0x00021023\n\t.word 0xAE220014\n\t.word 0x8E220018\n\t.word 0x00031823\n\t.word 0xAE23001C\n\t.word 0x00021023\n\t.word 0xAE220018\n\t.word 0x8FBF0054\n\t.word 0x8FB20050\n\t.word 0x8FB1004C\n\t.word 0x8FB00048\n\t.word 0x03E00008\n\t.word 0x27BD0058\n");

/**
 * @brief Snapshot @c D_800D2390.tail with an angle-adjusted @c angle
 *        halfword, then forward to @c func_800ACC68.
 *
 * Steps:
 *  1. Compute @c delta = @c getAngleDelta(@c D_800C977A,
 *     @c D_800D2390.tail.vy) @c >> @c 1 — half the signed result.
 *  2. Snapshot @c D_800D2390.tail into a local SVECTOR via
 *     @c memcpy. The source is cast to @c (u8 @c *) so the compiler
 *     emits @c lwl / @c lwr (matching the target's byte-granular 8-byte
 *     copy).
 *  3. Add @c delta to the @c angle of the local copy.
 *  4. Forward @c (arg, @c &buf, @c D_800C97F8, @c &D_800D2390) to
 *     @c func_800ACC68.
 *
 * @note Purpose uncertain — appears to apply an angle correction to a
 *       cached transform/rotation payload before dispatching world-render
 *       work.
 *
 * @param outMat Destination matrix, forwarded to @c func_800ACC68.
 */
void func_800ACD38(MATRIX *outMat) {
    SVECTOR buf;
    s32 delta;

    delta = getAngleDelta(D_800C977A, D_800D2390.tail.vy) >> 1;

    memcpy(&buf, (u8 *)&D_800D2390.tail, sizeof(buf));

    buf.vy += delta;

    func_800ACC68(outMat, &buf, D_800C97F8, &D_800D2390.head);
}

INCLUDE_ASM("asm/ovl/world/nonmatchings/we_object6", func_800ACDC4);

void func_800AD688(void) {
}

void func_800AD690(void) {
}

INCLUDE_ASM("asm/ovl/world/nonmatchings/we_object6", func_800AD698);

/**
 * @brief Walk the placement script and emit slot entries for FF13/FF14 ops.
 *
 * Reads the script returned by @c func_800AF004 (base @c D_800D2288) and
 * dispatches each FF13/FF14 placement opcode to @c func_800BD82C, building
 * the rotation/translation pair from one of:
 *   - @c ctx track A (low byte 0x01)
 *   - @c ctx track B (low byte 0x40 / 0x41)
 *   - @c D_800D2128 entry indexed by the high byte (when high byte >= 0)
 *   - all-zero defaults (when high byte < 0)
 *
 * @param actor Opaque marker buffer with a 0x40-byte slot table at offset 6.
 * @param slot  First @c SlotEntry; advances by one entry per emitted slot.
 * @param ctx   Slot context holding two transform tracks at +0x18 and +0x24.
 * @return 1 if at least one slot was emitted, 0 otherwise.
 */
s32 func_800ADE24(u8 *actor, SlotEntry *slot, Slot *ctx) {
    SVECTOR rot;
    s32 didWork;
    VECTOR trans;
    ScriptOp *p;

    didWork = 0;
    p = func_800AF004(D_800D2288, 0);
    if (p == 0) return didWork;

    while (1) {
        u16 op = p->op;
        if (op == 0xFF05) break;

        if (op == 0xFF0E) {
            p = (ScriptOp *)(D_800D2288 + p->param);
            continue;
        }

        if (op == 0xFF13 || op == 0xFF14) {
            u16 paramVal = p->param;
            s32 lowByte = *(u8 *)&p->param;
            s32 highByte = paramVal >> 8;

            if (lowByte != 3 || func_800BEFC4() != 0) {
                if (lowByte == 1) {
                    rot.vz = 0;
                    rot.vx = 0;
                    rot.vy = ctx->tracks[0].rot_y;
                    trans.vx = ctx->tracks[0].trans_x;
                    trans.vy = ctx->tracks[0].trans_y;
                    trans.vz = -ctx->tracks[0].trans_z;
                    func_800BD82C(actor, slot, 1, 0, &rot, &trans);
                } else if (lowByte == 0x40) {
                    rot.vz = 0;
                    rot.vx = 0;
                    rot.vy = ctx->tracks[1].rot_y;
                    trans.vx = ctx->tracks[1].trans_x;
                    trans.vy = ctx->tracks[1].trans_y;
                    trans.vz = -ctx->tracks[1].trans_z;
                    func_800BD82C(actor, slot, 0x40, 0, &rot, &trans);
                } else if (lowByte == 0x41) {
                    rot.vz = 0;
                    rot.vx = 0;
                    rot.vy = ctx->tracks[1].rot_y;
                    trans.vx = ctx->tracks[1].trans_x;
                    trans.vy = ctx->tracks[1].trans_y;
                    trans.vz = -ctx->tracks[1].trans_z;
                    func_800BD82C(actor, slot, 0x41, 2, &rot, &trans);
                } else if ((s8)highByte >= 0) {
                    s32 rz;
                    trans = *(VECTOR *)&D_800D2128[(s8)highByte];
                    rot.vy = D_800D2128[(s8)highByte].rot_y;
                    rz = D_800D2128[(s8)highByte].rot_z;
                    rot.vz = rz;
                    rot.vx = 0;
                    func_800BD82C(actor, slot, lowByte, (lowByte == 0x50) ? 4 : 0, &rot, &trans);
                } else {
                    rot.vz = 0;
                    rot.vy = 0;
                    rot.vx = 0;
                    func_800BD82C(actor, slot, lowByte, 0, &rot, NULL);
                }

                slot++;
                D_800C5B50++;
                didWork = 1;
            }
        }

        p++;
    }

    return didWork;
}

__asm__(".globl func_800AE0C8\nfunc_800AE0C8:\n\t.word 0x27BDFFB0\n\t.word 0xAFB3003C\n\t.word 0x00809821\n\t.word 0xAFB40040\n\t.word 0x00A0A021\n\t.word 0xAFB20038\n\t.word 0x00C09021\n\t.word 0xAFB00030\n\t.word 0x00E08021\n\t.word 0x2404005C\n\t.word 0x3C028007\n\t.word 0xAFB50044\n\t.word 0x24557378\n\t.word 0xAFBF0048\n\t.word 0x0C02F5D5\n\t.word 0xAFB10034\n\t.word 0x04400009\n\t.word 0x3C02800D\n\t.word 0x8C42971C\n\t.word 0x00000000\n\t.word 0x10400003\n\t.word 0x2402FFFF\n\t.word 0x0802B866\n\t.word 0xA2420063\n\t.word 0x0802B866\n\t.word 0xA2420062\n\t.word 0x82020000\n\t.word 0x00000000\n\t.word 0x14400018\n\t.word 0x3C02800D\n\t.word 0x92040001\n\t.word 0x00000000\n\t.word 0x2482FFE0\n\t.word 0x2C420009\n\t.word 0x14400004\n\t.word 0x3C02800D\n\t.word 0x24020084\n\t.word 0x1482000F\n\t.word 0x3C02800D\n\t.word 0x8C42971C\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x00000000\n\t.word 0x00042600\n\t.word 0x0C02C004\n\t.word 0x00042603\n\t.word 0x0802B866\n\t.word 0xA2420063\n\t.word 0x00042600\n\t.word 0x0C02C004\n\t.word 0x00042603\n\t.word 0xA2420062\n\t.word 0x3C02800D\n\t.word 0x8C42971C\n\t.word 0x00000000\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x92510063\n\t.word 0x0802B871\n\t.word 0x00111600\n\t.word 0x92510062\n\t.word 0x00000000\n\t.word 0x00111600\n\t.word 0x00028603\n\t.word 0x0C02C036\n\t.word 0x02002021\n\t.word 0x28420020\n\t.word 0x14400006\n\t.word 0x00000000\n\t.word 0x0C02C036\n\t.word 0x02002021\n\t.word 0x28420029\n\t.word 0x14400006\n\t.word 0x3C02800D\n\t.word 0x0C02C036\n\t.word 0x02002021\n\t.word 0x24030084\n\t.word 0x14430025\n\t.word 0x3C02800D\n\t.word 0x8C42971C\n\t.word 0x00000000\n\t.word 0x10400002\n\t.word 0x24030004\n\t.word 0x24030005\n\t.word 0x00031040\n\t.word 0x00431025\n\t.word 0x00021080\n\t.word 0x02421021\n\t.word 0x02602021\n\t.word 0xA7A0001C\n\t.word 0xA7A00018\n\t.word 0x9443000A\n\t.word 0x02802821\n\t.word 0xA7A3001A\n\t.word 0x8C430000\n\t.word 0x00113600\n\t.word 0xAFA30020\n\t.word 0x84430008\n\t.word 0x00063603\n\t.word 0xAFA30024\n\t.word 0x8C420004\n\t.word 0x00003821\n\t.word 0x00021023\n\t.word 0xAFA20028\n\t.word 0x27A20018\n\t.word 0xAFA20010\n\t.word 0x27A20020\n\t.word 0x0C02F60B\n\t.word 0xAFA20014\n\t.word 0x3C04800C\n\t.word 0x8C825B50\n\t.word 0x3C03800C\n\t.word 0xAC625C28\n\t.word 0x24420001\n\t.word 0xAC825B50\n\t.word 0x92A203D5\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x14400015\n\t.word 0x02602021\n\t.word 0x2406005E\n\t.word 0x00003821\n\t.word 0x3C10800C\n\t.word 0x3C02800C\n\t.word 0x24425C08\n\t.word 0x3C05800E\n\t.word 0x8E035B50\n\t.word 0x24A5BFB8\n\t.word 0xAFA00010\n\t.word 0xAFA20014\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x0C02F60B\n\t.word 0x00452821\n\t.word 0x8E025B50\n\t.word 0x3C03800C\n\t.word 0xAC625C34\n\t.word 0x24420001\n\t.word 0xAE025B50\n\t.word 0x8FBF0048\n\t.word 0x8FB50044\n\t.word 0x8FB40040\n\t.word 0x8FB3003C\n\t.word 0x8FB20038\n\t.word 0x8FB10034\n\t.word 0x8FB00030\n\t.word 0x03E00008\n\t.word 0x27BD0050\n");

__asm__(".globl func_800AE31C\nfunc_800AE31C:\n\t.word 0x27BDFFC8\n\t.word 0xAFB7002C\n\t.word 0x0080B821\n\t.word 0x3C02800E\n\t.word 0xAFB40020\n\t.word 0x2454D6F0\n\t.word 0xAFB3001C\n\t.word 0x00009821\n\t.word 0x3C02800E\n\t.word 0xAFB50024\n\t.word 0x2455D6A8\n\t.word 0xAFB60028\n\t.word 0x24160001\n\t.word 0xAFB20018\n\t.word 0x26B20002\n\t.word 0xAFBF0030\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x02F31021\n\t.word 0x90430002\n\t.word 0x240200FF\n\t.word 0x10620059\n\t.word 0x3C02800D\n\t.word 0x8C429E74\n\t.word 0x00131AC0\n\t.word 0x00431021\n\t.word 0x90430000\n\t.word 0x00000000\n\t.word 0xA243FFFF\n\t.word 0x8C430000\n\t.word 0x24420004\n\t.word 0x00031A02\n\t.word 0xA2A30000\n\t.word 0x8C430000\n\t.word 0x24420004\n\t.word 0xAE430002\n\t.word 0x8C430000\n\t.word 0x24420004\n\t.word 0xAE42000A\n\t.word 0xAE540016\n\t.word 0xAE430006\n\t.word 0x92E20000\n\t.word 0x00000000\n\t.word 0x14560002\n\t.word 0x24020064\n\t.word 0x24020050\n\t.word 0xAE42000E\n\t.word 0x2402001E\n\t.word 0xA642001A\n\t.word 0x2402FFFF\n\t.word 0xAE400012\n\t.word 0xA240001D\n\t.word 0xAE42001E\n\t.word 0x92E20000\n\t.word 0x00000000\n\t.word 0x2442FFFF\n\t.word 0x2C420004\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x92E20005\n\t.word 0x0802B906\n\t.word 0xA242001C\n\t.word 0xA256001C\n\t.word 0x92E20000\n\t.word 0x00000000\n\t.word 0x14560002\n\t.word 0x24020005\n\t.word 0x24020003\n\t.word 0xA2420000\n\t.word 0x82420000\n\t.word 0x00000000\n\t.word 0x18400027\n\t.word 0x00008821\n\t.word 0x26900020\n\t.word 0x92E20000\n\t.word 0x00000000\n\t.word 0x1456000A\n\t.word 0x24020002\n\t.word 0x1636000A\n\t.word 0x00000000\n\t.word 0x8242001C\n\t.word 0x00000000\n\t.word 0x14510002\n\t.word 0x2403FFFF\n\t.word 0x24030001\n\t.word 0x0802B927\n\t.word 0xA203000E\n\t.word 0x16220003\n\t.word 0x2A220002\n\t.word 0x0802B927\n\t.word 0xA200000E\n\t.word 0x10400003\n\t.word 0x2402FFFF\n\t.word 0x0802B927\n\t.word 0xA216000E\n\t.word 0xA202000E\n\t.word 0x02602021\n\t.word 0x02202821\n\t.word 0x0C02DC20\n\t.word 0xA6000008\n\t.word 0x02802021\n\t.word 0x02A02821\n\t.word 0x0C02BAD6\n\t.word 0xAE020000\n\t.word 0x26310001\n\t.word 0x26100034\n\t.word 0x82420000\n\t.word 0x00000000\n\t.word 0x0222102A\n\t.word 0x1440FFDC\n\t.word 0x26940034\n\t.word 0x26730001\n\t.word 0x26520024\n\t.word 0x2A620002\n\t.word 0x1440FF9F\n\t.word 0x26B50024\n\t.word 0x8FBF0030\n\t.word 0x8FB7002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x03E00008\n\t.word 0x27BD0038\n");

INCLUDE_ASM("asm/ovl/world/nonmatchings/we_object6", func_800AE518);

INCLUDE_ASM("asm/ovl/world/nonmatchings/we_object6", func_800AEB58);

__asm__(".globl func_800AEEB0\nfunc_800AEEB0:\n\t.word 0x3C02800E\n\t.word 0xA040D668\n\t.word 0x00006821\n\t.word 0x01A06021\n\t.word 0x00407821\n\t.word 0x3C02800C\n\t.word 0x24595968\n\t.word 0x2418FFFF\n\t.word 0x008C1021\n\t.word 0x90490006\n\t.word 0x240200FF\n\t.word 0x312300FF\n\t.word 0x10620046\n\t.word 0x2C620040\n\t.word 0x10400040\n\t.word 0x00000000\n\t.word 0x91E2D668\n\t.word 0x00004021\n\t.word 0x00E21021\n\t.word 0xA0490000\n\t.word 0x00091600\n\t.word 0x91E3D668\n\t.word 0x00000000\n\t.word 0x1060000B\n\t.word 0x00024E03\n\t.word 0x00E81021\n\t.word 0x80420000\n\t.word 0x00000000\n\t.word 0x1049002E\n\t.word 0x00000000\n\t.word 0x25080001\n\t.word 0x0103102A\n\t.word 0x1440FFF9\n\t.word 0x00E81021\n\t.word 0x00004021\n\t.word 0x00097080\n\t.word 0x3C02800C\n\t.word 0x244B5928\n\t.word 0x000D1080\n\t.word 0x00465021\n\t.word 0x00454821\n\t.word 0x010E1021\n\t.word 0x00591821\n\t.word 0x80620000\n\t.word 0x00000000\n\t.word 0x1058001D\n\t.word 0x000210C0\n\t.word 0x004B1021\n\t.word 0x94420000\n\t.word 0x00000000\n\t.word 0xA5220000\n\t.word 0x80620000\n\t.word 0x00000000\n\t.word 0x000210C0\n\t.word 0x004B1021\n\t.word 0x94420002\n\t.word 0x00000000\n\t.word 0xA5220002\n\t.word 0x80620000\n\t.word 0x00000000\n\t.word 0x000210C0\n\t.word 0x004B1021\n\t.word 0x94420004\n\t.word 0x25AD0001\n\t.word 0xA5420000\n\t.word 0x80620000\n\t.word 0x25080001\n\t.word 0x000210C0\n\t.word 0x004B1021\n\t.word 0x94420006\n\t.word 0x25290004\n\t.word 0xA5420002\n\t.word 0x29020004\n\t.word 0x1440FFDF\n\t.word 0x254A0004\n\t.word 0x91E2D668\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA1E2D668\n\t.word 0x258C0001\n\t.word 0x29820040\n\t.word 0x1440FFB7\n\t.word 0x008C1021\n\t.word 0x03E00008\n\t.word 0x00000000\n");

__asm__(".globl func_800AF004\nfunc_800AF004:\n\t.word 0x27BDFFC0\n\t.word 0xAFB40028\n\t.word 0x0080A021\n\t.word 0xAFBF003C\n\t.word 0xAFBE0038\n\t.word 0xAFB70034\n\t.word 0xAFB60030\n\t.word 0xAFB5002C\n\t.word 0xAFB30024\n\t.word 0xAFB20020\n\t.word 0xAFB1001C\n\t.word 0xAFB00018\n\t.word 0xAFA50044\n\t.word 0x8E840000\n\t.word 0x00000000\n\t.word 0x10800085\n\t.word 0x00009821\n\t.word 0x24150001\n\t.word 0x341EFF0E\n\t.word 0x24170005\n\t.word 0x24160004\n\t.word 0xAFB40010\n\t.word 0x02848821\n\t.word 0x16600075\n\t.word 0x00009021\n\t.word 0x96230000\n\t.word 0x3402FF01\n\t.word 0x14620003\n\t.word 0x3402FF04\n\t.word 0x0802BC8B\n\t.word 0x24120001\n\t.word 0x14620004\n\t.word 0x00000000\n\t.word 0x24120002\n\t.word 0x0802BC8B\n\t.word 0x24100003\n\t.word 0x12400065\n\t.word 0x00000000\n\t.word 0x1655000D\n\t.word 0x24020002\n\t.word 0x0C02BCA3\n\t.word 0x02202021\n\t.word 0x04400062\n\t.word 0x00000000\n\t.word 0x1440005D\n\t.word 0x00000000\n\t.word 0x96220000\n\t.word 0x00000000\n\t.word 0x105E0054\n\t.word 0x00000000\n\t.word 0x0802BC8C\n\t.word 0x26310004\n\t.word 0x16420055\n\t.word 0x3402FF16\n\t.word 0x14620007\n\t.word 0x3402FF05\n\t.word 0x8FA60044\n\t.word 0x00000000\n\t.word 0x14C00052\n\t.word 0x02601021\n\t.word 0x0802BC97\n\t.word 0x00000000\n\t.word 0x14620007\n\t.word 0x00000000\n\t.word 0x12120049\n\t.word 0x00000000\n\t.word 0x1617004A\n\t.word 0x26310004\n\t.word 0x0802BC8C\n\t.word 0x00000000\n\t.word 0x3402FF0A\n\t.word 0x14620003\n\t.word 0x3402FF0B\n\t.word 0x0802BC8B\n\t.word 0x24100001\n\t.word 0x14620007\n\t.word 0x00000000\n\t.word 0x1215FFD4\n\t.word 0x00000000\n\t.word 0x1616003A\n\t.word 0x00000000\n\t.word 0x0802BC8B\n\t.word 0x24100003\n\t.word 0x3402FF0C\n\t.word 0x14620007\n\t.word 0x00000000\n\t.word 0x12120003\n\t.word 0x00000000\n\t.word 0x16170031\n\t.word 0x00000000\n\t.word 0x0802BC8B\n\t.word 0x24100004\n\t.word 0x3402FF0D\n\t.word 0x14620007\n\t.word 0x00000000\n\t.word 0x12120003\n\t.word 0x00000000\n\t.word 0x16170028\n\t.word 0x00000000\n\t.word 0x0802BC8B\n\t.word 0x24100006\n\t.word 0x12150003\n\t.word 0x00000000\n\t.word 0x16160015\n\t.word 0x24020003\n\t.word 0x0C02BCA3\n\t.word 0x02202021\n\t.word 0x04410009\n\t.word 0x00000000\n\t.word 0x16150003\n\t.word 0x00000000\n\t.word 0x0802BC8B\n\t.word 0x24100002\n\t.word 0x16160018\n\t.word 0x00000000\n\t.word 0x0802BC8B\n\t.word 0x24100005\n\t.word 0x14400014\n\t.word 0x00000000\n\t.word 0x96220000\n\t.word 0x00000000\n\t.word 0x105E000B\n\t.word 0x00000000\n\t.word 0x0802BC8C\n\t.word 0x26310004\n\t.word 0x12020003\n\t.word 0x24020006\n\t.word 0x1602000A\n\t.word 0x00000000\n\t.word 0x96220000\n\t.word 0x00000000\n\t.word 0x145E0004\n\t.word 0x00000000\n\t.word 0x96220002\n\t.word 0x0802BC8C\n\t.word 0x02828821\n\t.word 0x0802BC96\n\t.word 0x02209821\n\t.word 0x26310004\n\t.word 0x1260FF8D\n\t.word 0x00000000\n\t.word 0x8FA60010\n\t.word 0x00000000\n\t.word 0x24C60004\n\t.word 0xAFA60010\n\t.word 0x8CC40000\n\t.word 0x00000000\n\t.word 0x1480FF83\n\t.word 0x02848821\n\t.word 0x02601021\n\t.word 0x8FBF003C\n\t.word 0x8FBE0038\n\t.word 0x8FB70034\n\t.word 0x8FB60030\n\t.word 0x8FB5002C\n\t.word 0x8FB40028\n\t.word 0x8FB30024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x03E00008\n\t.word 0x27BD0040\n");

INCLUDE_ASM("asm/ovl/world/nonmatchings/we_object6", func_800AF28C);

/**
 * @brief Inverse of @c func_800B00D8 — map a marker code back to raw kind.
 *
 * Accepts @p kind in @c [0, 0x84); returns the compact marker byte used
 * by surrounding slot code. Out-of-range or unmapped kinds return @c -1.
 */
s32 func_800B0010(u32 kind) {
    s32 out = -1;
    if (kind < 0x84) {
        switch (kind) {
            case 0x01: out = 4;    break;
            case 0x02: out = 5;    break;
            case 0x06: out = 6;    break;
            case 0x00:
            case 0x03:
            case 0x04:
            case 0x05:
            case 0x07:
            case 0x08:
            case 0x09: out = 0;    break;
            case 0x83: out = 0x46; break;
            case 0x22: out = 0x51; break;
            case 0x23: out = 0x52; break;
            case 0x24: out = 0x53; break;
            case 0x25: out = 0x54; break;
            case 0x26: out = 0x55; break;
            case 0x27: out = 0x56; break;
            case 0x28: out = 0x57; break;
            case 0x20: out = 0x4A; break;
            case 0x30: out = 0x40; break;
            case 0x31: out = 2;    break;
            case 0x32: out = 1;    break;
            case 0x41: out = 0x4D; break;
            case 0x42: out = 0x4E; break;
            case 0x21: out = 0x49; break;
        }
    }
    return out;
}

/**
 * @brief Remap a raw slot-kind byte into a compact marker code.
 *
 * Lookup helper used by world-engine slot classifiers. Accepts an 8-bit
 * @p kind; returns @c -1 for values >= @c 0x58 or for cases left blank in
 * the table. Covered cases (partial): menu items @c 0x00-0x06, level
 * markers @c 0x40/0x41, string groups @c 0x49-0x4E, and the @c 0x51-0x57
 * command row.
 */
s32 func_800B00D8(u32 kind) {
    s32 out = -1;
    if (kind < 0x58) {
        switch (kind) {
            case 0x00: out = 0;    break;
            case 0x04: out = 1;    break;
            case 0x05: out = 2;    break;
            case 0x06: out = 6;    break;
            case 0x46: out = 0x83; break;
            case 0x51: out = 0x22; break;
            case 0x52: out = 0x23; break;
            case 0x53: out = 0x24; break;
            case 0x54: out = 0x25; break;
            case 0x55: out = 0x26; break;
            case 0x56: out = 0x27; break;
            case 0x57: out = 0x28; break;
            case 0x4A:
            case 0x4B: out = 0x20; break;
            case 0x40:
            case 0x41: out = 0x30; break;
            case 0x02:
            case 0x03: out = 0x31; break;
            case 0x01: out = 0x32; break;
            case 0x4D: out = 0x41; break;
            case 0x4E: out = 0x42; break;
            case 0x49: out = 0x21; break;
        }
    }
    return out;
}

INCLUDE_ASM("asm/ovl/world/nonmatchings/we_object6", func_800B01A0);

INCLUDE_ASM("asm/ovl/world/nonmatchings/we_object6", func_800B04CC);

__asm__(".globl func_800B0EAC\nfunc_800B0EAC:\n\t.word 0x27BDF7A8\n\t.word 0xAFB40848\n\t.word 0x00A0A021\n\t.word 0xAFB00838\n\t.word 0x00048600\n\t.word 0x02802021\n\t.word 0x3C02800D\n\t.word 0x00108603\n\t.word 0x8C43973C\n\t.word 0x00101080\n\t.word 0x00C02821\n\t.word 0x27A60030\n\t.word 0xAFBF0850\n\t.word 0xAFB5084C\n\t.word 0xAFB30844\n\t.word 0xAFB20840\n\t.word 0xAFB1083C\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00E09021\n\t.word 0x00628821\n\t.word 0x86230000\n\t.word 0x8FB50868\n\t.word 0x00031040\n\t.word 0x00431021\n\t.word 0x00021080\n\t.word 0x24420008\n\t.word 0x86230002\n\t.word 0x02221021\n\t.word 0x00031900\n\t.word 0x0C010135\n\t.word 0x00439821\n\t.word 0x24020010\n\t.word 0x16020006\n\t.word 0x00000000\n\t.word 0x02402021\n\t.word 0x0C01049D\n\t.word 0x03A22821\n\t.word 0x0802C3D7\n\t.word 0x02802021\n\t.word 0x02402021\n\t.word 0x0C0103F9\n\t.word 0x27A50010\n\t.word 0x02802021\n\t.word 0x0C0100DD\n\t.word 0x27A50010\n\t.word 0x87A30030\n\t.word 0x8E820014\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x87A30032\n\t.word 0xAFA20024\n\t.word 0x8E820018\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x87A30034\n\t.word 0xAFA20028\n\t.word 0x8E82001C\n\t.word 0x27A40010\n\t.word 0x00431021\n\t.word 0x0C0101A9\n\t.word 0xAFA2002C\n\t.word 0x0C0101CD\n\t.word 0x27A40010\n\t.word 0x96220006\n\t.word 0x00000000\n\t.word 0x2C420081\n\t.word 0x14400002\n\t.word 0x3C101F80\n\t.word 0x27B00038\n\t.word 0x02002821\n\t.word 0x96220006\n\t.word 0x00000000\n\t.word 0x10400037\n\t.word 0x00003021\n\t.word 0x24A40014\n\t.word 0xCA600000\n\t.word 0xCA610004\n\t.word 0xCA620008\n\t.word 0xCA63000C\n\t.word 0xCA640010\n\t.word 0xCA650014\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x10C0001A\n\t.word 0x24A30008\n\t.word 0x9483FFD4\n\t.word 0x9482FFD6\n\t.word 0x00000000\n\t.word 0x2C4200F0\n\t.word 0x10400002\n\t.word 0x2C630140\n\t.word 0x34630100\n\t.word 0xA483FFDA\n\t.word 0x9483FFDC\n\t.word 0x9482FFDE\n\t.word 0x00000000\n\t.word 0x2C4200F0\n\t.word 0x10400002\n\t.word 0x2C630140\n\t.word 0x34630100\n\t.word 0xA483FFE2\n\t.word 0x9483FFE4\n\t.word 0x9482FFE6\n\t.word 0x00000000\n\t.word 0x2C4200F0\n\t.word 0x10400002\n\t.word 0x2C630140\n\t.word 0x34630100\n\t.word 0xA483FFEA\n\t.word 0x24A30008\n\t.word 0x24A20010\n\t.word 0xE8AC0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x24A30004\n\t.word 0x24A2000C\n\t.word 0xE8710000\n\t.word 0xE8520000\n\t.word 0xE8930000\n\t.word 0x24C60003\n\t.word 0x26730018\n\t.word 0x24840018\n\t.word 0x96220006\n\t.word 0x00000000\n\t.word 0x00C2102A\n\t.word 0x1440FFCC\n\t.word 0x24A50018\n\t.word 0x94A3FFE8\n\t.word 0x94A2FFEA\n\t.word 0x00000000\n\t.word 0x2C4200F0\n\t.word 0x10400002\n\t.word 0x2C630140\n\t.word 0x34630100\n\t.word 0xA4A3FFEE\n\t.word 0x94A3FFF0\n\t.word 0x94A2FFF2\n\t.word 0x00000000\n\t.word 0x2C4200F0\n\t.word 0x10400002\n\t.word 0x2C630140\n\t.word 0x34630100\n\t.word 0xA4A3FFF6\n\t.word 0x94A3FFF8\n\t.word 0x94A2FFFA\n\t.word 0x00000000\n\t.word 0x2C4200F0\n\t.word 0x10400002\n\t.word 0x2C630140\n\t.word 0x34630100\n\t.word 0x02202021\n\t.word 0xA4A3FFFE\n\t.word 0x8EA60010\n\t.word 0x8EA70014\n\t.word 0x0C02C45D\n\t.word 0x02002821\n\t.word 0x02202021\n\t.word 0x8EA6001C\n\t.word 0x8EA70020\n\t.word 0x02002821\n\t.word 0x0C02C4EE\n\t.word 0xAEA20010\n\t.word 0x02802021\n\t.word 0x0C0101A9\n\t.word 0xAEA2001C\n\t.word 0x0C0101CD\n\t.word 0x02802021\n\t.word 0x8FBF0850\n\t.word 0x8FB5084C\n\t.word 0x8FB40848\n\t.word 0x8FB30844\n\t.word 0x8FB20840\n\t.word 0x8FB1083C\n\t.word 0x8FB00838\n\t.word 0x03E00008\n\t.word 0x27BD0858\n");

INCLUDE_ASM("asm/ovl/world/nonmatchings/we_object6", func_800B1174);

__asm__(".globl func_800B13B8\nfunc_800B13B8:\n\t.word 0x27BDFFE0\n\t.word 0x0080C821\n\t.word 0x00C06821\n\t.word 0xAFB20010\n\t.word 0x00E09021\n\t.word 0xAFB5001C\n\t.word 0xAFB40018\n\t.word 0xAFB30014\n\t.word 0xAFB1000C\n\t.word 0xAFB00008\n\t.word 0x87220000\n\t.word 0x00007821\n\t.word 0x00021840\n\t.word 0x00621821\n\t.word 0x00031880\n\t.word 0x24630008\n\t.word 0x87220002\n\t.word 0x00000000\n\t.word 0x18400089\n\t.word 0x03237021\n\t.word 0x3C11800E\n\t.word 0x2630B0DC\n\t.word 0x3C1800FF\n\t.word 0x3718FFFF\n\t.word 0x3C07FF00\n\t.word 0x25C8000A\n\t.word 0x24C60024\n\t.word 0x2642FFD8\n\t.word 0x01A2102B\n\t.word 0x1040007E\n\t.word 0x00000000\n\t.word 0x91C20000\n\t.word 0x9103FFF7\n\t.word 0x9104FFF8\n\t.word 0x000210C0\n\t.word 0x00A25821\n\t.word 0x000318C0\n\t.word 0x00A35021\n\t.word 0x000420C0\n\t.word 0x00A44821\n\t.word 0x9102FFF9\n\t.word 0x8D730000\n\t.word 0x8D540000\n\t.word 0x8D350000\n\t.word 0x000210C0\n\t.word 0x00A26021\n\t.word 0x48936000\n\t.word 0x48957000\n\t.word 0x48946800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x95640006\n\t.word 0x95420006\n\t.word 0x95230006\n\t.word 0x00822025\n\t.word 0x95820006\n\t.word 0x00641825\n\t.word 0x00431025\n\t.word 0x00021400\n\t.word 0x00021403\n\t.word 0x24030101\n\t.word 0x14430056\n\t.word 0x00000000\n\t.word 0x9222B0DC\n\t.word 0x00000000\n\t.word 0xA0C2FFE0\n\t.word 0x92020001\n\t.word 0x00000000\n\t.word 0xA0C2FFE1\n\t.word 0x92020002\n\t.word 0x00000000\n\t.word 0xA0C2FFE2\n\t.word 0x91020004\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x90C2FFE3\n\t.word 0x0802C542\n\t.word 0x34420002\n\t.word 0x90C2FFE3\n\t.word 0x00000000\n\t.word 0x304200FD\n\t.word 0xA0C2FFE3\n\t.word 0xEBB80000\n\t.word 0x8FA20000\n\t.word 0x00000000\n\t.word 0x1840003C\n\t.word 0x00000000\n\t.word 0x956B0004\n\t.word 0x954A0004\n\t.word 0x95290004\n\t.word 0x95930004\n\t.word 0x488B8000\n\t.word 0x488A8800\n\t.word 0x48899000\n\t.word 0x48939800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B68002E\n\t.word 0xE9AC0008\n\t.word 0xE9AD0010\n\t.word 0xE9AE0018\n\t.word 0x27A20004\n\t.word 0xE8470000\n\t.word 0x8FA20004\n\t.word 0x00000000\n\t.word 0x2C422000\n\t.word 0x10400027\n\t.word 0x00000000\n\t.word 0x8D820000\n\t.word 0x00000000\n\t.word 0xACC2FFFC\n\t.word 0x95020002\n\t.word 0x9503FFFA\n\t.word 0x00021400\n\t.word 0x00431025\n\t.word 0xACC2FFE8\n\t.word 0x97220004\n\t.word 0x9503FFFC\n\t.word 0x00021400\n\t.word 0x00431025\n\t.word 0xACC2FFF0\n\t.word 0x9502FFFE\n\t.word 0x00000000\n\t.word 0xACC2FFF8\n\t.word 0x95020000\n\t.word 0x00000000\n\t.word 0xACC20000\n\t.word 0x24C60028\n\t.word 0x3C02800D\n\t.word 0x8FA40004\n\t.word 0x8C42244C\n\t.word 0x8DA30000\n\t.word 0x00042043\n\t.word 0x00042080\n\t.word 0x00822021\n\t.word 0x8C820070\n\t.word 0x00671824\n\t.word 0x00581024\n\t.word 0x00621825\n\t.word 0xADA30000\n\t.word 0x01B81824\n\t.word 0x8C820070\n\t.word 0x25AD0028\n\t.word 0x00471024\n\t.word 0x00431025\n\t.word 0xAC820070\n\t.word 0x25EF0001\n\t.word 0x25080010\n\t.word 0x87220002\n\t.word 0x00000000\n\t.word 0x01E2102A\n\t.word 0x1440FF80\n\t.word 0x25CE0010\n\t.word 0x8FB5001C\n\t.word 0x8FB40018\n\t.word 0x8FB30014\n\t.word 0x8FB20010\n\t.word 0x8FB1000C\n\t.word 0x8FB00008\n\t.word 0x01A01021\n\t.word 0x03E00008\n\t.word 0x27BD0020\n");

__asm__(".globl func_800B164C\nfunc_800B164C:\n\t.word 0x27BDFFE0\n\t.word 0x00804021\n\t.word 0xAFB20018\n\t.word 0x00A09021\n\t.word 0xAFB10014\n\t.word 0x00C08821\n\t.word 0xAFB00010\n\t.word 0xAFBF001C\n\t.word 0x81030001\n\t.word 0x3C02800C\n\t.word 0xAC434D38\n\t.word 0x3C028008\n\t.word 0x24442C8C\n\t.word 0x80432C8C\n\t.word 0x24020002\n\t.word 0x1062000C\n\t.word 0x00E08021\n\t.word 0x24020004\n\t.word 0x10620009\n\t.word 0x24020006\n\t.word 0x10620008\n\t.word 0x3C02800D\n\t.word 0x1460000C\n\t.word 0x2402003E\n\t.word 0x80830002\n\t.word 0x00000000\n\t.word 0x14620008\n\t.word 0x00000000\n\t.word 0x3C02800D\n\t.word 0x8C44226C\n\t.word 0x91050000\n\t.word 0x0C02D0E3\n\t.word 0x00000000\n\t.word 0x0802C61B\n\t.word 0x02202021\n\t.word 0x92230000\n\t.word 0x24020001\n\t.word 0x14620008\n\t.word 0x2462FFFE\n\t.word 0x3C02800E\n\t.word 0x8C44D6C0\n\t.word 0x02002821\n\t.word 0x0C02F147\n\t.word 0x24840034\n\t.word 0x0802C61B\n\t.word 0x02202021\n\t.word 0x304200FF\n\t.word 0x2C420002\n\t.word 0x10400004\n\t.word 0x3C02800E\n\t.word 0x8C44D6C0\n\t.word 0x0802C5CF\n\t.word 0x02002821\n\t.word 0x3C02800D\n\t.word 0x904323D8\n\t.word 0x24020004\n\t.word 0x14620007\n\t.word 0x3C02800E\n\t.word 0x8C44D6E4\n\t.word 0x02002821\n\t.word 0x0C02F147\n\t.word 0x24840068\n\t.word 0x0802C61B\n\t.word 0x02202021\n\t.word 0x81020000\n\t.word 0x00000000\n\t.word 0x14400031\n\t.word 0x3C02800C\n\t.word 0x3C058008\n\t.word 0x24A52C8C\n\t.word 0x3C04800D\n\t.word 0x80A30002\n\t.word 0x8C842120\n\t.word 0x00031040\n\t.word 0x00431021\n\t.word 0x00021080\n\t.word 0x00441021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0xAE020000\n\t.word 0x80A30002\n\t.word 0x00000000\n\t.word 0x00031040\n\t.word 0x00431021\n\t.word 0x00021080\n\t.word 0x00441021\n\t.word 0x8C420004\n\t.word 0x00000000\n\t.word 0xAE020004\n\t.word 0x80A30002\n\t.word 0x00000000\n\t.word 0x00031040\n\t.word 0x00431021\n\t.word 0x00021080\n\t.word 0x00441021\n\t.word 0x84420008\n\t.word 0x00000000\n\t.word 0xAE020008\n\t.word 0x80A30002\n\t.word 0x3C05800D\n\t.word 0x00031040\n\t.word 0x00431021\n\t.word 0x00021080\n\t.word 0x00441021\n\t.word 0x3C04800D\n\t.word 0x9043000A\n\t.word 0x24849770\n\t.word 0xA480000C\n\t.word 0xA4800008\n\t.word 0x00031900\n\t.word 0xA4A3239A\n\t.word 0x9042000B\n\t.word 0x00000000\n\t.word 0x00021100\n\t.word 0x0802C61A\n\t.word 0xA482000A\n\t.word 0x8C425C18\n\t.word 0x00000000\n\t.word 0x04400010\n\t.word 0x00021880\n\t.word 0x00621821\n\t.word 0x000318C0\n\t.word 0x3C02800E\n\t.word 0x2442BFB8\n\t.word 0x00621821\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0xAE020000\n\t.word 0x8C620008\n\t.word 0x00000000\n\t.word 0x00021023\n\t.word 0xAE020004\n\t.word 0x8C620004\n\t.word 0x00000000\n\t.word 0xAE020008\n\t.word 0x02202021\n\t.word 0x02002821\n\t.word 0x3C06800D\n\t.word 0x0C02C62E\n\t.word 0x24C69770\n\t.word 0x3C02800C\n\t.word 0x8C444D38\n\t.word 0x0C02F666\n\t.word 0x00000000\n\t.word 0x3C03800C\n\t.word 0xAC624D44\n\t.word 0x9243006E\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x3C02800C\n\t.word 0xAC434D28\n\t.word 0x03E00008\n\t.word 0x27BD0020\n");

__asm__(".globl func_800B18B8\nfunc_800B18B8:\n\t.word 0x3C02800C\n\t.word 0x8C425C18\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x00A08821\n\t.word 0xAFB20018\n\t.word 0x00C09021\n\t.word 0xAFBF001C\n\t.word 0x04400012\n\t.word 0xAFB00010\n\t.word 0x00021880\n\t.word 0x00621821\n\t.word 0x000318C0\n\t.word 0x3C02800E\n\t.word 0x2442BFB8\n\t.word 0x00628021\n\t.word 0x02202021\n\t.word 0x0C02F151\n\t.word 0x02002821\n\t.word 0x8A47000B\n\t.word 0x9A470008\n\t.word 0x8A48000F\n\t.word 0x9A48000C\n\t.word 0xAA070017\n\t.word 0xBA070014\n\t.word 0xAA08001B\n\t.word 0xBA080018\n\t.word 0x3C02800C\n\t.word 0x8C445C1C\n\t.word 0x00000000\n\t.word 0x0480001B\n\t.word 0x3C02800C\n\t.word 0x8C434D38\n\t.word 0x24020031\n\t.word 0x14620018\n\t.word 0x3C02800C\n\t.word 0x3C02800C\n\t.word 0x8C425BFC\n\t.word 0x00000000\n\t.word 0x14400013\n\t.word 0x3C02800C\n\t.word 0x00041880\n\t.word 0x00641821\n\t.word 0x000318C0\n\t.word 0x3C02800E\n\t.word 0x2442BFB8\n\t.word 0x00628021\n\t.word 0x02202021\n\t.word 0x0C02F151\n\t.word 0x02002821\n\t.word 0x8A47000B\n\t.word 0x9A470008\n\t.word 0x8A48000F\n\t.word 0x9A48000C\n\t.word 0xAA070017\n\t.word 0xBA070014\n\t.word 0xAA08001B\n\t.word 0xBA080018\n\t.word 0x3C02800C\n\t.word 0x8C445C20\n\t.word 0x00000000\n\t.word 0x04800016\n\t.word 0x3C02800C\n\t.word 0x8C425BFC\n\t.word 0x00000000\n\t.word 0x14400013\n\t.word 0x3C02800C\n\t.word 0x00041880\n\t.word 0x00641821\n\t.word 0x000318C0\n\t.word 0x3C02800E\n\t.word 0x2442BFB8\n\t.word 0x00628021\n\t.word 0x02202021\n\t.word 0x0C02F151\n\t.word 0x02002821\n\t.word 0x8A47000B\n\t.word 0x9A470008\n\t.word 0x8A48000F\n\t.word 0x9A48000C\n\t.word 0xAA070017\n\t.word 0xBA070014\n\t.word 0xAA08001B\n\t.word 0xBA080018\n\t.word 0x3C02800C\n\t.word 0x8C445C28\n\t.word 0x00000000\n\t.word 0x0480001A\n\t.word 0x3C02800C\n\t.word 0x8C434D38\n\t.word 0x00000000\n\t.word 0x2462FFE0\n\t.word 0x2C420009\n\t.word 0x14400003\n\t.word 0x24020084\n\t.word 0x14620013\n\t.word 0x3C02800C\n\t.word 0x00041880\n\t.word 0x00641821\n\t.word 0x000318C0\n\t.word 0x3C02800E\n\t.word 0x2442BFB8\n\t.word 0x00628021\n\t.word 0x02202021\n\t.word 0x0C02F151\n\t.word 0x02002821\n\t.word 0x8A47000B\n\t.word 0x9A470008\n\t.word 0x8A48000F\n\t.word 0x9A48000C\n\t.word 0xAA070017\n\t.word 0xBA070014\n\t.word 0xAA08001B\n\t.word 0xBA080018\n\t.word 0x3C02800C\n\t.word 0x8C445C24\n\t.word 0x00000000\n\t.word 0x04800016\n\t.word 0x3C02800C\n\t.word 0x8C434D38\n\t.word 0x24020032\n\t.word 0x14620013\n\t.word 0x3C02800C\n\t.word 0x00041880\n\t.word 0x00641821\n\t.word 0x000318C0\n\t.word 0x3C02800E\n\t.word 0x2442BFB8\n\t.word 0x00628021\n\t.word 0x02202021\n\t.word 0x0C02F151\n\t.word 0x02002821\n\t.word 0x8A47000B\n\t.word 0x9A470008\n\t.word 0x8A48000F\n\t.word 0x9A48000C\n\t.word 0xAA070017\n\t.word 0xBA070014\n\t.word 0xAA08001B\n\t.word 0xBA080018\n\t.word 0x3C02800C\n\t.word 0x8C445C2C\n\t.word 0x00000000\n\t.word 0x04800016\n\t.word 0x3C02800C\n\t.word 0x8C434D38\n\t.word 0x24020030\n\t.word 0x14620013\n\t.word 0x3C02800C\n\t.word 0x00041880\n\t.word 0x00641821\n\t.word 0x000318C0\n\t.word 0x3C02800E\n\t.word 0x2442BFB8\n\t.word 0x00628021\n\t.word 0x02202021\n\t.word 0x0C02F151\n\t.word 0x02002821\n\t.word 0x8A47000B\n\t.word 0x9A470008\n\t.word 0x8A48000F\n\t.word 0x9A48000C\n\t.word 0xAA070017\n\t.word 0xBA070014\n\t.word 0xAA08001B\n\t.word 0xBA080018\n\t.word 0x3C02800C\n\t.word 0x8C445C30\n\t.word 0x00000000\n\t.word 0x04800015\n\t.word 0x3C02800C\n\t.word 0x8C434D38\n\t.word 0x24020030\n\t.word 0x14620011\n\t.word 0x00041880\n\t.word 0x00641821\n\t.word 0x000318C0\n\t.word 0x3C02800E\n\t.word 0x2442BFB8\n\t.word 0x00628021\n\t.word 0x02202021\n\t.word 0x0C02F151\n\t.word 0x02002821\n\t.word 0x8A47000B\n\t.word 0x9A470008\n\t.word 0x8A48000F\n\t.word 0x9A48000C\n\t.word 0xAA070017\n\t.word 0xBA070014\n\t.word 0xAA08001B\n\t.word 0xBA080018\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x03E00008\n\t.word 0x27BD0020\n");

__asm__(".globl func_800B1BCC\nfunc_800B1BCC:\n\t.word 0x3C02800C\n\t.word 0x8C424D38\n\t.word 0x27BDFFC0\n\t.word 0xAFB50034\n\t.word 0x0080A821\n\t.word 0xAFB3002C\n\t.word 0x2413FFFF\n\t.word 0xAFBF003C\n\t.word 0xAFB60038\n\t.word 0xAFB40030\n\t.word 0xAFB20028\n\t.word 0xAFB10024\n\t.word 0x2442FFF0\n\t.word 0x2C420007\n\t.word 0x1040005D\n\t.word 0xAFB00020\n\t.word 0x92A30000\n\t.word 0x24020003\n\t.word 0x14620003\n\t.word 0x24020004\n\t.word 0x0802C70C\n\t.word 0x00008821\n\t.word 0x146200E0\n\t.word 0x2402FFFF\n\t.word 0x24110001\n\t.word 0x02B11021\n\t.word 0x90440002\n\t.word 0x001110C0\n\t.word 0x00511021\n\t.word 0x00021080\n\t.word 0x3C05800E\n\t.word 0x24A5D6A8\n\t.word 0x0C02F590\n\t.word 0x00452821\n\t.word 0x00408021\n\t.word 0x06000048\n\t.word 0x3C02800D\n\t.word 0x9042243F\n\t.word 0x00000000\n\t.word 0x30420040\n\t.word 0x10400007\n\t.word 0x24020001\n\t.word 0x16020005\n\t.word 0x02A02021\n\t.word 0x0C02C7F4\n\t.word 0x00402821\n\t.word 0x0802C760\n\t.word 0x3C02800C\n\t.word 0x3C02800E\n\t.word 0x2442D6A8\n\t.word 0x001118C0\n\t.word 0x00711821\n\t.word 0x00031880\n\t.word 0x00621821\n\t.word 0x8462001C\n\t.word 0x00000000\n\t.word 0x18400020\n\t.word 0x02009821\n\t.word 0x90620003\n\t.word 0x00000000\n\t.word 0x2442FFFF\n\t.word 0x2C420002\n\t.word 0x1040001A\n\t.word 0x00000000\n\t.word 0x12000005\n\t.word 0x24020001\n\t.word 0x16020004\n\t.word 0x24050006\n\t.word 0x0802C73A\n\t.word 0x24050005\n\t.word 0x24050004\n\t.word 0x00002021\n\t.word 0x00803021\n\t.word 0x24070001\n\t.word 0x24030002\n\t.word 0x00E01021\n\t.word 0xAFA30010\n\t.word 0xAFA20014\n\t.word 0x0C026D54\n\t.word 0xAFA30018\n\t.word 0x3C03800E\n\t.word 0x2463D6A8\n\t.word 0x001110C0\n\t.word 0x00511021\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x2403FFFF\n\t.word 0xA443001C\n\t.word 0x02009821\n\t.word 0x0C027619\n\t.word 0x00002021\n\t.word 0x00408021\n\t.word 0x06000010\n\t.word 0x3C02800C\n\t.word 0x0C02762A\n\t.word 0x00002021\n\t.word 0x16000005\n\t.word 0x3C03800E\n\t.word 0x02A02021\n\t.word 0x0C02C7F4\n\t.word 0x02602821\n\t.word 0x3C03800E\n\t.word 0x2463D6A8\n\t.word 0x001110C0\n\t.word 0x00511021\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0xA440001C\n\t.word 0x3C02800C\n\t.word 0x8C434D38\n\t.word 0x00000000\n\t.word 0x2C62000A\n\t.word 0x14400003\n\t.word 0x24020080\n\t.word 0x14620071\n\t.word 0x3C02800C\n\t.word 0x92A30000\n\t.word 0x00000000\n\t.word 0x10600003\n\t.word 0x2402000E\n\t.word 0x1462006B\n\t.word 0x3C02800C\n\t.word 0x0C02FA56\n\t.word 0x00000000\n\t.word 0x00409021\n\t.word 0x06400078\n\t.word 0x3C02800E\n\t.word 0x02409821\n\t.word 0x92A40002\n\t.word 0x2450D6A8\n\t.word 0x0C02F590\n\t.word 0x02002821\n\t.word 0x16620003\n\t.word 0x00008821\n\t.word 0x0802C782\n\t.word 0x24140003\n\t.word 0x92A40003\n\t.word 0x0C02F590\n\t.word 0x26050024\n\t.word 0x1662006B\n\t.word 0x02601021\n\t.word 0x24110001\n\t.word 0x24140004\n\t.word 0x3C02800E\n\t.word 0x2442D6A8\n\t.word 0x001118C0\n\t.word 0x00711821\n\t.word 0x00031880\n\t.word 0x00621821\n\t.word 0x8462001C\n\t.word 0x00000000\n\t.word 0x18400025\n\t.word 0x24020001\n\t.word 0x1242000C\n\t.word 0x00000000\n\t.word 0x16400003\n\t.word 0x24020002\n\t.word 0x0802C795\n\t.word 0x24160008\n\t.word 0x16420008\n\t.word 0x00002021\n\t.word 0x24160009\n\t.word 0x8063001E\n\t.word 0x2402FFFF\n\t.word 0x14620003\n\t.word 0x00002021\n\t.word 0x24160007\n\t.word 0x00002021\n\t.word 0x02C02821\n\t.word 0x00803021\n\t.word 0x24070001\n\t.word 0x24030002\n\t.word 0x00E01021\n\t.word 0xAFA30010\n\t.word 0xAFA20014\n\t.word 0x0C026D54\n\t.word 0xAFA30018\n\t.word 0x3C03800E\n\t.word 0x2463D6A8\n\t.word 0x001110C0\n\t.word 0x00511021\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x2403FFFF\n\t.word 0xA443001C\n\t.word 0x3C03800D\n\t.word 0x2402000E\n\t.word 0x0802C7E9\n\t.word 0xA06223D8\n\t.word 0x0C027619\n\t.word 0x00002021\n\t.word 0x00408021\n\t.word 0x06000036\n\t.word 0x02601021\n\t.word 0x0C02762A\n\t.word 0x00002021\n\t.word 0x16000013\n\t.word 0x24020001\n\t.word 0x0C02F410\n\t.word 0x24040BB8\n\t.word 0x1040000A\n\t.word 0x24040009\n\t.word 0x0C02F416\n\t.word 0x24040BB8\n\t.word 0x02A02021\n\t.word 0x02202821\n\t.word 0x02803021\n\t.word 0x0C02C839\n\t.word 0x02403821\n\t.word 0x0802C7D0\n\t.word 0x3C03800E\n\t.word 0x2405000A\n\t.word 0x0C026CD6\n\t.word 0x00003021\n\t.word 0x0802C7CE\n\t.word 0x3C02800D\n\t.word 0x16020004\n\t.word 0x3C03800E\n\t.word 0x3C02800D\n\t.word 0xA04023D8\n\t.word 0x3C03800E\n\t.word 0x2463D6A8\n\t.word 0x001110C0\n\t.word 0x00511021\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x0802C7E9\n\t.word 0xA440001C\n\t.word 0x8C434D38\n\t.word 0x24020032\n\t.word 0x14620010\n\t.word 0x02601021\n\t.word 0x92A40000\n\t.word 0x00000000\n\t.word 0x10800003\n\t.word 0x2402000E\n\t.word 0x1482000A\n\t.word 0x02601021\n\t.word 0x0C02FA56\n\t.word 0x00000000\n\t.word 0x00401821\n\t.word 0x04600004\n\t.word 0x24020003\n\t.word 0x14620002\n\t.word 0x00000000\n\t.word 0x00409821\n\t.word 0x02601021\n\t.word 0x8FBF003C\n\t.word 0x8FB60038\n\t.word 0x8FB50034\n\t.word 0x8FB40030\n\t.word 0x8FB3002C\n\t.word 0x8FB20028\n\t.word 0x8FB10024\n\t.word 0x8FB00020\n\t.word 0x03E00008\n\t.word 0x27BD0040\n");

__asm__(".globl func_800B1FD0\nfunc_800B1FD0:\n\t.word 0x3C02800C\n\t.word 0x8C425B50\n\t.word 0x27BDFFC8\n\t.word 0xAFB3002C\n\t.word 0x00809821\n\t.word 0xAFB20028\n\t.word 0x00A09021\n\t.word 0xAFB00020\n\t.word 0x00008021\n\t.word 0xAFBF0030\n\t.word 0x18400015\n\t.word 0xAFB10024\n\t.word 0x3C02800E\n\t.word 0x2451BFB8\n\t.word 0x82240010\n\t.word 0x0C02C036\n\t.word 0x00000000\n\t.word 0x00401821\n\t.word 0x2C62000A\n\t.word 0x14400005\n\t.word 0x3C02800C\n\t.word 0x24020080\n\t.word 0x14620004\n\t.word 0x3C02800C\n\t.word 0x3C02800C\n\t.word 0x0802C814\n\t.word 0xAC505C18\n\t.word 0x8C425B50\n\t.word 0x26100001\n\t.word 0x0202102A\n\t.word 0x1440FFEF\n\t.word 0x26310028\n\t.word 0x02602021\n\t.word 0x3C02800C\n\t.word 0xA0800000\n\t.word 0xAC434D38\n\t.word 0x3C03800C\n\t.word 0x3C028000\n\t.word 0xAC624D2C\n\t.word 0x3C03800D\n\t.word 0x00121040\n\t.word 0x00521021\n\t.word 0x8C63A034\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C430000\n\t.word 0x3C05800D\n\t.word 0xACA39868\n\t.word 0x8C430004\n\t.word 0x24A59868\n\t.word 0xACA30004\n\t.word 0x84420008\n\t.word 0x3C06800D\n\t.word 0xA4C09778\n\t.word 0x24C69778\n\t.word 0xA4C00002\n\t.word 0xA4C00004\n\t.word 0x24C6FFF8\n\t.word 0x0C02C62E\n\t.word 0xACA20008\n\t.word 0x8FBF0030\n\t.word 0x8FB3002C\n\t.word 0x8FB20028\n\t.word 0x8FB10024\n\t.word 0x8FB00020\n\t.word 0x3C02800D\n\t.word 0xAC409878\n\t.word 0x03E00008\n\t.word 0x27BD0038\n");

__asm__(".globl func_800B20E4\nfunc_800B20E4:\n\t.word 0x27BDFFD8\n\t.word 0x00A04021\n\t.word 0x24030010\n\t.word 0xAFB20018\n\t.word 0x00E09021\n\t.word 0xAFB3001C\n\t.word 0x24130002\n\t.word 0xAFBF0020\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x16530002\n\t.word 0xA0860000\n\t.word 0x24030015\n\t.word 0x3C02800C\n\t.word 0x3C05800C\n\t.word 0xAC434D38\n\t.word 0x3C03800E\n\t.word 0x2463D6A8\n\t.word 0x000810C0\n\t.word 0x00481021\n\t.word 0x00021080\n\t.word 0x00438821\n\t.word 0x24100001\n\t.word 0xACB04D2C\n\t.word 0x3C05800D\n\t.word 0x8E240018\n\t.word 0x24A59868\n\t.word 0x0C02F147\n\t.word 0x24840068\n\t.word 0x16500006\n\t.word 0x00000000\n\t.word 0x0C02DC90\n\t.word 0x24040041\n\t.word 0x3C02800D\n\t.word 0x0802C874\n\t.word 0xA440987C\n\t.word 0x16400007\n\t.word 0x2402FFFF\n\t.word 0x8223001E\n\t.word 0x00000000\n\t.word 0x1062000A\n\t.word 0x24040041\n\t.word 0x0802C86C\n\t.word 0x24040040\n\t.word 0x1653000E\n\t.word 0x00000000\n\t.word 0x8223001E\n\t.word 0x00000000\n\t.word 0x14620002\n\t.word 0x24040042\n\t.word 0x24040043\n\t.word 0x0C02DC90\n\t.word 0x00000000\n\t.word 0x3C02800D\n\t.word 0x8C449878\n\t.word 0x0C02F97E\n\t.word 0x00000000\n\t.word 0x3C03800D\n\t.word 0xA462987C\n\t.word 0x8FBF0020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x03E00008\n\t.word 0x27BD0028\n");

INCLUDE_ASM("asm/ovl/world/nonmatchings/we_object6", func_800B21EC);

__asm__(".globl func_800B28C8\nfunc_800B28C8:\n\t.word 0x27BDFF88\n\t.word 0xAFB20058\n\t.word 0x8FB20088\n\t.word 0xAFB40060\n\t.word 0x8FB4008C\n\t.word 0xAFB60068\n\t.word 0x8FB60090\n\t.word 0xAFBE0070\n\t.word 0x8FBE0094\n\t.word 0xAFB3005C\n\t.word 0x00A09821\n\t.word 0xAFB7006C\n\t.word 0x00C0B821\n\t.word 0xAFB50064\n\t.word 0x00E0A821\n\t.word 0xAFBF0074\n\t.word 0xAFB10054\n\t.word 0xAFB00050\n\t.word 0x12C0000A\n\t.word 0xAFA40078\n\t.word 0x82440010\n\t.word 0x27A50048\n\t.word 0x27A6004A\n\t.word 0x0C02D65D\n\t.word 0x00003821\n\t.word 0x10400082\n\t.word 0x24110004\n\t.word 0x0802CA5F\n\t.word 0x00000000\n\t.word 0x82440010\n\t.word 0x27A50010\n\t.word 0x27B0004A\n\t.word 0x02003021\n\t.word 0x0C02D6B7\n\t.word 0x02803821\n\t.word 0x00408821\n\t.word 0x12200078\n\t.word 0x00001021\n\t.word 0x24020004\n\t.word 0x16220005\n\t.word 0x27A50048\n\t.word 0x82440010\n\t.word 0x02003021\n\t.word 0x0C02D65D\n\t.word 0x00003821\n\t.word 0x16C00012\n\t.word 0x00000000\n\t.word 0x17C00010\n\t.word 0x00151C00\n\t.word 0x00031C03\n\t.word 0x86650002\n\t.word 0x8644001E\n\t.word 0x00A31823\n\t.word 0x00941021\n\t.word 0x0043102A\n\t.word 0x14400065\n\t.word 0x00001021\n\t.word 0x87A2004A\n\t.word 0x00000000\n\t.word 0x00821023\n\t.word 0x00541023\n\t.word 0x00A2102A\n\t.word 0x1440005E\n\t.word 0x00001021\n\t.word 0x96620000\n\t.word 0x9643001C\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0xA7A20030\n\t.word 0x96620002\n\t.word 0x9643001E\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0xA7A20032\n\t.word 0x96620004\n\t.word 0x96430020\n\t.word 0x27A60030\n\t.word 0x00431023\n\t.word 0xA7A20034\n\t.word 0x94CC0000\n\t.word 0x94CD0002\n\t.word 0x94CE0004\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4AA00428\n\t.word 0x27A50038\n\t.word 0xE8B90000\n\t.word 0xE8BA0004\n\t.word 0xE8BB0008\n\t.word 0x3C02003F\n\t.word 0x8FA40038\n\t.word 0x8FA30040\n\t.word 0x3442FFFF\n\t.word 0x00832021\n\t.word 0x0044102A\n\t.word 0x1440003A\n\t.word 0x00001021\n\t.word 0x24020004\n\t.word 0x16220022\n\t.word 0x00000000\n\t.word 0x8FA80078\n\t.word 0x00000000\n\t.word 0x15020015\n\t.word 0x00000000\n\t.word 0x97A20048\n\t.word 0x00000000\n\t.word 0x02E21021\n\t.word 0x00541021\n\t.word 0xA7A20034\n\t.word 0x94CC0000\n\t.word 0x94CD0002\n\t.word 0x94CE0004\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4AA00428\n\t.word 0xE8B90000\n\t.word 0xE8BA0004\n\t.word 0xE8BB0008\n\t.word 0x8FA20040\n\t.word 0x0802CAC4\n\t.word 0x0082102A\n\t.word 0x02602021\n\t.word 0x97A60048\n\t.word 0x02402821\n\t.word 0x00D43021\n\t.word 0x00063400\n\t.word 0x0C02CDA3\n\t.word 0x00063403\n\t.word 0x0802CAC4\n\t.word 0x00000000\n\t.word 0x8FA80078\n\t.word 0x00000000\n\t.word 0x1502000B\n\t.word 0x02602021\n\t.word 0x02F42821\n\t.word 0x00052C00\n\t.word 0x00052C03\n\t.word 0x02403021\n\t.word 0x0C02CC43\n\t.word 0x27A70010\n\t.word 0x10400009\n\t.word 0x24020001\n\t.word 0x0802CACF\n\t.word 0x00000000\n\t.word 0x02402821\n\t.word 0x0C02CB65\n\t.word 0x27A60010\n\t.word 0x00401821\n\t.word 0x14600002\n\t.word 0x24020001\n\t.word 0x00001021\n\t.word 0x8FBF0074\n\t.word 0x8FBE0070\n\t.word 0x8FB7006C\n\t.word 0x8FB60068\n\t.word 0x8FB50064\n\t.word 0x8FB40060\n\t.word 0x8FB3005C\n\t.word 0x8FB20058\n\t.word 0x8FB10054\n\t.word 0x8FB00050\n\t.word 0x03E00008\n\t.word 0x27BD0078\n");

__asm__(".globl func_800B2B6C\nfunc_800B2B6C:\n\t.word 0x27BDFEA8\n\t.word 0xAFB40148\n\t.word 0x0080A021\n\t.word 0xAFB5014C\n\t.word 0x00A0A821\n\t.word 0xAFB60150\n\t.word 0x00C0B021\n\t.word 0x3C02800C\n\t.word 0x8C434D38\n\t.word 0x24020032\n\t.word 0xAFBF0154\n\t.word 0xAFB30144\n\t.word 0xAFB20140\n\t.word 0xAFB1013C\n\t.word 0x1062000C\n\t.word 0xAFB00138\n\t.word 0x24020030\n\t.word 0x10620007\n\t.word 0x2462FFE0\n\t.word 0x2C420009\n\t.word 0x14400007\n\t.word 0x24020040\n\t.word 0x24020084\n\t.word 0x14620004\n\t.word 0x24020020\n\t.word 0x0802CAF7\n\t.word 0x24020040\n\t.word 0x24020100\n\t.word 0x00008821\n\t.word 0x27B00048\n\t.word 0x00409821\n\t.word 0x27B20068\n\t.word 0x8E880000\n\t.word 0x8E890004\n\t.word 0x8E8A0008\n\t.word 0x8E8B000C\n\t.word 0xAE080000\n\t.word 0xAE090004\n\t.word 0xAE0A0008\n\t.word 0x1220001A\n\t.word 0xAE0B000C\n\t.word 0x24020001\n\t.word 0x16220006\n\t.word 0x24020002\n\t.word 0x8E020000\n\t.word 0x00000000\n\t.word 0x00531023\n\t.word 0x0802CB1D\n\t.word 0xAE020000\n\t.word 0x16220004\n\t.word 0x00000000\n\t.word 0x8E42FFE8\n\t.word 0x0802CB1C\n\t.word 0x00531021\n\t.word 0x24020003\n\t.word 0x16220006\n\t.word 0x00000000\n\t.word 0x8E020000\n\t.word 0x00000000\n\t.word 0x00531021\n\t.word 0x0802CB1D\n\t.word 0xAE020000\n\t.word 0x8E42FFE8\n\t.word 0x00000000\n\t.word 0x00531023\n\t.word 0xAE42FFE8\n\t.word 0x02002021\n\t.word 0x0C02903E\n\t.word 0x26050010\n\t.word 0xA6420000\n\t.word 0x26310001\n\t.word 0x2652002C\n\t.word 0x2A220005\n\t.word 0x1440FFD6\n\t.word 0x2610002C\n\t.word 0x00008821\n\t.word 0x3C02800D\n\t.word 0x8C449868\n\t.word 0x24429868\n\t.word 0x8C450004\n\t.word 0x0C029772\n\t.word 0x27B0005C\n\t.word 0x00029C00\n\t.word 0x27A40128\n\t.word 0x8606000C\n\t.word 0x0C02B27D\n\t.word 0x00132C03\n\t.word 0x001120C0\n\t.word 0x27B20020\n\t.word 0x9602FFFC\n\t.word 0x97A30128\n\t.word 0x00922021\n\t.word 0x00431021\n\t.word 0xA4820000\n\t.word 0x9602FFFE\n\t.word 0x97A3012A\n\t.word 0x26310001\n\t.word 0x00431021\n\t.word 0xA4820002\n\t.word 0x96020000\n\t.word 0x97A3012C\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA4820004\n\t.word 0x2A220005\n\t.word 0x1440FFE9\n\t.word 0x2610002C\n\t.word 0x27A50130\n\t.word 0x27A60132\n\t.word 0x82840010\n\t.word 0x0C02D65D\n\t.word 0x02C03821\n\t.word 0x00402021\n\t.word 0x82A30013\n\t.word 0x24020001\n\t.word 0x1462000B\n\t.word 0x02402821\n\t.word 0x87A60130\n\t.word 0x87A70132\n\t.word 0xAFB50010\n\t.word 0xAFB60014\n\t.word 0xAFA00018\n\t.word 0x0C02CA32\n\t.word 0xAFA0001C\n\t.word 0x00401821\n\t.word 0x14600002\n\t.word 0x00001021\n\t.word 0x2402FFFF\n\t.word 0x8FBF0154\n\t.word 0x8FB60150\n\t.word 0x8FB5014C\n\t.word 0x8FB40148\n\t.word 0x8FB30144\n\t.word 0x8FB20140\n\t.word 0x8FB1013C\n\t.word 0x8FB00138\n\t.word 0x03E00008\n\t.word 0x27BD0158\n");

__asm__(".globl func_800B2D94\nfunc_800B2D94:\n\t.word 0x27BDFF88\n\t.word 0xAFB20070\n\t.word 0x00809021\n\t.word 0xAFB00068\n\t.word 0x00A08021\n\t.word 0xAFB1006C\n\t.word 0x00C08821\n\t.word 0x27A40060\n\t.word 0x00002821\n\t.word 0xAFBF0074\n\t.word 0x0C011F39\n\t.word 0x24060008\n\t.word 0x96020016\n\t.word 0x00000000\n\t.word 0xA7A20062\n\t.word 0x8BA70063\n\t.word 0x9BA70060\n\t.word 0x8BA80067\n\t.word 0x9BA80064\n\t.word 0xABA7005B\n\t.word 0xBBA70058\n\t.word 0xABA8005F\n\t.word 0xBBA8005C\n\t.word 0x82040010\n\t.word 0x0C02F178\n\t.word 0x00000000\n\t.word 0x27A40058\n\t.word 0x97A3005A\n\t.word 0x27A50010\n\t.word 0x00621821\n\t.word 0x0C0103F9\n\t.word 0xA7A3005A\n\t.word 0x27A20010\n\t.word 0x8C4C0000\n\t.word 0x8C4D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8C4C0008\n\t.word 0x8C4D000C\n\t.word 0x8C4E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x00003821\n\t.word 0x8603001C\n\t.word 0x86020020\n\t.word 0x48C32800\n\t.word 0x48C73000\n\t.word 0x48C23800\n\t.word 0x27A20030\n\t.word 0xA7A00030\n\t.word 0xA7A00032\n\t.word 0xA7A00034\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA44C0000\n\t.word 0xA44D0002\n\t.word 0xA44E0004\n\t.word 0x00E08021\n\t.word 0x00402021\n\t.word 0x24030008\n\t.word 0xCA200000\n\t.word 0xCA210004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0x00831021\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA44C0000\n\t.word 0xA44D0002\n\t.word 0xA44E0004\n\t.word 0x24630008\n\t.word 0x26100001\n\t.word 0x2A020004\n\t.word 0x1440FFF0\n\t.word 0x26310008\n\t.word 0x00008021\n\t.word 0x02408821\n\t.word 0x27A40038\n\t.word 0x0C02CFB4\n\t.word 0x02202821\n\t.word 0x14400012\n\t.word 0x24020001\n\t.word 0x26100001\n\t.word 0x2A020005\n\t.word 0x1440FFF8\n\t.word 0x26310008\n\t.word 0x00008021\n\t.word 0x27B10030\n\t.word 0x26440008\n\t.word 0x0C02CFB4\n\t.word 0x02202821\n\t.word 0x10400003\n\t.word 0x26100001\n\t.word 0x0802CBD1\n\t.word 0x24020001\n\t.word 0x2A020005\n\t.word 0x1440FFF7\n\t.word 0x26310008\n\t.word 0x00001021\n\t.word 0x8FBF0074\n\t.word 0x8FB20070\n\t.word 0x8FB1006C\n\t.word 0x8FB00068\n\t.word 0x03E00008\n\t.word 0x27BD0078\n");

__asm__(".globl func_800B2F5C\nfunc_800B2F5C:\n\t.word 0x27BDFF88\n\t.word 0xAFB20070\n\t.word 0x00809021\n\t.word 0xAFB00068\n\t.word 0x00A08021\n\t.word 0xAFB1006C\n\t.word 0x00C08821\n\t.word 0x27A40060\n\t.word 0x00002821\n\t.word 0xAFBF0074\n\t.word 0x0C011F39\n\t.word 0x24060008\n\t.word 0x27A40058\n\t.word 0x9602001A\n\t.word 0x00000000\n\t.word 0xA7A20062\n\t.word 0x8BA70063\n\t.word 0x9BA70060\n\t.word 0x8BA80067\n\t.word 0x9BA80064\n\t.word 0xABA7005B\n\t.word 0xBBA70058\n\t.word 0xABA8005F\n\t.word 0xBBA8005C\n\t.word 0x0C0103F9\n\t.word 0x27A50010\n\t.word 0x27A20010\n\t.word 0x8C4C0000\n\t.word 0x8C4D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8C4C0008\n\t.word 0x8C4D000C\n\t.word 0x8C4E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x00003821\n\t.word 0x86030010\n\t.word 0x86020014\n\t.word 0x48C32800\n\t.word 0x48C73000\n\t.word 0x48C23800\n\t.word 0x27A20030\n\t.word 0xA7A00030\n\t.word 0xA7A00032\n\t.word 0xA7A00034\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA44C0000\n\t.word 0xA44D0002\n\t.word 0xA44E0004\n\t.word 0x00E08021\n\t.word 0x00402021\n\t.word 0x24030008\n\t.word 0xCA200000\n\t.word 0xCA210004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0x00831021\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA44C0000\n\t.word 0xA44D0002\n\t.word 0xA44E0004\n\t.word 0x24630008\n\t.word 0x26100001\n\t.word 0x2A020004\n\t.word 0x1440FFF0\n\t.word 0x26310008\n\t.word 0x00008021\n\t.word 0x02408821\n\t.word 0x27A40038\n\t.word 0x0C02CFB4\n\t.word 0x02202821\n\t.word 0x14400012\n\t.word 0x24020001\n\t.word 0x26100001\n\t.word 0x2A020005\n\t.word 0x1440FFF8\n\t.word 0x26310008\n\t.word 0x00008021\n\t.word 0x27B10030\n\t.word 0x26440008\n\t.word 0x0C02CFB4\n\t.word 0x02202821\n\t.word 0x10400003\n\t.word 0x26100001\n\t.word 0x0802CC3D\n\t.word 0x24020001\n\t.word 0x2A020005\n\t.word 0x1440FFF7\n\t.word 0x26310008\n\t.word 0x00001021\n\t.word 0x8FBF0074\n\t.word 0x8FB20070\n\t.word 0x8FB1006C\n\t.word 0x8FB00068\n\t.word 0x03E00008\n\t.word 0x27BD0078\n");
