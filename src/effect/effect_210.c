/**
 * @file effect_210.c
 * @brief Bloodfest
 */
#include "common.h"
#include "psxsdk/inline_c.h"
#include "psxsdk/libgte.h"
#include "effect/lib/emit34.h"
typedef struct { s16 m[3][3]; s32 t[3]; } RotMatDecomp;
typedef struct { s16 minX, minY, minZ, maxX, maxY, maxZ; } func_801A6DB0_Bounds;
extern s32 rsin(s32);
extern s32 rcos(s32);


s32 func_801A8DE4();                                  /* extern */

void func_801A0000(void) {
    func_801A8DE4();
}

__asm__(".globl func_801A0020\nfunc_801A0020:\n\t.word 0x27BDFFD8\n\t.word 0x00804021\n\t.word 0x00A07021\n\t.word 0x3403FFFF\n\t.word 0xAFB20020\n\t.word 0xAFB1001C\n\t.word 0xAFB00018\n\t.word 0x95020008\n\t.word 0x8D0B0000\n\t.word 0x8D0C0004\n\t.word 0x2442FFFF\n\t.word 0xA5020008\n\t.word 0x3042FFFF\n\t.word 0x10430094\n\t.word 0x00C07821\n\t.word 0x3C0D00FF\n\t.word 0x35ADFFFF\n\t.word 0x3C18FF00\n\t.word 0x256A0006\n\t.word 0x24E90016\n\t.L801A0070:\n\t.word 0x95620000\n\t.word 0x00000000\n\t.word 0x30420FFF\n\t.word 0x000210C0\n\t.word 0x004C1021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xA903001F\n\t.word 0xB903001C\n\t.word 0xA9040023\n\t.word 0xB9040020\n\t.word 0x95020022\n\t.word 0x00000000\n\t.word 0x2C420010\n\t.word 0x10400075\n\t.word 0x00000000\n\t.word 0x9542FFFC\n\t.word 0x00000000\n\t.word 0x30420FFF\n\t.word 0x000210C0\n\t.word 0x004C1021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xA9030027\n\t.word 0xB9030024\n\t.word 0xA904002B\n\t.word 0xB9040028\n\t.word 0x9502002A\n\t.word 0x00000000\n\t.word 0x2C420010\n\t.word 0x10400063\n\t.word 0x00000000\n\t.word 0x9542FFFE\n\t.word 0x00000000\n\t.word 0x30420FFF\n\t.word 0x000210C0\n\t.word 0x004C1021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xA903002F\n\t.word 0xB903002C\n\t.word 0xA9040033\n\t.word 0xB9040030\n\t.word 0x95020032\n\t.word 0x00000000\n\t.word 0x2C420010\n\t.word 0x10400051\n\t.word 0x00000000\n\t.word 0x91020022\n\t.word 0x9104002A\n\t.word 0x91030032\n\t.word 0x00441024\n\t.word 0x00621824\n\t.word 0x1460004A\n\t.word 0x00000000\n\t.word 0x8D10001C\n\t.word 0x8D110024\n\t.word 0x8D12002C\n\t.word 0x48906000\n\t.word 0x48927000\n\t.word 0x48916800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x2502003C\n\t.word 0xE8580000\n\t.word 0x8D02003C\n\t.word 0x00000000\n\t.word 0x0440003B\n\t.word 0x00000000\n\t.word 0x95190020\n\t.word 0x95100028\n\t.word 0x95110030\n\t.word 0x48998800\n\t.word 0x48909000\n\t.word 0x48919800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B58002D\n\t.word 0x3C020700\n\t.word 0xACE20000\n\t.word 0x8D020014\n\t.word 0x3C032600\n\t.word 0x00431025\n\t.word 0xAD22FFEE\n\t.word 0x8D02001C\n\t.word 0x00000000\n\t.word 0xAD22FFF2\n\t.word 0x8D020024\n\t.word 0x00000000\n\t.word 0xAD22FFFA\n\t.word 0x8D02002C\n\t.word 0x00000000\n\t.word 0xAD220002\n\t.word 0x8D420002\n\t.word 0x00000000\n\t.word 0xAD22FFF6\n\t.word 0x8D420006\n\t.word 0x00000000\n\t.word 0xAD22FFFE\n\t.word 0x95220000\n\t.word 0x95430000\n\t.word 0x3042FDFF\n\t.word 0xA5220000\n\t.word 0x25020044\n\t.word 0xA5230006\n\t.word 0xE8470000\n\t.word 0x25290020\n\t.word 0x8D020044\n\t.word 0x8CE30000\n\t.word 0x01E21007\n\t.word 0x00021080\n\t.word 0x004E1021\n\t.word 0x8C420000\n\t.word 0x00781824\n\t.word 0x004D1024\n\t.word 0x00621825\n\t.word 0xACE30000\n\t.word 0x8D030044\n\t.word 0x00ED2024\n\t.word 0x01E31807\n\t.word 0x00031880\n\t.word 0x006E1821\n\t.word 0x8C620000\n\t.word 0x24E70020\n\t.word 0x00581024\n\t.word 0x00441025\n\t.word 0xAC620000\n\t.L801A0288:\n\t.word 0x254A0010\n\t.word 0x95030008\n\t.word 0x3402FFFF\n\t.word 0x2463FFFF\n\t.word 0xA5030008\n\t.word 0x3063FFFF\n\t.word 0x1462FF73\n\t.word 0x256B0010\n\t.L801A02A8:\n\t.word 0x9502000A\n\t.word 0x3403FFFF\n\t.word 0x2442FFFF\n\t.word 0xA502000A\n\t.word 0x3042FFFF\n\t.word 0x104300B2\n\t.word 0x00E01021\n\t.word 0x3C0D00FF\n\t.word 0x35ADFFFF\n\t.word 0x3C18FF00\n\t.word 0x256A0012\n\t.word 0x24E90016\n\t.L801A02D8:\n\t.word 0x95620000\n\t.word 0x00000000\n\t.word 0x30420FFF\n\t.word 0x000210C0\n\t.word 0x004C1021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xA903001F\n\t.word 0xB903001C\n\t.word 0xA9040023\n\t.word 0xB9040020\n\t.word 0x95020022\n\t.word 0x00000000\n\t.word 0x2C420010\n\t.word 0x10400092\n\t.word 0x00000000\n\t.word 0x9542FFF0\n\t.word 0x00000000\n\t.word 0x30420FFF\n\t.word 0x000210C0\n\t.word 0x004C1021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xA9030027\n\t.word 0xB9030024\n\t.word 0xA904002B\n\t.word 0xB9040028\n\t.word 0x9502002A\n\t.word 0x00000000\n\t.word 0x2C420010\n\t.word 0x10400080\n\t.word 0x00000000\n\t.word 0x9542FFF2\n\t.word 0x00000000\n\t.word 0x30420FFF\n\t.word 0x000210C0\n\t.word 0x004C1021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xA903002F\n\t.word 0xB903002C\n\t.word 0xA9040033\n\t.word 0xB9040030\n\t.word 0x95020032\n\t.word 0x00000000\n\t.word 0x2C420010\n\t.word 0x1040006E\n\t.word 0x00000000\n\t.word 0x9542FFF4\n\t.word 0x00000000\n\t.word 0x30420FFF\n\t.word 0x000210C0\n\t.word 0x004C1021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xA9030037\n\t.word 0xB9030034\n\t.word 0xA904003B\n\t.word 0xB9040038\n\t.word 0x9502003A\n\t.word 0x00000000\n\t.word 0x2C420010\n\t.word 0x1040005C\n\t.word 0x00000000\n\t.word 0x91040022\n\t.word 0x9102002A\n\t.word 0x00000000\n\t.word 0x00822024\n\t.word 0x91020032\n\t.word 0x9103003A\n\t.word 0x00441024\n\t.word 0x00621824\n\t.word 0x14600052\n\t.word 0x00000000\n\t.word 0x8D12001C\n\t.word 0x8D190024\n\t.word 0x8D10002C\n\t.word 0x48926000\n\t.word 0x48907000\n\t.word 0x48996800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x2502003C\n\t.word 0xE8580000\n\t.word 0x8D02003C\n\t.word 0x00000000\n\t.word 0x04400043\n\t.word 0x00000000\n\t.word 0x95110020\n\t.word 0x95120028\n\t.word 0x95190030\n\t.word 0x95100038\n\t.word 0x48918000\n\t.word 0x48928800\n\t.word 0x48999000\n\t.word 0x48909800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B68002E\n\t.word 0x3C020900\n\t.word 0xACE20000\n\t.word 0x8D020014\n\t.word 0x3C032E00\n\t.word 0x00431025\n\t.word 0xAD22FFEE\n\t.word 0x8D02001C\n\t.word 0x00000000\n\t.word 0xAD22FFF2\n\t.word 0x8D020024\n\t.word 0x00000000\n\t.word 0xAD22FFFA\n\t.word 0x8D02002C\n\t.word 0x00000000\n\t.word 0xAD220002\n\t.word 0x8D020034\n\t.word 0x00000000\n\t.word 0xAD22000A\n\t.word 0x8D42FFF6\n\t.word 0x00000000\n\t.word 0xAD22FFF6\n\t.word 0x8D42FFFA\n\t.word 0x00000000\n\t.word 0xAD22FFFE\n\t.word 0x9542FFFE\n\t.word 0x00000000\n\t.word 0xA5220006\n\t.word 0x95220000\n\t.word 0x95430000\n\t.word 0x3042FDFF\n\t.word 0xA5220000\n\t.word 0x25020044\n\t.word 0xA523000E\n\t.word 0xE8470000\n\t.word 0x25290028\n\t.word 0x8D020044\n\t.word 0x8CE30000\n\t.word 0x01E21007\n\t.word 0x00021080\n\t.word 0x004E1021\n\t.word 0x8C420000\n\t.word 0x00781824\n\t.word 0x004D1024\n\t.word 0x00621825\n\t.word 0xACE30000\n\t.word 0x8D030044\n\t.word 0x00ED2024\n\t.word 0x01E31807\n\t.word 0x00031880\n\t.word 0x006E1821\n\t.word 0x8C620000\n\t.word 0x24E70028\n\t.word 0x00581024\n\t.word 0x00441025\n\t.word 0xAC620000\n\t.L801A0564:\n\t.word 0x254A0014\n\t.word 0x9503000A\n\t.word 0x3402FFFF\n\t.word 0x2463FFFF\n\t.word 0xA503000A\n\t.word 0x3063FFFF\n\t.word 0x1462FF56\n\t.word 0x256B0014\n\t.word 0x00E01021\n\t.L801A0588:\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x580 */

__asm__(".globl func_801A05A0\nfunc_801A05A0:\n\t.word 0x27BDFFC0\n\t.word 0xAFB70034\n\t.word 0x0080B821\n\t.word 0xAFB1001C\n\t.word 0x00A08821\n\t.word 0xAFBE0038\n\t.word 0x00C0F021\n\t.word 0xAFBF003C\n\t.word 0xAFB60030\n\t.word 0xAFB5002C\n\t.word 0xAFB40028\n\t.word 0xAFB30024\n\t.word 0xAFB20020\n\t.word 0xAFB00018\n\t.word 0xAFA7004C\n\t.word 0x8EF30004\n\t.word 0x00009021\n\t.word 0x8E750000\n\t.word 0x00000000\n\t.word 0x1AA00065\n\t.word 0x26730004\n\t.word 0x24160010\n\t.L801A05F8:\n\t.word 0x8EE30004\n\t.word 0x8E620000\n\t.word 0x00000000\n\t.word 0x00622021\n\t.word 0x24020001\n\t.word 0xAFA40010\n\t.word 0x8E230018\n\t.word 0x02421004\n\t.word 0x00621824\n\t.word 0x10600055\n\t.word 0x26730004\n\t.word 0x8E220004\n\t.word 0x00008021\n\t.word 0xAFA20014\n\t.word 0x84940000\n\t.word 0x24820002\n\t.word 0x1A800039\n\t.word 0xAFA20010\n\t.L801A0640:\n\t.word 0x8FA50010\n\t.word 0x8E22004C\n\t.word 0x84A30000\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x80430005\n\t.word 0x24A20002\n\t.word 0x0460001B\n\t.word 0xAFA20010\n\t.word 0x00031140\n\t.word 0x8E230050\n\t.word 0x24420020\n\t.word 0x00621821\n\t.word 0x8C6C0000\n\t.word 0x8C6D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8C6C0008\n\t.word 0x8C6D000C\n\t.word 0x8C6E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x8C6C0014\n\t.word 0x8C6D0018\n\t.word 0x48CC2800\n\t.word 0x8C6E001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x27A40010\n\t.word 0x27A50014\n\t.word 0x0C0681EE\n\t.word 0x02203021\n\t.word 0x080681C5\n\t.word 0x26100001\n\t.L801A06CC:\n\t.word 0x84A40002\n\t.word 0x24A30004\n\t.word 0x00041040\n\t.word 0x00441021\n\t.word 0x2484FFFF\n\t.word 0x00021040\n\t.word 0x00621821\n\t.word 0x2402FFFF\n\t.word 0x10820008\n\t.word 0xAFA30010\n\t.word 0x00401821\n\t.L801A06F8:\n\t.word 0x8FA20014\n\t.word 0x2484FFFF\n\t.word 0xA4560006\n\t.word 0x24420008\n\t.word 0x1483FFFB\n\t.word 0xAFA20014\n\t.L801A0710:\n\t.word 0x26100001\n\t.L801A0714:\n\t.word 0x0214102A\n\t.word 0x1440FFC9\n\t.word 0x00000000\n\t.L801A0720:\n\t.word 0x02202021\n\t.word 0x03C02821\n\t.word 0x2402FFFC\n\t.word 0x3C10801C\n\t.word 0x8FA30010\n\t.word 0x8FA6004C\n\t.word 0x24630003\n\t.word 0x00621824\n\t.word 0xAFA30010\n\t.word 0x94670000\n\t.word 0x24620002\n\t.word 0xAFA20010\n\t.word 0xA6270008\n\t.word 0x94620002\n\t.word 0x8E07CAE8\n\t.word 0x2463000C\n\t.word 0xAFA30010\n\t.word 0xAE230000\n\t.word 0x0C068008\n\t.word 0xA622000A\n\t.word 0xAE02CAE8\n\t.L801A0774:\n\t.word 0x26520001\n\t.word 0x0255102A\n\t.word 0x1440FF9E\n\t.word 0x00000000\n\t.L801A0784:\n\t.word 0x8FBF003C\n\t.word 0x8FBE0038\n\t.word 0x8FB70034\n\t.word 0x8FB60030\n\t.word 0x8FB5002C\n\t.word 0x8FB40028\n\t.word 0x8FB30024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0040\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x218 */

__asm__(".globl func_801A07B8\nfunc_801A07B8:\n\t.word 0x00805821\n\t.word 0x00A07021\n\t.word 0x2402FFFF\n\t.word 0x8D670000\n\t.word 0x8DC90000\n\t.word 0x84E80000\n\t.word 0x00000000\n\t.word 0x2508FFFF\n\t.word 0x11020046\n\t.word 0x24E70002\n\t.word 0x24CA001C\n\t.L801A07E4:\n\t.word 0x94EC0000\n\t.word 0x94ED0002\n\t.word 0x00000000\n\t.word 0x000D6C00\n\t.word 0x018D6025\n\t.word 0x94ED0004\n\t.word 0x488C0000\n\t.word 0x488D0800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x24E70006\n\t.word 0xE94E0000\n\t.word 0x24C20020\n\t.word 0x480C9800\n\t.word 0x00000000\n\t.word 0x000C6083\n\t.word 0xAC4C0000\n\t.word 0x94C20020\n\t.word 0x00000000\n\t.word 0x14400003\n\t.word 0x24020010\n\t.word 0x08068239\n\t.word 0xA5220006\n\t.L801A0844:\n\t.word 0x84C3001C\n\t.word 0x84C2000C\n\t.word 0x00000000\n\t.word 0x0062102A\n\t.word 0x10400003\n\t.word 0xA4C00022\n\t.word 0x0806821E\n\t.word 0x24020001\n\t.L801A0864:\n\t.word 0x84C20010\n\t.word 0x00000000\n\t.word 0x0062102A\n\t.word 0x14400002\n\t.word 0x24020002\n\t.L801A0878:\n\t.word 0xA4C20022\n\t.L801A087C:\n\t.word 0x84C3001E\n\t.word 0x84C2000E\n\t.word 0x00000000\n\t.word 0x0062102A\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x94C20022\n\t.word 0x08068230\n\t.word 0x34420004\n\t.L801A08A0:\n\t.word 0x84C20012\n\t.word 0x00000000\n\t.word 0x0062102A\n\t.word 0x14400005\n\t.word 0x00000000\n\t.word 0x94C20022\n\t.word 0x00000000\n\t.word 0x34420008\n\t.L801A08C0:\n\t.word 0xA4C20022\n\t.L801A08C4:\n\t.word 0x88C2001F\n\t.word 0x98C2001C\n\t.word 0x88C30023\n\t.word 0x98C30020\n\t.word 0xA9220003\n\t.word 0xB9220000\n\t.word 0xA9230007\n\t.word 0xB9230004\n\t.L801A08E4:\n\t.word 0x2508FFFF\n\t.word 0x2402FFFF\n\t.word 0x1502FFBD\n\t.word 0x25290008\n\t.L801A08F4:\n\t.word 0xAD670000\n\t.word 0x03E00008\n\t.word 0xADC90000"); /* 0x148 */

__asm__(".globl func_801A0900\nfunc_801A0900:\n\t.word 0x27BDFFD8\n\t.word 0xAFB3001C\n\t.word 0x00809821\n\t.word 0xAFB20018\n\t.word 0x00A09021\n\t.word 0x24040074\n\t.word 0xAFBF0024\n\t.word 0xAFB40020\n\t.word 0xAFB10014\n\t.word 0x0C02CDA6\n\t.word 0xAFB00010\n\t.word 0x3C04800F\n\t.word 0x248402C8\n\t.word 0x26650040\n\t.word 0x00408021\n\t.word 0x24020140\n\t.word 0xA6020030\n\t.word 0x3C02800F\n\t.word 0x8C43085C\n\t.word 0x240200D8\n\t.word 0x02003021\n\t.word 0xA600002C\n\t.word 0xA600002E\n\t.word 0xA6020032\n\t.word 0xAE030024\n\t.word 0x8E62007C\n\t.word 0x26740060\n\t.word 0x0C00FF09\n\t.word 0xAE020038\n\t.word 0xAE12006C\n\t.word 0x92420001\n\t.word 0x00000000\n\t.word 0x10400096\n\t.word 0x00008821\n\t.word 0x24020002\n\t.L801A098C:\n\t.word 0x00511023\n\t.word 0x00021280\n\t.word 0x00021843\n\t.word 0x00431021\n\t.word 0x48824000\n\t.word 0x26620028\n\t.word 0x904C0000\n\t.word 0x904D0001\n\t.word 0x904E0002\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B98003D\n\t.word 0x26020034\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA04C0000\n\t.word 0xA04D0001\n\t.word 0xA04E0002\n\t.word 0xA2000037\n\t.word 0x92420003\n\t.word 0x00000000\n\t.word 0x00511023\n\t.word 0x30420001\n\t.word 0x00021180\n\t.word 0x24420088\n\t.word 0x02421021\n\t.word 0xAE020070\n\t.word 0x92420004\n\t.word 0x00000000\n\t.word 0x10400066\n\t.word 0x00003021\n\t.word 0x24050020\n\t.L801A0A1C:\n\t.word 0x8E0C0000\n\t.word 0x8E0D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8E0C0008\n\t.word 0x8E0D000C\n\t.word 0x8E0E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x8E030070\n\t.word 0x00062140\n\t.word 0x00641021\n\t.word 0x944C0000\n\t.word 0x944D0006\n\t.word 0x944E000C\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A49E012\n\t.word 0x00651821\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA46C0000\n\t.word 0xA46D0006\n\t.word 0xA46E000C\n\t.word 0x8E030070\n\t.word 0x00000000\n\t.word 0x00641021\n\t.word 0x24420002\n\t.word 0x944C0000\n\t.word 0x944D0006\n\t.word 0x944E000C\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A49E012\n\t.word 0x00651821\n\t.word 0x24630002\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA46C0000\n\t.word 0xA46D0006\n\t.word 0xA46E000C\n\t.word 0x8E030070\n\t.word 0x00000000\n\t.word 0x00641021\n\t.word 0x24420004\n\t.word 0x944C0000\n\t.word 0x944D0006\n\t.word 0x944E000C\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A49E012\n\t.word 0x00651821\n\t.word 0x24630004\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA46C0000\n\t.word 0xA46D0006\n\t.word 0xA46E000C\n\t.word 0x8E0C0014\n\t.word 0x8E0D0018\n\t.word 0x48CC2800\n\t.word 0x8E0E001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x8E020070\n\t.word 0x00000000\n\t.word 0x00442021\n\t.word 0x24840014\n\t.word 0x948D0004\n\t.word 0x948C0000\n\t.word 0x000D6C00\n\t.word 0x018D6025\n\t.word 0x488C0000\n\t.word 0xC8810008\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0x00451021\n\t.word 0x24420014\n\t.word 0xE8590000\n\t.word 0xE85A0004\n\t.word 0xE85B0008\n\t.word 0x92420004\n\t.word 0x24C60001\n\t.word 0x00C2102A\n\t.word 0x1440FF9D\n\t.word 0x24A50020\n\t.L801A0BAC:\n\t.word 0x26050020\n\t.word 0x3C028010\n\t.word 0x00003821\n\t.word 0x8C46A5E8\n\t.word 0x8E840004\n\t.word 0x0C068168\n\t.word 0x24C60044\n\t.word 0x92420001\n\t.word 0x26310001\n\t.word 0x0222102A\n\t.word 0x1440FF6D\n\t.word 0x24020002\n\t.L801A0BDC:\n\t.word 0x0C02CDAE\n\t.word 0x24040074\n\t.word 0x3C02801B\n\t.word 0x8C428EE4\n\t.word 0x00000000\n\t.word 0x1440000B\n\t.word 0x00000000\n\t.word 0x92420000\n\t.word 0x00000000\n\t.word 0x14400006\n\t.word 0x00000000\n\t.word 0x92420001\n\t.word 0x00000000\n\t.word 0x10400002\n\t.word 0x2442FFFF\n\t.word 0xA2420001\n\t.L801A0C1C:\n\t.word 0xA2400000\n\t.L801A0C20:\n\t.word 0x8FBF0024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x344 */

void func_801A0C44(u8 *dst, s32 count, s32 *offsets, s32 unused) {
    register s32 *ptr asm("a2");
    register s32 fill asm("a3");
    register s32 i asm("v1");
    register u8 *tail asm("a1");
    register u8 byte asm("v0");
    u8 *p;

    asm volatile("" : : "m"(*&offsets));
    fill = unused;
    ptr = (s32 *)&offsets - 1;
    asm volatile("" : "+r"(ptr));
    *(volatile s32 *)(&offsets + 1) = fill;
    fill = -1;
    asm volatile("" : "+r"(fill));
    i = 127;
    *(volatile s32 *)(&offsets - 1) = count;
    asm volatile("" ::: "memory");
    *(volatile s32 *)(&offsets - 1) = count;
    dst[3] = 0; dst[2] = 0; dst[1] = 0; dst[0] = 0;
    byte = *(volatile u8 *)(&offsets - 1);
    tail = dst + 127;
    dst[4] = byte;
    for (; i >= 0; i--) {
        tail[5] = (u8)fill;
        tail--;
    }
    for (i = 0; i < *(volatile s32 *)(&offsets - 1); i++) {
        ptr++;
        p = dst + *ptr;
        p[5] = (u8)i;
    }
    asm volatile("" : "+r"(ptr));
}

void func_801A0CD0(u8 *arg0, u8 *arg1) {
    u8 *holder = arg0;
    u8 *list;
    u8 *entry;
    u8 *src;
    u8 *dst;
    u32 offset;
    s32 i;
    s32 j;
    s8 index;
    u8 a = arg1[2];
    u8 b = *(volatile u8 *)(arg1 + 2);

    arg1[0] = 1;
    arg1[2] = a + 1;
    offset = b * 0x40 + 0x88;
    arg1[3] = a;
    dst = arg1 + offset;
    if (arg1[2] >= 2) {
        arg1[2] = 0;
    }
    arg1[1]++;
    if (arg1[1] >= 3) {
        arg1[1] = 2;
    }
    list = **(u8 ***)(holder + 0x64);
    entry = list + 0x10;
    i = 0;
    if (*list != 0) {
        src = entry;
        do {
            index = *(s8 *)(arg1 + i + 5);
            if (index >= 0) {
                u8 *data;
                u8 *out;

                j = 8;
                data = src + 0x10;
                out = dst + index * 0x20;
                do {
                    *(u32 *)out = *(u32 *)data;
                    data += 4;
                    out += 4;
                    j--;
                } while (j != 0);
            }
            src += 0x30;
            i++;
        } while (i < *list);
    }
}

typedef struct {
    u8 pad0[0xC];
    u16 frame;
    s16 delay;
    u8 pad10[0x10];
    s16 scale;
    s16 unk22;
} func_801A0DA8_ent;

extern u8 D_801BD0C0[];
extern u8 D_800EF2D0[];
extern void *func_800B2A84__0da8(void *, s32) __asm__("func_800B2A84");
extern void func_801A16F4(void);

void func_801A0DA8(u8 *arg0) {
    s32 id;
    func_801A0DA8_ent *e = func_800B2A84__0da8(&D_801BD0C0, (s32)func_801A16F4);

    e->frame = 0;
    e->delay = 0;
    e->unk22 = 0;
    id = (s32)(arg0 - D_800EF2D0) * (s32)0x96F96F97 >> 2;
    e->scale = id;
}

typedef struct { s16 vx, vy, vz; } func_801A0E10_Vec;
typedef struct {
    /* 0x00 */ u8 pad0[0xC];
    /* 0x0C */ u16 frame;
    /* 0x0E */ s16 delay;
    /* 0x10 */ func_801A0E10_Vec pos;
    /* 0x16 */ u16 pad16;
    /* 0x18 */ func_801A0E10_Vec vel;
    /* 0x1E */ u16 pad1E;
    /* 0x20 */ s16 scale;
} func_801A0E10_ent;
typedef struct {
    /* 0x00 */ void *anim;
    /* 0x04 */ u16 frame;
    /* 0x06 */ u8 pad06[0x1A];
    /* 0x20 */ u8 clutRow[4];
    /* 0x24 */ u16 flags;
    /* 0x26 */ u8 pad26[0x1E];
    /* 0x44 */ u32 ot[1];
} func_801A0E10_prim;

s32 func_801A0E10(func_801A0E10_ent *ember) {
    func_801A0E10_prim *prim;
    void *head;
    u32 frame;
    extern func_801A0E10_prim *func_800B3698__0e10(s32) __asm__("func_800B3698");
    extern void *func_800C94B8(s32);
    extern void func_800C96E4(void *, s16, s32);
    extern void func_800B36B8(s32);
    extern void *func_800C9E10(void *, void *, s32, void *);
    extern s32 D_801A8EE4__0e10 __asm__("D_801A8EE4");
    extern u32 D_801BCAE8__0e10 __asm__("D_801BCAE8");
    extern void *D_800FA5E8__0e10 __asm__("D_800FA5E8");

    if (ember->delay > 0) {
        if (D_801A8EE4__0e10) {
            return 0;
        }
        ember->delay--;
    } else {
        func_800C96E4(&ember->pos, ember->scale, -(ember->scale >> 3));
        prim = func_800B3698__0e10(0xB4);
        prim->anim = func_800C94B8(5);
        prim->frame = 9 - ember->frame;
        prim->clutRow[0] = 4;
        prim->flags = 0x10;
        head = (void *)D_801BCAE8__0e10;
        D_801BCAE8__0e10 = (s32)func_800C9E10(prim, ((func_801A0E10_prim *)D_800FA5E8__0e10)->ot, 2, head);
        func_800B36B8(0xB4);
        if (D_801A8EE4__0e10) {
            return 0;
        }
        frame = ember->frame - 1;
        ember->pos.vx += ember->vel.vx;
        ember->vel.vx -= ember->vel.vx >> 4;
        ember->frame = frame;
        ember->pos.vy += ember->vel.vy;
        ember->vel.vy += ember->vel.vy >> 4;
        ember->pos.vz += ember->vel.vz;
        ember->vel.vz -= ember->vel.vz >> 4;
        ember->scale -= 0x40;
        return (frame >> 14) & 2;
    }
    return 0;
}

typedef struct {
    /* 0x00 */ u8 pad00[0xC];
    /* 0x0C */ u16 unkC;
    /* 0x0E */ s16 unkE;
    /* 0x10 */ u16 unk10;
    /* 0x12 */ u16 unk12;
    /* 0x14 */ u16 unk14;
    /* 0x16 */ u16 unk16;
    /* 0x18 */ u8 pad18[4];
    /* 0x1C */ u16 unk1C;
} func_801A0F90_ent;

typedef struct {
    /* 0x00 */ void *unk0;
    /* 0x04 */ u16 unk4;
    /* 0x06 */ u8 pad06[0x1E];
    /* 0x24 */ u16 unk24;
} func_801A0F90_prim;

s32 func_801A0F90(func_801A0F90_ent *arg0) {
    extern void *func_800B3698(s32);
    extern void func_800B36B8(s32);
    extern void func_800C96E4(void *, s32, s32);
    extern void *func_800C9E10(void *, void *, s32, void *);
    extern void *D_800FA5E8;
    extern s32 D_801A8EE4;
    extern u8 D_801BCF14[];
    extern void *D_801BCAE8;

    func_801A0F90_prim *prim;
    void *head;
    /* Keep the frame counter in a2 for the exact register allocation. */
    register u16 next asm("$6");
    u16 angle;
    u16 frameCounter;
    s32 angleShift;
    s32 limit = 0xF0000;
    u32 frame;

    if (arg0->unkE > 0) {
        if (D_801A8EE4 == 0) {
            arg0->unkE = (u16)arg0->unkE - 1;
        }
        return 0;
    }
    angleShift = (s32)(arg0->unk1C << 0x10);
    func_800C96E4((void *)((u8 *)arg0 + 0x10), angleShift >> 0x10, -(angleShift >> 0x13));
    prim = func_800B3698(0xB4);
    prim->unk0 = &D_801BCF14;
    head = D_801BCAE8;
    frameCounter = arg0->unkC;
    prim->unk24 = 0;
    prim->unk4 = frameCounter;
    D_801BCAE8 = func_800C9E10(prim, (u8 *)D_800FA5E8 + 0x44, 2, head);
    func_800B36B8(0xB4);
    if (D_801A8EE4 == 0) {
        next = arg0->unkC + 1;
        frame = ((next << 0x10) >= limit + 1) * 2;
        arg0->unkC = next;
        arg0->unk12 += arg0->unk16;
        arg0->unk16 = (u16)(arg0->unk16 + ((s16)arg0->unk16 >> 5));
        angle = arg0->unk1C;
        arg0->unk1C = angle - ((s16)angle >> 6);
        return frame;
    }
    return 0;
}

__asm__(".globl func_801A10C0\nfunc_801A10C0:\n\t.word 0x27BDFFA0\n\t.word 0xAFB30054\n\t.word 0x00809821\n\t.word 0xAFBF005C\n\t.word 0xAFB40058\n\t.word 0xAFB20050\n\t.word 0xAFB1004C\n\t.word 0xAFB00048\n\t.word 0x8662000E\n\t.word 0x9663000E\n\t.word 0x18400008\n\t.word 0x3C02801B\n\t.word 0x8C428EE4\n\t.word 0x00000000\n\t.word 0x14400002\n\t.word 0x2462FFFF\n\t.word 0xA662000E\n\t.L801A1104:\n\t.word 0x080685B4\n\t.word 0x00001021\n\t.L801A110C:\n\t.word 0x9666001C\n\t.word 0x26640010\n\t.word 0x00063400\n\t.word 0x00062C03\n\t.word 0x00063503\n\t.word 0x0C0325B9\n\t.word 0x00063023\n\t.word 0x0C02CDA6\n\t.word 0x240400B4\n\t.word 0x00408821\n\t.word 0x02202021\n\t.word 0x3C12801C\n\t.word 0x3C02801C\n\t.word 0x2442CBBC\n\t.word 0x8E47CAE8\n\t.word 0x3C148010\n\t.word 0xAE220000\n\t.word 0x9662000C\n\t.word 0x8E85A5E8\n\t.word 0x24060002\n\t.word 0xA6200024\n\t.word 0x24A50044\n\t.word 0x0C032784\n\t.word 0xA6220004\n\t.word 0x27A40010\n\t.word 0x27B00018\n\t.word 0x02002821\n\t.word 0xAE42CAE8\n\t.word 0x24020400\n\t.word 0xA7A20010\n\t.word 0xA7A00012\n\t.word 0x0C0103F9\n\t.word 0xA7A00014\n\t.word 0x86620010\n\t.word 0x00000000\n\t.word 0xAFA2002C\n\t.word 0x86620016\n\t.word 0x02002021\n\t.word 0xAFA20030\n\t.word 0x86620014\n\t.word 0x27A50038\n\t.word 0xAFA20034\n\t.word 0x8663001C\n\t.word 0x24021000\n\t.word 0xAFA20040\n\t.word 0xAFA3003C\n\t.word 0x0C010159\n\t.word 0xAFA30038\n\t.word 0x3C04800F\n\t.word 0x248402C8\n\t.word 0x02002821\n\t.word 0x0C00FF09\n\t.word 0x02003021\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x86650012\n\t.word 0x00000000\n\t.word 0x28A2F830\n\t.word 0x10400002\n\t.word 0x3C031062\n\t.word 0x2405F830\n\t.L801A1208:\n\t.word 0x34634DD3\n\t.word 0x00051300\n\t.word 0x00430018\n\t.word 0x000217C3\n\t.word 0x00004010\n\t.word 0x000819C3\n\t.word 0x00432823\n\t.word 0x00051080\n\t.word 0x00451021\n\t.word 0x00021140\n\t.word 0x04410003\n\t.word 0x00021B03\n\t.word 0x24420FFF\n\t.word 0x00021B03\n\t.L801A1240:\n\t.word 0x240200A0\n\t.word 0x00432823\n\t.word 0x02202021\n\t.word 0x3C02801C\n\t.word 0x2442CD68\n\t.word 0xAC820000\n\t.word 0x9663000C\n\t.word 0x24060002\n\t.word 0xA085001E\n\t.word 0xA085001D\n\t.word 0xA085001C\n\t.word 0x8E47CAE8\n\t.word 0x8E85A5E8\n\t.word 0x2402000C\n\t.word 0xA4820024\n\t.word 0x24A50044\n\t.word 0x0C032784\n\t.word 0xA4830004\n\t.word 0x240400B4\n\t.word 0x0C02CDAE\n\t.word 0xAE42CAE8\n\t.word 0x3C02801B\n\t.word 0x8C428EE4\n\t.word 0x00000000\n\t.word 0x1440010B\n\t.word 0x00001021\n\t.word 0x8662000C\n\t.word 0x00000000\n\t.word 0x14400100\n\t.word 0x3C04801C\n\t.word 0x00008821\n\t.word 0x3C121B4E\n\t.word 0x365281B5\n\t.L801A12C4:\n\t.word 0x2484D0C0\n\t.word 0x3C05801A\n\t.word 0x0C02CAA1\n\t.word 0x24A50F90\n\t.word 0x00408021\n\t.word 0x0C011F3D\n\t.word 0xA600000C\n\t.word 0x3C032AAA\n\t.word 0x3463AAAB\n\t.word 0x00430018\n\t.word 0x000227C3\n\t.word 0x00004010\n\t.word 0x01042023\n\t.word 0x00041840\n\t.word 0x00641821\n\t.word 0x00031840\n\t.word 0x00431023\n\t.word 0x02221021\n\t.word 0xA602000E\n\t.word 0x8A620013\n\t.word 0x9A620010\n\t.word 0x8A630017\n\t.word 0x9A630014\n\t.word 0xAA020013\n\t.word 0xBA020010\n\t.word 0xAA030017\n\t.word 0xBA030014\n\t.word 0x0C011F3D\n\t.word 0x26310001\n\t.word 0x00520018\n\t.word 0x96060010\n\t.word 0x00021FC3\n\t.word 0x24C6FF6A\n\t.word 0x00004010\n\t.word 0x00082943\n\t.word 0x00A32823\n\t.word 0x00052080\n\t.word 0x00852021\n\t.word 0x00041900\n\t.word 0x00641823\n\t.word 0x00031880\n\t.word 0x00431023\n\t.word 0x00C23021\n\t.word 0x0C011F3D\n\t.word 0xA6060010\n\t.word 0x3C0351EB\n\t.word 0x3463851F\n\t.word 0x00430018\n\t.word 0x00021FC3\n\t.word 0x00004010\n\t.word 0x00082143\n\t.word 0x00832023\n\t.word 0x00041840\n\t.word 0x00641821\n\t.word 0x000318C0\n\t.word 0x00641821\n\t.word 0x00031880\n\t.word 0x96040012\n\t.word 0x00431023\n\t.word 0x00822023\n\t.word 0x0C011F3D\n\t.word 0xA6040012\n\t.word 0x00520018\n\t.word 0x96060014\n\t.word 0x00021FC3\n\t.word 0x24C6FF6A\n\t.word 0x00004010\n\t.word 0x00082943\n\t.word 0x00A32823\n\t.word 0x00052080\n\t.word 0x00852021\n\t.word 0x00041900\n\t.word 0x00641823\n\t.word 0x00031880\n\t.word 0x00431023\n\t.word 0x00C23021\n\t.word 0x0C011F3D\n\t.word 0xA6060014\n\t.word 0x3C038888\n\t.word 0x34638889\n\t.word 0x00430018\n\t.word 0x00021FC3\n\t.word 0x00004010\n\t.word 0x01022021\n\t.word 0x00042103\n\t.word 0x00832023\n\t.word 0x00041900\n\t.word 0x00641823\n\t.word 0x00031840\n\t.word 0x00431023\n\t.word 0x24420014\n\t.word 0x00021023\n\t.word 0x0C011F3D\n\t.word 0xA6020016\n\t.word 0x3C036666\n\t.word 0x34636667\n\t.word 0x00430018\n\t.word 0x00021FC3\n\t.word 0x00004010\n\t.word 0x00082243\n\t.word 0x00832023\n\t.word 0x00041880\n\t.word 0x00641821\n\t.word 0x00031A00\n\t.word 0x00431023\n\t.word 0x24420A00\n\t.word 0xA602001C\n\t.word 0x2A220004\n\t.word 0x1440FF93\n\t.word 0x3C04801C\n\t.word 0x00008821\n\t.word 0x3C1251EB\n\t.word 0x3652851F\n\t.word 0x3C146666\n\t.word 0x36946667\n\t.L801A1490:\n\t.word 0x2484D0C0\n\t.word 0x3C05801A\n\t.word 0x0C02CAA1\n\t.word 0x24A50E10\n\t.word 0x0C011F3D\n\t.word 0x00408021\n\t.word 0x00401821\n\t.word 0x04610003\n\t.word 0x00021083\n\t.word 0x24620003\n\t.word 0x00021083\n\t.L801A14BC:\n\t.word 0x00021080\n\t.word 0x00621023\n\t.word 0x24420005\n\t.word 0x0C011F3D\n\t.word 0xA602000C\n\t.word 0x00401821\n\t.word 0x04610003\n\t.word 0x00021083\n\t.word 0x24620003\n\t.word 0x00021083\n\t.L801A14E4:\n\t.word 0x00021080\n\t.word 0x00621023\n\t.word 0x02221021\n\t.word 0xA602000E\n\t.word 0x8A620013\n\t.word 0x9A620010\n\t.word 0x8A630017\n\t.word 0x9A630014\n\t.word 0xAA020013\n\t.word 0xBA020010\n\t.word 0xAA030017\n\t.word 0xBA030014\n\t.word 0x0C011F3D\n\t.word 0x26310001\n\t.word 0x00520018\n\t.word 0x96050010\n\t.word 0x00021FC3\n\t.word 0x24A5FF38\n\t.word 0x00004010\n\t.word 0x000821C3\n\t.word 0x00832023\n\t.word 0x00041840\n\t.word 0x00641821\n\t.word 0x000318C0\n\t.word 0x00641821\n\t.word 0x00031900\n\t.word 0x00431023\n\t.word 0x00A22821\n\t.word 0x0C011F3D\n\t.word 0xA6050010\n\t.word 0x00520018\n\t.word 0x00021FC3\n\t.word 0x00004010\n\t.word 0x00082183\n\t.word 0x00832023\n\t.word 0x00041840\n\t.word 0x00641821\n\t.word 0x000318C0\n\t.word 0x00641821\n\t.word 0x000318C0\n\t.word 0x96040012\n\t.word 0x00431023\n\t.word 0x00822023\n\t.word 0x0C011F3D\n\t.word 0xA6040012\n\t.word 0x00520018\n\t.word 0x96050014\n\t.word 0x00021FC3\n\t.word 0x24A5FF38\n\t.word 0x00004010\n\t.word 0x000821C3\n\t.word 0x00832023\n\t.word 0x00041840\n\t.word 0x00641821\n\t.word 0x000318C0\n\t.word 0x00641821\n\t.word 0x00031900\n\t.word 0x00431023\n\t.word 0x00A22821\n\t.word 0x0C011F3D\n\t.word 0xA6050014\n\t.word 0x00540018\n\t.word 0x00021FC3\n\t.word 0x00004010\n\t.word 0x00082143\n\t.word 0x00832023\n\t.word 0x00041880\n\t.word 0x00641821\n\t.word 0x00031900\n\t.word 0x00431023\n\t.word 0x2442FFD8\n\t.word 0x0C011F3D\n\t.word 0xA6020018\n\t.word 0x00520018\n\t.word 0x00021FC3\n\t.word 0x00004010\n\t.word 0x00082103\n\t.word 0x00832023\n\t.word 0x00041840\n\t.word 0x00641821\n\t.word 0x000318C0\n\t.word 0x00641821\n\t.word 0x00031840\n\t.word 0x00431023\n\t.word 0x24420014\n\t.word 0x00021023\n\t.word 0x0C011F3D\n\t.word 0xA602001A\n\t.word 0x00540018\n\t.word 0x00021FC3\n\t.word 0x00004010\n\t.word 0x00082143\n\t.word 0x00832023\n\t.word 0x00041880\n\t.word 0x00641821\n\t.word 0x00031900\n\t.word 0x00431023\n\t.word 0x2442FFD8\n\t.word 0x0C011F3D\n\t.word 0xA602001C\n\t.word 0x3C032AAA\n\t.word 0x3463AAAB\n\t.word 0x00430018\n\t.word 0x00021FC3\n\t.word 0x00004010\n\t.word 0x00082203\n\t.word 0x00832023\n\t.word 0x00041840\n\t.word 0x00641821\n\t.word 0x00031A40\n\t.word 0x00431023\n\t.word 0x24420900\n\t.word 0xA6020020\n\t.word 0x2A22000A\n\t.word 0x1440FF78\n\t.word 0x3C04801C\n\t.L801A16B4:\n\t.word 0x9663000C\n\t.word 0x3C04000F\n\t.word 0x24630001\n\t.word 0x00031400\n\t.word 0x0082102A\n\t.word 0x00021040\n\t.word 0xA663000C\n\t.L801A16D0:\n\t.word 0x8FBF005C\n\t.word 0x8FB40058\n\t.word 0x8FB30054\n\t.word 0x8FB20050\n\t.word 0x8FB1004C\n\t.word 0x8FB00048\n\t.word 0x27BD0060\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x634 */

__asm__(".globl func_801A16F4\nfunc_801A16F4:\n\t.word 0x3C02801B\n\t.word 0x8C428EE4\n\t.word 0x27BDFFC8\n\t.word 0xAFB5002C\n\t.word 0x0080A821\n\t.word 0xAFBF0034\n\t.word 0xAFB60030\n\t.word 0xAFB40028\n\t.word 0xAFB30024\n\t.word 0xAFB20020\n\t.word 0xAFB1001C\n\t.word 0x10400003\n\t.word 0xAFB00018\n\t.word 0x08068668\n\t.word 0x00001021\n\t.L801A1730:\n\t.word 0x86A3000C\n\t.word 0x24020001\n\t.word 0x14620085\n\t.word 0x24020006\n\t.word 0x3C02800F\n\t.word 0x86A30020\n\t.word 0x2450F2D0\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x00502021\n\t.word 0x84830026\n\t.word 0x00000000\n\t.word 0x00031040\n\t.word 0x00431021\n\t.word 0x00021080\n\t.word 0x00431023\n\t.word 0x00021100\n\t.word 0x00431023\n\t.word 0x00028A03\n\t.word 0x2A2203E9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x241103E8\n\t.L801A1798:\n\t.word 0x0C031B7B\n\t.word 0x27A50010\n\t.word 0x00009021\n\t.word 0x3C142AAA\n\t.word 0x3694AAAB\n\t.word 0x00119843\n\t.word 0x0200B021\n\t.word 0x3C04801C\n\t.L801A17B8:\n\t.word 0x2484D0C0\n\t.word 0x3C05801A\n\t.word 0x0C02CAA1\n\t.word 0x24A510C0\n\t.word 0x00408021\n\t.word 0x0C011F3D\n\t.word 0xA600000C\n\t.word 0x00540018\n\t.word 0x00122840\n\t.word 0x000227C3\n\t.word 0x00003810\n\t.word 0x00E42023\n\t.word 0x00041840\n\t.word 0x00641821\n\t.word 0x00031840\n\t.word 0x00431023\n\t.word 0x00A22821\n\t.word 0xA605000E\n\t.word 0x8BA20013\n\t.word 0x9BA20010\n\t.word 0x8BA30017\n\t.word 0x9BA30014\n\t.word 0xAA020013\n\t.word 0xBA020010\n\t.word 0xAA030017\n\t.word 0xBA030014\n\t.word 0x0C011F3D\n\t.word 0x00000000\n\t.word 0x0051001A\n\t.word 0x00001810\n\t.word 0x96020010\n\t.word 0x00731823\n\t.word 0x00431021\n\t.word 0x0C011F3D\n\t.word 0xA6020010\n\t.word 0x0051001A\n\t.word 0x00001810\n\t.word 0x96020012\n\t.word 0x00731823\n\t.word 0x00431021\n\t.word 0x0C011F3D\n\t.word 0xA6020012\n\t.word 0x0051001A\n\t.word 0x00001810\n\t.word 0x96020014\n\t.word 0x00731823\n\t.word 0x00431021\n\t.word 0xA6020014\n\t.word 0x86A30020\n\t.word 0x00000000\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x00561021\n\t.word 0x94420024\n\t.word 0x86030012\n\t.word 0xA6020016\n\t.word 0x00021400\n\t.word 0x00021403\n\t.word 0x2442FDDA\n\t.word 0x0043102A\n\t.word 0x10400014\n\t.word 0x00000000\n\t.word 0x0C011F3D\n\t.word 0x00000000\n\t.word 0x3C031B4E\n\t.word 0x346381B5\n\t.word 0x00430018\n\t.word 0x96060012\n\t.word 0x00021FC3\n\t.word 0x24C6FE0C\n\t.word 0x00003810\n\t.word 0x00072943\n\t.word 0x00A32823\n\t.word 0x00052080\n\t.word 0x00852021\n\t.word 0x00041900\n\t.word 0x00641823\n\t.word 0x00031880\n\t.word 0x00431023\n\t.word 0x00C23023\n\t.word 0xA6060012\n\t.L801A1908:\n\t.word 0x0C011F3D\n\t.word 0x26520001\n\t.word 0x00540018\n\t.word 0x00021FC3\n\t.word 0x00003810\n\t.word 0x00072203\n\t.word 0x00832023\n\t.word 0x00041840\n\t.word 0x00641821\n\t.word 0x00031A40\n\t.word 0x00431023\n\t.word 0x24420D00\n\t.word 0xA602001C\n\t.word 0x2A420004\n\t.word 0x1440FF9D\n\t.word 0x3C04801C\n\t.word 0x86A3000C\n\t.word 0x24020006\n\t.L801A1950:\n\t.word 0x1462000C\n\t.word 0x27A50010\n\t.word 0x86A20020\n\t.word 0x00000000\n\t.word 0x00022080\n\t.word 0x00822021\n\t.word 0x000420C0\n\t.word 0x00822023\n\t.word 0x00042080\n\t.word 0x3C02800F\n\t.word 0x2442F2D0\n\t.word 0x0C031B7B\n\t.word 0x00822021\n\t.L801A1984:\n\t.word 0x96A3000C\n\t.word 0x3C040015\n\t.word 0x24630001\n\t.word 0x00031400\n\t.word 0x0082102A\n\t.word 0x00021040\n\t.word 0xA6A3000C\n\t.L801A19A0:\n\t.word 0x8FBF0034\n\t.word 0x8FB60030\n\t.word 0x8FB5002C\n\t.word 0x8FB40028\n\t.word 0x8FB30024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0038\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x2D8 */

void func_801A19CC(void *arg0, s32 arg1, void *arg2, void *arg3) {
    u8 *holder = (u8 *)arg0;
    u8 *base   = *(u8 **)(holder + 0x04);
    u8 *list   = *(u8 **)base;
    u8 *base10 = list + 0x10;
    u8 *entry;
    s32 index = arg1;

    if (index >= 0xF0) {
        index = *(u8 *)((u8 *)(list + index) - 0xEC);
    }
    entry = base10 + index * 0x30;

    *(s32 *)((u8 *)arg2 + 0x04) = 0;
    *(s32 *)((u8 *)arg2 + 0x00) = 0;
    *(s32 *)((u8 *)arg2 + 0x08) = -0x1000;

    ApplyMatrixLV((void *)(entry + 0x10), arg2, arg2);
    VectorNormal(arg2, arg2);

    *(u16 *)((u8 *)arg3 + 0x00) = *(u16 *)(entry + 0x24);
    *(u16 *)((u8 *)arg3 + 0x02) = *(u16 *)(entry + 0x28);
    *(u16 *)((u8 *)arg3 + 0x04) = *(u16 *)(entry + 0x2C);
}

void func_801A1A84(u8 *arg0, s32 arg1, VECTOR *arg2, SVECTOR *arg3) {
    func_801A19CC(arg0 + 0x60, arg1, arg2, arg3);
    ApplyMatrixLV((MATRIX *)(arg0 + 0x40), arg2, arg2);
    VectorNormal(arg2, arg2);
    ApplyMatrixSV((MATRIX *)(arg0 + 0x40), arg3, arg3);
    *(u16 *)((u8 *)arg3 + 0x00) += *(u16 *)(arg0 + 0x54);
    *(u16 *)((u8 *)arg3 + 0x02) += *(u16 *)(arg0 + 0x58);
    *(u16 *)((u8 *)arg3 + 0x04) += *(u16 *)(arg0 + 0x5C);
}

__asm__(".globl func_801A1B3C\nfunc_801A1B3C:\n\t.word 0x27BDFFD0\n\t.word 0xAFB40020\n\t.word 0x0080A021\n\t.word 0x24040040\n\t.word 0xAFBF002C\n\t.word 0xAFB60028\n\t.word 0xAFB50024\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0x0C02CDA6\n\t.word 0xAFB00010\n\t.word 0x3C04800F\n\t.word 0x2484F540\n\t.word 0x24050001\n\t.word 0x00409021\n\t.word 0x26460030\n\t.word 0x0C0686A1\n\t.word 0x26470020\n\t.word 0x3C059249\n\t.word 0x8E430030\n\t.word 0x8E440034\n\t.word 0x00031040\n\t.word 0x00431021\n\t.word 0x00021140\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431021\n\t.word 0x96430020\n\t.word 0x00021303\n\t.word 0x00621821\n\t.word 0x00041040\n\t.word 0x00441021\n\t.word 0x00021140\n\t.word 0x00441021\n\t.word 0x000210C0\n\t.word 0x00441021\n\t.word 0x00021303\n\t.word 0xA6430028\n\t.word 0x96430022\n\t.word 0x8E440038\n\t.word 0x00621821\n\t.word 0x00041040\n\t.word 0x00441021\n\t.word 0x00021140\n\t.word 0x00441021\n\t.word 0x000210C0\n\t.word 0x00441021\n\t.word 0xA643002A\n\t.word 0x96430024\n\t.word 0x00021303\n\t.word 0x00621821\n\t.word 0xA643002C\n\t.word 0x9682000C\n\t.word 0x34A52493\n\t.word 0x00021400\n\t.word 0x00022403\n\t.word 0x00850018\n\t.word 0x000217C3\n\t.word 0x0000C010\n\t.word 0x03041821\n\t.word 0x00031883\n\t.word 0x00621823\n\t.word 0x000310C0\n\t.word 0x00431023\n\t.word 0x00822023\n\t.word 0x00042400\n\t.word 0x00048C03\n\t.word 0x00111080\n\t.word 0x00511021\n\t.word 0x00021080\n\t.word 0x02821021\n\t.word 0x24030001\n\t.word 0xAC430010\n\t.word 0x8A430023\n\t.word 0x9A430020\n\t.word 0x8A440027\n\t.word 0x9A440024\n\t.word 0xA8430017\n\t.word 0xB8430014\n\t.word 0xA844001B\n\t.word 0xB8440018\n\t.word 0x8A43002B\n\t.word 0x9A430028\n\t.word 0x8A44002F\n\t.word 0x9A44002C\n\t.word 0xA843001F\n\t.word 0xB843001C\n\t.word 0xA8440023\n\t.word 0xB8440020\n\t.word 0x8683000C\n\t.word 0x00000000\n\t.word 0x28620035\n\t.word 0x14400003\n\t.word 0x24080007\n\t.word 0x2402003C\n\t.word 0x00434023\n\t.L801A1CC0:\n\t.word 0x19000023\n\t.word 0x00009821\n\t.word 0x02803821\n\t.word 0x00111080\n\t.word 0x00511021\n\t.word 0x00021080\n\t.word 0x00543021\n\t.L801A1CDC:\n\t.word 0x8CC20010\n\t.word 0x00000000\n\t.word 0x1040001B\n\t.word 0x2A620002\n\t.word 0x88C20017\n\t.word 0x98C20014\n\t.word 0x88C3001B\n\t.word 0x98C30018\n\t.word 0xA8E2009F\n\t.word 0xB8E2009C\n\t.word 0xA8E300A3\n\t.word 0xB8E300A0\n\t.word 0x88C2001F\n\t.word 0x98C2001C\n\t.word 0x88C30023\n\t.word 0x98C30020\n\t.word 0xA8E200DF\n\t.word 0xB8E200DC\n\t.word 0xA8E300E3\n\t.word 0xB8E300E0\n\t.word 0x2631FFFF\n\t.word 0x06210003\n\t.word 0x24C6FFEC\n\t.word 0x26860078\n\t.word 0x24110006\n\t.L801A1D40:\n\t.word 0x26730001\n\t.word 0x0268102A\n\t.word 0x1440FFE4\n\t.word 0x24E70008\n\t.L801A1D50:\n\t.word 0x2A620002\n\t.L801A1D54:\n\t.word 0x1440010B\n\t.word 0x00000000\n\t.word 0x0C02CDA6\n\t.word 0x24040190\n\t.word 0x02602021\n\t.word 0x2685009C\n\t.word 0x0040A821\n\t.word 0x0C031C4D\n\t.word 0x02A03021\n\t.word 0x00008821\n\t.word 0x3C168421\n\t.word 0x36D60843\n\t.word 0x2410011C\n\t.word 0x00111300\n\t.L801A1D8C:\n\t.word 0x00560018\n\t.word 0x02602021\n\t.word 0x02A02821\n\t.word 0x02903021\n\t.word 0x26100008\n\t.word 0x26310001\n\t.word 0x0000C010\n\t.word 0x03023821\n\t.word 0x00073903\n\t.word 0x000217C3\n\t.word 0x0C031C76\n\t.word 0x00E23823\n\t.word 0x2A220020\n\t.word 0x1440FFF2\n\t.word 0x00111300\n\t.word 0x02602021\n\t.word 0x268500DC\n\t.word 0x0C031C4D\n\t.word 0x02A03021\n\t.word 0x00008821\n\t.word 0x3C168421\n\t.word 0x36D60843\n\t.word 0x2410021C\n\t.word 0x00111300\n\t.L801A1DEC:\n\t.word 0x00560018\n\t.word 0x02602021\n\t.word 0x02A02821\n\t.word 0x02903021\n\t.word 0x26100008\n\t.word 0x26310001\n\t.word 0x0000C010\n\t.word 0x03023821\n\t.word 0x00073903\n\t.word 0x000217C3\n\t.word 0x0C031C76\n\t.word 0x00E23823\n\t.word 0x2A220020\n\t.word 0x1440FFF2\n\t.word 0x00111300\n\t.word 0x0C02CDAE\n\t.word 0x24040190\n\t.word 0x8A82021F\n\t.word 0x9A82021C\n\t.word 0x8A830223\n\t.word 0x9A830220\n\t.word 0xAA82031F\n\t.word 0xBA82031C\n\t.word 0xAA830323\n\t.word 0xBA830320\n\t.word 0x2684032C\n\t.word 0x00802821\n\t.word 0x24150002\n\t.word 0x00008821\n\t.word 0x8682021C\n\t.word 0x86830224\n\t.word 0x86860226\n\t.word 0x86870228\n\t.word 0x00431023\n\t.word 0xAE82032C\n\t.word 0x8682021E\n\t.word 0x86830220\n\t.word 0x00461023\n\t.word 0x00671823\n\t.word 0xAE820330\n\t.word 0x0C00FD75\n\t.word 0xAE830334\n\t.word 0x8A82011F\n\t.word 0x9A82011C\n\t.word 0x8A830123\n\t.word 0x9A830120\n\t.word 0xAA820327\n\t.word 0xBA820324\n\t.word 0xAA83032B\n\t.word 0xBA830328\n\t.word 0x2684033C\n\t.word 0x00802821\n\t.word 0x8682031C\n\t.word 0x86830324\n\t.word 0x86860326\n\t.word 0x86870328\n\t.word 0x00431023\n\t.word 0xAE82033C\n\t.word 0x8682031E\n\t.word 0x86830320\n\t.word 0x00461023\n\t.word 0x00671823\n\t.word 0xAE820340\n\t.word 0x0C00FD75\n\t.word 0xAE830344\n\t.word 0x3C10800F\n\t.word 0x261002C8\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x02202021\n\t.word 0x00802821\n\t.word 0x0C010229\n\t.word 0x00803021\n\t.word 0x3C033A18\n\t.word 0x34635820\n\t.word 0x3C160800\n\t.word 0x3C0B00FF\n\t.word 0x356BFFFF\n\t.word 0x3C13FF00\n\t.word 0x24100224\n\t.word 0x240F021C\n\t.word 0x240E0124\n\t.word 0x3C02801C\n\t.word 0x8C47CAE8\n\t.word 0x240D011C\n\t.word 0xAE430014\n\t.word 0xAE43001C\n\t.word 0x24EA0024\n\t.word 0x24E90044\n\t.word 0x24E60020\n\t.L801A1F5C:\n\t.word 0x028D2021\n\t.word 0x8E420014\n\t.word 0x028E1821\n\t.word 0xAE420010\n\t.word 0x028F1021\n\t.word 0xACF60000\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x2642000C\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8E42000C\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x1440006A\n\t.word 0x24E40008\n\t.word 0x24E30010\n\t.word 0x24E20018\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x02901021\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x3C028888\n\t.word 0x34428889\n\t.word 0x00111B00\n\t.word 0x00620018\n\t.word 0x0000C010\n\t.word 0x03031021\n\t.word 0x00021103\n\t.word 0x00031FC3\n\t.word 0x00434023\n\t.word 0xE8CE0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B68002E\n\t.word 0x26420008\n\t.word 0xE8470000\n\t.word 0x48884000\n\t.word 0x2642001C\n\t.word 0xC8460000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A780010\n\t.word 0x26420014\n\t.word 0xE8560000\n\t.word 0x8E420010\n\t.word 0x00000000\n\t.word 0xACC2FFF4\n\t.word 0xACC2FFE4\n\t.word 0x8E420014\n\t.word 0x3C038010\n\t.word 0xACC2FFFC\n\t.word 0xACC2FFEC\n\t.word 0x8E420008\n\t.word 0x8C65A5E8\n\t.word 0x8CE30000\n\t.word 0x02A21007\n\t.word 0x00021080\n\t.word 0x00451021\n\t.word 0x8C420044\n\t.word 0x00731824\n\t.word 0x004B1024\n\t.word 0x00621825\n\t.word 0xACE30000\n\t.word 0x8E420008\n\t.word 0x00000000\n\t.word 0x02A21007\n\t.word 0x00021080\n\t.word 0x00451021\n\t.word 0x8C430044\n\t.word 0x00EB2024\n\t.word 0x00731824\n\t.word 0x00641825\n\t.word 0xAC430044\n\t.word 0x3C023A00\n\t.word 0xAD560000\n\t.word 0xAD22FFEC\n\t.word 0xAD22FFE4\n\t.word 0x8E420010\n\t.word 0x00000000\n\t.word 0xAD22FFF4\n\t.word 0x8E420014\n\t.word 0x00000000\n\t.word 0xAD22FFFC\n\t.word 0x8CC2FFE8\n\t.word 0x00000000\n\t.word 0xAD22FFE8\n\t.word 0x8CC2FFF0\n\t.word 0x24E70048\n\t.word 0xAD22FFF0\n\t.word 0x8CC2FFF8\n\t.word 0x014B2024\n\t.word 0xAD22FFF8\n\t.word 0x8CC20000\n\t.word 0x24C60048\n\t.word 0xAD220000\n\t.word 0x8E420008\n\t.word 0x8D430000\n\t.word 0x02A21007\n\t.word 0x00021080\n\t.word 0x00451021\n\t.word 0x8C420044\n\t.word 0x00731824\n\t.word 0x004B1024\n\t.word 0x00621825\n\t.word 0xAD430000\n\t.word 0x8E430008\n\t.word 0x25290048\n\t.word 0x02A31807\n\t.word 0x00031880\n\t.word 0x00651821\n\t.word 0x8C620044\n\t.word 0x254A0048\n\t.word 0x00531024\n\t.word 0x00441025\n\t.word 0xAC620044\n\t.L801A2160:\n\t.word 0x26100008\n\t.word 0x25EF0008\n\t.word 0x25CE0008\n\t.word 0x26310001\n\t.word 0x2A22001E\n\t.word 0x1440FF79\n\t.word 0x25AD0008\n\t.word 0x3C02801C\n\t.word 0xAC4ACAE8\n\t.L801A2184:\n\t.word 0x0C02CDAE\n\t.word 0x24040040\n\t.word 0x3C02801B\n\t.word 0x8C428EE4\n\t.word 0x00000000\n\t.word 0x14400008\n\t.word 0x00001021\n\t.word 0x9683000C\n\t.word 0x3C04003A\n\t.word 0x24630001\n\t.word 0x00031400\n\t.word 0x0082102A\n\t.word 0x00021040\n\t.word 0xA683000C\n\t.L801A21BC:\n\t.word 0x8FBF002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x6AC */


void func_801A21E8(void) {
    extern u8 D_801BCB08[];
    extern void func_801A1B3C(void);
    u8 *p = func_800B2A84(D_801BCB08, &func_801A1B3C);
    s32 i = 6;
    *(u16 *)(p + 0xC) = 0;
    p += 0x78;
    for (; i >= 0; i--, p -= 0x14) {
        *(u32 *)(p + 0x10) = 0;
    }
}

DEFINE_FLAT_TRI_34(func_801A2230)

DEFINE_FLAT_QUAD_34(func_801A2520)

__asm__(".globl func_801A2868\nfunc_801A2868:\n\t.word 0x27BDFFF0\n\t.word 0x00805021\n\t.word 0xAFB00000\n\t.word 0x00A08021\n\t.word 0xAFB10004\n\t.word 0x00C08821\n\t.word 0x00002821\n\t.word 0xAFB20008\n\t.word 0x8D430034\n\t.word 0x8D580004\n\t.word 0x24620004\n\t.word 0x8C660000\n\t.word 0x0040C821\n\t.word 0x18C0014C\n\t.word 0xAD590034\n\t.word 0x3C0D00FF\n\t.word 0x35ADFFFF\n\t.word 0x3C0FFF00\n\t.word 0x246E000C\n\t.word 0x00E04821\n\t.L801A28B8:\n\t.word 0x95C4FFFC\n\t.word 0x95C3FFFE\n\t.word 0x95C20000\n\t.word 0x00042080\n\t.word 0x03042021\n\t.word 0x00031880\n\t.word 0x03031821\n\t.word 0x00021080\n\t.word 0x03021021\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x24020007\n\t.word 0xA1220003\n\t.word 0x8F220000\n\t.word 0x00000000\n\t.word 0xAD220004\n\t.word 0x8DC20004\n\t.word 0x00000000\n\t.word 0xAD22000C\n\t.word 0x8DC20008\n\t.word 0x00000000\n\t.word 0xAD220014\n\t.word 0x95C20002\n\t.word 0x00000000\n\t.word 0xAD22001C\n\t.word 0x25420044\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8D420044\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x14400119\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x00004021\n\t.word 0x25420038\n\t.word 0xE8580000\n\t.word 0x8D420038\n\t.word 0x00000000\n\t.word 0x04410006\n\t.word 0x24E40008\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420010\n\t.word 0x1040010A\n\t.word 0x00000000\n\t.L801A2998:\n\t.word 0x24E30010\n\t.word 0x24E20018\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B58002D\n\t.word 0x95220008\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x24080001\n\t.L801A29D0:\n\t.word 0x95220010\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080002\n\t.L801A29E8:\n\t.word 0x95220018\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080004\n\t.L801A2A00:\n\t.word 0x9522000A\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080010\n\t.L801A2A18:\n\t.word 0x95220012\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080020\n\t.L801A2A30:\n\t.word 0x9522001A\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400003\n\t.word 0x31030007\n\t.word 0x35080040\n\t.word 0x31030007\n\t.L801A2A4C:\n\t.word 0x24020007\n\t.word 0x106200DA\n\t.word 0x31030070\n\t.word 0x24020070\n\t.word 0x106200D7\n\t.word 0x25420040\n\t.word 0xE8470000\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420040\n\t.word 0x10400009\n\t.word 0x24E20004\n\t.word 0xC8460000\n\t.word 0x8D52000C\n\t.word 0x00000000\n\t.word 0x48924000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A780010\n\t.word 0xE8560000\n\t.L801A2A9C:\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x10400005\n\t.word 0x3C030200\n\t.word 0x8D220004\n\t.word 0x00000000\n\t.word 0x00431025\n\t.word 0xAD220004\n\t.L801A2AC0:\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420004\n\t.word 0x10400005\n\t.word 0x3C03FDFF\n\t.word 0x8D220004\n\t.word 0x3463FFFF\n\t.word 0x00431024\n\t.word 0xAD220004\n\t.L801A2AE4:\n\t.word 0x8D430040\n\t.word 0x8D420018\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0x04610002\n\t.word 0xAD430040\n\t.word 0xAD400040\n\t.L801A2B00:\n\t.word 0x8D420040\n\t.word 0x95430022\n\t.word 0x95440020\n\t.word 0x02221007\n\t.word 0x00021080\n\t.word 0x00641825\n\t.word 0x1060009B\n\t.word 0x02025821\n\t.word 0x1080001D\n\t.word 0x00000000\n\t.word 0x9123000C\n\t.word 0x95420020\n\t.word 0x9124001C\n\t.word 0x00624021\n\t.word 0x91230014\n\t.word 0x00822021\n\t.word 0x00621821\n\t.word 0x01031025\n\t.word 0x00441025\n\t.word 0x28420100\n\t.word 0x1440000E\n\t.word 0x00000000\n\t.word 0x91420030\n\t.word 0x00000000\n\t.word 0x01021023\n\t.word 0xA122000C\n\t.word 0x91420030\n\t.word 0x00000000\n\t.word 0x00621023\n\t.word 0xA1220014\n\t.word 0x91420030\n\t.word 0x00000000\n\t.word 0x00821023\n\t.word 0x08068AE6\n\t.word 0xA122001C\n\t.L801A2B8C:\n\t.word 0xA128000C\n\t.word 0xA1230014\n\t.word 0xA124001C\n\t.L801A2B98:\n\t.word 0x95420022\n\t.word 0x00000000\n\t.word 0x1040001C\n\t.word 0x00000000\n\t.word 0x9123000D\n\t.word 0x9124001D\n\t.word 0x00624021\n\t.word 0x91230015\n\t.word 0x00822021\n\t.word 0x00621821\n\t.word 0x01031025\n\t.word 0x00441025\n\t.word 0x28420100\n\t.word 0x1440000E\n\t.word 0x00000000\n\t.word 0x91420032\n\t.word 0x00000000\n\t.word 0x01021023\n\t.word 0xA122000D\n\t.word 0x91420032\n\t.word 0x00000000\n\t.word 0x00621023\n\t.word 0xA1220015\n\t.word 0x91420032\n\t.word 0x00000000\n\t.word 0x00821023\n\t.word 0x08068B05\n\t.word 0xA122001D\n\t.L801A2C08:\n\t.word 0xA128000D\n\t.word 0xA1230015\n\t.word 0xA124001D\n\t.L801A2C14:\n\t.word 0x24E70020\n\t.word 0x00E04021\n\t.word 0x01206021\n\t.word 0x2529002C\n\t.word 0x24020002\n\t.word 0xA1020003\n\t.word 0x25420024\n\t.word 0x10400016\n\t.word 0x24E7000C\n\t.word 0x3C03E200\n\t.word 0x91440026\n\t.word 0x91420024\n\t.word 0x000420C2\n\t.word 0x000423C0\n\t.word 0x000210C2\n\t.word 0x00021280\n\t.word 0x00431025\n\t.word 0x00822025\n\t.word 0x8543002A\n\t.word 0x85420028\n\t.word 0x00031823\n\t.word 0x00031880\n\t.word 0x306303E0\n\t.word 0x00832025\n\t.word 0x00021023\n\t.word 0x304200FF\n\t.word 0x000210C3\n\t.word 0x00822025\n\t.word 0x08068B24\n\t.word 0xAD040004\n\t.L801A2C8C:\n\t.word 0xAD000004\n\t.L801A2C90:\n\t.word 0x8D030000\n\t.word 0x2529000C\n\t.word 0xAD000008\n\t.word 0x8D620000\n\t.word 0x006F1824\n\t.word 0x004D1024\n\t.word 0x00621825\n\t.word 0x010D1024\n\t.word 0xAD030000\n\t.word 0x00E04021\n\t.word 0x8D630000\n\t.word 0x00000000\n\t.word 0x006F1824\n\t.word 0x00621825\n\t.word 0xAD630000\n\t.word 0x8D820000\n\t.word 0x006D1824\n\t.word 0x004F1024\n\t.word 0x00431025\n\t.word 0xAD820000\n\t.word 0x8D630000\n\t.word 0x018D1024\n\t.word 0x006F1824\n\t.word 0x00621825\n\t.word 0x24020002\n\t.word 0xAD630000\n\t.word 0xA1020003\n\t.word 0x2542002C\n\t.word 0x10400016\n\t.word 0x24E7000C\n\t.word 0x3C03E200\n\t.word 0x9144002E\n\t.word 0x9142002C\n\t.word 0x000420C2\n\t.word 0x000423C0\n\t.word 0x000210C2\n\t.word 0x00021280\n\t.word 0x00431025\n\t.word 0x00822025\n\t.word 0x85430032\n\t.word 0x85420030\n\t.word 0x00031823\n\t.word 0x00031880\n\t.word 0x306303E0\n\t.word 0x00832025\n\t.word 0x00021023\n\t.word 0x304200FF\n\t.word 0x000210C3\n\t.word 0x00822025\n\t.word 0x08068B58\n\t.word 0xAD040004\n\t.L801A2D5C:\n\t.word 0xAD000004\n\t.L801A2D60:\n\t.word 0x8D030000\n\t.word 0xAD000008\n\t.word 0x8D620000\n\t.word 0x006F1824\n\t.word 0x004D1024\n\t.word 0x00621825\n\t.word 0xAD030000\n\t.word 0x8D620000\n\t.word 0x08068B6C\n\t.word 0x010D1824\n\t.L801A2D88:\n\t.word 0x25290020\n\t.word 0x8CE30000\n\t.word 0x8D620000\n\t.word 0x006F1824\n\t.word 0x004D1024\n\t.word 0x00621825\n\t.word 0xACE30000\n\t.word 0x00ED1824\n\t.word 0x8D620000\n\t.word 0x24E70020\n\t.L801A2DB0:\n\t.word 0x004F1024\n\t.word 0x00431025\n\t.word 0xAD620000\n\t.L801A2DBC:\n\t.word 0x24A50001\n\t.word 0x25CE0014\n\t.word 0x00A6102A\n\t.word 0x1440FEBB\n\t.word 0x27390014\n\t.L801A2DD0:\n\t.word 0xAD590034\n\t.word 0x00E01021\n\t.word 0x8FB20008\n\t.word 0x8FB10004\n\t.word 0x8FB00000\n\t.word 0x27BD0010\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x588 */

__asm__(".globl func_801A2DF0\nfunc_801A2DF0:\n\t.word 0x27BDFFF0\n\t.word 0x00805821\n\t.word 0xAFB00000\n\t.word 0x00A08021\n\t.word 0xAFB10004\n\t.word 0x00C08821\n\t.word 0x00002821\n\t.word 0xAFB20008\n\t.word 0x8D630034\n\t.word 0x8D780004\n\t.word 0x24620004\n\t.word 0x8C660000\n\t.word 0x0040C821\n\t.word 0x18C00174\n\t.word 0xAD790034\n\t.word 0x3C0D00FF\n\t.word 0x35ADFFFF\n\t.word 0x3C0FFF00\n\t.word 0x246E000E\n\t.word 0x00E04821\n\t.L801A2E40:\n\t.word 0x95C4FFFA\n\t.word 0x95C3FFFC\n\t.word 0x95C2FFFE\n\t.word 0x00042080\n\t.word 0x03042021\n\t.word 0x00031880\n\t.word 0x03031821\n\t.word 0x00021080\n\t.word 0x03021021\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x24020009\n\t.word 0xA1220003\n\t.word 0x8F220000\n\t.word 0x00000000\n\t.word 0xAD220004\n\t.word 0x8DC20002\n\t.word 0x00000000\n\t.word 0xAD22000C\n\t.word 0x8DC20006\n\t.word 0x00000000\n\t.word 0xAD220014\n\t.word 0x8DC2000A\n\t.word 0x00000000\n\t.word 0xAD22001C\n\t.word 0x00021402\n\t.word 0xAD220024\n\t.word 0x25620044\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8D620044\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x1440013F\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x00004021\n\t.word 0x25620038\n\t.word 0xE8580000\n\t.word 0x8D620038\n\t.word 0x00000000\n\t.word 0x04410006\n\t.word 0x24E40008\n\t.word 0x8D62001C\n\t.word 0x00000000\n\t.word 0x30420010\n\t.word 0x10400130\n\t.word 0x00000000\n\t.L801A2F28:\n\t.word 0x24E30010\n\t.word 0x24E20018\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x95C20000\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x03021021\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x95220008\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x24080001\n\t.L801A2F78:\n\t.word 0x95220010\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080002\n\t.L801A2F90:\n\t.word 0x95220018\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080004\n\t.L801A2FA8:\n\t.word 0x9522000A\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080010\n\t.L801A2FC0:\n\t.word 0x95220012\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080020\n\t.L801A2FD8:\n\t.word 0x9522001A\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x24E20020\n\t.word 0x35080040\n\t.L801A2FF0:\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B68002E\n\t.word 0x95220020\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080008\n\t.L801A3018:\n\t.word 0x95220022\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400003\n\t.word 0x3103000F\n\t.word 0x35080080\n\t.word 0x3103000F\n\t.L801A3034:\n\t.word 0x2402000F\n\t.word 0x106200EA\n\t.word 0x310300F0\n\t.word 0x240200F0\n\t.word 0x106200E7\n\t.word 0x25620040\n\t.word 0xE8470000\n\t.word 0x8D62001C\n\t.word 0x00000000\n\t.word 0x30420040\n\t.word 0x10400009\n\t.word 0x24E20004\n\t.word 0xC8460000\n\t.word 0x8D72000C\n\t.word 0x00000000\n\t.word 0x48924000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A780010\n\t.word 0xE8560000\n\t.L801A3084:\n\t.word 0x8D62001C\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x10400005\n\t.word 0x3C030200\n\t.word 0x8D220004\n\t.word 0x00000000\n\t.word 0x00431025\n\t.word 0xAD220004\n\t.L801A30A8:\n\t.word 0x8D62001C\n\t.word 0x00000000\n\t.word 0x30420004\n\t.word 0x10400005\n\t.word 0x3C03FDFF\n\t.word 0x8D220004\n\t.word 0x3463FFFF\n\t.word 0x00431024\n\t.word 0xAD220004\n\t.L801A30CC:\n\t.word 0x8D630040\n\t.word 0x8D620018\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0x04610002\n\t.word 0xAD630040\n\t.word 0xAD600040\n\t.L801A30E8:\n\t.word 0x8D620040\n\t.word 0x95630022\n\t.word 0x95640020\n\t.word 0x02221007\n\t.word 0x00021080\n\t.word 0x00641825\n\t.word 0x106000AB\n\t.word 0x02026021\n\t.word 0x10800025\n\t.word 0x00000000\n\t.word 0x9124000C\n\t.word 0x95620020\n\t.word 0x91230014\n\t.word 0x00824021\n\t.word 0x00625021\n\t.word 0x9123001C\n\t.word 0x91240024\n\t.word 0x00621821\n\t.word 0x00822021\n\t.word 0x010A1025\n\t.word 0x00431025\n\t.word 0x00441025\n\t.word 0x28420100\n\t.word 0x14400012\n\t.word 0x00000000\n\t.word 0x91620030\n\t.word 0x00000000\n\t.word 0x01021023\n\t.word 0xA122000C\n\t.word 0x91620030\n\t.word 0x00000000\n\t.word 0x01421023\n\t.word 0xA1220014\n\t.word 0x91620030\n\t.word 0x00000000\n\t.word 0x00621023\n\t.word 0xA122001C\n\t.word 0x91620030\n\t.word 0x00000000\n\t.word 0x00821023\n\t.word 0x08068C68\n\t.word 0xA1220024\n\t.L801A3190:\n\t.word 0xA128000C\n\t.word 0xA12A0014\n\t.word 0xA123001C\n\t.word 0xA1240024\n\t.L801A31A0:\n\t.word 0x95620022\n\t.word 0x00000000\n\t.word 0x10400024\n\t.word 0x00000000\n\t.word 0x9124000D\n\t.word 0x91230015\n\t.word 0x00824021\n\t.word 0x00625021\n\t.word 0x9123001D\n\t.word 0x91240025\n\t.word 0x00621821\n\t.word 0x00822021\n\t.word 0x010A1025\n\t.word 0x00431025\n\t.word 0x00441025\n\t.word 0x28420100\n\t.word 0x14400012\n\t.word 0x00000000\n\t.word 0x91620032\n\t.word 0x00000000\n\t.word 0x01021023\n\t.word 0xA122000D\n\t.word 0x91620032\n\t.word 0x00000000\n\t.word 0x01421023\n\t.word 0xA1220015\n\t.word 0x91620032\n\t.word 0x00000000\n\t.word 0x00621023\n\t.word 0xA122001D\n\t.word 0x91620032\n\t.word 0x00000000\n\t.word 0x00821023\n\t.word 0x08068C8F\n\t.word 0xA1220025\n\t.L801A322C:\n\t.word 0xA128000D\n\t.word 0xA12A0015\n\t.word 0xA123001D\n\t.word 0xA1240025\n\t.L801A323C:\n\t.word 0x24E70028\n\t.word 0x00E04021\n\t.word 0x01205021\n\t.word 0x25290034\n\t.word 0x24020002\n\t.word 0xA1020003\n\t.word 0x25620024\n\t.word 0x10400016\n\t.word 0x24E7000C\n\t.word 0x3C03E200\n\t.word 0x91640026\n\t.word 0x91620024\n\t.word 0x000420C2\n\t.word 0x000423C0\n\t.word 0x000210C2\n\t.word 0x00021280\n\t.word 0x00431025\n\t.word 0x00822025\n\t.word 0x8563002A\n\t.word 0x85620028\n\t.word 0x00031823\n\t.word 0x00031880\n\t.word 0x306303E0\n\t.word 0x00832025\n\t.word 0x00021023\n\t.word 0x304200FF\n\t.word 0x000210C3\n\t.word 0x00822025\n\t.word 0x08068CAE\n\t.word 0xAD040004\n\t.L801A32B4:\n\t.word 0xAD000004\n\t.L801A32B8:\n\t.word 0x8D030000\n\t.word 0x2529000C\n\t.word 0xAD000008\n\t.word 0x8D820000\n\t.word 0x006F1824\n\t.word 0x004D1024\n\t.word 0x00621825\n\t.word 0x010D1024\n\t.word 0xAD030000\n\t.word 0x00E04021\n\t.word 0x8D830000\n\t.word 0x00000000\n\t.word 0x006F1824\n\t.word 0x00621825\n\t.word 0xAD830000\n\t.word 0x8D420000\n\t.word 0x006D1824\n\t.word 0x004F1024\n\t.word 0x00431025\n\t.word 0xAD420000\n\t.word 0x8D830000\n\t.word 0x014D1024\n\t.word 0x006F1824\n\t.word 0x00621825\n\t.word 0x24020002\n\t.word 0xAD830000\n\t.word 0xA1020003\n\t.word 0x2562002C\n\t.word 0x10400016\n\t.word 0x24E7000C\n\t.word 0x3C03E200\n\t.word 0x9164002E\n\t.word 0x9162002C\n\t.word 0x000420C2\n\t.word 0x000423C0\n\t.word 0x000210C2\n\t.word 0x00021280\n\t.word 0x00431025\n\t.word 0x00822025\n\t.word 0x85630032\n\t.word 0x85620030\n\t.word 0x00031823\n\t.word 0x00031880\n\t.word 0x306303E0\n\t.word 0x00832025\n\t.word 0x00021023\n\t.word 0x304200FF\n\t.word 0x000210C3\n\t.word 0x00822025\n\t.word 0x08068CE2\n\t.word 0xAD040004\n\t.L801A3384:\n\t.word 0xAD000004\n\t.L801A3388:\n\t.word 0x8D030000\n\t.word 0xAD000008\n\t.word 0x8D820000\n\t.word 0x006F1824\n\t.word 0x004D1024\n\t.word 0x00621825\n\t.word 0xAD030000\n\t.word 0x8D820000\n\t.word 0x08068CF6\n\t.word 0x010D1824\n\t.L801A33B0:\n\t.word 0x25290028\n\t.word 0x8CE30000\n\t.word 0x8D820000\n\t.word 0x006F1824\n\t.word 0x004D1024\n\t.word 0x00621825\n\t.word 0xACE30000\n\t.word 0x00ED1824\n\t.word 0x8D820000\n\t.word 0x24E70028\n\t.L801A33D8:\n\t.word 0x004F1024\n\t.word 0x00431025\n\t.word 0xAD820000\n\t.L801A33E4:\n\t.word 0x24A50001\n\t.word 0x25CE0018\n\t.word 0x00A6102A\n\t.word 0x1440FE93\n\t.word 0x27390018\n\t.L801A33F8:\n\t.word 0xAD790034\n\t.word 0x00E01021\n\t.word 0x8FB20008\n\t.word 0x8FB10004\n\t.word 0x8FB00000\n\t.word 0x27BD0010\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x628 */

DEFINE_GOURAUD_TRI_34(func_801A3418)

DEFINE_GOURAUD_QUAD_34(func_801A3744)

__asm__(".globl func_801A3AF0\nfunc_801A3AF0:\n\t.word 0x27BDFFF0\n\t.word 0x00805021\n\t.word 0xAFB00000\n\t.word 0x00A08021\n\t.word 0xAFB10004\n\t.word 0x00C08821\n\t.word 0x00002821\n\t.word 0xAFB20008\n\t.word 0x8D430034\n\t.word 0x8D590004\n\t.word 0x24620004\n\t.word 0x8C660000\n\t.word 0x0040C021\n\t.word 0x18C0015C\n\t.word 0xAD580034\n\t.word 0x3C0D00FF\n\t.word 0x35ADFFFF\n\t.word 0x3C0FFF00\n\t.word 0x246E001C\n\t.word 0x00E04821\n\t.L801A3B40:\n\t.word 0x95C4FFEC\n\t.word 0x95C3FFEE\n\t.word 0x95C2FFF0\n\t.word 0x00042080\n\t.word 0x03242021\n\t.word 0x00031880\n\t.word 0x03231821\n\t.word 0x00021080\n\t.word 0x03221021\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x24020009\n\t.word 0xA1220003\n\t.word 0x8F020000\n\t.word 0x00000000\n\t.word 0xAD220004\n\t.word 0x8DC2FFF4\n\t.word 0x00000000\n\t.word 0xAD22000C\n\t.word 0x8DC2FFF8\n\t.word 0x00000000\n\t.word 0xAD220018\n\t.word 0x95C2FFF2\n\t.word 0x00000000\n\t.word 0xAD220024\n\t.word 0x25420044\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8D420044\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x14400129\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x00004021\n\t.word 0x25420038\n\t.word 0xE8580000\n\t.word 0x8D420038\n\t.word 0x00000000\n\t.word 0x04410006\n\t.word 0x24E40008\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420020\n\t.word 0x1040011A\n\t.word 0x00000000\n\t.L801A3C20:\n\t.word 0x24E30014\n\t.word 0x24E20020\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B58002D\n\t.word 0x95220008\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x24080001\n\t.L801A3C58:\n\t.word 0x95220014\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080002\n\t.L801A3C70:\n\t.word 0x95220020\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080004\n\t.L801A3C88:\n\t.word 0x9522000A\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080010\n\t.L801A3CA0:\n\t.word 0x95220016\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080020\n\t.L801A3CB8:\n\t.word 0x95220022\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400003\n\t.word 0x31030007\n\t.word 0x35080040\n\t.word 0x31030007\n\t.L801A3CD4:\n\t.word 0x24020007\n\t.word 0x106200EA\n\t.word 0x31030070\n\t.word 0x24020070\n\t.word 0x106200E7\n\t.word 0x25420040\n\t.word 0xE8470000\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420080\n\t.word 0x10400013\n\t.word 0x27020014\n\t.word 0x24E40004\n\t.word 0xC8540000\n\t.word 0xC9D50000\n\t.word 0xC8960000\n\t.word 0xC8860000\n\t.word 0x8D52000C\n\t.word 0x00000000\n\t.word 0x48924000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4AF8002A\n\t.word 0x24E30010\n\t.word 0x24E2001C\n\t.word 0xE8740000\n\t.word 0xE8550000\n\t.word 0xE8960000\n\t.word 0x08068F59\n\t.word 0x00000000\n\t.L801A3D4C:\n\t.word 0x8DC2FFFC\n\t.word 0x00000000\n\t.word 0xAD220010\n\t.word 0x8DC20000\n\t.word 0x00000000\n\t.word 0xAD22001C\n\t.L801A3D64:\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420002\n\t.word 0x10400005\n\t.word 0x3C030200\n\t.word 0x8D220004\n\t.word 0x00000000\n\t.word 0x00431025\n\t.word 0xAD220004\n\t.L801A3D88:\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420008\n\t.word 0x10400005\n\t.word 0x3C03FDFF\n\t.word 0x8D220004\n\t.word 0x3463FFFF\n\t.word 0x00431024\n\t.word 0xAD220004\n\t.L801A3DAC:\n\t.word 0x8D430040\n\t.word 0x8D420018\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0x04610002\n\t.word 0xAD430040\n\t.word 0xAD400040\n\t.L801A3DC8:\n\t.word 0x8D420040\n\t.word 0x95430022\n\t.word 0x95440020\n\t.word 0x02221007\n\t.word 0x00021080\n\t.word 0x00641825\n\t.word 0x1060009B\n\t.word 0x02025821\n\t.word 0x1080001D\n\t.word 0x00000000\n\t.word 0x9123000C\n\t.word 0x95420020\n\t.word 0x91240024\n\t.word 0x00624021\n\t.word 0x91230018\n\t.word 0x00822021\n\t.word 0x00621821\n\t.word 0x01031025\n\t.word 0x00441025\n\t.word 0x28420100\n\t.word 0x1440000E\n\t.word 0x00000000\n\t.word 0x91420030\n\t.word 0x00000000\n\t.word 0x01021023\n\t.word 0xA122000C\n\t.word 0x91420030\n\t.word 0x00000000\n\t.word 0x00621023\n\t.word 0xA1220018\n\t.word 0x91420030\n\t.word 0x00000000\n\t.word 0x00821023\n\t.word 0x08068F98\n\t.word 0xA1220024\n\t.L801A3E54:\n\t.word 0xA128000C\n\t.word 0xA1230018\n\t.word 0xA1240024\n\t.L801A3E60:\n\t.word 0x95420022\n\t.word 0x00000000\n\t.word 0x1040001C\n\t.word 0x00000000\n\t.word 0x9123000D\n\t.word 0x91240025\n\t.word 0x00624021\n\t.word 0x91230019\n\t.word 0x00822021\n\t.word 0x00621821\n\t.word 0x01031025\n\t.word 0x00441025\n\t.word 0x28420100\n\t.word 0x1440000E\n\t.word 0x00000000\n\t.word 0x91420032\n\t.word 0x00000000\n\t.word 0x01021023\n\t.word 0xA122000D\n\t.word 0x91420032\n\t.word 0x00000000\n\t.word 0x00621023\n\t.word 0xA1220019\n\t.word 0x91420032\n\t.word 0x00000000\n\t.word 0x00821023\n\t.word 0x08068FB7\n\t.word 0xA1220025\n\t.L801A3ED0:\n\t.word 0xA128000D\n\t.word 0xA1230019\n\t.word 0xA1240025\n\t.L801A3EDC:\n\t.word 0x24E70028\n\t.word 0x00E04021\n\t.word 0x01206021\n\t.word 0x25290034\n\t.word 0x24020002\n\t.word 0xA1020003\n\t.word 0x25420024\n\t.word 0x10400016\n\t.word 0x24E7000C\n\t.word 0x3C03E200\n\t.word 0x91440026\n\t.word 0x91420024\n\t.word 0x000420C2\n\t.word 0x000423C0\n\t.word 0x000210C2\n\t.word 0x00021280\n\t.word 0x00431025\n\t.word 0x00822025\n\t.word 0x8543002A\n\t.word 0x85420028\n\t.word 0x00031823\n\t.word 0x00031880\n\t.word 0x306303E0\n\t.word 0x00832025\n\t.word 0x00021023\n\t.word 0x304200FF\n\t.word 0x000210C3\n\t.word 0x00822025\n\t.word 0x08068FD6\n\t.word 0xAD040004\n\t.L801A3F54:\n\t.word 0xAD000004\n\t.L801A3F58:\n\t.word 0x8D030000\n\t.word 0x2529000C\n\t.word 0xAD000008\n\t.word 0x8D620000\n\t.word 0x006F1824\n\t.word 0x004D1024\n\t.word 0x00621825\n\t.word 0x010D1024\n\t.word 0xAD030000\n\t.word 0x00E04021\n\t.word 0x8D630000\n\t.word 0x00000000\n\t.word 0x006F1824\n\t.word 0x00621825\n\t.word 0xAD630000\n\t.word 0x8D820000\n\t.word 0x006D1824\n\t.word 0x004F1024\n\t.word 0x00431025\n\t.word 0xAD820000\n\t.word 0x8D630000\n\t.word 0x018D1024\n\t.word 0x006F1824\n\t.word 0x00621825\n\t.word 0x24020002\n\t.word 0xAD630000\n\t.word 0xA1020003\n\t.word 0x2542002C\n\t.word 0x10400016\n\t.word 0x24E7000C\n\t.word 0x3C03E200\n\t.word 0x9144002E\n\t.word 0x9142002C\n\t.word 0x000420C2\n\t.word 0x000423C0\n\t.word 0x000210C2\n\t.word 0x00021280\n\t.word 0x00431025\n\t.word 0x00822025\n\t.word 0x85430032\n\t.word 0x85420030\n\t.word 0x00031823\n\t.word 0x00031880\n\t.word 0x306303E0\n\t.word 0x00832025\n\t.word 0x00021023\n\t.word 0x304200FF\n\t.word 0x000210C3\n\t.word 0x00822025\n\t.word 0x0806900A\n\t.word 0xAD040004\n\t.L801A4024:\n\t.word 0xAD000004\n\t.L801A4028:\n\t.word 0x8D030000\n\t.word 0xAD000008\n\t.word 0x8D620000\n\t.word 0x006F1824\n\t.word 0x004D1024\n\t.word 0x00621825\n\t.word 0xAD030000\n\t.word 0x8D620000\n\t.word 0x0806901E\n\t.word 0x010D1824\n\t.L801A4050:\n\t.word 0x25290028\n\t.word 0x8CE30000\n\t.word 0x8D620000\n\t.word 0x006F1824\n\t.word 0x004D1024\n\t.word 0x00621825\n\t.word 0xACE30000\n\t.word 0x00ED1824\n\t.word 0x8D620000\n\t.word 0x24E70028\n\t.L801A4078:\n\t.word 0x004F1024\n\t.word 0x00431025\n\t.word 0xAD620000\n\t.L801A4084:\n\t.word 0x24A50001\n\t.word 0x25CE001C\n\t.word 0x00A6102A\n\t.word 0x1440FEAB\n\t.word 0x2718001C\n\t.L801A4098:\n\t.word 0xAD580034\n\t.word 0x00E01021\n\t.word 0x8FB20008\n\t.word 0x8FB10004\n\t.word 0x8FB00000\n\t.word 0x27BD0010\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x5C8 */

#include "common.h"

s32 func_801A40B8__impl(void *a0, void *a1, s32 a2, s32 a3) __asm__("func_801A40B8");
s32 func_801A40B8__impl(void *a0, void *a1, s32 a2, s32 a3) {
    __asm__ volatile(".set noreorder\n"
        "\t.word 0x27BDFFF0\n"
        "\t.word 0x00805821\n"
        "\t.word 0xAFB00000\n"
        "\t.word 0x00A08021\n"
        "\t.word 0xAFB10004\n"
        "\t.word 0x00C08821\n"
        "\t.word 0x00002821\n"
        "\t.word 0xAFB20008\n"
        "\t.word 0x8D630034\n"
        "\t.word 0x8D790004\n"
        "\t.word 0x24620004\n"
        "\t.word 0x8C660000\n"
        "\t.word 0x00407821\n"
        "\t.word 0x18C0018E\n"
        "\t.word 0xAD6F0034\n"
        "\t.word 0x3C0E00FF\n"
        "\t.word 0x35CEFFFF\n"
        "\t.word 0x3C18FF00\n"
        "\t.word 0x246D0024\n"
        "\t.word 0x00E04821\n"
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
        "\t.word 0x2402000C\n"
        "\t.word 0xA1220003\n"
        "\t.word 0x8DE20000\n"
        "\t.word 0x00000000\n"
        "\t.word 0xAD220004\n"
        "\t.word 0x8DA2FFEC\n"
        "\t.word 0x00000000\n"
        "\t.word 0xAD22000C\n"
        "\t.word 0x8DA2FFF0\n"
        "\t.word 0x00000000\n"
        "\t.word 0xAD220018\n"
        "\t.word 0x8DA2FFF4\n"
        "\t.word 0x00000000\n"
        "\t.word 0xAD220024\n"
        "\t.word 0x00021402\n"
        "\t.word 0xAD220030\n"
        "\t.word 0x25620044\n"
        "\t.word 0x484CF800\n"
        "\t.word 0x00000000\n"
        "\t.word 0xAC4C0000\n"
        "\t.word 0x8D620044\n"
        "\t.word 0x3C030006\n"
        "\t.word 0x00431024\n"
        "\t.word 0x14400159\n"
        "\t.word 0x00000000\n"
        "\t.word 0x00000000\n"
        "\t.word 0x00000000\n"
        "\t.word 0x4B400006\n"
        "\t.word 0x00004021\n"
        "\t.word 0x25620038\n"
        "\t.word 0xE8580000\n"
        "\t.word 0x8D620038\n"
        "\t.word 0x00000000\n"
        "\t.word 0x04410006\n"
        "\t.word 0x24E40008\n"
        "\t.word 0x8D62001C\n"
        "\t.word 0x00000000\n"
        "\t.word 0x30420020\n"
        "\t.word 0x1040014A\n"
        "\t.word 0x00000000\n"
        "\t.word 0x24E30014\n"
        "\t.word 0x24E20020\n"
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
        "\t.word 0x95220008\n"
        "\t.word 0x00000000\n"
        "\t.word 0x2C420141\n"
        "\t.word 0x14400002\n"
        "\t.word 0x00000000\n"
        "\t.word 0x24080001\n"
        "\t.word 0x95220014\n"
        "\t.word 0x00000000\n"
        "\t.word 0x2C420141\n"
        "\t.word 0x14400002\n"
        "\t.word 0x00000000\n"
        "\t.word 0x35080002\n"
        "\t.word 0x95220020\n"
        "\t.word 0x00000000\n"
        "\t.word 0x2C420141\n"
        "\t.word 0x14400002\n"
        "\t.word 0x00000000\n"
        "\t.word 0x35080004\n"
        "\t.word 0x9522000A\n"
        "\t.word 0x00000000\n"
        "\t.word 0x2C4200D9\n"
        "\t.word 0x14400002\n"
        "\t.word 0x00000000\n"
        "\t.word 0x35080010\n"
        "\t.word 0x95220016\n"
        "\t.word 0x00000000\n"
        "\t.word 0x2C4200D9\n"
        "\t.word 0x14400002\n"
        "\t.word 0x00000000\n"
        "\t.word 0x35080020\n"
        "\t.word 0x95220022\n"
        "\t.word 0x00000000\n"
        "\t.word 0x2C4200D9\n"
        "\t.word 0x14400002\n"
        "\t.word 0x24E2002C\n"
        "\t.word 0x35080040\n"
        "\t.word 0xE84E0000\n"
        "\t.word 0x00000000\n"
        "\t.word 0x00000000\n"
        "\t.word 0x4B68002E\n"
        "\t.word 0x9522002C\n"
        "\t.word 0x00000000\n"
        "\t.word 0x2C420141\n"
        "\t.word 0x14400002\n"
        "\t.word 0x00000000\n"
        "\t.word 0x35080008\n"
        "\t.word 0x9522002E\n"
        "\t.word 0x00000000\n"
        "\t.word 0x2C4200D9\n"
        "\t.word 0x14400003\n"
        "\t.word 0x3103000F\n"
        "\t.word 0x35080080\n"
        "\t.word 0x3103000F\n"
        "\t.word 0x2402000F\n"
        "\t.word 0x10620104\n"
        "\t.word 0x310300F0\n"
        "\t.word 0x240200F0\n"
        "\t.word 0x10620101\n"
        "\t.word 0x25620040\n"
        "\t.word 0xE8470000\n"
        "\t.word 0x8D62001C\n"
        "\t.word 0x00000000\n"
        "\t.word 0x30420080\n"
        "\t.word 0x1040001A\n"
        "\t.word 0x25E30018\n"
        "\t.word 0x25E2001C\n"
        "\t.word 0xC8740000\n"
        "\t.word 0xC8550000\n"
        "\t.word 0xC9B60000\n"
        "\t.word 0xC9A60000\n"
        "\t.word 0x8D72000C\n"
        "\t.word 0x00000000\n"
        "\t.word 0x48924000\n"
        "\t.word 0x00000000\n"
        "\t.word 0x00000000\n"
        "\t.word 0x4AF8002A\n"
        "\t.word 0x24E40010\n"
        "\t.word 0x24E3001C\n"
        "\t.word 0x24E20028\n"
        "\t.word 0xE8940000\n"
        "\t.word 0xE8750000\n"
        "\t.word 0xE8560000\n"
        "\t.word 0x24E20004\n"
        "\t.word 0xC8460000\n"
        "\t.word 0x00000000\n"
        "\t.word 0x00000000\n"
        "\t.word 0x4A780010\n"
        "\t.word 0xE8560000\n"
        "\t.word 0x080690ED\n"
        "\t.word 0x00000000\n"
        "\t.word 0x8DA2FFF8\n"
        "\t.word 0x00000000\n"
        "\t.word 0xAD220010\n"
        "\t.word 0x8DA2FFFC\n"
        "\t.word 0x00000000\n"
        "\t.word 0xAD22001C\n"
        "\t.word 0x8DA20000\n"
        "\t.word 0x00000000\n"
        "\t.word 0xAD220028\n"
        "\t.word 0x8D62001C\n"
        "\t.word 0x00000000\n"
        "\t.word 0x30420002\n"
        "\t.word 0x10400005\n"
        "\t.word 0x3C030200\n"
        "\t.word 0x8D220004\n"
        "\t.word 0x00000000\n"
        "\t.word 0x00431025\n"
        "\t.word 0xAD220004\n"
        "\t.word 0x8D62001C\n"
        "\t.word 0x00000000\n"
        "\t.word 0x30420008\n"
        "\t.word 0x10400005\n"
        "\t.word 0x3C03FDFF\n"
        "\t.word 0x8D220004\n"
        "\t.word 0x3463FFFF\n"
        "\t.word 0x00431024\n"
        "\t.word 0xAD220004\n"
        "\t.word 0x8D630040\n"
        "\t.word 0x8D620018\n"
        "\t.word 0x00000000\n"
        "\t.word 0x00621821\n"
        "\t.word 0x04610002\n"
        "\t.word 0xAD630040\n"
        "\t.word 0xAD600040\n"
        "\t.word 0x8D620040\n"
        "\t.word 0x95630022\n"
        "\t.word 0x95640020\n"
        "\t.word 0x02221007\n"
        "\t.word 0x00021080\n"
        "\t.word 0x00641825\n"
        "\t.word 0x106000AB\n"
        "\t.word 0x02026021\n"
        "\t.word 0x10800025\n"
        "\t.word 0x00000000\n"
        "\t.word 0x9124000C\n"
        "\t.word 0x95620020\n"
        "\t.word 0x91230018\n"
        "\t.word 0x00824021\n"
        "\t.word 0x00625021\n"
        "\t.word 0x91230024\n"
        "\t.word 0x91240030\n"
        "\t.word 0x00621821\n"
        "\t.word 0x00822021\n"
        "\t.word 0x010A1025\n"
        "\t.word 0x00431025\n"
        "\t.word 0x00441025\n"
        "\t.word 0x28420100\n"
        "\t.word 0x14400012\n"
        "\t.word 0x00000000\n"
        "\t.word 0x91620030\n"
        "\t.word 0x00000000\n"
        "\t.word 0x01021023\n"
        "\t.word 0xA122000C\n"
        "\t.word 0x91620030\n"
        "\t.word 0x00000000\n"
        "\t.word 0x01421023\n"
        "\t.word 0xA1220018\n"
        "\t.word 0x91620030\n"
        "\t.word 0x00000000\n"
        "\t.word 0x00621023\n"
        "\t.word 0xA1220024\n"
        "\t.word 0x91620030\n"
        "\t.word 0x00000000\n"
        "\t.word 0x00821023\n"
        "\t.word 0x08069134\n"
        "\t.word 0xA1220030\n"
        "\t.word 0xA128000C\n"
        "\t.word 0xA12A0018\n"
        "\t.word 0xA1230024\n"
        "\t.word 0xA1240030\n"
        "\t.word 0x95620022\n"
        "\t.word 0x00000000\n"
        "\t.word 0x10400024\n"
        "\t.word 0x00000000\n"
        "\t.word 0x9124000D\n"
        "\t.word 0x91230019\n"
        "\t.word 0x00824021\n"
        "\t.word 0x00625021\n"
        "\t.word 0x91230025\n"
        "\t.word 0x91240031\n"
        "\t.word 0x00621821\n"
        "\t.word 0x00822021\n"
        "\t.word 0x010A1025\n"
        "\t.word 0x00431025\n"
        "\t.word 0x00441025\n"
        "\t.word 0x28420100\n"
        "\t.word 0x14400012\n"
        "\t.word 0x00000000\n"
        "\t.word 0x91620032\n"
        "\t.word 0x00000000\n"
        "\t.word 0x01021023\n"
        "\t.word 0xA122000D\n"
        "\t.word 0x91620032\n"
        "\t.word 0x00000000\n"
        "\t.word 0x01421023\n"
        "\t.word 0xA1220019\n"
        "\t.word 0x91620032\n"
        "\t.word 0x00000000\n"
        "\t.word 0x00621023\n"
        "\t.word 0xA1220025\n"
        "\t.word 0x91620032\n"
        "\t.word 0x00000000\n"
        "\t.word 0x00821023\n"
        "\t.word 0x0806915B\n"
        "\t.word 0xA1220031\n"
        "\t.word 0xA128000D\n"
        "\t.word 0xA12A0019\n"
        "\t.word 0xA1230025\n"
        "\t.word 0xA1240031\n"
        "\t.word 0x24E70034\n"
        "\t.word 0x00E04021\n"
        "\t.word 0x01205021\n"
        "\t.word 0x25290040\n"
        "\t.word 0x24020002\n"
        "\t.word 0xA1020003\n"
        "\t.word 0x25620024\n"
        "\t.word 0x10400016\n"
        "\t.word 0x24E7000C\n"
        "\t.word 0x3C03E200\n"
        "\t.word 0x91640026\n"
        "\t.word 0x91620024\n"
        "\t.word 0x000420C2\n"
        "\t.word 0x000423C0\n"
        "\t.word 0x000210C2\n"
        "\t.word 0x00021280\n"
        "\t.word 0x00431025\n"
        "\t.word 0x00822025\n"
        "\t.word 0x8563002A\n"
        "\t.word 0x85620028\n"
        "\t.word 0x00031823\n"
        "\t.word 0x00031880\n"
        "\t.word 0x306303E0\n"
        "\t.word 0x00832025\n"
        "\t.word 0x00021023\n"
        "\t.word 0x304200FF\n"
        "\t.word 0x000210C3\n"
        "\t.word 0x00822025\n"
        "\t.word 0x0806917A\n"
        "\t.word 0xAD040004\n"
        "\t.word 0xAD000004\n"
        "\t.word 0x8D030000\n"
        "\t.word 0x2529000C\n"
        "\t.word 0xAD000008\n"
        "\t.word 0x8D820000\n"
        "\t.word 0x00781824\n"
        "\t.word 0x004E1024\n"
        "\t.word 0x00621825\n"
        "\t.word 0x010E1024\n"
        "\t.word 0xAD030000\n"
        "\t.word 0x00E04021\n"
        "\t.word 0x8D830000\n"
        "\t.word 0x00000000\n"
        "\t.word 0x00781824\n"
        "\t.word 0x00621825\n"
        "\t.word 0xAD830000\n"
        "\t.word 0x8D420000\n"
        "\t.word 0x006E1824\n"
        "\t.word 0x00581024\n"
        "\t.word 0x00431025\n"
        "\t.word 0xAD420000\n"
        "\t.word 0x8D830000\n"
        "\t.word 0x014E1024\n"
        "\t.word 0x00781824\n"
        "\t.word 0x00621825\n"
        "\t.word 0x24020002\n"
        "\t.word 0xAD830000\n"
        "\t.word 0xA1020003\n"
        "\t.word 0x2562002C\n"
        "\t.word 0x10400016\n"
        "\t.word 0x24E7000C\n"
        "\t.word 0x3C03E200\n"
        "\t.word 0x9164002E\n"
        "\t.word 0x9162002C\n"
        "\t.word 0x000420C2\n"
        "\t.word 0x000423C0\n"
        "\t.word 0x000210C2\n"
        "\t.word 0x00021280\n"
        "\t.word 0x00431025\n"
        "\t.word 0x00822025\n"
        "\t.word 0x85630032\n"
        "\t.word 0x85620030\n"
        "\t.word 0x00031823\n"
        "\t.word 0x00031880\n"
        "\t.word 0x306303E0\n"
        "\t.word 0x00832025\n"
        "\t.word 0x00021023\n"
        "\t.word 0x304200FF\n"
        "\t.word 0x000210C3\n"
        "\t.word 0x00822025\n"
        "\t.word 0x080691AE\n"
        "\t.word 0xAD040004\n"
        "\t.word 0xAD000004\n"
        "\t.word 0x8D030000\n"
        "\t.word 0xAD000008\n"
        "\t.word 0x8D820000\n"
        "\t.word 0x00781824\n"
        "\t.word 0x004E1024\n"
        "\t.word 0x00621825\n"
        "\t.word 0xAD030000\n"
        "\t.word 0x8D820000\n"
        "\t.word 0x080691C2\n"
        "\t.word 0x010E1824\n"
        "\t.word 0x25290034\n"
        "\t.word 0x8CE30000\n"
        "\t.word 0x8D820000\n"
        "\t.word 0x00781824\n"
        "\t.word 0x004E1024\n"
        "\t.word 0x00621825\n"
        "\t.word 0xACE30000\n"
        "\t.word 0x00EE1824\n"
        "\t.word 0x8D820000\n"
        "\t.word 0x24E70034\n"
        "\t.word 0x00581024\n"
        "\t.word 0x00431025\n"
        "\t.word 0xAD820000\n"
        "\t.word 0x24A50001\n"
        "\t.word 0x25AD0024\n"
        "\t.word 0x00A6102A\n"
        "\t.word 0x1440FE79\n"
        "\t.word 0x25EF0024\n"
        "\t.word 0xAD6F0034\n"
        "\t.word 0x00E01021\n"
        "\t.word 0x8FB20008\n"
        "\t.word 0x8FB10004\n"
        "\t.word 0x8FB00000\n"
        "\t.word 0x27BD0010\n"
        : : : "memory");
}


extern s32 func_801A2230__4748(void *, u32 *, s32, s32) __asm__("func_801A2230");
extern s32 func_801A2520__4748(void *, u32 *, s32, s32) __asm__("func_801A2520");
extern s32 func_801A2868__4748(void *, u32 *, s32, s32) __asm__("func_801A2868");
extern s32 func_801A2DF0__4748(void *, u32 *, s32, s32) __asm__("func_801A2DF0");
extern s32 func_801A3418__4748(void *, u32 *, s32, s32) __asm__("func_801A3418");
extern s32 func_801A3744__4748(void *, u32 *, s32, s32) __asm__("func_801A3744");
extern s32 func_801A3AF0__4748(void *, u32 *, s32, s32) __asm__("func_801A3AF0");
extern s32 func_801A40B8__4748(void *, u32 *, s32, s32) __asm__("func_801A40B8");

s32 func_801A4748(Build34 *arg0, u32 *arg1, s32 arg2, s32 arg3) {
    s32 *v1;

    if (!(arg0->flags & 0x2000)) {
        arg0->verts = (u32 *)((u8 *)arg0->stream + 8);
    }
    v1 = (s32 *)((u8 *)arg0->stream + *(s32 *)arg0->stream);
    arg0->cursor = v1;
    gte_ldfcb(arg0->r, arg0->g, arg0->b);

    v1 = arg0->cursor;
    if (*v1 != 0) {
        arg3 = func_801A2230__4748(arg0, arg1, arg2, arg3);
    } else {
        arg0->cursor = v1 + 1;
    }

    v1 = arg0->cursor;
    if (*v1 != 0) {
        arg3 = func_801A2520__4748(arg0, arg1, arg2, arg3);
    } else {
        arg0->cursor = v1 + 1;
    }

    v1 = arg0->cursor;
    if (*v1 != 0) {
        arg3 = func_801A2868__4748(arg0, arg1, arg2, arg3);
    } else {
        arg0->cursor = v1 + 1;
    }

    v1 = arg0->cursor;
    if (*v1 != 0) {
        arg3 = func_801A2DF0__4748(arg0, arg1, arg2, arg3);
    } else {
        arg0->cursor = v1 + 1;
    }

    v1 = arg0->cursor;
    if (*v1 != 0) {
        arg3 = func_801A3418__4748(arg0, arg1, arg2, arg3);
    } else {
        arg0->cursor = v1 + 1;
    }

    v1 = arg0->cursor;
    if (*v1 != 0) {
        arg3 = func_801A3744__4748(arg0, arg1, arg2, arg3);
    } else {
        arg0->cursor = v1 + 1;
    }

    v1 = arg0->cursor;
    if (*v1 != 0) {
        arg3 = func_801A3AF0__4748(arg0, arg1, arg2, arg3);
    } else {
        arg0->cursor = v1 + 1;
    }

    v1 = arg0->cursor;
    if (*v1 != 0) {
        arg3 = func_801A40B8__4748(arg0, arg1, arg2, arg3);
    } else {
        arg0->cursor = v1 + 1;
    }
    return arg3;
}

void func_801A4974(s32 *arg0, s32 arg1, s32 arg2) {
    s32 *var_a0;
    s32 var_v0;

    var_a0 = arg0;
    var_v0 = arg2 - 1;
    if (arg2 != 0) {
        do {
            *var_a0 = arg1;
            var_v0 -= 1;
            var_a0++;
        } while (var_v0 != -1);
    }
}

void func_801A4998(s16 angle, RotMatDecomp *m) {
    s32 *p = (s32 *)m;
    s32 i;
    s16 sin;
    s16 cos;

    for (i = 5; i != 0; i--) {
        *p++ = 0;
    }
    sin = rsin(angle);
    cos = rcos(angle);
    m->m[0][0] = 4096;
    m->m[1][1] = cos;
    m->m[2][1] = -sin;
    m->m[1][2] = sin;
    m->m[2][2] = cos;
}

void func_801A4A14(s16 angle, RotMatDecomp *m) {
    s32 *p = (s32 *)m;
    s32 i;
    s16 sin;
    s16 cos;

    for (i = 5; i != 0; i--) {
        *p++ = 0;
    }
    sin = rsin(-angle);
    cos = rcos(-angle);
    m->m[2][0] = sin;
    m->m[0][0] = cos;
    m->m[1][1] = 4096;
    m->m[0][2] = -sin;
    m->m[2][2] = cos;
}

void func_801A4A94(s16 angle, RotMatDecomp *m) {
    s32 *p = (s32 *)m;
    s32 i;
    s16 sin;
    s16 cos;

    for (i = 5; i != 0; i--) {
        *p++ = 0;
    }
    sin = rsin(angle);
    cos = rcos(angle);
    m->m[1][0] = -sin;
    m->m[0][0] = cos;
    m->m[1][1] = cos;
    m->m[0][1] = sin;
    m->m[2][2] = 4096;
}

void func_801A4B10(SVECTOR *angles, MATRIX *out) {
    MATRIX a;
    MATRIX b;
    MATRIX c;
    MATRIX d;

    func_801A4A94(angles->vz, (RotMatDecomp *)&a);
    func_801A4998(angles->vx, (RotMatDecomp *)&b);
    MulMatrix0(&a, &b, &d);
    func_801A4A14(angles->vy, (RotMatDecomp *)&c);
    MulMatrix0(&d, &c, out);
}

#include "psxsdk/libgte.h"

void OuterProduct12(VECTOR *, VECTOR *, VECTOR *);

typedef struct {
    u8 pad0[2]; s16 unk2; u8 pad4[4]; s16 unk8; u8 padA[4]; s16 unkE;
    u8 pad10[4]; s32 unk14, unk18, unk1C;
} Fam1Src;

typedef struct {
    u16 h[10];
    s32 unk14, unk18, unk1C;
} Fam1Dst;

void func_801A4BA0(Fam1Src *arg0, Fam1Dst *arg1) {
    VECTOR a, b, c;

    b.vx = arg0->unk2;
    b.vy = arg0->unk8;
    b.vz = arg0->unkE;
    VectorNormal(&b, &b);
    arg1->h[1] = (u16)b.vx;
    arg1->h[4] = (u16)b.vy;
    arg1->h[7] = (u16)b.vz;
    a.vz = 0;
    a.vx = b.vy;
    a.vy = -b.vx;
    VectorNormal(&a, &a);
    arg1->h[0] = (u16)a.vx;
    arg1->h[3] = (u16)a.vy;
    arg1->h[6] = (u16)a.vz;
    OuterProduct12(&a, &b, &c);
    VectorNormal(&c, &c);
    arg1->h[2] = (u16)c.vx;
    arg1->h[5] = (u16)c.vy;
    arg1->h[8] = (u16)c.vz;
    arg1->unk14 = arg0->unk14;
    arg1->unk18 = arg0->unk18;
    arg1->unk1C = arg0->unk1C;
}

typedef struct {
    s32 pad0;
    s32 count;
} GpfBlendHead;

void func_801A4CC4(GpfBlendHead *arg0, s32 arg1, s32 arg2, s32 arg3, s16 *outArg) {
    register s16 *out asm("$8") = outArg;
    register s32 t5 asm("$13");
    register s32 t6 asm("$14");
    register s32 t7 asm("$15");
    register s32 d asm("$12");
    register s32 off asm("$2");
    register u16 *a asm("$5");
    register u16 *b asm("$3");
    register u32 n asm("$4");

    if (arg1 == 0) {
        a = (u16 *)((u8 *)arg0 + 0xC);
    } else {
        off = arg1 * arg0->count * 8 + 0xC;
        a = (u16 *)((u8 *)arg0 + off);
    }
    if (arg2 != 0) {
        off = arg2 * arg0->count * 8 + 0xC;
        b = (u16 *)((u8 *)arg0 + off);
    } else {
        b = (u16 *)((u8 *)arg0 + 0xC);
    }
    __asm__ volatile ("mtc2 %0, $8" : : "r"(arg3));
    off = 0xFFFFFFFFu;
    for (n = (u32)arg0->count - 1; n != off; n--) {
        d = b[0];
        t5 = a[0];
        gte_sub_ldir1(d, t5);
        d = b[1];
        t6 = a[1];
        gte_sub_ldir2(d, t6);
        d = b[2];
        t7 = a[2];
        gte_sub_ldir3(d, t7);
        gte_gpf1();
        a += 4;
        b += 4;
        gte_stir1_add(out, d, t5);
        gte_stir2_add(out, d, t6);
        gte_stir3_add(out, d, t7);
        out += 4;
        __asm__ volatile ("" : : : "memory");
    }
}

__asm__("\t.section .text\n\t.globl func_801A4DC8\n\tfunc_801A4DC8:\n\t.word 0x27BDFF80\n\t.word 0xAFB00070\n\t.word 0x00808021\n\t.word 0xAFB10074\n\t.word 0x00A08821\n\t.word 0xAFBF007C\n\t.word 0xAFB20078\n\t.word 0x8623001C\n\t.word 0x8E220018\n\t.word 0x00000000\n\t.word 0x00431025\n\t.word 0x10400122\n\t.word 0x00C09021\n\t.word 0x86220024\n\t.word 0x00000000\n\t.word 0x28421000\n\t.word 0x14400005\n\t.word 0x00000000\n\t.word 0x8E220020\n\t.word 0x00000000\n\t.word 0x10400119\n\t.word 0x00000000\n\t.L801A4E20:\n\t.word 0x0C02CDA6\n\t.word 0x2404006C\n\t.word 0x86230002\n\t.word 0x8E040000\n\t.word 0x00031880\n\t.word 0x00641821\n\t.word 0x8C630008\n\t.word 0x00408021\n\t.word 0x00832021\n\t.word 0xAE040000\n\t.word 0x86250028\n\t.word 0x8626002A\n\t.word 0x00000000\n\t.word 0x14A60005\n\t.word 0x00000000\n\t.word 0x10C00010\n\t.word 0x00000000\n\t.word 0x080693AA\n\t.word 0x00000000\n\t.L801A4E6C:\n\t.word 0x86270026\n\t.word 0x00000000\n\t.word 0x14E00006\n\t.word 0x24021000\n\t.word 0x10A00008\n\t.word 0x00000000\n\t.word 0x8C820004\n\t.word 0x080693AD\n\t.word 0x00A20018\n\t.L801A4E90:\n\t.word 0x14E2000E\n\t.word 0x00000000\n\t.word 0x14C00003\n\t.word 0x00000000\n\t.L801A4EA0:\n\t.word 0x080693B1\n\t.word 0x2484000C\n\t.L801A4EA8:\n\t.word 0x8C820004\n\t.word 0x00000000\n\t.word 0x00C20018\n\t.L801A4EB4:\n\t.word 0x00004012\n\t.word 0x000810C0\n\t.word 0x2442000C\n\t.word 0x00822021\n\t.L801A4EC4:\n\t.word 0x080693BC\n\t.word 0xAE040004\n\t.L801A4ECC:\n\t.word 0x8E42002C\n\t.word 0x00000000\n\t.word 0xAFA20010\n\t.word 0x8E040000\n\t.word 0x0C069331\n\t.word 0x00000000\n\t.word 0x8E42002C\n\t.word 0x00000000\n\t.word 0xAE020004\n\t.L801A4EF0:\n\t.word 0x26240010\n\t.word 0x0C0692C4\n\t.word 0x27A50018\n\t.word 0x96250008\n\t.word 0x00000000\n\t.word 0xA7A50038\n\t.word 0x9624000A\n\t.word 0x00000000\n\t.word 0xA7A4003A\n\t.word 0x9623000C\n\t.word 0x00000000\n\t.word 0xA7A3003C\n\t.word 0x8E220004\n\t.word 0x00000000\n\t.word 0x30421000\n\t.word 0x10400020\n\t.word 0x3C08801C\n\t.word 0x2508D0D4\n\t.word 0x8D0C0000\n\t.word 0x8D0D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8D0C0008\n\t.word 0x8D0D000C\n\t.word 0x8D0E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x27A20038\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A486012\n\t.word 0x27A20040\n\t.word 0xE8590000\n\t.word 0xE85A0004\n\t.word 0xE85B0008\n\t.word 0x3C04801C\n\t.word 0x2484D0D4\n\t.word 0x8FA20040\n\t.word 0x8FA30044\n\t.word 0x8FA60048\n\t.word 0x27A50018\n\t.word 0xAFA2002C\n\t.word 0xAFA30030\n\t.word 0x08069405\n\t.word 0xAFA60034\n\t.L801A4FB0:\n\t.word 0xA7A50038\n\t.word 0xA7A4003A\n\t.word 0xA7A3003C\n\t.word 0x8E4C0000\n\t.word 0x8E4D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8E4C0008\n\t.word 0x8E4D000C\n\t.word 0x8E4E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x27A20038\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A486012\n\t.word 0x27A2002C\n\t.word 0xE8590000\n\t.word 0xE85A0004\n\t.word 0xE85B0008\n\t.word 0x02402021\n\t.word 0x27A50018\n\t.L801A5014:\n\t.word 0x0C0100DD\n\t.word 0x00000000\n\t.word 0x8FA2002C\n\t.word 0x8E430014\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAFA2002C\n\t.word 0x8FA20030\n\t.word 0x8E430018\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAFA20030\n\t.word 0x8FA20034\n\t.word 0x8E43001C\n\t.word 0x3C041000\n\t.word 0x00431021\n\t.word 0xAFA20034\n\t.word 0x8E220018\n\t.word 0x34841000\n\t.word 0x14440005\n\t.word 0x24021000\n\t.word 0x8623001C\n\t.word 0x00000000\n\t.word 0x10620021\n\t.word 0x00000000\n\t.L801A5078:\n\t.word 0x8E220004\n\t.word 0x00000000\n\t.word 0x30420100\n\t.word 0x10400012\n\t.word 0x27A50050\n\t.word 0x96220018\n\t.word 0x00000000\n\t.word 0xA7A20050\n\t.word 0x9622001A\n\t.word 0x27A40018\n\t.word 0xA7A20058\n\t.word 0x9622001C\n\t.word 0xA7A0005A\n\t.word 0xA7A00054\n\t.word 0xA7A0005E\n\t.word 0xA7A00052\n\t.word 0xA7A0005C\n\t.word 0xA7A00056\n\t.word 0x0C010099\n\t.word 0xA7A20060\n\t.word 0x0806943E\n\t.word 0x00000000\n\t.L801A50D0:\n\t.word 0x86220018\n\t.word 0x00000000\n\t.word 0xAFA20040\n\t.word 0x8622001A\n\t.word 0x27A40018\n\t.word 0xAFA20044\n\t.word 0x8622001C\n\t.word 0x27A50040\n\t.word 0x0C010159\n\t.word 0xAFA20048\n\t.L801A50F8:\n\t.word 0x0C0101A9\n\t.word 0x27A40018\n\t.word 0x0C0101CD\n\t.word 0x27A40018\n\t.word 0x8E220004\n\t.word 0x00000000\n\t.word 0x30424000\n\t.word 0x14400002\n\t.word 0x24022000\n\t.word 0x24022030\n\t.L801A5120:\n\t.word 0xAE02001C\n\t.word 0x8E220004\n\t.word 0x00000000\n\t.word 0x30422000\n\t.word 0x10400005\n\t.word 0x00000000\n\t.word 0x8E02001C\n\t.word 0x00000000\n\t.word 0x3442000C\n\t.word 0xAE02001C\n\t.L801A5148:\n\t.word 0x86220024\n\t.word 0x00000000\n\t.word 0x10400008\n\t.word 0xAE02000C\n\t.word 0x8E02001C\n\t.word 0x00000000\n\t.word 0x344200C0\n\t.word 0xAE02001C\n\t.word 0x8E220020\n\t.word 0x00000000\n\t.word 0xAE020008\n\t.L801A5174:\n\t.word 0x86430024\n\t.word 0x24020100\n\t.word 0xA6000022\n\t.word 0xA6000020\n\t.word 0xA6000026\n\t.word 0xA6000024\n\t.word 0xA602002A\n\t.word 0xA6020028\n\t.word 0xAE030018\n\t.word 0x86230002\n\t.word 0x8E420020\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x90420000\n\t.word 0x00000000\n\t.word 0x2443FFD0\n\t.word 0x2C62000A\n\t.word 0x10400026\n\t.word 0x3C02801B\n\t.word 0x24428EB4\n\t.word 0x00031880\n\t.word 0x00621821\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x00400008\n\t.word 0x00000000\n\t.L801A51DC:\n\t.word 0x24020080\n\t.word 0xA6020032\n\t.word 0x24020100\n\t.word 0xA600002C\n\t.word 0x08069482\n\t.word 0xA600002E\n\t.L801A51F4:\n\t.word 0x24020080\n\t.word 0xA602002E\n\t.word 0xA6020032\n\t.word 0x24020100\n\t.word 0xA600002C\n\t.L801A5208:\n\t.word 0xA6020030\n\t.word 0x96420026\n\t.word 0x00000000\n\t.word 0x3042007F\n\t.word 0x08069495\n\t.word 0xA6020022\n\t.L801A5220:\n\t.word 0x24020100\n\t.word 0xA6020032\n\t.word 0x24020080\n\t.word 0xA600002C\n\t.word 0xA600002E\n\t.word 0xA6020030\n\t.word 0x96420028\n\t.word 0x00000000\n\t.word 0x3042007F\n\t.word 0x08069495\n\t.word 0xA6020020\n\t.L801A524C:\n\t.word 0x24020080\n\t.word 0xAE020018\n\t.L801A5254:\n\t.word 0x02002021\n\t.word 0x24060002\n\t.word 0x3C10801C\n\t.word 0x3C028010\n\t.word 0x8C45A5E8\n\t.word 0x8E07CAE8\n\t.word 0x0C0691D2\n\t.word 0x24A50044\n\t.word 0x2404006C\n\t.word 0x0C02CDAE\n\t.word 0xAE02CAE8\n\t.L801A5280:\n\t.word 0x8FBF007C\n\t.word 0x8FB20078\n\t.word 0x8FB10074\n\t.word 0x8FB00070\n\t.word 0x27BD0080\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x534 + table */
extern char L801A5254__t210_0[] __asm__(".L801A5254");
extern char L801A51DC__t210_0[] __asm__(".L801A51DC");
extern char L801A51F4__t210_0[] __asm__(".L801A51F4");
extern char L801A5220__t210_0[] __asm__(".L801A5220");
extern char L801A524C__t210_0[] __asm__(".L801A524C");
void *const jtbl_801A8EB4__tbl[] __asm__("jtbl_801A8EB4") __attribute__((aligned(8))) = {
    &L801A5254__t210_0, &L801A51DC__t210_0, &L801A51F4__t210_0, &L801A5220__t210_0, &L801A5254__t210_0, &L801A5254__t210_0, &L801A5254__t210_0, &L801A5254__t210_0, &L801A5254__t210_0, &L801A524C__t210_0,
};
__asm__(".section .text");

#define EFFECT_POSE_KEY0 0x1
#define EFFECT_POSE_VEL0 0x2
#define EFFECT_POSE_ACC0 0x4
#define EFFECT_POSE_KEY1 0x8
#define EFFECT_POSE_VEL1 0x10
#define EFFECT_POSE_ACC1 0x20
#define EFFECT_POSE_SCALE_KEY 0x40
#define EFFECT_POSE_SCALE_VEL 0x80
#define EFFECT_POSE_SCALE_ACC 0x100
#define EFFECT_POSE_KEY3 0x200
#define EFFECT_POSE_VEL3 0x400
#define EFFECT_POSE_ACC3 0x800
#define EFFECT_POSE_DEPTH 0x1000
#define EFFECT_POSE_ANIM 0x2000
#define EFFECT_POSE_RAMP_MAX 0x10000000

typedef struct { s32 unk000; s32 partsOffset; } func_801A529C_Model;
typedef struct { s32 unk000; s32 flags; } func_801A529C_Part;
typedef struct { s32 count; s32 unk004; s32 offsets[1]; } func_801A529C_Parts;

void func_801A529C(func_801A529C_Model *model, s32 *out, s32 size) {
    func_801A529C_Parts *parts;
    func_801A529C_Part *part;
    s32 *offset;
    s32 *slot;
    s32 count;
    s32 flags;
    s32 i;

    func_801A4974(out, 0, size >> 2);
    out[0] = (s32)model;
    slot = out + 2;
    parts = (func_801A529C_Parts *)((u8 *)model + model->partsOffset);
    count = parts->count;
    offset = parts->offsets;
    for (i = 0; i < count; i++) {
        part = (func_801A529C_Part *)((u8 *)parts + *offset++);
        flags = part->flags;
        if (flags & EFFECT_POSE_ACC0) {
            slot += 9;
        } else if (flags & EFFECT_POSE_VEL0) {
            slot += 6;
        } else if (flags & EFFECT_POSE_KEY0) {
            slot += 3;
        }
        if (flags & EFFECT_POSE_ACC1) {
            slot += 9;
        } else if (flags & EFFECT_POSE_VEL1) {
            slot += 6;
        } else if (flags & EFFECT_POSE_KEY1) {
            slot += 3;
        }
        if (flags & (EFFECT_POSE_SCALE_KEY | EFFECT_POSE_SCALE_VEL |
                     EFFECT_POSE_SCALE_ACC)) {
            slot[2] = ONE << 16;
            slot[1] = ONE << 16;
            slot[0] = ONE << 16;
        }
        if (flags & EFFECT_POSE_SCALE_ACC) {
            slot += 9;
        } else if (flags & EFFECT_POSE_SCALE_VEL) {
            slot += 6;
        } else if (flags & EFFECT_POSE_SCALE_KEY) {
            slot += 3;
        }
        if (flags & EFFECT_POSE_ACC3) {
            slot += 6;
        } else if (flags & EFFECT_POSE_VEL3) {
            slot += 4;
        } else if (flags & EFFECT_POSE_KEY3) {
            slot += 2;
        }
        if (flags & EFFECT_POSE_DEPTH) {
            slot += 3;
        }
        if (flags & EFFECT_POSE_ANIM) {
            slot += 4;
        }
    }
}

void func_801A541C(s32 key, s32 *table, s16 *out) {
    s32 k = *table;

    while (k < key) {
        if (-1 == k) {
            return;
        }
        table += 3;
        k = *table;
    }
    if (k == key) {
        table++;
        *out++ = ((s16 *)table)[0];
        *out++ = ((s16 *)table)[1];
        *out = ((s16 *)table)[2];
    }
}

void func_801A5484(s32 key, s32 *table, s32 *out) {
    s32 v = *table;

    if (v < key) {
        do {
            if (v == -1) {
                return;
            }
            table += 4;
            v = *table;
        } while (v < key);
    }

    if (v != key) {
        return;
    }
    table++;
    *out = *table++;
    *++out = *table;
    out[1] = table[1];
}

extern s32 D_801A8EE4;
s32 *func_801A54EC(s32 flags, u8 *base, s32 **cursorPtr, s32 *slot, s32 key, s16 *out) {
    s32 *cursor = *cursorPtr;
    s32 *vel;
    s32 *acc;
    s16 *p;
    s32 v;

    if (D_801A8EE4 != 0) {
        if (flags & (EFFECT_POSE_KEY0 | EFFECT_POSE_VEL0 | EFFECT_POSE_ACC0)) {
            p = (s16 *)slot;
            goto emit;
        }
        goto keyed;
    }
    if (flags & EFFECT_POSE_ACC0) {
        vel = slot + 3;
        acc = slot + 6;
        vel[0] += acc[0];
        vel[1] += acc[1];
        vel[2] += acc[2];
        goto move;
    }
    if (flags & EFFECT_POSE_VEL0) {
        vel = slot + 3;
move:
        slot[0] += vel[0];
        slot[1] += vel[1];
        slot[2] += vel[2];
        p = (s16 *)slot;
        goto emit;
    }
    if (flags & EFFECT_POSE_KEY0) {
        p = (s16 *)slot;
emit:
        v = p[1];
        out[0] = v;
        v = p[3];
        out[1] = v;
        v = p[5];
        out[2] = v;
    }
keyed:
    if (flags & EFFECT_POSE_KEY0) {
        func_801A5484(key, (s32 *)(base + *cursor++), slot);
        v = ((s16 *)slot)[1];
        slot++;
        out[0] = v;
        v = ((s16 *)slot)[1];
        slot++;
        out[1] = v;
        v = ((s16 *)slot)[1];
        slot++;
        out[2] = v;
    } else if (flags & (EFFECT_POSE_VEL0 | EFFECT_POSE_ACC0)) {
        slot += 3;
    }
    if (flags & EFFECT_POSE_VEL0) {
        func_801A5484(key, (s32 *)(base + *cursor++), slot);
        slot += 3;
    } else if (flags & EFFECT_POSE_ACC0) {
        slot += 3;
    }
    if (flags & EFFECT_POSE_ACC0) {
        func_801A5484(key, (s32 *)(base + *cursor++), slot);
        slot += 3;
    }
    *cursorPtr = cursor;
    return slot;
}
typedef struct {
    s16 index;
    s16 mesh;
    u32 unk004;
    s16 pos[3];
    u8 pad00E[2];
    s16 rot[3];
    u8 pad016[2];
    s16 scale[3];
    u8 pad01E[2];
    CVECTOR colour;
    s16 depth;
    s16 weight;
    s16 frameA;
    s16 frameB;
} func_801A56F8_Part;

typedef void (*func_801A56F8_Fn)(s32 *, func_801A56F8_Part *, void *);

extern s32 *func_801A54EC(s32, u8 *, s32 **, s32 *, s32, s16 *);
extern s32 D_801A8EE4;

s32 func_801A56F8(void *arg0, void *arg1, void *arg2) {
#define pose ((s32 *)arg0)
#define fn ((func_801A56F8_Fn)arg1)
#define req ((void *)arg2)
    func_801A56F8_Part part;
    s32 *cursor;
    s32 *script;
    s32 *offsets;
    s32 *depthTab;
    u8 *entry;
    s32 *slot;
    u16 *vel;
    u16 *rgb;
    u16 frame;
    u16 *acc;
    s32 count;
    s32 frames;
    u32 flags;
    s32 depthKey;
    s32 i;
    s32 v;
    s32 *animTab;
    s32 animKey;
    s32 value;
    s32 limit;

    script = (s32 *)((u8 *)pose[0] + ((s32 *)pose[0])[1]);
    frames = script[1];
    if (pose[1] >= frames) {
        return 0;
    }
    offsets = script + 2;
    slot = pose + 2;
    count = script[0];
    for (i = 0; i < count; i++) {
        func_801A4974((s32 *)&part, 0, sizeof(part) / sizeof(s32));
        entry = (u8 *)script + *offsets++;
        part.index = i;
        part.scale[2] = ONE;
        part.scale[1] = ONE;
        part.scale[0] = ONE;
        cursor = (s32 *)entry;
        part.unk004 = *cursor++;
        part.mesh = (u8)part.unk004;
        flags = *cursor++;
        slot = func_801A54EC(flags, entry, &cursor, slot, pose[1],
                                     part.pos);
        slot = func_801A54EC(flags >> 3, entry, &cursor, slot, pose[1],
                                     part.rot);
        slot = func_801A54EC(flags >> 6, entry, &cursor, slot, pose[1],
                                     part.scale);
        if (D_801A8EE4 != 0) {
            if (!(flags & (EFFECT_POSE_KEY3 | EFFECT_POSE_VEL3 | EFFECT_POSE_ACC3))) {
                goto after_colour;
            }
            rgb = (u16 *)slot;
            goto emit;
        }
        if (flags & EFFECT_POSE_ACC3) {
            vel = (u16 *)slot + 4;
            acc = (u16 *)slot + 8;
            vel[0] += acc[0];
            vel[1] += acc[1];
            vel[2] += acc[2];
            goto ramp;
        }
        if (flags & EFFECT_POSE_VEL3) {
            vel = (u16 *)slot + 4;
ramp:
            rgb = (u16 *)slot;
            v = rgb[0] + (s16)vel[0];
            if (v < 0) {
                v = 0;
            } else if (v > 0xFFFF) {
                v = 0xFFFF;
            }
            rgb[0] = v;
            v = rgb[1] + (s16)vel[1];
            if (v < 0) {
                v = 0;
            } else if (v > 0xFFFF) {
                v = 0xFFFF;
            }
            rgb[1] = v;
            v = rgb[2] + (s16)vel[2];
            if (v < 0) {
                v = 0;
            } else if (v > 0xFFFF) {
                v = 0xFFFF;
            }
            rgb[2] = v;
            goto emit;
        }
        if (flags & EFFECT_POSE_KEY3) {
            rgb = (u16 *)slot;
emit:
            part.colour.r = rgb[0] >> 8;
            part.colour.g = rgb[1] >> 8;
            part.colour.b = rgb[2] >> 8;
            part.colour.cd = 0;
        }
after_colour:
        if (flags & EFFECT_POSE_KEY3) {
            func_801A541C(pose[1], (s32 *)(entry + *cursor++),
                                 (s16 *)slot);
            part.colour.r = *(u16 *)slot >> 8;
            slot = (s32 *)((u16 *)slot + 1);
            part.colour.g = *(u16 *)slot >> 8;
            slot = (s32 *)((u16 *)slot + 1);
            part.colour.b = *(u16 *)slot >> 8;
            part.colour.cd = 0;
            slot++;
        } else if (flags & (EFFECT_POSE_VEL3 | EFFECT_POSE_ACC3)) {
            slot += 2;
        }
        if (flags & EFFECT_POSE_VEL3) {
            func_801A541C(pose[1], (s32 *)(entry + *cursor++),
                                 (s16 *)slot);
            slot += 2;
        } else if (flags & EFFECT_POSE_ACC3) {
            slot += 2;
        }
        if (flags & EFFECT_POSE_ACC3) {
            func_801A541C(pose[1], (s32 *)(entry + *cursor++),
                                 (s16 *)slot);
            slot += 2;
        }
        if (flags & EFFECT_POSE_DEPTH) {
            if (D_801A8EE4 == 0) {
                slot[1] += slot[2];
                slot[0] += slot[1];
                if (slot[0] < 0) {
                    slot[0] = 0;
                } else {
                    limit = EFFECT_POSE_RAMP_MAX;
                    if (slot[0] > limit) {
                        slot[0] = limit;
                    }
                }
            }
            depthTab = (s32 *)(entry + *cursor++);
            depthKey = *depthTab;
            while (depthKey < pose[1]) {
                if (depthKey == -1) {
                    goto noDepthKey;
                }
                depthTab += 4;
                depthKey = *depthTab;
            }
            if (depthKey == pose[1]) {
                depthTab++;
                value = *depthTab++;
                *slot++ = value;
                part.depth = value >> 16;
                *slot++ = *depthTab;
                *slot++ = depthTab[1];
            } else {
noDepthKey:
                value = ((s16 *)slot)[1];
                part.depth = value;
                slot += 3;
            }
        }
        if (flags & EFFECT_POSE_ANIM) {
            if (D_801A8EE4 == 0) {
                slot[2] += slot[3];
                slot[1] += slot[2];
                if (slot[1] < 0) {
                    slot[1] = 0;
                } else {
                    limit = EFFECT_POSE_RAMP_MAX;
                    if (slot[1] > limit) {
                        slot[1] = limit;
                    }
                }
            }
            animTab = (s32 *)(entry + *cursor++);
            animKey = *animTab;
            while (animKey < pose[1]) {
                if (animKey == -1) {
                    goto noAnimKey;
                }
                animTab += 5;
                animKey = *animTab;
            }
            if (animKey == pose[1]) {
                animTab++;
                frame = *(u16 *)animTab;
                *(u16 *)slot = frame;
                part.frameA = frame;
                slot = (s32 *)((u16 *)slot + 1);
                animTab = (s32 *)((u16 *)animTab + 1);
                frame = *(u16 *)animTab;
                *(u16 *)slot = frame;
                part.frameB = frame;
                slot = (s32 *)((u16 *)slot + 1);
                animTab = (s32 *)((u16 *)animTab + 1);
                value = *animTab++;
                *slot++ = value;
                part.weight = value >> 16;
                *slot++ = *animTab;
                *slot++ = animTab[1];
            } else {
noAnimKey:
                part.frameA = *(u16 *)slot;
                slot = (s32 *)((u16 *)slot + 1);
                part.frameB = *(u16 *)slot;
                slot = (s32 *)((u16 *)slot + 1);
                value = ((s16 *)slot)[1];
                part.weight = value;
                slot += 3;
            }
        }
        fn(pose, &part, req);
    }
    if (D_801A8EE4 == 0) {
        pose[1]++;
    }
    return frames - pose[1];
#undef pose
#undef fn
#undef req
}

s32 func_800C5338(s32);                                 /* extern */

void func_801A5D18(void) {
    func_800C5338(1);
}

s32 func_800C5338(s32);                                 /* extern */

void func_801A5D38(void) {
    func_800C5338(0);
}

void func_801A5D58(u8 *arg0) {
    extern u8 *D_801BD0F4;
    extern s32 D_801A8EE4;
    u8 *p;

    D_801BD0F4 = arg0;
    arg0[0] = 0;
    D_801BD0F4[1] = 0;
    p = D_801BD0F4;
    p[4] = 0;
    p[3] = 0;
    D_801BD0F4[2] = 1;
    D_801A8EE4 = 0;
}

void func_801A5D98(void) {
    extern u8 *D_801BD0F4;
    extern void func_800BB084(s32);
    extern void func_800C49A8(s32, u8 *);
    u8 *e = D_801BD0F4 + ((D_801BD0F4[4] << 3) + 8);
    s16 x = *(s16 *)(e + 0);

    if (x < 3) {
        func_800BB084(*(s32 *)(e + 4));
        D_801BD0F4[1] = e[0];
    } else if (x < 5) {
        D_801BD0F4[2] = 0;
        func_800C49A8(*(s32 *)(e + 4), D_801BD0F4 + 2);
        D_801BD0F4[1] = e[0] - 3;
    } else {
        D_801BD0F4[1] = 0;
    }
    D_801BD0F4[4]++;
    D_801BD0F4[0] = 0;
}

extern u8 * D_801BD0F4;
void func_801A5E68(s16 arg0, s32 arg1, s16 arg2) {
    u8 *p = D_801BD0F4;
    u8 idx = p[3];
    u8 *e;
    p[3] = idx + 1;
    e = p + ((idx << 3) + 8);
    *(u16 *)(e + 0) = arg2;
    *(u16 *)(e + 2) = arg0;
    *(u32 *)(e + 4) = arg1;
}

typedef struct { u8 unk0; u8 unk1; u8 pad[1]; u8 unk3; u8 unk4; u8 pad2[3]; } T38;
typedef struct { u8 pad[2]; s16 unk2; s32 unk4; } TElem;
extern void func_8009B5C4(s16, s32, s32, void *);
extern void func_801A5D98(void);

void func_801A5EA0(void) {
    u8 i0;
    u8 i1;
    TElem *e;

    if (D_801BD0F4[0] == 0) {
        if (D_801BD0F4[4] < D_801BD0F4[3]) {
            i1 = D_801BD0F4[1];
            e = (TElem *)((D_801BD0F4 + 8) + D_801BD0F4[4] * 8);
            if (i1 != 0) {
                D_801BD0F4[1] = i1 - 1;
                return;
            }
            func_8009B5C4(e->unk2, e->unk4, 0, &func_801A5D98);
            D_801BD0F4[0] = 1U;
            return;
        }
        i0 = D_801BD0F4[1];
        if (i0 != 0) {
            D_801BD0F4[1] = i0 - 1;
        }
    }
}



s32 func_801A5F4C(void) {
    extern u8 *D_801BD0F4;
    extern s32 D_801A8EE4;
    u8 *p;

    if ((D_801BD0F4[3] != D_801BD0F4[4]) || (D_801BD0F4[0] != 0) ||
        (D_801BD0F4[2] == 0) || (D_801BD0F4[1] != 0)) {
        func_801A5EA0();
        func_801A5D18();
        D_801A8EE4 = 1;
        return 1;
    }
    func_801A5D38();
    D_801A8EE4 = 0;
    p = D_801BD0F4;
    p[4] = 0;
    p[3] = 0;
    D_801BD0F4[2] = 1;
    return 0;
}

extern s32 D_801A8EE4;

s32 func_801A6004(s32 arg0) {
    s32 var_s0;

    var_s0 = 0;
    if (arg0 < (s32) D_801BD0F4[4]) {
        if (D_801BD0F4[2] != 0) {
            if (D_801BD0F4[1] != 0) {
                goto block_3;
            }
            goto block_5;
        }
        goto block_4;
    }
block_3:
block_4:
    if ((arg0 + 1) < (s32) D_801BD0F4[4]) {
block_5:
        var_s0 = 1;
    }
    while (var_s0 == 0) {
        func_801A5EA0();
        break;
    }
    if (var_s0 != 0) {
        func_801A5D38();
        goto done;
    }
    func_801A5D18();
done:
    D_801A8EE4 = var_s0 == 0;
    return var_s0;
}

s32 func_801A60C4(s32 arg0) {
    s32 var_s0;

    var_s0 = 0;
    if (arg0 < D_801BD0F4[4] && D_801BD0F4[2] != 0 && D_801BD0F4[1] == 0) {
        var_s0 = 1;
    } else if (arg0 + 1 < D_801BD0F4[4]) {
        var_s0 = 1;
    }
    if (var_s0 == 0) {
        func_801A5EA0();
    }
    return var_s0;
}

void func_801A6158(s32 arg0, s32 arg1, s16 *out) {
    out[0] = rsin(arg0) * arg1 >> 12;
    out[2] = -rcos(arg0) * arg1 >> 12;
}

void func_801A61C4(s16 arg0, s16 arg1, void *arg2) {
    s32 *p = arg2;
    s32 i;
    s16 sin;
    s16 cos;

    for (i = 5; i != 0; i--) {
        *p++ = 0;
    }
    sin = rsin(-arg0) * arg1 >> 12;
    cos = rcos(-arg0) * arg1 >> 12;
    ((RotMatDecomp *)arg2)->m[2][0] = sin;
    ((RotMatDecomp *)arg2)->m[0][0] = cos;
    ((RotMatDecomp *)arg2)->m[1][1] = arg1;
    ((RotMatDecomp *)arg2)->m[0][2] = -sin;
    ((RotMatDecomp *)arg2)->m[2][2] = cos;
}

void func_801A6270(void) {
    extern u32 D_800EF738[];
    s32 i = 0;
    s32 mask = ~0x200;
    u32 *p = D_800EF738;

    for (; i < 4; i++, p += 11) {
        *p &= mask;
    }
}

void func_801A62A4(void) {
    extern u32 D_800EF738[];
    s32 i = 0;
    u32 *p = D_800EF738;

    for (; i < 4; i++, p += 11) {
        *p |= 0x200;
    }
}

__asm__(".globl func_801A62D4\nfunc_801A62D4:\n\t.word 0x27BDFFD8\n\t.word 0x00804021\n\t.word 0xAFB7001C\n\t.word 0x00A0B821\n\t.word 0xAFBE0020\n\t.word 0x00C0F021\n\t.word 0xAFB00000\n\t.word 0x00008021\n\t.word 0xAFB60018\n\t.word 0xAFB50014\n\t.word 0xAFB40010\n\t.word 0xAFB3000C\n\t.word 0xAFB20008\n\t.word 0xAFB10004\n\t.word 0x8D030024\n\t.word 0x8D180004\n\t.word 0x24620004\n\t.word 0x8C760000\n\t.word 0x0040C821\n\t.word 0x1AC001B1\n\t.word 0xAD190024\n\t.word 0x2515005C\n\t.word 0x25140060\n\t.word 0x25130064\n\t.word 0x25120068\n\t.word 0x3C0F00FF\n\t.word 0x35EFFFFF\n\t.word 0x3C11FF00\n\t.word 0x246B001A\n\t.word 0x00E05021\n\t.L801A634C:\n\t.word 0x9562FFEE\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x00581021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xA903003F\n\t.word 0xB903003C\n\t.word 0xA9040043\n\t.word 0xB9040040\n\t.word 0x85030040\n\t.word 0x8D020038\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0x1C600004\n\t.word 0x00031900\n\t.word 0x3C023E00\n\t.word 0x080698FE\n\t.word 0xAD02005C\n\t.L801A63A0:\n\t.word 0x8F220000\n\t.word 0x00000000\n\t.word 0xAD02005C\n\t.word 0x28621000\n\t.word 0x10400011\n\t.word 0x00000000\n\t.word 0x48834000\n\t.word 0x92AC0000\n\t.word 0x92AD0001\n\t.word 0x92AE0002\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B98003D\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA2AC0000\n\t.word 0xA2AD0001\n\t.word 0xA2AE0002\n\t.L801A63F8:\n\t.word 0x9562FFF0\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x00581021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xA9030047\n\t.word 0xB9030044\n\t.word 0xA904004B\n\t.word 0xB9040048\n\t.word 0x85030048\n\t.word 0x8D020038\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0x1C600003\n\t.word 0x00031900\n\t.word 0x08069928\n\t.word 0xAD000060\n\t.L801A6448:\n\t.word 0x8D620002\n\t.word 0x00000000\n\t.word 0xAD020060\n\t.word 0x28621000\n\t.word 0x10400011\n\t.word 0x00000000\n\t.word 0x48834000\n\t.word 0x928C0000\n\t.word 0x928D0001\n\t.word 0x928E0002\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B98003D\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA28C0000\n\t.word 0xA28D0001\n\t.word 0xA28E0002\n\t.L801A64A0:\n\t.word 0x9562FFF2\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x00581021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xA903004F\n\t.word 0xB903004C\n\t.word 0xA9040053\n\t.word 0xB9040050\n\t.word 0x85030050\n\t.word 0x8D020038\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0x1C600003\n\t.word 0x00031900\n\t.word 0x08069952\n\t.word 0xAD000064\n\t.L801A64F0:\n\t.word 0x8D620006\n\t.word 0x00000000\n\t.word 0xAD020064\n\t.word 0x28621000\n\t.word 0x10400011\n\t.word 0x00000000\n\t.word 0x48834000\n\t.word 0x926C0000\n\t.word 0x926D0001\n\t.word 0x926E0002\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B98003D\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA26C0000\n\t.word 0xA26D0001\n\t.word 0xA26E0002\n\t.L801A6548:\n\t.word 0x9562FFF4\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x00581021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xA9030057\n\t.word 0xB9030054\n\t.word 0xA904005B\n\t.word 0xB9040058\n\t.word 0x85030058\n\t.word 0x8D020038\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0x1C600003\n\t.word 0x00031900\n\t.word 0x0806997C\n\t.word 0xAD000068\n\t.L801A6598:\n\t.word 0x8D62000A\n\t.word 0x00000000\n\t.word 0xAD020068\n\t.word 0x28621000\n\t.word 0x10400011\n\t.word 0x00000000\n\t.word 0x48834000\n\t.word 0x924C0000\n\t.word 0x924D0001\n\t.word 0x924E0002\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B98003D\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA24C0000\n\t.word 0xA24D0001\n\t.word 0xA24E0002\n\t.L801A65F0:\n\t.word 0x8D62FFF6\n\t.word 0x95030012\n\t.word 0xAD02006C\n\t.word 0x8D62FFFA\n\t.word 0x9105006D\n\t.word 0xAD020070\n\t.word 0x9562FFFE\n\t.word 0x91040071\n\t.word 0x00A33021\n\t.word 0xA5020074\n\t.word 0x95620000\n\t.word 0x91050075\n\t.word 0xA5020076\n\t.word 0x00601021\n\t.word 0x00824821\n\t.word 0x91040077\n\t.word 0x00A32821\n\t.word 0x00822021\n\t.word 0x00C91025\n\t.word 0x00451025\n\t.word 0x00441025\n\t.word 0x28420100\n\t.word 0x1440000F\n\t.word 0x00000000\n\t.word 0x91020020\n\t.word 0x00000000\n\t.word 0x00401821\n\t.word 0x00C21023\n\t.word 0xA102006D\n\t.word 0x91020020\n\t.word 0x01231823\n\t.word 0xA1030071\n\t.word 0x00401821\n\t.word 0x00A21023\n\t.word 0x00831823\n\t.word 0xA1020075\n\t.word 0x080699A6\n\t.word 0xA1030077\n\t.L801A6688:\n\t.word 0xA106006D\n\t.word 0xA1090071\n\t.word 0xA1050075\n\t.word 0xA1040077\n\t.L801A6698:\n\t.word 0x2504003C\n\t.word 0x25030044\n\t.word 0x2502004C\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x2402000C\n\t.word 0xA1420003\n\t.word 0x8D02006C\n\t.word 0x00000000\n\t.word 0xAD42000C\n\t.word 0x8D020070\n\t.word 0x00000000\n\t.word 0xAD420018\n\t.word 0x8D020074\n\t.word 0x00000000\n\t.word 0xAD420024\n\t.word 0x00021402\n\t.word 0xAD420030\n\t.word 0x25020034\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8D020034\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x144000AE\n\t.word 0x24E40008\n\t.word 0x24E30014\n\t.word 0x24E20020\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x25020054\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x95420008\n\t.word 0x95430014\n\t.word 0x2C420141\n\t.word 0x2C630141\n\t.word 0x14600002\n\t.word 0x38440001\n\t.word 0x34840002\n\t.L801A6768:\n\t.word 0x95420020\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34840004\n\t.L801A6780:\n\t.word 0x9542000A\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34840010\n\t.L801A6798:\n\t.word 0x95420016\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34840020\n\t.L801A67B0:\n\t.word 0x95420022\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x24E2002C\n\t.word 0x34840040\n\t.L801A67C8:\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B68002E\n\t.word 0x9542002C\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34840008\n\t.L801A67F0:\n\t.word 0x9542002E\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400003\n\t.word 0x3083000F\n\t.word 0x34840080\n\t.word 0x3083000F\n\t.L801A680C:\n\t.word 0x2402000F\n\t.word 0x10620070\n\t.word 0x308300F0\n\t.word 0x240200F0\n\t.word 0x1062006D\n\t.word 0x25020030\n\t.word 0xE8470000\n\t.word 0x8D02005C\n\t.word 0x24E70034\n\t.word 0xAD420004\n\t.word 0x8D020060\n\t.word 0x00E02821\n\t.word 0xAD420010\n\t.word 0x8D020064\n\t.word 0x24E7000C\n\t.word 0xAD42001C\n\t.word 0x8D020068\n\t.word 0x01404821\n\t.word 0xAD420028\n\t.word 0x254A0040\n\t.word 0x8D030030\n\t.word 0x24020002\n\t.word 0xA0A20003\n\t.word 0x25020014\n\t.word 0x03C31807\n\t.word 0x00031880\n\t.word 0x10400016\n\t.word 0x02E33021\n\t.word 0x3C03E200\n\t.word 0x91040016\n\t.word 0x91020014\n\t.word 0x000420C2\n\t.word 0x000423C0\n\t.word 0x000210C2\n\t.word 0x00021280\n\t.word 0x00431025\n\t.word 0x00822025\n\t.word 0x8503001A\n\t.word 0x85020018\n\t.word 0x00031823\n\t.word 0x00031880\n\t.word 0x306303E0\n\t.word 0x00832025\n\t.word 0x00021023\n\t.word 0x304200FF\n\t.word 0x000210C3\n\t.word 0x00822025\n\t.word 0x08069A35\n\t.word 0xACA40004\n\t.L801A68D0:\n\t.word 0xACA00004\n\t.L801A68D4:\n\t.word 0x8CA30000\n\t.word 0x254A000C\n\t.word 0xACA00008\n\t.word 0x8CC20000\n\t.word 0x00711824\n\t.word 0x004F1024\n\t.word 0x00621825\n\t.word 0x00AF1024\n\t.word 0xACA30000\n\t.word 0x00E02821\n\t.word 0x8CC30000\n\t.word 0x00000000\n\t.word 0x00711824\n\t.word 0x00621825\n\t.word 0xACC30000\n\t.word 0x8D220000\n\t.word 0x006F1824\n\t.word 0x00511024\n\t.word 0x00431025\n\t.word 0xAD220000\n\t.word 0x8CC30000\n\t.word 0x012F1024\n\t.word 0x00711824\n\t.word 0x00621825\n\t.word 0x24020002\n\t.word 0xACC30000\n\t.word 0xA0A20003\n\t.word 0x2502001C\n\t.word 0x10400016\n\t.word 0x24E7000C\n\t.word 0x3C03E200\n\t.word 0x9104001E\n\t.word 0x9102001C\n\t.word 0x000420C2\n\t.word 0x000423C0\n\t.word 0x000210C2\n\t.word 0x00021280\n\t.word 0x00431025\n\t.word 0x00822025\n\t.word 0x85030022\n\t.word 0x85020020\n\t.word 0x00031823\n\t.word 0x00031880\n\t.word 0x306303E0\n\t.word 0x00832025\n\t.word 0x00021023\n\t.word 0x304200FF\n\t.word 0x000210C3\n\t.word 0x00822025\n\t.word 0x08069A69\n\t.word 0xACA40004\n\t.L801A69A0:\n\t.word 0xACA00004\n\t.L801A69A4:\n\t.word 0x8CA30000\n\t.word 0xACA00008\n\t.word 0x8CC20000\n\t.word 0x00711824\n\t.word 0x004F1024\n\t.word 0x00621825\n\t.word 0xACA30000\n\t.word 0x8CC20000\n\t.word 0x00AF1824\n\t.word 0x00511024\n\t.word 0x00431025\n\t.word 0xACC20000\n\t.L801A69D4:\n\t.word 0x26100001\n\t.word 0x256B0024\n\t.word 0x0216102A\n\t.word 0x1440FE5A\n\t.word 0x27390024\n\t.L801A69E8:\n\t.word 0xAD190024\n\t.word 0x00E01021\n\t.word 0x8FBE0020\n\t.word 0x8FB7001C\n\t.word 0x8FB60018\n\t.word 0x8FB50014\n\t.word 0x8FB40010\n\t.word 0x8FB3000C\n\t.word 0x8FB20008\n\t.word 0x8FB10004\n\t.word 0x8FB00000\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x74C */

extern void func_801A62D4(void);
void func_801A6A20(u8 *arg0) {
    u8 *p = *(u8 **)(arg0 + 0);
    *(u32 *)(arg0 + 0x24) = (u32)(p + *(s32 *)p + 0x1C);
    func_801A62D4();
}

__asm__(".globl func_801A6A58\nfunc_801A6A58:\n\t.word 0x27BDFF90\n\t.word 0xAFB10054\n\t.word 0x8FB10084\n\t.word 0xAFB60068\n\t.word 0x8FB60080\n\t.word 0xAFB3005C\n\t.word 0x00809821\n\t.word 0xAFB40060\n\t.word 0x00A0A021\n\t.word 0xAFB00050\n\t.word 0x00C08021\n\t.word 0xAFB50064\n\t.word 0x00E0A821\n\t.word 0xAFBF006C\n\t.word 0x1A200036\n\t.word 0xAFB20058\n\t.word 0x0C02CDA6\n\t.word 0x2404006C\n\t.word 0x00142400\n\t.word 0x00042403\n\t.word 0x24052000\n\t.word 0x27A60010\n\t.word 0x0C069871\n\t.word 0x00408021\n\t.word 0x3C04800F\n\t.word 0x248402C8\n\t.word 0x86620000\n\t.word 0x27A50010\n\t.word 0xAFA00028\n\t.word 0xAFA20024\n\t.word 0x86620004\n\t.word 0x00A03021\n\t.word 0x0C00FF09\n\t.word 0xAFA2002C\n\t.word 0x0C0101A9\n\t.word 0x27A40010\n\t.word 0x0C0101CD\n\t.word 0x27A40010\n\t.word 0x02002021\n\t.word 0x3C10801C\n\t.word 0x24060002\n\t.word 0x24020100\n\t.word 0x24030080\n\t.word 0xA482002A\n\t.word 0xA4820028\n\t.word 0xA4820030\n\t.word 0x32C2007F\n\t.word 0xA4820022\n\t.word 0x3C02801B\n\t.word 0x2442A400\n\t.word 0xAC820000\n\t.word 0x3C028010\n\t.word 0xAC800008\n\t.word 0x8E07CAE8\n\t.word 0x8C45A5E8\n\t.word 0x240200F0\n\t.word 0xA4800026\n\t.word 0xA4800024\n\t.word 0xA480002C\n\t.word 0xA483002E\n\t.word 0xA4830032\n\t.word 0xA4800020\n\t.word 0xAC91000C\n\t.word 0xAC800018\n\t.word 0xAC82001C\n\t.word 0x0C0691D2\n\t.word 0x24A50044\n\t.word 0x08069B5F\n\t.word 0x2404006C\n\t.L801A6B6C:\n\t.word 0x2AA21000\n\t.word 0x1040004F\n\t.word 0x00000000\n\t.word 0x0C02CDA6\n\t.word 0x240400B4\n\t.word 0x00142400\n\t.word 0x00042403\n\t.word 0x00408821\n\t.word 0x2632006C\n\t.word 0x02402821\n\t.word 0x240200F0\n\t.word 0xAE22001C\n\t.word 0x0C069285\n\t.word 0xAE200008\n\t.word 0x02402021\n\t.word 0x262500AC\n\t.word 0x26260080\n\t.word 0x24020800\n\t.word 0x00551023\n\t.word 0x00021040\n\t.word 0xA62000AE\n\t.word 0xA62000AC\n\t.word 0x0C010121\n\t.word 0xA62200B0\n\t.word 0x86630000\n\t.word 0x8E220080\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAE220080\n\t.word 0x86630004\n\t.word 0x8E220088\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x12000009\n\t.word 0xAE220088\n\t.word 0x00102400\n\t.word 0x00042403\n\t.word 0x2630008C\n\t.word 0x0C0692A5\n\t.word 0x02002821\n\t.word 0x02402021\n\t.word 0x0C010099\n\t.word 0x02002821\n\t.L801A6C18:\n\t.word 0x3C04800F\n\t.word 0x248402C8\n\t.word 0x02402821\n\t.word 0x0C00FF09\n\t.word 0x02403021\n\t.word 0x0C0101A9\n\t.word 0x02402021\n\t.word 0x0C0101CD\n\t.word 0x02402021\n\t.word 0x02202021\n\t.word 0x3C10801C\n\t.word 0x24060002\n\t.word 0x24020100\n\t.word 0xA482002A\n\t.word 0xA4820028\n\t.word 0xA4820032\n\t.word 0x24020040\n\t.word 0xA4820030\n\t.word 0x32C2003F\n\t.word 0xA4820020\n\t.word 0x3C02801B\n\t.word 0x3C038010\n\t.word 0x8E07CAE8\n\t.word 0x8C65A5E8\n\t.word 0x2442C630\n\t.word 0xAC800018\n\t.word 0xA4800026\n\t.word 0xA4800024\n\t.word 0xA480002C\n\t.word 0xA480002E\n\t.word 0xA4800022\n\t.word 0xAC820000\n\t.word 0xAC95000C\n\t.word 0x0C0691D2\n\t.word 0x24A50044\n\t.word 0x240400B4\n\t.word 0x0C02CDAE\n\t.word 0xAE02CAE8\n\t.L801A6CB0:\n\t.word 0x0C02CDA6\n\t.word 0x24040098\n\t.word 0x00142400\n\t.word 0x00042403\n\t.word 0x24052000\n\t.word 0x27B00030\n\t.word 0x02003021\n\t.word 0x0C069871\n\t.word 0x00408821\n\t.word 0x3C04800F\n\t.word 0x248402C8\n\t.word 0x86620000\n\t.word 0x02002821\n\t.word 0xAFA00048\n\t.word 0xAFA20044\n\t.word 0x86620004\n\t.word 0x02003021\n\t.word 0x0C00FF09\n\t.word 0xAFA2004C\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x02202021\n\t.word 0x24060002\n\t.word 0x3C10801C\n\t.word 0x26A2F800\n\t.word 0xAC820038\n\t.word 0x24020100\n\t.word 0x24030080\n\t.word 0xA482001A\n\t.word 0xA4820018\n\t.word 0xA4820020\n\t.word 0x32C2007F\n\t.word 0xA4820012\n\t.word 0x3C02801B\n\t.word 0xA483001E\n\t.word 0xA4830022\n\t.word 0x3C038010\n\t.word 0x8E07CAE8\n\t.word 0x8C65A5E8\n\t.word 0x2442A400\n\t.word 0xAC820000\n\t.word 0x24420008\n\t.word 0xA4800016\n\t.word 0xA4800014\n\t.word 0xA480001C\n\t.word 0xAC820004\n\t.word 0x0C069A88\n\t.word 0x24A50044\n\t.word 0x24040098\n\t.L801A6D7C:\n\t.word 0x0C02CDAE\n\t.word 0xAE02CAE8\n\t.word 0x8FBF006C\n\t.word 0x8FB60068\n\t.word 0x8FB50064\n\t.word 0x8FB40060\n\t.word 0x8FB3005C\n\t.word 0x8FB20058\n\t.word 0x8FB10054\n\t.word 0x8FB00050\n\t.word 0x27BD0070\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x358 */

void func_801A6DB0(u8 *arg0, func_801A6DB0_Bounds *arg1) {
    // The original register allocation keeps these values in v0 and v1.
    register s32 n asm("$3");
    register s32 count asm("$3");
    register u16 first asm("$2");
    u8 *xp;
    u16 v0;
    u16 v2;
    u16 v3;
    s16 a2;

    arg0 += 4;
    count = *(s32 *)arg0;
    first = *(u16 *)(arg0 + 8);
    xp = arg0;
    arg1->maxX = first;
    arg1->minX = first;
    xp += 8;
    v2 = *(u16 *)(xp + 2);
    arg0 += 12;
    arg1->maxY = v2;
    arg1->minY = v2;
    v3 = *(u16 *)(xp + 4);
    arg1->maxZ = v3;
    arg1->minZ = v3;
    n = count - 1;
    do {
        xp += 8;
        arg0 += 8;
        a2 = *(s16 *)xp;
        v0 = *(u16 *)xp;
        if (arg1->minX > a2) {
            arg1->minX = v0;
        } else if (arg1->maxX < a2) {
            arg1->maxX = v0;
        }
        a2 = *(s16 *)(arg0 - 2);
        v0 = *(u16 *)(arg0 - 2);
        if (arg1->minY > a2) {
            arg1->minY = v0;
        } else if (arg1->maxY < a2) {
            arg1->maxY = v0;
        }
        a2 = *(s16 *)arg0;
        v0 = *(u16 *)arg0;
        if (arg1->minZ > a2) {
            arg1->minZ = v0;
        } else if (arg1->maxZ < a2) {
            arg1->maxZ = v0;
        }
        n--;
    } while (n != 0);
}

__asm__(".globl func_801A6EA8\nfunc_801A6EA8:\n\t.word 0x27BDFF58\n\t.word 0x00A01021\n\t.word 0xAFA400A8\n\t.word 0x240408FC\n\t.word 0x00002821\n\t.word 0xAFBF00A4\n\t.word 0xAFBE00A0\n\t.word 0xAFB7009C\n\t.word 0xAFB60098\n\t.word 0xAFB50094\n\t.word 0xAFB40090\n\t.word 0xAFB3008C\n\t.word 0xAFB20088\n\t.word 0xAFB10084\n\t.word 0xAFB00080\n\t.word 0x84430000\n\t.word 0x84460004\n\t.word 0x84520006\n\t.word 0x8455000A\n\t.word 0x00038823\n\t.word 0x0C031B6D\n\t.word 0x00068023\n\t.word 0x0232A021\n\t.word 0x241E00C0\n\t.word 0x029E001A\n\t.word 0x00002812\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00BE001A\n\t.word 0x00002010\n\t.word 0x02159821\n\t.word 0x24170100\n\t.word 0x02E01821\n\t.word 0x3C160100\n\t.word 0xA7A30072\n\t.word 0xA7A30076\n\t.word 0x0277001A\n\t.word 0x00003012\n\t.word 0x240202C0\n\t.word 0xA7A20070\n\t.word 0x03C01021\n\t.word 0x10800002\n\t.word 0xA7A20074\n\t.word 0x24A50001\n\t.L801A6F58:\n\t.word 0x00D7001A\n\t.word 0x00001010\n\t.word 0x00000000\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0x24C60001\n\t.L801A6F70:\n\t.word 0x8FA800A8\n\t.word 0x00000000\n\t.word 0x85030000\n\t.word 0x00000000\n\t.word 0x0065001A\n\t.word 0x00001812\n\t.word 0x02328823\n\t.word 0x001117C2\n\t.word 0x02228821\n\t.word 0x00118843\n\t.word 0x0225001A\n\t.word 0x00008812\n\t.word 0xAFA00058\n\t.word 0x00031823\n\t.word 0xAFA30054\n\t.word 0x85030004\n\t.word 0x00000000\n\t.word 0x0066001A\n\t.word 0x00001812\n\t.word 0x02158023\n\t.word 0x001017C2\n\t.word 0x02028021\n\t.word 0x00108043\n\t.word 0x0206001A\n\t.word 0x00008012\n\t.word 0x00002021\n\t.word 0x27B20040\n\t.word 0x02402821\n\t.word 0x0C069285\n\t.word 0xAFA3005C\n\t.word 0x02402021\n\t.word 0x27A50054\n\t.word 0x0C00FF61\n\t.word 0x00A03021\n\t.word 0x2404FC00\n\t.word 0x27B50020\n\t.word 0x0C069266\n\t.word 0x02A02821\n\t.word 0x02A02021\n\t.word 0x0C010099\n\t.word 0x02402821\n\t.word 0x87A20074\n\t.word 0x00143300\n\t.word 0x00C2001A\n\t.word 0x00003012\n\t.word 0x87A20076\n\t.word 0x00131B00\n\t.word 0x0062001A\n\t.word 0x00001812\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x02C6001A\n\t.word 0x00003012\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x02C3001A\n\t.word 0x00001812\n\t.word 0x02A02021\n\t.word 0x3C078010\n\t.word 0x8FA20054\n\t.word 0x84E7A500\n\t.word 0x00511021\n\t.word 0xAFA20034\n\t.word 0x8FA2005C\n\t.word 0x27A50060\n\t.word 0xAFA00064\n\t.word 0xAFA7003C\n\t.word 0x00501023\n\t.word 0xAFA20038\n\t.word 0xAFA60060\n\t.word 0x0C010159\n\t.word 0xAFA30068\n\t.word 0x3C13801C\n\t.word 0x3C02800E\n\t.word 0x8E70CAE8\n\t.word 0x90423F78\n\t.word 0x02002021\n\t.word 0x38420001\n\t.word 0x00022840\n\t.word 0x00A22821\n\t.word 0x000528C0\n\t.word 0x00A22823\n\t.word 0x00052880\n\t.word 0x3C028010\n\t.word 0x2442A508\n\t.word 0x00A22821\n\t.word 0x26020040\n\t.word 0x0C0126DE\n\t.word 0xAE62CAE8\n\t.word 0x3C148010\n\t.word 0x8E84A5E8\n\t.word 0x02002821\n\t.word 0x0C013561\n\t.word 0x24840044\n\t.word 0x27A40078\n\t.word 0x0C010219\n\t.word 0x27A5007C\n\t.word 0x97A20074\n\t.word 0x00000000\n\t.word 0x00021400\n\t.word 0x00022403\n\t.word 0x000217C2\n\t.word 0x00822021\n\t.word 0x97A20076\n\t.word 0x00042043\n\t.word 0x00021400\n\t.word 0x00022C03\n\t.word 0x000217C2\n\t.word 0x00A22821\n\t.word 0x0C010231\n\t.word 0x00052843\n\t.word 0x0C0101A9\n\t.word 0x02A02021\n\t.word 0x0C0101CD\n\t.word 0x02A02021\n\t.word 0x3C02800F\n\t.word 0x2452F738\n\t.word 0x8E42002C\n\t.word 0x00000000\n\t.word 0x30420100\n\t.word 0x10400028\n\t.word 0x00000000\n\t.word 0x0C02CDA6\n\t.word 0x2404002C\n\t.word 0x00408021\n\t.word 0x24020140\n\t.word 0xA6020018\n\t.word 0x240200D8\n\t.word 0x26510040\n\t.word 0xA6000014\n\t.word 0xA6000016\n\t.word 0xA602001A\n\t.word 0x8E420054\n\t.word 0x9646002E\n\t.word 0x02202021\n\t.word 0xAE02001C\n\t.word 0x3C02800F\n\t.word 0x8C45085C\n\t.word 0x3C02801C\n\t.word 0xAE000028\n\t.word 0x8C43CAEC\n\t.word 0x2402FFFF\n\t.word 0xAE020020\n\t.word 0xA6060024\n\t.word 0xAE050004\n\t.word 0x0C02F108\n\t.word 0xAE030010\n\t.word 0x02202021\n\t.word 0x0C02F46D\n\t.word 0x02A02821\n\t.word 0x26440030\n\t.word 0x02002821\n\t.word 0x24070010\n\t.word 0x8E86A5E8\n\t.word 0x8E62CAE8\n\t.word 0x24C60044\n\t.word 0x0C02EC6D\n\t.word 0xAFA20010\n\t.word 0x2404002C\n\t.word 0x0C02CDAE\n\t.word 0xAE62CAE8\n\t.L801A71F4:\n\t.word 0x8E65CAE8\n\t.word 0x00000000\n\t.word 0x24A20018\n\t.word 0xAE62CAE8\n\t.word 0x24020005\n\t.word 0xA0A20003\n\t.word 0x24020028\n\t.word 0xA0A00004\n\t.word 0xA0A00005\n\t.word 0xA0A00006\n\t.word 0xA0A20007\n\t.word 0x8E84A5E8\n\t.word 0xA4A00008\n\t.word 0xA4A0000A\n\t.word 0xA4BE000C\n\t.word 0xA4A0000E\n\t.word 0xA4A00010\n\t.word 0xA4B70012\n\t.word 0xA4BE0014\n\t.word 0xA4B70016\n\t.word 0x0C013561\n\t.word 0x24840044\n\t.word 0x8FA40078\n\t.word 0x8FA5007C\n\t.word 0x0C010231\n\t.word 0x00000000\n\t.word 0x8E70CAE8\n\t.word 0x27A50070\n\t.word 0x02002021\n\t.word 0x2602000C\n\t.word 0x0C012685\n\t.word 0xAE62CAE8\n\t.word 0x8E84A5E8\n\t.word 0x02002821\n\t.word 0x0C013561\n\t.word 0x24840044\n\t.word 0x27A50018\n\t.word 0x97A30070\n\t.word 0x8E70CAE8\n\t.word 0x97A20072\n\t.word 0x02002021\n\t.word 0xA7A2001A\n\t.word 0x2602000C\n\t.word 0xA7A30018\n\t.word 0x0C0126A5\n\t.word 0xAE62CAE8\n\t.word 0x8E84A5E8\n\t.word 0x02002821\n\t.word 0x0C013561\n\t.word 0x24840044\n\t.word 0x8FBF00A4\n\t.word 0x8FBE00A0\n\t.word 0x8FB7009C\n\t.word 0x8FB60098\n\t.word 0x8FB50094\n\t.word 0x8FB40090\n\t.word 0x8FB3008C\n\t.word 0x8FB20088\n\t.word 0x8FB10084\n\t.word 0x8FB00080\n\t.word 0x27BD00A8\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x448 */

extern void func_800BD1B4(s32 *, MATRIX *);
extern void *func_800B3698(s32);
extern void func_800B36B8(s32);
extern void func_800BC420(u8 *);

typedef struct {
    /* 0x0 */ s32 unk0;
    /* 0x4 */ s32 unk4;
    /* 0x8 */ s32 unk8;
    /* 0xC */ s16 unkC;
    /* 0xE */ s16 unkE;
    /* 0x10 */ s16 unk10;
    /* 0x12 */ s16 unk12;
    /* 0x14 */ s32 unk14;
} func_801A72F0_work;

typedef struct {
    u8 pad0[0x40];
    /* 0x40 */ MATRIX mtx;
} func_801A72F0_arg0;

typedef struct {
    /* 0x0 */ s32 base;
    /* 0x4 */ s32 *offsets;
} func_801A72F0_src;

void func_801A72F0(func_801A72F0_arg0 *arg0, s16 *arg1) {
    register func_801A72F0_arg0 *e asm("$18") = arg0;
    register s16 *out asm("$17") = arg1;
    register func_801A72F0_work *work asm("$6");
    register func_801A72F0_src *src asm("$16");
    register s32 raw asm("$3");
    register s32 i asm("$8");
    register s32 *table asm("$9");
    register s32 count asm("$25");
    register s32 vertexBase asm("$24");
    register s16 *scratch asm("$15");
    register s32 minusOne asm("$19");
    register s32 j asm("$7");
    s16 *p;
    register s32 n asm("$11");
    register s32 nv asm("$4");
    register s32 minusOne2 asm("$10");
    s32 mask;
    register s32 flags asm("$3");
    s32 index;
    MATRIX *m;
    REGALLOC_BARRIER(e);
    REGALLOC_BARRIER(out);

    func_800BD1B4((s32 *)((u8 *)e + 0x60), &e->mtx);
    work = func_800B3698(0x18);
    work->unk4 = -0x10000;
    work->unk0 = 0x10000;
    work->unk14 = *(s32 *)((u8 *)e + 0x7C);
    raw = **(s32 **)((u8 *)e + 0x64);
    work->unk8 = 0;
    work->unkC = 0x1000;
    src = *(func_801A72F0_src **)((u8 *)e + 0x64);
    i = 0;
    table = src->offsets;
    vertexBase = raw + 0x10;
    count = *table++;
    if (count > 0) {
        minusOne = -1;
        scratch = &work->unk10;
        do {
            register s32 *offsets asm("$3") = src->offsets;
            p = (s16 *)((u8 *)offsets + *table);
            __asm__ volatile("addiu %0, $zero, 1" : "=r"(mask));
            flags = work->unk14;
            __asm__ volatile("sllv %0, %0, %1" : "+r"(mask) : "r"(i), "r"(flags));
            table++;
            if (flags & mask) {
                n = *(s16 *)p++;
                REGALLOC_BARRIER(p);
                j = 0;
                if (n > 0) {
                    do {
                        index = *(s16 *)p;
                        p++;

                        m = (MATRIX *)((u8 *)vertexBase + index * 0x30 + 0x10);
                        gte_SetRotMatrix(m);
                        gte_SetTransMatrix(m);
                        nv = *(s16 *)p - 1;
                        p++;
                        if (nv != minusOne) {
                            minusOne2 = -1;
                            do {
                                gte_ldsv0(p);
                                gte_rtps();
                                p += 3;
                                __asm__ volatile("mfc2 $12, $10; nop; sh $12, 0(%0)"
                                                 : : "r"(scratch) : "$12", "memory");
                                if (work->unk10 < work->unk0) {
                                    work->unk0 = work->unk10;
                                }
                                if (work->unk4 < work->unk10) {
                                    work->unk4 = work->unk10;
                                }
                                nv -= 1;
                            } while (nv != minusOne2);
                        }
                        j++;
                    } while (j < n);
                }
            }
            i++;
        } while (i < count);
    }
    out[0] = (u16)work->unk4;
    out[1] = (u16)work->unk0;
    func_800B36B8(0x18);
    func_800BC420((u8 *)e + 0x60);
}

__asm__(".globl func_801A7514\nfunc_801A7514:\n\t.word 0x27BDFFC8\n\t.word 0xAFB20020\n\t.word 0x00809021\n\t.word 0xAFB00018\n\t.word 0x00A08021\n\t.word 0xAFB1001C\n\t.word 0x00C08821\n\t.word 0x2404005C\n\t.word 0xAFBF0030\n\t.word 0xAFB5002C\n\t.word 0xAFB40028\n\t.word 0x0C02CDA6\n\t.word 0xAFB30024\n\t.word 0x02002021\n\t.word 0x00409821\n\t.word 0x02602821\n\t.word 0x0C01049D\n\t.word 0x26500060\n\t.word 0x86220000\n\t.word 0x26440040\n\t.word 0xAE620014\n\t.word 0x86220002\n\t.word 0x02602821\n\t.word 0xAE620018\n\t.word 0x86220004\n\t.word 0x02603021\n\t.word 0x0C00FF09\n\t.word 0xAE62001C\n\t.word 0x3C04800F\n\t.word 0x248402C8\n\t.word 0x02602821\n\t.word 0x0C00FF09\n\t.word 0x02603021\n\t.word 0x02602021\n\t.word 0x02202821\n\t.word 0x0C010121\n\t.word 0x26660020\n\t.word 0x02002021\n\t.word 0x02602821\n\t.word 0x8E620014\n\t.word 0x8E630020\n\t.word 0x8E660024\n\t.word 0x8E670028\n\t.word 0x00431023\n\t.word 0xAE620014\n\t.word 0x8E620018\n\t.word 0x8E63001C\n\t.word 0x00461023\n\t.word 0x00671823\n\t.word 0xAE620018\n\t.word 0x0C02F46D\n\t.word 0xAE63001C\n\t.word 0x24020140\n\t.word 0xA6620048\n\t.word 0x3C02800F\n\t.word 0x8C43085C\n\t.word 0x240200D8\n\t.word 0x26740030\n\t.word 0x02802821\n\t.word 0x3C118010\n\t.word 0xA6600044\n\t.word 0xA6600046\n\t.word 0xA662004A\n\t.word 0xAE630034\n\t.word 0x8E420028\n\t.word 0x3C158010\n\t.word 0xAE600058\n\t.word 0xAE62004C\n\t.word 0x3C028010\n\t.word 0x8E43007C\n\t.word 0x8C42A4FC\n\t.word 0x8E24A5F0\n\t.word 0x8EA6A5E8\n\t.word 0x24070004\n\t.word 0xAE630050\n\t.word 0xAE620040\n\t.word 0xAFA40010\n\t.word 0x8E040004\n\t.word 0x0C02EC6D\n\t.word 0x24C60044\n\t.word 0x02002021\n\t.word 0x0C02F108\n\t.word 0xAE22A5F0\n\t.word 0x8E500078\n\t.word 0x00000000\n\t.word 0x12000010\n\t.word 0x02002021\n\t.word 0x02602821\n\t.word 0x2402FFFF\n\t.word 0x0C02F46D\n\t.word 0xACA20050\n\t.word 0x02802821\n\t.word 0x8E22A5F0\n\t.word 0x8EA6A5E8\n\t.word 0x24070004\n\t.word 0xAFA20010\n\t.word 0x8E040004\n\t.word 0x0C02EC6D\n\t.word 0x24C60044\n\t.word 0x02002021\n\t.word 0x0C02F108\n\t.word 0xAE22A5F0\n\t.L801A76AC:\n\t.word 0x0C02CDAE\n\t.word 0x2404005C\n\t.word 0x8FBF0030\n\t.word 0x8FB5002C\n\t.word 0x8FB40028\n\t.word 0x8FB30024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0038\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1C8 */

#include "psxsdk/libgte.h"

typedef struct {
    MATRIX m;
    void *unk20;
    s16 unk24;
    s16 unk26;
    s32 unk28;
    s32 unk2C;
} Work_801A76DC;

extern MATRIX D_800F02C8;
extern void *D_801BCBA8;
extern void *D_801BD0D0__b3c __asm__("D_801BD0D0");
extern s32 func_801A56F8(void *, void *, void *);
extern void func_801A4DC8(void);

s32 func_801A76DC(u8 *arg0) {
    Work_801A76DC sp;

    sp.m.m[2][2] = 0x1000;
    sp.m.m[1][1] = 0x1000;
    sp.m.m[0][0] = 0x1000;
    sp.m.m[2][1] = 0;
    sp.m.m[2][0] = 0;
    sp.m.m[1][2] = 0;
    sp.m.m[1][0] = 0;
    sp.m.m[0][2] = 0;
    sp.m.m[0][1] = 0;
    sp.m.t[0] = *(s16 *)(arg0 + 0xC);
    sp.m.t[1] = *(s16 *)(arg0 + 0xE);
    sp.m.t[2] = *(s16 *)(arg0 + 0x10);
    CompMatrix(&D_800F02C8, &sp.m, &sp.m);
    sp.unk24 = -0x80;
    sp.unk20 = &D_801BCBA8;
    sp.unk2C = (s32)D_801BD0D0__b3c + 0xAB10;
    return (func_801A56F8(arg0 + 0x14, &func_801A4DC8, &sp) == 0) * 2;
}

__asm__(".globl func_801A7798\nfunc_801A7798:\n\t.word 0x27BDFFD8\n\t.word 0xAFB3001C\n\t.word 0x00809821\n\t.word 0x24040098\n\t.word 0xAFBF0020\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0x0C02CDA6\n\t.word 0xAFB00010\n\t.word 0x00408821\n\t.word 0x26320078\n\t.word 0x02403021\n\t.word 0x92640017\n\t.word 0x8665001A\n\t.word 0x00042600\n\t.word 0x0C069871\n\t.word 0x00042503\n\t.word 0x26300058\n\t.word 0x92640016\n\t.word 0x02002821\n\t.word 0x00042600\n\t.word 0x0C069266\n\t.word 0x00042503\n\t.word 0x02002021\n\t.word 0x0C010099\n\t.word 0x02402821\n\t.word 0x3C04800F\n\t.word 0x8662000C\n\t.word 0x248402C8\n\t.word 0xAE22006C\n\t.word 0x8662000E\n\t.word 0x02002821\n\t.word 0xAE220070\n\t.word 0x86620010\n\t.word 0x02003021\n\t.word 0x0C00FF09\n\t.word 0xAE220074\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x02202021\n\t.word 0x3C02801B\n\t.word 0x2442DFD4\n\t.word 0x3C10801C\n\t.word 0xAC820000\n\t.word 0x3C028010\n\t.word 0x8C45A5E8\n\t.word 0x8E07CAE8\n\t.word 0x24060002\n\t.word 0xAC80001C\n\t.word 0x0C032F1A\n\t.word 0x24A50044\n\t.word 0x24040098\n\t.word 0x0C02CDAE\n\t.word 0xAE02CAE8\n\t.word 0x3C02801B\n\t.word 0x8C428EE4\n\t.word 0x00000000\n\t.word 0x14400019\n\t.word 0x00001021\n\t.word 0x96620014\n\t.word 0x00000000\n\t.word 0x2442FFFF\n\t.word 0xA6620014\n\t.word 0x00021400\n\t.word 0x10400011\n\t.word 0x00001021\n\t.word 0x92630016\n\t.word 0x92650018\n\t.word 0x92640017\n\t.word 0x92660019\n\t.word 0x00651821\n\t.word 0xA2630016\n\t.word 0x9663000E\n\t.word 0x96650012\n\t.word 0x00862021\n\t.word 0xA2640017\n\t.word 0x00A02021\n\t.word 0x00651821\n\t.word 0x24840014\n\t.word 0xA663000E\n\t.word 0x08069E3B\n\t.word 0xA6640012\n\t.L801A78E8:\n\t.word 0x24020002\n\t.L801A78EC:\n\t.word 0x8FBF0020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x174 */

typedef struct {
    /* 0x00 */ u8 pad00[0xC];
    /* 0x0C */ u16 unkC;
    /* 0x0E */ u16 unkE;
    /* 0x10 */ u16 unk10;
    /* 0x12 */ u16 unk12;
    /* 0x14 */ u16 unk14;
} func_801A790C_ent;

typedef struct {
    /* 0x00 */ void *unk0;
    /* 0x04 */ u16 unk4;
    /* 0x06 */ u8 pad06[0x1E];
    /* 0x24 */ u16 unk24;
} func_801A790C_prim;

extern u8 D_801A9728[];
extern void *D_801BCAE8;

s32 func_801A790C(func_801A790C_ent *arg0) {
    extern void *func_800B3698(s32);
    extern void func_800B36B8(s32);
    extern void func_800C96E4(void *, s32, s32);
    extern void *func_800C9E10(void *, void *, s32, void *);
    extern void *D_800FA5E8;
    extern s32 D_801A8EE4;

    func_801A790C_prim *prim;
    void *head;
    u16 frame;
    s32 limit = 0xF0000;
    u16 next;

    func_800C96E4((void *)((u8 *)arg0 + 0xC), 0x1000, -0x400);
    prim = func_800B3698(0xB4);
    prim->unk0 = &D_801A9728;
    frame = arg0->unk12;
    prim->unk24 = 0;
    prim->unk4 = frame;
    head = D_801BCAE8;
    D_801BCAE8 = func_800C9E10((void *)prim, (u8 *)D_800FA5E8 + 0x44, 2, (void *)head);
    func_800B36B8(0xB4);
    if (D_801A8EE4 != 0) {
        return 0;
    }
    next = arg0->unk12 + 1;
    frame = (u16)((next << 0x10) >= limit + 1) * 2;
    arg0->unk12 = next;
    arg0->unkE = (u16)(arg0->unkE + arg0->unk14);
    return frame;
}

u8 *func_801A79D4(s32 x, s32 y, s32 z, s32 scale, u8 *prim) {
    typedef struct {
        u8 pad[0x20];
        u8 *unk20;
    } GfxStub;
    extern GfxStub *D_800FA5E8;
    GfxStub *gfx;
    s8 x8 = (s8)((x * scale) >> 12);
    s8 y8 = (s8)((y * scale) >> 12);
    s8 z8 = (s8)((z * scale) >> 12);

    *(u16 *)(prim + 0x14) = 0x140;
    *(u16 *)(prim + 0x0C) = 0x140;
    *(u16 *)(prim + 0x16) = 0xD8;
    *(u16 *)(prim + 0x12) = 0xD8;
    prim[3] = 5;
    prim[7] = 0x2A;
    *(u16 *)(prim + 0x08) = 0;
    *(u16 *)(prim + 0x10) = 0;
    *(u16 *)(prim + 0x0E) = 0;
    *(u16 *)(prim + 0x0A) = 0;
    prim[4] = x8;
    prim[5] = y8;
    prim[6] = z8;
    gfx = D_800FA5E8;
    *(u32 *)prim = (*(u32 *)prim & 0xFF000000) | ((u32)gfx->unk20 & 0xFFFFFF);
    gfx->unk20 = (u8 *)(((u32)gfx->unk20 & 0xFF000000) | ((u32)prim & 0xFFFFFF));
    return prim + 0x18;
}

void func_801A7A90(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, u8 *arg7) {
    s32 adjusted; // set inside the scale expression to keep the generated code matching
    s32 limit;

    if (arg0 < arg4) {
        func_801A79D4(arg1, arg2, arg3, ((arg0 + 1) << 12) / arg4, arg7);
    } else {
        limit = arg5 + arg4;
        if (arg0 < limit) {
            func_801A79D4(arg1, arg2, arg3, 0x1000, arg7);
        } else {
            func_801A79D4(arg1, arg2, arg3, 0x1000 - (((arg0 - (adjusted = limit - 1)) << 12) / arg6), arg7);
        }
    }
}

__asm__(".globl func_801A7B44\nfunc_801A7B44:\n\t.word 0x27BDFF68\n\t.word 0xAFB40088\n\t.word 0x0080A021\n\t.word 0xAFBF0094\n\t.word 0xAFB60090\n\t.word 0xAFB5008C\n\t.word 0xAFB30084\n\t.word 0xAFB20080\n\t.word 0xAFB1007C\n\t.word 0xAFB00078\n\t.word 0x8685000C\n\t.word 0x00000000\n\t.word 0x28A2000C\n\t.word 0x10400009\n\t.word 0x3C032AAA\n\t.word 0x3463AAAB\n\t.word 0x000510C0\n\t.word 0x00451021\n\t.word 0x00021180\n\t.word 0x00451023\n\t.word 0x00021080\n\t.word 0x08069EF5\n\t.word 0x00430018\n\t.L801A7BA0:\n\t.word 0x28A200E7\n\t.word 0x14400012\n\t.word 0x3C03801C\n\t.word 0x3C042AAA\n\t.word 0x3484AAAB\n\t.word 0x240300F3\n\t.word 0x00651823\n\t.word 0x000310C0\n\t.word 0x00431021\n\t.word 0x00021180\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x00440018\n\t.L801A7BD4:\n\t.word 0x3C04801C\n\t.word 0x000217C3\n\t.word 0x00005010\n\t.word 0x000A1843\n\t.word 0x00621823\n\t.word 0x08069EFE\n\t.word 0xAC83CBA4\n\t.L801A7BF0:\n\t.word 0x240208FC\n\t.word 0xAC62CBA4\n\t.L801A7BF8:\n\t.word 0x8682000C\n\t.word 0x00000000\n\t.word 0x2453FFC9\n\t.word 0x2E620007\n\t.word 0x10400025\n\t.word 0x00000000\n\t.word 0x16600014\n\t.word 0x3C11801C\n\t.word 0x26840060\n\t.word 0x24050001\n\t.word 0x0C068311\n\t.word 0x00A03021\n\t.word 0x3C04801C\n\t.word 0x2484CB08\n\t.word 0x2406034C\n\t.word 0x3C02801C\n\t.word 0x8C45D0D0\n\t.word 0x24070001\n\t.word 0x0C02CA80\n\t.word 0x24A51BBC\n\t.word 0x3C02801B\n\t.word 0x8C428EE4\n\t.word 0x00000000\n\t.word 0x14400003\n\t.word 0x3C11801C\n\t.word 0x0C06887A\n\t.word 0x00000000\n\t.L801A7C64:\n\t.word 0x8E24CAF4\n\t.word 0x26900060\n\t.word 0x02002821\n\t.word 0x0C068240\n\t.word 0x2484009C\n\t.word 0x2E620005\n\t.word 0x10400008\n\t.word 0x3C02801B\n\t.word 0x8C428EE4\n\t.word 0x00000000\n\t.word 0x14400004\n\t.word 0x02002821\n\t.word 0x8E24CAF4\n\t.word 0x0C068334\n\t.word 0x2484009C\n\t.L801A7CA0:\n\t.word 0x8682000C\n\t.word 0x00000000\n\t.word 0x2453FFC0\n\t.word 0x2E62000F\n\t.word 0x10400027\n\t.word 0x00000000\n\t.word 0x16600007\n\t.word 0x00002021\n\t.word 0x3C04801C\n\t.word 0x24849AE0\n\t.word 0x26850168\n\t.word 0x0C0694A7\n\t.word 0x240600E0\n\t.word 0x00002021\n\t.L801A7CD8:\n\t.word 0x0C069285\n\t.word 0x27A50020\n\t.word 0x3C02801C\n\t.word 0x8C44CAF4\n\t.word 0x0C031B7B\n\t.word 0x27A50050\n\t.word 0x3C04800F\n\t.word 0x248402C8\n\t.word 0x27A50020\n\t.word 0x87A20050\n\t.word 0x87A30054\n\t.word 0x00A03021\n\t.word 0xAFA00038\n\t.word 0xAFA20034\n\t.word 0x0C00FF09\n\t.word 0xAFA3003C\n\t.word 0x26840168\n\t.word 0x3C05801A\n\t.word 0x24A54DC8\n\t.word 0x27A60020\n\t.word 0x3C02801C\n\t.word 0x2442CBA8\n\t.word 0xAFA20040\n\t.word 0x3C02801C\n\t.word 0x8C42D0D0\n\t.word 0x3403AB10\n\t.word 0xA7A00044\n\t.word 0x00431021\n\t.word 0x0C0695BE\n\t.word 0xAFA2004C\n\t.L801A7D50:\n\t.word 0x8682000C\n\t.word 0x00000000\n\t.word 0x2453FFBF\n\t.word 0x2E620008\n\t.word 0x10400033\n\t.word 0x00000000\n\t.word 0x0C02CDA6\n\t.word 0x24040080\n\t.word 0x24050025\n\t.word 0x00003021\n\t.word 0x3C03801C\n\t.word 0x00408021\n\t.word 0x8C64CAF4\n\t.word 0x0C02CE58\n\t.word 0x26070078\n\t.word 0x00132600\n\t.word 0x00042403\n\t.word 0x26110058\n\t.word 0x0C069285\n\t.word 0x02202821\n\t.word 0x3C04800F\n\t.word 0x248402C8\n\t.word 0x02202821\n\t.word 0x9602007A\n\t.word 0x86030078\n\t.word 0x8607007C\n\t.word 0x02203021\n\t.word 0xAE000070\n\t.word 0x00021023\n\t.word 0xA6020060\n\t.word 0xAE03006C\n\t.word 0x0C00FF09\n\t.word 0xAE070074\n\t.word 0x0C0101A9\n\t.word 0x02202021\n\t.word 0x0C0101CD\n\t.word 0x02202021\n\t.word 0x02002021\n\t.word 0x24060002\n\t.word 0x3C10801C\n\t.word 0x3C02801B\n\t.word 0x244298E8\n\t.word 0xAC820000\n\t.word 0x240200F0\n\t.word 0xAC82001C\n\t.word 0x3C028010\n\t.word 0xAC800008\n\t.word 0x8E07CAE8\n\t.word 0x8C45A5E8\n\t.word 0x00131240\n\t.word 0xAC82000C\n\t.word 0x0C032F1A\n\t.word 0x24A50044\n\t.word 0x24040080\n\t.word 0x0C02CDAE\n\t.word 0xAE02CAE8\n\t.L801A7E30:\n\t.word 0x8682000C\n\t.word 0x00000000\n\t.word 0x2453FFB8\n\t.word 0x2E62001C\n\t.word 0x10400017\n\t.word 0x00000000\n\t.word 0x16600006\n\t.word 0x3C11801C\n\t.word 0x26840060\n\t.word 0x24050001\n\t.word 0x0C068311\n\t.word 0x00A03021\n\t.word 0x3C11801C\n\t.L801A7E64:\n\t.word 0x8E24CAF4\n\t.word 0x26900060\n\t.word 0x02002821\n\t.word 0x0C068240\n\t.word 0x2484009C\n\t.word 0x2E62001A\n\t.word 0x10400008\n\t.word 0x3C02801B\n\t.word 0x8C428EE4\n\t.word 0x00000000\n\t.word 0x14400004\n\t.word 0x02002821\n\t.word 0x8E24CAF4\n\t.word 0x0C068334\n\t.word 0x2484009C\n\t.L801A7EA0:\n\t.word 0x8695000C\n\t.word 0x00000000\n\t.word 0x26B3FFAB\n\t.word 0x2E62001E\n\t.word 0x10400029\n\t.word 0x00000000\n\t.word 0x16600010\n\t.word 0x00009021\n\t.word 0x27B10058\n\t.word 0x02202821\n\t.word 0x3C03801B\n\t.word 0x2462E264\n\t.word 0x8C70E264\n\t.word 0x2442FFE8\n\t.word 0x02028021\n\t.word 0x0C069B6C\n\t.word 0x02002021\n\t.word 0x02002021\n\t.word 0x0C069B6C\n\t.word 0x02202821\n\t.word 0x26840058\n\t.word 0x0C069BAA\n\t.word 0x02202821\n\t.L801A7EFC:\n\t.word 0x2E620016\n\t.word 0x14400003\n\t.word 0x26900058\n\t.word 0x26A2FF95\n\t.word 0x00029240\n\t.L801A7F10:\n\t.word 0x02002021\n\t.word 0x24050800\n\t.word 0x00003021\n\t.word 0x00133A40\n\t.word 0x00138940\n\t.word 0xAFB10010\n\t.word 0x0C069A96\n\t.word 0xAFB20014\n\t.word 0x2E62000B\n\t.word 0x14400008\n\t.word 0x02002021\n\t.word 0x2405FC00\n\t.word 0x24060200\n\t.word 0x26A7FFA0\n\t.word 0x00073A40\n\t.word 0xAFB10010\n\t.word 0x0C069A96\n\t.word 0xAFB20014\n\t.L801A7F58:\n\t.word 0x8682000C\n\t.word 0x00000000\n\t.word 0x2453FF8D\n\t.word 0x2E620050\n\t.word 0x104000F9\n\t.word 0x00131B00\n\t.word 0x3C02CCCC\n\t.word 0x3442CCCD\n\t.word 0x00620019\n\t.word 0x00005010\n\t.word 0x000A1182\n\t.word 0x16600030\n\t.word 0x24560019\n\t.word 0x8682000E\n\t.word 0x00000000\n\t.word 0x0262102A\n\t.word 0x10400011\n\t.word 0x00009021\n\t.word 0x24110010\n\t.L801A7FA4:\n\t.word 0x02918021\n\t.word 0x8E040000\n\t.word 0x0C069CBC\n\t.word 0x26050014\n\t.word 0x8E030000\n\t.word 0x00000000\n\t.word 0x94620000\n\t.word 0x00000000\n\t.word 0x3442000C\n\t.word 0xA4620000\n\t.word 0x8682000E\n\t.word 0x26520001\n\t.word 0x0242102A\n\t.word 0x1440FFF2\n\t.word 0x26310018\n\t.L801A7FE0:\n\t.word 0x3C04801B\n\t.word 0x2484E24C\n\t.word 0x26850168\n\t.word 0x0C0694A7\n\t.word 0x24060244\n\t.word 0x3C04801C\n\t.word 0x2484CB28\n\t.word 0x24060018\n\t.word 0x3C10801C\n\t.word 0x8E05D0D0\n\t.word 0x24070020\n\t.word 0x0C02CA80\n\t.word 0x24A5153C\n\t.word 0x3C04801C\n\t.word 0x2484CB18\n\t.word 0x2406001C\n\t.word 0x8E05D0D0\n\t.word 0x24070020\n\t.word 0x0C02CA80\n\t.word 0x24A5183C\n\t.word 0x3C04801C\n\t.word 0x2484CAF8\n\t.word 0x24060714\n\t.word 0x8E05D0D0\n\t.word 0x0C02CA80\n\t.word 0x24070003\n\t.L801A8048:\n\t.word 0x2E620004\n\t.word 0x10400057\n\t.word 0x24120008\n\t.L801A8054:\n\t.word 0x3C04801C\n\t.word 0x2484CB28\n\t.word 0x3C05801A\n\t.word 0x0C02CAA1\n\t.word 0x24A5790C\n\t.word 0x00408821\n\t.word 0x1220001D\n\t.word 0x00000000\n\t.word 0x0C011F3D\n\t.word 0xA6200012\n\t.word 0x0C011F3D\n\t.word 0x00408021\n\t.word 0x02002021\n\t.word 0x304207FF\n\t.word 0x34450800\n\t.word 0x0C069856\n\t.word 0x2626000C\n\t.word 0x9622000C\n\t.word 0x96830058\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA622000C\n\t.word 0x96220010\n\t.word 0x9683005C\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA6220010\n\t.word 0x9682005A\n\t.word 0x2652FFFF\n\t.word 0x0C011F3D\n\t.word 0xA622000E\n\t.word 0x3042007F\n\t.word 0x00021023\n\t.word 0x2442FF80\n\t.word 0x1640FFDD\n\t.word 0xA6220014\n\t.L801A80E4:\n\t.word 0x24120008\n\t.L801A80E8:\n\t.word 0x3C04801C\n\t.word 0x2484CB18\n\t.word 0x3C05801A\n\t.word 0x0C02CAA1\n\t.word 0x24A57798\n\t.word 0x00408821\n\t.word 0x1220002A\n\t.word 0x00000000\n\t.word 0x0C011F3D\n\t.word 0xA6200014\n\t.word 0x0C011F3D\n\t.word 0x00408021\n\t.word 0x02002021\n\t.word 0x304207FF\n\t.word 0x34450800\n\t.word 0x0C069856\n\t.word 0x2626000C\n\t.word 0x9622000C\n\t.word 0x96830058\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA622000C\n\t.word 0x96220010\n\t.word 0x9683005C\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA6220010\n\t.word 0x9682005A\n\t.word 0x2652FFFF\n\t.word 0x0C011F3D\n\t.word 0xA622000E\n\t.word 0x3042007F\n\t.word 0x00021023\n\t.word 0x2442FF80\n\t.word 0x0C011F3D\n\t.word 0xA6220012\n\t.word 0x000212C0\n\t.word 0x000213C3\n\t.word 0x24420800\n\t.word 0x0C011F3D\n\t.word 0xA622001A\n\t.word 0x0C011F3D\n\t.word 0xA2220016\n\t.word 0x0C011F3D\n\t.word 0xA2220017\n\t.word 0x0C011F3D\n\t.word 0xA2220018\n\t.word 0x1640FFD0\n\t.word 0xA2220019\n\t.L801A81AC:\n\t.word 0xA7A0006C\n\t.word 0xA7A00068\n\t.word 0x8682000E\n\t.word 0x00000000\n\t.word 0x1840003D\n\t.word 0x00009021\n\t.word 0x24150010\n\t.word 0x02958021\n\t.L801A81CC:\n\t.word 0x3C02801B\n\t.word 0x8C428EE4\n\t.word 0x8E110000\n\t.word 0x1440001A\n\t.word 0x2AC20800\n\t.word 0x10400007\n\t.word 0x00000000\n\t.word 0x0C00FB59\n\t.word 0x00162043\n\t.word 0x96030006\n\t.word 0x00021040\n\t.word 0x0806A090\n\t.word 0x00621823\n\t.L801A8200:\n\t.word 0x0C00FB59\n\t.word 0x00162043\n\t.word 0x24031000\n\t.word 0x00621023\n\t.word 0x00420018\n\t.word 0x00005012\n\t.word 0x000A1303\n\t.word 0x00000000\n\t.word 0x00420018\n\t.word 0x96030006\n\t.word 0x00000000\n\t.word 0x2463F000\n\t.word 0x00005012\n\t.word 0x000A1303\n\t.word 0x00021040\n\t.word 0x00621821\n\t.L801A8240:\n\t.word 0xA623001E\n\t.L801A8244:\n\t.word 0x8622001E\n\t.word 0x00000000\n\t.word 0xAE220058\n\t.word 0x32420001\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x9602000C\n\t.word 0x0806A09D\n\t.word 0x24420100\n\t.L801A8268:\n\t.word 0x9602000C\n\t.word 0x00000000\n\t.word 0x2442FF00\n\t.L801A8274:\n\t.word 0xA602000C\n\t.word 0x02202021\n\t.word 0x2605000C\n\t.word 0x27A60068\n\t.word 0x86020014\n\t.word 0x86030016\n\t.word 0x26B50018\n\t.word 0x00431021\n\t.word 0x00021043\n\t.word 0x0C069D45\n\t.word 0xA7A2006A\n\t.word 0x8682000E\n\t.word 0x26520001\n\t.word 0x0242102A\n\t.word 0x1440FFC7\n\t.word 0x02958021\n\t.L801A82B4:\n\t.word 0x00002021\n\t.word 0x0C069285\n\t.word 0x27A50020\n\t.word 0x3C04800F\n\t.word 0x248402C8\n\t.word 0x86820058\n\t.word 0x27A50020\n\t.word 0xAFA00038\n\t.word 0xAFA20034\n\t.word 0x8682005C\n\t.word 0x00A03021\n\t.word 0x0C00FF09\n\t.word 0xAFA2003C\n\t.word 0x00131900\n\t.word 0x2402FF80\n\t.word 0xA7A20044\n\t.word 0x3C02801B\n\t.word 0x24428EDC\n\t.word 0xAFA20040\n\t.word 0x3C02801C\n\t.word 0x8C42D0D0\n\t.word 0x2673FFE6\n\t.word 0xA7A30046\n\t.word 0x3403AB10\n\t.word 0x00431021\n\t.word 0xAFA2004C\n\t.word 0x2E620064\n\t.word 0x10400005\n\t.word 0x02730018\n\t.word 0x00005012\n\t.word 0x000A1102\n\t.word 0x0806A0CF\n\t.word 0xA7A20048\n\t.L801A8338:\n\t.word 0xA7A00048\n\t.L801A833C:\n\t.word 0x26840168\n\t.word 0x3C05801A\n\t.word 0x24A54DC8\n\t.word 0x0C0695BE\n\t.word 0x27A60020\n\t.L801A8350:\n\t.word 0x8682000C\n\t.word 0x00000000\n\t.word 0x2453FF3D\n\t.word 0x2E620028\n\t.word 0x1040009E\n\t.word 0x00131B00\n\t.word 0x3C02CCCC\n\t.word 0x3442CCCD\n\t.word 0x00620019\n\t.word 0x00005010\n\t.word 0x000A1142\n\t.word 0x16600019\n\t.word 0x24510033\n\t.word 0x3C04801C\n\t.word 0x2484CB18\n\t.word 0x2406001C\n\t.word 0x3C02801C\n\t.word 0x8C45D0D0\n\t.word 0x24070020\n\t.word 0x0C02CA80\n\t.word 0x24A5183C\n\t.word 0x0C06989C\n\t.word 0x00000000\n\t.word 0x3C04801B\n\t.word 0x248468A4\n\t.word 0x26850168\n\t.word 0x0C0694A7\n\t.word 0x24060258\n\t.word 0x3C02801C\n\t.word 0x8C44CAF4\n\t.word 0x00000000\n\t.word 0x94820000\n\t.word 0x9483009C\n\t.word 0x34420004\n\t.word 0x34630004\n\t.word 0xA4820000\n\t.word 0xA483009C\n\t.L801A83E4:\n\t.word 0xA7A00074\n\t.word 0xA7A00070\n\t.word 0x8682000E\n\t.word 0x00000000\n\t.word 0x18400024\n\t.word 0x00008021\n\t.word 0x00111080\n\t.word 0x2452E000\n\t.word 0x24110010\n\t.word 0x02911821\n\t.L801A840C:\n\t.word 0x94620006\n\t.word 0x8C640000\n\t.word 0x00521021\n\t.word 0xA482001E\n\t.word 0x00021400\n\t.word 0x00021403\n\t.word 0xAC820058\n\t.word 0x32020001\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x9462000C\n\t.word 0x0806A113\n\t.word 0x24420100\n\t.L801A8440:\n\t.word 0x9462000C\n\t.word 0x00000000\n\t.word 0x2442FF00\n\t.L801A844C:\n\t.word 0xA462000C\n\t.word 0x2465000C\n\t.word 0x27A60070\n\t.word 0x84620014\n\t.word 0x84630016\n\t.word 0x26310018\n\t.word 0x00431021\n\t.word 0x00021043\n\t.word 0x0C069D45\n\t.word 0xA7A20072\n\t.word 0x8682000E\n\t.word 0x26100001\n\t.word 0x0202102A\n\t.word 0x1440FFE2\n\t.word 0x02911821\n\t.L801A8488:\n\t.word 0x3C02801B\n\t.word 0x8C428EE4\n\t.word 0x00000000\n\t.word 0x14400034\n\t.word 0x00002021\n\t.word 0x24120002\n\t.L801A84A0:\n\t.word 0x3C04801C\n\t.word 0x2484CB18\n\t.word 0x3C05801A\n\t.word 0x0C02CAA1\n\t.word 0x24A57798\n\t.word 0x00408821\n\t.word 0x1220002A\n\t.word 0x2402000A\n\t.word 0x0C011F3D\n\t.word 0xA6220014\n\t.word 0x0C011F3D\n\t.word 0x00408021\n\t.word 0x02002021\n\t.word 0x304207FF\n\t.word 0x34450800\n\t.word 0x0C069856\n\t.word 0x2626000C\n\t.word 0x9622000C\n\t.word 0x96830058\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA622000C\n\t.word 0x96220010\n\t.word 0x9683005C\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA6220010\n\t.word 0x9682005A\n\t.word 0x2652FFFF\n\t.word 0x2442F800\n\t.word 0x0C011F3D\n\t.word 0xA622000E\n\t.word 0x3042007F\n\t.word 0x24420100\n\t.word 0x0C011F3D\n\t.word 0xA6220012\n\t.word 0x000212C0\n\t.word 0x000213C3\n\t.word 0x24420800\n\t.word 0x0C011F3D\n\t.word 0xA622001A\n\t.word 0x0C011F3D\n\t.word 0xA2220016\n\t.word 0x0C011F3D\n\t.word 0xA2220017\n\t.word 0x0C011F3D\n\t.word 0xA2220018\n\t.word 0x1640FFD0\n\t.word 0xA2220019\n\t.L801A8564:\n\t.word 0x00002021\n\t.L801A8568:\n\t.word 0x0C069285\n\t.word 0x27A50020\n\t.word 0x3C04800F\n\t.word 0x248402C8\n\t.word 0x86820058\n\t.word 0x27A50020\n\t.word 0xAFA00038\n\t.word 0xAFA20034\n\t.word 0x8682005C\n\t.word 0x00A03021\n\t.word 0x0C00FF09\n\t.word 0xAFA2003C\n\t.word 0x26840168\n\t.word 0x3C05801A\n\t.word 0x24A54DC8\n\t.word 0x27A60020\n\t.word 0x24020100\n\t.word 0xA7A20044\n\t.word 0x3C02801C\n\t.word 0x2442CBA8\n\t.word 0xAFA20040\n\t.word 0x3C02801C\n\t.word 0x8C42D0D0\n\t.word 0x3403AB10\n\t.word 0x00431021\n\t.word 0x0C0695BE\n\t.word 0xAFA2004C\n\t.word 0x0806A1E4\n\t.word 0x00000000\n\t.L801A85DC:\n\t.word 0x24020028\n\t.word 0x16620030\n\t.word 0x2E620031\n\t.word 0x8682000E\n\t.word 0x00000000\n\t.word 0x1840001D\n\t.word 0x00004021\n\t.word 0x24090010\n\t.L801A85FC:\n\t.word 0x02891821\n\t.word 0x8C640000\n\t.word 0x00000000\n\t.word 0x94820000\n\t.word 0x00000000\n\t.word 0x3042FFF3\n\t.word 0xA4820000\n\t.word 0x8C620000\n\t.word 0x88640007\n\t.word 0x98640004\n\t.word 0x8865000B\n\t.word 0x98650008\n\t.word 0xA844001F\n\t.word 0xB844001C\n\t.word 0xA8450023\n\t.word 0xB8450020\n\t.word 0x8C630000\n\t.word 0x00000000\n\t.word 0x9462001E\n\t.word 0x00000000\n\t.word 0x2442F000\n\t.word 0xA462001E\n\t.word 0x8682000E\n\t.word 0x25080001\n\t.word 0x0102102A\n\t.word 0x1440FFE6\n\t.word 0x25290018\n\t.L801A8668:\n\t.word 0x3C02801C\n\t.word 0x8C44CAF4\n\t.word 0x00000000\n\t.word 0x94820000\n\t.word 0x9483009C\n\t.word 0x3042FFFB\n\t.word 0x3063FFFB\n\t.word 0xA4820000\n\t.word 0x0C0698A9\n\t.word 0xA483009C\n\t.word 0x3C03801C\n\t.word 0x2462CB18\n\t.word 0xAC400004\n\t.word 0x0806A1E4\n\t.word 0xAC60CB18\n\t.L801A86A4:\n\t.word 0x1040003A\n\t.word 0x3C02801B\n\t.word 0x8C428EE4\n\t.word 0x00000000\n\t.word 0x14400036\n\t.word 0x00000000\n\t.word 0x8682000E\n\t.word 0x00000000\n\t.word 0x1840001F\n\t.word 0x00008821\n\t.word 0x24120010\n\t.L801A86D0:\n\t.word 0x02928021\n\t.word 0x8E020000\n\t.word 0x00000000\n\t.word 0x9443001E\n\t.word 0x00000000\n\t.word 0x24630200\n\t.word 0xA443001E\n\t.word 0x24020030\n\t.word 0x1662000F\n\t.word 0x3C04801C\n\t.word 0x2484CAF8\n\t.word 0x3C05801A\n\t.word 0x0C02CAA1\n\t.word 0x24A576DC\n\t.word 0x8E040000\n\t.word 0x00408021\n\t.word 0x0C031B7B\n\t.word 0x2605000C\n\t.word 0x3C04801C\n\t.word 0x2484AF68\n\t.word 0x26050014\n\t.word 0x240601C0\n\t.word 0x0C0694A7\n\t.word 0xA600000E\n\t.L801A8730:\n\t.word 0x8682000E\n\t.word 0x26310001\n\t.word 0x0222102A\n\t.word 0x1440FFE4\n\t.word 0x26520018\n\t.L801A8744:\n\t.word 0x2402002E\n\t.word 0x16620007\n\t.word 0x24020030\n\t.word 0x3C04801B\n\t.word 0x2484969C\n\t.word 0x00002821\n\t.word 0x0C0311D9\n\t.word 0x24060080\n\t.word 0x24020030\n\t.L801A8768:\n\t.word 0x16620009\n\t.word 0x3C02801C\n\t.word 0x8C42CAF0\n\t.word 0x00000000\n\t.word 0x8C420004\n\t.word 0x00000000\n\t.word 0x8C440008\n\t.word 0x90450010\n\t.word 0x0C030036\n\t.word 0x00000000\n\t.L801A8790:\n\t.word 0x8682000C\n\t.word 0x00000000\n\t.word 0x2453FF1D\n\t.word 0x2E620010\n\t.word 0x1040000E\n\t.word 0x02602021\n\t.word 0x240500F0\n\t.word 0x00A03021\n\t.word 0x00A03821\n\t.word 0x24030006\n\t.word 0x3C10801C\n\t.word 0x8E08CAE8\n\t.word 0x24020004\n\t.word 0xAFA30010\n\t.word 0xAFA20014\n\t.word 0xAFA30018\n\t.word 0x0C069EA4\n\t.word 0xAFA8001C\n\t.word 0xAE02CAE8\n\t.L801A87DC:\n\t.word 0x8683000C\n\t.word 0x24020021\n\t.word 0x14620006\n\t.word 0x24020023\n\t.word 0x3C03801C\n\t.word 0x2462D0C0\n\t.word 0xAC400004\n\t.word 0x0806A211\n\t.word 0xAC60D0C0\n\t.L801A8800:\n\t.word 0x10620009\n\t.word 0x24020036\n\t.word 0x1462000E\n\t.word 0x00000000\n\t.word 0x0C0697D3\n\t.word 0x00000000\n\t.word 0x1040000A\n\t.word 0x00001021\n\t.word 0x0806A244\n\t.word 0x00000000\n\t.L801A8828:\n\t.word 0x240402C0\n\t.word 0x00003021\n\t.word 0x3C02801C\n\t.word 0x8C42D0D0\n\t.word 0x3405B1B8\n\t.word 0x0C06979A\n\t.word 0x00452821\n\t.L801A8844:\n\t.word 0x8683000C\n\t.word 0x240200EB\n\t.word 0x14620010\n\t.word 0x24040168\n\t.word 0x3C10801C\n\t.word 0x8E05D0D0\n\t.word 0x24060001\n\t.word 0x0C06979A\n\t.word 0x24A51F08\n\t.word 0x24040169\n\t.word 0x8E05D0D0\n\t.word 0x24060001\n\t.word 0x0C06979A\n\t.word 0x24A51F08\n\t.word 0x2404016A\n\t.word 0x8E05D0D0\n\t.word 0x00003021\n\t.word 0x0C06979A\n\t.word 0x24A51F08\n\t.L801A8890:\n\t.word 0x0C0697A8\n\t.word 0x00000000\n\t.word 0x8683000C\n\t.word 0x00000000\n\t.word 0x14600004\n\t.word 0x24020037\n\t.word 0x3C04801B\n\t.word 0x0806A235\n\t.word 0x24849108\n\t.L801A88B4:\n\t.word 0x14620004\n\t.word 0x24020073\n\t.word 0x3C04801B\n\t.word 0x0806A235\n\t.word 0x248491C8\n\t.L801A88C8:\n\t.word 0x14620005\n\t.word 0x3C04801B\n\t.word 0x248494B0\n\t.L801A88D4:\n\t.word 0x00002821\n\t.word 0x0C0311D9\n\t.word 0x24060080\n\t.L801A88E0:\n\t.word 0x8682000C\n\t.word 0x9683000C\n\t.word 0x284200F3\n\t.word 0x14400006\n\t.word 0x24620001\n\t.word 0x0C069831\n\t.word 0x24040002\n\t.word 0x14400004\n\t.word 0x24020002\n\t.word 0x24020133\n\t.L801A8908:\n\t.word 0xA682000C\n\t.word 0x00001021\n\t.L801A8910:\n\t.word 0x8FBF0094\n\t.word 0x8FB60090\n\t.word 0x8FB5008C\n\t.word 0x8FB40088\n\t.word 0x8FB30084\n\t.word 0x8FB20080\n\t.word 0x8FB1007C\n\t.word 0x8FB00078\n\t.word 0x27BD0098\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xDF8 */

__asm__(".globl func_801A893C\nfunc_801A893C:\n\t.word 0x27BDFFB0\n\t.word 0xAFB5003C\n\t.word 0x0080A821\n\t.word 0xAFBF004C\n\t.word 0xAFBE0048\n\t.word 0xAFB70044\n\t.word 0xAFB60040\n\t.word 0xAFB40038\n\t.word 0xAFB30034\n\t.word 0xAFB20030\n\t.word 0xAFB1002C\n\t.word 0xAFB00028\n\t.word 0x92A2000F\n\t.word 0x00000000\n\t.word 0x1040000D\n\t.word 0x3C050001\n\t.word 0x34A5B1B8\n\t.word 0x3C04801C\n\t.word 0x3C02801C\n\t.word 0x8C43D0D0\n\t.word 0x3402B1B8\n\t.word 0x00621021\n\t.word 0xAC82CAE8\n\t.word 0x3C02801C\n\t.word 0x00651821\n\t.word 0xAC43CAEC\n\t.word 0x0806A279\n\t.word 0xA2A0000F\n\t.L801A89AC:\n\t.word 0x3C030001\n\t.word 0x3463B1B8\n\t.word 0x3C050002\n\t.word 0x34A5B1B8\n\t.word 0x3C02801C\n\t.word 0x8C42D0D0\n\t.word 0x3C04801C\n\t.word 0x00431821\n\t.word 0xAC83CAE8\n\t.word 0x3C03801C\n\t.word 0x00451021\n\t.word 0xAC62CAEC\n\t.word 0x24020001\n\t.word 0xA2A2000F\n\t.L801A89E4:\n\t.word 0x86A3000C\n\t.word 0x3C02801C\n\t.word 0xAC40CBA4\n\t.word 0x24020001\n\t.word 0x146200B8\n\t.word 0x3C02801B\n\t.word 0x8C428EE4\n\t.word 0x00000000\n\t.word 0x144000B4\n\t.word 0x00000000\n\t.word 0x92A2000E\n\t.word 0x00000000\n\t.word 0x144000B4\n\t.word 0x00000000\n\t.word 0x3C11801C\n\t.word 0xA2A3000E\n\t.word 0x8E22D0D0\n\t.word 0x3404A708\n\t.word 0x0C069756\n\t.word 0x00442021\n\t.word 0x3C10801C\n\t.word 0x2610CB38\n\t.word 0x02002021\n\t.word 0x240603C0\n\t.word 0x24070001\n\t.word 0x8E22D0D0\n\t.word 0x3405A750\n\t.word 0x0C02CA80\n\t.word 0x00452821\n\t.word 0x3C04801C\n\t.word 0x2484D0C0\n\t.word 0x24060024\n\t.word 0x8E25D0D0\n\t.word 0x0C02CA80\n\t.word 0x24070096\n\t.word 0x02002021\n\t.word 0x3C05801A\n\t.word 0x0C02CAA1\n\t.word 0x24A57B44\n\t.word 0x00409021\n\t.word 0x2644000C\n\t.word 0x00002821\n\t.word 0x0C06925D\n\t.word 0x240600ED\n\t.word 0x24027FFF\n\t.word 0xA7A20014\n\t.word 0xA7A20012\n\t.word 0xA7A20010\n\t.word 0x3C02801C\n\t.word 0x8C43CAF0\n\t.word 0x24028001\n\t.word 0xA7A2001A\n\t.word 0xA7A20018\n\t.word 0xA7A20016\n\t.word 0x8C620004\n\t.word 0x00000000\n\t.word 0x90420010\n\t.word 0x00008821\n\t.word 0x1040005B\n\t.word 0xA642000E\n\t.word 0x3C02800F\n\t.word 0x2456F2D0\n\t.word 0x24140010\n\t.word 0x02209821\n\t.word 0x3C02801C\n\t.L801A8AE8:\n\t.word 0x8C42CAF0\n\t.word 0x00000000\n\t.word 0x8C420004\n\t.word 0x00000000\n\t.word 0x8C420008\n\t.word 0x00000000\n\t.word 0x02621021\n\t.word 0x90430000\n\t.word 0x02548021\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x00561021\n\t.word 0xAE020000\n\t.word 0x8843001F\n\t.word 0x9843001C\n\t.word 0x88440023\n\t.word 0x98440020\n\t.word 0xAA030007\n\t.word 0xBA030004\n\t.word 0xAA04000B\n\t.word 0xBA040008\n\t.word 0x3C02801C\n\t.word 0x2446CB88\n\t.word 0x88C30003\n\t.word 0x98C30000\n\t.word 0x88C40007\n\t.word 0x98C40004\n\t.word 0xAA03000F\n\t.word 0xBA03000C\n\t.word 0xAA040013\n\t.word 0xBA040010\n\t.word 0x8E040000\n\t.word 0x0C031B7B\n\t.word 0x27A50020\n\t.word 0x87A40020\n\t.word 0x87A20010\n\t.word 0x97A30020\n\t.word 0x0082102A\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0xA7A30010\n\t.L801A8B98:\n\t.word 0x87A20016\n\t.word 0x00000000\n\t.word 0x0044102A\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0xA7A30016\n\t.L801A8BB0:\n\t.word 0x87A40022\n\t.word 0x87A20012\n\t.word 0x97A30022\n\t.word 0x0082102A\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0xA7A30012\n\t.L801A8BCC:\n\t.word 0x87A20018\n\t.word 0x00000000\n\t.word 0x0044102A\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0xA7A30018\n\t.L801A8BE4:\n\t.word 0x87A40024\n\t.word 0x87A20014\n\t.word 0x97A30024\n\t.word 0x0082102A\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0xA7A30014\n\t.L801A8C00:\n\t.word 0x87A2001A\n\t.word 0x00000000\n\t.word 0x0044102A\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0xA7A3001A\n\t.L801A8C18:\n\t.word 0x26940018\n\t.word 0x8E040000\n\t.word 0x0C06836A\n\t.word 0x26730018\n\t.word 0x8642000E\n\t.word 0x26310001\n\t.word 0x0222102A\n\t.word 0x1440FFAC\n\t.word 0x3C02801C\n\t.L801A8C3C:\n\t.word 0x87A20010\n\t.word 0x87A30016\n\t.word 0x3C04801C\n\t.word 0x00431021\n\t.word 0x00021FC2\n\t.word 0x00431021\n\t.word 0x00021043\n\t.word 0xA482CB9C\n\t.word 0xA6420058\n\t.word 0x87A20012\n\t.word 0x87A30018\n\t.word 0x2484CB9C\n\t.word 0x00431021\n\t.word 0x00021FC2\n\t.word 0x00431021\n\t.word 0x00021043\n\t.word 0xA4820002\n\t.word 0xA642005A\n\t.word 0x87A20014\n\t.word 0x87A3001A\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x00021FC2\n\t.word 0x00431021\n\t.word 0x00021043\n\t.word 0xA4820004\n\t.word 0xA642005C\n\t.word 0x3C02801C\n\t.word 0x8C43CAF4\n\t.word 0x3C02801C\n\t.word 0x2447CB94\n\t.word 0x8864001F\n\t.word 0x9864001C\n\t.word 0x88650023\n\t.word 0x98650020\n\t.word 0xA8E40003\n\t.word 0xB8E40000\n\t.word 0xA8E50007\n\t.word 0xB8E50004\n\t.L801A8CD8:\n\t.word 0x92A2000E\n\t.word 0x00000000\n\t.word 0x1040001B\n\t.word 0x3C02801C\n\t.L801A8CE8:\n\t.word 0x3C04800F\n\t.word 0x248402C8\n\t.word 0x3C05801C\n\t.word 0x0C0692E8\n\t.word 0x24A5D0D4\n\t.word 0x3C04801C\n\t.word 0x0C02CADA\n\t.word 0x2484CB38\n\t.word 0x3C04801C\n\t.word 0x2484D0C0\n\t.word 0x0C02CADA\n\t.word 0x0040F021\n\t.word 0x3C04801C\n\t.word 0x0C02CADA\n\t.word 0x2484CB28\n\t.word 0x3C04801C\n\t.word 0x0C02CADA\n\t.word 0x2484CB18\n\t.word 0x3C04801C\n\t.word 0x0C02CADA\n\t.word 0x2484CB08\n\t.word 0x3C04801C\n\t.word 0x0C02CADA\n\t.word 0x2484CAF8\n\t.word 0x0040B821\n\t.word 0x3C02801C\n\t.L801A8D50:\n\t.word 0x8C44CBA4\n\t.word 0x0C031B6D\n\t.word 0x00002821\n\t.word 0x3C02801B\n\t.word 0x8C428EE4\n\t.word 0x00000000\n\t.word 0x14400011\n\t.word 0x00001021\n\t.word 0x92A2000E\n\t.word 0x00000000\n\t.word 0x10400009\n\t.word 0x00000000\n\t.word 0x17C00007\n\t.word 0x00000000\n\t.word 0x16E00005\n\t.word 0x00002021\n\t.word 0x0C031B6D\n\t.word 0x00802821\n\t.word 0x0806A36C\n\t.word 0x24020002\n\t.L801A8DA0:\n\t.word 0x96A3000C\n\t.word 0x00001021\n\t.word 0x24630001\n\t.word 0xA6A3000C\n\t.L801A8DB0:\n\t.word 0x8FBF004C\n\t.word 0x8FBE0048\n\t.word 0x8FB70044\n\t.word 0x8FB60040\n\t.word 0x8FB5003C\n\t.word 0x8FB40038\n\t.word 0x8FB30034\n\t.word 0x8FB20030\n\t.word 0x8FB1002C\n\t.word 0x8FB00028\n\t.word 0x27BD0050\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x4A8 */

typedef struct { u8 slot; } func_801A8DE4_arg0;
extern u8 D_801BD0F8__b3c[] __asm__("D_801BD0F8");
extern u8 D_801BCB48__b3c[] __asm__("D_801BCB48");
extern void *D_801BD0D0__b3c __asm__("D_801BD0D0");
extern void *D_801BCAF0__b3c __asm__("D_801BCAF0");
extern void *D_801BCAF4__b3c __asm__("D_801BCAF4");
extern u8 D_801BCB58__b3c[] __asm__("D_801BCB58");
extern u8 D_801A8EE8__b3c[] __asm__("D_801A8EE8");
extern u8 D_800EF2D0__b3c[] __asm__("D_800EF2D0");
extern u8 *func_800BB084__b3c(u8 *) __asm__("func_800BB084");
extern void func_800B2A00__b3c(void *, void *, s32, s32) __asm__("func_800B2A00");
extern void *func_800B2A84__b3c(void *, s32) __asm__("func_800B2A84");
extern void func_800C3BE0__b3c(u8 *) __asm__("func_800C3BE0");
extern void func_801A893C__b3c(void) __asm__("func_801A893C");
extern void func_801A4974__b3c(s32 *, s32, s32) __asm__("func_801A4974");

s32 func_801A8DE4(func_801A8DE4_arg0 *arg0) {
    func_800BB084__b3c(D_801BD0F8__b3c);
    D_801BD0D0__b3c = D_801BD0F8__b3c;
    D_801BCAF0__b3c = arg0;
    D_801BCAF4__b3c = (void *)((u8 *)D_800EF2D0__b3c + arg0->slot * 0x9C);
    func_800B2A00__b3c(D_801BCB48__b3c, D_801BCB58__b3c, 0x10, 1);
    func_801A4974__b3c((s32 *)((s32)func_800B2A84__b3c(D_801BCB48__b3c, (s32)func_801A893C__b3c) + 0xC), 0, 1);
    func_800C3BE0__b3c(D_801A8EE8__b3c);
    return (s32)D_801BCB48__b3c;
}
