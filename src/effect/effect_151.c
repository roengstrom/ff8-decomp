/**
 * @file effect_151.c
 * @brief Cannon Blow
 */
#include "common.h"
#include "battle.h"
#include "battle/bc_object9.h"
#include "battle/bc_object15.h"

typedef struct {
    u8 unk000;
    u8 pad[7];
} func_801A0000_Part;

typedef struct {
    u8 unk000;
    u8 pad[7];
    func_801A0000_Part *parts;
} func_801A0000_Anim;

typedef struct {
    u8 slot;
    u8 flags;
    u8 pad[2];
    func_801A0000_Anim *anims;
} func_801A0000_arg0;

typedef struct {
    u8 pad[0xC];
    u16 unkC;
    u16 unkE;
} func_801A0000_Alloc;

extern void func_800B2A00(void *, void *, s32, s32);
extern void *func_800B2A84(void *, s32);
extern void func_800BB084(u8 *);
extern void func_800C3BE0(u8 *);
extern void func_801A3424(void);
extern void func_801A410C(void);
extern u8 D_801A41A8[];
extern u8 D_801A42B8[];
extern void *D_801E0624;
extern s32 D_801E0628;
extern s32 D_801E062C;
extern u8 D_801E0634[];
extern u8 D_801E0654[];
extern u8 D_801E0664[];
extern u8 D_801E1474[];
extern u8 *D_801E1484;
extern u8 D_801E1A54[];
extern u8 D_801E23B4[];

void *func_801A0000(func_801A0000_arg0 *arg0) {
    func_801A0000_Alloc *alloc;
    s32 *p;
    s32 *q;
    s32 i;

    D_801E1484 = D_801A42B8;
    D_801E0624 = arg0;
    D_801E0628 = arg0->anims->parts->unk000;
    D_801E062C = arg0->slot;
    func_800B2A00(D_801E0654, D_801E0634, 0x10, 2);
    ((func_801A0000_Alloc *)func_800B2A84(D_801E0654, (s32)func_801A410C))->unkC = 0;
    func_800B2A00(D_801E1474, D_801E0664, 0x24, 100);
    alloc = func_800B2A84(D_801E1474, (s32)func_801A3424);
    i = 0x63;
    p = (s32 *)D_801E1A54;
    p = (s32 *)((u8 *)p + 0x948);
    alloc->unkC = 0;
    alloc->unkE = 0;
    do {
        *p = 0;
        i--;
        p -= 6;
    } while (i >= 0);
    i = 0x63;
    q = (s32 *)D_801E23B4;
    q = (s32 *)((u8 *)q + 0x948);
    do {
        *q = 0;
        i--;
        q -= 6;
    } while (i >= 0);
    func_800C3BE0(D_801A41A8);
    func_800BB084(D_801A42B8);
    return D_801E0654;
}

__asm__(".globl func_801A0128\nfunc_801A0128:\n\t.word 0x27BDFFF0\n\t.word 0x00804821\n\t.word 0xAFB10004\n\t.word 0x00A08821\n\t.word 0xAFB20008\n\t.word 0x00C09021\n\t.word 0x0000C821\n\t.word 0xAFB3000C\n\t.word 0xAFB00000\n\t.word 0x8D230024\n\t.word 0x8D2F0004\n\t.word 0x852E001C\n\t.word 0x852D001E\n\t.word 0x24620004\n\t.word 0x8C660000\n\t.word 0x0040C021\n\t.word 0x18C00128\n\t.word 0xAD380024\n\t.word 0x3C0500FF\n\t.word 0x34A5FFFF\n\t.word 0x3C10FF00\n\t.word 0x246B000C\n\t.word 0x24EA0024\n\t.L801A0184:\n\t.word 0x9564FFFC\n\t.word 0x9563FFFE\n\t.word 0x95620000\n\t.word 0x00042080\n\t.word 0x01E42021\n\t.word 0x00031880\n\t.word 0x01E31821\n\t.word 0x00021080\n\t.word 0x01E21021\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x24020009\n\t.word 0xA142FFDF\n\t.word 0x8F030000\n\t.word 0x00000000\n\t.word 0xAD43FFE4\n\t.word 0x8D220020\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x10400003\n\t.word 0x3C020200\n\t.word 0x00621025\n\t.word 0xAD42FFE4\n\t.L801A01FC:\n\t.word 0x8D220020\n\t.word 0x00000000\n\t.word 0x30420004\n\t.word 0x10400005\n\t.word 0x3C03FDFF\n\t.word 0x8D42FFE4\n\t.word 0x3463FFFF\n\t.word 0x00431024\n\t.word 0xAD42FFE4\n\t.L801A0220:\n\t.word 0x8D620004\n\t.word 0x00000000\n\t.word 0xAD42FFEC\n\t.word 0x8D620008\n\t.word 0x00000000\n\t.word 0xAD42FFF4\n\t.word 0x95620002\n\t.word 0x00000000\n\t.word 0xAD42FFFC\n\t.word 0x25220034\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8D220034\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x144000E5\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x8D23006C\n\t.word 0x00000000\n\t.word 0x10600039\n\t.word 0x00000000\n\t.word 0x9142FFEC\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAD22005C\n\t.word 0x9142FFF4\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAD220060\n\t.word 0x9143FFFC\n\t.word 0x8D22006C\n\t.word 0x8D28005C\n\t.word 0x00621821\n\t.word 0x29020100\n\t.word 0x10400009\n\t.word 0xAD230064\n\t.word 0x8D240060\n\t.word 0x00000000\n\t.word 0x28820100\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x28620100\n\t.word 0x1440000A\n\t.word 0x00000000\n\t.L801A02E0:\n\t.word 0x8D22005C\n\t.word 0x8D230064\n\t.word 0x004E1023\n\t.word 0xAD22005C\n\t.word 0x8D220060\n\t.word 0x006E1823\n\t.word 0xAD230064\n\t.word 0x080680CF\n\t.word 0x004E1023\n\t.L801A0304:\n\t.word 0x05000005\n\t.word 0x00000000\n\t.word 0x04800003\n\t.word 0x00000000\n\t.word 0x0461000A\n\t.word 0x00000000\n\t.L801A031C:\n\t.word 0x8D22005C\n\t.word 0x8D230064\n\t.word 0x004E1021\n\t.word 0xAD22005C\n\t.word 0x8D220060\n\t.word 0x006E1821\n\t.word 0xAD230064\n\t.word 0x004E1021\n\t.L801A033C:\n\t.word 0xAD220060\n\t.L801A0340:\n\t.word 0x9122005C\n\t.word 0x00000000\n\t.word 0xA142FFEC\n\t.word 0x91220060\n\t.word 0x00000000\n\t.word 0xA142FFF4\n\t.word 0x91220064\n\t.word 0x00000000\n\t.word 0xA142FFFC\n\t.L801A0364:\n\t.word 0x8D230070\n\t.word 0x00000000\n\t.word 0x1060003A\n\t.word 0x00004021\n\t.word 0x9142FFED\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAD22005C\n\t.word 0x9142FFF5\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAD220060\n\t.word 0x9143FFFD\n\t.word 0x8D220070\n\t.word 0x8D28005C\n\t.word 0x00621821\n\t.word 0x29020100\n\t.word 0x10400009\n\t.word 0xAD230064\n\t.word 0x8D240060\n\t.word 0x00000000\n\t.word 0x28820100\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x28620100\n\t.word 0x1440000A\n\t.word 0x00000000\n\t.L801A03D0:\n\t.word 0x8D22005C\n\t.word 0x8D230064\n\t.word 0x004D1023\n\t.word 0xAD22005C\n\t.word 0x8D220060\n\t.word 0x006D1823\n\t.word 0xAD230064\n\t.word 0x0806810B\n\t.word 0x004D1023\n\t.L801A03F4:\n\t.word 0x05000005\n\t.word 0x00000000\n\t.word 0x04800003\n\t.word 0x00000000\n\t.word 0x0461000A\n\t.word 0x00000000\n\t.L801A040C:\n\t.word 0x8D22005C\n\t.word 0x8D230064\n\t.word 0x004D1021\n\t.word 0xAD22005C\n\t.word 0x8D220060\n\t.word 0x006D1821\n\t.word 0xAD230064\n\t.word 0x004D1021\n\t.L801A042C:\n\t.word 0xAD220060\n\t.L801A0430:\n\t.word 0x9122005C\n\t.word 0x00000000\n\t.word 0xA142FFED\n\t.word 0x91220060\n\t.word 0x00000000\n\t.word 0xA142FFF5\n\t.word 0x91220064\n\t.word 0x00000000\n\t.word 0xA142FFFD\n\t.word 0x00004021\n\t.L801A0458:\n\t.word 0x25220028\n\t.word 0xE8580000\n\t.word 0x8D220028\n\t.word 0x00000000\n\t.word 0x10400063\n\t.word 0x00000000\n\t.word 0x04410006\n\t.word 0x24E4000C\n\t.word 0x8D220020\n\t.word 0x00000000\n\t.word 0x30420010\n\t.word 0x1040005C\n\t.word 0x00000000\n\t.L801A048C:\n\t.word 0x24E30014\n\t.word 0x24E2001C\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B58002D\n\t.word 0x9542FFE8\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x24080001\n\t.L801A04C4:\n\t.word 0x9542FFF0\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080002\n\t.L801A04DC:\n\t.word 0x9542FFF8\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080004\n\t.L801A04F4:\n\t.word 0x9542FFEA\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080010\n\t.L801A050C:\n\t.word 0x9542FFF2\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080020\n\t.L801A0524:\n\t.word 0x9542FFFA\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400003\n\t.word 0x31030007\n\t.word 0x35080040\n\t.word 0x31030007\n\t.L801A0540:\n\t.word 0x24020007\n\t.word 0x1062002C\n\t.word 0x31030070\n\t.word 0x24020070\n\t.word 0x10620029\n\t.word 0x25220030\n\t.word 0xE8470000\n\t.word 0x8D220020\n\t.word 0x00000000\n\t.word 0x30420040\n\t.word 0x10400009\n\t.word 0x24E20008\n\t.word 0xC8460000\n\t.word 0x8D33000C\n\t.word 0x00000000\n\t.word 0x48934000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A780010\n\t.word 0xE8560000\n\t.L801A0590:\n\t.word 0x8D220074\n\t.word 0x00000000\n\t.word 0xAD42FFE0\n\t.word 0x8D220078\n\t.word 0x00E52024\n\t.word 0xAD420000\n\t.word 0x8D220030\n\t.word 0x8CE30000\n\t.word 0x02421007\n\t.word 0x00021080\n\t.word 0x00511021\n\t.word 0x8C420000\n\t.word 0x00701824\n\t.word 0x00451024\n\t.word 0x00621825\n\t.word 0xACE30000\n\t.word 0x8D230030\n\t.word 0x254A0028\n\t.word 0x02431807\n\t.word 0x00031880\n\t.word 0x00711821\n\t.word 0x8C620000\n\t.word 0x24E70028\n\t.word 0x00501024\n\t.word 0x00441025\n\t.word 0xAC620000\n\t.L801A05F8:\n\t.word 0x27390001\n\t.word 0x256B0014\n\t.word 0x0326102A\n\t.word 0x1440FEDF\n\t.word 0x27180014\n\t.L801A060C:\n\t.word 0xAD380024\n\t.word 0x00E01021\n\t.word 0x8FB3000C\n\t.word 0x8FB20008\n\t.word 0x8FB10004\n\t.word 0x8FB00000\n\t.word 0x27BD0010\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x508 */

__asm__(".globl func_801A0630\nfunc_801A0630:\n\t.word 0x27BDFFE8\n\t.word 0x00804821\n\t.word 0xAFB20008\n\t.word 0x00A09021\n\t.word 0xAFB3000C\n\t.word 0x00C09821\n\t.word 0x00002821\n\t.word 0xAFB40010\n\t.word 0xAFB10004\n\t.word 0xAFB00000\n\t.word 0x8D230024\n\t.word 0x8D380004\n\t.word 0x852F001C\n\t.word 0x852E001E\n\t.word 0x24620004\n\t.word 0x8C700000\n\t.word 0x0040C821\n\t.word 0x1A000164\n\t.word 0xAD390024\n\t.word 0x3C0600FF\n\t.word 0x34C6FFFF\n\t.word 0x3C11FF00\n\t.word 0x246D000E\n\t.word 0x24EA002C\n\t.L801A0690:\n\t.word 0x95A4FFFA\n\t.word 0x95A3FFFC\n\t.word 0x95A2FFFE\n\t.word 0x00042080\n\t.word 0x03042021\n\t.word 0x00031880\n\t.word 0x03031821\n\t.word 0x00021080\n\t.word 0x03021021\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x2402000B\n\t.word 0xA142FFD7\n\t.word 0x8F230000\n\t.word 0x00000000\n\t.word 0xAD43FFDC\n\t.word 0x8D220020\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x10400003\n\t.word 0x3C020200\n\t.word 0x00621025\n\t.word 0xAD42FFDC\n\t.L801A0708:\n\t.word 0x8D220020\n\t.word 0x00000000\n\t.word 0x30420004\n\t.word 0x10400005\n\t.word 0x3C03FDFF\n\t.word 0x8D42FFDC\n\t.word 0x3463FFFF\n\t.word 0x00431024\n\t.word 0xAD42FFDC\n\t.L801A072C:\n\t.word 0x8DA20002\n\t.word 0x00000000\n\t.word 0xAD42FFE4\n\t.word 0x8DA20006\n\t.word 0x00000000\n\t.word 0xAD42FFEC\n\t.word 0x8DA2000A\n\t.word 0x00000000\n\t.word 0xAD42FFF4\n\t.word 0x00021402\n\t.word 0xAD42FFFC\n\t.word 0x25220034\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8D220034\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x1440011F\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x8D23006C\n\t.word 0x00000000\n\t.word 0x1060004B\n\t.word 0x00000000\n\t.word 0x9142FFE4\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAD22005C\n\t.word 0x9142FFEC\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAD220060\n\t.word 0x9142FFF4\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAD220064\n\t.word 0x9143FFFC\n\t.word 0x8D22006C\n\t.word 0x8D2B005C\n\t.word 0x00621821\n\t.word 0x29620100\n\t.word 0x1040000D\n\t.word 0xAD230068\n\t.word 0x8D280060\n\t.word 0x00000000\n\t.word 0x29020100\n\t.word 0x10400008\n\t.word 0x00000000\n\t.word 0x8D240064\n\t.word 0x00000000\n\t.word 0x28820100\n\t.word 0x10400003\n\t.word 0x28620100\n\t.word 0x1440000C\n\t.word 0x00000000\n\t.L801A0814:\n\t.word 0x8D22005C\n\t.word 0x8D230060\n\t.word 0x004F1023\n\t.word 0xAD22005C\n\t.word 0x8D220064\n\t.word 0x006F1823\n\t.word 0xAD230060\n\t.word 0x8D230068\n\t.word 0x004F1023\n\t.word 0x08068222\n\t.word 0x006F1823\n\t.L801A0840:\n\t.word 0x05600007\n\t.word 0x00000000\n\t.word 0x05000005\n\t.word 0x00000000\n\t.word 0x04800003\n\t.word 0x00000000\n\t.word 0x0461000D\n\t.word 0x00000000\n\t.L801A0860:\n\t.word 0x8D22005C\n\t.word 0x8D230060\n\t.word 0x004F1021\n\t.word 0xAD22005C\n\t.word 0x8D220064\n\t.word 0x006F1821\n\t.word 0xAD230060\n\t.word 0x8D230068\n\t.word 0x004F1021\n\t.word 0x006F1821\n\t.L801A0888:\n\t.word 0xAD220064\n\t.word 0xAD230068\n\t.L801A0890:\n\t.word 0x9122005C\n\t.word 0x00000000\n\t.word 0xA142FFE4\n\t.word 0x91220060\n\t.word 0x00000000\n\t.word 0xA142FFEC\n\t.word 0x91220064\n\t.word 0x00000000\n\t.word 0xA142FFF4\n\t.word 0x91220068\n\t.word 0x00000000\n\t.word 0xA142FFFC\n\t.L801A08C0:\n\t.word 0x8D230070\n\t.word 0x00000000\n\t.word 0x1060004C\n\t.word 0x00004021\n\t.word 0x9142FFE5\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAD22005C\n\t.word 0x9142FFED\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAD220060\n\t.word 0x9142FFF5\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAD220064\n\t.word 0x9143FFFD\n\t.word 0x8D220070\n\t.word 0x8D2B005C\n\t.word 0x00621821\n\t.word 0x29620100\n\t.word 0x1040000D\n\t.word 0xAD230068\n\t.word 0x8D280060\n\t.word 0x00000000\n\t.word 0x29020100\n\t.word 0x10400008\n\t.word 0x00000000\n\t.word 0x8D240064\n\t.word 0x00000000\n\t.word 0x28820100\n\t.word 0x10400003\n\t.word 0x28620100\n\t.word 0x1440000C\n\t.word 0x00000000\n\t.L801A094C:\n\t.word 0x8D22005C\n\t.word 0x8D230060\n\t.word 0x004E1023\n\t.word 0xAD22005C\n\t.word 0x8D220064\n\t.word 0x006E1823\n\t.word 0xAD230060\n\t.word 0x8D230068\n\t.word 0x004E1023\n\t.word 0x08068270\n\t.word 0x006E1823\n\t.L801A0978:\n\t.word 0x05600007\n\t.word 0x00000000\n\t.word 0x05000005\n\t.word 0x00000000\n\t.word 0x04800003\n\t.word 0x00000000\n\t.word 0x0461000D\n\t.word 0x00000000\n\t.L801A0998:\n\t.word 0x8D22005C\n\t.word 0x8D230060\n\t.word 0x004E1021\n\t.word 0xAD22005C\n\t.word 0x8D220064\n\t.word 0x006E1821\n\t.word 0xAD230060\n\t.word 0x8D230068\n\t.word 0x004E1021\n\t.word 0x006E1821\n\t.L801A09C0:\n\t.word 0xAD220064\n\t.word 0xAD230068\n\t.L801A09C8:\n\t.word 0x9122005C\n\t.word 0x00000000\n\t.word 0xA142FFE5\n\t.word 0x91220060\n\t.word 0x00000000\n\t.word 0xA142FFED\n\t.word 0x91220064\n\t.word 0x00000000\n\t.word 0xA142FFF5\n\t.word 0x91220068\n\t.word 0x00000000\n\t.word 0xA142FFFD\n\t.word 0x00004021\n\t.L801A09FC:\n\t.word 0x25220028\n\t.word 0xE8580000\n\t.word 0x8D220028\n\t.word 0x00000000\n\t.word 0x10400079\n\t.word 0x00000000\n\t.word 0x04410006\n\t.word 0x24E4000C\n\t.word 0x8D220020\n\t.word 0x00000000\n\t.word 0x30420010\n\t.word 0x10400072\n\t.word 0x00000000\n\t.L801A0A30:\n\t.word 0x24E30014\n\t.word 0x24E2001C\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x95A20000\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x03021021\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x9542FFE0\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x24080001\n\t.L801A0A80:\n\t.word 0x9542FFE8\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080002\n\t.L801A0A98:\n\t.word 0x9542FFF0\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080004\n\t.L801A0AB0:\n\t.word 0x9542FFE2\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080010\n\t.L801A0AC8:\n\t.word 0x9542FFEA\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080020\n\t.L801A0AE0:\n\t.word 0x9542FFF2\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x24E20024\n\t.word 0x35080040\n\t.L801A0AF8:\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B68002E\n\t.word 0x9542FFF8\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080008\n\t.L801A0B20:\n\t.word 0x9542FFFA\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400003\n\t.word 0x3103000F\n\t.word 0x35080080\n\t.word 0x3103000F\n\t.L801A0B3C:\n\t.word 0x2402000F\n\t.word 0x1062002C\n\t.word 0x310300F0\n\t.word 0x240200F0\n\t.word 0x10620029\n\t.word 0x25220030\n\t.word 0xE8470000\n\t.word 0x8D220020\n\t.word 0x00000000\n\t.word 0x30420040\n\t.word 0x10400009\n\t.word 0x24E20008\n\t.word 0xC8460000\n\t.word 0x8D34000C\n\t.word 0x00000000\n\t.word 0x48944000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A780010\n\t.word 0xE8560000\n\t.L801A0B8C:\n\t.word 0x8D220074\n\t.word 0x00000000\n\t.word 0xAD42FFD8\n\t.word 0x8D220078\n\t.word 0x00E62024\n\t.word 0xAD420000\n\t.word 0x8D220030\n\t.word 0x8CE30000\n\t.word 0x02621007\n\t.word 0x00021080\n\t.word 0x00521021\n\t.word 0x8C420000\n\t.word 0x00711824\n\t.word 0x00461024\n\t.word 0x00621825\n\t.word 0xACE30000\n\t.word 0x8D230030\n\t.word 0x254A0030\n\t.word 0x02631807\n\t.word 0x00031880\n\t.word 0x00721821\n\t.word 0x8C620000\n\t.word 0x24E70030\n\t.word 0x00511024\n\t.word 0x00441025\n\t.word 0xAC620000\n\t.L801A0BF4:\n\t.word 0x24A50001\n\t.word 0x25AD0018\n\t.word 0x00B0102A\n\t.word 0x1440FEA3\n\t.word 0x27390018\n\t.L801A0C08:\n\t.word 0xAD390024\n\t.word 0x00E01021\n\t.word 0x8FB40010\n\t.word 0x8FB3000C\n\t.word 0x8FB20008\n\t.word 0x8FB10004\n\t.word 0x8FB00000\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x600 */

__asm__(".globl func_801A0C30\nfunc_801A0C30:\n\t.word 0x27BDFFF0\n\t.word 0x00805021\n\t.word 0xAFB10004\n\t.word 0x00A08821\n\t.word 0xAFB20008\n\t.word 0x00C09021\n\t.word 0x0000C821\n\t.word 0xAFB3000C\n\t.word 0xAFB00000\n\t.word 0x8D430024\n\t.word 0x8D580004\n\t.word 0x854E001C\n\t.word 0x854D001E\n\t.word 0x24620004\n\t.word 0x8C660000\n\t.word 0x00407821\n\t.word 0x18C00138\n\t.word 0xAD4F0024\n\t.word 0x3C0500FF\n\t.word 0x34A5FFFF\n\t.word 0x3C10FF00\n\t.word 0x246B001C\n\t.word 0x24E9002C\n\t.L801A0C8C:\n\t.word 0x9564FFEC\n\t.word 0x9563FFEE\n\t.word 0x9562FFF0\n\t.word 0x00042080\n\t.word 0x03042021\n\t.word 0x00031880\n\t.word 0x03031821\n\t.word 0x00021080\n\t.word 0x03021021\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x2402000B\n\t.word 0xA122FFD7\n\t.word 0x8DE30000\n\t.word 0x00000000\n\t.word 0xAD23FFDC\n\t.word 0x8D420020\n\t.word 0x00000000\n\t.word 0x30420002\n\t.word 0x10400003\n\t.word 0x3C020200\n\t.word 0x00621025\n\t.word 0xAD22FFDC\n\t.L801A0D04:\n\t.word 0x8D420020\n\t.word 0x00000000\n\t.word 0x30420008\n\t.word 0x10400005\n\t.word 0x3C03FDFF\n\t.word 0x8D22FFDC\n\t.word 0x3463FFFF\n\t.word 0x00431024\n\t.word 0xAD22FFDC\n\t.L801A0D28:\n\t.word 0x8D62FFF4\n\t.word 0x00000000\n\t.word 0xAD22FFE4\n\t.word 0x8D62FFF8\n\t.word 0x00000000\n\t.word 0xAD22FFF0\n\t.word 0x9562FFF2\n\t.word 0x00000000\n\t.word 0xAD22FFFC\n\t.word 0x25420034\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8D420034\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x144000F5\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x8D43006C\n\t.word 0x00000000\n\t.word 0x10600039\n\t.word 0x00000000\n\t.word 0x9122FFE4\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAD42005C\n\t.word 0x9122FFF0\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAD420060\n\t.word 0x9123FFFC\n\t.word 0x8D42006C\n\t.word 0x8D48005C\n\t.word 0x00621821\n\t.word 0x29020100\n\t.word 0x10400009\n\t.word 0xAD430064\n\t.word 0x8D440060\n\t.word 0x00000000\n\t.word 0x28820100\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x28620100\n\t.word 0x1440000A\n\t.word 0x00000000\n\t.L801A0DE8:\n\t.word 0x8D42005C\n\t.word 0x8D430064\n\t.word 0x004E1023\n\t.word 0xAD42005C\n\t.word 0x8D420060\n\t.word 0x006E1823\n\t.word 0xAD430064\n\t.word 0x08068391\n\t.word 0x004E1023\n\t.L801A0E0C:\n\t.word 0x05000005\n\t.word 0x00000000\n\t.word 0x04800003\n\t.word 0x00000000\n\t.word 0x0461000A\n\t.word 0x00000000\n\t.L801A0E24:\n\t.word 0x8D42005C\n\t.word 0x8D430064\n\t.word 0x004E1021\n\t.word 0xAD42005C\n\t.word 0x8D420060\n\t.word 0x006E1821\n\t.word 0xAD430064\n\t.word 0x004E1021\n\t.L801A0E44:\n\t.word 0xAD420060\n\t.L801A0E48:\n\t.word 0x9142005C\n\t.word 0x00000000\n\t.word 0xA122FFE4\n\t.word 0x91420060\n\t.word 0x00000000\n\t.word 0xA122FFF0\n\t.word 0x91420064\n\t.word 0x00000000\n\t.word 0xA122FFFC\n\t.L801A0E6C:\n\t.word 0x8D430070\n\t.word 0x00000000\n\t.word 0x1060003A\n\t.word 0x00004021\n\t.word 0x9122FFE5\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAD42005C\n\t.word 0x9122FFF1\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAD420060\n\t.word 0x9123FFFD\n\t.word 0x8D420070\n\t.word 0x8D48005C\n\t.word 0x00621821\n\t.word 0x29020100\n\t.word 0x10400009\n\t.word 0xAD430064\n\t.word 0x8D440060\n\t.word 0x00000000\n\t.word 0x28820100\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x28620100\n\t.word 0x1440000A\n\t.word 0x00000000\n\t.L801A0ED8:\n\t.word 0x8D42005C\n\t.word 0x8D430064\n\t.word 0x004D1023\n\t.word 0xAD42005C\n\t.word 0x8D420060\n\t.word 0x006D1823\n\t.word 0xAD430064\n\t.word 0x080683CD\n\t.word 0x004D1023\n\t.L801A0EFC:\n\t.word 0x05000005\n\t.word 0x00000000\n\t.word 0x04800003\n\t.word 0x00000000\n\t.word 0x0461000A\n\t.word 0x00000000\n\t.L801A0F14:\n\t.word 0x8D42005C\n\t.word 0x8D430064\n\t.word 0x004D1021\n\t.word 0xAD42005C\n\t.word 0x8D420060\n\t.word 0x006D1821\n\t.word 0xAD430064\n\t.word 0x004D1021\n\t.L801A0F34:\n\t.word 0xAD420060\n\t.L801A0F38:\n\t.word 0x9142005C\n\t.word 0x00000000\n\t.word 0xA122FFE5\n\t.word 0x91420060\n\t.word 0x00000000\n\t.word 0xA122FFF1\n\t.word 0x91420064\n\t.word 0x00000000\n\t.word 0xA122FFFD\n\t.word 0x00004021\n\t.L801A0F60:\n\t.word 0x25420028\n\t.word 0xE8580000\n\t.word 0x8D420028\n\t.word 0x00000000\n\t.word 0x10400073\n\t.word 0x00000000\n\t.word 0x04410006\n\t.word 0x24E4000C\n\t.word 0x8D420020\n\t.word 0x00000000\n\t.word 0x30420020\n\t.word 0x1040006C\n\t.word 0x00000000\n\t.L801A0F94:\n\t.word 0x24E30018\n\t.word 0x24E20024\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B58002D\n\t.word 0x9522FFE0\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x24080001\n\t.L801A0FCC:\n\t.word 0x9522FFEC\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080002\n\t.L801A0FE4:\n\t.word 0x9522FFF8\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080004\n\t.L801A0FFC:\n\t.word 0x9522FFE2\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080010\n\t.L801A1014:\n\t.word 0x9522FFEE\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080020\n\t.L801A102C:\n\t.word 0x9522FFFA\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400003\n\t.word 0x31030007\n\t.word 0x35080040\n\t.word 0x31030007\n\t.L801A1048:\n\t.word 0x24020007\n\t.word 0x1062003C\n\t.word 0x31030070\n\t.word 0x24020070\n\t.word 0x10620039\n\t.word 0x25420030\n\t.word 0xE8470000\n\t.word 0x8D420020\n\t.word 0x00000000\n\t.word 0x30420080\n\t.word 0x10400013\n\t.word 0x25E20014\n\t.word 0x24E40008\n\t.word 0xC8540000\n\t.word 0xC9750000\n\t.word 0xC8960000\n\t.word 0xC8860000\n\t.word 0x8D53000C\n\t.word 0x00000000\n\t.word 0x48934000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4AF8002A\n\t.word 0x24E30014\n\t.word 0x24E20020\n\t.word 0xE8740000\n\t.word 0xE8550000\n\t.word 0xE8960000\n\t.word 0x08068436\n\t.word 0x00000000\n\t.L801A10C0:\n\t.word 0x8D62FFFC\n\t.word 0x00000000\n\t.word 0xAD22FFE8\n\t.word 0x8D620000\n\t.word 0x00000000\n\t.word 0xAD22FFF4\n\t.L801A10D8:\n\t.word 0x8D420074\n\t.word 0x00000000\n\t.word 0xAD22FFD8\n\t.word 0x8D420078\n\t.word 0x00E52024\n\t.word 0xAD220000\n\t.word 0x8D420030\n\t.word 0x8CE30000\n\t.word 0x02421007\n\t.word 0x00021080\n\t.word 0x00511021\n\t.word 0x8C420000\n\t.word 0x00701824\n\t.word 0x00451024\n\t.word 0x00621825\n\t.word 0xACE30000\n\t.word 0x8D430030\n\t.word 0x25290030\n\t.word 0x02431807\n\t.word 0x00031880\n\t.word 0x00711821\n\t.word 0x8C620000\n\t.word 0x24E70030\n\t.word 0x00501024\n\t.word 0x00441025\n\t.word 0xAC620000\n\t.L801A1140:\n\t.word 0x27390001\n\t.word 0x256B001C\n\t.word 0x0326102A\n\t.word 0x1440FECF\n\t.word 0x25EF001C\n\t.L801A1154:\n\t.word 0xAD4F0024\n\t.word 0x00E01021\n\t.word 0x8FB3000C\n\t.word 0x8FB20008\n\t.word 0x8FB10004\n\t.word 0x8FB00000\n\t.word 0x27BD0010\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x548 */

#include "common.h"

s32 func_801A1178__impl(void *a0, void *a1, s32 a2, s32 a3) __asm__("func_801A1178");
s32 func_801A1178__impl(void *a0, void *a1, s32 a2, s32 a3) {
    __asm__ volatile(".set noreorder\n"
        "\t.word 0x27BDFFE8\n"
        "\t.word 0x00804821\n"
        "\t.word 0xAFB20008\n"
        "\t.word 0x00A09021\n"
        "\t.word 0xAFB3000C\n"
        "\t.word 0x00C09821\n"
        "\t.word 0x00002821\n"
        "\t.word 0xAFB40010\n"
        "\t.word 0xAFB10004\n"
        "\t.word 0xAFB00000\n"
        "\t.word 0x8D230024\n"
        "\t.word 0x8D390004\n"
        "\t.word 0x852F001C\n"
        "\t.word 0x852E001E\n"
        "\t.word 0x24620004\n"
        "\t.word 0x8C700000\n"
        "\t.word 0x0040C021\n"
        "\t.word 0x1A00017E\n"
        "\t.word 0xAD380024\n"
        "\t.word 0x3C0600FF\n"
        "\t.word 0x34C6FFFF\n"
        "\t.word 0x3C11FF00\n"
        "\t.word 0x246D0024\n"
        "\t.word 0x24EA0038\n"
        "\t.word 0x95A4FFE4\n"
        "\t.word 0x95A3FFE6\n"
        "\t.word 0x95A2FFE8\n"
        "\t.word 0x00042080\n"
        "\t.word 0x03242021\n"
        "\t.word 0x00031880\n"
        "\t.word 0x03231821\n"
        "\t.word 0x00021080\n"
        "\t.word 0x03221021\n"
        "\t.word 0xC8800000\n"
        "\t.word 0xC8810004\n"
        "\t.word 0xC8620000\n"
        "\t.word 0xC8630004\n"
        "\t.word 0xC8440000\n"
        "\t.word 0xC8450004\n"
        "\t.word 0x00000000\n"
        "\t.word 0x00000000\n"
        "\t.word 0x4A280030\n"
        "\t.word 0x2402000E\n"
        "\t.word 0xA142FFCB\n"
        "\t.word 0x8F030000\n"
        "\t.word 0x00000000\n"
        "\t.word 0xAD43FFD0\n"
        "\t.word 0x8D220020\n"
        "\t.word 0x00000000\n"
        "\t.word 0x30420002\n"
        "\t.word 0x10400003\n"
        "\t.word 0x3C020200\n"
        "\t.word 0x00621025\n"
        "\t.word 0xAD42FFD0\n"
        "\t.word 0x8D220020\n"
        "\t.word 0x00000000\n"
        "\t.word 0x30420008\n"
        "\t.word 0x10400005\n"
        "\t.word 0x3C03FDFF\n"
        "\t.word 0x8D42FFD0\n"
        "\t.word 0x3463FFFF\n"
        "\t.word 0x00431024\n"
        "\t.word 0xAD42FFD0\n"
        "\t.word 0x8DA2FFEC\n"
        "\t.word 0x00000000\n"
        "\t.word 0xAD42FFD8\n"
        "\t.word 0x8DA2FFF0\n"
        "\t.word 0x00000000\n"
        "\t.word 0xAD42FFE4\n"
        "\t.word 0x8DA2FFF4\n"
        "\t.word 0x00000000\n"
        "\t.word 0xAD42FFF0\n"
        "\t.word 0x00021402\n"
        "\t.word 0xAD42FFFC\n"
        "\t.word 0x25220034\n"
        "\t.word 0x484CF800\n"
        "\t.word 0x00000000\n"
        "\t.word 0xAC4C0000\n"
        "\t.word 0x8D220034\n"
        "\t.word 0x3C030006\n"
        "\t.word 0x00431024\n"
        "\t.word 0x14400139\n"
        "\t.word 0x00000000\n"
        "\t.word 0x00000000\n"
        "\t.word 0x00000000\n"
        "\t.word 0x4B400006\n"
        "\t.word 0x8D23006C\n"
        "\t.word 0x00000000\n"
        "\t.word 0x1060004B\n"
        "\t.word 0x00000000\n"
        "\t.word 0x9142FFD8\n"
        "\t.word 0x00000000\n"
        "\t.word 0x00431021\n"
        "\t.word 0xAD22005C\n"
        "\t.word 0x9142FFE4\n"
        "\t.word 0x00000000\n"
        "\t.word 0x00431021\n"
        "\t.word 0xAD220060\n"
        "\t.word 0x9142FFF0\n"
        "\t.word 0x00000000\n"
        "\t.word 0x00431021\n"
        "\t.word 0xAD220064\n"
        "\t.word 0x9143FFFC\n"
        "\t.word 0x8D22006C\n"
        "\t.word 0x8D2B005C\n"
        "\t.word 0x00621821\n"
        "\t.word 0x29620100\n"
        "\t.word 0x1040000D\n"
        "\t.word 0xAD230068\n"
        "\t.word 0x8D280060\n"
        "\t.word 0x00000000\n"
        "\t.word 0x29020100\n"
        "\t.word 0x10400008\n"
        "\t.word 0x00000000\n"
        "\t.word 0x8D240064\n"
        "\t.word 0x00000000\n"
        "\t.word 0x28820100\n"
        "\t.word 0x10400003\n"
        "\t.word 0x28620100\n"
        "\t.word 0x1440000C\n"
        "\t.word 0x00000000\n"
        "\t.word 0x8D22005C\n"
        "\t.word 0x8D230060\n"
        "\t.word 0x004F1023\n"
        "\t.word 0xAD22005C\n"
        "\t.word 0x8D220064\n"
        "\t.word 0x006F1823\n"
        "\t.word 0xAD230060\n"
        "\t.word 0x8D230068\n"
        "\t.word 0x004F1023\n"
        "\t.word 0x080684F4\n"
        "\t.word 0x006F1823\n"
        "\t.word 0x05600007\n"
        "\t.word 0x00000000\n"
        "\t.word 0x05000005\n"
        "\t.word 0x00000000\n"
        "\t.word 0x04800003\n"
        "\t.word 0x00000000\n"
        "\t.word 0x0461000D\n"
        "\t.word 0x00000000\n"
        "\t.word 0x8D22005C\n"
        "\t.word 0x8D230060\n"
        "\t.word 0x004F1021\n"
        "\t.word 0xAD22005C\n"
        "\t.word 0x8D220064\n"
        "\t.word 0x006F1821\n"
        "\t.word 0xAD230060\n"
        "\t.word 0x8D230068\n"
        "\t.word 0x004F1021\n"
        "\t.word 0x006F1821\n"
        "\t.word 0xAD220064\n"
        "\t.word 0xAD230068\n"
        "\t.word 0x9122005C\n"
        "\t.word 0x00000000\n"
        "\t.word 0xA142FFD8\n"
        "\t.word 0x91220060\n"
        "\t.word 0x00000000\n"
        "\t.word 0xA142FFE4\n"
        "\t.word 0x91220064\n"
        "\t.word 0x00000000\n"
        "\t.word 0xA142FFF0\n"
        "\t.word 0x91220068\n"
        "\t.word 0x00000000\n"
        "\t.word 0xA142FFFC\n"
        "\t.word 0x8D230070\n"
        "\t.word 0x00000000\n"
        "\t.word 0x1060004C\n"
        "\t.word 0x00004021\n"
        "\t.word 0x9142FFD9\n"
        "\t.word 0x00000000\n"
        "\t.word 0x00431021\n"
        "\t.word 0xAD22005C\n"
        "\t.word 0x9142FFE5\n"
        "\t.word 0x00000000\n"
        "\t.word 0x00431021\n"
        "\t.word 0xAD220060\n"
        "\t.word 0x9142FFF1\n"
        "\t.word 0x00000000\n"
        "\t.word 0x00431021\n"
        "\t.word 0xAD220064\n"
        "\t.word 0x9143FFFD\n"
        "\t.word 0x8D220070\n"
        "\t.word 0x8D2B005C\n"
        "\t.word 0x00621821\n"
        "\t.word 0x29620100\n"
        "\t.word 0x1040000D\n"
        "\t.word 0xAD230068\n"
        "\t.word 0x8D280060\n"
        "\t.word 0x00000000\n"
        "\t.word 0x29020100\n"
        "\t.word 0x10400008\n"
        "\t.word 0x00000000\n"
        "\t.word 0x8D240064\n"
        "\t.word 0x00000000\n"
        "\t.word 0x28820100\n"
        "\t.word 0x10400003\n"
        "\t.word 0x28620100\n"
        "\t.word 0x1440000C\n"
        "\t.word 0x00000000\n"
        "\t.word 0x8D22005C\n"
        "\t.word 0x8D230060\n"
        "\t.word 0x004E1023\n"
        "\t.word 0xAD22005C\n"
        "\t.word 0x8D220064\n"
        "\t.word 0x006E1823\n"
        "\t.word 0xAD230060\n"
        "\t.word 0x8D230068\n"
        "\t.word 0x004E1023\n"
        "\t.word 0x08068542\n"
        "\t.word 0x006E1823\n"
        "\t.word 0x05600007\n"
        "\t.word 0x00000000\n"
        "\t.word 0x05000005\n"
        "\t.word 0x00000000\n"
        "\t.word 0x04800003\n"
        "\t.word 0x00000000\n"
        "\t.word 0x0461000D\n"
        "\t.word 0x00000000\n"
        "\t.word 0x8D22005C\n"
        "\t.word 0x8D230060\n"
        "\t.word 0x004E1021\n"
        "\t.word 0xAD22005C\n"
        "\t.word 0x8D220064\n"
        "\t.word 0x006E1821\n"
        "\t.word 0xAD230060\n"
        "\t.word 0x8D230068\n"
        "\t.word 0x004E1021\n"
        "\t.word 0x006E1821\n"
        "\t.word 0xAD220064\n"
        "\t.word 0xAD230068\n"
        "\t.word 0x9122005C\n"
        "\t.word 0x00000000\n"
        "\t.word 0xA142FFD9\n"
        "\t.word 0x91220060\n"
        "\t.word 0x00000000\n"
        "\t.word 0xA142FFE5\n"
        "\t.word 0x91220064\n"
        "\t.word 0x00000000\n"
        "\t.word 0xA142FFF1\n"
        "\t.word 0x91220068\n"
        "\t.word 0x00000000\n"
        "\t.word 0xA142FFFD\n"
        "\t.word 0x00004021\n"
        "\t.word 0x25220028\n"
        "\t.word 0xE8580000\n"
        "\t.word 0x8D220028\n"
        "\t.word 0x00000000\n"
        "\t.word 0x10400093\n"
        "\t.word 0x00000000\n"
        "\t.word 0x04410006\n"
        "\t.word 0x24E4000C\n"
        "\t.word 0x8D220020\n"
        "\t.word 0x00000000\n"
        "\t.word 0x30420020\n"
        "\t.word 0x1040008C\n"
        "\t.word 0x00000000\n"
        "\t.word 0x24E30018\n"
        "\t.word 0x24E20024\n"
        "\t.word 0xE88C0000\n"
        "\t.word 0xE86D0000\n"
        "\t.word 0xE84E0000\n"
        "\t.word 0x95A2FFEA\n"
        "\t.word 0x00000000\n"
        "\t.word 0x00021080\n"
        "\t.word 0x03221021\n"
        "\t.word 0xC8400000\n"
        "\t.word 0xC8410004\n"
        "\t.word 0x00000000\n"
        "\t.word 0x00000000\n"
        "\t.word 0x4A180001\n"
        "\t.word 0x9542FFD4\n"
        "\t.word 0x00000000\n"
        "\t.word 0x2C420141\n"
        "\t.word 0x14400002\n"
        "\t.word 0x00000000\n"
        "\t.word 0x24080001\n"
        "\t.word 0x9542FFE0\n"
        "\t.word 0x00000000\n"
        "\t.word 0x2C420141\n"
        "\t.word 0x14400002\n"
        "\t.word 0x00000000\n"
        "\t.word 0x35080002\n"
        "\t.word 0x9542FFEC\n"
        "\t.word 0x00000000\n"
        "\t.word 0x2C420141\n"
        "\t.word 0x14400002\n"
        "\t.word 0x00000000\n"
        "\t.word 0x35080004\n"
        "\t.word 0x9542FFD6\n"
        "\t.word 0x00000000\n"
        "\t.word 0x2C4200D9\n"
        "\t.word 0x14400002\n"
        "\t.word 0x00000000\n"
        "\t.word 0x35080010\n"
        "\t.word 0x9542FFE2\n"
        "\t.word 0x00000000\n"
        "\t.word 0x2C4200D9\n"
        "\t.word 0x14400002\n"
        "\t.word 0x00000000\n"
        "\t.word 0x35080020\n"
        "\t.word 0x9542FFEE\n"
        "\t.word 0x00000000\n"
        "\t.word 0x2C4200D9\n"
        "\t.word 0x14400002\n"
        "\t.word 0x24E20030\n"
        "\t.word 0x35080040\n"
        "\t.word 0xE84E0000\n"
        "\t.word 0x00000000\n"
        "\t.word 0x00000000\n"
        "\t.word 0x4B68002E\n"
        "\t.word 0x9542FFF8\n"
        "\t.word 0x00000000\n"
        "\t.word 0x2C420141\n"
        "\t.word 0x14400002\n"
        "\t.word 0x00000000\n"
        "\t.word 0x35080008\n"
        "\t.word 0x9542FFFA\n"
        "\t.word 0x00000000\n"
        "\t.word 0x2C4200D9\n"
        "\t.word 0x14400003\n"
        "\t.word 0x3103000F\n"
        "\t.word 0x35080080\n"
        "\t.word 0x3103000F\n"
        "\t.word 0x2402000F\n"
        "\t.word 0x10620046\n"
        "\t.word 0x310300F0\n"
        "\t.word 0x240200F0\n"
        "\t.word 0x10620043\n"
        "\t.word 0x25220030\n"
        "\t.word 0xE8470000\n"
        "\t.word 0x8D220020\n"
        "\t.word 0x00000000\n"
        "\t.word 0x30420080\n"
        "\t.word 0x1040001A\n"
        "\t.word 0x27030018\n"
        "\t.word 0x2702001C\n"
        "\t.word 0xC8740000\n"
        "\t.word 0xC8550000\n"
        "\t.word 0xC9B60000\n"
        "\t.word 0xC9A60000\n"
        "\t.word 0x8D34000C\n"
        "\t.word 0x00000000\n"
        "\t.word 0x48944000\n"
        "\t.word 0x00000000\n"
        "\t.word 0x00000000\n"
        "\t.word 0x4AF8002A\n"
        "\t.word 0x24E40014\n"
        "\t.word 0x24E30020\n"
        "\t.word 0x24E2002C\n"
        "\t.word 0xE8940000\n"
        "\t.word 0xE8750000\n"
        "\t.word 0xE8560000\n"
        "\t.word 0x24E20008\n"
        "\t.word 0xC8460000\n"
        "\t.word 0x00000000\n"
        "\t.word 0x00000000\n"
        "\t.word 0x4A780010\n"
        "\t.word 0xE8560000\n"
        "\t.word 0x080685CF\n"
        "\t.word 0x00000000\n"
        "\t.word 0x8DA2FFF8\n"
        "\t.word 0x00000000\n"
        "\t.word 0xAD42FFDC\n"
        "\t.word 0x8DA2FFFC\n"
        "\t.word 0x00000000\n"
        "\t.word 0xAD42FFE8\n"
        "\t.word 0x8DA20000\n"
        "\t.word 0x00000000\n"
        "\t.word 0xAD42FFF4\n"
        "\t.word 0x8D220074\n"
        "\t.word 0x00000000\n"
        "\t.word 0xAD42FFCC\n"
        "\t.word 0x8D220078\n"
        "\t.word 0x00E62024\n"
        "\t.word 0xAD420000\n"
        "\t.word 0x8D220030\n"
        "\t.word 0x8CE30000\n"
        "\t.word 0x02621007\n"
        "\t.word 0x00021080\n"
        "\t.word 0x00521021\n"
        "\t.word 0x8C420000\n"
        "\t.word 0x00711824\n"
        "\t.word 0x00461024\n"
        "\t.word 0x00621825\n"
        "\t.word 0xACE30000\n"
        "\t.word 0x8D230030\n"
        "\t.word 0x254A003C\n"
        "\t.word 0x02631807\n"
        "\t.word 0x00031880\n"
        "\t.word 0x00721821\n"
        "\t.word 0x8C620000\n"
        "\t.word 0x24E7003C\n"
        "\t.word 0x00511024\n"
        "\t.word 0x00441025\n"
        "\t.word 0xAC620000\n"
        "\t.word 0x24A50001\n"
        "\t.word 0x25AD0024\n"
        "\t.word 0x00B0102A\n"
        "\t.word 0x1440FE89\n"
        "\t.word 0x27180024\n"
        "\t.word 0xAD380024\n"
        "\t.word 0x00E01021\n"
        "\t.word 0x8FB40010\n"
        "\t.word 0x8FB3000C\n"
        "\t.word 0x8FB20008\n"
        "\t.word 0x8FB10004\n"
        "\t.word 0x8FB00000\n"
        "\t.word 0x27BD0018\n"
        : : : "memory");
}

typedef struct { u16 g, r; s16 y, x; } func_801A17E0_Color;
#define UVB_SetFarColor(r0, r1, r2) __asm__ volatile ( \
    "sll    $t4, %0, 4;" \
    "sll    $t5, %1, 4;" \
    "sll    $t6, %2, 4;" \
    "ctc2   $t4, $21;" \
    "ctc2   $t5, $22;" \
    "ctc2   $t6, $23" \
    : \
    : "r"(r0), "r"(r1), "r"(r2) \
    : "$12", "$13", "$14")

extern s32 func_801A0128(u8 *, s32, s32, s32);
extern s32 func_801A0630(u8 *, s32, s32, s32);
extern s32 func_801A0C30(u8 *, s32, s32, s32);
extern s32 func_801A1178(u8 *, s32, s32, s32);

s32 func_801A17E0(u8 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 *v1;
    func_801A17E0_Color col;
    s32 c;

    *(u8 **)(arg0 + 4) = *(u8 **)arg0 + 8;
    *(u8 **)(arg0 + 0x24) = *(u8 **)arg0 + *(s32 *)*(u8 **)arg0;
    col.r = 0;
    col.g = 0;
    col.x = 0;
    col.y = 0;
    if (&arg0[0x18] != NULL) {
        c = 0xE2000000 | ((s32)((arg0[0x1A] >> 3) << 15)) | ((s32)((arg0[0x18] >> 3) << 10)) |
            ((-(s32)*(s16 *)(arg0 + 0x1E) * 4) & 0x3E0) |
            ((s32)(-(s32)*(s16 *)(arg0 + 0x1C) & 0xFF) >> 3);
        *(s32 *)(arg0 + 0x74) = c;
    } else {
        *(s32 *)(arg0 + 0x74) = 0;
    }
    *(s32 *)(arg0 + 0x78) = 0xE2000000 | ((s32)((*(u8 *)&col.r >> 3) << 15)) | ((s32)((*(u8 *)&col.g >> 3) << 10)) |
        ((-(s32)*(s16 *)&col.x * 4) & 0x3E0) | ((-(s32)*(s16 *)&col.y & 0xFF) >> 3);
    *(s32 *)(arg0 + 0x6C) = *(s32 *)(arg0 + 0x10) % *(s16 *)(arg0 + 0x1C);
    *(s32 *)(arg0 + 0x70) = *(s32 *)(arg0 + 0x14) % *(s16 *)(arg0 + 0x1E);
    UVB_SetFarColor(arg0[8], arg0[9], arg0[10]);

    v1 = *(s32 **)(arg0 + 0x24);
    *(s32 **)(arg0 + 0x24) = v1 + 2;
    if (v1[2] != 0) {
        arg3 = func_801A0128(arg0, arg1, arg2, arg3);
    } else {
        (*(s32 **)(arg0 + 0x24))++;
    }

    v1 = *(s32 **)(arg0 + 0x24);
    if (v1[0] != 0) {
        arg3 = func_801A0630(arg0, arg1, arg2, arg3);
    } else {
        (*(s32 **)(arg0 + 0x24))++;
    }

    v1 = *(s32 **)(arg0 + 0x24);
    *(s32 **)(arg0 + 0x24) = v1 + 2;
    if (v1[2] != 0) {
        arg3 = func_801A0C30(arg0, arg1, arg2, arg3);
    } else {
        (*(s32 **)(arg0 + 0x24))++;
    }

    v1 = *(s32 **)(arg0 + 0x24);
    if (v1[0] != 0) {
        arg3 = func_801A1178(arg0, arg1, arg2, arg3);
    } else {
        (*(s32 **)(arg0 + 0x24))++;
    }
    return arg3;
}

#undef UVB_SetFarColor
extern void *D_801E1488;
typedef struct {
    u8 data[0x14];
} func_801A1A78_Prim;

typedef struct {
    u8 pad[0x44];
    u32 ot;
} func_801A1A78_OtEntry;

void func_801A1A78(VECTOR *arg0, VECTOR *arg1, s32 arg2) {
    func_801A1A78_Prim *prim;
    s32 otz;
    register func_801A1A78_OtEntry *entry asm("a0");
    register u32 lowMask asm("a1");
    register u32 highMask asm("a2");
    register u32 *sxy0 asm("v1");
    register u32 *regV0 asm("v0");
    u32 primLow;
    u32 primWord;

    gte_SetRotMatrix(&D_800F02C8);
    gte_SetTransMatrix(&D_800F02C8);
    prim = (func_801A1A78_Prim *)D_801E1488;
    gte_ldv3(arg0, arg1, arg1);
    gte_rtpt();
    __asm__ volatile(
        "li $v0, 4;"
        "sb $v0, 3(%2);"
        "li $v0, 82;"
        "addiu %0, %2, 8;"
        "sw %3, 0xC(%2);"
        "sw %3, 4(%2);"
        "sb $v0, 7(%2);"
        "addiu %1, %2, 0x10"
        : "=&r"(sxy0), "=&r"(regV0)
        : "r"(prim), "r"(arg2)
        : "memory");
    __asm__ volatile(
        "swc2 $12, 0(%0);"
        "swc2 $13, 0(%1);"
        "swc2 $14, 0(%1)"
        : : "r"(sxy0), "r"(regV0) : "memory");
    gte_avsz3();
    gte_stotz(&otz);
    lowMask = 0xFFFFFF;
    __asm__ volatile(
        "lui $v0, %%hi(D_800FA5E8);"
        "lui $a2, 0xff00;"
        "lw %0, 0(%4);"
        "lw $v0, %%lo(D_800FA5E8)($v0);"
        "lw %1, 0(%5);"
        "sra %0, %0, 2;"
        "sll %0, %0, 2;"
        "addu %0, %0, $v0;"
        "lw $v0, 0x44(%0)"
        : "=&r"(entry), "=&r"(sxy0), "=r"(regV0), "=r"(highMask)
        : "r"(&otz), "r"(prim)
        : "memory");
    primWord = (u32)sxy0;
    primLow = (u32)prim & lowMask;
    *(u32 *)prim = (primWord & highMask) | ((u32)regV0 & lowMask);
    prim = (func_801A1A78_Prim *)((u8 *)prim + 0x14);
    D_801E1488 = prim;
    entry->ot = (entry->ot & highMask) | primLow;
}

__asm__(".globl func_801A1B98\nfunc_801A1B98:\n\t.word 0x27BDFF88\n\t.word 0xAFB1006C\n\t.word 0x00808821\n\t.word 0x27A40010\n\t.word 0xAFB00068\n\t.word 0x27B00018\n\t.word 0xAFBF0070\n\t.word 0xA7A00010\n\t.word 0xA7A00012\n\t.word 0x96220018\n\t.word 0x02002821\n\t.word 0x0C01049D\n\t.word 0xA7A20014\n\t.word 0x02002021\n\t.word 0xAFA0002C\n\t.word 0xAFA00030\n\t.word 0xAFA00034\n\t.word 0x8622001C\n\t.word 0x27A50058\n\t.word 0xAFA20060\n\t.word 0xAFA2005C\n\t.word 0x0C010159\n\t.word 0xAFA20058\n\t.word 0x02002821\n\t.word 0x02003021\n\t.word 0x3C04801E\n\t.word 0x8622000E\n\t.word 0x24841954\n\t.word 0x00021140\n\t.word 0x0C00FF09\n\t.word 0x00442021\n\t.word 0x3C04800F\n\t.word 0x248402C8\n\t.word 0x02002821\n\t.word 0x27B00038\n\t.word 0x0C00FF09\n\t.word 0x02003021\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x0C02CDA6\n\t.word 0x24040058\n\t.word 0x00402021\n\t.word 0x3C02801E\n\t.word 0x2442F54C\n\t.word 0xAC820000\n\t.word 0x24020033\n\t.word 0xAC800008\n\t.word 0xAC82001C\n\t.word 0x8623000C\n\t.word 0x00000000\n\t.word 0x28620004\n\t.word 0x14400007\n\t.word 0x24060002\n\t.word 0x2462FFFC\n\t.word 0x8C83001C\n\t.word 0x00021240\n\t.word 0xAC82000C\n\t.word 0x346300C0\n\t.word 0xAC83001C\n\t.L801A1C8C:\n\t.word 0x3C10801E\n\t.word 0x3C028010\n\t.word 0x8C45A5E8\n\t.word 0x8E071488\n\t.word 0x0C032F1A\n\t.word 0x24A50044\n\t.word 0x24040058\n\t.word 0x0C02CDAE\n\t.word 0xAE021488\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x14400018\n\t.word 0x00001021\n\t.word 0x3C036666\n\t.word 0x34636667\n\t.word 0x9627001E\n\t.word 0x9624000C\n\t.word 0x00073400\n\t.word 0x00061403\n\t.word 0x00430018\n\t.word 0x24840001\n\t.word 0x00041400\n\t.word 0x3C03000B\n\t.word 0x0062102A\n\t.word 0x00E02821\n\t.word 0x00021040\n\t.word 0x9623001C\n\t.word 0x000637C3\n\t.word 0xA624000C\n\t.word 0x00651821\n\t.word 0xA623001C\n\t.word 0x00004010\n\t.word 0x00081883\n\t.word 0x00661823\n\t.word 0x00E33823\n\t.word 0xA627001E\n\t.L801A1D24:\n\t.word 0x8FBF0070\n\t.word 0x8FB1006C\n\t.word 0x8FB00068\n\t.word 0x27BD0078\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1A4 */

__asm__(".globl func_801A1D3C\nfunc_801A1D3C:\n\t.word 0x27BDFFC0\n\t.word 0xAFB40028\n\t.word 0x0080A021\n\t.word 0x240400B4\n\t.word 0xAFBF0038\n\t.word 0xAFB70034\n\t.word 0xAFB60030\n\t.word 0xAFB5002C\n\t.word 0xAFB30024\n\t.word 0xAFB20020\n\t.word 0xAFB1001C\n\t.word 0x0C02CDA6\n\t.word 0xAFB00018\n\t.word 0x0000B821\n\t.word 0x02E09821\n\t.word 0x3C03801E\n\t.word 0x24751954\n\t.word 0x3C16801E\n\t.word 0x3C03801E\n\t.word 0x24631A54\n\t.word 0x00608021\n\t.word 0x26120008\n\t.word 0x00408821\n\t.word 0x3C02801E\n\t.word 0x2442DA50\n\t.word 0xAE220000\n\t.word 0xA6200024\n\t.L801A1DA8:\n\t.word 0x86830018\n\t.word 0x8E020000\n\t.word 0x00000000\n\t.word 0x00431024\n\t.word 0x1040005B\n\t.word 0x27A60010\n\t.word 0x96020004\n\t.word 0x02402821\n\t.word 0xA6220004\n\t.word 0x8684000E\n\t.word 0x00000000\n\t.word 0x00042140\n\t.word 0x0C010135\n\t.word 0x00952021\n\t.word 0x8682000E\n\t.word 0x97A30010\n\t.word 0x00021140\n\t.word 0x00551021\n\t.word 0x94420014\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0xA7A30010\n\t.word 0x8682000E\n\t.word 0x97A30012\n\t.word 0x00021140\n\t.word 0x00551021\n\t.word 0x94420018\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0xA7A30012\n\t.word 0x8682000E\n\t.word 0x97A30014\n\t.word 0x00021140\n\t.word 0x00551021\n\t.word 0x9442001C\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0xA7A30014\n\t.word 0x96060006\n\t.word 0x27A40010\n\t.word 0x00063400\n\t.word 0x00062C03\n\t.word 0x00063503\n\t.word 0x0C0325B9\n\t.word 0x00063023\n\t.word 0x02202021\n\t.word 0x24060002\n\t.word 0x3C028010\n\t.word 0x8C45A5E8\n\t.word 0x8EC71488\n\t.word 0x0C032784\n\t.word 0x24A50044\n\t.word 0x3C03800F\n\t.word 0x8C63EC5C\n\t.word 0x00000000\n\t.word 0x30630201\n\t.word 0x14600027\n\t.word 0xAEC21488\n\t.word 0x96020004\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA6020004\n\t.word 0x86220028\n\t.word 0x00000000\n\t.word 0x04410003\n\t.word 0x00000000\n\t.word 0x080687CA\n\t.word 0xAE000000\n\t.L801A1EB8:\n\t.word 0x26F70001\n\t.word 0x96020008\n\t.word 0x96040010\n\t.word 0x9603000A\n\t.word 0x96050012\n\t.word 0x00441021\n\t.word 0xA6020008\n\t.word 0x9602000C\n\t.word 0x96040014\n\t.word 0x00651821\n\t.word 0xA603000A\n\t.word 0x96030010\n\t.word 0x00441021\n\t.word 0xA602000C\n\t.word 0x00031400\n\t.word 0x00021483\n\t.word 0x00A02021\n\t.word 0x00621823\n\t.word 0x00041400\n\t.word 0x00021483\n\t.word 0xA6030010\n\t.word 0x96030014\n\t.word 0x00822023\n\t.word 0xA6040012\n\t.word 0x00031400\n\t.word 0x00021503\n\t.word 0x00621823\n\t.word 0xA6030014\n\t.L801A1F28:\n\t.word 0x26100018\n\t.word 0x26730001\n\t.word 0x2A620064\n\t.word 0x1440FF9C\n\t.word 0x26520018\n\t.word 0x0C02CDAE\n\t.word 0x240400B4\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x14400092\n\t.word 0x00001021\n\t.word 0x8682000C\n\t.word 0x00000000\n\t.word 0x28420002\n\t.word 0x10400081\n\t.word 0x3C02801E\n\t.word 0x00009821\n\t.word 0x24561A54\n\t.word 0x3C1551EB\n\t.word 0x36B5851F\n\t.word 0x00001821\n\t.L801A1F84:\n\t.word 0x02C02021\n\t.L801A1F88:\n\t.word 0x8C820000\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x28620064\n\t.word 0x24630001\n\t.word 0x28620064\n\t.word 0x1440FFF9\n\t.word 0x24840018\n\t.word 0x28620064\n\t.L801A1FAC:\n\t.word 0x10400070\n\t.word 0x00031040\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x86830018\n\t.word 0x00569021\n\t.word 0xA6400004\n\t.word 0x0C011F3D\n\t.word 0xAE430000\n\t.word 0x00401821\n\t.word 0x04610003\n\t.word 0x000212C3\n\t.word 0x246207FF\n\t.word 0x000212C3\n\t.L801A1FE4:\n\t.word 0x000212C0\n\t.word 0x00621023\n\t.word 0x24420400\n\t.word 0x0C011F3D\n\t.word 0xA6420006\n\t.word 0x00550018\n\t.word 0x00021FC3\n\t.word 0x00004010\n\t.word 0x00082183\n\t.word 0x00832023\n\t.word 0x00041840\n\t.word 0x00641821\n\t.word 0x000318C0\n\t.word 0x00641821\n\t.word 0x000318C0\n\t.word 0x00431023\n\t.word 0x2442FF9C\n\t.word 0x0C011F3D\n\t.word 0xA6420008\n\t.word 0x00550018\n\t.word 0x00021FC3\n\t.word 0x00004010\n\t.word 0x00082183\n\t.word 0x00832023\n\t.word 0x00041840\n\t.word 0x00641821\n\t.word 0x000318C0\n\t.word 0x00641821\n\t.word 0x000318C0\n\t.word 0x00431023\n\t.word 0x2442FF9C\n\t.word 0x0C011F3D\n\t.word 0xA642000A\n\t.word 0x00550018\n\t.word 0x00021FC3\n\t.word 0x00004010\n\t.word 0x00082143\n\t.word 0x00832023\n\t.word 0x00041840\n\t.word 0x00641821\n\t.word 0x000318C0\n\t.word 0x00641821\n\t.word 0x00031880\n\t.word 0x00431023\n\t.word 0x0C011F3D\n\t.word 0xA642000C\n\t.word 0x00401821\n\t.word 0x04610002\n\t.word 0x00000000\n\t.word 0x24620FFF\n\t.L801A20AC:\n\t.word 0x00028B03\n\t.word 0x00111300\n\t.word 0x0C011F3D\n\t.word 0x00628823\n\t.word 0x3C03094F\n\t.word 0x34632095\n\t.word 0x00408021\n\t.word 0x02030018\n\t.word 0x02202021\n\t.word 0x001017C3\n\t.word 0x00004010\n\t.word 0x00081883\n\t.word 0x00621823\n\t.word 0x000310C0\n\t.word 0x00431023\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00021040\n\t.word 0x02028023\n\t.word 0x0C00FB8D\n\t.word 0x2610005A\n\t.word 0x02020018\n\t.word 0x02202021\n\t.word 0x00004012\n\t.word 0x00081303\n\t.word 0x0C00FB59\n\t.word 0xA6420010\n\t.word 0x02020018\n\t.word 0x00004012\n\t.word 0x00081303\n\t.word 0x0C011F3D\n\t.word 0xA6420012\n\t.word 0x3C036666\n\t.word 0x34636667\n\t.word 0x00430018\n\t.word 0x26730001\n\t.word 0x00021FC3\n\t.word 0x00004010\n\t.word 0x00082103\n\t.word 0x00832023\n\t.word 0x00041880\n\t.word 0x00641821\n\t.word 0x000318C0\n\t.word 0x00431023\n\t.word 0x24420014\n\t.word 0xA6420014\n\t.word 0x2A62000C\n\t.word 0x1440FF86\n\t.word 0x00001821\n\t.L801A2170:\n\t.word 0x9682000C\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA682000C\n\t.word 0x00021400\n\t.word 0x00021403\n\t.word 0x28420004\n\t.word 0x14400004\n\t.word 0x00001021\n\t.word 0x16E00002\n\t.word 0x00000000\n\t.word 0x24020002\n\t.L801A21A0:\n\t.word 0x8FBF0038\n\t.word 0x8FB70034\n\t.word 0x8FB60030\n\t.word 0x8FB5002C\n\t.word 0x8FB40028\n\t.word 0x8FB30024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0040\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x494 */

__asm__(".globl func_801A21D0\nfunc_801A21D0:\n\t.word 0x27BDFFA8\n\t.word 0xAFB1004C\n\t.word 0x00808821\n\t.word 0x27A40010\n\t.word 0xAFB00048\n\t.word 0x27B00018\n\t.word 0xAFBF0050\n\t.word 0xA7A00010\n\t.word 0x96220018\n\t.word 0x02002821\n\t.word 0xA7A00014\n\t.word 0x0C01049D\n\t.word 0xA7A20012\n\t.word 0x3C03801E\n\t.word 0x8622000E\n\t.word 0x24631954\n\t.word 0x00021140\n\t.word 0x00431021\n\t.word 0x8C420014\n\t.word 0xAFA00030\n\t.word 0xAFA2002C\n\t.word 0x8622000E\n\t.word 0x00000000\n\t.word 0x00021140\n\t.word 0x00431021\n\t.word 0x8C42001C\n\t.word 0x02002021\n\t.word 0xAFA20034\n\t.word 0x8622001C\n\t.word 0x27A50038\n\t.word 0xAFA20040\n\t.word 0xAFA2003C\n\t.word 0x0C010159\n\t.word 0xAFA20038\n\t.word 0x3C04800F\n\t.word 0x248402C8\n\t.word 0x02002821\n\t.word 0x0C00FF09\n\t.word 0x02003021\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x0C02CDA6\n\t.word 0x24040058\n\t.word 0x00402021\n\t.word 0x3C02801E\n\t.word 0x2442F03C\n\t.word 0xAC820000\n\t.word 0x24020033\n\t.word 0xAC800008\n\t.word 0xAC82001C\n\t.word 0x8623000C\n\t.word 0x00000000\n\t.word 0x04600004\n\t.word 0x00031A80\n\t.word 0x344200C0\n\t.word 0xAC83000C\n\t.word 0xAC82001C\n\t.L801A22BC:\n\t.word 0x24060002\n\t.word 0x3C10801E\n\t.word 0x3C028010\n\t.word 0x8C45A5E8\n\t.word 0x8E071488\n\t.word 0x0C032F1A\n\t.word 0x24A50044\n\t.word 0x24040058\n\t.word 0x0C02CDAE\n\t.word 0xAE021488\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x14400008\n\t.word 0x00001021\n\t.word 0x9623000C\n\t.word 0x3C040003\n\t.word 0x24630001\n\t.word 0x00031400\n\t.word 0x0082102A\n\t.word 0x00021040\n\t.word 0xA623000C\n\t.L801A2318:\n\t.word 0x8FBF0050\n\t.word 0x8FB1004C\n\t.word 0x8FB00048\n\t.word 0x27BD0058\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x160 */

typedef struct {
    /* 0x00 */ u8 pad00[0xC];
    /* 0x0C */ u16 unkC;
    /* 0x0E */ s16 unkE;
    /* 0x10 */ u8 pad10[8];
    /* 0x18 */ u16 unk18;
    /* 0x1A */ s16 unk1A;
    /* 0x1C */ u16 unk1C;
} func_801A2330_ent;

extern u8 D_801E1554[];
extern u8 D_801DD9DC[];
extern void *D_801E1488;

s32 func_801A2330(func_801A2330_ent *arg0) {
    BattleSpritePrim *prim;
    void *head;
    u16 next;
    s32 result;

    func_800C96E4((SVECTOR *)(D_801E1554 + (arg0->unkE << 8) + ((s16)arg0->unk18 << 3)),
                  (s16)arg0->unk1C, -((s16)arg0->unk1C >> 3));
    prim = func_800B3698(0xB4);
    prim->anim = (BattleSpriteAnim *)D_801DD9DC;
    prim->frame = arg0->unkC & 3;
    prim->flags = 0;
    head = D_801E1488;
    D_801E1488 = func_800C9E10(prim, D_800FA5E8->ot, 2, head);
    func_800B36B8(0xB4);
    if (D_800EEC5C & 0x201) {
        return 0;
    }
    arg0->unk18 += arg0->unk1A;
    if (arg0->unk1A >= 3) {
        arg0->unk1A--;
    }
    result = ((s16)arg0->unk18 >= 32) * 2;
    next = arg0->unkC + 1;
    arg0->unkC = next;
    return result;
}

__asm__(".globl func_801A2448\nfunc_801A2448:\n\t.word 0x27BDFFD0\n\t.word 0xAFB3001C\n\t.word 0x00809821\n\t.word 0x240400B4\n\t.word 0xAFBF002C\n\t.word 0xAFB60028\n\t.word 0xAFB50024\n\t.word 0xAFB40020\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0x0C02CDA6\n\t.word 0xAFB00010\n\t.word 0x0000B021\n\t.word 0x02C08821\n\t.word 0x3C15801E\n\t.word 0x3C03801E\n\t.word 0x246323B4\n\t.word 0x00608021\n\t.word 0x26140008\n\t.word 0x00409021\n\t.word 0x3C02801E\n\t.word 0x2442D684\n\t.word 0xAE420000\n\t.word 0xA6400024\n\t.L801A24A8:\n\t.word 0x86630018\n\t.word 0x8E020000\n\t.word 0x00000000\n\t.word 0x00431024\n\t.word 0x10400028\n\t.word 0x02802021\n\t.word 0x96020004\n\t.word 0x00000000\n\t.word 0xA6420004\n\t.word 0x96060006\n\t.word 0x00000000\n\t.word 0x00063400\n\t.word 0x00062C03\n\t.word 0x00063503\n\t.word 0x0C0325B9\n\t.word 0x00063023\n\t.word 0x02402021\n\t.word 0x24060002\n\t.word 0x3C028010\n\t.word 0x8C45A5E8\n\t.word 0x8EA71488\n\t.word 0x0C032784\n\t.word 0x24A50044\n\t.word 0x3C03800F\n\t.word 0x8C63EC5C\n\t.word 0x00000000\n\t.word 0x30630201\n\t.word 0x14600011\n\t.word 0xAEA21488\n\t.word 0x96020004\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA6020004\n\t.word 0x86420028\n\t.word 0x00000000\n\t.word 0x04410003\n\t.word 0x00000000\n\t.word 0x08068957\n\t.word 0xAE000000\n\t.L801A2544:\n\t.word 0x96030006\n\t.word 0x26D60001\n\t.word 0x00031400\n\t.word 0x00021543\n\t.word 0x00621821\n\t.word 0xA6030006\n\t.L801A255C:\n\t.word 0x26100018\n\t.word 0x26310001\n\t.word 0x2A220064\n\t.word 0x1440FFCF\n\t.word 0x26940018\n\t.word 0x0C02CDAE\n\t.word 0x240400B4\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x1440005A\n\t.word 0x00000000\n\t.word 0x9662001C\n\t.word 0x9664001E\n\t.word 0x8663001E\n\t.word 0x00441021\n\t.word 0x28630003\n\t.word 0xA662001C\n\t.word 0x14600003\n\t.word 0x00801021\n\t.word 0x2442FFFF\n\t.word 0xA662001E\n\t.L801A25B8:\n\t.word 0x8663001C\n\t.word 0x00000000\n\t.word 0x28620020\n\t.word 0x10400040\n\t.word 0x00000000\n\t.word 0x8662001E\n\t.word 0x00608821\n\t.word 0x00621023\n\t.word 0x0222102A\n\t.word 0x1440003A\n\t.word 0x3C02801E\n\t.word 0x245223B4\n\t.word 0x00001821\n\t.L801A25EC:\n\t.word 0x02402021\n\t.L801A25F0:\n\t.word 0x8C820000\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x28620064\n\t.word 0x24630001\n\t.word 0x28620064\n\t.word 0x1440FFF9\n\t.word 0x24840018\n\t.word 0x28620064\n\t.L801A2614:\n\t.word 0x1040002C\n\t.word 0x00038040\n\t.word 0x02038021\n\t.word 0x001080C0\n\t.word 0x86620018\n\t.word 0x02128021\n\t.word 0xA6000004\n\t.word 0x0C011F3D\n\t.word 0xAE020000\n\t.word 0x3C039249\n\t.word 0x34632493\n\t.word 0x00430018\n\t.word 0x00021FC3\n\t.word 0x00004010\n\t.word 0x01022021\n\t.word 0x00042283\n\t.word 0x00832023\n\t.word 0x000418C0\n\t.word 0x00641823\n\t.word 0x00031A00\n\t.word 0x00431023\n\t.word 0x24420B00\n\t.word 0xA6020006\n\t.word 0x3C02801E\n\t.word 0x8663000E\n\t.word 0x24421554\n\t.word 0x00031A00\n\t.word 0x00621821\n\t.word 0x001110C0\n\t.word 0x00431021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xAA03000B\n\t.word 0xBA030008\n\t.word 0xAA04000F\n\t.word 0xBA04000C\n\t.word 0x8662001C\n\t.word 0x8663001E\n\t.word 0x2631FFFF\n\t.word 0x00431023\n\t.word 0x0222102A\n\t.word 0x1040FFCA\n\t.word 0x00001821\n\t.L801A26C8:\n\t.word 0x9662000C\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA662000C\n\t.word 0x00021400\n\t.word 0x00021403\n\t.word 0x28420004\n\t.word 0x14400004\n\t.word 0x00001021\n\t.word 0x12C00002\n\t.word 0x24020002\n\t.L801A26F4:\n\t.word 0x00001021\n\t.L801A26F8:\n\t.word 0x8FBF002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x2DC */

__asm__(".globl func_801A2724\nfunc_801A2724:\n\t.word 0x27BDFFD0\n\t.word 0xAFB40020\n\t.word 0x0080A021\n\t.word 0x240400B4\n\t.word 0xAFBF002C\n\t.word 0xAFB60028\n\t.word 0xAFB50024\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0x0C02CDA6\n\t.word 0xAFB00010\n\t.word 0x0000B021\n\t.word 0x02C09021\n\t.word 0x3C15801E\n\t.word 0x3C03801E\n\t.word 0x246323B4\n\t.word 0x00608021\n\t.word 0x26130008\n\t.word 0x00408821\n\t.word 0x3C02801E\n\t.word 0x2442D830\n\t.word 0xAE220000\n\t.word 0x24020008\n\t.word 0xA6220024\n\t.L801A2788:\n\t.word 0x86830018\n\t.word 0x8E020000\n\t.word 0x00000000\n\t.word 0x00431024\n\t.word 0x10400028\n\t.word 0x02602021\n\t.word 0x96020004\n\t.word 0x00000000\n\t.word 0xA6220004\n\t.word 0x96060006\n\t.word 0x00000000\n\t.word 0x00063400\n\t.word 0x00062C03\n\t.word 0x00063503\n\t.word 0x0C0325B9\n\t.word 0x00063023\n\t.word 0x02202021\n\t.word 0x24060002\n\t.word 0x3C028010\n\t.word 0x8C45A5E8\n\t.word 0x8EA71488\n\t.word 0x0C032784\n\t.word 0x24A50044\n\t.word 0x3C03800F\n\t.word 0x8C63EC5C\n\t.word 0x00000000\n\t.word 0x30630201\n\t.word 0x14600011\n\t.word 0xAEA21488\n\t.word 0x96020004\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA6020004\n\t.word 0x86220028\n\t.word 0x00000000\n\t.word 0x04410003\n\t.word 0x00000000\n\t.word 0x08068A0F\n\t.word 0xAE000000\n\t.L801A2824:\n\t.word 0x96030006\n\t.word 0x26D60001\n\t.word 0x00031400\n\t.word 0x00021543\n\t.word 0x00621821\n\t.word 0xA6030006\n\t.L801A283C:\n\t.word 0x26100018\n\t.word 0x26520001\n\t.word 0x2A420064\n\t.word 0x1440FFCF\n\t.word 0x26730018\n\t.word 0x0C02CDAE\n\t.word 0x240400B4\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x1440008D\n\t.word 0x00000000\n\t.word 0x9682001C\n\t.word 0x9684001E\n\t.word 0x8683001E\n\t.word 0x00441021\n\t.word 0x28630003\n\t.word 0xA682001C\n\t.word 0x14600003\n\t.word 0x00801021\n\t.word 0x2442FFFF\n\t.word 0xA682001E\n\t.L801A2898:\n\t.word 0x8683001C\n\t.word 0x00000000\n\t.word 0x28620020\n\t.word 0x10400073\n\t.word 0x00000000\n\t.word 0x8682001E\n\t.word 0x00609021\n\t.word 0x00621023\n\t.word 0x0242102A\n\t.word 0x1440006D\n\t.word 0x3C02801E\n\t.word 0x245323B4\n\t.word 0x3C1151EB\n\t.word 0x3631851F\n\t.word 0x00001821\n\t.L801A28D4:\n\t.word 0x02602021\n\t.L801A28D8:\n\t.word 0x8C820000\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x28620064\n\t.word 0x24630001\n\t.word 0x28620064\n\t.word 0x1440FFF9\n\t.word 0x24840018\n\t.word 0x28620064\n\t.L801A28FC:\n\t.word 0x1040005D\n\t.word 0x00038040\n\t.word 0x02038021\n\t.word 0x001080C0\n\t.word 0x86820018\n\t.word 0x02138021\n\t.word 0xA6000004\n\t.word 0x0C011F3D\n\t.word 0xAE020000\n\t.word 0x3C039249\n\t.word 0x34632493\n\t.word 0x00430018\n\t.word 0x00021FC3\n\t.word 0x00004010\n\t.word 0x01022021\n\t.word 0x00042283\n\t.word 0x00832023\n\t.word 0x000418C0\n\t.word 0x00641823\n\t.word 0x00031A00\n\t.word 0x00431023\n\t.word 0x24420B00\n\t.word 0xA6020006\n\t.word 0x3C02801E\n\t.word 0x8683000E\n\t.word 0x24421554\n\t.word 0x00031A00\n\t.word 0x00621821\n\t.word 0x001210C0\n\t.word 0x00431021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xAA03000B\n\t.word 0xBA030008\n\t.word 0xAA04000F\n\t.word 0xBA04000C\n\t.word 0x0C011F3D\n\t.word 0x2652FFFF\n\t.word 0x00510018\n\t.word 0x96050008\n\t.word 0x00021FC3\n\t.word 0x24A5FF9C\n\t.word 0x00004010\n\t.word 0x00082183\n\t.word 0x00832023\n\t.word 0x00041840\n\t.word 0x00641821\n\t.word 0x000318C0\n\t.word 0x00641821\n\t.word 0x000318C0\n\t.word 0x00431023\n\t.word 0x00A22821\n\t.word 0x0C011F3D\n\t.word 0xA6050008\n\t.word 0x00510018\n\t.word 0x9605000A\n\t.word 0x00021FC3\n\t.word 0x24A5FF9C\n\t.word 0x00004010\n\t.word 0x00082183\n\t.word 0x00832023\n\t.word 0x00041840\n\t.word 0x00641821\n\t.word 0x000318C0\n\t.word 0x00641821\n\t.word 0x000318C0\n\t.word 0x00431023\n\t.word 0x00A22821\n\t.word 0x0C011F3D\n\t.word 0xA605000A\n\t.word 0x00510018\n\t.word 0x9605000C\n\t.word 0x00021FC3\n\t.word 0x24A5FF9C\n\t.word 0x00004010\n\t.word 0x00082183\n\t.word 0x00832023\n\t.word 0x00041840\n\t.word 0x00641821\n\t.word 0x000318C0\n\t.word 0x00641821\n\t.word 0x000318C0\n\t.word 0x00431023\n\t.word 0x00A22821\n\t.word 0xA605000C\n\t.word 0x8682001C\n\t.word 0x8683001E\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0x0242102A\n\t.word 0x1040FF99\n\t.word 0x00001821\n\t.L801A2A74:\n\t.word 0x9682000C\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA682000C\n\t.word 0x00021400\n\t.word 0x00021403\n\t.word 0x28420004\n\t.word 0x14400004\n\t.word 0x00001021\n\t.word 0x12C00002\n\t.word 0x24020002\n\t.L801A2AA0:\n\t.word 0x00001021\n\t.L801A2AA4:\n\t.word 0x8FBF002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x3AC */

__asm__(".globl func_801A2AD0\nfunc_801A2AD0:\n\t.word 0x27BDFFD0\n\t.word 0xAFB40020\n\t.word 0x0080A021\n\t.word 0x240400B4\n\t.word 0xAFBF002C\n\t.word 0xAFB60028\n\t.word 0xAFB50024\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0x0C02CDA6\n\t.word 0xAFB00010\n\t.word 0x0000B021\n\t.word 0x02C09021\n\t.word 0x3C15801E\n\t.word 0x3C03801E\n\t.word 0x24631A54\n\t.word 0x00608021\n\t.word 0x26130008\n\t.word 0x00408821\n\t.word 0x3C02801E\n\t.word 0x2442DA50\n\t.word 0xAE220000\n\t.word 0xA6200024\n\t.L801A2B30:\n\t.word 0x86830018\n\t.word 0x8E020000\n\t.word 0x00000000\n\t.word 0x00431024\n\t.word 0x10400028\n\t.word 0x02602021\n\t.word 0x96020004\n\t.word 0x00000000\n\t.word 0xA6220004\n\t.word 0x96060006\n\t.word 0x00000000\n\t.word 0x00063400\n\t.word 0x00062C03\n\t.word 0x000634C3\n\t.word 0x0C0325B9\n\t.word 0x00063023\n\t.word 0x02202021\n\t.word 0x24060002\n\t.word 0x3C028010\n\t.word 0x8C45A5E8\n\t.word 0x8EA71488\n\t.word 0x0C032784\n\t.word 0x24A50044\n\t.word 0x3C03800F\n\t.word 0x8C63EC5C\n\t.word 0x00000000\n\t.word 0x30630201\n\t.word 0x14600011\n\t.word 0xAEA21488\n\t.word 0x96020004\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA6020004\n\t.word 0x86220028\n\t.word 0x00000000\n\t.word 0x04410003\n\t.word 0x00000000\n\t.word 0x08068AF9\n\t.word 0xAE000000\n\t.L801A2BCC:\n\t.word 0x96030006\n\t.word 0x26D60001\n\t.word 0x00031400\n\t.word 0x00021543\n\t.word 0x00621821\n\t.word 0xA6030006\n\t.L801A2BE4:\n\t.word 0x26100018\n\t.word 0x26520001\n\t.word 0x2A420064\n\t.word 0x1440FFCF\n\t.word 0x26730018\n\t.word 0x0C02CDAE\n\t.word 0x240400B4\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x1440008B\n\t.word 0x00000000\n\t.word 0x9682001C\n\t.word 0x9684001E\n\t.word 0x8683001E\n\t.word 0x00441021\n\t.word 0x28630003\n\t.word 0xA682001C\n\t.word 0x14600003\n\t.word 0x00801021\n\t.word 0x2442FFFF\n\t.word 0xA682001E\n\t.L801A2C40:\n\t.word 0x8683001C\n\t.word 0x00000000\n\t.word 0x28620020\n\t.word 0x10400071\n\t.word 0x00000000\n\t.word 0x8682001E\n\t.word 0x00609021\n\t.word 0x00621023\n\t.word 0x0242102A\n\t.word 0x1440006B\n\t.word 0x3C02801E\n\t.word 0x24551A54\n\t.word 0x3C131B4E\n\t.word 0x367381B5\n\t.L801A2C78:\n\t.word 0x00008821\n\t.L801A2C7C:\n\t.word 0x00001821\n\t.word 0x02A02021\n\t.L801A2C84:\n\t.word 0x8C820000\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x28620064\n\t.word 0x24630001\n\t.word 0x28620064\n\t.word 0x1440FFF9\n\t.word 0x24840018\n\t.word 0x28620064\n\t.L801A2CA8:\n\t.word 0x10400053\n\t.word 0x00031040\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x86830018\n\t.word 0x00558021\n\t.word 0xA6000004\n\t.word 0x0C011F3D\n\t.word 0xAE030000\n\t.word 0x00401821\n\t.word 0x04610003\n\t.word 0x000212C3\n\t.word 0x246207FF\n\t.word 0x000212C3\n\t.L801A2CE0:\n\t.word 0x000212C0\n\t.word 0x00621023\n\t.word 0x24420400\n\t.word 0xA6020006\n\t.word 0x3C02801E\n\t.word 0x8683000E\n\t.word 0x24421554\n\t.word 0x00031A00\n\t.word 0x00621821\n\t.word 0x001210C0\n\t.word 0x00431021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xAA03000B\n\t.word 0xBA030008\n\t.word 0xAA04000F\n\t.word 0xBA04000C\n\t.word 0x0C011F3D\n\t.word 0x26310001\n\t.word 0x00530018\n\t.word 0x96060008\n\t.word 0x00021FC3\n\t.word 0x24C6FF6A\n\t.word 0x00004010\n\t.word 0x00082943\n\t.word 0x00A32823\n\t.word 0x00052080\n\t.word 0x00852021\n\t.word 0x00041900\n\t.word 0x00641823\n\t.word 0x00031880\n\t.word 0x00431023\n\t.word 0x00C23021\n\t.word 0x0C011F3D\n\t.word 0xA6060008\n\t.word 0x00530018\n\t.word 0x9606000A\n\t.word 0x00021FC3\n\t.word 0x24C6FF6A\n\t.word 0x00004010\n\t.word 0x00082943\n\t.word 0x00A32823\n\t.word 0x00052080\n\t.word 0x00852021\n\t.word 0x00041900\n\t.word 0x00641823\n\t.word 0x00031880\n\t.word 0x00431023\n\t.word 0x00C23021\n\t.word 0x0C011F3D\n\t.word 0xA606000A\n\t.word 0x00530018\n\t.word 0x9606000C\n\t.word 0x00021FC3\n\t.word 0x24C6FF6A\n\t.word 0x00004010\n\t.word 0x00082943\n\t.word 0x00A32823\n\t.word 0x00052080\n\t.word 0x00852021\n\t.word 0x00041900\n\t.word 0x00641823\n\t.word 0x00031880\n\t.word 0x00431023\n\t.word 0x00C23021\n\t.word 0x2A220002\n\t.word 0x1440FFA2\n\t.word 0xA606000C\n\t.L801A2DF8:\n\t.word 0x8682001C\n\t.word 0x8683001E\n\t.word 0x2652FFFF\n\t.word 0x00431023\n\t.word 0x0242102A\n\t.word 0x1040FF9A\n\t.word 0x00000000\n\t.L801A2E14:\n\t.word 0x9682000C\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA682000C\n\t.word 0x00021400\n\t.word 0x00021403\n\t.word 0x28420004\n\t.word 0x14400004\n\t.word 0x00001021\n\t.word 0x12C00002\n\t.word 0x24020002\n\t.L801A2E40:\n\t.word 0x00001021\n\t.L801A2E44:\n\t.word 0x8FBF002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x3A0 */

__asm__(".globl func_801A2E70\nfunc_801A2E70:\n\t.word 0x27BDFF78\n\t.word 0xAFB1006C\n\t.word 0x00808821\n\t.word 0x27A40010\n\t.word 0xAFB00068\n\t.word 0x27B00018\n\t.word 0xAFBF0084\n\t.word 0xAFB60080\n\t.word 0xAFB5007C\n\t.word 0xAFB40078\n\t.word 0xAFB30074\n\t.word 0xAFB20070\n\t.word 0xA7A00010\n\t.word 0x96220018\n\t.word 0x02002821\n\t.word 0xA7A00014\n\t.word 0x0C01049D\n\t.word 0xA7A20012\n\t.word 0x8FA20018\n\t.word 0x8FA3001C\n\t.word 0x8FA40020\n\t.word 0x8FA50024\n\t.word 0xAFA20038\n\t.word 0xAFA3003C\n\t.word 0xAFA40040\n\t.word 0xAFA50044\n\t.word 0x8FA20028\n\t.word 0x8FA3002C\n\t.word 0x8FA40030\n\t.word 0x8FA50034\n\t.word 0xAFA20048\n\t.word 0xAFA3004C\n\t.word 0xAFA40050\n\t.word 0xAFA50054\n\t.word 0x86220010\n\t.word 0x00000000\n\t.word 0xAFA2002C\n\t.word 0x86220012\n\t.word 0x02002021\n\t.word 0xAFA20030\n\t.word 0x86220014\n\t.word 0x27B30058\n\t.word 0xAFA20034\n\t.word 0x8622001C\n\t.word 0x02602821\n\t.word 0xAFA20060\n\t.word 0xAFA2005C\n\t.word 0x0C010159\n\t.word 0xAFA20058\n\t.word 0x3C02800F\n\t.word 0x245502C8\n\t.word 0x02A02021\n\t.word 0x02002821\n\t.word 0x0C00FF09\n\t.word 0x02003021\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x0C02CDA6\n\t.word 0x24040058\n\t.word 0x00402021\n\t.word 0x3C02801E\n\t.word 0x2442DBFC\n\t.word 0x24140033\n\t.word 0xAC820000\n\t.word 0xAC800008\n\t.word 0xAC94001C\n\t.word 0x8623000C\n\t.word 0x00000000\n\t.word 0x28620008\n\t.word 0x14400007\n\t.word 0x27B00038\n\t.word 0x2462FFF8\n\t.word 0x02801821\n\t.word 0x00021240\n\t.word 0x346300C0\n\t.word 0xAC82000C\n\t.word 0xAC83001C\n\t.L801A2FAC:\n\t.word 0x24060002\n\t.word 0x3C12801E\n\t.word 0x3C168010\n\t.word 0x8EC5A5E8\n\t.word 0x8E471488\n\t.word 0x0C032F1A\n\t.word 0x24A50044\n\t.word 0x24040058\n\t.word 0x0C02CDAE\n\t.word 0xAE421488\n\t.word 0x02002021\n\t.word 0x8622001C\n\t.word 0x02602821\n\t.word 0x2442FF00\n\t.word 0xAFA20060\n\t.word 0xAFA2005C\n\t.word 0x0C010159\n\t.word 0xAFA20058\n\t.word 0x02A02021\n\t.word 0x0C0100DD\n\t.word 0x02002821\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x0C02CDA6\n\t.word 0x2404007C\n\t.word 0x00402021\n\t.word 0x3C02801E\n\t.word 0x2442E82C\n\t.word 0xAC820000\n\t.word 0xAC800008\n\t.word 0xAC940020\n\t.word 0xAC800010\n\t.word 0x8623000C\n\t.word 0x24020040\n\t.word 0xA482001C\n\t.word 0x24020080\n\t.word 0xA4800018\n\t.word 0xA480001A\n\t.word 0xA482001E\n\t.word 0x000310C0\n\t.word 0x00431023\n\t.word 0x00021040\n\t.word 0xAC820014\n\t.word 0x8623000C\n\t.word 0x00000000\n\t.word 0x28620008\n\t.word 0x14400007\n\t.word 0x24060002\n\t.word 0x2462FFF8\n\t.word 0x02801821\n\t.word 0x00021240\n\t.word 0x346300C0\n\t.word 0xAC82000C\n\t.word 0xAC830020\n\t.L801A3084:\n\t.word 0x8EC5A5E8\n\t.word 0x8E471488\n\t.word 0x0C0685F8\n\t.word 0x24A50044\n\t.word 0x2404007C\n\t.word 0x0C02CDAE\n\t.word 0xAE421488\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x14400021\n\t.word 0x00001021\n\t.word 0x3C046666\n\t.word 0x34846667\n\t.word 0x3C030010\n\t.word 0x9629000C\n\t.word 0x9628001E\n\t.word 0x25290001\n\t.word 0x00091400\n\t.word 0x0062102A\n\t.word 0x00021040\n\t.word 0x00083C00\n\t.word 0x00071C03\n\t.word 0x01003021\n\t.word 0x00640018\n\t.word 0x96230018\n\t.word 0x9624001A\n\t.word 0x00073FC3\n\t.word 0xA629000C\n\t.word 0x00802821\n\t.word 0x00641821\n\t.word 0xA6230018\n\t.word 0x00051C00\n\t.word 0x00031CC3\n\t.word 0x9624001C\n\t.word 0x00A32823\n\t.word 0xA625001A\n\t.word 0x00862021\n\t.word 0xA624001C\n\t.word 0x00005010\n\t.word 0x000A1843\n\t.word 0x00671823\n\t.word 0x01034023\n\t.word 0xA628001E\n\t.L801A3138:\n\t.word 0x8FBF0084\n\t.word 0x8FB60080\n\t.word 0x8FB5007C\n\t.word 0x8FB40078\n\t.word 0x8FB30074\n\t.word 0x8FB20070\n\t.word 0x8FB1006C\n\t.word 0x8FB00068\n\t.word 0x27BD0088\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x2F4 */

__asm__(".globl func_801A3164\nfunc_801A3164:\n\t.word 0x27BDFFA8\n\t.word 0xAFB1004C\n\t.word 0x00808821\n\t.word 0x27A40010\n\t.word 0xAFB00048\n\t.word 0x27B00018\n\t.word 0xAFBF0050\n\t.word 0xA7A00010\n\t.word 0x96220018\n\t.word 0x02002821\n\t.word 0xA7A00014\n\t.word 0x0C01049D\n\t.word 0xA7A20012\n\t.word 0x86220010\n\t.word 0x00000000\n\t.word 0xAFA2002C\n\t.word 0x86220012\n\t.word 0x00000000\n\t.word 0xAFA20030\n\t.word 0x86220014\n\t.word 0x02002021\n\t.word 0xAFA20034\n\t.word 0x8622001C\n\t.word 0x27A50038\n\t.word 0xAFA20040\n\t.word 0xAFA2003C\n\t.word 0x0C010159\n\t.word 0xAFA20038\n\t.word 0x3C04800F\n\t.word 0x248402C8\n\t.word 0x02002821\n\t.word 0x0C00FF09\n\t.word 0x02003021\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x0C02CDA6\n\t.word 0x24040058\n\t.word 0x00402821\n\t.word 0x3C02801E\n\t.word 0x2442FBD4\n\t.word 0xACA20000\n\t.word 0x24020033\n\t.word 0xACA00008\n\t.word 0xACA2001C\n\t.word 0x8624000C\n\t.word 0x00000000\n\t.word 0x28820003\n\t.word 0x1440000B\n\t.word 0x2484FFFD\n\t.word 0x00041040\n\t.word 0x00441021\n\t.word 0x00021900\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x8CA3001C\n\t.word 0x00441021\n\t.word 0xACA2000C\n\t.word 0x346300C0\n\t.word 0xACA3001C\n\t.L801A3258:\n\t.word 0x00A02021\n\t.word 0x24060002\n\t.word 0x3C10801E\n\t.word 0x3C028010\n\t.word 0x8C45A5E8\n\t.word 0x8E071488\n\t.word 0x0C032F1A\n\t.word 0x24A50044\n\t.word 0x24040058\n\t.word 0x0C02CDAE\n\t.word 0xAE021488\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x14400019\n\t.word 0x00001021\n\t.word 0x3C029249\n\t.word 0x34422493\n\t.word 0x9628001E\n\t.word 0x9625000C\n\t.word 0x00083C00\n\t.word 0x00072403\n\t.word 0x00820018\n\t.word 0x3C03000D\n\t.word 0x24A50001\n\t.word 0x00051400\n\t.word 0x0062102A\n\t.word 0x01003021\n\t.word 0x00021040\n\t.word 0x9623001C\n\t.word 0x00073FC3\n\t.word 0xA625000C\n\t.word 0x00661821\n\t.word 0xA623001C\n\t.word 0x00004810\n\t.word 0x01242021\n\t.word 0x00042083\n\t.word 0x00872023\n\t.word 0x01044023\n\t.word 0xA628001E\n\t.L801A32FC:\n\t.word 0x8FBF0050\n\t.word 0x8FB1004C\n\t.word 0x8FB00048\n\t.word 0x27BD0058\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1B0 */

extern u8 D_801DD4D8[];
extern void *func_800B3698(s32);

s32 func_801A3314(u8 *arg0) {
    BattleSpritePrim *prim;
    void *head;
    u16 next;
    s32 result;

    if (*(s16 *)(arg0 + 0xE) > 0) {
        if (!(D_800EEC5C & 0x201)) {
            *(u16 *)(arg0 + 0xE) = *(u16 *)(arg0 + 0xE) - 1;
        }
        return 0;
    }
    func_800C96E4((SVECTOR *)(arg0 + 0x10), *(s16 *)(arg0 + 0x1C), -(*(s16 *)(arg0 + 0x1C) >> 4));
    prim = func_800B3698(0xB4);
    prim->anim = (BattleSpriteAnim *)D_801DD4D8;
    head = D_801E1488;
    next = *(u16 *)(arg0 + 0xC);
    prim->flags = 0;
    prim->frame = next;
    D_801E1488 = func_800C9E10(prim, D_800FA5E8->ot, 2, head);
    func_800B36B8(0xB4);
    if (!(D_800EEC5C & 0x201)) {
        *(u16 *)(arg0 + 0xC) = *(u16 *)(arg0 + 0xC) + 1;
        result = (prim->nextOffset >> 14) & 2;
    } else {
        result = 0;
    }
    return result;
}

__asm__(".globl func_801A3424\nfunc_801A3424:\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x27BDFF78\n\t.word 0xAFB5007C\n\t.word 0x0080A821\n\t.word 0xAFBF0084\n\t.word 0xAFB60080\n\t.word 0xAFB40078\n\t.word 0xAFB30074\n\t.word 0xAFB20070\n\t.word 0xAFB1006C\n\t.word 0x30420201\n\t.word 0x10400003\n\t.word 0xAFB00068\n\t.word 0x08069022\n\t.word 0x00001021\n\t.L801A3464:\n\t.word 0x86A2000C\n\t.word 0x00000000\n\t.word 0x1440014D\n\t.word 0x24061000\n\t.word 0x2405000F\n\t.word 0x3C13801E\n\t.word 0x3C10800F\n\t.word 0x2610F2D0\n\t.word 0x3C11801E\n\t.word 0x26311494\n\t.word 0x8E62062C\n\t.word 0x86A7000E\n\t.word 0x00022080\n\t.word 0x00822021\n\t.word 0x000420C0\n\t.word 0x00822023\n\t.word 0x00042080\n\t.word 0x00902021\n\t.word 0x000738C0\n\t.word 0x0C02CE58\n\t.word 0x00F13821\n\t.word 0x27A50060\n\t.word 0x00A03021\n\t.word 0x240200C8\n\t.word 0xA7A20060\n\t.word 0x2402FF06\n\t.word 0x8E63062C\n\t.word 0x26100040\n\t.word 0xA7A20062\n\t.word 0xA7A20064\n\t.word 0x00032080\n\t.word 0x00832021\n\t.word 0x000420C0\n\t.word 0x00832023\n\t.word 0x00042080\n\t.word 0x0C010135\n\t.word 0x00902021\n\t.word 0x3C1451EB\n\t.word 0x86A3000E\n\t.word 0x97A40060\n\t.word 0x000318C0\n\t.word 0x00711821\n\t.word 0x94620000\n\t.word 0x3694851F\n\t.word 0x00441021\n\t.word 0xA4620000\n\t.word 0x86A3000E\n\t.word 0x97A40062\n\t.word 0x000318C0\n\t.word 0x00711821\n\t.word 0x94620002\n\t.word 0x3C12801E\n\t.word 0x00441021\n\t.word 0xA4620002\n\t.word 0x86A3000E\n\t.word 0x97A40064\n\t.word 0x000318C0\n\t.word 0x00711821\n\t.word 0x94620004\n\t.word 0x265214B4\n\t.word 0x00441021\n\t.word 0xA4620004\n\t.word 0x3C02801E\n\t.word 0x86A5000E\n\t.word 0x8C420624\n\t.word 0x000528C0\n\t.word 0x94440002\n\t.word 0x0C02CDF8\n\t.word 0x00B22821\n\t.word 0x0C011F3D\n\t.word 0x00000000\n\t.word 0x00540018\n\t.word 0x86A6000E\n\t.word 0x00000000\n\t.word 0x000630C0\n\t.word 0x00D23021\n\t.word 0x94C50000\n\t.word 0x00021FC3\n\t.word 0x24A5FE70\n\t.word 0x00005010\n\t.word 0x000A2203\n\t.word 0x00832023\n\t.word 0x00041840\n\t.word 0x00641821\n\t.word 0x000318C0\n\t.word 0x00641821\n\t.word 0x00031940\n\t.word 0x00431023\n\t.word 0x00A22821\n\t.word 0x0C011F3D\n\t.word 0xA4C50000\n\t.word 0x27A50010\n\t.word 0x00A03021\n\t.word 0x00540018\n\t.word 0x86A9000E\n\t.word 0x8E63062C\n\t.word 0x000948C0\n\t.word 0x01324821\n\t.word 0x00032080\n\t.word 0x00832021\n\t.word 0x000420C0\n\t.word 0x00832023\n\t.word 0x00042080\n\t.word 0x00902021\n\t.word 0x95280004\n\t.word 0x00021FC3\n\t.word 0x2508FE70\n\t.word 0x00005010\n\t.word 0x000A3A03\n\t.word 0x00E33823\n\t.word 0x00071840\n\t.word 0x00671821\n\t.word 0x000318C0\n\t.word 0x00671821\n\t.word 0x00031940\n\t.word 0x00431023\n\t.word 0x01024021\n\t.word 0x2402F000\n\t.word 0xA5280004\n\t.word 0xAFA00010\n\t.word 0xAFA00014\n\t.word 0x0C00FF61\n\t.word 0xAFA20018\n\t.word 0x3C10801E\n\t.word 0x86A2000E\n\t.word 0x261014D4\n\t.word 0x00021940\n\t.word 0x00701821\n\t.word 0x000210C0\n\t.word 0x00511021\n\t.word 0x88440003\n\t.word 0x98440000\n\t.word 0x88450007\n\t.word 0x98450004\n\t.word 0xA8640003\n\t.word 0xB8640000\n\t.word 0xA8650007\n\t.word 0xB8650004\n\t.word 0x86A2000E\n\t.word 0x00000000\n\t.word 0x00021940\n\t.word 0x00701821\n\t.word 0x000210C0\n\t.word 0x00511021\n\t.word 0x88440003\n\t.word 0x98440000\n\t.word 0x88450007\n\t.word 0x98450004\n\t.word 0xA864000B\n\t.word 0xB8640008\n\t.word 0xA865000F\n\t.word 0xB865000C\n\t.word 0x86A4000E\n\t.word 0x8FA20010\n\t.word 0x00042140\n\t.word 0x00902021\n\t.word 0x00021880\n\t.word 0x00621821\n\t.word 0x00031100\n\t.word 0x00431023\n\t.word 0x000210C0\n\t.word 0x94830008\n\t.word 0x00021303\n\t.word 0x00621821\n\t.word 0xA4830008\n\t.word 0x86A3000E\n\t.word 0x00000000\n\t.word 0x00031940\n\t.word 0x00701821\n\t.word 0x9462000A\n\t.word 0x00000000\n\t.word 0x2442FE0C\n\t.word 0xA462000A\n\t.word 0x86A4000E\n\t.word 0x8FA20018\n\t.word 0x00042140\n\t.word 0x00902021\n\t.word 0x00021880\n\t.word 0x00621821\n\t.word 0x00031100\n\t.word 0x00431023\n\t.word 0x000210C0\n\t.word 0x9483000C\n\t.word 0x00021303\n\t.word 0x00621821\n\t.word 0xA483000C\n\t.word 0x86A2000E\n\t.word 0x00000000\n\t.word 0x00022140\n\t.word 0x000210C0\n\t.word 0x00511821\n\t.word 0x00521021\n\t.word 0x84630000\n\t.word 0x84420000\n\t.word 0x00902021\n\t.word 0x00621821\n\t.word 0x000317C2\n\t.word 0x00621821\n\t.word 0x00031843\n\t.word 0xA4830010\n\t.word 0x86A3000E\n\t.word 0x00000000\n\t.word 0x00031940\n\t.word 0x00701821\n\t.word 0x9462000A\n\t.word 0x00000000\n\t.word 0x2442FA88\n\t.word 0xA4620012\n\t.word 0x86A3000E\n\t.word 0x00009821\n\t.word 0x00032140\n\t.word 0x000318C0\n\t.word 0x00718821\n\t.word 0x00721821\n\t.word 0x86220004\n\t.word 0x84630004\n\t.word 0x00902021\n\t.word 0x00431021\n\t.word 0x00021FC2\n\t.word 0x00431021\n\t.word 0x00021043\n\t.word 0xA4820014\n\t.word 0x86A2000E\n\t.word 0x00000000\n\t.word 0x00021940\n\t.word 0x00701821\n\t.word 0x000210C0\n\t.word 0x00521021\n\t.word 0x88450003\n\t.word 0x98450000\n\t.word 0x88460007\n\t.word 0x98460004\n\t.word 0xA865001B\n\t.word 0xB8650018\n\t.word 0xA866001F\n\t.word 0xB866001C\n\t.word 0x0C02CDA6\n\t.word 0x24040190\n\t.word 0x24040004\n\t.word 0x00408821\n\t.word 0x86A5000E\n\t.word 0x02203021\n\t.word 0x00052940\n\t.word 0x0C031C4D\n\t.word 0x00B02821\n\t.word 0x3C02801E\n\t.word 0x24501554\n\t.word 0x3C038421\n\t.L801A3844:\n\t.word 0x34630843\n\t.word 0x00131300\n\t.word 0x00430018\n\t.word 0x24040004\n\t.word 0x02202821\n\t.word 0x86A6000E\n\t.word 0x26730001\n\t.word 0x00063200\n\t.word 0x00D03021\n\t.word 0x26100008\n\t.word 0x00005010\n\t.word 0x01423821\n\t.word 0x00073903\n\t.word 0x000217C3\n\t.word 0x0C031C76\n\t.word 0x00E23823\n\t.word 0x2A620020\n\t.word 0x1440FFEE\n\t.word 0x3C038421\n\t.word 0x0C02CDAE\n\t.word 0x24040190\n\t.word 0x2402F000\n\t.word 0x3C11801E\n\t.word 0xAFA00010\n\t.word 0xAFA00014\n\t.word 0xAFA20018\n\t.word 0x86A2000E\n\t.word 0x263114D4\n\t.word 0x00021140\n\t.word 0x00511021\n\t.word 0x84430008\n\t.word 0x84420000\n\t.word 0x00000000\n\t.word 0x00621823\n\t.word 0xAFA30020\n\t.word 0x86A2000E\n\t.word 0x00000000\n\t.word 0x00021140\n\t.word 0x00511021\n\t.word 0x8443000A\n\t.word 0x84420002\n\t.word 0x27B00020\n\t.word 0x00621823\n\t.word 0xAFA30024\n\t.word 0x86A2000E\n\t.word 0x02002021\n\t.word 0x00021140\n\t.word 0x00511021\n\t.word 0x8443000C\n\t.word 0x84420004\n\t.word 0x02002821\n\t.word 0x00621823\n\t.word 0x0C00FD75\n\t.word 0xAFA30028\n\t.word 0x27A40010\n\t.word 0x02002821\n\t.word 0x27B00030\n\t.word 0x0C031BAB\n\t.word 0x02003021\n\t.word 0x00402021\n\t.word 0x02003021\n\t.word 0x3C10801E\n\t.word 0x86A5000E\n\t.word 0x26101954\n\t.word 0x00052940\n\t.word 0x0C031BE2\n\t.word 0x00B02821\n\t.word 0x86A2000E\n\t.word 0x00000000\n\t.word 0x00021140\n\t.word 0x00511821\n\t.word 0x84630000\n\t.word 0x00501021\n\t.word 0xAC430014\n\t.word 0x86A2000E\n\t.word 0x00000000\n\t.word 0x00021140\n\t.word 0x00511821\n\t.word 0x84630002\n\t.word 0x00501021\n\t.word 0xAC430018\n\t.word 0x86A2000E\n\t.word 0x00000000\n\t.word 0x00021140\n\t.word 0x00518821\n\t.word 0x86230004\n\t.word 0x00501021\n\t.word 0xAC43001C\n\t.L801A39A4:\n\t.word 0x86B2000C\n\t.word 0x24020001\n\t.word 0x16420090\n\t.word 0x2402000E\n\t.word 0x3C02801E\n\t.word 0x24501474\n\t.word 0x02002021\n\t.word 0x3C05801A\n\t.word 0x0C02CAA1\n\t.word 0x24A51B98\n\t.word 0x00408821\n\t.word 0xA620000C\n\t.word 0x96A2000E\n\t.word 0x0C011F3D\n\t.word 0xA622000E\n\t.word 0x00401821\n\t.word 0x04610003\n\t.word 0x00021303\n\t.word 0x24620FFF\n\t.word 0x00021303\n\t.L801A39F4:\n\t.word 0x00021300\n\t.word 0x00621023\n\t.word 0x0C011F3D\n\t.word 0xA6220018\n\t.word 0x3C132AAA\n\t.word 0x3673AAAB\n\t.word 0x00530018\n\t.word 0x00021FC3\n\t.word 0x00005010\n\t.word 0x000A21C3\n\t.word 0x00832023\n\t.word 0x00041840\n\t.word 0x00641821\n\t.word 0x00031A00\n\t.word 0x00431823\n\t.word 0x24620800\n\t.word 0x04410002\n\t.word 0x02002021\n\t.word 0x24620803\n\t.L801A3A40:\n\t.word 0x3C05801A\n\t.word 0x24A51D3C\n\t.word 0x00021083\n\t.word 0xA622001E\n\t.word 0x0C02CAA1\n\t.word 0xA622001C\n\t.word 0x00408821\n\t.word 0x02002021\n\t.word 0xA620000C\n\t.word 0x96A2000E\n\t.word 0x3C05801A\n\t.word 0xA622000E\n\t.word 0x86A2000E\n\t.word 0x24A521D0\n\t.word 0x00521004\n\t.word 0x0C02CAA1\n\t.word 0xA6220018\n\t.word 0x00408821\n\t.word 0xA620000C\n\t.word 0x96A2000E\n\t.word 0x0C011F3D\n\t.word 0xA622000E\n\t.word 0x00401821\n\t.word 0x04610003\n\t.word 0x00021303\n\t.word 0x24620FFF\n\t.word 0x00021303\n\t.L801A3AAC:\n\t.word 0x00021300\n\t.word 0x00621023\n\t.word 0x0C011F3D\n\t.word 0xA6220018\n\t.word 0x00530018\n\t.word 0x00021FC3\n\t.word 0x00005010\n\t.word 0x000A2203\n\t.word 0x00832023\n\t.word 0x00041840\n\t.word 0x00641821\n\t.word 0x00031A40\n\t.word 0x00431023\n\t.word 0x24421900\n\t.word 0xA622001C\n\t.word 0x86B3000C\n\t.word 0x00000000\n\t.word 0x1672003D\n\t.word 0x02002021\n\t.word 0x3C05801A\n\t.word 0x0C02CAA1\n\t.word 0x24A52330\n\t.word 0x00408821\n\t.word 0xA620000C\n\t.word 0x96A2000E\n\t.word 0x24120005\n\t.word 0xA6200018\n\t.word 0xA632001A\n\t.word 0x0C011F3D\n\t.word 0xA622000E\n\t.word 0x00401821\n\t.word 0x04610002\n\t.word 0x02002021\n\t.word 0x246201FF\n\t.L801A3B34:\n\t.word 0x3C05801A\n\t.word 0x24A52448\n\t.word 0x00021243\n\t.word 0x00021240\n\t.word 0x00621023\n\t.word 0x24420C00\n\t.word 0x0C02CAA1\n\t.word 0xA622001C\n\t.word 0x00408821\n\t.word 0x02002021\n\t.word 0xA620000C\n\t.word 0x96A2000E\n\t.word 0x3C05801A\n\t.word 0xA622000E\n\t.word 0x86A2000E\n\t.word 0x24A52724\n\t.word 0xA620001C\n\t.word 0xA632001E\n\t.word 0x00531004\n\t.word 0x0C02CAA1\n\t.word 0xA6220018\n\t.word 0x00408821\n\t.word 0x02002021\n\t.word 0x3C05801A\n\t.word 0xA620000C\n\t.word 0x96A2000E\n\t.word 0x24A52AD0\n\t.word 0xA622000E\n\t.word 0x86A2000E\n\t.word 0x24100100\n\t.word 0xA620001C\n\t.word 0xA632001E\n\t.word 0x00501004\n\t.word 0x0C02CAA1\n\t.word 0xA6220018\n\t.word 0x00408821\n\t.word 0xA620000C\n\t.word 0x96A2000E\n\t.word 0x00000000\n\t.word 0xA622000E\n\t.word 0x86A2000E\n\t.word 0xA620001C\n\t.word 0xA632001E\n\t.word 0x00508004\n\t.word 0xA6300018\n\t.L801A3BE8:\n\t.word 0x86B2000C\n\t.word 0x2402000E\n\t.L801A3BF0:\n\t.word 0x164200FD\n\t.word 0x3C02801E\n\t.word 0x24541474\n\t.word 0x02802021\n\t.word 0x3C05801A\n\t.word 0x0C02CAA1\n\t.word 0x24A52E70\n\t.word 0x00408821\n\t.word 0xA620000C\n\t.word 0x96A2000E\n\t.word 0x3C03801E\n\t.word 0xA622000E\n\t.word 0x86A2000E\n\t.word 0x247314B4\n\t.word 0x000210C0\n\t.word 0x00531021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xAA230013\n\t.word 0xBA230010\n\t.word 0xAA240017\n\t.word 0xBA240014\n\t.word 0x0C011F3D\n\t.word 0x00000000\n\t.word 0x00401821\n\t.word 0x04610003\n\t.word 0x00021303\n\t.word 0x24620FFF\n\t.word 0x00021303\n\t.L801A3C6C:\n\t.word 0x00021300\n\t.word 0x00621023\n\t.word 0x0C011F3D\n\t.word 0xA6220018\n\t.word 0x3C03EA0E\n\t.word 0x3463A0EB\n\t.word 0x00430018\n\t.word 0x00021FC3\n\t.word 0x00005010\n\t.word 0x01422021\n\t.word 0x000421C3\n\t.word 0x00832023\n\t.word 0x000418C0\n\t.word 0x00641821\n\t.word 0x00031880\n\t.word 0x00641823\n\t.word 0x00031880\n\t.word 0x00431023\n\t.word 0x24420050\n\t.word 0x0C011F3D\n\t.word 0xA622001A\n\t.word 0x3C036666\n\t.word 0x34636667\n\t.word 0x00430018\n\t.word 0x00021FC3\n\t.word 0x00005010\n\t.word 0x000A2243\n\t.word 0x00832023\n\t.word 0x00041880\n\t.word 0x00641821\n\t.word 0x00031A00\n\t.word 0x00431823\n\t.word 0x24620E00\n\t.word 0x04410003\n\t.word 0x00021083\n\t.word 0x24620E03\n\t.word 0x00021083\n\t.L801A3D00:\n\t.word 0xA622001E\n\t.word 0xA622001C\n\t.word 0x86B0000C\n\t.word 0x00000000\n\t.word 0x161200B5\n\t.word 0x02802021\n\t.word 0x3C05801A\n\t.word 0x0C02CAA1\n\t.word 0x24A53164\n\t.word 0x00408821\n\t.word 0xA620000C\n\t.word 0x96A2000E\n\t.word 0x00000000\n\t.word 0xA622000E\n\t.word 0x86A2000E\n\t.word 0x00000000\n\t.word 0x000210C0\n\t.word 0x00531021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xAA230013\n\t.word 0xBA230010\n\t.word 0xAA240017\n\t.word 0xBA240014\n\t.word 0x0C011F3D\n\t.word 0x00000000\n\t.word 0x00401821\n\t.word 0x04610003\n\t.word 0x00021303\n\t.word 0x24620FFF\n\t.word 0x00021303\n\t.L801A3D84:\n\t.word 0x00021300\n\t.word 0x00621023\n\t.word 0x0C011F3D\n\t.word 0xA6220018\n\t.word 0x00401821\n\t.word 0x04610003\n\t.word 0x00021283\n\t.word 0x246203FF\n\t.word 0x00021283\n\t.L801A3DA8:\n\t.word 0x00021280\n\t.word 0x00621823\n\t.word 0x24621E00\n\t.word 0x04410003\n\t.word 0x00021083\n\t.word 0x24621E03\n\t.word 0x00021083\n\t.L801A3DC4:\n\t.word 0xA622001E\n\t.word 0xA622001C\n\t.word 0x86A2000C\n\t.word 0x00000000\n\t.word 0x14500084\n\t.word 0x3C03801E\n\t.word 0x8C620624\n\t.word 0x00000000\n\t.word 0x8C420004\n\t.word 0x00000000\n\t.word 0x90420010\n\t.word 0x00000000\n\t.word 0x1040007C\n\t.word 0x00009821\n\t.word 0x3C02800F\n\t.word 0x2456F2D0\n\t.word 0x3C1251EB\n\t.word 0x3652851F\n\t.word 0x0260A021\n\t.L801A3E10:\n\t.word 0x8C620624\n\t.word 0x240500F1\n\t.word 0x8C420004\n\t.word 0x00003021\n\t.word 0x8C420008\n\t.word 0x27A70060\n\t.word 0x02821021\n\t.word 0x90420000\n\t.word 0x00C08021\n\t.word 0x00022080\n\t.word 0x00822021\n\t.word 0x000420C0\n\t.word 0x00822023\n\t.word 0x00042080\n\t.word 0x0C02CE58\n\t.word 0x00962021\n\t.word 0x3C04801E\n\t.L801A3E54:\n\t.word 0x24841474\n\t.word 0x3C05801A\n\t.word 0x0C02CAA1\n\t.word 0x24A53314\n\t.word 0x00408821\n\t.word 0x0C011F3D\n\t.word 0xA620000C\n\t.word 0x3C032AAA\n\t.word 0x3463AAAB\n\t.word 0x00430018\n\t.word 0x00102840\n\t.word 0x000227C3\n\t.word 0x00005010\n\t.word 0x01442023\n\t.word 0x00041840\n\t.word 0x00641821\n\t.word 0x00031840\n\t.word 0x00431023\n\t.word 0x00A22821\n\t.word 0xA625000E\n\t.word 0x8BA20063\n\t.word 0x9BA20060\n\t.word 0x8BA30067\n\t.word 0x9BA30064\n\t.word 0xAA220013\n\t.word 0xBA220010\n\t.word 0xAA230017\n\t.word 0xBA230014\n\t.word 0x0C011F3D\n\t.word 0x00000000\n\t.word 0x00520018\n\t.word 0x96250010\n\t.word 0x00021FC3\n\t.word 0x24A5FE70\n\t.word 0x00005010\n\t.word 0x000A2203\n\t.word 0x00832023\n\t.word 0x00041840\n\t.word 0x00641821\n\t.word 0x000318C0\n\t.word 0x00641821\n\t.word 0x00031940\n\t.word 0x00431023\n\t.word 0x00A22821\n\t.word 0x0C011F3D\n\t.word 0xA6250010\n\t.word 0x00520018\n\t.word 0x96250012\n\t.word 0x00021FC3\n\t.word 0x24A5FE70\n\t.word 0x00005010\n\t.word 0x000A2203\n\t.word 0x00832023\n\t.word 0x00041840\n\t.word 0x00641821\n\t.word 0x000318C0\n\t.word 0x00641821\n\t.word 0x00031940\n\t.word 0x00431023\n\t.word 0x00A22821\n\t.word 0x0C011F3D\n\t.word 0xA6250012\n\t.word 0x00520018\n\t.word 0x96250014\n\t.word 0x00021FC3\n\t.word 0x24A5FE70\n\t.word 0x00005010\n\t.word 0x000A2203\n\t.word 0x00832023\n\t.word 0x00041840\n\t.word 0x00641821\n\t.word 0x000318C0\n\t.word 0x00641821\n\t.word 0x00031940\n\t.word 0x00431023\n\t.word 0x00A22821\n\t.word 0x0C011F3D\n\t.word 0xA6250014\n\t.word 0x00401821\n\t.word 0x04610003\n\t.word 0x000212C3\n\t.word 0x246207FF\n\t.word 0x000212C3\n\t.L801A3FA0:\n\t.word 0x000212C0\n\t.word 0x00621023\n\t.word 0x24420800\n\t.word 0xA622001C\n\t.word 0x26100001\n\t.word 0x2A020005\n\t.word 0x1440FFA6\n\t.word 0x3C04801E\n\t.word 0x3C03801E\n\t.word 0x8C620624\n\t.word 0x00000000\n\t.word 0x8C420004\n\t.word 0x00000000\n\t.word 0x90420010\n\t.word 0x26730001\n\t.word 0x0262102A\n\t.word 0x1440FF8B\n\t.word 0x26940018\n\t.L801A3FE8:\n\t.word 0x96A4000C\n\t.word 0x00000000\n\t.word 0x2482FFF2\n\t.word 0x2C420004\n\t.word 0x10400008\n\t.word 0x3C02800F\n\t.word 0x244502C0\n\t.word 0x84A30002\n\t.word 0x30820001\n\t.word 0x14400002\n\t.word 0x24620040\n\t.word 0x2462FFC0\n\t.L801A4018:\n\t.word 0xA4A20002\n\t.L801A401C:\n\t.word 0x86A3000C\n\t.word 0x2402001E\n\t.word 0x1462000B\n\t.word 0x24020001\n\t.word 0x3C02801E\n\t.word 0x8C420624\n\t.word 0x00000000\n\t.word 0x8C420004\n\t.word 0x00000000\n\t.word 0x8C440008\n\t.word 0x0C02FF87\n\t.word 0x00000000\n\t.word 0x86A3000C\n\t.word 0x24020001\n\t.L801A4054:\n\t.word 0x14620005\n\t.word 0x3C04801E\n\t.word 0x248404FC\n\t.word 0x00002821\n\t.word 0x0C0311D9\n\t.word 0x24060080\n\t.L801A406C:\n\t.word 0x96A3000C\n\t.word 0x3C040028\n\t.word 0x24630001\n\t.word 0x00031400\n\t.word 0x0082102A\n\t.word 0x00021040\n\t.word 0xA6A3000C\n\t.L801A4088:\n\t.word 0x8FBF0084\n\t.word 0x8FB60080\n\t.word 0x8FB5007C\n\t.word 0x8FB40078\n\t.word 0x8FB30074\n\t.word 0x8FB20070\n\t.word 0x8FB1006C\n\t.word 0x8FB00068\n\t.word 0x27BD0088\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xC90 */

extern void func_800B2FF8(void *, u8 *);
extern u8 *D_801E1484;
s32 func_801A40B4(u8 *arg0) {
    if (*(s16 *)(arg0 + 0xC) == 1) {
        func_800B2FF8(D_801E1484, arg0 + 0xE);
    }
    *(s16 *)(arg0 + 0xC) = *(u16 *)(arg0 + 0xC) + 1;
    return (*(s16 *)(arg0 + 0xE) != 0) * 2;
}

__asm__(".globl func_801A410C\nfunc_801A410C:\n\t.word 0x3C02801E\n\t.word 0x8C431484\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x00808821\n\t.word 0xAFBF0018\n\t.word 0xAFB00010\n\t.word 0x9622000C\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x10400002\n\t.word 0x3402C000\n\t.word 0x00621821\n\t.L801A4140:\n\t.word 0x3C02801E\n\t.word 0xAC431488\n\t.word 0x3C04801E\n\t.word 0x0C02CADA\n\t.word 0x24841474\n\t.word 0x00408021\n\t.word 0x16000009\n\t.word 0x2E020001\n\t.word 0x3C04801E\n\t.word 0x24840654\n\t.word 0x3C05801A\n\t.word 0x0C02CAA1\n\t.word 0x24A540B4\n\t.word 0xA440000C\n\t.word 0xA440000E\n\t.word 0x2E020001\n\t.L801A4180:\n\t.word 0x9623000C\n\t.word 0x00021040\n\t.word 0x24630001\n\t.word 0xA623000C\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x9C */
