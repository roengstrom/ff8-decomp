#include "common.h"
#include "battle.h"
#include "psxsdk/libgte.h"
#include "battle/bc_object8.h"
#include "battle/bc_object12.h"
#include "battle/bc_object9.h"

extern u8 D_800F1A5C[];
extern u8 D_800F1A54[];
s32 func_800C0CB8(s32, s32);
void func_800C29C4(s32, s32);
s32 func_800BD3A0(void);
void func_800BD230(void);
void func_800C2AB0(BattleEffectSlot *, s32);
void func_800C63D4(BattleEffectSlot *, s32);

/**
 * @brief Process render state machine for an entity.
 *
 * Reads state byte at offset 0xD of the entity. In state 0, calls
 * func_800BD3A0 to search for available render slots; if none found
 * (returns 0), advances to state 1. In state 1, calls func_800BD230
 * and writes 0xFF to byte 1 of the pointer at offset 0x10, returning 2.
 *
 * @param a0 Pointer to entity state structure.
 * @return 0 if slot search found a match, 2 if render setup completed.
 */
s32 func_800BF0E8(u8 *a0) {
    u8 state = a0[0xD];
    u8 *ptr = *(u8 **)(a0 + 0x10);

    switch (state) {
    case 0:
        if (func_800BD3A0() != 0) {
            return 0;
        }
        a0[0xD] = a0[0xD] + 1;
    case 1:
        func_800BD230();
        *(u8 *)(ptr + 1) = 0xFF;
        return 2;
    }
}

INCLUDE_ASM("asm/ovl/battle/nonmatchings/bc_object12", func_800BF168);

__asm__(".globl func_800BF308\nfunc_800BF308:\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x00808821\n\t.word 0xAFB00010\n\t.word 0x3C10800F\n\t.word 0xAFBF001C\n\t.word 0xAFB20018\n\t.word 0x8E320010\n\t.word 0x9224000D\n\t.word 0x8E0316A4\n\t.word 0x10800005\n\t.word 0x24020001\n\t.word 0x1082001C\n\t.word 0x00001021\n\t.word 0x0802FD0A\n\t.word 0x00000000\n\t.L800BF348:\n\t.word 0x0C02F596\n\t.word 0x00000000\n\t.word 0x8E0216A4\n\t.word 0x00000000\n\t.word 0x90430001\n\t.word 0x240200ED\n\t.word 0x14620003\n\t.word 0x3C03800F\n\t.word 0x0802FCDD\n\t.word 0x24020002\n\t.L800BF370:\n\t.word 0x24020001\n\t.L800BF374:\n\t.word 0xA06216A0\n\t.word 0x3C04800F\n\t.word 0x0C068000\n\t.word 0x24841698\n\t.word 0x3C03800F\n\t.word 0x8C62EC5C\n\t.word 0x00000000\n\t.word 0x34420010\n\t.word 0xAC62EC5C\n\t.word 0x9222000D\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0x0802FD09\n\t.word 0xA222000D\n\t.L800BF3AC:\n\t.word 0x90630001\n\t.word 0x240200ED\n\t.word 0x1462000C\n\t.word 0x3C02800F\n\t.word 0x904216A1\n\t.word 0x00000000\n\t.word 0x14440018\n\t.word 0x00001021\n\t.word 0x3C02800F\n\t.word 0x904202F4\n\t.word 0x00000000"); /* 0xD0 */

__asm__(".globl func_800BF3D8\nfunc_800BF3D8:\n\t.word 0x14400012\n\t.word 0x240200FF\n\t.word 0x0802FD07\n\t.word 0xA2420001\n.L800BF3E8:\n\t.word 0x0C02F519\n\t.word 0x00000000\n\t.word 0x1440000C\n\t.word 0x00000000\n\t.word 0x0C02F542\n\t.word 0x00000000\n\t.word 0x3C02800F\n\t.word 0x8C43EC5C\n\t.word 0x2404FFEF\n\t.word 0x00641824\n\t.word 0xAC43EC5C\n\t.word 0x240200FF\n\t.word 0xA2420001\n.L800BF41C:\n\t.word 0x0802FD0A\n\t.word 0x24020002\n.L800BF424:\n\t.word 0x00001021\n.L800BF428:\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x6C */

INCLUDE_ASM("asm/ovl/battle/nonmatchings/bc_object12", func_800BF444);


INCLUDE_ASM("asm/ovl/battle/nonmatchings/bc_object12", func_800BF5C4);

__asm__(".globl func_800BF7E8\nfunc_800BF7E8:\n\t.word 0x27BDFFE8\n\t.word 0x00802821\n\t.word 0x3C04800F\n\t.word 0xAFBF0010\n\t.word 0x90A3000C\n\t.word 0x2484F2D0\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x00441821\n\t.word 0x8C620008\n\t.word 0x00000000\n\t.word 0x3042001A\n\t.word 0x14400008\n\t.word 0x00000000\n\t.word 0x8C620074\n\t.word 0x00000000\n\t.word 0x9442002C\n\t.word 0x00000000\n\t.word 0x30420140\n\t.word 0x1040000D\n\t.word 0x00001021\n.L800BF848:\n\t.word 0x90A2000C\n\t.word 0x24050010\n\t.word 0x00022080\n\t.word 0x00822021\n\t.word 0x000420C0\n\t.word 0x00822023\n\t.word 0x00042080\n\t.word 0x3C02800F\n\t.word 0x2442F2D0\n\t.word 0x0C02D704\n\t.word 0x00822021\n\t.word 0x24020002\n.L800BF878:\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xA0 */

/**
 * @brief Copy animation state between two battle slots.
 *
 * Skips when D_800EEC5C has bit 0x10 set or the source byte's bit 3 is
 * clear. Both slot indices are derived from the source byte: bits 0..7
 * select the destination, bits 6..7 the source.
 */
void func_800BF888(u8 *a0) {
    BattleEffectSlot *dst;
    BattleEffectSlot *src;

    if ((D_800EEC5C & 0x10) != 0) {
        return;
    }
    if ((a0[3] & 8) == 0) {
        return;
    }
    dst = &D_800EF2D0[a0[0]];
    src = &D_800EF2D0[a0[3] >> 6];
    *(s16 *)((u8 *)dst + 0x1C) = *(s16 *)((u8 *)src + 0x14);
    *(s16 *)((u8 *)dst + 0x20) = *(s16 *)((u8 *)src + 0x18);
    func_800C2AB0(dst, 0x16);
    func_800C63D4(src, 9);
}

__asm__(".globl func_800BF92C\nfunc_800BF92C:\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x90820004\n\t.word 0x00000000\n\t.word 0x2C420010\n\t.word 0x10400017\n\t.word 0x3C030030\n\t.word 0x8C820008\n\t.word 0x00000000\n\t.word 0x00431024\n\t.word 0x10400003\n\t.word 0x24020003"); /* 0x30 */

__asm__(".globl func_800BF95C\nfunc_800BF95C:\n\t.word 0x14A2001F\n\t.word 0x00000000\n.L800BF964:\n\t.word 0x8C830074\n\t.word 0x00000000\n\t.word 0x9462002C\n\t.word 0x00000000\n\t.word 0x30420140\n\t.word 0x10400007\n\t.word 0x24020001\n\t.word 0x10A00016\n\t.word 0x00000000\n\t.word 0x0C030AAC\n\t.word 0xA0620002\n\t.word 0x0802FE77\n\t.word 0x00000000\n.L800BF998:\n\t.word 0x0802FE77\n\t.word 0xA0620002\n.L800BF9A0:\n\t.word 0x10A0000C\n\t.word 0x00000000\n\t.word 0x8C820074\n\t.word 0x00000000\n\t.word 0x9442002C\n\t.word 0x00000000\n\t.word 0x30420140\n\t.word 0x10400005\n\t.word 0x00000000\n\t.word 0x0C030AAC\n\t.word 0x00000000"); /* 0x70 */

__asm__(".globl func_800BF9CC\nfunc_800BF9CC:\n\t.word 0x0802FE77\n\t.word 0x00000000\n.L800BF9D4:\n\t.word 0x0C030AE2\n\t.word 0x00000000\n.L800BF9DC:\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x20 */

__asm__(".globl func_800BF9EC\nfunc_800BF9EC:\n\t.word 0x27BDFFD8\n\t.word 0xAFB3001C\n\t.word 0x00809821\n\t.word 0x24040018\n\t.word 0xAFBF0024\n\t.word 0xAFB40020\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0x0C02CDA6\n\t.word 0xAFB00010\n\t.word 0x9263000D\n\t.word 0x00000000\n\t.word 0x14600028\n\t.word 0x00409021\n\t.word 0x240500F0\n\t.word 0x24061000\n\t.word 0x26500008\n\t.word 0x86620018\n\t.word 0x02003821\n\t.word 0x00022080\n\t.word 0x00822021\n\t.word 0x000420C0\n\t.word 0x00822023\n\t.word 0x00042080\n\t.word 0x3C02800F\n\t.word 0x2442F2D0\n\t.word 0x0C02CE58"); /* 0x6C */

__asm__(".globl func_800BFA58\nfunc_800BFA58:\n\t.word 0x00822021\n\t.word 0x0C02DAA7\n\t.word 0x00000000\n\t.word 0x02002021\n\t.word 0x26650018\n\t.word 0x26460010\n\t.word 0x0C010379\n\t.word 0x26470014\n\t.word 0x86630018\n\t.word 0x00000000\n\t.word 0x28620020\n\t.word 0x14400004\n\t.word 0x24020020\n\t.word 0x28620121\n\t.word 0x14400002\n\t.word 0x24020120\n.L800BFA98:\n\t.word 0xA6620018\n.L800BFA9C:\n\t.word 0x8663001A\n\t.word 0x00000000\n\t.word 0x28620020\n\t.word 0x14400004\n\t.word 0x24020020\n\t.word 0x28620099\n\t.word 0x14400002\n\t.word 0x24020098\n.L800BFABC:\n\t.word 0xA662001A\n.L800BFAC0:\n\t.word 0x9265000C\n\t.word 0x96620018\n\t.word 0x9663000E\n\t.word 0x9264000D\n\t.word 0x00431023\n\t.word 0x00051880\n\t.word 0x00651821\n\t.word 0x00031880\n\t.word 0x00042040\n\t.word 0xA6420000\n\t.word 0x3C02800E\n\t.word 0x24423F1C\n\t.word 0x00822021\n\t.word 0x00648021\n\t.word 0x92020000\n\t.word 0x9663001A\n\t.word 0x00021600\n\t.word 0x00021603\n\t.word 0x00621821\n\t.word 0xA6430002\n\t.word 0x92020001\n\t.word 0x00000000\n\t.word 0x14400004\n\t.word 0x00002021\n\t.word 0x8E62001C\n\t.word 0x0802FED6\n\t.word 0xAE420004\n.L800BFB2C:\n\t.word 0x00802821\n\t.word 0x0C010229\n\t.word 0x00803021\n\t.word 0x2664001C\n\t.word 0x92050001\n\t.word 0x26460004\n\t.word 0x30A5000F\n\t.word 0x0C010246\n\t.word 0x00052A00\n\t.word 0x24020004\n\t.word 0xA2420007\n.L800BFB58:\n\t.word 0x92740010\n\t.word 0x24020045\n\t.word 0x12820006\n\t.word 0x3C028010\n\t.word 0x8C44A5E8\n\t.word 0x8E450000\n\t.word 0x8E470004\n\t.word 0x0802FEF0\n\t.word 0x26660010\n.L800BFB7C:\n\t.word 0x24020046\n\t.word 0x3C108010\n\t.word 0x26710010\n\t.word 0xA2620010\n\t.word 0x8E04A5E8\n\t.word 0x8E450000\n\t.word 0x8E470004\n\t.word 0x0C034355\n\t.word 0x02203021\n\t.word 0xA2740010\n\t.word 0x8E04A5E8"); /* 0x150 */

__asm__(".globl func_800BFBA8\nfunc_800BFBA8:\n\t.word 0x96420002\n\t.word 0x8E470004\n\t.word 0x2442FFF4\n\t.word 0xA6420002\n\t.word 0x8E450000\n\t.word 0x02203021\n.L800BFBC0:\n\t.word 0x0C034355\n\t.word 0x00000000\n\t.word 0x0C02CDAE\n\t.word 0x24040018\n\t.word 0x9263000D\n\t.word 0x00000000\n\t.word 0x24630001\n\t.word 0x306200FF\n\t.word 0x2C42000A\n\t.word 0x38420001\n\t.word 0x00021040\n\t.word 0xA263000D\n\t.word 0x8FBF0024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x6C */

__asm__(".globl func_800BFC14\nfunc_800BFC14:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFBF0014\n\t.word 0x92020002\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x10400006\n\t.word 0x3C04800F\n\t.word 0x92020003\n\t.word 0x00000000\n\t.word 0x30420010\n\t.word 0x10400051\n\t.word 0x00000000\n.L800BFC4C:\n\t.word 0x3C05800C\n\t.word 0x24841940\n\t.word 0x0C02CAC0\n\t.word 0x24A5F9EC\n\t.word 0x00404821\n\t.word 0x1120004A\n\t.word 0x00000000\n\t.word 0xA120000C\n\t.word 0xA120000D\n\t.word 0x92020000\n\t.word 0x00000000\n\t.word 0xA5220018\n\t.word 0x92030003\n\t.word 0x00000000\n\t.word 0x30620004\n\t.word 0x10400003\n\t.word 0x24080008\n\t.word 0x0802FF2A\n\t.word 0x24020010\n.L800BFC98:\n\t.word 0x30620010\n\t.word 0x10400005\n\t.word 0x00004021\n\t.word 0x24020045\n.L800BFCA8:\n\t.word 0xA1220010\n\t.word 0x0802FF54\n\t.word 0xA1200011\n.L800BFCB4:\n\t.word 0x96050006\n\t.word 0x00000000\n\t.word 0x28A22710\n\t.word 0x1040000D\n\t.word 0x24062710\n\t.word 0x3C046666\n\t.word 0x34846667\n\t.word 0x28C20002\n.L800BFCD4:\n\t.word 0x14400008\n\t.word 0x00C40018\n\t.word 0x000617C3\n\t.word 0x00005810\n\t.word 0x000B1883\n\t.word 0x00623023\n\t.word 0x00A6102A\n\t.word 0x1440FFF8\n\t.word 0x28C20002\n.L800BFCF8:\n\t.word 0x25270010\n\t.word 0x00004021\n\t.word 0x3C0A6666\n\t.word 0x354A6667\n.L800BFD08:\n\t.word 0x00A6001A\n\t.word 0x00002012\n\t.word 0x00002810\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00CA0018\n\t.word 0x25080004\n\t.word 0x000617C3\n\t.word 0x00005810\n\t.word 0x000B1883\n\t.word 0x00623023\n\t.word 0x24840038\n\t.word 0xA0E40000\n\t.word 0x04A00003\n\t.word 0x24E70001\n\t.word 0x1CC0FFF0\n\t.word 0x00000000\n.L800BFD4C:\n\t.word 0xA0E00000\n.L800BFD50:\n\t.word 0xA528000E\n\t.word 0x92020003\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x10400006\n\t.word 0x3C030040\n\t.word 0x34638040\n\t.word 0x24020001\n\t.word 0xA122000C\n\t.word 0x0802FF63\n\t.word 0xAD23001C\n.L800BFD7C:\n\t.word 0x3C020080\n\t.word 0x34428080\n\t.word 0xA120000C\n\t.word 0xAD22001C\n.L800BFD8C:\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x18C */

__asm__(".globl func_800BFDA0\nfunc_800BFDA0:\n\t.word 0x3C0396F9\n\t.word 0x34636F97\n\t.word 0x3C02800F\n\t.word 0x2442F2D0\n\t.word 0x00821023\n\t.word 0x00430018\n\t.word 0x27BDFFE8\n\t.word 0x3C02FF77\n\t.word 0x3442FFFF\n\t.word 0x00C23824\n\t.word 0x3C06800F\n\t.word 0x24C6D148\n\t.word 0x30A5FFFF\n\t.word 0xAFBF0010\n\t.word 0x00004012\n\t.word 0x00081883\n\t.word 0x00031040\n\t.word 0x00431021\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x00021100\n\t.word 0x00461021\n\t.word 0x8C460018\n\t.word 0x3C020088\n\t.word 0x00C23024\n\t.word 0x0C02D71C\n\t.word 0x00E63025\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x7C */


__asm__(".globl func_800BFE1C\nfunc_800BFE1C:\n\t.word 0x27BDFFE0\n\t.word 0xAFB20018\n\t.word 0x00809021\n\t.word 0xAFBF001C\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x92430000\n\t.word 0x00000000\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x3C03800F\n\t.word 0x2470F2D0\n\t.word 0x0C0287DD\n\t.word 0x00508821\n\t.word 0x92230004\n\t.word 0x2402008C\n\t.word 0x14620003\n\t.word 0x00000000\n\t.word 0x0C04F800\n\t.word 0x24040003\n\t.L800BFE78:\n\t.word 0x8E220000\n\t.word 0x24030002\n\t.word 0x30420012\n\t.word 0x1443008D\n\t.word 0x00000000\n\t.word 0x96420004\n\t.word 0x00000000\n\t.word 0x30420004\n\t.word 0x1040001E\n\t.word 0x00000000\n\t.word 0x8E220008\n\t.word 0x00000000\n\t.word 0x3042001A\n\t.word 0x14400019\n\t.word 0x00000000\n\t.word 0x8E220074\n\t.word 0x00000000\n\t.word 0x9442002C\n\t.word 0x00000000\n\t.word 0x30420140"); /* 0xAC */

__asm__(".globl func_800BFEC8\nfunc_800BFEC8:\n\t.word 0x14400012\n\t.word 0x02202021\n\t.word 0x96450004\n\t.word 0x8E460008\n\t.word 0x0C02FF68\n\t.word 0x30A5FFFB\n\t.word 0x3C04800F\n\t.word 0x24841940\n\t.word 0x3C05800C\n\t.word 0x0C02CAA1\n\t.word 0x24A5F7E8\n\t.word 0x3C0496F9"); /* 0x30 */

__asm__(".globl func_800BFEF8\nfunc_800BFEF8:\n\t.word 0x34846F97\n\t.word 0x02301823\n\t.word 0x00640018\n\t.word 0x00004012\n\t.word 0x00081883\n\t.word 0x0802FFC9\n\t.word 0xA043000C\n.L800BFF14:\n\t.word 0x96450004\n\t.word 0x8E460008\n\t.word 0x0C02FF68\n\t.word 0x02202021\n.L800BFF24:\n\t.word 0x92420002\n\t.word 0x00000000\n\t.word 0x30420040\n\t.word 0x10400012\n\t.word 0x02202021"); /* 0x40 */

__asm__(".globl func_800BFF38\nfunc_800BFF38:\n\t.word 0x3C05800E\n\t.word 0x0C03248B\n\t.word 0x24A53F44\n\t.word 0x02202021\n\t.word 0x0C0318F5\n\t.word 0x24050007\n\t.word 0x2404000D\n\t.word 0x24050008\n\t.word 0x2630001C\n\t.word 0x0C031248\n\t.word 0x02003021\n\t.word 0x2404000E\n\t.word 0x24050010\n\t.word 0x0C031248\n\t.word 0x02003021\n\t.word 0x0802FFEA\n\t.word 0x3C04800F\n.L800BFF7C:\n\t.word 0x8E420008\n\t.word 0x3C030001\n\t.word 0x00431024\n\t.word 0x14400004\n\t.word 0x00000000\n\t.word 0x92450001\n\t.word 0x0C02FE4B\n\t.word 0x02202021\n.L800BFF9C:\n\t.word 0x0C02D5AE\n\t.word 0x02202021\n\t.word 0x3C04800F\n.L800BFFA8:\n\t.word 0x8C83EC5C\n\t.word 0x3C021000\n\t.word 0x00621024\n\t.word 0x1440000C\n\t.word 0x3C02EFFF\n\t.word 0x92420003\n\t.word 0x00000000\n\t.word 0x30420002\n\t.word 0x1040000A\n\t.word 0x00002021\n\t.word 0x24050001\n\t.word 0x00803021\n\t.word 0x0C031B4F\n\t.word 0x240700FF\n\t.word 0x0802FFFD\n\t.word 0x00000000\n.L800BFFE8:\n\t.word 0x3442FFFF\n\t.word 0x00621024\n\t.word 0xAC82EC5C\n.L800BFFF4:\n\t.word 0x92420002\n\t.word 0x00000000\n\t.word 0x30430030\n\t.word 0x24020020\n\t.word 0x1062000E\n\t.word 0x28620021\n\t.word 0x10400005\n\t.word 0x24020010\n\t.word 0x10620008\n\t.word 0x02202021\n\t.word 0x08030014\n\t.word 0x00000000\n.L800C0024:\n\t.word 0x24020030\n\t.word 0x14620009\n\t.word 0x02202021\n\t.word 0x08030012\n\t.word 0x24050026\n.L800C0038:\n\t.word 0x08030012\n\t.word 0x24050027\n.L800C0040:\n\t.word 0x02202021\n\t.word 0x24050028\n.L800C0048:\n\t.word 0x0C032509\n\t.word 0x00000000\n.L800C0050:\n\t.word 0x0C02FE22\n\t.word 0x02402021\n\t.word 0x0C02FF05\n\t.word 0x02402021\n\t.word 0x9243000C\n\t.word 0x240200FF\n\t.word 0x10620014\n\t.word 0x00601021\n\t.word 0x00021880\n\t.word 0x00621821\n\t.word 0x000318C0\n\t.word 0x00621823\n\t.word 0x00031880\n\t.word 0x3C02800F\n\t.word 0x2442F2D0\n\t.word 0x00628821\n\t.word 0x96450010\n\t.word 0x8E460014"); /* 0x160 */

__asm__(".globl func_800C0098\nfunc_800C0098:\n\t.word 0x0C02D71C\n\t.word 0x02202021\n\t.word 0x9245000D\n\t.word 0x0C02FE4B\n\t.word 0x02202021\n\t.word 0x0C02D5AE\n\t.word 0x02202021\n\t.word 0x0C02FF05\n\t.word 0x2644000C\n.L800C00BC:\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x40 */

/**
 * @brief Call func_800BFE1C for each of count entries at stride 0x18.
 *
 * Iterates count times, calling func_800BFE1C with a pointer that
 * advances by 0x18 bytes each iteration.
 *
 * @param ptr Base pointer to first entry.
 * @param count Number of entries to process.
 */
void func_800C00D8(u8 *ptr, s32 count) {
    s32 i = 0;
    while (i < count) {
        u8 *cur = ptr;
        ptr += 0x18;
        func_800BFE1C(cur);
        i++;
    }
}

extern u8 D_800F1940[];
extern u8 D_800F16C0[];

/**
 * @brief Initialize D_800F1940 buffer via func_800B2A00 and return it.
 *
 * Calls func_800B2A00 with D_800F1940, D_800F16C0, size 0x20, and count 0x14.
 *
 * @return Pointer to D_800F1940.
 */
u8 *func_800C0134(void) {
    u8 *buf = D_800F1940;
    func_800B2A00(buf, D_800F16C0, 0x20, 0x14);
    return buf;
}

__asm__(".globl func_800C0178\nfunc_800C0178:\n\t.word 0x27BDFFD8\n\t.word 0xAFB10014\n\t.word 0x00808821\n\t.word 0xAFB20018\n\t.word 0x00A09021\n\t.word 0xAFB3001C\n\t.word 0x00C09821\n\t.word 0xAFB00010\n\t.word 0x00E08021\n\t.word 0xAFBF0020\n\t.word 0x0C02CDA6"); /* 0x2C */

__asm__(".globl func_800C01A4\nfunc_800C01A4:\n\t.word 0x24040050\n\t.word 0x86430000\n\t.word 0x86240000\n\t.word 0x00403021\n\t.word 0x00641823\n\t.word 0xACC30000\n\t.word 0x86420002\n\t.word 0x86230002\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0xACC20004\n\t.word 0x86430004\n\t.word 0x86240004\n\t.word 0x8CC20000\n\t.word 0x8CC50004\n\t.word 0x00641823\n\t.word 0x00451025\n\t.word 0x00431025\n\t.word 0x10400012\n\t.word 0xACC30008\n\t.word 0x00C02021\n\t.word 0x24900020\n\t.word 0x0C02D47E\n\t.word 0x02002821\n\t.word 0x02002021\n\t.word 0x02602821\n\t.word 0x0C0103E9\n\t.word 0x00408021\n\t.word 0x3C0268DB\n\t.word 0x34428BAD\n\t.word 0x00108300\n\t.word 0x02020018\n\t.word 0x001087C3\n\t.word 0x00004010\n\t.word 0x000812C3\n\t.word 0x08030092\n\t.word 0x00508023\n.L800C0238:\n\t.word 0x02002021\n\t.word 0x0C01049D\n\t.word 0x02602821\n\t.word 0x24101000\n.L800C0248:\n\t.word 0x86220000\n\t.word 0x86430000\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x00021FC2\n\t.word 0x00431021\n\t.word 0x00021043\n\t.word 0xAE620014\n\t.word 0x86220002\n\t.word 0x86430002\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x00021FC2\n\t.word 0x00431021\n\t.word 0x00021043\n\t.word 0xAE620018\n\t.word 0x86220004\n\t.word 0x86430004\n\t.word 0x24040050\n\t.word 0x00431021\n\t.word 0x00021FC2\n\t.word 0x00431021\n\t.word 0x00021043\n\t.word 0x0C02CDAE\n\t.word 0xAE62001C\n\t.word 0x00101400\n\t.word 0x00021403\n\t.word 0x8FBF0020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x130 */

__asm__(".globl func_800C02D4\nfunc_800C02D4:\n\t.word 0x27BDFFD0\n\t.word 0xAFB50024\n\t.word 0x0080A821\n\t.word 0x00003021\n\t.word 0xAFB60028\n\t.word 0x00A0B021\n\t.word 0x32C5FFFF\n\t.word 0x3C07800F\n\t.word 0x3C02800F\n\t.word 0x00401821\n\t.word 0x3C02800F\n\t.word 0xAFBF002C\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0xA0441A2C\n\t.word 0xA0601A2D\n\t.word 0x00C51007\n\t.L800C0324:\n\t.word 0x30420001\n\t.word 0x10400005\n\t.word 0x00000000\n\t.word 0x90621A2D\n\t.word 0xA0E61A24\n\t.word 0x24420001\n\t.word 0xA0621A2D\n\t.L800C0340:\n\t.word 0x24C60001\n\t.word 0x28C20007\n\t.word 0x1440FFF6\n\t.word 0x00C51007\n\t.word 0x24040078\n\t.word 0x3C11800F\n\t.word 0x0C02CDA6\n\t.word 0xA6361A1C\n\t.word 0x240500F0\n\t.word 0x3C03800F\n\t.word 0x90641A2C\n\t.word 0x24060800\n\t.word 0x00041880\n\t.word 0x00641821\n\t.word 0x000318C0\n\t.word 0x00641823\n\t.word 0x00031880\n\t.word 0x3C04800F\n\t.word 0x2490F2D0\n\t.word 0x00709021\n\t.word 0x9643001C\n\t.word 0x00409821\n\t.word 0xA6630018\n\t.word 0x96420024\n\t.word 0x26670028\n\t.word 0xA662001A\n\t.word 0x96420020\n\t.word 0x02402021\n\t.word 0x0C02CE58\n\t.word 0xA662001C\n\t.word 0x02402021\n\t.word 0x240500F1\n\t.word 0x24060800\n\t.word 0x0C02CE58\n\t.word 0x26670038\n\t.word 0x3C02800F\n\t.word 0x90431A2D\n\t.word 0x24020001\n\t.word 0x14620039"); /* 0x108 */

__asm__(".globl func_800C03DC\nfunc_800C03DC:\n\t.word 0x240500F0\n\t.word 0x24060800\n\t.word 0x3C02800F\n\t.word 0x90431A24\n\t.word 0x26670030\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x0050A021\n\t.word 0x0C02CE58\n\t.word 0x02802021\n\t.word 0x02802021\n\t.word 0x240500F1\n\t.word 0x24060800\n\t.word 0x0C02CE58\n\t.word 0x26670040\n\t.word 0x92820004\n\t.word 0x00000000\n\t.word 0x2442FFA0\n\t.word 0x2C420002\n\t.word 0x10400006\n\t.word 0x00000000\n\t.word 0x96620040\n\t.word 0x96630044\n\t.word 0xA6620020\n\t.word 0x0803011A\n\t.word 0xA6630024\n.L800C0450:\n\t.word 0x9682001C\n\t.word 0x00000000\n\t.word 0xA6620020\n\t.word 0x96820020\n\t.word 0x00000000\n\t.word 0xA6620024\n.L800C0468:\n\t.word 0x3C02800F\n\t.word 0x3C03800F\n\t.word 0x96840024\n\t.word 0x90451A2C\n\t.word 0x90621A24\n\t.word 0x00000000\n\t.word 0x10A2000D\n\t.word 0xA6640022\n\t.word 0x26710018\n\t.word 0x02202021\n\t.word 0x26700020\n\t.word 0x0C02D54A\n\t.word 0x02002821\n\t.word 0x02002021\n\t.word 0x02202821\n\t.word 0x0C02D54A\n\t.word 0xA642000E\n\t.word 0x3C03800F\n\t.word 0x08030140\n\t.word 0xA4621A1A\n.L800C04B8:\n\t.word 0x0803013E\n\t.word 0x02402021\n.L800C04C0:\n\t.word 0x96241A1C\n\t.word 0x0C02CDF8\n\t.word 0x26650020\n\t.word 0x96620020\n\t.word 0x9665002A\n\t.word 0x9666003A\n\t.word 0x96630024\n\t.word 0x02402021\n\t.word 0xA6620040\n\t.word 0xA6620030\n\t.word 0xA6650032\n\t.word 0xA6660042\n\t.word 0xA6630044\n\t.word 0xA6630034\n.L800C04F8:\n\t.word 0x0C02CDED\n\t.word 0x00000000\n.L800C0500:\n\t.word 0x3C02800F\n\t.word 0x94421A1C\n\t.word 0xA6600014\n\t.word 0x30420007\n\t.word 0x10400003\n\t.word 0xA6600010\n\t.word 0x0803014A\n\t.word 0xA6600012\n.L800C0520:\n\t.word 0x24020800\n\t.word 0xA6620012\n.L800C0528:\n\t.word 0x26710010\n\t.word 0x02202021\n\t.word 0x3C10800F\n\t.word 0x261019F0\n\t.word 0x0C01049D\n\t.word 0x02002821\n\t.word 0x86620020\n\t.word 0x2610FF60\n\t.word 0xAE0200B4\n\t.word 0x86620022\n\t.word 0x00000000\n\t.word 0xAE0200B8\n\t.word 0x86620024\n\t.word 0x26640018\n\t.word 0xAE0200BC\n\t.word 0x9642000C\n\t.word 0x26650020\n\t.word 0xA6620010\n\t.word 0x9642000E\n\t.word 0x02003021\n\t.word 0x24420800\n\t.word 0xA6620012\n\t.word 0x96420010\n\t.word 0x02203821\n\t.word 0x0C03005E\n\t.word 0xA6620014\n\t.word 0x00402821\n\t.word 0x3C02800F\n\t.word 0x32C3FFFF\n\t.word 0xA4451A10\n\t.word 0x32A200FF\n\t.word 0x24060001\n\t.word 0x00461004\n\t.word 0x1062001A\n\t.word 0x3C04800F\n\t.word 0x00051C00\n\t.word 0x00031C03\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00021100\n\t.word 0x00431021\n\t.word 0x3C03800F\n\t.word 0x90631A2D\n\t.word 0x00022A43\n\t.word 0x14660012\n\t.word 0xAC851A20\n\t.word 0x86430026\n\t.word 0x86820026\n\t.word 0x3C04800F\n\t.word 0x00621821\n\t.word 0x00031140\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x00021203\n\t.word 0x00A21023\n\t.word 0x0803018B\n\t.word 0xAC821A28\n.L800C0618:\n\t.word 0x3C02800F\n\t.word 0x240303E8\n\t.word 0xAC431A20\n\t.word 0x3C02800F\n\t.word 0xAC431A28\n.L800C062C:\n\t.word 0x26700028\n\t.word 0x02002021\n\t.word 0x26750030\n\t.word 0x02A02821\n\t.word 0x3C11800F\n\t.word 0x26311970\n\t.word 0x02203021\n\t.word 0x26720010\n\t.word 0x0C03005E\n\t.word 0x02403821\n\t.word 0x02002021\n\t.word 0x26740040\n\t.word 0x02802821\n\t.word 0x26260020\n\t.word 0x02403821\n\t.word 0x3C10800F\n\t.word 0x26101A10\n\t.word 0x0C03005E\n\t.word 0xA6020002\n\t.word 0x26730038\n\t.word 0x02602021\n\t.word 0x02A02821\n\t.word 0x26260040\n\t.word 0x02403821\n\t.word 0x0C03005E\n\t.word 0xA6020004\n\t.word 0x02602021\n\t.word 0x02802821\n\t.word 0x26260060\n\t.word 0x02403821\n\t.word 0x0C03005E\n\t.word 0xA6020006\n\t.word 0x3C03800F\n\t.word 0x90631A2D\n\t.word 0x00000000\n\t.word 0x2C630002\n\t.word 0x10600013\n\t.word 0xA6020008\n\t.word 0x00003021\n\t.word 0x32C3FFFF\n\t.word 0x3C02800F\n\t.word 0x2444F2D0\n.L800C06D4:\n\t.word 0x00C31007\n\t.word 0x30420001\n\t.word 0x10400005\n\t.word 0x00000000\n\t.word 0x94820002\n\t.word 0x00000000\n\t.word 0x3042FFEF\n\t.word 0xA4820002\n.L800C06F4:\n\t.word 0x24C60001\n\t.word 0x28C20007\n\t.word 0x1440FFF5\n\t.word 0x2484009C\n\t.word 0x080301D3\n\t.word 0x00000000\n.L800C070C:\n\t.word 0x00003021\n\t.word 0x32C3FFFF\n\t.word 0x3C02800F\n\t.word 0x2444F2D0\n.L800C071C:\n\t.word 0x00C31007\n\t.word 0x30420001\n\t.word 0x10400005\n\t.word 0x00000000\n\t.word 0x94820002\n\t.word 0x00000000\n\t.word 0x34420010\n\t.word 0xA4820002\n.L800C073C:\n\t.word 0x24C60001\n\t.word 0x28C20007\n\t.word 0x1440FFF5\n\t.word 0x2484009C\n.L800C074C:\n\t.word 0x0C02CDAE\n\t.word 0x24040078\n\t.word 0x8FBF002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x3A4 */

/**
 * @brief Clear 9 halfwords in a 3x3 structure.
 *
 * Outer loop iterates 3 rows (stride 6). Inner loop clears 3 halfwords
 * per row starting at offset 4 and going backwards.
 *
 * @param a0 Base pointer to structure.
 */
void func_800C0780(s32 a0) {
    s32 j = 0;
outer:
    {
        s32 i = 2;
        s32 ptr = a0 + 4;
        do {
            *(s16 *)ptr = 0;
            i--;
            ptr -= 2;
        } while (i >= 0);
    }
    j++;
    a0 += 6;
    if (j < 3) goto outer;
}

INCLUDE_ASM("asm/ovl/battle/nonmatchings/bc_object12", func_800C07B4);

/**
 * @brief Look up a sound entry and start playback if found.
 *
 * Sign-extends a0 to 16 bits and calls func_800C07B4 to look up
 * the entry. If not found (returns 0), returns 0. Otherwise fills
 * a local buffer with the result and calls ScaleMatrix.
 *
 * @param a0 Sound ID (sign-extended to s16).
 * @param a1 Playback parameter.
 * @return a1 if playback started, 0 if entry not found.
 */
s32 func_800C0AE4(s32 a0, s32 a1) {
    VECTOR buf;
    s32 result = func_800C07B4((s16)a0);
    if (result != 0) {
        buf.vz = result;
        buf.vy = result;
        buf.vx = result;
        ScaleMatrix((MATRIX *)a1, &buf);
        return a1;
    }
    return 0;
}

/**
 * @brief Look up sound, compute inverse ratio, and start playback.
 *
 * Sign-extends a0, looks up sound via func_800C07B4. If found,
 * calls TransposeMatrix with a1, computes 0x1000000 / result,
 * fills a buffer with the quotient, and calls ScaleMatrix.
 *
 * @param a0 Sound ID (sign-extended to s16).
 * @param a1 Playback parameter.
 * @return a1 if playback started, 0 if entry not found.
 */
s32 func_800C0B3C(s32 a0, s32 a1) {
    VECTOR buf;
    s32 result = func_800C07B4((s16)a0);
    if (result != 0) {
        s32 quotient;
        TransposeMatrix((MATRIX *)a1, (MATRIX *)a1);
        quotient = 0x1000000 / result;
        buf.vz = quotient;
        buf.vy = quotient;
        buf.vx = quotient;
        ScaleMatrix((MATRIX *)a1, &buf);
        return a1;
    }
    return 0;
}

__asm__(".globl func_800C0BB8\nfunc_800C0BB8:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFBF0014\n\t.word 0x8E020010\n\t.word 0x00000000\n\t.word 0x90430000\n\t.word 0x240200FF\n\t.word 0x10620015\n\t.word 0x00000000\n\t.word 0x96020016\n\t.word 0x8E030010\n\t.word 0x24420001\n\t.word 0xA6020016\n\t.word 0x90630000\n\t.word 0x3042FFFF\n\t.word 0x0043102B\n\t.word 0x1440000C\n\t.word 0x00000000\n\t.word 0x8E04000C\n\t.word 0x92060014\n\t.word 0x0C031543\n\t.word 0x00002821\n\t.word 0x8E020010\n\t.word 0x92030014\n\t.word 0x24420001\n\t.word 0x38630001\n\t.word 0x0003182B\n\t.word 0xAE020010\n\t.word 0xA2030014\n.L800C0C30:\n\t.word 0x8E03000C\n\t.word 0x00000000\n\t.word 0x94620000\n\t.word 0x00000000\n\t.word 0x30420002\n\t.word 0x1040000D\n\t.word 0x00000000\n\t.word 0x8C630074\n\t.word 0x00000000\n\t.word 0x9462002C\n\t.word 0x00000000\n\t.word 0x30420040\n\t.word 0x14400006\n\t.word 0x00000000\n\t.word 0x90630000\n\t.word 0x92020015\n\t.word 0x00000000\n\t.word 0x1062000B\n\t.word 0x00001021\n.L800C0C7C:\n\t.word 0x00002821\n\t.word 0x8E04000C\n\t.word 0x0C031543\n\t.word 0x00A03021\n\t.word 0x8E04000C\n\t.word 0x00000000\n\t.word 0x94830000\n\t.word 0x24020002\n\t.word 0x34630400\n\t.word 0xA4830000\n.L800C0CA4:\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x100 */

/**
 * @brief Check if a table entry at the given index is valid.
 *
 * Loads a table pointer from a0->0x64->0xC. If the table's first
 * halfword (count) is less than a1, returns 0. Otherwise checks
 * the halfword at index a1; returns 1 if non-zero, 0 if zero.
 *
 * @param a0 Entity pointer with table reference at offset 0x64.
 * @param a1 Table index to check.
 * @return 1 if entry is valid, 0 otherwise.
 */
s32 func_800C0CB8(s32 a0, s32 a1) {
    s32 base;
    s16 *table;

    base = *(s32 *)((u8 *)a0 + 0x64);
    table = (s16 *)*(s32 *)((u8 *)base + 0xC);
    if (table[0] < a1) {
        return 0;
    }
    if (table[a1] != 0) {
        return 1;
    }
    base = 0;
    return base;
}

/**
 * @brief Store byte to D_800F1A5C target, then look up address from table.
 *
 * Stores a0 to the byte pointed to by D_800F1A5C. Then reads a table base
 * pointer from D_800F1A54->0x64->0xC, uses a0 as an index into a u16 offset
 * table, and returns the base pointer plus that offset.
 *
 * @param a0 Index value (also stored as byte).
 * @return Resolved pointer from table lookup.
 */
s32 func_800C0D00(s32 a0) {
    s32 ptr;
    s32 base;
    *(u8 *)(*(s32 *)D_800F1A5C) = a0;
    ptr = *(s32 *)(*(s32 *)D_800F1A54 + 0x64);
    a0 &= 0xFF;
    base = *(s32 *)(ptr + 0xC);
    return base + *(u16 *)(base + a0 * 2);
}

/**
 * @brief Process animation command from D_800F1A5C.
 *
 * Reads the byte at offset 3 of the pointer stored in D_800F1A5C.
 * If non-zero, calls func_800C0CB8 with D_800F1A54 and the byte.
 * If that succeeds, reads and returns the byte, clearing it.
 * Otherwise calls func_800B5604 with D_800F1A54 and returns the
 * result masked to 8 bits.
 *
 * @return Processed command byte or fallback value.
 */
s32 func_800C0D3C(void) {
    s32 base = (s32)D_800F1A5C;
    u8 *ptr = *(u8 **)base;
    if (ptr[3] != 0) {
        if (func_800C0CB8(*(s32 *)D_800F1A54, ptr[3]) != 0) {
            u8 *ptr2 = *(u8 **)base;
            s32 val = ptr2[3];
            ptr2[3] = 0;
            return val;
        }
    }
    return (u8)func_800B5604(*(u8 **)D_800F1A54);
}

INCLUDE_ASM("asm/ovl/battle/nonmatchings/bc_object12", func_800C0DB0);

INCLUDE_ASM("asm/ovl/battle/nonmatchings/bc_object12", func_800C0FD4);

INCLUDE_ASM("asm/ovl/battle/nonmatchings/bc_object12", func_800C112C);

INCLUDE_ASM("asm/ovl/battle/nonmatchings/bc_object12", func_800C15EC);

INCLUDE_ASM("asm/ovl/battle/nonmatchings/bc_object12", func_800C197C);

__asm__(".globl func_800C22A8\nfunc_800C22A8:\n\t.word 0x0C02CB81\n\t.word 0x00003821\n\t.word 0x0803093E\n\t.word 0x00000000\njlabel .L800C22B8\n\t.word 0x8E420000\n\t.word 0x00000000\n\t.word 0x90500000\n\t.word 0x24420001\n\t.word 0xAE420000\n\t.word 0x2A020007\n\t.word 0x10400008\n\t.word 0x3C02800F\n\t.word 0x90441A2C\n\t.word 0x24050001\n\t.word 0x02052804\n\t.word 0x0C0300B5\n\t.word 0x30A5FFFF\n\t.word 0x080309A2\n\t.word 0x00001021\n.L800C22F4:\n\t.word 0x3C0496F9\n\t.word 0x34846F97\n\t.word 0x3C03800F\n\t.word 0x3C02800F\n\t.word 0x8C631A54\n\t.word 0x2442F2D0\n\t.word 0x00621823\n\t.word 0x00640018\n\t.word 0x3C02800F\n\t.word 0x94451A1C\n\t.word 0x00004012\n\t.word 0x00082083\n\t.word 0x0C0300B5\n\t.word 0x308400FF\n\t.word 0x080309A2\n\t.word 0x00001021\njlabel .L800C2334\n\t.word 0x8E430000\n\t.word 0x00000000\n\t.word 0x90620000\n\t.word 0x00000000\n\t.word 0x2C420010\n\t.word 0x1040000E\n\t.word 0x00008821\n\t.word 0x90620000\n\t.word 0x90650001\n\t.word 0x00022080\n\t.word 0x00822021\n\t.word 0x000420C0\n\t.word 0x00822023\n\t.word 0x00042080\n\t.word 0x3C02800F\n\t.word 0x2442F2D0\n\t.word 0x0C030AAC\n\t.word 0x00822021\n\t.word 0x0803093E\n\t.word 0x00000000\n.L800C2384:\n\t.word 0x3C02800F\n\t.word 0x2450F2D0\n.L800C238C:\n\t.word 0x96020000\n\t.word 0x00000000\n\t.word 0x30420002\n\t.word 0x1040000E\n\t.word 0x00000000\n\t.word 0x8E440000\n\t.word 0x92030004\n\t.word 0x90820000\n\t.word 0x00000000\n\t.word 0x14620008\n\t.word 0x3C02800F\n\t.word 0x8C421A54\n\t.word 0x00000000\n\t.word 0x12020004\n\t.word 0x00000000\n\t.word 0x90850001\n\t.word 0x0C030AAC\n\t.word 0x02002021\n.L800C23D4:\n\t.word 0x26310001\n\t.word 0x2A220007\n\t.word 0x1440FFEB\n\t.word 0x2610009C\n\t.word 0x0803093E\n\t.word 0x00000000\njlabel .L800C23EC\n\t.word 0x3C02800F\n\t.word 0x8C431A54\n\t.word 0x00000000\n\t.word 0x94620000\n\t.word 0x080309A0\n\t.word 0x38420020\njlabel .L800C2404\n\t.word 0x3C02800F\n\t.word 0x8C421A54\n\t.word 0x00000000\n\t.word 0x94430014\n\t.word 0x94440018\n\t.word 0xA443001C\n\t.word 0x080309A1\n\t.word 0xA4440020\njlabel .L800C2424\n\t.word 0x8E420000\n\t.word 0x00000000\n\t.word 0x90440000\n\t.word 0x90450001\n\t.word 0x90460002\n\t.word 0x0C030FE2\n\t.word 0x00000000\n\t.word 0x8E420000\n\t.word 0x00000000\n\t.word 0x24420003\n\t.word 0x080309A1\n\t.word 0xAE420000\njlabel .L800C2454\n\t.word 0x3C02800F\n\t.word 0x8E430000\n\t.word 0x8C441A5C\n\t.word 0x90620000\n\t.word 0x0803098F\n\t.word 0xA082002B\njlabel .L800C246C\n\t.word 0x3C02800F\n\t.word 0x8C431A54\n\t.word 0x00000000\n\t.word 0x94620002\n\t.word 0x00000000\n\t.word 0x34420001\n\t.word 0x080309A1\n\t.word 0xA4620002\njlabel .L800C248C\n\t.word 0x3C0496F9\n\t.word 0x34846F97\n\t.word 0x3C02800F\n\t.word 0x8C431A54\n\t.word 0x3C02800F\n\t.word 0x2442F2D0\n\t.word 0x00621823\n\t.word 0x00640018\n\t.word 0x00004012\n\t.word 0x0C02B529\n\t.word 0x00082083\n\t.word 0x080309A2\n\t.word 0x00001021\njlabel .L800C24C0\n\t.word 0x3C02800F\n\t.word 0x8E430000\n\t.word 0x8C441A54\n\t.word 0x90620000\n\t.word 0x90660001\n\t.word 0x00022880\n\t.word 0x00A22821\n\t.word 0x000528C0\n\t.word 0x00A22823\n\t.word 0x00052880\n\t.word 0x3C02800F\n\t.word 0x2442F2D0\n\t.word 0x0C03102D\n\t.word 0x00A22821\n.L800C24F8:\n\t.word 0x8E420000\n\t.word 0x00000000\n\t.word 0x24420002\n\t.word 0x080309A1\n\t.word 0xAE420000\njlabel .L800C250C\n\t.word 0x3C04800C\n\t.word 0x0C02CB16\n\t.word 0x24840BB8\n\t.word 0x3C06800F\n\t.word 0x8CC31A54\n\t.word 0x00000000\n\t.word 0xAC43000C"); /* 0x280 */

__asm__(".globl func_800C2528\nfunc_800C2528:\n\t.word 0x8E440000\n\t.word 0x24030001\n\t.word 0xA0430014\n\t.word 0x3C03800F\n\t.word 0x8C631A5C\n\t.word 0xA4400016\n\t.word 0xAC440010\n\t.word 0x90630000\n\t.word 0x00000000\n\t.word 0xA0430015\n\t.word 0x8CC41A54\n\t.word 0x00002821\n\t.word 0x94820000\n\t.word 0x00A03021\n\t.word 0x3042FBFF\n\t.word 0x0C031543\n\t.word 0xA4820000\n\t.word 0x8E420000\n\t.word 0x00000000\n\t.word 0x90430000\n\t.word 0x24420001\n\t.word 0xAE420000\n\t.word 0x240200FF\n\t.word 0x1062003F\n\t.word 0x00402021\n.L800C258C:\n\t.word 0x8E420000\n\t.word 0x00000000\n\t.word 0x90430000\n\t.word 0x24420001\n\t.word 0x1464FFFB\n\t.word 0xAE420000\n\t.word 0x080309A2\n\t.word 0x00001021\njlabel .L800C25AC\n\t.word 0x3C02800F\n\t.word 0x8E430000\n\t.word 0x8C441A54\n\t.word 0x90650000\n\t.word 0x0C0315D6\n\t.word 0x00000000\n\t.word 0x0803098F\n\t.word 0x00000000\njlabel .L800C25CC\n\t.word 0x3C02800F\n\t.word 0x8E430000\n\t.word 0x8C441A54\n\t.word 0x90650000\n\t.word 0x0C030D46\n\t.word 0x00000000\n\t.word 0x0803098F\n\t.word 0x00000000\njlabel .L800C25EC\n\t.word 0x3C02800F\n\t.word 0x8C431A54\n\t.word 0x00000000\n\t.word 0x94620002\n\t.word 0x00000000\n\t.word 0x34420040\n\t.word 0x080309A1\n\t.word 0xA4620002\njlabel .L800C260C\n\t.word 0x8E420000\n\t.word 0x00000000\n\t.word 0x90440000\n\t.word 0x0C04F800\n\t.word 0x00000000\n\t.word 0x0803098F\n\t.word 0x00000000\njlabel .L800C2628\n\t.word 0x8E420000\n\t.word 0x00000000\n\t.word 0x90440000\n\t.word 0x0C02E445\n\t.word 0x00000000\njlabel .L800C263C\n\t.word 0x8E420000\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0x080309A1\n\t.word 0xAE420000\njlabel .L800C2650\n\t.word 0x3C02800F\n\t.word 0x8C431A54\n\t.word 0x00000000\n\t.word 0x94620000\n\t.word 0x080309A0\n\t.word 0x3042FFEF\njlabel .L800C2668\n\t.word 0x3C02800F\n\t.word 0x8C431A54\n\t.word 0x00000000\n\t.word 0x94620000\n\t.word 0x00000000\n\t.word 0x34420010\n.L800C2680:\n\t.word 0xA4620000\njlabel .L800C2684\n\t.word 0x00001021\n.L800C2688:\n\t.word 0x8FBF0038\n\t.word 0x8FB50034\n\t.word 0x8FB40030\n\t.word 0x8FB3002C\n\t.word 0x8FB20028\n\t.word 0x8FB10024\n\t.word 0x8FB00020\n\t.word 0x27BD0040\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x188 */

INCLUDE_ASM("asm/ovl/battle/nonmatchings/bc_object12", func_800C26B0);




__asm__(".globl func_800C29C4\nfunc_800C29C4:\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0xAFBF0018\n\t.word 0xAFB00010\n\t.word 0x90830004\n\t.word 0x2402008F\n\t.word 0x10620010\n\t.word 0x00A08821\n\t.word 0x8C900074\n\t.word 0x0C03032E\n\t.word 0x00000000\n\t.word 0x14400006\n\t.word 0x24020001\n\t.word 0x9602002C\n\t.word 0x00000000\n\t.word 0x34420040\n\t.word 0x08030A88\n\t.word 0xA602002C\n\t.L800C2A0C:\n\t.word 0xA2110000\n\t.word 0xA2000003\n\t.word 0xA600002E"); /* 0x54 */

__asm__(".globl func_800C2A18\nfunc_800C2A18:\n\t.word 0xA602002C\n\t.word 0xA200002A\n.L800C2A20:\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x20 */

s32 func_800C2A38(u8 *a0) {
    u8 *s0;
    u8 *s2;

    s0 = *(u8 **)(a0 + 0xC);
    s2 = s0;
    while (1) {
        if (*(u16 *)s0 & 2) {
            func_800C29C4((s32)s0, a0[0x15]);
        }
        s0 = *(u8 **)(s0 + 0x8C);
        if (s0 == s2) {
            break;
        }
        if (s0 == 0) {
            break;
        }
    }
    return 2;
}

INCLUDE_ASM("asm/ovl/battle/nonmatchings/bc_object12", func_800C2AB0);
