#include "common.h"
#include "psxsdk/libgte.h"
#include "world.h"
#include "world/we_object6.h"
#include "world/we_object7.h"
#include "world/we_object3.h"
#include "world/we_object1.h"

/* ActorRecord now lives in world.h (shared across world TUs). */



__asm__(".globl func_800B310C\nfunc_800B310C:\n\t.word 0x27BDFF68\n\t.word 0x00A01021\n\t.word 0xAFB5008C\n\t.word 0x0040A821\n\t.word 0x00021400\n\t.word 0x00021403\n\t.word 0x00420018\n\t.word 0xAFB20080\n\t.word 0x00809021\n\t.word 0xAFB30084\n\t.word 0x00C09821\n\t.word 0xAFB1007C\n\t.word 0x00E08821\n\t.word 0x27A40070\n\t.word 0x00002821\n\t.word 0x24060008\n\t.word 0xAFBF0090\n\t.word 0xAFB40088\n\t.word 0x0000A012\n\t.word 0x0C011F39\n\t.word 0xAFB00078\n\t.word 0x96620016\n\t.word 0x00000000\n\t.word 0xA7A20072\n\t.word 0x8BAA0073\n\t.word 0x9BAA0070\n\t.word 0x8BAB0077\n\t.word 0x9BAB0074\n\t.word 0xABAA006B\n\t.word 0xBBAA0068\n\t.word 0xABAB006F\n\t.word 0xBBAB006C\n\t.word 0x82640010\n\t.word 0x0C02F178\n\t.word 0x00000000\n\t.word 0x27A40068\n\t.word 0x27B00028\n\t.word 0x97A3006A\n\t.word 0x02002821\n\t.word 0x00621821\n\t.word 0x0C0103F9\n\t.word 0xA7A3006A\n\t.word 0x8E0C0000\n\t.word 0x8E0D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8E0C0008\n\t.word 0x8E0D000C\n\t.word 0x8E0E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x00005021\n\t.word 0x8663001C\n\t.word 0x86620020\n\t.word 0x48C32800\n\t.word 0x48CA3000\n\t.word 0x48C23800\n\t.word 0x01403821\n\t.word 0x27A90018\n\t.word 0x27A80010\n\t.word 0x01002821\n\t.word 0x27A60048\n\t.word 0xCA200000\n\t.word 0xCA210004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA4CC0000\n\t.word 0xA4CD0002\n\t.word 0xA4CE0004\n\t.word 0x94A20038\n\t.word 0x96430000\n\t.word 0x24A40038\n\t.word 0x00431023\n\t.word 0xA7A20010\n\t.word 0x94820002\n\t.word 0x96430002\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0xA7A20012\n\t.word 0x94820004\n\t.word 0x96430004\n\t.word 0xA7A00012\n\t.word 0x00431023\n\t.word 0xA7A20014\n\t.word 0x950C0000\n\t.word 0x950D0002\n\t.word 0x950E0004\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4AA00428\n\t.word 0xE9390000\n\t.word 0xE93A0004\n\t.word 0xE93B0008\n\t.word 0x8FA20018\n\t.word 0x8FA30020\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x0282102A\n\t.word 0x14400003\n\t.word 0x24C60008\n\t.word 0x0802CCED\n\t.word 0x24020001\n\t.word 0x24A50008\n\t.word 0x24E70001\n\t.word 0x28E20004\n\t.word 0x1440FFCD\n\t.word 0x26310008\n\t.word 0x27B10070\n\t.word 0x9662001C\n\t.word 0x96430000\n\t.word 0x02202021\n\t.word 0x00431023\n\t.word 0xA7A20070\n\t.word 0x9662001E\n\t.word 0x96430002\n\t.word 0x27B00068\n\t.word 0x00431023\n\t.word 0xA7A20072\n\t.word 0x96620020\n\t.word 0x96430004\n\t.word 0x02002821\n\t.word 0x00431023\n\t.word 0x0C02F95E\n\t.word 0xA7A20074\n\t.word 0x02002021\n\t.word 0x27B00028\n\t.word 0x0C0103F9\n\t.word 0x02002821\n\t.word 0x8E0C0000\n\t.word 0x8E0D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8E0C0008\n\t.word 0x8E0D000C\n\t.word 0x8E0E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x00005821\n\t.word 0x86430000\n\t.word 0x86420004\n\t.word 0x48C32800\n\t.word 0x48CB3000\n\t.word 0x48C23800\n\t.word 0xA7A00070\n\t.word 0xA7A00072\n\t.word 0xA7B50074\n\t.word 0xCA200000\n\t.word 0xCA210004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA62C0000\n\t.word 0xA62D0002\n\t.word 0xA62E0004\n\t.word 0x27A40048\n\t.word 0x0C02CFB4\n\t.word 0x02202821\n\t.word 0x0002102B\n\t.word 0x8FBF0090\n\t.word 0x8FB5008C\n\t.word 0x8FB40088\n\t.word 0x8FB30084\n\t.word 0x8FB20080\n\t.word 0x8FB1007C\n\t.word 0x8FB00078\n\t.word 0x03E00008\n\t.word 0x27BD0098\n");

__asm__(".globl func_800B33D8\nfunc_800B33D8:\n\t.word 0x27BDFF68\n\t.word 0x00A01021\n\t.word 0xAFB5008C\n\t.word 0x0040A821\n\t.word 0x00021400\n\t.word 0x00021403\n\t.word 0x00420018\n\t.word 0xAFB20080\n\t.word 0x00809021\n\t.word 0xAFB30084\n\t.word 0x00C09821\n\t.word 0xAFB1007C\n\t.word 0x00E08821\n\t.word 0x27A40070\n\t.word 0x00002821\n\t.word 0x24060008\n\t.word 0xAFBF0090\n\t.word 0xAFB40088\n\t.word 0x0000A012\n\t.word 0x0C011F39\n\t.word 0xAFB00078\n\t.word 0x27A40068\n\t.word 0x27B00028\n\t.word 0x9662001A\n\t.word 0x00000000\n\t.word 0xA7A20072\n\t.word 0x8BAA0073\n\t.word 0x9BAA0070\n\t.word 0x8BAB0077\n\t.word 0x9BAB0074\n\t.word 0xABAA006B\n\t.word 0xBBAA0068\n\t.word 0xABAB006F\n\t.word 0xBBAB006C\n\t.word 0x0C0103F9\n\t.word 0x02002821\n\t.word 0x8E0C0000\n\t.word 0x8E0D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8E0C0008\n\t.word 0x8E0D000C\n\t.word 0x8E0E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x00005021\n\t.word 0x86630010\n\t.word 0x86620014\n\t.word 0x48C32800\n\t.word 0x48CA3000\n\t.word 0x48C23800\n\t.word 0x01403821\n\t.word 0x27A90018\n\t.word 0x27A80010\n\t.word 0x01002821\n\t.word 0x27A60048\n\t.word 0xCA200000\n\t.word 0xCA210004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA4CC0000\n\t.word 0xA4CD0002\n\t.word 0xA4CE0004\n\t.word 0x94A20038\n\t.word 0x96430000\n\t.word 0x24A40038\n\t.word 0x00431023\n\t.word 0xA7A20010\n\t.word 0x94820002\n\t.word 0x96430002\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0xA7A20012\n\t.word 0x94820004\n\t.word 0x96430004\n\t.word 0xA7A00012\n\t.word 0x00431023\n\t.word 0xA7A20014\n\t.word 0x950C0000\n\t.word 0x950D0002\n\t.word 0x950E0004\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4AA00428\n\t.word 0xE9390000\n\t.word 0xE93A0004\n\t.word 0xE93B0008\n\t.word 0x8FA20018\n\t.word 0x8FA30020\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x0282102A\n\t.word 0x14400003\n\t.word 0x24C60008\n\t.word 0x0802CD9A\n\t.word 0x24020001\n\t.word 0x24A50008\n\t.word 0x24E70001\n\t.word 0x28E20004\n\t.word 0x1440FFCD\n\t.word 0x26310008\n\t.word 0x27B10070\n\t.word 0x96620010\n\t.word 0x96430000\n\t.word 0x02202021\n\t.word 0x00431023\n\t.word 0xA7A20070\n\t.word 0x96620012\n\t.word 0x96430002\n\t.word 0x27B00068\n\t.word 0x00431023\n\t.word 0xA7A20072\n\t.word 0x96620014\n\t.word 0x96430004\n\t.word 0x02002821\n\t.word 0x00431023\n\t.word 0x0C02F95E\n\t.word 0xA7A20074\n\t.word 0x02002021\n\t.word 0x27B00028\n\t.word 0x0C0103F9\n\t.word 0x02002821\n\t.word 0x8E0C0000\n\t.word 0x8E0D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8E0C0008\n\t.word 0x8E0D000C\n\t.word 0x8E0E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x00005821\n\t.word 0x86430000\n\t.word 0x86420004\n\t.word 0x48C32800\n\t.word 0x48CB3000\n\t.word 0x48C23800\n\t.word 0xA7A00070\n\t.word 0xA7A00072\n\t.word 0xA7B50074\n\t.word 0xCA200000\n\t.word 0xCA210004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA62C0000\n\t.word 0xA62D0002\n\t.word 0xA62E0004\n\t.word 0x27A40048\n\t.word 0x0C02CFB4\n\t.word 0x02202821\n\t.word 0x0002102B\n\t.word 0x8FBF0090\n\t.word 0x8FB5008C\n\t.word 0x8FB40088\n\t.word 0x8FB30084\n\t.word 0x8FB20080\n\t.word 0x8FB1007C\n\t.word 0x8FB00078\n\t.word 0x03E00008\n\t.word 0x27BD0098\n");

__asm__(".globl func_800B368C\nfunc_800B368C:\n\t.word 0x27BDFF90\n\t.word 0xAFB30064\n\t.word 0x00809821\n\t.word 0xAFB20060\n\t.word 0x00A09021\n\t.word 0xAFB40068\n\t.word 0x00C0A021\n\t.word 0x00002821\n\t.word 0x27A80010\n\t.word 0x27A70018\n\t.word 0x00063400\n\t.word 0x00063403\n\t.word 0x00C60018\n\t.word 0xAFBF006C\n\t.word 0xAFB1005C\n\t.word 0xAFB00058\n\t.word 0x00003012\n\t.word 0x94820000\n\t.word 0x9643001C\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0xA7A20010\n\t.word 0x94820002\n\t.word 0x9643001E\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0xA7A20012\n\t.word 0x94820004\n\t.word 0x96430020\n\t.word 0xA7A00012\n\t.word 0x00431023\n\t.word 0xA7A20014\n\t.word 0x950C0000\n\t.word 0x950D0002\n\t.word 0x950E0004\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4AA00428\n\t.word 0xE8F90000\n\t.word 0xE8FA0004\n\t.word 0xE8FB0008\n\t.word 0x8FA20018\n\t.word 0x8FA30020\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x00C2102A\n\t.word 0x1040003D\n\t.word 0x24020001\n\t.word 0x24A50001\n\t.word 0x28A20005\n\t.word 0x1440FFDB\n\t.word 0x24840008\n\t.word 0x27B10030\n\t.word 0x96620000\n\t.word 0x9643001C\n\t.word 0x02202021\n\t.word 0x00431023\n\t.word 0xA7A20030\n\t.word 0x96620002\n\t.word 0x9643001E\n\t.word 0x27B00028\n\t.word 0x00431023\n\t.word 0xA7A20032\n\t.word 0x96620004\n\t.word 0x96430020\n\t.word 0x02002821\n\t.word 0xA7A00032\n\t.word 0x00431023\n\t.word 0x0C02F95E\n\t.word 0xA7A20034\n\t.word 0x02002021\n\t.word 0x27B00038\n\t.word 0x0C0103F9\n\t.word 0x02002821\n\t.word 0x8E0C0000\n\t.word 0x8E0D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8E0C0008\n\t.word 0x8E0D000C\n\t.word 0x8E0E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x00004821\n\t.word 0x8643001C\n\t.word 0x86420020\n\t.word 0x48C32800\n\t.word 0x48C93000\n\t.word 0x48C23800\n\t.word 0xA7A00030\n\t.word 0xA7A00032\n\t.word 0xA7B40034\n\t.word 0xCA200000\n\t.word 0xCA210004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA62C0000\n\t.word 0xA62D0002\n\t.word 0xA62E0004\n\t.word 0x26640008\n\t.word 0x0C02CFB4\n\t.word 0x02202821\n\t.word 0x0002102B\n\t.word 0x8FBF006C\n\t.word 0x8FB40068\n\t.word 0x8FB30064\n\t.word 0x8FB20060\n\t.word 0x8FB1005C\n\t.word 0x8FB00058\n\t.word 0x03E00008\n\t.word 0x27BD0070\n");

/**
 * @brief Update screen-space projection and chained-target pitch/yaw for
 * each entry in @p obj.
 *
 * Two-pass: the first loop marks all entries as uninitialized (status and
 * @c unk30 set to -1). The second loop, for each entry, lazily resolves its
 * screen-space position via @c func_800B01A0; then if the entry chains to
 * a relative neighbour (@c targetIdx != 0) and is currently visible, it
 * also resolves the target's projection, computes the screen-space delta,
 * and stores pitch (atan2 of -dy / horizDist) and yaw (atan2 of -dz / dx
 * plus a 0x800 bias) back into the entry. View-space angles are computed
 * once at function entry from the global camera position vectors.
 *
 * @param obj Tracking object array header.
 */
void func_800B3868(TrackObj *obj) {
    TrackEntry *current;
    TrackEntry *target;
    s32 viewX;
    s32 viewY;
    SVECTOR diff;
    s32 horizDist;
    s32 i;

    viewX = func_800A5DC8(D_800D23C0.x, D_800D23C0.y);
    viewY = func_800A5DC8(D_800C9868.vx, D_800C9868.vy);

    SetRotMatrix(&D_800C9838);
    SetTransMatrix(&D_800C9838);

    for (i = 0, current = obj->entries; i < obj->count; i++, current++) {
        current->status = -1;
        current->unk30 = -1;
    }

    for (i = 0, current = obj->entries; i < obj->count; i++, current++) {
        if (current->status == -1) {
            current->status = func_800B01A0(viewY, viewX, &current->pos, &current->screen, &current->unk30, &current->unk2C);
        }
        if (current->targetIdx != 0 && current->status == 1) {
            target = current + current->targetIdx;
            if (target->status == -1) {
                target->status = func_800B01A0(viewY, viewX, &target->pos, &target->screen, &target->unk30, &target->unk2C);
            }
            diff.vx = target->screen.vx - current->screen.vx;
            diff.vy = target->screen.vy - current->screen.vy;
            diff.vz = target->screen.vz - current->screen.vz;
            current->unk18 = 0;
            horizDist = SquareRoot0(diff.vz * diff.vz + diff.vx * diff.vx);
            current->pitch = ratan2(-diff.vy, horizDist);
            current->yaw = ratan2(-diff.vz, diff.vx) + 0x800;
        }
    }
}

__asm__(".globl func_800B3AB8\nfunc_800B3AB8:\n\t.word 0x27BDFE48\n\t.word 0xAFB401A0\n\t.word 0x0080A021\n\t.word 0xAFB501A4\n\t.word 0x00A0A821\n\t.word 0xAFBE01B0\n\t.word 0x0000F021\n\t.word 0x27A40138\n\t.word 0x03C02821\n\t.word 0x24060008\n\t.word 0xAFBF01B4\n\t.word 0xAFB701AC\n\t.word 0xAFB601A8\n\t.word 0xAFB3019C\n\t.word 0xAFB20198\n\t.word 0xAFB10194\n\t.word 0x0C011F39\n\t.word 0xAFB00190\n\t.word 0x27A40140\n\t.word 0x03C02821\n\t.word 0x0C011F39\n\t.word 0x24060008\n\t.word 0x3C02800D\n\t.word 0x904323D8\n\t.word 0x00000000\n\t.word 0x2462FFFF\n\t.word 0x2C420002\n\t.word 0x1440000E\n\t.word 0x27B30030\n\t.word 0x2402000D\n\t.word 0x1062000B\n\t.word 0x3C02800C\n\t.word 0x8C424D20\n\t.word 0x00000000\n\t.word 0x10400007\n\t.word 0x3C12800C\n\t.word 0x8E424D38\n\t.word 0x00000000\n\t.word 0x2442FFF0\n\t.word 0x2C420007\n\t.word 0x10400003\n\t.word 0x27B10158\n\t.word 0x0802CFA8\n\t.word 0x00001021\n\t.word 0x02202021\n\t.word 0x00002821\n\t.word 0x3C02800D\n\t.word 0x24439868\n\t.word 0x24060008\n\t.word 0x8C479868\n\t.word 0x8C620004\n\t.word 0x8C680008\n\t.word 0x00021023\n\t.word 0xAFA70148\n\t.word 0xAFA8014C\n\t.word 0x0C011F39\n\t.word 0xAFA20150\n\t.word 0x27B00160\n\t.word 0x02002021\n\t.word 0x00002821\n\t.word 0x0C011F39\n\t.word 0x24060008\n\t.word 0x02602021\n\t.word 0x02202821\n\t.word 0x8E434D38\n\t.word 0x24020032\n\t.word 0x1062000F\n\t.word 0x02003021\n\t.word 0x24020030\n\t.word 0x1062000D\n\t.word 0x24070040\n\t.word 0x2462FFE0\n\t.word 0x2C420009\n\t.word 0x14400009\n\t.word 0x24020084\n\t.word 0x10620007\n\t.word 0x00000000\n\t.word 0x0802CF01\n\t.word 0x24070020\n\t.word 0x8C5E5B50\n\t.word 0x0802CFA8\n\t.word 0x03C01021\n\t.word 0x24070100\n\t.word 0x0C029108\n\t.word 0x00008821\n\t.word 0x3C02800C\n\t.word 0x8C444D38\n\t.word 0x0C02C004\n\t.word 0x02608021\n\t.word 0x00402021\n\t.word 0x02202821\n\t.word 0x27A60188\n\t.word 0x0C02D65D\n\t.word 0x02A03821\n\t.word 0x3C02800D\n\t.word 0x8C449868\n\t.word 0x24429868\n\t.word 0x8C450004\n\t.word 0x0C029772\n\t.word 0x00000000\n\t.word 0x00409021\n\t.word 0x27A40170\n\t.word 0x00122C00\n\t.word 0x86060020\n\t.word 0x0C02B27D\n\t.word 0x00052C03\n\t.word 0x26060010\n\t.word 0x96050010\n\t.word 0x001118C0\n\t.word 0x27A20010\n\t.word 0x97A40170\n\t.word 0x00621821\n\t.word 0x00A42821\n\t.word 0xA4650100\n\t.word 0x94C20002\n\t.word 0x97A40172\n\t.word 0x24630100\n\t.word 0x00441021\n\t.word 0xA4620002\n\t.word 0x94C20004\n\t.word 0x97A40174\n\t.word 0x26310001\n\t.word 0x00441021\n\t.word 0xA4620004\n\t.word 0x2A220005\n\t.word 0x1440FFE7\n\t.word 0x2610002C\n\t.word 0x8E920018\n\t.word 0x82820002\n\t.word 0x00000000\n\t.word 0x18400076\n\t.word 0x00008821\n\t.word 0x3C02800C\n\t.word 0x24575984\n\t.word 0x3C02800D\n\t.word 0x245623D8\n\t.word 0x26500014\n\t.word 0x8202001A\n\t.word 0x00000000\n\t.word 0x10400066\n\t.word 0x00000000\n\t.word 0x8202001C\n\t.word 0x00000000\n\t.word 0x10400062\n\t.word 0x00000000\n\t.word 0x12200003\n\t.word 0x00003821\n\t.word 0x3A220004\n\t.word 0x00E2382B\n\t.word 0x27A50010\n\t.word 0x3C04800E\n\t.word 0x2484D6A8\n\t.word 0x02842023\n\t.word 0x000418C0\n\t.word 0x00641823\n\t.word 0x00031180\n\t.word 0x00621821\n\t.word 0x000318C0\n\t.word 0x00641821\n\t.word 0x000313C0\n\t.word 0x00431023\n\t.word 0x000210C0\n\t.word 0x00441021\n\t.word 0x00021083\n\t.word 0x00561021\n\t.word 0x90420002\n\t.word 0x27A6018A\n\t.word 0x00021040\n\t.word 0x00E21021\n\t.word 0x00571021\n\t.word 0x90440000\n\t.word 0x0C02D6B7\n\t.word 0x02A03821\n\t.word 0x10400044\n\t.word 0x00000000\n\t.word 0x8203001A\n\t.word 0x00000000\n\t.word 0x00031040\n\t.word 0x00431021\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x00021080\n\t.word 0x00521021\n\t.word 0x84440012\n\t.word 0x8603FFFE\n\t.word 0x94420012\n\t.word 0x0064182A\n\t.word 0x9604FFFE\n\t.word 0x10600003\n\t.word 0x00021400\n\t.word 0x00801021\n\t.word 0x00021400\n\t.word 0x87A3018A\n\t.word 0x00021403\n\t.word 0x00431023\n\t.word 0x8E630004\n\t.word 0x00551023\n\t.word 0x0062182A\n\t.word 0x1460002B\n\t.word 0x00000000\n\t.word 0x97A20110\n\t.word 0x9603FFFC\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0xA7A20168\n\t.word 0x97A20112\n\t.word 0x9603FFFE\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0xA7A2016A\n\t.word 0x97A20114\n\t.word 0x96030000\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0xA7A2016C\n\t.word 0x27A20168\n\t.word 0x944C0000\n\t.word 0x944D0002\n\t.word 0x944E0004\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4AA00428\n\t.word 0x27A20178\n\t.word 0xE8590000\n\t.word 0xE85A0004\n\t.word 0xE85B0008\n\t.word 0x3C03003F\n\t.word 0x8FA20178\n\t.word 0x8FA40180\n\t.word 0x3463FFFF\n\t.word 0x00441021\n\t.word 0x0062182A\n\t.word 0x14600006\n\t.word 0x27A40110\n\t.word 0x02402821\n\t.word 0x0C02CBD7\n\t.word 0x27A60010\n\t.word 0x1440FF5E\n\t.word 0x3C02800C\n\t.word 0x26310001\n\t.word 0x26100034\n\t.word 0x82820002\n\t.word 0x00000000\n\t.word 0x0222102A\n\t.word 0x1440FF91\n\t.word 0x26520034\n\t.word 0x03C01021\n\t.word 0x8FBF01B4\n\t.word 0x8FBE01B0\n\t.word 0x8FB701AC\n\t.word 0x8FB601A8\n\t.word 0x8FB501A4\n\t.word 0x8FB401A0\n\t.word 0x8FB3019C\n\t.word 0x8FB20198\n\t.word 0x8FB10194\n\t.word 0x8FB00190\n\t.word 0x03E00008\n\t.word 0x27BD01B8\n");

__asm__(".globl func_800B3ED0\nfunc_800B3ED0:\n\t.word 0x27BDFFD0\n\t.word 0x00803821\n\t.word 0x00A04021\n\t.word 0x00002821\n\t.word 0x27A90010\n\t.word 0xAFA00014\n\t.word 0xAFA00004\n\t.word 0x24A60001\n\t.word 0x04C10002\n\t.word 0x00C01021\n\t.word 0x24A20004\n\t.word 0x00021083\n\t.word 0x00021080\n\t.word 0x00C21023\n\t.word 0x000210C0\n\t.word 0x00471021\n\t.word 0x000528C0\n\t.word 0x00A72821\n\t.word 0x84430000\n\t.word 0x84A40000\n\t.word 0x00000000\n\t.word 0x00641823\n\t.word 0xAFA30000\n\t.word 0x84420004\n\t.word 0x84A30004\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0xAFA20008\n\t.word 0x85020000\n\t.word 0x84A30000\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0xAFA20010\n\t.word 0x85020004\n\t.word 0x84A30004\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0xAFA20018\n\t.word 0x8D2C0000\n\t.word 0x8D2D0004\n\t.word 0x48CC0000\n\t.word 0x8D2E0008\n\t.word 0x48CD1000\n\t.word 0x48CE2000\n\t.word 0xCBAB0008\n\t.word 0xCBA90000\n\t.word 0xCBAA0004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B70000C\n\t.word 0x27A20020\n\t.word 0xE8590000\n\t.word 0xE85A0004\n\t.word 0xE85B0008\n\t.word 0x8FA20024\n\t.word 0x00000000\n\t.word 0x18400003\n\t.word 0x00C02821\n\t.word 0x0802CFF3\n\t.word 0x00001021\n\t.word 0x28A20004\n\t.word 0x1440FFC9\n\t.word 0x24020001\n\t.word 0x03E00008\n\t.word 0x27BD0030\n");

INCLUDE_ASM("asm/ovl/world/nonmatchings/we_object7", func_800B3FD4);

__asm__(".globl func_800B438C\nfunc_800B438C:\n\t.word 0x00803021\n\t.word 0x3C02800D\n\t.word 0x8C42971C\n\t.word 0x00000000\n\t.word 0x10400018\n\t.word 0x2404FFFF\n\t.word 0x3C02800C\n\t.word 0x8C434D38\n\t.word 0x00000000\n\t.word 0x2C62000A\n\t.word 0x14400010\n\t.word 0x24020080\n\t.word 0x1062000E\n\t.word 0x24020032\n\t.word 0x10620018\n\t.word 0x24020030\n\t.word 0x1062001A\n\t.word 0x2462FFE0\n\t.word 0x2C420009\n\t.word 0x14400003\n\t.word 0x24020084\n\t.word 0x14620003\n\t.word 0x24020031\n\t.word 0x0802D11A\n\t.word 0x24040005\n\t.word 0x1462001D\n\t.word 0x00000000\n\t.word 0x0802D11A\n\t.word 0x24040001\n\t.word 0x3C02800C\n\t.word 0x8C434D38\n\t.word 0x00000000\n\t.word 0x2C62000A\n\t.word 0x14400014\n\t.word 0x24020080\n\t.word 0x10620012\n\t.word 0x24020032\n\t.word 0x14620003\n\t.word 0x24020030\n\t.word 0x0802D11A\n\t.word 0x24040002\n\t.word 0x14620003\n\t.word 0x2462FFE0\n\t.word 0x0802D11A\n\t.word 0x24040003\n\t.word 0x2C420009\n\t.word 0x14400003\n\t.word 0x24020084\n\t.word 0x14620003\n\t.word 0x24020031\n\t.word 0x0802D11A\n\t.word 0x24040004\n\t.word 0x14620002\n\t.word 0x00000000\n\t.word 0x00002021\n\t.word 0x04800016\n\t.word 0x00041040\n\t.word 0x00441021\n\t.word 0x00021080\n\t.word 0x00C21021\n\t.word 0x8C430000\n\t.word 0x3C04800D\n\t.word 0xAC839868\n\t.word 0x8C430004\n\t.word 0x24849868\n\t.word 0xAC830004\n\t.word 0x3C03800D\n\t.word 0x84450008\n\t.word 0x24639770\n\t.word 0xA460000C\n\t.word 0xA4600008\n\t.word 0xAC850008\n\t.word 0x9442000A\n\t.word 0x00000000\n\t.word 0xA462000A\n\t.word 0x94C30060\n\t.word 0x3C02800D\n\t.word 0xA443239A\n\t.word 0x3C02800C\n\t.word 0x8C434D38\n\t.word 0x00000000\n\t.word 0x2C62000A\n\t.word 0x14400014\n\t.word 0x24020080\n\t.word 0x10620012\n\t.word 0x2462FFF0\n\t.word 0x2C420007\n\t.word 0x1440000F\n\t.word 0x2462FFC0\n\t.word 0x2C420003\n\t.word 0x1440000C\n\t.word 0x24020031\n\t.word 0x1062000A\n\t.word 0x2462FFE0\n\t.word 0x2C420009\n\t.word 0x14400007\n\t.word 0x24020084\n\t.word 0x10620005\n\t.word 0x24020032\n\t.word 0x10620003\n\t.word 0x24020030\n\t.word 0x14620005\n\t.word 0x3C02800C\n\t.word 0x90C3006C\n\t.word 0x3C02800C\n\t.word 0x0802D14F\n\t.word 0xAC434D3C\n\t.word 0xAC404D3C\n\t.word 0x90C3006E\n\t.word 0x3C02800C\n\t.word 0x03E00008\n\t.word 0xAC434D28\n");

INCLUDE_ASM("asm/ovl/world/nonmatchings/we_object7", func_800B454C);

INCLUDE_ASM("asm/ovl/world/nonmatchings/we_object7", func_800B4AA0);

__asm__(".globl func_800B56A0\nfunc_800B56A0:\n\t.word 0x27BDFFE0\n\t.word 0xAFBF001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0x0C02F460\n\t.word 0xAFB00010\n\t.word 0x3C10800D\n\t.word 0x920323D8\n\t.word 0x24020005\n\t.word 0x1462001F\n\t.word 0x261223D8\n\t.word 0x0C02DF1C\n\t.word 0x00000000\n\t.word 0x104000A1\n\t.word 0x3C02800E\n\t.word 0x8C43CAF8\n\t.word 0x3C02800C\n\t.word 0x0C029030\n\t.word 0xAC434D38\n\t.word 0x3C03800E\n\t.word 0x2464CAE8\n\t.word 0x3C02800D\n\t.word 0x3C11800D\n\t.word 0x26319770\n\t.word 0x8C42226C\n\t.word 0x02202821\n\t.word 0x9046006C\n\t.word 0x8C62CAE8\n\t.word 0x3C10800D\n\t.word 0xAE029868\n\t.word 0x26109868\n\t.word 0x8C820008\n\t.word 0x8C830004\n\t.word 0x00021023\n\t.word 0xAE020004\n\t.word 0x3C02800C\n\t.word 0xAE030008\n\t.word 0x0C02903E\n\t.word 0xAC464D3C\n\t.word 0x0802D64E\n\t.word 0x00000000\n\t.word 0x24110006\n\t.word 0x14710005\n\t.word 0x24020007\n\t.word 0x0C02DDBE\n\t.word 0x00000000\n\t.word 0x0802D657\n\t.word 0x00000000\n\t.word 0x1462001A\n\t.word 0x24020008\n\t.word 0x0C02E05B\n\t.word 0x00000000\n\t.word 0x1040007A\n\t.word 0x3C02800E\n\t.word 0x8C43CAF8\n\t.word 0x3C02800C\n\t.word 0x0C029030\n\t.word 0xAC434D38\n\t.word 0x3C02800E\n\t.word 0x2444CAE8\n\t.word 0x3C11800D\n\t.word 0x26319770\n\t.word 0x02202821\n\t.word 0x8C42CAE8\n\t.word 0x3C10800D\n\t.word 0xAE029868\n\t.word 0x26109868\n\t.word 0x8C820008\n\t.word 0x8C830004\n\t.word 0x00021023\n\t.word 0xAE020004\n\t.word 0x0C02903E\n\t.word 0xAE030008\n\t.word 0x0802D64E\n\t.word 0x00000000\n\t.word 0x14620061\n\t.word 0x00000000\n\t.word 0x0C02E08C\n\t.word 0x00000000\n\t.word 0x1040005F\n\t.word 0x3C02800E\n\t.word 0x8C43CAF8\n\t.word 0x3C02800C\n\t.word 0xAC434D38\n\t.word 0x24020032\n\t.word 0x14620022\n\t.word 0x00402021\n\t.word 0x3C03800C\n\t.word 0x3C028000\n\t.word 0x3C07800D\n\t.word 0x9245006A\n\t.word 0x24E79770\n\t.word 0xAC624D2C\n\t.word 0x3C03800E\n\t.word 0x3C02800C\n\t.word 0x8C465C24\n\t.word 0x2463BFB8\n\t.word 0x00061080\n\t.word 0x00461021\n\t.word 0x000210C0\n\t.word 0x00431021\n\t.word 0x88480017\n\t.word 0x98480014\n\t.word 0x8849001B\n\t.word 0x98490018\n\t.word 0xA8E8000B\n\t.word 0xB8E80008\n\t.word 0xA8E9000F\n\t.word 0xB8E9000C\n\t.word 0x0C0276AA\n\t.word 0xA21123D8\n\t.word 0x3C03800C\n\t.word 0x04400022\n\t.word 0xAC624D88\n\t.word 0x00002021\n\t.word 0x2405001E\n\t.word 0x0C004DD1\n\t.word 0x00803021\n\t.word 0x0802D63C\n\t.word 0x3C02800C\n\t.word 0x2462FFE0\n\t.word 0x2C420009\n\t.word 0x14400003\n\t.word 0x24020084\n\t.word 0x14620017\n\t.word 0x3C02800C\n\t.word 0x3C03800C\n\t.word 0x24020020\n\t.word 0x3C05800D\n\t.word 0x24A59770\n\t.word 0xAC624D44\n\t.word 0x3C03800E\n\t.word 0x3C02800C\n\t.word 0x8C445C28\n\t.word 0x2463BFB8\n\t.word 0x00041080\n\t.word 0x00441021\n\t.word 0x000210C0\n\t.word 0x00431021\n\t.word 0x88480017\n\t.word 0x98480014\n\t.word 0x8849001B\n\t.word 0x98490018\n\t.word 0xA8A8000B\n\t.word 0xB8A80008\n\t.word 0xA8A9000F\n\t.word 0xB8A9000C\n\t.word 0x3C02800C\n\t.word 0x0C029030\n\t.word 0xAC404D3C\n\t.word 0x3C02800E\n\t.word 0x2444CAE8\n\t.word 0x3C11800D\n\t.word 0x26319770\n\t.word 0x02202821\n\t.word 0x8C42CAE8\n\t.word 0x3C10800D\n\t.word 0xAE029868\n\t.word 0x26109868\n\t.word 0x8C820008\n\t.word 0x8C830004\n\t.word 0x00021023\n\t.word 0xAE020004\n\t.word 0x0C02903E\n\t.word 0xAE030008\n\t.word 0x3C04800D\n\t.word 0x3C04800D\n\t.word 0x248423D8\n\t.word 0x02002821\n\t.word 0x0C02C62E\n\t.word 0x02203021\n\t.word 0x0802D657\n\t.word 0x00000000\n\t.word 0x0C027DBB\n\t.word 0x00000000\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x03E00008\n\t.word 0x27BD0020\n");

__asm__(".globl func_800B5974\nfunc_800B5974:\n\t.word 0x28820040\n\t.word 0x14400006\n\t.word 0x24020001\n\t.word 0x000418C0\n\t.word 0x3C02800C\n\t.word 0x24425A44\n\t.word 0x0802D66B\n\t.word 0x00624021\n\t.word 0x14820004\n\t.word 0x3C02800C\n\t.word 0x3C02800C\n\t.word 0x0802D66B\n\t.word 0x24485D44\n\t.word 0x24485D4C\n\t.word 0x85030006\n\t.word 0x24020001\n\t.word 0x1462000F\n\t.word 0x24020002\n\t.word 0x95020000\n\t.word 0x95030002\n\t.word 0x00021400\n\t.word 0x00021443\n\t.word 0x00402021\n\t.word 0x00031C00\n\t.word 0x00031C43\n\t.word 0x0043102A\n\t.word 0x10400003\n\t.word 0x00872021\n\t.word 0x00602021\n\t.word 0x00872021\n\t.word 0x0802D6AD\n\t.word 0x24030001\n\t.word 0x1462000D\n\t.word 0x24020003\n\t.word 0x85030000\n\t.word 0x95020002\n\t.word 0x00602021\n\t.word 0x00021400\n\t.word 0x00021443\n\t.word 0x0062182A\n\t.word 0x10600003\n\t.word 0x00872021\n\t.word 0x00402021\n\t.word 0x00872021\n\t.word 0x0802D6AD\n\t.word 0x24030002\n\t.word 0x1462000F\n\t.word 0x24020004\n\t.word 0x95020000\n\t.word 0x95030002\n\t.word 0x00021400\n\t.word 0x00021443\n\t.word 0x00402021\n\t.word 0x00031C00\n\t.word 0x00031C43\n\t.word 0x0043102A\n\t.word 0x10400003\n\t.word 0x00872021\n\t.word 0x00602021\n\t.word 0x00872021\n\t.word 0x0802D6AD\n\t.word 0x24030003\n\t.word 0x1462000F\n\t.word 0x00000000\n\t.word 0x95020000\n\t.word 0x95030002\n\t.word 0x00021400\n\t.word 0x00021443\n\t.word 0x00402021\n\t.word 0x00031C00\n\t.word 0x00031C43\n\t.word 0x0043102A\n\t.word 0x10400003\n\t.word 0x00872021\n\t.word 0x00602021\n\t.word 0x00872021\n\t.word 0x0802D6AD\n\t.word 0x24030004\n\t.word 0x03E00008\n\t.word 0x00001021\n\t.word 0x10C00004\n\t.word 0x00000000\n\t.word 0x95020004\n\t.word 0x00000000\n\t.word 0xA4C20000\n\t.word 0x10A00002\n\t.word 0x00000000\n\t.word 0xA4A40000\n\t.word 0x03E00008\n\t.word 0x00601021\n");

__asm__(".globl func_800B5ADC\nfunc_800B5ADC:\n\t.word 0x28820040\n\t.word 0x14400006\n\t.word 0x00A04021\n\t.word 0x000418C0\n\t.word 0x3C02800C\n\t.word 0x24425A44\n\t.word 0x0802D6C6\n\t.word 0x00624821\n\t.word 0x24020001\n\t.word 0x14820004\n\t.word 0x3C02800C\n\t.word 0x3C02800C\n\t.word 0x0802D6C6\n\t.word 0x24495D44\n\t.word 0x24495D4C\n\t.word 0x85230006\n\t.word 0x24020001\n\t.word 0x14620003\n\t.word 0x24020002\n\t.word 0x0802D6FC\n\t.word 0x240A0001\n\t.word 0x14620011\n\t.word 0x00405021\n\t.word 0x95220000\n\t.word 0x95230002\n\t.word 0x00072023\n\t.word 0xA5040010\n\t.word 0xA5040008\n\t.word 0x00471021\n\t.word 0x00021023\n\t.word 0x00031C00\n\t.word 0x00031C43\n\t.word 0x00671821\n\t.word 0xA503000C\n\t.word 0xA5030004\n\t.word 0x00031823\n\t.word 0xA5020018\n\t.word 0x0802D70C\n\t.word 0xA5020000\n\t.word 0x24020003\n\t.word 0x14620018\n\t.word 0x24020004\n\t.word 0x240A0003\n\t.word 0x95220000\n\t.word 0x95240002\n\t.word 0x00021400\n\t.word 0x00021443\n\t.word 0x00021843\n\t.word 0x00E31821\n\t.word 0x00032823\n\t.word 0x00471021\n\t.word 0xA5030018\n\t.word 0x00021823\n\t.word 0x00042400\n\t.word 0x00042443\n\t.word 0x00872021\n\t.word 0xA5020010\n\t.word 0x00041023\n\t.word 0xA5050000\n\t.word 0xA5030008\n\t.word 0xA502001C\n\t.word 0xA5020004\n\t.word 0xA5040014\n\t.word 0x0802D70E\n\t.word 0xA504000C\n\t.word 0x10620003\n\t.word 0x240A0004\n\t.word 0x03E00008\n\t.word 0x00001021\n\t.word 0x95220000\n\t.word 0x95230002\n\t.word 0x00021400\n\t.word 0x00021443\n\t.word 0x00471021\n\t.word 0x00022023\n\t.word 0x00031C00\n\t.word 0x00031C43\n\t.word 0x00671821\n\t.word 0xA503000C\n\t.word 0xA5030004\n\t.word 0x00031823\n\t.word 0xA5040018\n\t.word 0xA5040000\n\t.word 0xA5020010\n\t.word 0xA5020008\n\t.word 0xA503001C\n\t.word 0xA5030014\n\t.word 0xA500001A\n\t.word 0xA5000012\n\t.word 0xA500000A\n\t.word 0x10C00004\n\t.word 0xA5000002\n\t.word 0x95220004\n\t.word 0x00000000\n\t.word 0xA4C20000\n\t.word 0x03E00008\n\t.word 0x01401021\n");

__asm__(".globl func_800B5C60\nfunc_800B5C60:\n\t.word 0x27BDFF58\n\t.word 0xAFB60098\n\t.word 0x00C0B021\n\t.word 0xAFBE00A0\n\t.word 0x00E0F021\n\t.word 0xAFB40090\n\t.word 0x8FB400C0\n\t.word 0x00052C00\n\t.word 0xAFB00080\n\t.word 0x00058403\n\t.word 0xAFB50094\n\t.word 0x8FB500B8\n\t.word 0x02002821\n\t.word 0xAFB7009C\n\t.word 0x8FB700BC\n\t.word 0x27A60078\n\t.word 0xAFBF00A4\n\t.word 0xAFB3008C\n\t.word 0xAFB20088\n\t.word 0xAFB10084\n\t.word 0x0C02D9D3\n\t.word 0x02803821\n\t.word 0x12000006\n\t.word 0x00408821\n\t.word 0x3C02800C\n\t.word 0x8C425D58\n\t.word 0x00000000\n\t.word 0x10510022\n\t.word 0x3C02800D\n\t.word 0x3C13800E\n\t.word 0x2664CB28\n\t.word 0x0C02B29C\n\t.word 0x02C02821\n\t.word 0x3C12800E\n\t.word 0x2644CB38\n\t.word 0x0C02B2F4\n\t.word 0x02A02821\n\t.word 0x16000018\n\t.word 0x3C02800D\n\t.word 0x3C02800E\n\t.word 0x266BCB28\n\t.word 0x244ACB08\n\t.word 0x8D680000\n\t.word 0x8D690004\n\t.word 0xAD480000\n\t.word 0xAD490004\n\t.word 0x8D680008\n\t.word 0x8D69000C\n\t.word 0xAD480008\n\t.word 0xAD49000C\n\t.word 0x3C02800E\n\t.word 0x264BCB38\n\t.word 0x244ACB18\n\t.word 0x8D680000\n\t.word 0x8D690004\n\t.word 0xAD480000\n\t.word 0xAD490004\n\t.word 0x8D680008\n\t.word 0x8D69000C\n\t.word 0xAD480008\n\t.word 0xAD49000C\n\t.word 0x3C02800D\n\t.word 0x8C449868\n\t.word 0x24429868\n\t.word 0x8C450004\n\t.word 0x0C029772\n\t.word 0x00000000\n\t.word 0x27A40020\n\t.word 0x02202821\n\t.word 0x02803021\n\t.word 0x0C02D80D\n\t.word 0x00409821\n\t.word 0x82230004\n\t.word 0x24020001\n\t.word 0x14620009\n\t.word 0x24020002\n\t.word 0x27B00068\n\t.word 0x02002021\n\t.word 0x26250020\n\t.word 0x0C02D80D\n\t.word 0x02803021\n\t.word 0x02002021\n\t.word 0x0802D77F\n\t.word 0x27A50020\n\t.word 0x1462000E\n\t.word 0x24020003\n\t.word 0x3C02800E\n\t.word 0x244BD670\n\t.word 0x8FA80020\n\t.word 0x8FA90024\n\t.word 0x8FAA0028\n\t.word 0xAD680000\n\t.word 0xAD690004\n\t.word 0xAD6A0008\n\t.word 0x8FA8002C\n\t.word 0x00000000\n\t.word 0xAD68000C\n\t.word 0x0802D784\n\t.word 0x27A40020\n\t.word 0x14620008\n\t.word 0x27A40020\n\t.word 0x3C05800E\n\t.word 0x24A5CB28\n\t.word 0x87A60078\n\t.word 0x3C07800E\n\t.word 0x0C02F936\n\t.word 0x24E7D670\n\t.word 0x27A40020\n\t.word 0x02202821\n\t.word 0x0C02D8F0\n\t.word 0x02803021\n\t.word 0x82230004\n\t.word 0x24020001\n\t.word 0x14620009\n\t.word 0x24020002\n\t.word 0x27B00068\n\t.word 0x02002021\n\t.word 0x26250020\n\t.word 0x0C02D8F0\n\t.word 0x02803021\n\t.word 0x02002021\n\t.word 0x0802D7A7\n\t.word 0x27A50020\n\t.word 0x1462000E\n\t.word 0x24020003\n\t.word 0x3C02800E\n\t.word 0x244BD658\n\t.word 0x8FA80020\n\t.word 0x8FA90024\n\t.word 0x8FAA0028\n\t.word 0xAD680000\n\t.word 0xAD690004\n\t.word 0xAD6A0008\n\t.word 0x8FA8002C\n\t.word 0x00000000\n\t.word 0xAD68000C\n\t.word 0x0802D7AC\n\t.word 0x3C10800E\n\t.word 0x14620009\n\t.word 0x3C10800E\n\t.word 0x27A40020\n\t.word 0x3C05800E\n\t.word 0x24A5CB38\n\t.word 0x87A60078\n\t.word 0x3C07800E\n\t.word 0x0C02F936\n\t.word 0x24E7D658\n\t.word 0x3C10800E\n\t.word 0x2604D670\n\t.word 0x3C12800E\n\t.word 0x2645D658\n\t.word 0x00133400\n\t.word 0x00063403\n\t.word 0x27A70030\n\t.word 0x27A20050\n\t.word 0xAFA20010\n\t.word 0x27A20058\n\t.word 0xAFA20014\n\t.word 0x27A20060\n\t.word 0x0C02B1DE\n\t.word 0xAFA20018\n\t.word 0x12C00011\n\t.word 0x00000000\n\t.word 0x8FA80030\n\t.word 0x8FA90034\n\t.word 0x8FAA0038\n\t.word 0x8FAB003C\n\t.word 0xAEC80000\n\t.word 0xAEC90004\n\t.word 0xAECA0008\n\t.word 0xAECB000C\n\t.word 0x8FA80040\n\t.word 0x8FA90044\n\t.word 0x8FAA0048\n\t.word 0x8FAB004C\n\t.word 0xAEC80010\n\t.word 0xAEC90014\n\t.word 0xAECA0018\n\t.word 0xAECB001C\n\t.word 0x13C00009\n\t.word 0x00000000\n\t.word 0x8BA80053\n\t.word 0x9BA80050\n\t.word 0x8BA90057\n\t.word 0x9BA90054\n\t.word 0xABC80003\n\t.word 0xBBC80000\n\t.word 0xABC90007\n\t.word 0xBBC90004\n\t.word 0x12E00009\n\t.word 0x00000000\n\t.word 0x8BA8005B\n\t.word 0x9BA80058\n\t.word 0x8BA9005F\n\t.word 0x9BA9005C\n\t.word 0xAAE80003\n\t.word 0xBAE80000\n\t.word 0xAAE90007\n\t.word 0xBAE90004\n\t.word 0x12A00009\n\t.word 0x00000000\n\t.word 0x8BA80063\n\t.word 0x9BA80060\n\t.word 0x8BA90067\n\t.word 0x9BA90064\n\t.word 0xAAA80003\n\t.word 0xBAA80000\n\t.word 0xAAA90007\n\t.word 0xBAA90004\n\t.word 0x8FBF00A4\n\t.word 0x8FBE00A0\n\t.word 0x8FB7009C\n\t.word 0x8FB60098\n\t.word 0x8FB50094\n\t.word 0x8FB40090\n\t.word 0x8FB3008C\n\t.word 0x3C02800C\n\t.word 0xAC515D58\n\t.word 0x3C02800E\n\t.word 0x260BD670\n\t.word 0x244ACB08\n\t.word 0x8D680000\n\t.word 0x8D690004\n\t.word 0xAD480000\n\t.word 0xAD490004\n\t.word 0x8D680008\n\t.word 0x8D69000C\n\t.word 0xAD480008\n\t.word 0xAD49000C\n\t.word 0x3C02800E\n\t.word 0x264BD658\n\t.word 0x244ACB18\n\t.word 0x8D680000\n\t.word 0x8D690004\n\t.word 0xAD480000\n\t.word 0xAD490004\n\t.word 0x8D680008\n\t.word 0x8D69000C\n\t.word 0xAD480008\n\t.word 0xAD49000C\n\t.word 0x8FB20088\n\t.word 0x8FB10084\n\t.word 0x8FB00080\n\t.word 0x03E00008\n\t.word 0x27BD00A8\n");

__asm__(".globl func_800B6034\nfunc_800B6034:\n\t.word 0x27BDFF80\n\t.word 0xAFB30074\n\t.word 0x00809821\n\t.word 0xAFB20070\n\t.word 0x00A09021\n\t.word 0xAFB1006C\n\t.word 0x24020005\n\t.word 0xAFBF0078\n\t.word 0xAFB00068\n\t.word 0x82440002\n\t.word 0x92430002\n\t.word 0x1482000A\n\t.word 0x00C08821\n\t.word 0x8E420008\n\t.word 0x00000000\n\t.word 0xAE620000\n\t.word 0x8E42000C\n\t.word 0x00000000\n\t.word 0xAE620004\n\t.word 0x8E420010\n\t.word 0x0802D8E9\n\t.word 0xAE620008\n\t.word 0x24020006\n\t.word 0x14820040\n\t.word 0x306200FF\n\t.word 0x3C04800E\n\t.word 0x3C05800E\n\t.word 0x9482CB08\n\t.word 0x2484CB08\n\t.word 0x94A3CB18\n\t.word 0x24A5CB18\n\t.word 0x00431023\n\t.word 0xA7A20018\n\t.word 0x94820004\n\t.word 0x94A60004\n\t.word 0x94830008\n\t.word 0x94A40008\n\t.word 0x00461023\n\t.word 0x00641823\n\t.word 0xA7A2001A\n\t.word 0xA7A3001C\n\t.word 0x96420008\n\t.word 0x27B00048\n\t.word 0xA7A20010\n\t.word 0x9642000C\n\t.word 0x02002821\n\t.word 0xA7A20012\n\t.word 0x96420010\n\t.word 0x27A40010\n\t.word 0x0C0103F9\n\t.word 0xA7A20014\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x02002021\n\t.word 0xAFA00064\n\t.word 0xAFA00060\n\t.word 0x0C0101CD\n\t.word 0xAFA0005C\n\t.word 0x27A20018\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0x27A20028\n\t.word 0xE8590000\n\t.word 0xE85A0004\n\t.word 0xE85B0008\n\t.word 0x27A40038\n\t.word 0x02402821\n\t.word 0x0C02D8F0\n\t.word 0x02203021\n\t.word 0x8FA20038\n\t.word 0x8FA30028\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAE620000\n\t.word 0x8FA2003C\n\t.word 0x8FA3002C\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAE620004\n\t.word 0x8FA20040\n\t.word 0x8FA30030\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x0802D8E9\n\t.word 0xAE620008\n\t.word 0x2C420005\n\t.word 0x14400008\n\t.word 0x2462FFF4\n\t.word 0x304200FF\n\t.word 0x2C420005\n\t.word 0x10400003\n\t.word 0x00000000\n\t.word 0x0802D86F\n\t.word 0x2484FFF4\n\t.word 0x2484FFF9\n\t.word 0x96420008\n\t.word 0x00000000\n\t.word 0xA7A20018\n\t.word 0x9642000C\n\t.word 0x00000000\n\t.word 0xA7A2001A\n\t.word 0x96420010\n\t.word 0x00000000\n\t.word 0xA7A2001C\n\t.word 0x8223001E\n\t.word 0x24020001\n\t.word 0x14620011\n\t.word 0x00000000\n\t.word 0x82220002\n\t.word 0x8E260018\n\t.word 0x00021840\n\t.word 0x00621821\n\t.word 0x00031880\n\t.word 0x00621821\n\t.word 0x00031880\n\t.word 0x00C31821\n\t.word 0x2465FFCC\n\t.word 0x00041040\n\t.word 0x00441021\n\t.word 0x00021080\n\t.word 0x00441021\n\t.word 0x00021080\n\t.word 0x0802D89E\n\t.word 0x00C28821\n\t.word 0x82220002\n\t.word 0x00000000\n\t.word 0x00021840\n\t.word 0x00621821\n\t.word 0x00031880\n\t.word 0x00621821\n\t.word 0x8E220018\n\t.word 0x00031880\n\t.word 0x00431821\n\t.word 0x2466FFCC\n\t.word 0x00402821\n\t.word 0x00041040\n\t.word 0x00441021\n\t.word 0x00021080\n\t.word 0x00441021\n\t.word 0x00021080\n\t.word 0x00621823\n\t.word 0x2471FFCC\n\t.word 0x92420002\n\t.word 0x00000000\n\t.word 0x2C420005\n\t.word 0x10400029\n\t.word 0x27A40020\n\t.word 0x94A20000\n\t.word 0x94C30000\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0xA7A20020\n\t.word 0x94A20004\n\t.word 0x94C30004\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0xA7A20022\n\t.word 0x94A20008\n\t.word 0x94C30008\n\t.word 0x27A50010\n\t.word 0xA7A00022\n\t.word 0x00431023\n\t.word 0x0C02F95E\n\t.word 0xA7A20024\n\t.word 0x27A40010\n\t.word 0x27B00048\n\t.word 0x0C0103F9\n\t.word 0x02002821\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x02002021\n\t.word 0xAFA00064\n\t.word 0xAFA00060\n\t.word 0x0C0101CD\n\t.word 0xAFA0005C\n\t.word 0x27A20018\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0x27A20028\n\t.word 0xE8590000\n\t.word 0xE85A0004\n\t.word 0xE85B0008\n\t.word 0x0802D8D1\n\t.word 0x00000000\n\t.word 0x87A20018\n\t.word 0x87A3001A\n\t.word 0x87A4001C\n\t.word 0xAFA20028\n\t.word 0xAFA3002C\n\t.word 0xAFA40030\n\t.word 0x8E220000\n\t.word 0x8FA30028\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAE620000\n\t.word 0x8E220004\n\t.word 0x8FA3002C\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAE620004\n\t.word 0x8E220008\n\t.word 0x8FA30030\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAE620008\n\t.word 0x92420002\n\t.word 0x00000000\n\t.word 0x2442FFF4\n\t.word 0x2C420005\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x87A2001A\n\t.word 0x00000000\n\t.word 0xAE620004\n\t.word 0x8FBF0078\n\t.word 0x8FB30074\n\t.word 0x8FB20070\n\t.word 0x8FB1006C\n\t.word 0x8FB00068\n\t.word 0x03E00008\n\t.word 0x27BD0080\n");

__asm__(".globl func_800B63C0\nfunc_800B63C0:\n\t.word 0x27BDFF80\n\t.word 0xAFB30074\n\t.word 0x00809821\n\t.word 0xAFB20070\n\t.word 0x00A09021\n\t.word 0xAFB1006C\n\t.word 0x24020005\n\t.word 0xAFBF0078\n\t.word 0xAFB00068\n\t.word 0x82440003\n\t.word 0x92430003\n\t.word 0x1482000A\n\t.word 0x00C08821\n\t.word 0x8E420014\n\t.word 0x00000000\n\t.word 0xAE620000\n\t.word 0x8E420018\n\t.word 0x00000000\n\t.word 0xAE620004\n\t.word 0x8E42001C\n\t.word 0x0802D9CC\n\t.word 0xAE620008\n\t.word 0x24020006\n\t.word 0x14820040\n\t.word 0x306200FF\n\t.word 0x3C04800E\n\t.word 0x3C05800E\n\t.word 0x9482CB18\n\t.word 0x2484CB18\n\t.word 0x94A3CB08\n\t.word 0x24A5CB08\n\t.word 0x00431023\n\t.word 0xA7A20018\n\t.word 0x94820004\n\t.word 0x94A60004\n\t.word 0x94830008\n\t.word 0x94A40008\n\t.word 0x00461023\n\t.word 0x00641823\n\t.word 0xA7A2001A\n\t.word 0xA7A3001C\n\t.word 0x96420014\n\t.word 0x27B00028\n\t.word 0xA7A20010\n\t.word 0x96420018\n\t.word 0x02002821\n\t.word 0xA7A20012\n\t.word 0x9642001C\n\t.word 0x27A40010\n\t.word 0x0C0103F9\n\t.word 0xA7A20014\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x02002021\n\t.word 0xAFA00044\n\t.word 0xAFA00040\n\t.word 0x0C0101CD\n\t.word 0xAFA0003C\n\t.word 0x27A20018\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0x27A20048\n\t.word 0xE8590000\n\t.word 0xE85A0004\n\t.word 0xE85B0008\n\t.word 0x27A40058\n\t.word 0x02402821\n\t.word 0x0C02D80D\n\t.word 0x02203021\n\t.word 0x8FA20058\n\t.word 0x8FA30048\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAE620000\n\t.word 0x8FA2005C\n\t.word 0x8FA3004C\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAE620004\n\t.word 0x8FA20060\n\t.word 0x8FA30050\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x0802D9CC\n\t.word 0xAE620008\n\t.word 0x2C420005\n\t.word 0x14400008\n\t.word 0x2462FFF4\n\t.word 0x304200FF\n\t.word 0x2C420005\n\t.word 0x10400003\n\t.word 0x00000000\n\t.word 0x0802D952\n\t.word 0x2484FFF4\n\t.word 0x2484FFF9\n\t.word 0x96420014\n\t.word 0x00000000\n\t.word 0xA7A20018\n\t.word 0x96420018\n\t.word 0x00000000\n\t.word 0xA7A2001A\n\t.word 0x9642001C\n\t.word 0x00000000\n\t.word 0xA7A2001C\n\t.word 0x8223001E\n\t.word 0x24020001\n\t.word 0x14620011\n\t.word 0x00000000\n\t.word 0x82220002\n\t.word 0x8E260018\n\t.word 0x00021840\n\t.word 0x00621821\n\t.word 0x00031880\n\t.word 0x00621821\n\t.word 0x00031880\n\t.word 0x00C31821\n\t.word 0x2465FFCC\n\t.word 0x00041040\n\t.word 0x00441021\n\t.word 0x00021080\n\t.word 0x00441021\n\t.word 0x00021080\n\t.word 0x0802D981\n\t.word 0x00C28821\n\t.word 0x82220002\n\t.word 0x00000000\n\t.word 0x00021840\n\t.word 0x00621821\n\t.word 0x00031880\n\t.word 0x00621821\n\t.word 0x8E220018\n\t.word 0x00031880\n\t.word 0x00431821\n\t.word 0x2466FFCC\n\t.word 0x00402821\n\t.word 0x00041040\n\t.word 0x00441021\n\t.word 0x00021080\n\t.word 0x00441021\n\t.word 0x00021080\n\t.word 0x00621823\n\t.word 0x2471FFCC\n\t.word 0x92420003\n\t.word 0x00000000\n\t.word 0x2C420005\n\t.word 0x10400029\n\t.word 0x27A40020\n\t.word 0x94A20000\n\t.word 0x94C30000\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0xA7A20020\n\t.word 0x94A20004\n\t.word 0x94C30004\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0xA7A20022\n\t.word 0x94A20008\n\t.word 0x94C30008\n\t.word 0x27A50010\n\t.word 0xA7A00022\n\t.word 0x00431023\n\t.word 0x0C02F95E\n\t.word 0xA7A20024\n\t.word 0x27A40010\n\t.word 0x27B00028\n\t.word 0x0C0103F9\n\t.word 0x02002821\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x02002021\n\t.word 0xAFA00044\n\t.word 0xAFA00040\n\t.word 0x0C0101CD\n\t.word 0xAFA0003C\n\t.word 0x27A20018\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0x27A20048\n\t.word 0xE8590000\n\t.word 0xE85A0004\n\t.word 0xE85B0008\n\t.word 0x0802D9B4\n\t.word 0x00000000\n\t.word 0x87A20018\n\t.word 0x87A3001A\n\t.word 0x87A4001C\n\t.word 0xAFA20048\n\t.word 0xAFA3004C\n\t.word 0xAFA40050\n\t.word 0x8E220000\n\t.word 0x8FA30048\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAE620000\n\t.word 0x8E220004\n\t.word 0x8FA3004C\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAE620004\n\t.word 0x8E220008\n\t.word 0x8FA30050\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAE620008\n\t.word 0x92420003\n\t.word 0x00000000\n\t.word 0x2442FFF4\n\t.word 0x2C420005\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x87A2001A\n\t.word 0x00000000\n\t.word 0xAE620004\n\t.word 0x8FBF0078\n\t.word 0x8FB30074\n\t.word 0x8FB20070\n\t.word 0x8FB1006C\n\t.word 0x8FB00068\n\t.word 0x03E00008\n\t.word 0x27BD0080\n");

/**
 * @brief Walk a sorted @c KeyframeNode list to find the entry matching
 * an actor's current phase, optionally writing an interpolation factor.
 *
 * Reads the actor's mode byte from @c D_800D23D8 and, combined with
 * @c unk03 / @c unk1F / @c flag1E, decides whether to:
 * - skip past leading @c -2 / @c -1 sentinels (modes 0 / 2);
 * - search forward for the first keyframe with @c time @>= @p cached
 *   and write a 0x1000-scaled interpolation factor to @p out (modes -1 / 1).
 *
 * When the matching entry is a @c -2 sentinel, decrements the next
 * entry's u16 time into @c D_800C987C.
 *
 * @param list   Keyframe list head (stride 0x20).
 * @param cached Current time / progress value to interpolate against.
 * @param out    Optional output for the 0..0x1000 interpolation factor.
 * @param actor  Actor record (used to look up the mode byte).
 * @return The list pointer advanced past the matched/inserted-at node.
 *
 * @note 93.30% match in permuter scratch at @c permuter/func_800B674C/base.c.
 * Key trick (found by permuter): declare @c clamped as @c u32 (not @c s16)
 * for the final interpolation factor — produces the right register
 * allocation for the post-clamp store sequence. Remaining gap is gcc 2.8.0
 * register-allocation differences in the dir dispatch and search loop
 * (@c addiu @c -1 vs @c addu @c t1, and v0/v1 swap in the loop body).
 */
__asm__(".globl func_800B674C\nfunc_800B674C:\n\t.word 0x00804021\n\t.word 0x00A05021\n\t.word 0x3C05800D\n\t.word 0x24A523D8\n\t.word 0x3C04800E\n\t.word 0x2484D6A8\n\t.word 0x00E42023\n\t.word 0x000418C0\n\t.word 0x00641823\n\t.word 0x00031180\n\t.word 0x00621821\n\t.word 0x000318C0\n\t.word 0x00641821\n\t.word 0x000313C0\n\t.word 0x00431023\n\t.word 0x000210C0\n\t.word 0x00441021\n\t.word 0x00021083\n\t.word 0x00451021\n\t.word 0x90430002\n\t.word 0x240200FF\n\t.word 0x10620024\n\t.word 0x2409FFFF\n\t.word 0x14600015\n\t.word 0x24020001\n\t.word 0x90E20003\n\t.word 0x00000000\n\t.word 0x2442FFFF\n\t.word 0x2C420002\n\t.word 0x1040001C\n\t.word 0x24020001\n\t.word 0x80E3001F\n\t.word 0x00000000\n\t.word 0x14620003\n\t.word 0x00000000\n\t.word 0x0802DA0D\n\t.word 0x00004821\n\t.word 0x80E2001E\n\t.word 0x00000000\n\t.word 0x14490012\n\t.word 0x00000000\n\t.word 0x14600011\n\t.word 0x01201821\n\t.word 0x0802DA0D\n\t.word 0x24090001\n\t.word 0x1462000C\n\t.word 0x00000000\n\t.word 0x90E20003\n\t.word 0x00000000\n\t.word 0x2442FFFF\n\t.word 0x2C420002\n\t.word 0x10400006\n\t.word 0x00000000\n\t.word 0x80E2001F\n\t.word 0x00000000\n\t.word 0x14430003\n\t.word 0x01201821\n\t.word 0x24090002\n\t.word 0x01201821\n\t.word 0x04600017\n\t.word 0x24020001\n\t.word 0x10620016\n\t.word 0x2402FFFF\n\t.word 0x95020000\n\t.word 0x00000000\n\t.word 0x24420002\n\t.word 0x3042FFFF\n\t.word 0x2C420002\n\t.word 0x1040FFFA\n\t.word 0x25080020\n\t.word 0x2508FFE0\n\t.word 0x10C00002\n\t.word 0x24021000\n\t.word 0xA4C20000\n\t.word 0x85030000\n\t.word 0x2402FFFE\n\t.word 0x14620038\n\t.word 0x3C03800D\n\t.word 0x95020020\n\t.word 0x00000000\n\t.word 0x2442FFFF\n\t.word 0x0802DA58\n\t.word 0xA462987C\n\t.word 0x2402FFFF\n\t.word 0x85030000\n\t.word 0x95040000\n\t.word 0x10620011\n\t.word 0x00002821\n\t.word 0x2409FFFE\n\t.word 0x000A1400\n\t.word 0x00021C03\n\t.word 0x2407FFFF\n\t.word 0x00041400\n\t.word 0x00021403\n\t.word 0x10490003\n\t.word 0x00621023\n\t.word 0x18400007\n\t.word 0x00000000\n\t.word 0x00802821\n\t.word 0x25080020\n\t.word 0x85020000\n\t.word 0x95040000\n\t.word 0x1447FFF6\n\t.word 0x00041400\n\t.word 0x10C0001C\n\t.word 0x2402FFFF\n\t.word 0x85040000\n\t.word 0x00000000\n\t.word 0x14820004\n\t.word 0x000A1C00\n\t.word 0x24021000\n\t.word 0x0802DA58\n\t.word 0xA4C20000\n\t.word 0x00031C03\n\t.word 0x00051400\n\t.word 0x00021403\n\t.word 0x00621823\n\t.word 0x00031B00\n\t.word 0x00821023\n\t.word 0x0062001A\n\t.word 0x00001812\n\t.word 0x00000000\n\t.word 0x00031400\n\t.word 0x00021403\n\t.word 0x04400006\n\t.word 0xA4C30000\n\t.word 0x28421001\n\t.word 0x14400004\n\t.word 0x00000000\n\t.word 0x0802DA57\n\t.word 0x24031000\n\t.word 0x00001821\n\t.word 0xA4C30000\n\t.word 0x03E00008\n\t.word 0x01001021\n");

INCLUDE_ASM("asm/ovl/world/nonmatchings/we_object7", func_800B6968);

/**
 * @brief Compute a layout offset for an actor based on a 1..4 step counter.
 *
 * Looks up the actor's pair-of-mode-keys from @c D_800C5984 (indexed by
 * @c D_800D23D8[idx+2] * 2). Each key indexes into @c D_800C5C44 (stride
 * 4 u16s = 8 bytes) to retrieve a halfword that is biased by 0x80. The
 * resulting two values @p a and @p b are accumulated into a step-dependent
 * sum: +a@@1, +b@@2, +0x10+b@@3, +0x10+a@@4.
 *
 * @param idx Actor index into @c D_800DD6A8.
 * @param count Step counter (1..4); negative/zero returns 0.
 * @return Accumulated layout offset in pixels.
 */
s32 func_800B7080(s32 idx, s32 count) {
    s32 i = idx;
    ActorRecord *e;
    u16 *cmds;
    u8 *pairs;
    u8 *modes;
    u8 *pair;
    s32 a, b;
    s32 result;
    s32 one = 1;
    s32 four = 4;

    e = &D_800DD6A8[i];
    if (e->flag1E != -1) {
        count = e->unk02 - (count + one);
    }

    cmds  = D_800C5C44;
    pairs = D_800C5984;
    modes = D_800D23D8;

    pair = &pairs[modes[i + 2] * 2];
    a = (s32)cmds[(pair[0] - 0x40) * four] - 0x80;
    b = (s32)cmds[(pair[1] - 0x40) * four] - 0x80;

    result = 0;
    if (count > 0) {
        result = (s16)a + 0x10;
    }
    if (count >= 2) {
        result += (s16)b;
    }
    if (count >= 3) {
        result += 0x10 + (s16)b;
    }
    if (count >= 4) {
        result += 0x10 + (s16)a;
    }
    return result;
}

/** @brief Reset 23 global state variables for the field engine. */
void func_800B7178(void) {
    D_800C5B50 = 0;
    D_800C5B54 = 0;
    D_800C5B58 = 4;
    D_800C5C18 = -1;
    D_800C5C1C = -1;
    D_800C5C20 = -1;
    D_800C5C24 = -1;
    D_800C5C28 = -1;
    D_800C5C2C = -1;
    D_800C5C30 = -1;
    D_800C5C38 = 0;
    D_800C5C3C = 0;
    D_800C5C40 = 0;
    D_800C5D54 = 0;
    D_800C5924 = 0;
    D_800C5BFC = 0;
    D_800C4D98 = 0;
    D_800C4D70 = 0;
    D_800C4D9C = 0;
    D_800C97A4 = -1;
    D_800C4DC0 = 0;
    D_800C4DC4 = 1;
    D_800C4DC8 = 0;
}

__asm__(".globl func_800B7240\nfunc_800B7240:\n\t.word 0x27BDFFE0\n\t.word 0x3C02800D\n\t.word 0xA440987C\n\t.word 0x3C02800D\n\t.word 0x904323D8\n\t.word 0x3C02800D\n\t.word 0xAFBF001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0xAC409878\n\t.word 0x2462FFFF\n\t.word 0x2C420002\n\t.word 0x10400013\n\t.word 0x3C02800D\n\t.word 0x8C52976C\n\t.word 0x00041080\n\t.word 0x00521021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x02428821\n\t.word 0x8E220000\n\t.word 0x00000000\n\t.word 0x1040002E\n\t.word 0x00008021\n\t.word 0x02201821\n\t.word 0x24630004\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x1440FFFC\n\t.word 0x26100001\n\t.word 0x0802DCD6\n\t.word 0x00000000\n\t.word 0x2462FFFD\n\t.word 0x304200FF\n\t.word 0x2C420002\n\t.word 0x1040002E\n\t.word 0x3C02800D\n\t.word 0x8C52976C\n\t.word 0x24020040\n\t.word 0x14820003\n\t.word 0x24020041\n\t.word 0x0802DCC7\n\t.word 0x00002021\n\t.word 0x14820003\n\t.word 0x24020042\n\t.word 0x0802DCC7\n\t.word 0x2404000E\n\t.word 0x14820003\n\t.word 0x24020043\n\t.word 0x0802DCC7\n\t.word 0x24040001\n\t.word 0x14820003\n\t.word 0x00041080\n\t.word 0x2404000F\n\t.word 0x00041080\n\t.word 0x00521021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x02428821\n\t.word 0x8E220000\n\t.word 0x00000000\n\t.word 0x10400007\n\t.word 0x00008021\n\t.word 0x02201821\n\t.word 0x24630004\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x1440FFFC\n\t.word 0x26100001\n\t.word 0x1200000C\n\t.word 0x00000000\n\t.word 0x0C02730F\n\t.word 0x00000000\n\t.word 0x0050001A\n\t.word 0x00001810\n\t.word 0x00000000\n\t.word 0x00031880\n\t.word 0x00711821\n\t.word 0x8C620000\n\t.word 0x3C03800D\n\t.word 0x02421021\n\t.word 0xAC629878\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x03E00008\n\t.word 0x27BD0020\n");

INCLUDE_ASM("asm/ovl/world/nonmatchings/we_object7", func_800B73A4);

__asm__(".globl func_800B7530\nfunc_800B7530:\n\t.word 0x27BDFFD0\n\t.word 0xAFB50024\n\t.word 0x0080A821\n\t.word 0x00002821\n\t.word 0x00A03021\n\t.word 0xAFB00010\n\t.word 0x00A08021\n\t.word 0xAFBF0028\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0x8EA70018\n\t.word 0x82A20002\n\t.word 0x00000000\n\t.word 0x18400019\n\t.word 0x00E08821\n\t.word 0x00404021\n\t.word 0x26240020\n\t.word 0x84830008\n\t.word 0x00000000\n\t.word 0x00C3102A\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x8C850000\n\t.word 0x0802DD6F\n\t.word 0x00603021\n\t.word 0x14C30008\n\t.word 0x00000000\n\t.word 0x8C830000\n\t.word 0x00000000\n\t.word 0x00A3102A\n\t.word 0x10400003\n\t.word 0x00000000\n\t.word 0x00602821\n\t.word 0x02203821\n\t.word 0x26100001\n\t.word 0x24840034\n\t.word 0x0208102A\n\t.word 0x1440FFEB\n\t.word 0x26310034\n\t.word 0x00008021\n\t.word 0x8EB10018\n\t.word 0x82A20002\n\t.word 0x84E30028\n\t.word 0x1840000C\n\t.word 0x02002821\n\t.word 0x26240020\n\t.word 0x26100001\n\t.word 0xA4830008\n\t.word 0xAC850000\n\t.word 0x82A20002\n\t.word 0x00000000\n\t.word 0x0202102A\n\t.word 0x1440FFF9\n\t.word 0x24840034\n\t.word 0x82A20002\n\t.word 0x8EB10018\n\t.word 0x1840001F\n\t.word 0x00008021\n\t.word 0x3C02800E\n\t.word 0x2442D6A8\n\t.word 0x02A2A023\n\t.word 0x001410C0\n\t.word 0x00541023\n\t.word 0x00021980\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00549821\n\t.word 0x26320020\n\t.word 0x001323C0\n\t.word 0x00932023\n\t.word 0x000420C0\n\t.word 0x00942021\n\t.word 0x00042083\n\t.word 0x0C02DC20\n\t.word 0x02002821\n\t.word 0x02202021\n\t.word 0x02A02821\n\t.word 0x26100001\n\t.word 0x8E430000\n\t.word 0x26310034\n\t.word 0x00621821\n\t.word 0x0C02BAD6\n\t.word 0xAE430000\n\t.word 0x82A20002\n\t.word 0x00000000\n\t.word 0x0202102A\n\t.word 0x1440FFED\n\t.word 0x26520034\n\t.word 0x82A20002\n\t.word 0x8EB10018\n\t.word 0x1840000C\n\t.word 0x00008021\n\t.word 0x26240024\n\t.word 0x94820004\n\t.word 0x8C83FFFC\n\t.word 0x26100001\n\t.word 0xA4820006\n\t.word 0xAC830000\n\t.word 0x82A20002\n\t.word 0x00000000\n\t.word 0x0202102A\n\t.word 0x1440FFF7\n\t.word 0x24840034\n\t.word 0x8FBF0028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x03E00008\n\t.word 0x27BD0030\n");

INCLUDE_ASM("asm/ovl/world/nonmatchings/we_object7", func_800B76F8);

INCLUDE_ASM("asm/ovl/world/nonmatchings/we_object7", func_800B7C70);

__asm__(".globl func_800B816C\nfunc_800B816C:\n\t.word 0x3C05800C\n\t.word 0x8CA24D2C\n\t.word 0x00000000\n\t.word 0x0441000F\n\t.word 0x00003021\n\t.word 0x24040004\n\t.word 0x3C02800E\n\t.word 0xAC40CB48\n\t.word 0x3C02800C\n\t.word 0x3C03800C\n\t.word 0xAC404D40\n\t.word 0x24020010\n\t.word 0xAC624D44\n\t.word 0x3C02800C\n\t.word 0xAC445C04\n\t.word 0x3C02800C\n\t.word 0xACA44D2C\n\t.word 0xACA04D2C\n\t.word 0xAC404D58\n\t.word 0x3C02800C\n\t.word 0x8C434D58\n\t.word 0x24454D58\n\t.word 0x2463000C\n\t.word 0x04600006\n\t.word 0xAC434D58\n\t.word 0x28620320\n\t.word 0x10400004\n\t.word 0x2404031F\n\t.word 0x0802E07A\n\t.word 0x00602021\n\t.word 0x00002021\n\t.word 0x3C03800E\n\t.word 0x8C62CB48\n\t.word 0xACA40000\n\t.word 0x24420001\n\t.word 0xAC62CB48\n\t.word 0x28420040\n\t.word 0x14400009\n\t.word 0x3C02800C\n\t.word 0x24060001\n\t.word 0xAC404D2C\n\t.word 0x3C02800D\n\t.word 0xA04023D8\n\t.word 0x3C02800C\n\t.word 0xAC405C04\n\t.word 0x3C02800C\n\t.word 0xAC404D58\n\t.word 0x03E00008\n\t.word 0x00C01021\n");

INCLUDE_ASM("asm/ovl/world/nonmatchings/we_object7", func_800B8230);

INCLUDE_ASM("asm/ovl/world/nonmatchings/we_object7", func_800B83B4);



/**
 * @brief Walk the cmd-stream at @c D_800C96C8 (variant for object slot 1).
 *
 * Mirrors @c func_800BC46C but with a richer opcode set: in addition to
 * end / link / store, dispatches a number of side-effect opcodes (call
 * wrappers, bit ops on the @c D_800D226C slot, scene/inventory pokes).
 *
 * @param out  Output halfword captured by 0xFF08 (returns 1) or 0xFF2B (returns 3).
 * @return     1 if 0xFF08 fired, 3 if 0xFF2B fired, 0 otherwise.
 */
s32 func_800B85DC(s16 *out) {
    ScriptOp *op;
    s32 result;

    result = 0;
    op = func_800AF004(D_800C96C8, 1);

    if (op != 0) {
        while (1) {
            if (op->op == 0xFF05) break;

            if (op->op == 0xFF0E) {
                op = (ScriptOp *)&D_800C96C8[op->param];
                continue;
            } else if (op->op == 0xFF08) {
                *out = op->param;
                result = 1;
                break;
            } else if (op->op == 0xFF2B) {
                *out = op->param;
                result = 3;
                break;
            } else if (op->op == 0xFF1F) {
                s8 lo = op->param;
                u8 hi = op->param >> 8;
                func_8009B358(lo, hi, 0);
            } else if (op->op == 0xFF26) {
                D_800D23D8[0] = (u8)op->param;
            } else if (op->op == 0xFF28) {
                u8 enable = op->param >> 8;
                s8 bitPos = op->param;
                if (enable) {
                    SET_FLAG(D_800D226C->flags, bitPos);
                } else {
                    CLEAR_FLAG(D_800D226C->flags, bitPos);
                }
            } else if (op->op == 0xFF23) {
                s8 lo = op->param;
                s8 hi = op->param >> 8;
                func_8009B550(lo, hi, 0, 1, 2, 1, 2);
            } else if (op->op == 0xFF2E) {
                u8 byteIdx = op->param;
                u8 byteVal = op->param >> 8;
                if (byteIdx < 2) {
                    D_800D226C->bytes[(s8)byteIdx] = byteVal;
                }
            } else if (op->op == 0xFF24) {
                func_8009D8A8(op->param);
            } else if (op->op == 0xFF36) {
                D_800C4DBC = 1;
            } else if (op->op == 0xFF37) {
                s8 lo = op->param;
                u8 hi = op->param >> 8;
                addItemToInventory(lo, hi);
            }
            op++;
        }
    }
    return result;
}

__asm__(".globl func_800B881C\nfunc_800B881C:\n\t.word 0x27BDFF98\n\t.word 0xAFB00060\n\t.word 0x27B00020\n\t.word 0x02002021\n\t.word 0x27A50030\n\t.word 0x3C03800E\n\t.word 0x24020003\n\t.word 0xA062CAB8\n\t.word 0x3C03800D\n\t.word 0x3C02800E\n\t.word 0x8C699868\n\t.word 0x24639868\n\t.word 0xAFBF0064\n\t.word 0xA040CAB9\n\t.word 0xAFA90010\n\t.word 0x8C620008\n\t.word 0x27A60010\n\t.word 0xACC20004\n\t.word 0x8C620004\n\t.word 0x3C03800E\n\t.word 0xAC60CAD8\n\t.word 0x3C03800E\n\t.word 0x00021023\n\t.word 0xACC20008\n\t.word 0x3C02800D\n\t.word 0x9446977A\n\t.word 0x8FA70014\n\t.word 0x8FA80018\n\t.word 0x2402FFFF\n\t.word 0xA062CABA\n\t.word 0xAFA90020\n\t.word 0xA7A6001C\n\t.word 0xAFA70024\n\t.word 0x0C02903E\n\t.word 0xAFA80028\n\t.word 0x02002021\n\t.word 0x00002821\n\t.word 0x0C028E1C\n\t.word 0xA7A20040\n\t.word 0x00002021\n\t.word 0x3C03800E\n\t.word 0x9042000D\n\t.word 0x2463C9B8\n\t.word 0x28420006\n\t.word 0xA3A2001E\n\t.word 0x8FAA0010\n\t.word 0x8FAB0014\n\t.word 0x8FAC0018\n\t.word 0x8FAD001C\n\t.word 0xAC6A0000\n\t.word 0xAC6B0004\n\t.word 0xAC6C0008\n\t.word 0xAC6D000C\n\t.word 0x24840001\n\t.word 0x28820010\n\t.word 0x1440FFF5\n\t.word 0x24630010\n\t.word 0x8FBF0064\n\t.word 0x8FB00060\n\t.word 0x3C02800E\n\t.word 0x244DCAC8\n\t.word 0x8FAA0010\n\t.word 0x8FAB0014\n\t.word 0x8FAC0018\n\t.word 0xADAA0000\n\t.word 0xADAB0004\n\t.word 0xADAC0008\n\t.word 0x8FAA001C\n\t.word 0x00000000\n\t.word 0xADAA000C\n\t.word 0x03E00008\n\t.word 0x27BD0068\n");

INCLUDE_ASM("asm/ovl/world/nonmatchings/we_object7", func_800B893C);


