#include "common.h"
#include "psxsdk/libc.h"
#include "gamestate.h"
#include "world.h"
#include "world/we_object5.h"
#include "world/we_object9.h"
#include "world/we_object3.h"
#include "world/we_object1.h"
#include "world/we_object6.h"



#define SPAWN_FLAG_LIFETIME_JITTER 1
#define SPAWN_FLAG_SIZE_JITTER     2

__asm__(".globl func_800BA870\nfunc_800BA870:\n\t.word 0x27BDFF68\n\t.word 0xAFB10074\n\t.word 0x00808821\n\t.word 0xAFB40080\n\t.word 0x0000A021\n\t.word 0xAFB00070\n\t.word 0x3C10800D\n\t.word 0x26109838\n\t.word 0x02002021\n\t.word 0xAFBF0090\n\t.word 0xAFB7008C\n\t.word 0xAFB60088\n\t.word 0xAFB50084\n\t.word 0xAFB3007C\n\t.word 0x0C0101A9\n\t.word 0xAFB20078\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x02807821\n\t.word 0x3C13800D\n\t.word 0x3C02800D\n\t.word 0x2457A040\n\t.word 0x3C02800E\n\t.word 0x2456D0D8\n\t.word 0x27B50060\n\t.word 0x27B00010\n\t.word 0x24120040\n\t.word 0x24190280\n\t.word 0x0280C021\n\t.word 0x8E62244C\n\t.word 0x00000000\n\t.word 0x14570002\n\t.word 0x03165021\n\t.word 0x03365021\n\t.word 0x00003021\n\t.word 0x02201821\n\t.word 0x8C620038\n\t.word 0x24C60001\n\t.word 0x24420400\n\t.word 0xAC620038\n\t.word 0x28C20005\n\t.word 0x1440FFFA\n\t.word 0x24630004\n\t.word 0x00003021\n\t.word 0x02004021\n\t.word 0x02203821\n\t.word 0x8CE40038\n\t.word 0x00000000\n\t.word 0x04810003\n\t.word 0x28826001\n\t.word 0x00002021\n\t.word 0x28826001\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x24046000\n\t.word 0x24140001\n\t.word 0x04800005\n\t.word 0x28826001\n\t.word 0x10400004\n\t.word 0x24036000\n\t.word 0x0802EA5B\n\t.word 0x00801821\n\t.word 0x00001821\n\t.word 0x00602021\n\t.word 0x04810002\n\t.word 0x00801021\n\t.word 0x24820FFF\n\t.word 0x00021B03\n\t.word 0x000310C0\n\t.word 0x02222821\n\t.word 0x28620006\n\t.word 0x10400004\n\t.word 0x24620001\n\t.word 0x000210C0\n\t.word 0x0802EA69\n\t.word 0x02221821\n\t.word 0x00A01821\n\t.word 0x84620000\n\t.word 0x00000000\n\t.word 0xAFA20060\n\t.word 0x84620002\n\t.word 0x00000000\n\t.word 0xAFA20064\n\t.word 0x84620004\n\t.word 0x00000000\n\t.word 0xAFA20068\n\t.word 0x8EAC0000\n\t.word 0x8EAD0004\n\t.word 0x8EAE0008\n\t.word 0x48CCA800\n\t.word 0x48CDB000\n\t.word 0x48CEB800\n\t.word 0x30820FFF\n\t.word 0x48824000\n\t.word 0x94AC0000\n\t.word 0x94AD0002\n\t.word 0x94AE0004\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A980011\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA50C0000\n\t.word 0xA50D0002\n\t.word 0xA50E0004\n\t.word 0x25080008\n\t.word 0x24C60001\n\t.word 0x28C20005\n\t.word 0x1440FFBD\n\t.word 0x24E70004\n\t.word 0x00003021\n\t.word 0x27A40038\n\t.word 0x02001821\n\t.word 0xC8600000\n\t.word 0xC8610004\n\t.word 0xC8620008\n\t.word 0xC863000C\n\t.word 0xC8640010\n\t.word 0xC8650014\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0xE88C0000\n\t.word 0xE88D0004\n\t.word 0xE88E0008\n\t.word 0x2484000C\n\t.word 0x24C60001\n\t.word 0x28C20002\n\t.word 0x1440FFF0\n\t.word 0x24630018\n\t.word 0x27A20050\n\t.word 0xE8510000\n\t.word 0xE8520004\n\t.word 0xE8530008\n\t.word 0x8FA40050\n\t.word 0x8FA30054\n\t.word 0x00000000\n\t.word 0x0083102A\n\t.word 0x10400008\n\t.word 0x00000000\n\t.word 0x8FA80058\n\t.word 0x00000000\n\t.word 0x0088102A\n\t.word 0x1040000A\n\t.word 0x00084083\n\t.word 0x0802EAB9\n\t.word 0x00804021\n\t.word 0x8FA80058\n\t.word 0x00000000\n\t.word 0x0068102A\n\t.word 0x10400003\n\t.word 0x00084083\n\t.word 0x00604021\n\t.word 0x00084083\n\t.word 0x2D022000\n\t.word 0x10400052\n\t.word 0x00003021\n\t.word 0x240E0004\n\t.word 0x240D0052\n\t.word 0x00081043\n\t.word 0x00026080\n\t.word 0x3C0900FF\n\t.word 0x3529FFFF\n\t.word 0x3C0BFF00\n\t.word 0x25450010\n\t.word 0x24020004\n\t.word 0x00461023\n\t.word 0x00021140\n\t.word 0xA0A2FFF4\n\t.word 0xA0A2FFF6\n\t.word 0x24020003\n\t.word 0x00461023\n\t.word 0x00021140\n\t.word 0x00061880\n\t.word 0xA0A2FFFC\n\t.word 0xA0A2FFFE\n\t.word 0x00701021\n\t.word 0xA0AEFFF3\n\t.word 0xA0ADFFF7\n\t.word 0xA0A0FFF5\n\t.word 0xA0A0FFFD\n\t.word 0x8C420028\n\t.word 0x00000000\n\t.word 0xACA2FFF8\n\t.word 0x03A31021\n\t.word 0x8C42003C\n\t.word 0x24C60001\n\t.word 0xACA20000\n\t.word 0x24A50014\n\t.word 0x8E67244C\n\t.word 0x8D420000\n\t.word 0x01872021\n\t.word 0x8C830070\n\t.word 0x004B1024\n\t.word 0x00691824\n\t.word 0x00431025\n\t.word 0x01491824\n\t.word 0xAD420000\n\t.word 0x8C820070\n\t.word 0x00000000\n\t.word 0x004B1024\n\t.word 0x00431025\n\t.word 0xAC820070\n\t.word 0x28C20004\n\t.word 0x1440FFD8\n\t.word 0x254A0014\n\t.word 0x14F70005\n\t.word 0x000F18C0\n\t.word 0x3C02800E\n\t.word 0x2442D5D8\n\t.word 0x0802EAF7\n\t.word 0x02423821\n\t.word 0x3C02800E\n\t.word 0x2442D5D8\n\t.word 0x00623821\n\t.word 0x3C03E100\n\t.word 0x34630220\n\t.word 0x3C0500FF\n\t.word 0x34A5FFFF\n\t.word 0x24020001\n\t.word 0x00082043\n\t.word 0x00042080\n\t.word 0xA0E20003\n\t.word 0x8E62244C\n\t.word 0x3C06FF00\n\t.word 0xACE30004\n\t.word 0x8CE30000\n\t.word 0x00822021\n\t.word 0x8C820070\n\t.word 0x00661824\n\t.word 0x00451024\n\t.word 0x00621825\n\t.word 0xACE30000\n\t.word 0x8C820070\n\t.word 0x00E52824\n\t.word 0x00461024\n\t.word 0x00451025\n\t.word 0xAC820070\n\t.word 0x26520008\n\t.word 0x27390050\n\t.word 0x27180050\n\t.word 0x25EF0001\n\t.word 0x29E20008\n\t.word 0x1440FF25\n\t.word 0x2631004C\n\t.word 0x02801021\n\t.word 0x8FBF0090\n\t.word 0x8FB7008C\n\t.word 0x8FB60088\n\t.word 0x8FB50084\n\t.word 0x8FB40080\n\t.word 0x8FB3007C\n\t.word 0x8FB20078\n\t.word 0x8FB10074\n\t.word 0x8FB00070\n\t.word 0x03E00008\n\t.word 0x27BD0098\n");

__asm__(".globl func_800BAC84\nfunc_800BAC84:\n\t.word 0x27BDFF38\n\t.word 0xAFB200A8\n\t.word 0x00809021\n\t.word 0x27A40020\n\t.word 0x00002821\n\t.word 0x24060008\n\t.word 0xAFBF00C0\n\t.word 0xAFB700BC\n\t.word 0xAFB600B8\n\t.word 0xAFB500B4\n\t.word 0xAFB400B0\n\t.word 0xAFB300AC\n\t.word 0xAFB100A4\n\t.word 0x0C011F39\n\t.word 0xAFB000A0\n\t.word 0x27B00028\n\t.word 0x02002021\n\t.word 0x00002821\n\t.word 0x0C011F39\n\t.word 0x24060008\n\t.word 0x00009821\n\t.word 0x27B40030\n\t.word 0x3C03800E\n\t.word 0x3C02800C\n\t.word 0x8C445C18\n\t.word 0x2463BFB8\n\t.word 0xAFB00094\n\t.word 0xAFB40090\n\t.word 0x00041080\n\t.word 0x00441021\n\t.word 0x000210C0\n\t.word 0x00431021\n\t.word 0x8855001F\n\t.word 0x9855001C\n\t.word 0x88560023\n\t.word 0x98560020\n\t.word 0xABB50013\n\t.word 0xBBB50010\n\t.word 0xABB60017\n\t.word 0xBBB60014\n\t.word 0x97A20012\n\t.word 0x26510004\n\t.word 0x2442FF38\n\t.word 0xA7A20012\n\t.word 0x0C02730F\n\t.word 0x00000000\n\t.word 0x00131A40\n\t.word 0x00621821\n\t.word 0xA7A30022\n\t.word 0x8BB50013\n\t.word 0x9BB50010\n\t.word 0x8BB60017\n\t.word 0x9BB60014\n\t.word 0xAA35002F\n\t.word 0xBA35002C\n\t.word 0xAA360033\n\t.word 0xBA360030\n\t.word 0x0C02730F\n\t.word 0x00000000\n\t.word 0x9623002C\n\t.word 0x000210C3\n\t.word 0x00621821\n\t.word 0x0C02730F\n\t.word 0xA623002C\n\t.word 0x9623002E\n\t.word 0x000210C3\n\t.word 0x00621821\n\t.word 0x0C02730F\n\t.word 0xA623002E\n\t.word 0x96230030\n\t.word 0x000210C3\n\t.word 0x00621821\n\t.word 0x0C02730F\n\t.word 0xA6230030\n\t.word 0x27A40020\n\t.word 0x27B00050\n\t.word 0x02002821\n\t.word 0x00021083\n\t.word 0x24420064\n\t.word 0x0C0103F9\n\t.word 0xA7A2002C\n\t.word 0x8E0C0000\n\t.word 0x8E0D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8E0C0008\n\t.word 0x8E0D000C\n\t.word 0x8E0E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x87A40010\n\t.word 0x87A30012\n\t.word 0x87A20014\n\t.word 0x48C42800\n\t.word 0x48C33000\n\t.word 0x48C23800\n\t.word 0x8FB50094\n\t.word 0x00000000\n\t.word 0xCAA00000\n\t.word 0xCAA10004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0x8FB60090\n\t.word 0x00000000\n\t.word 0xEAD90000\n\t.word 0xEADA0004\n\t.word 0xEADB0008\n\t.word 0x97A20030\n\t.word 0x00000000\n\t.word 0xA6420000\n\t.word 0x97A20034\n\t.word 0x00000000\n\t.word 0xA622FFFE\n\t.word 0x97A30038\n\t.word 0x244200C8\n\t.word 0xA622FFFE\n\t.word 0x0C02730F\n\t.word 0xA6230000\n\t.word 0x97A3002C\n\t.word 0x00000000\n\t.word 0x2463FFCE\n\t.word 0x00621821\n\t.word 0xA7A3002C\n\t.word 0xCAA00000\n\t.word 0xCAA10004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0xEAD90000\n\t.word 0xEADA0004\n\t.word 0xEADB0008\n\t.word 0x00008021\n\t.word 0x97A70030\n\t.word 0x97A60034\n\t.word 0x97A50038\n\t.word 0x97A40010\n\t.word 0x0240C821\n\t.word 0xA7A6001A\n\t.word 0x24C6FE00\n\t.word 0xA7A70018\n\t.word 0xA7A5001C\n\t.word 0xA7A6001A\n\t.word 0x96420000\n\t.word 0x00872023\n\t.word 0x00E21023\n\t.word 0xA7A20040\n\t.word 0x00021400\n\t.word 0x9623FFFE\n\t.word 0x00021483\n\t.word 0x00C31823\n\t.word 0xA7A30042\n\t.word 0x96280000\n\t.word 0x00031C00\n\t.word 0xA7A20040\n\t.word 0x97A20012\n\t.word 0x00031C83\n\t.word 0xA7A40048\n\t.word 0x00042400\n\t.word 0xA7A30042\n\t.word 0x97A30014\n\t.word 0x00042483\n\t.word 0xA7A40048\n\t.word 0x00461023\n\t.word 0x00651823\n\t.word 0xA7A2004A\n\t.word 0x00021400\n\t.word 0x00021483\n\t.word 0xA7A3004C\n\t.word 0x00031C00\n\t.word 0x00031C83\n\t.word 0x00A82823\n\t.word 0xA7A50044\n\t.word 0x00052C00\n\t.word 0x00052C83\n\t.word 0xA7A2004A\n\t.word 0xA7A3004C\n\t.word 0xA7A50044\n\t.word 0x8BB70043\n\t.word 0x9BB70040\n\t.word 0x8BB40047\n\t.word 0x9BB40044\n\t.word 0xABB70073\n\t.word 0xBBB70070\n\t.word 0xABB40077\n\t.word 0xBBB40074\n\t.word 0x87A30070\n\t.word 0x00000000\n\t.word 0x00700018\n\t.word 0x00001812\n\t.word 0x87A40072\n\t.word 0x00000000\n\t.word 0x00900018\n\t.word 0x00002012\n\t.word 0x87A50074\n\t.word 0x00000000\n\t.word 0x00B00018\n\t.word 0xA7A30070\n\t.word 0xA7A40072\n\t.word 0x00002812\n\t.word 0xA7A50074\n\t.word 0x96420000\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA7A20078\n\t.word 0x9622FFFE\n\t.word 0x00000000\n\t.word 0x00441021\n\t.word 0xA7A2007A\n\t.word 0x96220000\n\t.word 0x00000000\n\t.word 0x00451021\n\t.word 0xA7A2007C\n\t.word 0x8BB4004B\n\t.word 0x9BB40048\n\t.word 0x8BB5004F\n\t.word 0x9BB5004C\n\t.word 0xABB40073\n\t.word 0xBBB40070\n\t.word 0xABB50077\n\t.word 0xBBB50074\n\t.word 0x87AC0070\n\t.word 0x00000000\n\t.word 0x01900018\n\t.word 0x00006012\n\t.word 0x87AA0072\n\t.word 0x00000000\n\t.word 0x01500018\n\t.word 0x00005012\n\t.word 0x87A90074\n\t.word 0x00000000\n\t.word 0x01300018\n\t.word 0x97A80018\n\t.word 0x97AD0078\n\t.word 0x010C4021\n\t.word 0x010D7023\n\t.word 0x00004812\n\t.word 0x000E5C00\n\t.word 0x000B5C83\n\t.word 0x01700018\n\t.word 0x97A5001A\n\t.word 0x97A6007A\n\t.word 0x00AA2821\n\t.word 0x00A63023\n\t.word 0x00007812\n\t.word 0x00063C00\n\t.word 0x00073C83\n\t.word 0x00F00018\n\t.word 0x97A2001C\n\t.word 0x97A3007C\n\t.word 0x00491021\n\t.word 0x00431823\n\t.word 0x0000C012\n\t.word 0x00032400\n\t.word 0x00042483\n\t.word 0x00900018\n\t.word 0xA7AC0070\n\t.word 0xA7A80080\n\t.word 0xA7AE0088\n\t.word 0xA7AA0072\n\t.word 0xA7A50082\n\t.word 0xA7A90074\n\t.word 0xA7A20084\n\t.word 0x01AF6821\n\t.word 0x26100001\n\t.word 0x0000A012\n\t.word 0xAFB40098\n\t.word 0xA7A6008A\n\t.word 0xA7A3008C\n\t.word 0xA7A4008C\n\t.word 0x97B50098\n\t.word 0xA7AB0088\n\t.word 0xA7A7008A\n\t.word 0xA7AF0088\n\t.word 0xA7B8008A\n\t.word 0xA7B5008C\n\t.word 0xA72D0008\n\t.word 0x97A2007A\n\t.word 0x97A3008A\n\t.word 0x27240008\n\t.word 0x00431021\n\t.word 0xA4820002\n\t.word 0x97A2007C\n\t.word 0x97A3008C\n\t.word 0x0080C821\n\t.word 0x00431021\n\t.word 0xA7220004\n\t.word 0x2A020005\n\t.word 0x1440FF91\n\t.word 0x00000000\n\t.word 0x26730001\n\t.word 0x2631004C\n\t.word 0x2A620008\n\t.word 0x1440FF05\n\t.word 0x2652004C\n\t.word 0x8FBF00C0\n\t.word 0x8FB700BC\n\t.word 0x8FB600B8\n\t.word 0x8FB500B4\n\t.word 0x8FB400B0\n\t.word 0x8FB300AC\n\t.word 0x8FB200A8\n\t.word 0x8FB100A4\n\t.word 0x8FB000A0\n\t.word 0x03E00008\n\t.word 0x27BD00C8\n");

/*
 * func_800BB150: message dispatch with counter + template expansion.
 *
 * Behavior:
 *  1. Decrement @c D_800C5D84 timer (conditional on @c D_800C4D4C), or call
 *     @c func_8009D8A8(1) when the timer hit zero.
 *  2. Gate on @c D_800C4D38 being in [0x22, 0x28] or == 0x20.
 *  3. Early-return if @c D_800D23D8 flag is set.
 *  4. If @c entity->field70 > 0x1FFFF: scan inventory for an item with id
 *     @c 0xA2 and non-zero count; decrement that count, then either expand
 *     a message template and emit it (@c func_8009B358) or emit a
 *     placeholder.
 *  5. Otherwise: call @c func_800BED90 and apply @c func_800BD7A4 scaling.
 *
 * The reference C below — written as a 1998 author would have — matches
 * at ~77% (base score ~4860, after permuter exploration ~2300). Remaining
 * gaps are gcc basic-block ordering and stack-frame allocation choices
 * that don't yield to clean source-level refactoring. Kept as INCLUDE_ASM
 * until a non-hacky approach is found.
 *
 *   void func_800BB150(Entity *entity) {
 *       s32 cmd, i;
 *       ItemSlot *items;
 *
 *       // Decrement message-display timer; reinit when it expires.
 *       if (D_800C5D84 > 0) {
 *           if (D_800C4D4C != 0) D_800C5D84--;
 *       } else {
 *           func_8009D8A8(1);
 *       }
 *
 *       // Only run for valid command types.
 *       cmd = D_800C4D38;
 *       if ((u32)(cmd - 0x22) >= 7 && cmd != 0x20) return;
 *       if (D_800D23D8 != 0) return;
 *
 *       if (entity->field70 > 0x1FFFF) {
 *           func_800B00D8(D_800DBFB8[D_800C5C18].marker);
 *
 *           // Find first inventory slot holding item 0xA2.
 *           items = g_gameState.mainData.itemSlots;
 *           D_800DBFA4 = -1;
 *           D_800DBFA8 = 0;
 *           for (i = 0; i < ITEM_SLOT_COUNT; i++) {
 *               if (items[i].id == 0xA2 && (s8)items[i].count > 0) {
 *                   D_800DBFA4 = i;
 *                   items[i].count--;
 *                   D_800DBFA8 = items[i].count;
 *                   break;
 *               }
 *           }
 *
 *           if (D_800DBFA8 > 0) {
 *               u8 *itemName = D_800DCC78;
 *               u8 *qtyStr   = D_800DCCF8;
 *               u8 *msgBuf   = D_800DCB78;
 *               TemplateTable *tpl;
 *               u8 *src;
 *               s32 j;
 *
 *               // Build the two substitution strings.
 *               itemName[0] = 0;
 *               func_800BCE74(itemName, 0xA2);
 *               qtyStr[0] = 0;
 *               func_800BC974(qtyStr, D_800DBFA8);
 *               msgBuf[0] = 0;
 *
 *               // Walk the template, expanding 0x0A-prefixed substitutions.
 *               tpl = D_800C9FE8;
 *               src = (u8 *)tpl + ((s32 *)tpl)[0];
 *               j = 0;
 *               while (src[j] != 0x0A || src[j + 1] != 0xFF) {
 *                   if (src[j] == 0x0A) {
 *                       j++;
 *                       if (src[j] >= 0x20) {
 *                           s32 code = src[j] - 0x20;
 *                           if (code == 0 && itemName[0] != 0)
 *                               strcat(msgBuf, itemName);
 *                           else if (code == 1 && qtyStr[0] != 0)
 *                               strcat(msgBuf, qtyStr);
 *                       }
 *                   } else {
 *                       // Append a glyph from the global character table.
 *                       u8 c = src[j];
 *                       StringTable *chtable = D_800C97D4;
 *                       u8 *charStr = (u8 *)chtable + chtable->first[c];
 *                       s32 len = 0, k;
 *                       if (msgBuf[0] != 0) {
 *                           do { len++; } while (msgBuf[len] != 0);
 *                       }
 *                       for (k = 0; (msgBuf[len] = charStr[k]) != 0; k++, len++);
 *                   }
 *                   j++;
 *               }
 *
 *               func_8009B358(1, -2, msgBuf);
 *           } else {
 *               func_8009B358(1, 0x2B, NULL);
 *           }
 *
 *           entity->field70 = 0;
 *           D_800C5D84 = 30;
 *       } else if (func_800BED90(0, 0) != 0) {
 *           entity->field70 += func_800BD7A4(D_800C4D38, D_800C4D4C);
 *       }
 *   }
 */
__asm__(".globl func_800BB150\nfunc_800BB150:\n\t.word 0x27BDFFC0\n\t.word 0xAFB50034\n\t.word 0x0080A821\n\t.word 0x3C04800C\n\t.word 0x8C835D84\n\t.word 0xAFBF0038\n\t.word 0xAFB40030\n\t.word 0xAFB3002C\n\t.word 0xAFB20028\n\t.word 0xAFB10024\n\t.word 0x18600008\n\t.word 0xAFB00020\n\t.word 0x3C02800C\n\t.word 0x8C424D4C\n\t.word 0x00000000\n\t.word 0x10400005\n\t.word 0x2462FFFF\n\t.word 0x0802EC69\n\t.word 0xAC825D84\n\t.word 0x0C02762A\n\t.word 0x24040001\n\t.word 0x3C10800C\n\t.word 0x8E034D38\n\t.word 0x00000000\n\t.word 0x2462FFDE\n\t.word 0x2C420007\n\t.word 0x14400005\n\t.word 0x3C02800D\n\t.word 0x24020020\n\t.word 0x146200BF\n\t.word 0x00001021\n\t.word 0x3C02800D\n\t.word 0x904223D8\n\t.word 0x00000000\n\t.word 0x10400010\n\t.word 0x00001021\n\t.word 0x0802ED31\n\t.word 0x00000000\n\t.word 0xAC65BFA4\n\t.word 0x90820B45\n\t.word 0x00000000\n\t.word 0x2442FFFF\n\t.word 0xA0820B45\n\t.word 0x8C62BFA4\n\t.word 0x00000000\n\t.word 0x00021040\n\t.word 0x02021021\n\t.word 0x90430B45\n\t.word 0x3C02800E\n\t.word 0x0802ECAA\n\t.word 0xAC43BFA8\n\t.word 0x3C020001\n\t.word 0x8EA30070\n\t.word 0x3442FFFF\n\t.word 0x0043102B\n\t.word 0x10400097\n\t.word 0x3C03800E\n\t.word 0x3C02800C\n\t.word 0x8C445C18\n\t.word 0x2463BFB8\n\t.word 0x00041080\n\t.word 0x00441021\n\t.word 0x000210C0\n\t.word 0x00431021\n\t.word 0x80440010\n\t.word 0x3C028007\n\t.word 0x0C02C036\n\t.word 0x24507378\n\t.word 0x00002821\n\t.word 0x240600A2\n\t.word 0x02002021\n\t.word 0x3C03800E\n\t.word 0x2402FFFF\n\t.word 0xAC62BFA4\n\t.word 0x3C02800E\n\t.word 0xAC40BFA8\n\t.word 0x90820B44\n\t.word 0x90830B45\n\t.word 0x14460003\n\t.word 0x00000000\n\t.word 0x1C60FFD5\n\t.word 0x3C03800E\n\t.word 0x24A50001\n\t.word 0x28A200C6\n\t.word 0x1440FFF7\n\t.word 0x24840002\n\t.word 0x3C12800E\n\t.word 0x8E42BFA8\n\t.word 0x00000000\n\t.word 0x1840006B\n\t.word 0x3C02800E\n\t.word 0x2451CC78\n\t.word 0x02202021\n\t.word 0x240500A2\n\t.word 0x0C02F39D\n\t.word 0xA040CC78\n\t.word 0x3C02800E\n\t.word 0x2450CCF8\n\t.word 0x02002021\n\t.word 0x8E45BFA8\n\t.word 0x00009021\n\t.word 0x0C02F25D\n\t.word 0xA040CCF8\n\t.word 0x3C02800E\n\t.word 0x2453CB78\n\t.word 0xA040CB78\n\t.word 0x3C02800D\n\t.word 0x8C439FE8\n\t.word 0x0220A021\n\t.word 0x8C620000\n\t.word 0x02008821\n\t.word 0x00628021\n\t.word 0x92030000\n\t.word 0x2402000A\n\t.word 0x14620025\n\t.word 0x00002821\n\t.word 0x92030001\n\t.word 0x240200FF\n\t.word 0x1062004A\n\t.word 0x24040001\n\t.word 0x02121021\n\t.word 0x90430000\n\t.word 0x2402000A\n\t.word 0x1462001C\n\t.word 0x00002821\n\t.word 0x26520001\n\t.word 0x02121821\n\t.word 0x90620000\n\t.word 0x00000000\n\t.word 0x2C420020\n\t.word 0x14400033\n\t.word 0x00000000\n\t.word 0x90620000\n\t.word 0x00000000\n\t.word 0x2443FFE0\n\t.word 0x14600007\n\t.word 0x24020001\n\t.word 0x1280002C\n\t.word 0x02602021\n\t.word 0x0C011F1D\n\t.word 0x02802821\n\t.word 0x0802ED0B\n\t.word 0x26520001\n\t.word 0x14620026\n\t.word 0x00000000\n\t.word 0x12200024\n\t.word 0x02602021\n\t.word 0x0C011F1D\n\t.word 0x02202821\n\t.word 0x0802ED0B\n\t.word 0x26520001\n\t.word 0x00002821\n\t.word 0x02121021\n\t.word 0x3C03800D\n\t.word 0x90420000\n\t.word 0x8C6497D4\n\t.word 0x00021080\n\t.word 0x00441021\n\t.word 0x8C420000\n\t.word 0x92630000\n\t.word 0x00000000\n\t.word 0x10600008\n\t.word 0x00822021\n\t.word 0x24A50001\n\t.word 0x02651021\n\t.word 0x90420000\n\t.word 0x00000000\n\t.word 0x1440FFFC\n\t.word 0x24A50001\n\t.word 0x24A5FFFF\n\t.word 0x90830000\n\t.word 0x0802ED04\n\t.word 0x00003021\n\t.word 0x24C60001\n\t.word 0x00861021\n\t.word 0x90430000\n\t.word 0x02651021\n\t.word 0xA0430000\n\t.word 0x306300FF\n\t.word 0x1460FFF9\n\t.word 0x24A50001\n\t.word 0x24A5FFFF\n\t.word 0x26520001\n\t.word 0x02122021\n\t.word 0x90830000\n\t.word 0x2402000A\n\t.word 0x1462FFDC\n\t.word 0x240200FF\n\t.word 0x90830001\n\t.word 0x00000000\n\t.word 0x1462FFBA\n\t.word 0x02121021\n\t.word 0x24040001\n\t.word 0x2405FFFE\n\t.word 0x3C06800E\n\t.word 0x0802ED1C\n\t.word 0x24C6CB78\n\t.word 0x24040001\n\t.word 0x2405002B\n\t.word 0x00003021\n\t.word 0x0C026CD6\n\t.word 0x00000000\n\t.word 0x3C03800C\n\t.word 0x2402001E\n\t.word 0xAEA00070\n\t.word 0x0802ED31\n\t.word 0xAC625D84\n\t.word 0x00002021\n\t.word 0x0C02FB64\n\t.word 0x00802821\n\t.word 0x1040000A\n\t.word 0x00000000\n\t.word 0x3C02800C\n\t.word 0x8E044D38\n\t.word 0x8C454D4C\n\t.word 0x0C02F5E9\n\t.word 0x00000000\n\t.word 0x8EA30070\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0xAEA30070\n\t.word 0x8FBF0038\n\t.word 0x8FB50034\n\t.word 0x8FB40030\n\t.word 0x8FB3002C\n\t.word 0x8FB20028\n\t.word 0x8FB10024\n\t.word 0x8FB00020\n\t.word 0x03E00008\n\t.word 0x27BD0040\n");

__asm__(".globl func_800BB4E8\nfunc_800BB4E8:\n\t.word 0x3C02800C\n\t.word 0x8C434D38\n\t.word 0x27BDFFE0\n\t.word 0xAFBF0018\n\t.word 0xAFB10014\n\t.word 0x2C62000A\n\t.word 0x14400004\n\t.word 0xAFB00010\n\t.word 0x24020080\n\t.word 0x14620075\n\t.word 0x3C02800C\n\t.word 0x3C02800C\n\t.word 0x8C424D64\n\t.word 0x00000000\n\t.word 0x9043000E\n\t.word 0x9044000D\n\t.word 0x9042000F\n\t.word 0x00031A00\n\t.word 0x00832025\n\t.word 0x00021400\n\t.word 0x00828825\n\t.word 0x3C02800C\n\t.word 0x8C434D54\n\t.word 0x24020001\n\t.word 0x14620033\n\t.word 0x3C02800C\n\t.word 0x8C445C18\n\t.word 0x0C02F856\n\t.word 0x00000000\n\t.word 0x00408021\n\t.word 0x02002021\n\t.word 0x3C05800C\n\t.word 0x0C02F69E\n\t.word 0x24A55D88\n\t.word 0x00402821\n\t.word 0x04A00012\n\t.word 0x322300FF\n\t.word 0x24020009\n\t.word 0x10620005\n\t.word 0x2402000B\n\t.word 0x10620003\n\t.word 0x24020011\n\t.word 0x1462000B\n\t.word 0x00000000\n\t.word 0x3C02800C\n\t.word 0x8C435C18\n\t.word 0x00003021\n\t.word 0x3C04800E\n\t.word 0x2484BFB8\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x0C02F6D7\n\t.word 0x00442021\n\t.word 0x02002021\n\t.word 0x0C02F6B9\n\t.word 0x24050004\n\t.word 0x04400012\n\t.word 0x322300FF\n\t.word 0x2462FFE2\n\t.word 0x2C420005\n\t.word 0x14400005\n\t.word 0x3C02800C\n\t.word 0x2462FFF6\n\t.word 0x2C420002\n\t.word 0x1040000A\n\t.word 0x3C02800C\n\t.word 0x8C435C18\n\t.word 0x24050001\n\t.word 0x3C04800E\n\t.word 0x2484BFB8\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x0C02F6F8\n\t.word 0x00442021\n\t.word 0x322500FF\n\t.word 0x2CA20006\n\t.word 0x1040000C\n\t.word 0x3C02800C\n\t.word 0x3C04800E\n\t.word 0x8C425C18\n\t.word 0x2484BFB8\n\t.word 0x00021880\n\t.word 0x00621821\n\t.word 0x000318C0\n\t.word 0x3C02800C\n\t.word 0x8C464D4C\n\t.word 0x00642021\n\t.word 0x0C02F86A\n\t.word 0x000630C0\n\t.word 0x3C02800C\n\t.word 0x8C434D78\n\t.word 0x00000000\n\t.word 0x0460001B\n\t.word 0x3C02800C\n\t.word 0x8C425B50\n\t.word 0x00000000\n\t.word 0x0062102A\n\t.word 0x10400016\n\t.word 0x3C02800C\n\t.word 0x8C425D90\n\t.word 0x00000000\n\t.word 0x10620012\n\t.word 0x3C02800E\n\t.word 0x2446BFB8\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00462821\n\t.word 0x80A30010\n\t.word 0x2402005D\n\t.word 0x1462000A\n\t.word 0x3C02800C\n\t.word 0x3C02800C\n\t.word 0x8C425C18\n\t.word 0x00000000\n\t.word 0x00022080\n\t.word 0x00822021\n\t.word 0x000420C0\n\t.word 0x0C02F8F4\n\t.word 0x00862021\n\t.word 0x3C02800C\n\t.word 0x8C434D78\n\t.word 0x3C02800C\n\t.word 0xAC435D90\n\t.word 0x3C02800C\n\t.word 0x8C434D38\n\t.word 0x24020031\n\t.word 0x10620005\n\t.word 0x3C02800C\n\t.word 0x8C435BFC\n\t.word 0x24020004\n\t.word 0x146200A5\n\t.word 0x3C02800C\n\t.word 0x3C02800C\n\t.word 0x8C424D68\n\t.word 0x00000000\n\t.word 0x9043000E\n\t.word 0x9044000D\n\t.word 0x9042000F\n\t.word 0x00031A00\n\t.word 0x00832025\n\t.word 0x00021400\n\t.word 0x00828825\n\t.word 0x3C02800C\n\t.word 0x8C435C38\n\t.word 0x24020001\n\t.word 0x14620033\n\t.word 0x3C02800C\n\t.word 0x8C445C1C\n\t.word 0x0C02F856\n\t.word 0x00000000\n\t.word 0x00408021\n\t.word 0x02002021\n\t.word 0x3C05800C\n\t.word 0x0C02F69E\n\t.word 0x24A55D8A\n\t.word 0x00402821\n\t.word 0x04A00012\n\t.word 0x322300FF\n\t.word 0x24020009\n\t.word 0x10620005\n\t.word 0x2402000B\n\t.word 0x10620003\n\t.word 0x24020011\n\t.word 0x1462000B\n\t.word 0x00000000\n\t.word 0x3C02800C\n\t.word 0x8C435C1C\n\t.word 0x24060001\n\t.word 0x3C04800E\n\t.word 0x2484BFB8\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x0C02F6D7\n\t.word 0x00442021\n\t.word 0x02002021\n\t.word 0x0C02F6B9\n\t.word 0x24050004\n\t.word 0x04400012\n\t.word 0x322300FF\n\t.word 0x2462FFE2\n\t.word 0x2C420005\n\t.word 0x14400005\n\t.word 0x3C02800C\n\t.word 0x2462FFF6\n\t.word 0x2C420002\n\t.word 0x1040000A\n\t.word 0x3C02800C\n\t.word 0x8C435C1C\n\t.word 0x24050002\n\t.word 0x3C04800E\n\t.word 0x2484BFB8\n\t.word 0x00A31004\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x0C02F6F8\n\t.word 0x00442021\n\t.word 0x322500FF\n\t.word 0x2CA20006\n\t.word 0x1040000C\n\t.word 0x3C02800C\n\t.word 0x3C04800E\n\t.word 0x8C425C1C\n\t.word 0x2484BFB8\n\t.word 0x00021880\n\t.word 0x00621821\n\t.word 0x000318C0\n\t.word 0x3C02800C\n\t.word 0x8C464D4C\n\t.word 0x00642021\n\t.word 0x0C02F86A\n\t.word 0x000630C0\n\t.word 0x3C02800C\n\t.word 0x8C455C20\n\t.word 0x00000000\n\t.word 0x04A0004F\n\t.word 0x3C02800C\n\t.word 0x8C424D6C\n\t.word 0x00000000\n\t.word 0x9043000E\n\t.word 0x9044000D\n\t.word 0x9042000F\n\t.word 0x00031A00\n\t.word 0x00832025\n\t.word 0x00021400\n\t.word 0x00828825\n\t.word 0x3C02800C\n\t.word 0x8C435C3C\n\t.word 0x24020001\n\t.word 0x14620032\n\t.word 0x00000000\n\t.word 0x0C02F856\n\t.word 0x00A02021\n\t.word 0x00408021\n\t.word 0x02002021\n\t.word 0x3C05800C\n\t.word 0x0C02F69E\n\t.word 0x24A55D8C\n\t.word 0x00402821\n\t.word 0x04A00012\n\t.word 0x322300FF\n\t.word 0x24020009\n\t.word 0x10620005\n\t.word 0x2402000B\n\t.word 0x10620003\n\t.word 0x24020011\n\t.word 0x1462000B\n\t.word 0x00000000\n\t.word 0x3C02800C\n\t.word 0x8C435C20\n\t.word 0x24060002\n\t.word 0x3C04800E\n\t.word 0x2484BFB8\n\t.word 0x00C31004\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x0C02F6D7\n\t.word 0x00442021\n\t.word 0x02002021\n\t.word 0x0C02F6B9\n\t.word 0x24050004\n\t.word 0x04400012\n\t.word 0x322300FF\n\t.word 0x2462FFE2\n\t.word 0x2C420005\n\t.word 0x14400005\n\t.word 0x3C02800C\n\t.word 0x2462FFF6\n\t.word 0x2C420002\n\t.word 0x1040000A\n\t.word 0x3C02800C\n\t.word 0x8C435C20\n\t.word 0x24050001\n\t.word 0x3C04800E\n\t.word 0x2484BFB8\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x0C02F6F8\n\t.word 0x00442021\n\t.word 0x322500FF\n\t.word 0x2CA20006\n\t.word 0x1040000C\n\t.word 0x3C02800C\n\t.word 0x3C04800E\n\t.word 0x8C425C20\n\t.word 0x2484BFB8\n\t.word 0x00021880\n\t.word 0x00621821\n\t.word 0x000318C0\n\t.word 0x3C02800C\n\t.word 0x8C464D4C\n\t.word 0x00642021\n\t.word 0x0C02F86A\n\t.word 0x000630C0\n\t.word 0x3C02800C\n\t.word 0x8C454D38\n\t.word 0x00000000\n\t.word 0x24A2FFE0\n\t.word 0x2C420009\n\t.word 0x14400005\n\t.word 0x3C02800C\n\t.word 0x24020084\n\t.word 0x14A2005E\n\t.word 0x3C02800C\n\t.word 0x3C02800C\n\t.word 0x8C424D64\n\t.word 0x00000000\n\t.word 0x9043000E\n\t.word 0x9044000D\n\t.word 0x9042000F\n\t.word 0x00031A00\n\t.word 0x00831825\n\t.word 0x00021400\n\t.word 0x00621825\n\t.word 0x24020008\n\t.word 0x1482000C\n\t.word 0x306300FF\n\t.word 0x3C02800C\n\t.word 0x8C435C28\n\t.word 0x3C04800E\n\t.word 0x2484BFB8\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x0C02F725\n\t.word 0x00442021\n\t.word 0x0802EEB0\n\t.word 0x3C02800C\n\t.word 0x2462FFE2\n\t.word 0x2C420005\n\t.word 0x14400005\n\t.word 0x3C02800C\n\t.word 0x2462FFF6\n\t.word 0x2C420002\n\t.word 0x10400010\n\t.word 0x3C02800C\n\t.word 0x8C424D4C\n\t.word 0x00000000\n\t.word 0x1040001E\n\t.word 0x3C02800C\n\t.word 0x8C435C28\n\t.word 0x24050001\n\t.word 0x3C04800E\n\t.word 0x2484BFB8\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x0C02F6F8\n\t.word 0x00442021\n\t.word 0x0802EEB0\n\t.word 0x3C02800C\n\t.word 0x2482FFE5\n\t.word 0x2C420002\n\t.word 0x14400010\n\t.word 0x3C02800C\n\t.word 0x24A2FFD9\n\t.word 0x2C420002\n\t.word 0x1440000C\n\t.word 0x3C02800C\n\t.word 0x3C02800C\n\t.word 0x8C435C28\n\t.word 0x00002821\n\t.word 0x3C04800E\n\t.word 0x2484BFB8\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x0C02F771\n\t.word 0x00442021\n\t.word 0x3C02800C\n\t.word 0x8C425D94\n\t.word 0x00000000\n\t.word 0x14400014\n\t.word 0x3C02800C\n\t.word 0x8C424D4C\n\t.word 0x00000000\n\t.word 0x1040000F\n\t.word 0x3C10800C\n\t.word 0x8E045D98\n\t.word 0x00000000\n\t.word 0x04800006\n\t.word 0x24050001\n\t.word 0x0C00C212\n\t.word 0x00000000\n\t.word 0x14400008\n\t.word 0x3C02800C\n\t.word 0x24050001\n\t.word 0x3C02800D\n\t.word 0x8C449E84\n\t.word 0x0C00C24F\n\t.word 0x240600FF\n\t.word 0xAE025D98\n\t.word 0x3C02800C\n\t.word 0x8C434D4C\n\t.word 0x3C02800C\n\t.word 0xAC435D94\n\t.word 0x3C02800C\n\t.word 0x8C434D38\n\t.word 0x24020030\n\t.word 0x1462002E\n\t.word 0x3C02800C\n\t.word 0x3C02800C\n\t.word 0x8C424D64\n\t.word 0x00000000\n\t.word 0x9043000E\n\t.word 0x9044000D\n\t.word 0x9042000F\n\t.word 0x00031A00\n\t.word 0x00831825\n\t.word 0x00021400\n\t.word 0x00621825\n\t.word 0x24020008\n\t.word 0x1482000E\n\t.word 0x306300FF\n\t.word 0x3C02800C\n\t.word 0x3C03800C\n\t.word 0x8C445C2C\n\t.word 0x8C654D4C\n\t.word 0x00041080\n\t.word 0x00441021\n\t.word 0x000210C0\n\t.word 0x3C04800E\n\t.word 0x2484BFB8\n\t.word 0x0C02EF5D\n\t.word 0x00442021\n\t.word 0x0802EEFC\n\t.word 0x3C02800C\n\t.word 0x2462FFE2\n\t.word 0x2C420005\n\t.word 0x14400005\n\t.word 0x00002821\n\t.word 0x2462FFF6\n\t.word 0x2C420002\n\t.word 0x1040000C\n\t.word 0x3C02800C\n\t.word 0x3C02800C\n\t.word 0x8C435C2C\n\t.word 0x00A03021\n\t.word 0x3C04800E\n\t.word 0x2484BFB8\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x0C02F7BD\n\t.word 0x00442021\n\t.word 0x3C02800C\n\t.word 0x8C434D38\n\t.word 0x24020032\n\t.word 0x1462004C\n\t.word 0x3C02800C\n\t.word 0x3C02800C\n\t.word 0x8C424D64\n\t.word 0x00000000\n\t.word 0x9043000E\n\t.word 0x9044000D\n\t.word 0x9042000F\n\t.word 0x00031A00\n\t.word 0x00831825\n\t.word 0x00021400\n\t.word 0x00621825\n\t.word 0x24020008\n\t.word 0x1482000E\n\t.word 0x306300FF\n\t.word 0x3C02800C\n\t.word 0x3C03800C\n\t.word 0x8C445C24\n\t.word 0x8C654D4C\n\t.word 0x00041080\n\t.word 0x00441021\n\t.word 0x000210C0\n\t.word 0x3C04800E\n\t.word 0x2484BFB8\n\t.word 0x0C02EF5D\n\t.word 0x00442021\n\t.word 0x0802EF3B\n\t.word 0x3C02800D\n\t.word 0x2462FFE2\n\t.word 0x2C420005\n\t.word 0x14400005\n\t.word 0x3C02800C\n\t.word 0x2462FFF6\n\t.word 0x2C420002\n\t.word 0x1040000B\n\t.word 0x3C02800C\n\t.word 0x8C435C24\n\t.word 0x3C04800E\n\t.word 0x2484BFB8\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x0C02EFC3\n\t.word 0x00442021\n\t.word 0x0802EF3B\n\t.word 0x3C02800D\n\t.word 0x24020009\n\t.word 0x10620003\n\t.word 0x24020011\n\t.word 0x1462000B\n\t.word 0x3C02800D\n\t.word 0x3C02800C\n\t.word 0x8C435C24\n\t.word 0x3C04800E\n\t.word 0x2484BFB8\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x0C02F027\n\t.word 0x00442021\n\t.word 0x3C02800D\n\t.word 0x904223D8\n\t.word 0x00000000\n\t.word 0x2442FFFB\n\t.word 0x2C420002\n\t.word 0x1440000B\n\t.word 0x3C02800C\n\t.word 0x3C02800C\n\t.word 0x8C435C24\n\t.word 0x3C04800E\n\t.word 0x2484BFB8\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x0C02F8A1\n\t.word 0x00442021\n\t.word 0x3C02800C\n\t.word 0x8C424D38\n\t.word 0x00000000\n\t.word 0x2442FFC0\n\t.word 0x2C420003\n\t.word 0x10400003\n\t.word 0x3C10800D\n\t.word 0x0C02F810\n\t.word 0x00000000\n\t.word 0x26109838\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x03E00008\n\t.word 0x27BD0020\n");

/**
 * @brief Spawn a mirrored particle pair (type 0x13) at ±0x320 angle offsets if visible.
 *
 * Reads world camera angle from D_800C97F4 and computes angular delta dx to the
 * source's position.half. If (rnd + dx/4) < visRange AND |dx| < 0x258, emits two
 * particles via func_800AC0A0 with symmetric angle offsets and per-axis RNG jitter.
 * Overwrites the local copy's 4-byte pos slot with the current world camera word
 * before each spawn, so emitted particles share the world's current frame.
 *
 * @param src Particle source (position descriptor + velocity template).
 * @param visRange Visibility threshold (higher = farther allowed).
 */
void func_800BBD74(ParticleSource *src, s32 visRange) {
    SVECTOR localVel;
    VECTOR  localPos;
    s32      jitter;
    s32      absdx;
    s16      dx;
    u32      worldCam;

    worldCam = D_800C97F4;
    localPos = src->pos;
    dx       = ((u16) D_800C97F4) - (u16)src->pos.vy;
    localPos.vy = worldCam;
    if ((func_8009CC3C() + (dx >> 2)) >= visRange) return;
    absdx = (dx >= 0) ? dx : -dx;
    if (absdx >= 0x258) return;

    /* Left-side spawn: +0x320 angle offset + RNG jitter on angle/height */
    localVel = src->vel;
    localVel.vy += 0x320;
    jitter = (func_8009CC3C() - 0x80) * 8;
    localVel.vy += jitter;
    jitter = (func_8009CC3C() - 0x80) * 4;
    localVel.vz += jitter;
    func_800AC0A0(0x13, &localPos, &localVel,
                  SPAWN_FLAG_SIZE_JITTER | SPAWN_FLAG_LIFETIME_JITTER);

    /* Right-side spawn: -0x320 angle offset + RNG jitter on angle/height */
    localVel = src->vel;
    localVel.vy -= 0x320;
    jitter = (func_8009CC3C() - 0x80) * 8;
    localVel.vy += jitter;
    jitter = (func_8009CC3C() - 0x80) * 4;
    localVel.vz += jitter;
    func_800AC0A0(0x13, &localPos, &localVel,
                  SPAWN_FLAG_SIZE_JITTER | SPAWN_FLAG_LIFETIME_JITTER);
}

void func_800BBF0C(ParticleSource *src) {
    SVECTOR localVel;
    VECTOR localPos;
    s32 jitter;
    s16 dx;
    u32 worldCam;

    worldCam = D_800C97F4;
    localPos = src->pos;
    dx = D_800C97F4 - src->pos.vy;
    localPos.vy = worldCam;
    if (D_800C4D4C <= (func_8009CC3C() + (dx >> 2))) return;
    if (abs(dx) >= 420) return;

    localVel = src->vel;
    localVel.vy += 800;
    jitter = (func_8009CC3C() - 0x80) * 8;
    localVel.vy += jitter;
    localVel.vz += func_8009CC3C() - 0x80;
    func_800AC0A0(0xF, &localPos, &localVel,
        SPAWN_FLAG_SIZE_JITTER | SPAWN_FLAG_LIFETIME_JITTER);

    localVel = src->vel;
    localVel.vy -= 800;
    jitter = (func_8009CC3C() - 0x80) * 8;
    localVel.vy += jitter;
    localVel.vz += func_8009CC3C() - 0x80;
    func_800AC0A0(0xF, &localPos, &localVel,
        SPAWN_FLAG_SIZE_JITTER | SPAWN_FLAG_LIFETIME_JITTER);
}

/**
 * @brief Spawn a mirrored particle pair (type 0x14) gated on a word-angle delta.
 *
 * Sibling of @c func_800BBD74 but with word-scale angle math instead of
 * halfword: computes @c (D_800C97F4 - src->pos.vy) >> 4 and
 * rejects the spawn when @c (rnd + delta) >= @c (D_800C4D4C / 2). When
 * the visibility gate opens, emits two particles via @c func_800AC0A0
 * with symmetric ±0x320 angle offsets and RNG jitter on angle/height.
 *
 * @note Purpose uncertain — differs from @c func_800BBD74 in particle type
 *       (0x14 vs 0x13), delta scaling (word >> 4 vs half >> 2), threshold
 *       source (global @c D_800C4D4C/2 vs caller-supplied @c visRange), and
 *       the absence of an absolute-delta bound check.
 *
 * @param src Particle source (position descriptor + velocity template).
 */
void func_800BC09C(ParticleSource *src) {
    SVECTOR localVel;
    VECTOR  localPos;
    s32      jitter;
    s32      threshold;
    u32      worldCam;

    worldCam = D_800C97F4;
    localPos = src->pos;
    threshold = D_800C4D4C >> 1;
    localPos.vy = worldCam;
    if ((func_8009CC3C() + ((s32)(D_800C97F4 - src->pos.vy) >> 4)) >= threshold) return;

    /* Left-side spawn: +0x320 angle offset + RNG jitter on angle/height */
    localVel = src->vel;
    localVel.vy += 0x320;
    jitter = (func_8009CC3C() - 0x80) * 8;
    localVel.vy += jitter;
    jitter = (func_8009CC3C() - 0x80) * 4;
    localVel.vz += jitter;
    func_800AC0A0(0x14, &localPos, &localVel, 3);

    /* Right-side spawn: -0x320 angle offset + RNG jitter on angle/height */
    localVel = src->vel;
    localVel.vy -= 0x320;
    jitter = (func_8009CC3C() - 0x80) * 8;
    localVel.vy += jitter;
    jitter = (func_8009CC3C() - 0x80) * 4;
    localVel.vz += jitter;
    func_800AC0A0(0x14, &localPos, &localVel, 3);
}


/*
 * func_800BC218: project a world-space glyph into screen-space and return a
 * clamped half-angle gating visibility. GTE-heavy — sets rotation/translation
 * matrices, applies RotTrans (mvmva sf=1, mx=rot, v=V0, cv=tr), then projects
 * through a secondary world-to-screen matrix at @c D_800C9838.
 *
 * Currently @c INCLUDE_ASM: reaches ~90% near-match under gcc-2.7.2-cdk, but
 * the last 10% needs non-1998 hacks (@c volatile on a dead-store local,
 * @c register @c asm for @c gte_ldtr reg-alloc, @c u8 @c _pad42[14] for
 * stack layout, @c (s32) casts to block symbol+constant folding).
 *
 * Reference C (clean 1998-style, requires the inline GTE macros in
 * @c include/psxsdk/libgte.h):
 *
 *     typedef struct { u8 pad[0xD]; u8 keyLo, keyMid, keyHi; } GlyphHeader;
 *
 *     extern u16    D_800C5C44[];   // per-kind 8-byte entries
 *     extern MATRIX D_800C9838;     // secondary world-to-screen matrix
 *     extern void   RotMatrix(SVECTOR *angles, MATRIX *out);  // = RotMatrix
 *     extern s32    ratan2(s32 y, s32 x);                     // = ratan2
 *     extern void  *memset(void *dst, s32 val, s32 n);        // = memset
 *     extern s32    project(VECTOR *src, VECTOR *out);        // = worldPosToCell
 *     extern GlyphHeader *glyphAt(VECTOR *v, DVECTOR *out);
 *     extern s32    lookupKey(u32 key);                       // = func_800A45D8
 *
 *     s32 func_800BC218(s32 kind, VECTOR *trans, SVECTOR *angles) {
 *         SVECTOR offset;
 *         SVECTOR localOff;
 *         VECTOR  rotated;
 *         VECTOR  projected;
 *         MATRIX  rotation;
 *         DVECTOR screen;
 *         GlyphHeader *glyph;
 *         s16 projY;
 *         s32 dy, angle, clamped;
 *         u32 key;
 *
 *         memset(&offset, 0, sizeof(offset));
 *         offset.vx = (s16)D_800C5C44[(kind - 0x40) * 4] >> 1;
 *         localOff  = offset;
 *
 *         RotMatrix(angles, &rotation);
 *         gte_SetRotMatrix(&rotation);
 *         gte_SetTransVector(trans);
 *         gte_ldv0(&localOff);
 *         gte_mvmva(1, 0, 0, 0, 0);
 *         gte_stlvnl(&rotated);
 *
 *         projY = (s16)project(&rotated, &projected);
 *         gte_ldtr(0, 0, 0);
 *         glyph = glyphAt(&rotated, &screen);
 *
 *         gte_SetRotMatrix(&D_800C9838);
 *         gte_SetTransMatrix(&D_800C9838);
 *
 *         dy = (s16)trans->vy - screen.vx;
 *         if (dy < 0 ? -dy : dy) >= 0xC8) return 0;
 *
 *         key = (u32)glyph->keyLo
 *             | ((u32)glyph->keyMid << 8)
 *             | ((u32)glyph->keyHi  << 16);
 *         if (lookupKey(key) == 0) return 0;
 *
 *         angle   = ratan2(-dy, offset.vx);
 *         clamped = angle >> 1;
 *         if      (clamped < -0x80) clamped = -0x80;
 *         else if (clamped >  0x80) clamped =  0x80;
 *         return (s16)clamped;
 *     }
 */
__asm__(".globl func_800BC218\nfunc_800BC218:\n\t.word 0x27BDFF78\n\t.word 0xAFB00078\n\t.word 0x00808021\n\t.word 0xAFB20080\n\t.word 0x00A09021\n\t.word 0xAFB1007C\n\t.word 0x00C08821\n\t.word 0x27A40018\n\t.word 0x00002821\n\t.word 0xAFBF0084\n\t.word 0x0C011F39\n\t.word 0x24060008\n\t.word 0x02202021\n\t.word 0x3C02800C\n\t.word 0x24425C44\n\t.word 0x2610FFC0\n\t.word 0x001080C0\n\t.word 0x02028021\n\t.word 0x27B10050\n\t.word 0x96020000\n\t.word 0x00000000\n\t.word 0x00021400\n\t.word 0x00021443\n\t.word 0xA7A20018\n\t.word 0x8BA7001B\n\t.word 0x9BA70018\n\t.word 0x8BA8001F\n\t.word 0x9BA8001C\n\t.word 0xABA70013\n\t.word 0xBBA70010\n\t.word 0xABA80017\n\t.word 0xBBA80014\n\t.word 0x0C0103F9\n\t.word 0x02202821\n\t.word 0x27A20010\n\t.word 0x8E2C0000\n\t.word 0x8E2D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8E2C0008\n\t.word 0x8E2D000C\n\t.word 0x8E2E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x8E4C0000\n\t.word 0x8E4D0004\n\t.word 0x8E4E0008\n\t.word 0x48CC2800\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0x27B00020\n\t.word 0xEA190000\n\t.word 0xEA1A0004\n\t.word 0xEA1B0008\n\t.word 0x02002021\n\t.word 0x0C02903E\n\t.word 0x27A50030\n\t.word 0x00003821\n\t.word 0x00E04021\n\t.word 0x00E04821\n\t.word 0xA7A20040\n\t.word 0x48C72800\n\t.word 0x48C83000\n\t.word 0x48C93800\n\t.word 0x02002021\n\t.word 0x0C028E1C\n\t.word 0x27A50070\n\t.word 0x00402021\n\t.word 0x3C0A800D\n\t.word 0x254A9838\n\t.word 0x8D4C0000\n\t.word 0x8D4D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8D4C0008\n\t.word 0x8D4D000C\n\t.word 0x8D4E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x3C07800D\n\t.word 0x24E79838\n\t.word 0x8CEC0014\n\t.word 0x8CED0018\n\t.word 0x48CC2800\n\t.word 0x8CEE001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x96420004\n\t.word 0x97A30070\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0x00021400\n\t.word 0x00028403\n\t.word 0x06010002\n\t.word 0x02001021\n\t.word 0x00021023\n\t.word 0x284200C8\n\t.word 0x1040001B\n\t.word 0x24050084\n\t.word 0x9083000E\n\t.word 0x9082000D\n\t.word 0x9084000F\n\t.word 0x00031A00\n\t.word 0x00431025\n\t.word 0x00042400\n\t.word 0x0C029176\n\t.word 0x00442025\n\t.word 0x10400012\n\t.word 0x00001021\n\t.word 0x87A50010\n\t.word 0x0C0107A1\n\t.word 0x00102023\n\t.word 0x00021843\n\t.word 0x00031400\n\t.word 0x00022403\n\t.word 0x2882FF80\n\t.word 0x14400005\n\t.word 0x28820081\n\t.word 0x14400007\n\t.word 0x00601021\n\t.word 0x0802F108\n\t.word 0x24030080\n\t.word 0x2403FF80\n\t.word 0x0802F10B\n\t.word 0x00601021\n\t.word 0x00001021\n\t.word 0x00021400\n\t.word 0x8FBF0084\n\t.word 0x8FB20080\n\t.word 0x8FB1007C\n\t.word 0x8FB00078\n\t.word 0x00021403\n\t.word 0x03E00008\n\t.word 0x27BD0088\n");


/**
 * @brief Thin wrapper that forwards to func_800BFFEC with no arguments.
 *
 * @note Purpose uncertain — appears to be a dispatch hook into another
 *       subsystem, possibly for resetting or (re)initializing state
 *       owned by func_800BFFEC's module.
 */
void func_800BC44C(void) {
    func_800BFFEC();
}


/**
 * @brief Walk the cmd-stream at @c D_800C96D0 to extract a halfword into @p out.
 *
 * Gated on @c (D_800C4D64->flag & 0x8): returns 0 immediately if the flag
 * is clear. Calls @c func_800AF004(D_800C96D0, 0) to get a pointer into
 * the stream, then interprets each halfword opcode:
 *   - @c 0xFF05 — end of stream; stop.
 *   - @c 0xFF0E — follow a link: jump to @c (D_800C96D0 + stream[1]).
 *   - otherwise — record @c stream[1] into @c *out, set @c found, advance.
 *
 * Returns 1 if any value was recorded, 0 otherwise.
 */
s32 func_800BC46C(u16 *out) {
    ScriptOp *stream;
    s32 found = 0;

    if ((D_800C4D64->textureFlags & POLYGON_TEXTURE_UNK_08) == 0) return 0;

    stream = func_800AF004(D_800C96D0, 0);
    if (stream != 0) {
        while (1) {
            if (stream->op == 0xFF05) break;
            if (stream->op == 0xFF0E) {
                stream = (ScriptOp *)(D_800C96D0 + stream->param);
            } else {
                found = 1;
                *out = stream->param;
                stream++;
            }
        }
    }
    return found;
}

/** Copies and negates vector components (rotation variant A). */
void func_800BC51C(VECTOR *src, VECTOR *dst) {
    dst->vx = src->vx;
    dst->vy = -src->vz;
    dst->vz = src->vy;
}

/** Copies and negates vector components (rotation variant B). */
void func_800BC544(VECTOR *src, VECTOR *dst) {
    dst->vx = src->vx;
    dst->vy = src->vz;
    dst->vz = -src->vy;
}



/**
 * @brief Dispatch to @c func_800C2C00 with the current two-word state blob.
 *
 * Packs @c D_800C9718 / @c D_800C9710 into a pair of 8-byte buffers on the
 * caller stack; forwards @p arg1..@p arg3 alongside @c D_800C96CC and the
 * magic @c 0x80122000 command code. The same pointer is passed as @c arg6
 * and @c arg8, with @c 0 as @c arg7 — @c func_800C2C00 reads both slots.
 */
void func_800BC570(s32 arg1, s32 arg2, s32 arg3) {
    U64 buf;
    U64 tmp;

    tmp.a = D_800C9718;
    tmp.b = D_800C9710;
    buf = tmp;

    func_800C2C00(arg3, D_800C96CC, 0x80122000, arg2, arg1, &buf, 0, &buf);
}

/**
 * @brief Map an @p arg0 slot kind (via @c func_800B00D8) into a hover/offset value.
 *
 * Runs the arg through @c func_800B00D8 to get an inner code, then returns
 * one of: @c -0x800, @c -0x400, @c 0x400, @c 0x800, or @c 0 based on
 * combined @p arg0 / inner-code membership:
 *   - inner code < 10 → @c -0x800 (too low)
 *   - inner code == 0x80 or @p arg0 in {2, 3} → @c -0x800
 *   - inner code in [0x20, 0x28] or == 0x84 → @c -0x400
 *   - inner code == 0x32 → @c 0x800
 *   - inner code == 0x30 or @p arg0 == 0x4F → @c 0x400
 *   - @p arg0 == 0x50 → @c 0x800
 *   - otherwise → @c 0
 *
 * @note Purpose uncertain — appears to be a UI hover-offset or similar
 *       lookup that shifts display based on slot type.
 */
s32 func_800BC5E0(s32 arg0) {
    s32 v = func_800B00D8(arg0);

    if ((u32)v < 0xA) return -0x800;
    if (v == 0x80 || arg0 == 2 || arg0 == 3) return -0x800;
    if ((u32)(v - 0x20) < 9 || v == 0x84) return -0x400;
    if (v == 0x32) return 0x800;
    if (v != 0x30 && arg0 != 0x4F) {
        return (arg0 == 0x50) << 11;
    }
    return 0x400;
}

/**
 * @brief Linear scan of @c D_800DBFB8 starting at @p start for a slot whose
 *        @c marker equals @p key.
 *
 * Returns the matching slot index on hit, or -1 on miss / when @p start is
 * already past @c D_800C5B50.
 *
 * @param key Marker byte value to search for.
 * @param start First index to scan.
 * @return Matching slot index, or -1 on no match.
 */
s32 func_800BC688(s32 key, s32 start) {
    s32 i;

    for (i = start; i < D_800C5B50; i++) {
        if (key == D_800DBFB8[i].marker) {
            return i;
        }
    }
    return -1;
}

/* StringTable and D_800C97D4 are declared in world.h. */

/**
 * @brief Copy a null-terminated string from the first offset table to @p dst.
 *
 * Looks up the byte offset for string @p idx in @c table->first, computes the
 * string's address (@c table + offset), and copies the null-terminated bytes
 * into @p dst.
 *
 * @param dst Destination buffer (must have room for the string + null).
 * @param idx Index into @c table->first.
 * @return @p dst (unchanged).
 */
u8 *func_800BC6E8(u8 *dst, s32 idx) {
    StringTable *table = D_800C97D4;
    s32 *offsets = table->first;
    u8 *src = (u8 *)table + offsets[idx];
    s32 i;

    i = 0;
    while ((dst[i] = src[i]) != 0) {
        i++;
    }
    return dst;
}

/**
 * @brief Append the string at @c table->first[idx] to the end of @p dst.
 *
 * Finds the null terminator of the existing @p dst string, then copies the
 * table-indexed string over it. Mirrors the idiom used by @c func_800BCE74.
 */
u8 *func_800BC744(u8 *dst, s32 idx) {
    StringTable *table = D_800C97D4;
    s32 *offsets = table->first;
    u8 *src = (u8 *)table + offsets[idx];
    s32 len;
    s32 i;
    u8 c;
    u8 new_var;

    len = 0;
    if (dst[0] != 0) {
        do {
            len++;
        } while (dst[len] != 0);
    }

    c = src[0];
    dst[len] = c;
    new_var = c != 0;
    i = 0;
    if (c != 0) {
        do {
            len++;
            i++;
            new_var = src[i];
            c = new_var;
            dst[len] = c;
        } while (new_var);
        len--;
    }
    return dst;
}

/**
 * @brief Copy a null-terminated string from the second offset table to @p dst.
 *
 * Variant of @c func_800BC6E8 that indexes @c table->second (the second
 * offset array, starting 0x78 bytes into the blob) instead of @c first.
 */
u8 *func_800BC7D0(u8 *dst, s32 idx) {
    StringTable *table = D_800C97D4;
    u8 *src = (u8 *)table + *(table->second + idx);
    s32 i;

    i = 0;
    while ((dst[i] = src[i]) != 0) {
        i++;
    }
    return dst;
}

/**
 * @brief Append a string from the second offset table to @p dst (strcat variant).
 *
 * Computes the length of the existing null-terminated string in @p dst, looks
 * up the source string at @c table->second[idx], and appends it (including the
 * terminating null) to @p dst.
 *
 * @param dst Destination buffer with an existing null-terminated string.
 * @param idx Index into @c table->second.
 * @return @p dst (unchanged).
 */
u8 *func_800BC82C(u8 *dst, s32 idx) {
    u8 new_var;
    StringTable *table = D_800C97D4;
    u8 *src = (u8 *)table + *(table->second + idx);
    s32 len;
    s32 i;
    u8 c;

    len = 0;
    if (dst[0] != 0) {
        do {
            len++;
        } while (dst[len] != 0);
    }

    c = src[0];
    dst[len] = c;
    new_var = c != 0;
    if (c != 0) {
        i = 0;
        do {
            len++;
            i++;
            new_var = src[i];
            c = new_var;
            dst[len] = c;
        } while (new_var);
    }
    return dst;
}


/**
 * @brief Zero-terminate buf and fill it with a magic spell's display name.
 *
 * Clears the first byte of @p buf before delegating to func_800BC8D8, which
 * resolves the magic name (via getMagicNamePtr) and copies glyphs into @p buf.
 *
 * @param buf Destination string buffer; first byte is zeroed before filling.
 * @param magicId Magic spell ID whose name to look up.
 */
void func_800BC8B8(u8 *buf, s32 magicId) {
    buf[0] = 0;
    func_800BC8D8(buf, magicId);
}

/**
 * @brief Append a magic-name string to @p dst (strcat variant).
 *
 * Looks up the magic name pointer via @c getMagicNamePtr and appends it
 * (including terminating null) to the existing null-terminated string in
 * @p dst.
 *
 * @param dst     Destination buffer with an existing null-terminated string.
 * @param magicId Magic ID to look up via @c getMagicNamePtr.
 * @return @p dst (unchanged).
 */
u8 *func_800BC8D8(u8 *dst, s32 magicId) {
    u8 new_var;
    u8 *src = getMagicNamePtr(magicId);
    s32 len;
    s32 i;
    u8 c;

    len = 0;
    if (dst[0] != 0) {
        do {
            len++;
        } while (dst[len] != 0);
    }

    c = src[0];
    dst[len] = c;
    new_var = c != 0;
    i = 0;
    if (c != 0) {
        do {
            len++;
            i++;
            new_var = src[i];
            c = new_var;
            dst[len] = c;
        } while (new_var);
        len--;
    }
    return dst;
}

/**
 * @brief Append the decimal string of @p num to @p dst.
 *
 * Converts @p num to its decimal digits, looks up the digit-0 character from
 * @c table->first[29] (the game's digit-character base), and appends the
 * digits (most significant first) to the null-terminated string in @p dst.
 * Null-terminates the result.
 *
 * @param dst Destination buffer with an existing null-terminated string.
 * @param num Integer to convert to decimal.
 * @return @p dst (unchanged).
 */
u8 *func_800BC974(u8 *dst, s32 num) {
    StringTable *table = D_800C97D4;
    u8 *digitBase = (u8 *)table + table->first[29];
    u8 digits[8];
    s32 len;
    s32 count;

    len = 0;
    if (dst[0] != 0) {
        do {
            len++;
        } while (dst[len] != 0);
    }

    count = 0;
    if (num != 0) {
        do {
            digits[count++] = num % 10;
            num /= 10;
        } while (num != 0);
    }

    if (count == 0) {
        digits[0] = 0;
        count = 1;
    }

    for (count--; count >= 0; count--, len++) {
        dst[len] = digitBase[0] + digits[count];
    }

    dst[len] = 0;
    return dst;
}


/**
 * @brief Zero-terminate buf and fill it with a name string via func_800BC974.
 *
 * Mirrors func_800BC8B8 but forwards to a different name resolver
 * (func_800BC974 reads from the table referenced by D_800C97D4).
 *
 * @param buf Destination string buffer; first byte is zeroed before filling.
 * @param id Identifier whose name to look up.
 */
void func_800BCA54(u8 *buf, s32 id) {
    buf[0] = 0;
    func_800BC974(buf, id);
}



/**
 * @brief Format a template string with up to four parameter substitutions.
 *
 * Fetches the template at @c D_800C9FE8 index @p idx and walks it character
 * by character. Each byte that isn't an @c 0x0A marker is looked up in the
 * @c D_800C97D4 character table and appended to @p dst. The two-byte sequence
 * @c 0x0A/0xFF terminates the template. When the byte following an @c 0x0A
 * is in the range @c 0x20..0x23, the corresponding parameter
 * (@p p1 / @p p2 / @p p3 / @p p4) is appended via @c strcat.
 *
 * @param dst Destination buffer.
 * @param idx Template index into @c D_800C9FE8.
 * @param p1  Substitution string for marker @c 0x0A @c 0x20.
 * @param p2  Substitution string for marker @c 0x0A @c 0x21.
 * @param p3  Substitution string for marker @c 0x0A @c 0x22.
 * @param p4  Substitution string for marker @c 0x0A @c 0x23.
 * @return @p dst (unchanged).
 */
u8 *func_800BCA74(u8 *dst, s32 idx, u8 *p1, u8 *p2, u8 *p3, u8 *p4) {
    TemplateTable *tpl = D_800C9FE8;
    s32 *toff = (s32 *)tpl;
    u8 *src = (u8 *)tpl + toff[idx];
    s32 i = 0;

    while (src[i] != 0x0A || src[i + 1] != 0xFF) {
        if (src[i] == 0x0A) {
            i++;
            if (src[i] >= 0x20) {
                s32 code = src[i] - 0x20;
                if (code == 0) {
                    if (p1 != NULL) strcat(dst, p1);
                } else if (code == 1) {
                    if (p2 != NULL) strcat(dst, p2);
                } else if (code == 2) {
                    if (p3 != NULL) strcat(dst, p3);
                } else if (code == 3) {
                    if (p4 != NULL) strcat(dst, p4);
                }
            }
        } else {
            u8 c = src[i];
            StringTable *chtable = D_800C97D4;
            s32 *offsets = chtable->first;
            u8 *s = (u8 *)chtable + offsets[c];
            s32 len = 0;
            s32 j;
            u8 ch;
            if (dst[0] != 0) {
                len = 1;
                len--;
                do {
                    len++;
                } while (dst[len] != 0);
            }
            j = 0;
            do {
                ch = s[j];
                dst[len] = s[j];
                if (ch == 0) break;
                len++;
                j++;
            } while (1);
        }
        i++;
    }
    return dst;
}

/**
 * @brief Variant of @c func_800BCA74 that clears @c dst[0] before formatting.
 *
 * Identical to @c func_800BCA74 except it writes @c '\0' to @p dst before
 * walking the template, so the destination starts empty regardless of any
 * prior contents.
 */
u8 *func_800BCC70(u8 *dst, s32 idx, u8 *p1, u8 *p2, u8 *p3, u8 *p4) {
    TemplateTable *tpl;
    s32 *toff;
    u8 *src;
    s32 i = 0;

    dst[0] = 0;
    tpl = D_800C9FE8;
    toff = (s32 *)tpl;
    src = (u8 *)tpl + toff[idx];

    while (src[i] != 0x0A || src[i + 1] != 0xFF) {
        if (src[i] == 0x0A) {
            i++;
            if (src[i] >= 0x20) {
                s32 code = src[i] - 0x20;
                if (code == 0) {
                    if (p1 != NULL) strcat(dst, p1);
                } else if (code == 1) {
                    if (p2 != NULL) strcat(dst, p2);
                } else if (code == 2) {
                    if (p3 != NULL) strcat(dst, p3);
                } else if (code == 3) {
                    if (p4 != NULL) strcat(dst, p4);
                }
            }
        } else {
            u8 c = src[i];
            StringTable *chtable = D_800C97D4;
            s32 *offsets = chtable->first;
            u8 *s = (u8 *)chtable + offsets[c];
            s32 len = 0;
            s32 j;
            u8 ch;
            if (dst[0] != 0) {
                len = 1;
                len--;
                do {
                    len++;
                } while (dst[len] != 0);
            }
            j = 0;
            do {
                ch = s[j];
                dst[len] = s[j];
                if (ch == 0) break;
                len++;
                j++;
            } while (1);
        }
        i++;
    }
    return dst;
}


/**
 * @brief Append an item name to @p dst (strcat variant).
 *
 * Looks up the item name via @c getItemName and appends it (including the
 * terminating null) to the existing null-terminated string in @p dst.
 *
 * @param dst    Destination buffer with an existing null-terminated string.
 * @param itemId Item ID passed to @c getItemName.
 * @return @p dst (unchanged).
 */
u8 *func_800BCE74(u8 *dst, s32 itemId) {
    u8 new_var;
    u8 *src = getItemName(itemId);
    s32 len;
    s32 i;
    u8 c;

    len = 0;
    if (dst[0] != 0) {
        do {
            len++;
        } while (dst[len] != 0);
    }

    c = src[0];
    dst[len] = c;
    new_var = c != 0;
    i = 0;
    if (c != 0) {
        do {
            len++;
            i++;
            new_var = src[i];
            c = new_var;
            dst[len] = c;
        } while (new_var);
        len--;
    }
    return dst;
}


/**
 * @brief Zero-terminate buf and fill it with an item name via func_800BCE74.
 *
 * Mirrors func_800BC8B8 / func_800BCA54 but targets the item-name resolver
 * (func_800BCE74 dispatches to getItemName internally).
 *
 * @param buf Destination string buffer; first byte is zeroed before filling.
 * @param statId Item whose name to look up.
 */
void func_800BCF10(u8 *buf, s32 statId) {
    buf[0] = 0;
    func_800BCE74(buf, statId);
}


/**
 * @brief Convert a 16-bit angle into a Vec3 position on a 128x48 tile grid.
 *
 * Treats @p angle as a signed 16-bit value and splits it into a section
 * index (angle / 128) and an offset within the section (angle % 128).
 * Writes the resulting world-space coordinates to @p out:
 *   - @c x = (offset - 0x40) * 2048     (centered, shifted by 11 bits)
 *   - @c z = (0x30 - section) * 2048
 *   - @c y = 0                          (flat on the XZ plane)
 *
 * Returns silently when @p out is NULL.
 *
 * @note @c angle is declared s32 (not s16) and the @c section=angle prelude
 *       is deliberate — it steers gcc's register allocation to match the
 *       target's @c v1/@c a0 pattern.
 *
 * @param angle s16-style angle (low 16 bits are significant).
 * @param out Output position vector; no-op when NULL.
 */
void func_800BCF30(s32 angle, Vec3 *out) {
    s32 section;
    s32 a;
    s16 offset;
    section = angle;
    if (out != 0) {
        a = (s16)section;
        section = a / 128;
        offset = a - section * 128;
        out->x = (offset - 0x40) << 11;
        out->z = (0x30 - section) << 11;
        out->y = 0;
    }
}



/**
 * @brief Look up an (id, param) pair in a scattered multi-subtable index.
 *
 * Uses the 5-bit scatter key at @c D_800D2440 to select up to 4 sub-ranges
 * from @c D_800C5D70. For each non-negative sub-range index, searches the
 * corresponding entry pool for a matching (id, param) pair.
 *
 * @param id Entry id to match (compared as halfword).
 * @param param Entry param byte to match.
 * @return Entry index (offset from pool base, divided by entry stride) on match,
 *         or -1 if no matching entry was found in any scanned sub-range.
 */
s32 func_800BCF84(s32 id, s32 param) {
    s8 *scatter = D_800C5D70[D_800D2440 & 0x1F].ranges;
    LookupBlob *blob = D_800C96F8;
    u8 *pool_base;
    u8 *entry_base = (u8 *)blob + blob->entry_base_off;
    s32 i;
    s32 t;
    LookupEntry *e;
    LookupEntry *e_end;

    pool_base = (u8 *)blob;
    for (i = 0; i < 4; i++) {
        t = scatter[i];
        if (t < 0) break;
        e = (LookupEntry *)(pool_base + (&blob->ranges[t])->start_off);
        e_end = (LookupEntry *)(pool_base + (&blob->ranges[t])->end_off);
        while (e < e_end) {
            if (id == e->id && param == e->param) {
                return ((u8 *)e - entry_base) >> 2;
            }
            e++;
        }
    }
    return -1;
}


/** Checks if a counter has reached threshold 0xBB8. */
s32 func_800BD040(void) {
    return g_gameState.mainData.party.gil >= 0xBB8;
}

/**
 * @brief Subtract a clamped value from the HP-like counter at g_gameState+0xB0C.
 */
s32 func_800BD058(s32 amount) {
    s32 base = (s32)&g_gameState;
    s32 max;

    if (amount >= 0) {
        max = *(s32 *)(base + 0xB0C);
        if ((u32)max < (u32)amount) {
            amount = max;
        }
    } else {
        amount = 0;
    }
    *(s32 *)(base + 0xB0C) = *(s32 *)(base + 0xB0C) - amount;
    return amount;
}



/**
 * @brief Test if a candidate slot fits the current polygon and insert it.
 *
 * Rejects the slot early when its @c angle is more than 0xC8 away from the
 * world camera @p worldAngle. Then requires both cmd-tag checks (against
 * @p arg1 and @c D_800C4D38) to pass via @c func_800A4670. On all checks
 * passing, dispatches @c func_800B00D8 on the slot's marker and forwards
 * the result to @c func_800A358C for insertion. Returns 1 when insertion
 * reports "not already present" (negative), 0 otherwise.
 *
 * @note Purpose uncertain — the return semantic is inverted from the
 * surrounding early-exit 0s, suggesting @c func_800A358C returns a
 * negative sentinel for "new".
 *
 * @param slot Candidate slot entry (read-only in this function).
 * @param arg1 First tag selector passed to the cmd check.
 * @param poly World block polygon.
 * @param worldAngle Current world camera angle for proximity test.
 * @return 1 if the slot was newly inserted, 0 otherwise or on rejection.
 */
s32 func_800BD09C(SlotEntry *slot, s32 arg1, WorldBlockPolygon *poly, s32 worldAngle) {
    s32 delta = slot->position.vy - worldAngle;
    s32 insertResult;
    s32 trigger;

    if (delta > 0) {
        if (delta >= 0xC8) return 0;
    } else if (worldAngle - slot->position.vy >= 0xC8) {
        return 0;
    }

    trigger = 1;
    if (func_800A4670(poly->groundType | (poly->textureFlags << 8) | (poly->walkabilityFlags << 16), arg1) == 0) {
        return 0;
    }
    if (func_800A4670(poly->groundType | (poly->textureFlags << 8) | (poly->walkabilityFlags << 16), D_800C4D38) == 0) {
        if (trigger) return 0;
    }
    insertResult = func_800A358C(func_800B00D8(slot->marker), slot, &slot->vec, trigger);
    if (insertResult < 0) return trigger;
    return 0;
}



/**
 * @brief Initialize scene-relative state from the template at @c D_800DD680 et al.
 *
 * No-op when the @c D_800C4DC8 flag is zero. Otherwise copies:
 *   - @c D_800DD698 → @c D_800C4D38 (primary cmd byte)
 *   - @c D_800DD680.vx → @c D_800C9868.vx
 *   - @c D_800DD680.vy → @c D_800C9868.vz  (Y/Z swap for PS1 coord system)
 *   - -@c D_800DD680.vz → @c D_800C9868.vy (Z negated)
 *   - @c D_800DD690[0..8] → @c D_800C9770[1] (the rotation slot)
 *   - @c D_800DD69C → @c D_800C4D3C (secondary cmd byte)
 * and calls @c worldPosToCell with the source vector and @c D_800C9770 buffer.
 */
void func_800BD180(void) {
    if (D_800C4DC8 != 0) {
        D_800C4D38 = D_800DD698;
        D_800C9868.vx = D_800DD680.vx;
        D_800C9868.vz = D_800DD680.vy;
        D_800C9868.vy = -D_800DD680.vz;
        worldPosToCell(&D_800DD680, D_800C9770);
        memcpy(&D_800C9770[1], D_800DD690, 8);
        D_800C4D3C = D_800DD69C;
    }
}

/**
 * @brief Arm scene state: stash source data into @c D_800DD680.. for later apply.
 *
 * Counterpart to @c func_800BD180. Sets the "armed" flag at @c D_800C4DC8,
 * copies the caller's 16-byte vector block into @c D_800DD680, the 8-byte
 * rotation blob into @c D_800DD690 (unaligned), and the two cmd bytes into
 * @c D_800DD698 / @c D_800DD69C. @c func_800BD180 consumes this state on
 * its next call.
 *
 * @param src 16-byte vector block (@c x, @c y, @c z, @c pad0C).
 * @param rot 8-byte rotation blob (caller may pass an unaligned address).
 * @param cmd Primary cmd byte, stored at @c D_800DD698.
 * @param cmd2 Secondary cmd byte, stored at @c D_800DD69C.
 */
void func_800BD22C(VECTOR *src, u8 *rot, s32 cmd, s32 cmd2) {
    D_800C4DC8 = 1;
    D_800DD698 = cmd;
    D_800DD680 = *src;
    memcpy(D_800DD690, rot, 8);
    D_800DD69C = cmd2;
}



/**
 * @brief Compute two coarse-angle outputs for the current active slot.
 *
 * Looks up the active slot index at @c D_800C5C2C; returns 0 if no slot
 * is active (index < 0). Otherwise converts the slot's (x, -z) pair to an
 * angle via @c func_800A5DC8, then splits the s16 result into a "fine"
 * (mod 128, doubled) and "coarse" (div 128, doubled) halfword output.
 * Either output pointer may be NULL to skip that write.
 *
 * @param outLow  Destination for the fine angle component (may be NULL).
 * @param outHigh Destination for the coarse angle component (may be NULL).
 * @return 1 when the slot is active, 0 otherwise.
 */
s32 func_800BD2A0(s16 *outLow, s16 *outHigh) {
    s32 slotIdx = D_800C5C2C;
    s32 vec[3];
    s32 angle;
    s16 s16angle;
    s32 result = 0;

    if (slotIdx >= 0) {
        SlotEntry *slot = &D_800DBFB8[slotIdx];
        s32 *vp;
        vec[0] = slot->position.vx;
        vp = vec;
        vp[1] = -slot->position.vz;
        vp[2] = slot->position.vy;
        angle = func_800A5DC8(vec[0], vec[1]);

        s16angle = (s16)angle;
        if (outLow != 0) {
            s16angle = (s16)angle;
            *outLow = (s16angle % 128) << 1;
        }
        if (outHigh != 0) {
            *outHigh = (s16angle / 128) << 1;
        }
        result = 1;
    }
    return result;
}


/**
 * @brief Twin of @c func_800BD2A0 that reads the secondary slot index.
 *
 * Identical logic to @c func_800BD2A0 except the slot index is sourced
 * from @c D_800C5C28 (vs @c D_800C5C2C). Used for the companion slot in
 * the dual-slot tracking scheme.
 *
 * @param outLow  Destination for the fine angle component (may be NULL).
 * @param outHigh Destination for the coarse angle component (may be NULL).
 * @return 1 when the slot is active, 0 otherwise.
 */
s32 func_800BD380(s16 *outLow, s16 *outHigh) {
    s32 slotIdx = D_800C5C28;
    s32 vec[3];
    s32 angle;
    s16 s16angle;
    s32 result = 0;

    if (slotIdx >= 0) {
        SlotEntry *slot = &D_800DBFB8[slotIdx];
        s32 *vp;
        vec[0] = slot->position.vx;
        vp = vec;
        vp[1] = -slot->position.vz;
        vp[2] = slot->position.vy;
        angle = func_800A5DC8(vec[0], vec[1]);

        s16angle = (s16)angle;
        if (outLow != 0) {
            s16angle = (s16)angle;
            *outLow = (s16angle % 128) << 1;
        }
        if (outHigh != 0) {
            *outHigh = (s16angle / 128) << 1;
        }
        result = 1;
    }
    return result;
}


/**
 * @brief Third variant of the slot angle splitter, sourcing @c D_800C5C24.
 *
 * Same logic as @c func_800BD2A0 / @c func_800BD380 but reads the slot
 * index from @c D_800C5C24.
 */
s32 func_800BD460(s16 *outLow, s16 *outHigh) {
    s32 slotIdx = D_800C5C24;
    s32 vec[3];
    s32 angle;
    s16 s16angle;
    s32 result = 0;

    if (slotIdx >= 0) {
        SlotEntry *slot = &D_800DBFB8[slotIdx];
        s32 *vp;
        vec[0] = slot->position.vx;
        vp = vec;
        vp[1] = -slot->position.vz;
        vp[2] = slot->position.vy;
        angle = func_800A5DC8(vec[0], vec[1]);

        s16angle = (s16)angle;
        if (outLow != 0) {
            s16angle = (s16)angle;
            *outLow = (s16angle % 128) << 1;
        }
        if (outHigh != 0) {
            *outHigh = (s16angle / 128) << 1;
        }
        result = 1;
    }
    return result;
}


/**
 * @brief Populate @c field46 from one of two selector tables based on mode.
 *
 * When @c D_800C971C is non-zero, picks from a 4-entry "zone" table using
 * @c (sel69 & 3); otherwise picks from a 5-entry table using
 * @c (sel68 & 0x1F). The final post-pass ORs in 0x40 when the matching
 * @c flag66 bit is set (0x10 in mode A, 0x08 in mode B). Entries outside
 * the covered range leave @c field46 untouched.
 *
 * @note The 5-case switch emits @c jtbl_80098770 at overlay offset 0x770
 *       (mid-rodata between @c we_dispatch and @c we_dispatch2 subsegments
 *       — see @c world.ovl.yaml).
 */
void func_800BD540(Entity *e) {
    if (D_800C971C != 0) {
        switch (e->sel69 & 3) {
            case 0: e->field46 = 0x3F;  break;
            case 1: e->field46 = 0x23E; break;
            case 2: e->field46 = 0x3E;  break;
        }
        if ((e->flag66 & 0x10) != 0) {
            e->field46 |= 0x40;
        }
    } else {
        switch (e->sel68 & 0x1F) {
            case 0: e->field46 = 0x11D; break;
            case 1: e->field46 = 0x10D; break;
            case 2: e->field46 = 0x101; break;
            case 3: e->field46 = 0x100; break;
            case 4: e->field46 = 0x180; break;
        }
        if ((e->flag66 & 0x8) != 0) {
            e->field46 |= 0x40;
        }
    }
}


/**
 * @brief Classify a @c SlotTarget against an expected @p kind.
 *
 * Returns a small result code:
 *   - -1: @p kind is 0xFF, mismatch, or out-of-zone.
 *   - For @p kind == 0: 0 when @c sb1F == 1; 1 when @c sb1E == -1 && @c sb1F == 0.
 *   - For @p kind == 1: 2 when @c sb1F == 1.
 *   - Any other @p kind: -1.
 *
 * The @c byte3 "zone" byte must be 1 or 2 for any non-default return.
 */
s32 func_800BD640(u8 kind, SlotTarget *t) {
    s32 result = -1;

    if (kind == 0xFF) {
        return -1;
    }
    if (kind == 0) {
        if ((u32)(t->byte3 - 1) < 2) {
            if (t->sb1F == 1) {
                result = 0;
            } else if (t->sb1E == -1 && t->sb1F == 0) {
                result = 1;
            }
        }
    } else if (kind == 1) {
        if ((u32)(t->byte3 - 1) < 2 && t->sb1F == 1) {
            result = 2;
        }
    }
    return result;
}
