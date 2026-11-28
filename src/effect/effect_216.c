/**
 * @file effect_216.c
 * @brief Different Beat (Zell's Finisher)
 */
#include "common.h"
#include "effect/lib/emit34.h"
typedef struct { s16 m[3][3]; s32 t[3]; } RotMatDecomp;
extern s32 rsin(s32);
extern s32 rcos(s32);
typedef struct { s16 minX, minY, minZ, maxX, maxY, maxZ; } func_801A9D8C_Bounds;


s32 func_801AA9C0();                                  /* extern */

void func_801A0000(void) {
    func_801AA9C0();
}

__asm__(".globl func_801A0020\nfunc_801A0020:\n\t.word 0x27BDFFD8\n\t.word 0x00804021\n\t.word 0x00A07021\n\t.word 0x3403FFFF\n\t.word 0xAFB20020\n\t.word 0xAFB1001C\n\t.word 0xAFB00018\n\t.word 0x95020008\n\t.word 0x8D0B0000\n\t.word 0x8D0C0004\n\t.word 0x2442FFFF\n\t.word 0xA5020008\n\t.word 0x3042FFFF\n\t.word 0x10430094\n\t.word 0x00C07821\n\t.word 0x3C0D00FF\n\t.word 0x35ADFFFF\n\t.word 0x3C18FF00\n\t.word 0x256A0006\n\t.word 0x24E90016\n\t.L801A0070:\n\t.word 0x95620000\n\t.word 0x00000000\n\t.word 0x30420FFF\n\t.word 0x000210C0\n\t.word 0x004C1021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xA903001F\n\t.word 0xB903001C\n\t.word 0xA9040023\n\t.word 0xB9040020\n\t.word 0x95020022\n\t.word 0x00000000\n\t.word 0x2C420010\n\t.word 0x10400075\n\t.word 0x00000000\n\t.word 0x9542FFFC\n\t.word 0x00000000\n\t.word 0x30420FFF\n\t.word 0x000210C0\n\t.word 0x004C1021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xA9030027\n\t.word 0xB9030024\n\t.word 0xA904002B\n\t.word 0xB9040028\n\t.word 0x9502002A\n\t.word 0x00000000\n\t.word 0x2C420010\n\t.word 0x10400063\n\t.word 0x00000000\n\t.word 0x9542FFFE\n\t.word 0x00000000\n\t.word 0x30420FFF\n\t.word 0x000210C0\n\t.word 0x004C1021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xA903002F\n\t.word 0xB903002C\n\t.word 0xA9040033\n\t.word 0xB9040030\n\t.word 0x95020032\n\t.word 0x00000000\n\t.word 0x2C420010\n\t.word 0x10400051\n\t.word 0x00000000\n\t.word 0x91020022\n\t.word 0x9104002A\n\t.word 0x91030032\n\t.word 0x00441024\n\t.word 0x00621824\n\t.word 0x1460004A\n\t.word 0x00000000\n\t.word 0x8D10001C\n\t.word 0x8D110024\n\t.word 0x8D12002C\n\t.word 0x48906000\n\t.word 0x48927000\n\t.word 0x48916800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x2502003C\n\t.word 0xE8580000\n\t.word 0x8D02003C\n\t.word 0x00000000\n\t.word 0x0440003B\n\t.word 0x00000000\n\t.word 0x95190020\n\t.word 0x95100028\n\t.word 0x95110030\n\t.word 0x48998800\n\t.word 0x48909000\n\t.word 0x48919800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B58002D\n\t.word 0x3C020700\n\t.word 0xACE20000\n\t.word 0x8D020014\n\t.word 0x3C032600\n\t.word 0x00431025\n\t.word 0xAD22FFEE\n\t.word 0x8D02001C\n\t.word 0x00000000\n\t.word 0xAD22FFF2\n\t.word 0x8D020024\n\t.word 0x00000000\n\t.word 0xAD22FFFA\n\t.word 0x8D02002C\n\t.word 0x00000000\n\t.word 0xAD220002\n\t.word 0x8D420002\n\t.word 0x00000000\n\t.word 0xAD22FFF6\n\t.word 0x8D420006\n\t.word 0x00000000\n\t.word 0xAD22FFFE\n\t.word 0x95220000\n\t.word 0x95430000\n\t.word 0x3042FDFF\n\t.word 0xA5220000\n\t.word 0x25020044\n\t.word 0xA5230006\n\t.word 0xE8470000\n\t.word 0x25290020\n\t.word 0x8D020044\n\t.word 0x8CE30000\n\t.word 0x01E21007\n\t.word 0x00021080\n\t.word 0x004E1021\n\t.word 0x8C420000\n\t.word 0x00781824\n\t.word 0x004D1024\n\t.word 0x00621825\n\t.word 0xACE30000\n\t.word 0x8D030044\n\t.word 0x00ED2024\n\t.word 0x01E31807\n\t.word 0x00031880\n\t.word 0x006E1821\n\t.word 0x8C620000\n\t.word 0x24E70020\n\t.word 0x00581024\n\t.word 0x00441025\n\t.word 0xAC620000\n\t.L801A0288:\n\t.word 0x254A0010\n\t.word 0x95030008\n\t.word 0x3402FFFF\n\t.word 0x2463FFFF\n\t.word 0xA5030008\n\t.word 0x3063FFFF\n\t.word 0x1462FF73\n\t.word 0x256B0010\n\t.L801A02A8:\n\t.word 0x9502000A\n\t.word 0x3403FFFF\n\t.word 0x2442FFFF\n\t.word 0xA502000A\n\t.word 0x3042FFFF\n\t.word 0x104300B2\n\t.word 0x00E01021\n\t.word 0x3C0D00FF\n\t.word 0x35ADFFFF\n\t.word 0x3C18FF00\n\t.word 0x256A0012\n\t.word 0x24E90016\n\t.L801A02D8:\n\t.word 0x95620000\n\t.word 0x00000000\n\t.word 0x30420FFF\n\t.word 0x000210C0\n\t.word 0x004C1021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xA903001F\n\t.word 0xB903001C\n\t.word 0xA9040023\n\t.word 0xB9040020\n\t.word 0x95020022\n\t.word 0x00000000\n\t.word 0x2C420010\n\t.word 0x10400092\n\t.word 0x00000000\n\t.word 0x9542FFF0\n\t.word 0x00000000\n\t.word 0x30420FFF\n\t.word 0x000210C0\n\t.word 0x004C1021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xA9030027\n\t.word 0xB9030024\n\t.word 0xA904002B\n\t.word 0xB9040028\n\t.word 0x9502002A\n\t.word 0x00000000\n\t.word 0x2C420010\n\t.word 0x10400080\n\t.word 0x00000000\n\t.word 0x9542FFF2\n\t.word 0x00000000\n\t.word 0x30420FFF\n\t.word 0x000210C0\n\t.word 0x004C1021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xA903002F\n\t.word 0xB903002C\n\t.word 0xA9040033\n\t.word 0xB9040030\n\t.word 0x95020032\n\t.word 0x00000000\n\t.word 0x2C420010\n\t.word 0x1040006E\n\t.word 0x00000000\n\t.word 0x9542FFF4\n\t.word 0x00000000\n\t.word 0x30420FFF\n\t.word 0x000210C0\n\t.word 0x004C1021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xA9030037\n\t.word 0xB9030034\n\t.word 0xA904003B\n\t.word 0xB9040038\n\t.word 0x9502003A\n\t.word 0x00000000\n\t.word 0x2C420010\n\t.word 0x1040005C\n\t.word 0x00000000\n\t.word 0x91040022\n\t.word 0x9102002A\n\t.word 0x00000000\n\t.word 0x00822024\n\t.word 0x91020032\n\t.word 0x9103003A\n\t.word 0x00441024\n\t.word 0x00621824\n\t.word 0x14600052\n\t.word 0x00000000\n\t.word 0x8D12001C\n\t.word 0x8D190024\n\t.word 0x8D10002C\n\t.word 0x48926000\n\t.word 0x48907000\n\t.word 0x48996800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x2502003C\n\t.word 0xE8580000\n\t.word 0x8D02003C\n\t.word 0x00000000\n\t.word 0x04400043\n\t.word 0x00000000\n\t.word 0x95110020\n\t.word 0x95120028\n\t.word 0x95190030\n\t.word 0x95100038\n\t.word 0x48918000\n\t.word 0x48928800\n\t.word 0x48999000\n\t.word 0x48909800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B68002E\n\t.word 0x3C020900\n\t.word 0xACE20000\n\t.word 0x8D020014\n\t.word 0x3C032E00\n\t.word 0x00431025\n\t.word 0xAD22FFEE\n\t.word 0x8D02001C\n\t.word 0x00000000\n\t.word 0xAD22FFF2\n\t.word 0x8D020024\n\t.word 0x00000000\n\t.word 0xAD22FFFA\n\t.word 0x8D02002C\n\t.word 0x00000000\n\t.word 0xAD220002\n\t.word 0x8D020034\n\t.word 0x00000000\n\t.word 0xAD22000A\n\t.word 0x8D42FFF6\n\t.word 0x00000000\n\t.word 0xAD22FFF6\n\t.word 0x8D42FFFA\n\t.word 0x00000000\n\t.word 0xAD22FFFE\n\t.word 0x9542FFFE\n\t.word 0x00000000\n\t.word 0xA5220006\n\t.word 0x95220000\n\t.word 0x95430000\n\t.word 0x3042FDFF\n\t.word 0xA5220000\n\t.word 0x25020044\n\t.word 0xA523000E\n\t.word 0xE8470000\n\t.word 0x25290028\n\t.word 0x8D020044\n\t.word 0x8CE30000\n\t.word 0x01E21007\n\t.word 0x00021080\n\t.word 0x004E1021\n\t.word 0x8C420000\n\t.word 0x00781824\n\t.word 0x004D1024\n\t.word 0x00621825\n\t.word 0xACE30000\n\t.word 0x8D030044\n\t.word 0x00ED2024\n\t.word 0x01E31807\n\t.word 0x00031880\n\t.word 0x006E1821\n\t.word 0x8C620000\n\t.word 0x24E70028\n\t.word 0x00581024\n\t.word 0x00441025\n\t.word 0xAC620000\n\t.L801A0564:\n\t.word 0x254A0014\n\t.word 0x9503000A\n\t.word 0x3402FFFF\n\t.word 0x2463FFFF\n\t.word 0xA503000A\n\t.word 0x3063FFFF\n\t.word 0x1462FF56\n\t.word 0x256B0014\n\t.word 0x00E01021\n\t.L801A0588:\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x580 */

__asm__(".globl func_801A05A0\nfunc_801A05A0:\n\t.word 0x27BDFFC0\n\t.word 0xAFB70034\n\t.word 0x0080B821\n\t.word 0xAFB1001C\n\t.word 0x00A08821\n\t.word 0xAFBE0038\n\t.word 0x00C0F021\n\t.word 0xAFBF003C\n\t.word 0xAFB60030\n\t.word 0xAFB5002C\n\t.word 0xAFB40028\n\t.word 0xAFB30024\n\t.word 0xAFB20020\n\t.word 0xAFB00018\n\t.word 0xAFA7004C\n\t.word 0x8EF30004\n\t.word 0x00009021\n\t.word 0x8E750000\n\t.word 0x00000000\n\t.word 0x1AA00065\n\t.word 0x26730004\n\t.word 0x24160010\n\t.L801A05F8:\n\t.word 0x8EE30004\n\t.word 0x8E620000\n\t.word 0x00000000\n\t.word 0x00622021\n\t.word 0x24020001\n\t.word 0xAFA40010\n\t.word 0x8E230018\n\t.word 0x02421004\n\t.word 0x00621824\n\t.word 0x10600055\n\t.word 0x26730004\n\t.word 0x8E220004\n\t.word 0x00008021\n\t.word 0xAFA20014\n\t.word 0x84940000\n\t.word 0x24820002\n\t.word 0x1A800039\n\t.word 0xAFA20010\n\t.L801A0640:\n\t.word 0x8FA50010\n\t.word 0x8E22004C\n\t.word 0x84A30000\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x80430005\n\t.word 0x24A20002\n\t.word 0x0460001B\n\t.word 0xAFA20010\n\t.word 0x00031140\n\t.word 0x8E230050\n\t.word 0x24420240\n\t.word 0x00621821\n\t.word 0x8C6C0000\n\t.word 0x8C6D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8C6C0008\n\t.word 0x8C6D000C\n\t.word 0x8C6E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x8C6C0014\n\t.word 0x8C6D0018\n\t.word 0x48CC2800\n\t.word 0x8C6E001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x27A40010\n\t.word 0x27A50014\n\t.word 0x0C0681EE\n\t.word 0x02203021\n\t.word 0x080681C5\n\t.word 0x26100001\n\t.L801A06CC:\n\t.word 0x84A40002\n\t.word 0x24A30004\n\t.word 0x00041040\n\t.word 0x00441021\n\t.word 0x2484FFFF\n\t.word 0x00021040\n\t.word 0x00621821\n\t.word 0x2402FFFF\n\t.word 0x10820008\n\t.word 0xAFA30010\n\t.word 0x00401821\n\t.L801A06F8:\n\t.word 0x8FA20014\n\t.word 0x2484FFFF\n\t.word 0xA4560006\n\t.word 0x24420008\n\t.word 0x1483FFFB\n\t.word 0xAFA20014\n\t.L801A0710:\n\t.word 0x26100001\n\t.L801A0714:\n\t.word 0x0214102A\n\t.word 0x1440FFC9\n\t.word 0x00000000\n\t.L801A0720:\n\t.word 0x02202021\n\t.word 0x03C02821\n\t.word 0x2402FFFC\n\t.word 0x3C10801C\n\t.word 0x8FA30010\n\t.word 0x8FA6004C\n\t.word 0x24630003\n\t.word 0x00621824\n\t.word 0xAFA30010\n\t.word 0x94670000\n\t.word 0x24620002\n\t.word 0xAFA20010\n\t.word 0xA6270008\n\t.word 0x94620002\n\t.word 0x8E073B8C\n\t.word 0x2463000C\n\t.word 0xAFA30010\n\t.word 0xAE230000\n\t.word 0x0C068008\n\t.word 0xA622000A\n\t.word 0xAE023B8C\n\t.L801A0774:\n\t.word 0x26520001\n\t.word 0x0255102A\n\t.word 0x1440FF9E\n\t.word 0x00000000\n\t.L801A0784:\n\t.word 0x8FBF003C\n\t.word 0x8FBE0038\n\t.word 0x8FB70034\n\t.word 0x8FB60030\n\t.word 0x8FB5002C\n\t.word 0x8FB40028\n\t.word 0x8FB30024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0040\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x218 */

__asm__(".globl func_801A07B8\nfunc_801A07B8:\n\t.word 0x00805821\n\t.word 0x00A07021\n\t.word 0x2402FFFF\n\t.word 0x8D670000\n\t.word 0x8DC90000\n\t.word 0x84E80000\n\t.word 0x00000000\n\t.word 0x2508FFFF\n\t.word 0x11020046\n\t.word 0x24E70002\n\t.word 0x24CA001C\n\t.L801A07E4:\n\t.word 0x94EC0000\n\t.word 0x94ED0002\n\t.word 0x00000000\n\t.word 0x000D6C00\n\t.word 0x018D6025\n\t.word 0x94ED0004\n\t.word 0x488C0000\n\t.word 0x488D0800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x24E70006\n\t.word 0xE94E0000\n\t.word 0x24C20020\n\t.word 0x480C9800\n\t.word 0x00000000\n\t.word 0x000C6083\n\t.word 0xAC4C0000\n\t.word 0x94C20020\n\t.word 0x00000000\n\t.word 0x14400003\n\t.word 0x24020010\n\t.word 0x08068239\n\t.word 0xA5220006\n\t.L801A0844:\n\t.word 0x84C3001C\n\t.word 0x84C2000C\n\t.word 0x00000000\n\t.word 0x0062102A\n\t.word 0x10400003\n\t.word 0xA4C00022\n\t.word 0x0806821E\n\t.word 0x24020001\n\t.L801A0864:\n\t.word 0x84C20010\n\t.word 0x00000000\n\t.word 0x0062102A\n\t.word 0x14400002\n\t.word 0x24020002\n\t.L801A0878:\n\t.word 0xA4C20022\n\t.L801A087C:\n\t.word 0x84C3001E\n\t.word 0x84C2000E\n\t.word 0x00000000\n\t.word 0x0062102A\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x94C20022\n\t.word 0x08068230\n\t.word 0x34420004\n\t.L801A08A0:\n\t.word 0x84C20012\n\t.word 0x00000000\n\t.word 0x0062102A\n\t.word 0x14400005\n\t.word 0x00000000\n\t.word 0x94C20022\n\t.word 0x00000000\n\t.word 0x34420008\n\t.L801A08C0:\n\t.word 0xA4C20022\n\t.L801A08C4:\n\t.word 0x88C2001F\n\t.word 0x98C2001C\n\t.word 0x88C30023\n\t.word 0x98C30020\n\t.word 0xA9220003\n\t.word 0xB9220000\n\t.word 0xA9230007\n\t.word 0xB9230004\n\t.L801A08E4:\n\t.word 0x2508FFFF\n\t.word 0x2402FFFF\n\t.word 0x1502FFBD\n\t.word 0x25290008\n\t.L801A08F4:\n\t.word 0xAD670000\n\t.word 0x03E00008\n\t.word 0xADC90000"); /* 0x148 */

__asm__(".globl func_801A0900\nfunc_801A0900:\n\t.word 0x27BDFFD8\n\t.word 0xAFB3001C\n\t.word 0x00809821\n\t.word 0xAFB20018\n\t.word 0x00A09021\n\t.word 0x24040074\n\t.word 0xAFBF0024\n\t.word 0xAFB40020\n\t.word 0xAFB10014\n\t.word 0x0C02CDA6\n\t.word 0xAFB00010\n\t.word 0x3C04800F\n\t.word 0x248402C8\n\t.word 0x26650040\n\t.word 0x00408021\n\t.word 0x24020140\n\t.word 0xA6020030\n\t.word 0x3C02800F\n\t.word 0x8C43085C\n\t.word 0x240200D8\n\t.word 0x02003021\n\t.word 0xA600002C\n\t.word 0xA600002E\n\t.word 0xA6020032\n\t.word 0xAE030024\n\t.word 0x8E62007C\n\t.word 0x26740060\n\t.word 0x0C00FF09\n\t.word 0xAE020038\n\t.word 0xAE12006C\n\t.word 0x92420001\n\t.word 0x00000000\n\t.word 0x10400098\n\t.word 0x00008821\n\t.word 0x24020002\n\t.L801A098C:\n\t.word 0x00511023\n\t.word 0x00021280\n\t.word 0x00021843\n\t.word 0x00431021\n\t.word 0x48824000\n\t.word 0x26620028\n\t.word 0x904C0000\n\t.word 0x904D0001\n\t.word 0x904E0002\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B98003D\n\t.word 0x26020034\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA04C0000\n\t.word 0xA04D0001\n\t.word 0xA04E0002\n\t.word 0xA2000037\n\t.word 0x92430003\n\t.word 0x00000000\n\t.word 0x00711823\n\t.word 0x30630001\n\t.word 0x000310C0\n\t.word 0x00431021\n\t.word 0x000211C0\n\t.word 0x24420088\n\t.word 0x02421021\n\t.word 0xAE020070\n\t.word 0x92420004\n\t.word 0x00000000\n\t.word 0x10400066\n\t.word 0x00003021\n\t.word 0x24050240\n\t.L801A0A24:\n\t.word 0x8E0C0000\n\t.word 0x8E0D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8E0C0008\n\t.word 0x8E0D000C\n\t.word 0x8E0E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x8E030070\n\t.word 0x00062140\n\t.word 0x00641021\n\t.word 0x944C0000\n\t.word 0x944D0006\n\t.word 0x944E000C\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A49E012\n\t.word 0x00651821\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA46C0000\n\t.word 0xA46D0006\n\t.word 0xA46E000C\n\t.word 0x8E030070\n\t.word 0x00000000\n\t.word 0x00641021\n\t.word 0x24420002\n\t.word 0x944C0000\n\t.word 0x944D0006\n\t.word 0x944E000C\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A49E012\n\t.word 0x00651821\n\t.word 0x24630002\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA46C0000\n\t.word 0xA46D0006\n\t.word 0xA46E000C\n\t.word 0x8E030070\n\t.word 0x00000000\n\t.word 0x00641021\n\t.word 0x24420004\n\t.word 0x944C0000\n\t.word 0x944D0006\n\t.word 0x944E000C\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A49E012\n\t.word 0x00651821\n\t.word 0x24630004\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA46C0000\n\t.word 0xA46D0006\n\t.word 0xA46E000C\n\t.word 0x8E0C0014\n\t.word 0x8E0D0018\n\t.word 0x48CC2800\n\t.word 0x8E0E001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x8E020070\n\t.word 0x00000000\n\t.word 0x00442021\n\t.word 0x24840014\n\t.word 0x948D0004\n\t.word 0x948C0000\n\t.word 0x000D6C00\n\t.word 0x018D6025\n\t.word 0x488C0000\n\t.word 0xC8810008\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0x00451021\n\t.word 0x24420014\n\t.word 0xE8590000\n\t.word 0xE85A0004\n\t.word 0xE85B0008\n\t.word 0x92420004\n\t.word 0x24C60001\n\t.word 0x00C2102A\n\t.word 0x1440FF9D\n\t.word 0x24A50020\n\t.L801A0BB4:\n\t.word 0x26050020\n\t.word 0x3C028010\n\t.word 0x00003821\n\t.word 0x8C46A5E8\n\t.word 0x8E840004\n\t.word 0x0C068168\n\t.word 0x24C60044\n\t.word 0x92420001\n\t.word 0x26310001\n\t.word 0x0222102A\n\t.word 0x1440FF6B\n\t.word 0x24020002\n\t.L801A0BE4:\n\t.word 0x0C02CDAE\n\t.word 0x24040074\n\t.word 0x92420000\n\t.word 0x00000000\n\t.word 0x14400006\n\t.word 0x00000000\n\t.word 0x92420001\n\t.word 0x00000000\n\t.word 0x10400002\n\t.word 0x2442FFFF\n\t.word 0xA2420001\n\t.L801A0C10:\n\t.word 0xA2400000\n\t.word 0x8FBF0024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x338 */

void func_801A0C38(u8 *dst, s32 count, s32 *offsets, s32 unused) {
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

void func_801A0CC4(u8 *arg0, u8 *arg1) {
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
    offset = b * 0x480 + 0x88;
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

DEFINE_FLAT_TRI_34(func_801A0DA8)

DEFINE_FLAT_QUAD_34(func_801A1098)

__asm__(".globl func_801A13E0\nfunc_801A13E0:\n\t.word 0x27BDFFF0\n\t.word 0x00805021\n\t.word 0xAFB00000\n\t.word 0x00A08021\n\t.word 0xAFB10004\n\t.word 0x00C08821\n\t.word 0x00002821\n\t.word 0xAFB20008\n\t.word 0x8D430034\n\t.word 0x8D580004\n\t.word 0x24620004\n\t.word 0x8C660000\n\t.word 0x0040C821\n\t.word 0x18C0014C\n\t.word 0xAD590034\n\t.word 0x3C0D00FF\n\t.word 0x35ADFFFF\n\t.word 0x3C0FFF00\n\t.word 0x246E000C\n\t.word 0x00E04821\n\t.L801A1430:\n\t.word 0x95C4FFFC\n\t.word 0x95C3FFFE\n\t.word 0x95C20000\n\t.word 0x00042080\n\t.word 0x03042021\n\t.word 0x00031880\n\t.word 0x03031821\n\t.word 0x00021080\n\t.word 0x03021021\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x24020007\n\t.word 0xA1220003\n\t.word 0x8F220000\n\t.word 0x00000000\n\t.word 0xAD220004\n\t.word 0x8DC20004\n\t.word 0x00000000\n\t.word 0xAD22000C\n\t.word 0x8DC20008\n\t.word 0x00000000\n\t.word 0xAD220014\n\t.word 0x95C20002\n\t.word 0x00000000\n\t.word 0xAD22001C\n\t.word 0x25420044\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8D420044\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x14400119\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x00004021\n\t.word 0x25420038\n\t.word 0xE8580000\n\t.word 0x8D420038\n\t.word 0x00000000\n\t.word 0x04410006\n\t.word 0x24E40008\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420010\n\t.word 0x1040010A\n\t.word 0x00000000\n\t.L801A1510:\n\t.word 0x24E30010\n\t.word 0x24E20018\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B58002D\n\t.word 0x95220008\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x24080001\n\t.L801A1548:\n\t.word 0x95220010\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080002\n\t.L801A1560:\n\t.word 0x95220018\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080004\n\t.L801A1578:\n\t.word 0x9522000A\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080010\n\t.L801A1590:\n\t.word 0x95220012\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080020\n\t.L801A15A8:\n\t.word 0x9522001A\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400003\n\t.word 0x31030007\n\t.word 0x35080040\n\t.word 0x31030007\n\t.L801A15C4:\n\t.word 0x24020007\n\t.word 0x106200DA\n\t.word 0x31030070\n\t.word 0x24020070\n\t.word 0x106200D7\n\t.word 0x25420040\n\t.word 0xE8470000\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420040\n\t.word 0x10400009\n\t.word 0x24E20004\n\t.word 0xC8460000\n\t.word 0x8D52000C\n\t.word 0x00000000\n\t.word 0x48924000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A780010\n\t.word 0xE8560000\n\t.L801A1614:\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x10400005\n\t.word 0x3C030200\n\t.word 0x8D220004\n\t.word 0x00000000\n\t.word 0x00431025\n\t.word 0xAD220004\n\t.L801A1638:\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420004\n\t.word 0x10400005\n\t.word 0x3C03FDFF\n\t.word 0x8D220004\n\t.word 0x3463FFFF\n\t.word 0x00431024\n\t.word 0xAD220004\n\t.L801A165C:\n\t.word 0x8D430040\n\t.word 0x8D420018\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0x04610002\n\t.word 0xAD430040\n\t.word 0xAD400040\n\t.L801A1678:\n\t.word 0x8D420040\n\t.word 0x95430022\n\t.word 0x95440020\n\t.word 0x02221007\n\t.word 0x00021080\n\t.word 0x00641825\n\t.word 0x1060009B\n\t.word 0x02025821\n\t.word 0x1080001D\n\t.word 0x00000000\n\t.word 0x9123000C\n\t.word 0x95420020\n\t.word 0x9124001C\n\t.word 0x00624021\n\t.word 0x91230014\n\t.word 0x00822021\n\t.word 0x00621821\n\t.word 0x01031025\n\t.word 0x00441025\n\t.word 0x28420100\n\t.word 0x1440000E\n\t.word 0x00000000\n\t.word 0x91420030\n\t.word 0x00000000\n\t.word 0x01021023\n\t.word 0xA122000C\n\t.word 0x91420030\n\t.word 0x00000000\n\t.word 0x00621023\n\t.word 0xA1220014\n\t.word 0x91420030\n\t.word 0x00000000\n\t.word 0x00821023\n\t.word 0x080685C4\n\t.word 0xA122001C\n\t.L801A1704:\n\t.word 0xA128000C\n\t.word 0xA1230014\n\t.word 0xA124001C\n\t.L801A1710:\n\t.word 0x95420022\n\t.word 0x00000000\n\t.word 0x1040001C\n\t.word 0x00000000\n\t.word 0x9123000D\n\t.word 0x9124001D\n\t.word 0x00624021\n\t.word 0x91230015\n\t.word 0x00822021\n\t.word 0x00621821\n\t.word 0x01031025\n\t.word 0x00441025\n\t.word 0x28420100\n\t.word 0x1440000E\n\t.word 0x00000000\n\t.word 0x91420032\n\t.word 0x00000000\n\t.word 0x01021023\n\t.word 0xA122000D\n\t.word 0x91420032\n\t.word 0x00000000\n\t.word 0x00621023\n\t.word 0xA1220015\n\t.word 0x91420032\n\t.word 0x00000000\n\t.word 0x00821023\n\t.word 0x080685E3\n\t.word 0xA122001D\n\t.L801A1780:\n\t.word 0xA128000D\n\t.word 0xA1230015\n\t.word 0xA124001D\n\t.L801A178C:\n\t.word 0x24E70020\n\t.word 0x00E04021\n\t.word 0x01206021\n\t.word 0x2529002C\n\t.word 0x24020002\n\t.word 0xA1020003\n\t.word 0x25420024\n\t.word 0x10400016\n\t.word 0x24E7000C\n\t.word 0x3C03E200\n\t.word 0x91440026\n\t.word 0x91420024\n\t.word 0x000420C2\n\t.word 0x000423C0\n\t.word 0x000210C2\n\t.word 0x00021280\n\t.word 0x00431025\n\t.word 0x00822025\n\t.word 0x8543002A\n\t.word 0x85420028\n\t.word 0x00031823\n\t.word 0x00031880\n\t.word 0x306303E0\n\t.word 0x00832025\n\t.word 0x00021023\n\t.word 0x304200FF\n\t.word 0x000210C3\n\t.word 0x00822025\n\t.word 0x08068602\n\t.word 0xAD040004\n\t.L801A1804:\n\t.word 0xAD000004\n\t.L801A1808:\n\t.word 0x8D030000\n\t.word 0x2529000C\n\t.word 0xAD000008\n\t.word 0x8D620000\n\t.word 0x006F1824\n\t.word 0x004D1024\n\t.word 0x00621825\n\t.word 0x010D1024\n\t.word 0xAD030000\n\t.word 0x00E04021\n\t.word 0x8D630000\n\t.word 0x00000000\n\t.word 0x006F1824\n\t.word 0x00621825\n\t.word 0xAD630000\n\t.word 0x8D820000\n\t.word 0x006D1824\n\t.word 0x004F1024\n\t.word 0x00431025\n\t.word 0xAD820000\n\t.word 0x8D630000\n\t.word 0x018D1024\n\t.word 0x006F1824\n\t.word 0x00621825\n\t.word 0x24020002\n\t.word 0xAD630000\n\t.word 0xA1020003\n\t.word 0x2542002C\n\t.word 0x10400016\n\t.word 0x24E7000C\n\t.word 0x3C03E200\n\t.word 0x9144002E\n\t.word 0x9142002C\n\t.word 0x000420C2\n\t.word 0x000423C0\n\t.word 0x000210C2\n\t.word 0x00021280\n\t.word 0x00431025\n\t.word 0x00822025\n\t.word 0x85430032\n\t.word 0x85420030\n\t.word 0x00031823\n\t.word 0x00031880\n\t.word 0x306303E0\n\t.word 0x00832025\n\t.word 0x00021023\n\t.word 0x304200FF\n\t.word 0x000210C3\n\t.word 0x00822025\n\t.word 0x08068636\n\t.word 0xAD040004\n\t.L801A18D4:\n\t.word 0xAD000004\n\t.L801A18D8:\n\t.word 0x8D030000\n\t.word 0xAD000008\n\t.word 0x8D620000\n\t.word 0x006F1824\n\t.word 0x004D1024\n\t.word 0x00621825\n\t.word 0xAD030000\n\t.word 0x8D620000\n\t.word 0x0806864A\n\t.word 0x010D1824\n\t.L801A1900:\n\t.word 0x25290020\n\t.word 0x8CE30000\n\t.word 0x8D620000\n\t.word 0x006F1824\n\t.word 0x004D1024\n\t.word 0x00621825\n\t.word 0xACE30000\n\t.word 0x00ED1824\n\t.word 0x8D620000\n\t.word 0x24E70020\n\t.L801A1928:\n\t.word 0x004F1024\n\t.word 0x00431025\n\t.word 0xAD620000\n\t.L801A1934:\n\t.word 0x24A50001\n\t.word 0x25CE0014\n\t.word 0x00A6102A\n\t.word 0x1440FEBB\n\t.word 0x27390014\n\t.L801A1948:\n\t.word 0xAD590034\n\t.word 0x00E01021\n\t.word 0x8FB20008\n\t.word 0x8FB10004\n\t.word 0x8FB00000\n\t.word 0x27BD0010\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x588 */

__asm__(".globl func_801A1968\nfunc_801A1968:\n\t.word 0x27BDFFF0\n\t.word 0x00805821\n\t.word 0xAFB00000\n\t.word 0x00A08021\n\t.word 0xAFB10004\n\t.word 0x00C08821\n\t.word 0x00002821\n\t.word 0xAFB20008\n\t.word 0x8D630034\n\t.word 0x8D780004\n\t.word 0x24620004\n\t.word 0x8C660000\n\t.word 0x0040C821\n\t.word 0x18C00174\n\t.word 0xAD790034\n\t.word 0x3C0D00FF\n\t.word 0x35ADFFFF\n\t.word 0x3C0FFF00\n\t.word 0x246E000E\n\t.word 0x00E04821\n\t.L801A19B8:\n\t.word 0x95C4FFFA\n\t.word 0x95C3FFFC\n\t.word 0x95C2FFFE\n\t.word 0x00042080\n\t.word 0x03042021\n\t.word 0x00031880\n\t.word 0x03031821\n\t.word 0x00021080\n\t.word 0x03021021\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x24020009\n\t.word 0xA1220003\n\t.word 0x8F220000\n\t.word 0x00000000\n\t.word 0xAD220004\n\t.word 0x8DC20002\n\t.word 0x00000000\n\t.word 0xAD22000C\n\t.word 0x8DC20006\n\t.word 0x00000000\n\t.word 0xAD220014\n\t.word 0x8DC2000A\n\t.word 0x00000000\n\t.word 0xAD22001C\n\t.word 0x00021402\n\t.word 0xAD220024\n\t.word 0x25620044\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8D620044\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x1440013F\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x00004021\n\t.word 0x25620038\n\t.word 0xE8580000\n\t.word 0x8D620038\n\t.word 0x00000000\n\t.word 0x04410006\n\t.word 0x24E40008\n\t.word 0x8D62001C\n\t.word 0x00000000\n\t.word 0x30420010\n\t.word 0x10400130\n\t.word 0x00000000\n\t.L801A1AA0:\n\t.word 0x24E30010\n\t.word 0x24E20018\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x95C20000\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x03021021\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x95220008\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x24080001\n\t.L801A1AF0:\n\t.word 0x95220010\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080002\n\t.L801A1B08:\n\t.word 0x95220018\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080004\n\t.L801A1B20:\n\t.word 0x9522000A\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080010\n\t.L801A1B38:\n\t.word 0x95220012\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080020\n\t.L801A1B50:\n\t.word 0x9522001A\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x24E20020\n\t.word 0x35080040\n\t.L801A1B68:\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B68002E\n\t.word 0x95220020\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080008\n\t.L801A1B90:\n\t.word 0x95220022\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400003\n\t.word 0x3103000F\n\t.word 0x35080080\n\t.word 0x3103000F\n\t.L801A1BAC:\n\t.word 0x2402000F\n\t.word 0x106200EA\n\t.word 0x310300F0\n\t.word 0x240200F0\n\t.word 0x106200E7\n\t.word 0x25620040\n\t.word 0xE8470000\n\t.word 0x8D62001C\n\t.word 0x00000000\n\t.word 0x30420040\n\t.word 0x10400009\n\t.word 0x24E20004\n\t.word 0xC8460000\n\t.word 0x8D72000C\n\t.word 0x00000000\n\t.word 0x48924000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A780010\n\t.word 0xE8560000\n\t.L801A1BFC:\n\t.word 0x8D62001C\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x10400005\n\t.word 0x3C030200\n\t.word 0x8D220004\n\t.word 0x00000000\n\t.word 0x00431025\n\t.word 0xAD220004\n\t.L801A1C20:\n\t.word 0x8D62001C\n\t.word 0x00000000\n\t.word 0x30420004\n\t.word 0x10400005\n\t.word 0x3C03FDFF\n\t.word 0x8D220004\n\t.word 0x3463FFFF\n\t.word 0x00431024\n\t.word 0xAD220004\n\t.L801A1C44:\n\t.word 0x8D630040\n\t.word 0x8D620018\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0x04610002\n\t.word 0xAD630040\n\t.word 0xAD600040\n\t.L801A1C60:\n\t.word 0x8D620040\n\t.word 0x95630022\n\t.word 0x95640020\n\t.word 0x02221007\n\t.word 0x00021080\n\t.word 0x00641825\n\t.word 0x106000AB\n\t.word 0x02026021\n\t.word 0x10800025\n\t.word 0x00000000\n\t.word 0x9124000C\n\t.word 0x95620020\n\t.word 0x91230014\n\t.word 0x00824021\n\t.word 0x00625021\n\t.word 0x9123001C\n\t.word 0x91240024\n\t.word 0x00621821\n\t.word 0x00822021\n\t.word 0x010A1025\n\t.word 0x00431025\n\t.word 0x00441025\n\t.word 0x28420100\n\t.word 0x14400012\n\t.word 0x00000000\n\t.word 0x91620030\n\t.word 0x00000000\n\t.word 0x01021023\n\t.word 0xA122000C\n\t.word 0x91620030\n\t.word 0x00000000\n\t.word 0x01421023\n\t.word 0xA1220014\n\t.word 0x91620030\n\t.word 0x00000000\n\t.word 0x00621023\n\t.word 0xA122001C\n\t.word 0x91620030\n\t.word 0x00000000\n\t.word 0x00821023\n\t.word 0x08068746\n\t.word 0xA1220024\n\t.L801A1D08:\n\t.word 0xA128000C\n\t.word 0xA12A0014\n\t.word 0xA123001C\n\t.word 0xA1240024\n\t.L801A1D18:\n\t.word 0x95620022\n\t.word 0x00000000\n\t.word 0x10400024\n\t.word 0x00000000\n\t.word 0x9124000D\n\t.word 0x91230015\n\t.word 0x00824021\n\t.word 0x00625021\n\t.word 0x9123001D\n\t.word 0x91240025\n\t.word 0x00621821\n\t.word 0x00822021\n\t.word 0x010A1025\n\t.word 0x00431025\n\t.word 0x00441025\n\t.word 0x28420100\n\t.word 0x14400012\n\t.word 0x00000000\n\t.word 0x91620032\n\t.word 0x00000000\n\t.word 0x01021023\n\t.word 0xA122000D\n\t.word 0x91620032\n\t.word 0x00000000\n\t.word 0x01421023\n\t.word 0xA1220015\n\t.word 0x91620032\n\t.word 0x00000000\n\t.word 0x00621023\n\t.word 0xA122001D\n\t.word 0x91620032\n\t.word 0x00000000\n\t.word 0x00821023\n\t.word 0x0806876D\n\t.word 0xA1220025\n\t.L801A1DA4:\n\t.word 0xA128000D\n\t.word 0xA12A0015\n\t.word 0xA123001D\n\t.word 0xA1240025\n\t.L801A1DB4:\n\t.word 0x24E70028\n\t.word 0x00E04021\n\t.word 0x01205021\n\t.word 0x25290034\n\t.word 0x24020002\n\t.word 0xA1020003\n\t.word 0x25620024\n\t.word 0x10400016\n\t.word 0x24E7000C\n\t.word 0x3C03E200\n\t.word 0x91640026\n\t.word 0x91620024\n\t.word 0x000420C2\n\t.word 0x000423C0\n\t.word 0x000210C2\n\t.word 0x00021280\n\t.word 0x00431025\n\t.word 0x00822025\n\t.word 0x8563002A\n\t.word 0x85620028\n\t.word 0x00031823\n\t.word 0x00031880\n\t.word 0x306303E0\n\t.word 0x00832025\n\t.word 0x00021023\n\t.word 0x304200FF\n\t.word 0x000210C3\n\t.word 0x00822025\n\t.word 0x0806878C\n\t.word 0xAD040004\n\t.L801A1E2C:\n\t.word 0xAD000004\n\t.L801A1E30:\n\t.word 0x8D030000\n\t.word 0x2529000C\n\t.word 0xAD000008\n\t.word 0x8D820000\n\t.word 0x006F1824\n\t.word 0x004D1024\n\t.word 0x00621825\n\t.word 0x010D1024\n\t.word 0xAD030000\n\t.word 0x00E04021\n\t.word 0x8D830000\n\t.word 0x00000000\n\t.word 0x006F1824\n\t.word 0x00621825\n\t.word 0xAD830000\n\t.word 0x8D420000\n\t.word 0x006D1824\n\t.word 0x004F1024\n\t.word 0x00431025\n\t.word 0xAD420000\n\t.word 0x8D830000\n\t.word 0x014D1024\n\t.word 0x006F1824\n\t.word 0x00621825\n\t.word 0x24020002\n\t.word 0xAD830000\n\t.word 0xA1020003\n\t.word 0x2562002C\n\t.word 0x10400016\n\t.word 0x24E7000C\n\t.word 0x3C03E200\n\t.word 0x9164002E\n\t.word 0x9162002C\n\t.word 0x000420C2\n\t.word 0x000423C0\n\t.word 0x000210C2\n\t.word 0x00021280\n\t.word 0x00431025\n\t.word 0x00822025\n\t.word 0x85630032\n\t.word 0x85620030\n\t.word 0x00031823\n\t.word 0x00031880\n\t.word 0x306303E0\n\t.word 0x00832025\n\t.word 0x00021023\n\t.word 0x304200FF\n\t.word 0x000210C3\n\t.word 0x00822025\n\t.word 0x080687C0\n\t.word 0xAD040004\n\t.L801A1EFC:\n\t.word 0xAD000004\n\t.L801A1F00:\n\t.word 0x8D030000\n\t.word 0xAD000008\n\t.word 0x8D820000\n\t.word 0x006F1824\n\t.word 0x004D1024\n\t.word 0x00621825\n\t.word 0xAD030000\n\t.word 0x8D820000\n\t.word 0x080687D4\n\t.word 0x010D1824\n\t.L801A1F28:\n\t.word 0x25290028\n\t.word 0x8CE30000\n\t.word 0x8D820000\n\t.word 0x006F1824\n\t.word 0x004D1024\n\t.word 0x00621825\n\t.word 0xACE30000\n\t.word 0x00ED1824\n\t.word 0x8D820000\n\t.word 0x24E70028\n\t.L801A1F50:\n\t.word 0x004F1024\n\t.word 0x00431025\n\t.word 0xAD820000\n\t.L801A1F5C:\n\t.word 0x24A50001\n\t.word 0x25CE0018\n\t.word 0x00A6102A\n\t.word 0x1440FE93\n\t.word 0x27390018\n\t.L801A1F70:\n\t.word 0xAD790034\n\t.word 0x00E01021\n\t.word 0x8FB20008\n\t.word 0x8FB10004\n\t.word 0x8FB00000\n\t.word 0x27BD0010\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x628 */

DEFINE_GOURAUD_TRI_34(func_801A1F90)

DEFINE_GOURAUD_QUAD_34(func_801A22BC)

__asm__(".globl func_801A2668\nfunc_801A2668:\n\t.word 0x27BDFFF0\n\t.word 0x00805021\n\t.word 0xAFB00000\n\t.word 0x00A08021\n\t.word 0xAFB10004\n\t.word 0x00C08821\n\t.word 0x00002821\n\t.word 0xAFB20008\n\t.word 0x8D430034\n\t.word 0x8D590004\n\t.word 0x24620004\n\t.word 0x8C660000\n\t.word 0x0040C021\n\t.word 0x18C0015C\n\t.word 0xAD580034\n\t.word 0x3C0D00FF\n\t.word 0x35ADFFFF\n\t.word 0x3C0FFF00\n\t.word 0x246E001C\n\t.word 0x00E04821\n\t.L801A26B8:\n\t.word 0x95C4FFEC\n\t.word 0x95C3FFEE\n\t.word 0x95C2FFF0\n\t.word 0x00042080\n\t.word 0x03242021\n\t.word 0x00031880\n\t.word 0x03231821\n\t.word 0x00021080\n\t.word 0x03221021\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x24020009\n\t.word 0xA1220003\n\t.word 0x8F020000\n\t.word 0x00000000\n\t.word 0xAD220004\n\t.word 0x8DC2FFF4\n\t.word 0x00000000\n\t.word 0xAD22000C\n\t.word 0x8DC2FFF8\n\t.word 0x00000000\n\t.word 0xAD220018\n\t.word 0x95C2FFF2\n\t.word 0x00000000\n\t.word 0xAD220024\n\t.word 0x25420044\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8D420044\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x14400129\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x00004021\n\t.word 0x25420038\n\t.word 0xE8580000\n\t.word 0x8D420038\n\t.word 0x00000000\n\t.word 0x04410006\n\t.word 0x24E40008\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420020\n\t.word 0x1040011A\n\t.word 0x00000000\n\t.L801A2798:\n\t.word 0x24E30014\n\t.word 0x24E20020\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B58002D\n\t.word 0x95220008\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x24080001\n\t.L801A27D0:\n\t.word 0x95220014\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080002\n\t.L801A27E8:\n\t.word 0x95220020\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080004\n\t.L801A2800:\n\t.word 0x9522000A\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080010\n\t.L801A2818:\n\t.word 0x95220016\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080020\n\t.L801A2830:\n\t.word 0x95220022\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400003\n\t.word 0x31030007\n\t.word 0x35080040\n\t.word 0x31030007\n\t.L801A284C:\n\t.word 0x24020007\n\t.word 0x106200EA\n\t.word 0x31030070\n\t.word 0x24020070\n\t.word 0x106200E7\n\t.word 0x25420040\n\t.word 0xE8470000\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420080\n\t.word 0x10400013\n\t.word 0x27020014\n\t.word 0x24E40004\n\t.word 0xC8540000\n\t.word 0xC9D50000\n\t.word 0xC8960000\n\t.word 0xC8860000\n\t.word 0x8D52000C\n\t.word 0x00000000\n\t.word 0x48924000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4AF8002A\n\t.word 0x24E30010\n\t.word 0x24E2001C\n\t.word 0xE8740000\n\t.word 0xE8550000\n\t.word 0xE8960000\n\t.word 0x08068A37\n\t.word 0x00000000\n\t.L801A28C4:\n\t.word 0x8DC2FFFC\n\t.word 0x00000000\n\t.word 0xAD220010\n\t.word 0x8DC20000\n\t.word 0x00000000\n\t.word 0xAD22001C\n\t.L801A28DC:\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420002\n\t.word 0x10400005\n\t.word 0x3C030200\n\t.word 0x8D220004\n\t.word 0x00000000\n\t.word 0x00431025\n\t.word 0xAD220004\n\t.L801A2900:\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420008\n\t.word 0x10400005\n\t.word 0x3C03FDFF\n\t.word 0x8D220004\n\t.word 0x3463FFFF\n\t.word 0x00431024\n\t.word 0xAD220004\n\t.L801A2924:\n\t.word 0x8D430040\n\t.word 0x8D420018\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0x04610002\n\t.word 0xAD430040\n\t.word 0xAD400040\n\t.L801A2940:\n\t.word 0x8D420040\n\t.word 0x95430022\n\t.word 0x95440020\n\t.word 0x02221007\n\t.word 0x00021080\n\t.word 0x00641825\n\t.word 0x1060009B\n\t.word 0x02025821\n\t.word 0x1080001D\n\t.word 0x00000000\n\t.word 0x9123000C\n\t.word 0x95420020\n\t.word 0x91240024\n\t.word 0x00624021\n\t.word 0x91230018\n\t.word 0x00822021\n\t.word 0x00621821\n\t.word 0x01031025\n\t.word 0x00441025\n\t.word 0x28420100\n\t.word 0x1440000E\n\t.word 0x00000000\n\t.word 0x91420030\n\t.word 0x00000000\n\t.word 0x01021023\n\t.word 0xA122000C\n\t.word 0x91420030\n\t.word 0x00000000\n\t.word 0x00621023\n\t.word 0xA1220018\n\t.word 0x91420030\n\t.word 0x00000000\n\t.word 0x00821023\n\t.word 0x08068A76\n\t.word 0xA1220024\n\t.L801A29CC:\n\t.word 0xA128000C\n\t.word 0xA1230018\n\t.word 0xA1240024\n\t.L801A29D8:\n\t.word 0x95420022\n\t.word 0x00000000\n\t.word 0x1040001C\n\t.word 0x00000000\n\t.word 0x9123000D\n\t.word 0x91240025\n\t.word 0x00624021\n\t.word 0x91230019\n\t.word 0x00822021\n\t.word 0x00621821\n\t.word 0x01031025\n\t.word 0x00441025\n\t.word 0x28420100\n\t.word 0x1440000E\n\t.word 0x00000000\n\t.word 0x91420032\n\t.word 0x00000000\n\t.word 0x01021023\n\t.word 0xA122000D\n\t.word 0x91420032\n\t.word 0x00000000\n\t.word 0x00621023\n\t.word 0xA1220019\n\t.word 0x91420032\n\t.word 0x00000000\n\t.word 0x00821023\n\t.word 0x08068A95\n\t.word 0xA1220025\n\t.L801A2A48:\n\t.word 0xA128000D\n\t.word 0xA1230019\n\t.word 0xA1240025\n\t.L801A2A54:\n\t.word 0x24E70028\n\t.word 0x00E04021\n\t.word 0x01206021\n\t.word 0x25290034\n\t.word 0x24020002\n\t.word 0xA1020003\n\t.word 0x25420024\n\t.word 0x10400016\n\t.word 0x24E7000C\n\t.word 0x3C03E200\n\t.word 0x91440026\n\t.word 0x91420024\n\t.word 0x000420C2\n\t.word 0x000423C0\n\t.word 0x000210C2\n\t.word 0x00021280\n\t.word 0x00431025\n\t.word 0x00822025\n\t.word 0x8543002A\n\t.word 0x85420028\n\t.word 0x00031823\n\t.word 0x00031880\n\t.word 0x306303E0\n\t.word 0x00832025\n\t.word 0x00021023\n\t.word 0x304200FF\n\t.word 0x000210C3\n\t.word 0x00822025\n\t.word 0x08068AB4\n\t.word 0xAD040004\n\t.L801A2ACC:\n\t.word 0xAD000004\n\t.L801A2AD0:\n\t.word 0x8D030000\n\t.word 0x2529000C\n\t.word 0xAD000008\n\t.word 0x8D620000\n\t.word 0x006F1824\n\t.word 0x004D1024\n\t.word 0x00621825\n\t.word 0x010D1024\n\t.word 0xAD030000\n\t.word 0x00E04021\n\t.word 0x8D630000\n\t.word 0x00000000\n\t.word 0x006F1824\n\t.word 0x00621825\n\t.word 0xAD630000\n\t.word 0x8D820000\n\t.word 0x006D1824\n\t.word 0x004F1024\n\t.word 0x00431025\n\t.word 0xAD820000\n\t.word 0x8D630000\n\t.word 0x018D1024\n\t.word 0x006F1824\n\t.word 0x00621825\n\t.word 0x24020002\n\t.word 0xAD630000\n\t.word 0xA1020003\n\t.word 0x2542002C\n\t.word 0x10400016\n\t.word 0x24E7000C\n\t.word 0x3C03E200\n\t.word 0x9144002E\n\t.word 0x9142002C\n\t.word 0x000420C2\n\t.word 0x000423C0\n\t.word 0x000210C2\n\t.word 0x00021280\n\t.word 0x00431025\n\t.word 0x00822025\n\t.word 0x85430032\n\t.word 0x85420030\n\t.word 0x00031823\n\t.word 0x00031880\n\t.word 0x306303E0\n\t.word 0x00832025\n\t.word 0x00021023\n\t.word 0x304200FF\n\t.word 0x000210C3\n\t.word 0x00822025\n\t.word 0x08068AE8\n\t.word 0xAD040004\n\t.L801A2B9C:\n\t.word 0xAD000004\n\t.L801A2BA0:\n\t.word 0x8D030000\n\t.word 0xAD000008\n\t.word 0x8D620000\n\t.word 0x006F1824\n\t.word 0x004D1024\n\t.word 0x00621825\n\t.word 0xAD030000\n\t.word 0x8D620000\n\t.word 0x08068AFC\n\t.word 0x010D1824\n\t.L801A2BC8:\n\t.word 0x25290028\n\t.word 0x8CE30000\n\t.word 0x8D620000\n\t.word 0x006F1824\n\t.word 0x004D1024\n\t.word 0x00621825\n\t.word 0xACE30000\n\t.word 0x00ED1824\n\t.word 0x8D620000\n\t.word 0x24E70028\n\t.L801A2BF0:\n\t.word 0x004F1024\n\t.word 0x00431025\n\t.word 0xAD620000\n\t.L801A2BFC:\n\t.word 0x24A50001\n\t.word 0x25CE001C\n\t.word 0x00A6102A\n\t.word 0x1440FEAB\n\t.word 0x2718001C\n\t.L801A2C10:\n\t.word 0xAD580034\n\t.word 0x00E01021\n\t.word 0x8FB20008\n\t.word 0x8FB10004\n\t.word 0x8FB00000\n\t.word 0x27BD0010\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x5C8 */

#include "common.h"

s32 func_801A2C30__impl(void *a0, void *a1, s32 a2, s32 a3) __asm__("func_801A2C30");
s32 func_801A2C30__impl(void *a0, void *a1, s32 a2, s32 a3) {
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
        "\t.word 0x08068BCB\n"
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
        "\t.word 0x08068C12\n"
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
        "\t.word 0x08068C39\n"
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
        "\t.word 0x08068C58\n"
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
        "\t.word 0x08068C8C\n"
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
        "\t.word 0x08068CA0\n"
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


extern s32 func_801A0DA8__32c0(void *, u32 *, s32, s32) __asm__("func_801A0DA8");
extern s32 func_801A1098__32c0(void *, u32 *, s32, s32) __asm__("func_801A1098");
extern s32 func_801A13E0__32c0(void *, u32 *, s32, s32) __asm__("func_801A13E0");
extern s32 func_801A1968__32c0(void *, u32 *, s32, s32) __asm__("func_801A1968");
extern s32 func_801A1F90__32c0(void *, u32 *, s32, s32) __asm__("func_801A1F90");
extern s32 func_801A22BC__32c0(void *, u32 *, s32, s32) __asm__("func_801A22BC");
extern s32 func_801A2668__32c0(void *, u32 *, s32, s32) __asm__("func_801A2668");
extern s32 func_801A2C30__32c0(void *, u32 *, s32, s32) __asm__("func_801A2C30");

s32 func_801A32C0(Build34 *arg0, u32 *arg1, s32 arg2, s32 arg3) {
    s32 *v1;

    if (!(arg0->flags & 0x2000)) {
        arg0->verts = (u32 *)((u8 *)arg0->stream + 8);
    }
    v1 = (s32 *)((u8 *)arg0->stream + *(s32 *)arg0->stream);
    arg0->cursor = v1;
    gte_ldfcb(arg0->r, arg0->g, arg0->b);

    v1 = arg0->cursor;
    if (*v1 != 0) {
        arg3 = func_801A0DA8__32c0(arg0, arg1, arg2, arg3);
    } else {
        arg0->cursor = v1 + 1;
    }

    v1 = arg0->cursor;
    if (*v1 != 0) {
        arg3 = func_801A1098__32c0(arg0, arg1, arg2, arg3);
    } else {
        arg0->cursor = v1 + 1;
    }

    v1 = arg0->cursor;
    if (*v1 != 0) {
        arg3 = func_801A13E0__32c0(arg0, arg1, arg2, arg3);
    } else {
        arg0->cursor = v1 + 1;
    }

    v1 = arg0->cursor;
    if (*v1 != 0) {
        arg3 = func_801A1968__32c0(arg0, arg1, arg2, arg3);
    } else {
        arg0->cursor = v1 + 1;
    }

    v1 = arg0->cursor;
    if (*v1 != 0) {
        arg3 = func_801A1F90__32c0(arg0, arg1, arg2, arg3);
    } else {
        arg0->cursor = v1 + 1;
    }

    v1 = arg0->cursor;
    if (*v1 != 0) {
        arg3 = func_801A22BC__32c0(arg0, arg1, arg2, arg3);
    } else {
        arg0->cursor = v1 + 1;
    }

    v1 = arg0->cursor;
    if (*v1 != 0) {
        arg3 = func_801A2668__32c0(arg0, arg1, arg2, arg3);
    } else {
        arg0->cursor = v1 + 1;
    }

    v1 = arg0->cursor;
    if (*v1 != 0) {
        arg3 = func_801A2C30__32c0(arg0, arg1, arg2, arg3);
    } else {
        arg0->cursor = v1 + 1;
    }
    return arg3;
}

__asm__(".globl func_801A34EC\nfunc_801A34EC:\n\t.word 0x27BDFFE8\n\t.word 0x00806821\n\t.word 0xAFB3000C\n\t.word 0x00A09821\n\t.word 0xAFB40010\n\t.word 0x00C0A021\n\t.word 0x00003021\n\t.word 0xAFB50014\n\t.word 0xAFB20008\n\t.word 0xAFB10004\n\t.word 0xAFB00000\n\t.word 0x8DA30020\n\t.word 0x8DB80004\n\t.word 0x24620004\n\t.word 0x8C700000\n\t.word 0x0040C821\n\t.word 0x1A0000F4\n\t.word 0xADB90020\n\t.word 0x24120004\n\t.word 0x3C0B00FF\n\t.word 0x356BFFFF\n\t.word 0x3C0EFF00\n\t.word 0x24110001\n\t.word 0x246F000C\n\t.word 0x24EAFFEC\n\t.L801A3550:\n\t.word 0x95E4FFFC\n\t.word 0x95E3FFFE\n\t.word 0x95E20000\n\t.word 0x00042080\n\t.word 0x03042021\n\t.word 0x00031880\n\t.word 0x03031821\n\t.word 0x00021080\n\t.word 0x03021021\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0xA1520017\n\t.word 0x8F230000\n\t.word 0x00000000\n\t.word 0xAD430018\n\t.word 0x8DA2001C\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x10400003\n\t.word 0x3C020200\n\t.word 0x00621025\n\t.word 0xAD420018\n\t.L801A35C4:\n\t.word 0x8DA2001C\n\t.word 0x00000000\n\t.word 0x30420004\n\t.word 0x10400005\n\t.word 0x3C03FDFF\n\t.word 0x8D420018\n\t.word 0x3463FFFF\n\t.word 0x00431024\n\t.word 0xAD420018\n\t.L801A35E8:\n\t.word 0x25A20030\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8DA20030\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x144000B9\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x00002821\n\t.word 0x25A20024\n\t.word 0xE8580000\n\t.word 0x8DA20024\n\t.word 0x00000000\n\t.word 0x04410006\n\t.word 0x24E40008\n\t.word 0x8DA2001C\n\t.word 0x00000000\n\t.word 0x30420010\n\t.word 0x104000AA\n\t.word 0x00000000\n\t.L801A3648:\n\t.word 0x24E3000C\n\t.word 0x24E20010\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B58002D\n\t.word 0x9542001C\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x24050001\n\t.L801A3680:\n\t.word 0x95420020\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34A50002\n\t.L801A3698:\n\t.word 0x95420024\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34A50004\n\t.L801A36B0:\n\t.word 0x9542001E\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34A50010\n\t.L801A36C8:\n\t.word 0x95420022\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34A50020\n\t.L801A36E0:\n\t.word 0x95420026\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400003\n\t.word 0x30A30007\n\t.word 0x34A50040\n\t.word 0x30A30007\n\t.L801A36FC:\n\t.word 0x24020007\n\t.word 0x1062007A\n\t.word 0x30A30070\n\t.word 0x24020070\n\t.word 0x10620077\n\t.word 0x25A2002C\n\t.word 0xE8470000\n\t.word 0x8DA3002C\n\t.word 0x8DA20018\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0x04610002\n\t.word 0xADA3002C\n\t.word 0xADA0002C\n\t.L801A3734:\n\t.word 0x8DA2002C\n\t.word 0x8DA3001C\n\t.word 0x02821007\n\t.word 0x00021080\n\t.word 0x30630040\n\t.word 0x1060005B\n\t.word 0x02624821\n\t.word 0x24E20004\n\t.word 0xC8460000\n\t.word 0x8DB5000C\n\t.word 0x00000000\n\t.word 0x48954000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A780010\n\t.word 0xE8560000\n\t.word 0x3C04E100\n\t.word 0x9142001B\n\t.word 0x34840220\n\t.word 0x34420002\n\t.word 0xA142001B\n\t.word 0x254A0030\n\t.word 0x8CE30000\n\t.word 0x8D220000\n\t.word 0x006E1824\n\t.word 0x004B1024\n\t.word 0x00621825\n\t.word 0xACE30000\n\t.word 0x00EB1824\n\t.word 0x24E70014\n\t.word 0x00E04021\n\t.word 0x24E70008\n\t.word 0x00E02821\n\t.word 0x8D220000\n\t.word 0x24E70014\n\t.word 0x004E1024\n\t.word 0x00431025\n\t.word 0xAD220000\n\t.word 0xAD040004\n\t.word 0x24A40008\n\t.word 0xA1110003\n\t.word 0x8D030000\n\t.word 0x8D220000\n\t.word 0x006E1824\n\t.word 0x004B1024\n\t.word 0x00621825\n\t.word 0xAD030000\n\t.word 0x8D230000\n\t.word 0x010B1024\n\t.word 0x006E1824\n\t.word 0x00621825\n\t.word 0xAD230000\n\t.word 0x24A3000C\n\t.word 0x24A20010\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x00E04021\n\t.word 0x24E70008\n\t.word 0x3C04E100\n\t.word 0x8DA3000C\n\t.word 0x24020022\n\t.word 0xA1420007\n\t.word 0x2402FF80\n\t.word 0xA1520003\n\t.word 0x00031943\n\t.word 0x00431023\n\t.word 0x8D430000\n\t.word 0x34840240\n\t.word 0xA1420006\n\t.word 0xA1420005\n\t.word 0xA1420004\n\t.word 0x8D220000\n\t.word 0x006E1824\n\t.word 0x004B1024\n\t.word 0x00621825\n\t.word 0xAD430000\n\t.word 0x8D220000\n\t.word 0x00AB2824\n\t.word 0x004E1024\n\t.word 0x00451025\n\t.word 0xAD220000\n\t.word 0xA1110003\n\t.word 0x8D030000\n\t.word 0x254A0008\n\t.word 0xAD040004\n\t.word 0x8D220000\n\t.word 0x006E1824\n\t.word 0x004B1024\n\t.word 0x00621825\n\t.word 0xAD030000\n\t.word 0x8D230000\n\t.word 0x010B1024\n\t.word 0x006E1824\n\t.word 0x00621825\n\t.word 0x08068E3B\n\t.word 0xAD230000\n\t.L801A38B8:\n\t.word 0x254A0014\n\t.word 0x8CE30000\n\t.word 0x8D220000\n\t.word 0x006E1824\n\t.word 0x004B1024\n\t.word 0x00621825\n\t.word 0xACE30000\n\t.word 0x00EB1824\n\t.word 0x8D220000\n\t.word 0x24E70014\n\t.word 0x004E1024\n\t.word 0x00431025\n\t.word 0xAD220000\n\t.L801A38EC:\n\t.word 0x24C60001\n\t.word 0x25EF000C\n\t.word 0x00D0102A\n\t.word 0x1440FF15\n\t.word 0x2739000C\n\t.L801A3900:\n\t.word 0xADB90020\n\t.word 0x00E01021\n\t.word 0x8FB50014\n\t.word 0x8FB40010\n\t.word 0x8FB3000C\n\t.word 0x8FB20008\n\t.word 0x8FB10004\n\t.word 0x8FB00000\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x440 */

__asm__(".globl func_801A392C\nfunc_801A392C:\n\t.word 0x27BDFFE8\n\t.word 0x00806821\n\t.word 0xAFB3000C\n\t.word 0x00A09821\n\t.word 0xAFB40010\n\t.word 0x00C0A021\n\t.word 0x00003021\n\t.word 0xAFB50014\n\t.word 0xAFB20008\n\t.word 0xAFB10004\n\t.word 0xAFB00000\n\t.word 0x8DA30020\n\t.word 0x8DB80004\n\t.word 0x24620004\n\t.word 0x8C700000\n\t.word 0x0040C821\n\t.word 0x1A00010E\n\t.word 0xADB90020\n\t.word 0x24120005\n\t.word 0x3C0B00FF\n\t.word 0x356BFFFF\n\t.word 0x3C0EFF00\n\t.word 0x24110001\n\t.word 0x246F000E\n\t.word 0x24E8FFE8\n\t.L801A3990:\n\t.word 0x95E4FFFA\n\t.word 0x95E3FFFC\n\t.word 0x95E2FFFE\n\t.word 0x00042080\n\t.word 0x03042021\n\t.word 0x00031880\n\t.word 0x03031821\n\t.word 0x00021080\n\t.word 0x03021021\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0xA112001B\n\t.word 0x8F230000\n\t.word 0x00000000\n\t.word 0xAD03001C\n\t.word 0x8DA2001C\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x10400003\n\t.word 0x3C020200\n\t.word 0x00621025\n\t.word 0xAD02001C\n\t.L801A3A04:\n\t.word 0x8DA2001C\n\t.word 0x00000000\n\t.word 0x30420004\n\t.word 0x10400005\n\t.word 0x3C03FDFF\n\t.word 0x8D02001C\n\t.word 0x3463FFFF\n\t.word 0x00431024\n\t.word 0xAD02001C\n\t.L801A3A28:\n\t.word 0x25A20030\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8DA20030\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x144000D3\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x00002821\n\t.word 0x25A20024\n\t.word 0xE8580000\n\t.word 0x8DA20024\n\t.word 0x00000000\n\t.word 0x04410006\n\t.word 0x24E40008\n\t.word 0x8DA2001C\n\t.word 0x00000000\n\t.word 0x30420010\n\t.word 0x104000C4\n\t.word 0x00000000\n\t.L801A3A88:\n\t.word 0x24E3000C\n\t.word 0x24E20010\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x95E20000\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x03021021\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x95020020\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x24050001\n\t.L801A3AD8:\n\t.word 0x95020024\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34A50002\n\t.L801A3AF0:\n\t.word 0x95020028\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34A50004\n\t.L801A3B08:\n\t.word 0x95020022\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34A50010\n\t.L801A3B20:\n\t.word 0x95020026\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34A50020\n\t.L801A3B38:\n\t.word 0x9502002A\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x24E20014\n\t.word 0x34A50040\n\t.L801A3B50:\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B68002E\n\t.word 0x9502002C\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34A50008\n\t.L801A3B78:\n\t.word 0x9502002E\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400003\n\t.word 0x30A3000F\n\t.word 0x34A50080\n\t.word 0x30A3000F\n\t.L801A3B94:\n\t.word 0x2402000F\n\t.word 0x1062007E\n\t.word 0x30A300F0\n\t.word 0x240200F0\n\t.word 0x1062007B\n\t.word 0x25A2002C\n\t.word 0xE8470000\n\t.word 0x8DA3002C\n\t.word 0x8DA20018\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0x04610002\n\t.word 0xADA3002C\n\t.word 0xADA0002C\n\t.L801A3BCC:\n\t.word 0x8DA2002C\n\t.word 0x8DA3001C\n\t.word 0x02821007\n\t.word 0x00021080\n\t.word 0x30630040\n\t.word 0x1060005F\n\t.word 0x02625021\n\t.word 0x24E20004\n\t.word 0xC8460000\n\t.word 0x8DB5000C\n\t.word 0x00000000\n\t.word 0x48954000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A780010\n\t.word 0xE8560000\n\t.word 0x8D020028\n\t.word 0x3C04E100\n\t.word 0xADA20034\n\t.word 0x9102001F\n\t.word 0x34840220\n\t.word 0x34420002\n\t.word 0xA102001F\n\t.word 0x25080038\n\t.word 0x8CE30000\n\t.word 0x8D420000\n\t.word 0x006E1824\n\t.word 0x004B1024\n\t.word 0x00621825\n\t.word 0xACE30000\n\t.word 0x00EB1824\n\t.word 0x24E70018\n\t.word 0x00E04821\n\t.word 0x24E70008\n\t.word 0x00E02821\n\t.word 0x8D420000\n\t.word 0x24E70018\n\t.word 0x004E1024\n\t.word 0x00431025\n\t.word 0xAD420000\n\t.word 0xAD240004\n\t.word 0x24A40008\n\t.word 0xA1310003\n\t.word 0x8D230000\n\t.word 0x8D420000\n\t.word 0x006E1824\n\t.word 0x004B1024\n\t.word 0x00621825\n\t.word 0xAD230000\n\t.word 0x8D430000\n\t.word 0x012B1024\n\t.word 0x006E1824\n\t.word 0x00621825\n\t.word 0xAD430000\n\t.word 0x8DA20034\n\t.word 0x24A3000C\n\t.word 0xAD020010\n\t.word 0x24A20014\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x00E04821\n\t.word 0x24E70008\n\t.word 0x3C04E100\n\t.word 0x8DA3000C\n\t.word 0x2402002A\n\t.word 0xA1020007\n\t.word 0x2402FF80\n\t.word 0xA1120003\n\t.word 0x00031943\n\t.word 0x00431023\n\t.word 0x8D030000\n\t.word 0x34840240\n\t.word 0xA1020006\n\t.word 0xA1020005\n\t.word 0xA1020004\n\t.word 0x8D420000\n\t.word 0x006E1824\n\t.word 0x004B1024\n\t.word 0x00621825\n\t.word 0xAD030000\n\t.word 0x8D420000\n\t.word 0x00AB2824\n\t.word 0x004E1024\n\t.word 0x00451025\n\t.word 0xAD420000\n\t.word 0xA1310003\n\t.word 0x8D230000\n\t.word 0x25080008\n\t.word 0xAD240004\n\t.word 0x8D420000\n\t.word 0x006E1824\n\t.word 0x004B1024\n\t.word 0x00621825\n\t.word 0xAD230000\n\t.word 0x8D430000\n\t.word 0x012B1024\n\t.word 0x006E1824\n\t.word 0x00621825\n\t.word 0x08068F65\n\t.word 0xAD430000\n\t.L801A3D60:\n\t.word 0x25080018\n\t.word 0x8CE30000\n\t.word 0x8D420000\n\t.word 0x006E1824\n\t.word 0x004B1024\n\t.word 0x00621825\n\t.word 0xACE30000\n\t.word 0x00EB1824\n\t.word 0x8D420000\n\t.word 0x24E70018\n\t.word 0x004E1024\n\t.word 0x00431025\n\t.word 0xAD420000\n\t.L801A3D94:\n\t.word 0x24C60001\n\t.word 0x25EF000C\n\t.word 0x00D0102A\n\t.word 0x1440FEFB\n\t.word 0x2739000C\n\t.L801A3DA8:\n\t.word 0xADB90020\n\t.word 0x00E01021\n\t.word 0x8FB50014\n\t.word 0x8FB40010\n\t.word 0x8FB3000C\n\t.word 0x8FB20008\n\t.word 0x8FB10004\n\t.word 0x8FB00000\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x4A8 */

__asm__(".globl func_801A3DD4\nfunc_801A3DD4:\n\t.word 0x27BDFFF0\n\t.word 0x00805821\n\t.word 0xAFB10004\n\t.word 0x00A08821\n\t.word 0xAFB20008\n\t.word 0x00C09021\n\t.word 0x0000C821\n\t.word 0xAFB3000C\n\t.word 0xAFB00000\n\t.word 0x8D630020\n\t.word 0x8D6F0004\n\t.word 0x24620004\n\t.word 0x8C660000\n\t.word 0x0040C021\n\t.word 0x18C000E9\n\t.word 0xAD780020\n\t.word 0x24100007\n\t.word 0x3C0A00FF\n\t.word 0x354AFFFF\n\t.word 0x3C0EFF00\n\t.word 0x246D000C\n\t.word 0x24E8FFF8\n\t.L801A3E2C:\n\t.word 0x95A4FFFC\n\t.word 0x95A3FFFE\n\t.word 0x95A20000\n\t.word 0x00042080\n\t.word 0x01E42021\n\t.word 0x00031880\n\t.word 0x01E31821\n\t.word 0x00021080\n\t.word 0x01E21021\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0xA110000B\n\t.word 0x8F030000\n\t.word 0x00000000\n\t.word 0xAD03000C\n\t.word 0x8D62001C\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x10400003\n\t.word 0x3C020200\n\t.word 0x00621025\n\t.word 0xAD02000C\n\t.L801A3EA0:\n\t.word 0x8D62001C\n\t.word 0x00000000\n\t.word 0x30420004\n\t.word 0x10400005\n\t.word 0x3C03FDFF\n\t.word 0x8D02000C\n\t.word 0x3463FFFF\n\t.word 0x00431024\n\t.word 0xAD02000C\n\t.L801A3EC4:\n\t.word 0x8DA20004\n\t.word 0x00000000\n\t.word 0xAD020014\n\t.word 0x8DA20008\n\t.word 0x00000000\n\t.word 0xAD02001C\n\t.word 0x95A20002\n\t.word 0x00000000\n\t.word 0xAD020024\n\t.word 0x25620030\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8D620030\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x144000A6\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x00002821\n\t.word 0x25620024\n\t.word 0xE8580000\n\t.word 0x8D620024\n\t.word 0x00000000\n\t.word 0x04410006\n\t.word 0x24E40008\n\t.word 0x8D62001C\n\t.word 0x00000000\n\t.word 0x30420010\n\t.word 0x10400097\n\t.word 0x00000000\n\t.L801A3F48:\n\t.word 0x24E30010\n\t.word 0x24E20018\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B58002D\n\t.word 0x95020010\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x24050001\n\t.L801A3F80:\n\t.word 0x95020018\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34A50002\n\t.L801A3F98:\n\t.word 0x95020020\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34A50004\n\t.L801A3FB0:\n\t.word 0x95020012\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34A50010\n\t.L801A3FC8:\n\t.word 0x9502001A\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34A50020\n\t.L801A3FE0:\n\t.word 0x95020022\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400003\n\t.word 0x30A20007\n\t.word 0x34A50040\n\t.word 0x30A20007\n\t.L801A3FFC:\n\t.word 0x10500068\n\t.word 0x30A30070\n\t.word 0x24020070\n\t.word 0x10620065\n\t.word 0x2562002C\n\t.word 0xE8470000\n\t.word 0x8D63002C\n\t.word 0x8D620018\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0x04610002\n\t.word 0xAD63002C\n\t.word 0xAD60002C\n\t.L801A4030:\n\t.word 0x8D62002C\n\t.word 0x8D63001C\n\t.word 0x02421007\n\t.word 0x00021080\n\t.word 0x30630040\n\t.word 0x10600049\n\t.word 0x02224821\n\t.word 0x24E20004\n\t.word 0xC8460000\n\t.word 0x8D73000C\n\t.word 0x00000000\n\t.word 0x48934000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A780010\n\t.word 0xE8560000\n\t.word 0x9102000F\n\t.word 0x00000000\n\t.word 0x34420002\n\t.word 0xA102000F\n\t.word 0x25080034\n\t.word 0x8CE30000\n\t.word 0x8D220000\n\t.word 0x006E1824\n\t.word 0x004A1024\n\t.word 0x00621825\n\t.word 0xACE30000\n\t.word 0x00EA1824\n\t.word 0x24E70020\n\t.word 0x00E02021\n\t.word 0x8D220000\n\t.word 0x24E70014\n\t.word 0x004E1024\n\t.word 0x00431025\n\t.word 0x24830008\n\t.word 0xAD220000\n\t.word 0x24820010\n\t.word 0xE86C0000\n\t.word 0xE90D0000\n\t.word 0xE84E0000\n\t.word 0x3C05E100\n\t.word 0x8D63000C\n\t.word 0x24020004\n\t.word 0xA102FFF7\n\t.word 0x24020022\n\t.word 0xA102FFFB\n\t.word 0x2402FF80\n\t.word 0x00031943\n\t.word 0x00431023\n\t.word 0x8D03FFF4\n\t.word 0x008A2024\n\t.word 0xA102FFFA\n\t.word 0xA102FFF9\n\t.word 0xA102FFF8\n\t.word 0x8D220000\n\t.word 0x006E1824\n\t.word 0x004A1024\n\t.word 0x00621825\n\t.word 0xAD03FFF4\n\t.word 0x8D220000\n\t.word 0x25080008\n\t.word 0x004E1024\n\t.word 0x00441025\n\t.word 0xAD220000\n\t.word 0x24020001\n\t.word 0xA1020003\n\t.word 0x8D030000\n\t.word 0x34A50240\n\t.word 0xAD050004\n\t.word 0x8D220000\n\t.word 0x006E1824\n\t.word 0x004A1024\n\t.word 0x00621825\n\t.word 0xAD030000\n\t.word 0x00E01821\n\t.word 0x24E70008\n\t.word 0x8D220000\n\t.word 0x08069065\n\t.word 0x006A1824\n\t.L801A416C:\n\t.word 0x25080020\n\t.word 0x8CE30000\n\t.word 0x8D220000\n\t.word 0x006E1824\n\t.word 0x004A1024\n\t.word 0x00621825\n\t.word 0xACE30000\n\t.word 0x00EA1824\n\t.word 0x8D220000\n\t.word 0x24E70020\n\t.L801A4194:\n\t.word 0x004E1024\n\t.word 0x00431025\n\t.word 0xAD220000\n\t.L801A41A0:\n\t.word 0x27390001\n\t.word 0x25AD0014\n\t.word 0x0326102A\n\t.word 0x1440FF1F\n\t.word 0x27180014\n\t.L801A41B4:\n\t.word 0xAD780020\n\t.word 0x00E01021\n\t.word 0x8FB3000C\n\t.word 0x8FB20008\n\t.word 0x8FB10004\n\t.word 0x8FB00000\n\t.word 0x27BD0010\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x404 */

__asm__(".globl func_801A41D8\nfunc_801A41D8:\n\t.word 0x27BDFFF0\n\t.word 0x00805821\n\t.word 0xAFB00000\n\t.word 0x00A08021\n\t.word 0xAFB10004\n\t.word 0x00C08821\n\t.word 0x0000C821\n\t.word 0xAFB20008\n\t.word 0x8D630020\n\t.word 0x8D6F0004\n\t.word 0x24620004\n\t.word 0x8C660000\n\t.word 0x0040C021\n\t.word 0x18C00108\n\t.word 0xAD780020\n\t.word 0x3C0A00FF\n\t.word 0x354AFFFF\n\t.word 0x3C0EFF00\n\t.word 0x246D000E\n\t.word 0x24E8FFF8\n\t.L801A4228:\n\t.word 0x95A4FFFA\n\t.word 0x95A3FFFC\n\t.word 0x95A2FFFE\n\t.word 0x00042080\n\t.word 0x01E42021\n\t.word 0x00031880\n\t.word 0x01E31821\n\t.word 0x00021080\n\t.word 0x01E21021\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x24020009\n\t.word 0xA102000B\n\t.word 0x8F030000\n\t.word 0x00000000\n\t.word 0xAD03000C\n\t.word 0x8D62001C\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x10400003\n\t.word 0x3C020200\n\t.word 0x00621025\n\t.word 0xAD02000C\n\t.L801A42A0:\n\t.word 0x8D62001C\n\t.word 0x00000000\n\t.word 0x30420004\n\t.word 0x10400005\n\t.word 0x3C03FDFF\n\t.word 0x8D02000C\n\t.word 0x3463FFFF\n\t.word 0x00431024\n\t.word 0xAD02000C\n\t.L801A42C4:\n\t.word 0x8DA20002\n\t.word 0x00000000\n\t.word 0xAD020014\n\t.word 0x8DA20006\n\t.word 0x00000000\n\t.word 0xAD02001C\n\t.word 0x8DA2000A\n\t.word 0x00000000\n\t.word 0xAD020024\n\t.word 0x00021402\n\t.word 0xAD02002C\n\t.word 0x25620030\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8D620030\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x144000C3\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x00002821\n\t.word 0x25620024\n\t.word 0xE8580000\n\t.word 0x8D620024\n\t.word 0x00000000\n\t.word 0x04410006\n\t.word 0x24E40008\n\t.word 0x8D62001C\n\t.word 0x00000000\n\t.word 0x30420010\n\t.word 0x104000B4\n\t.word 0x00000000\n\t.L801A4350:\n\t.word 0x24E30010\n\t.word 0x24E20018\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x95A20000\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x01E21021\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x95020010\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x24050001\n\t.L801A43A0:\n\t.word 0x95020018\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34A50002\n\t.L801A43B8:\n\t.word 0x95020020\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34A50004\n\t.L801A43D0:\n\t.word 0x95020012\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34A50010\n\t.L801A43E8:\n\t.word 0x9502001A\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34A50020\n\t.L801A4400:\n\t.word 0x95020022\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x24E20020\n\t.word 0x34A50040\n\t.L801A4418:\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B68002E\n\t.word 0x95020028\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34A50008\n\t.L801A4440:\n\t.word 0x9502002A\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400003\n\t.word 0x30A3000F\n\t.word 0x34A50080\n\t.word 0x30A3000F\n\t.L801A445C:\n\t.word 0x2402000F\n\t.word 0x1062006E\n\t.word 0x30A300F0\n\t.word 0x240200F0\n\t.word 0x1062006B\n\t.word 0x2562002C\n\t.word 0xE8470000\n\t.word 0x8D63002C\n\t.word 0x8D620018\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0x04610002\n\t.word 0xAD63002C\n\t.word 0xAD60002C\n\t.L801A4494:\n\t.word 0x8D62002C\n\t.word 0x8D63001C\n\t.word 0x02221007\n\t.word 0x00021080\n\t.word 0x30630040\n\t.word 0x1060004F\n\t.word 0x02024821\n\t.word 0x24E20004\n\t.word 0xC8460000\n\t.word 0x8D72000C\n\t.word 0x00000000\n\t.word 0x48924000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A780010\n\t.word 0xE8560000\n\t.word 0x8D020020\n\t.word 0x00000000\n\t.word 0xAD620034\n\t.word 0x9102000F\n\t.word 0x00000000\n\t.word 0x34420002\n\t.word 0xA102000F\n\t.word 0x25080040\n\t.word 0x8CE30000\n\t.word 0x8D220000\n\t.word 0x006E1824\n\t.word 0x004A1024\n\t.word 0x00621825\n\t.word 0xACE30000\n\t.word 0x00EA1824\n\t.word 0x24E70028\n\t.word 0x00E02821\n\t.word 0x24E70018\n\t.word 0x8D220000\n\t.word 0x24A40008\n\t.word 0x004E1024\n\t.word 0x00431025\n\t.word 0xAD220000\n\t.word 0x8D620034\n\t.word 0x24A3000C\n\t.word 0xAD020000\n\t.word 0x24A20014\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x3C04E100\n\t.word 0x8D63000C\n\t.word 0x24020005\n\t.word 0xA102FFF3\n\t.word 0x2402002A\n\t.word 0xA102FFF7\n\t.word 0x2402FF80\n\t.word 0x00031943\n\t.word 0x00431023\n\t.word 0x8D03FFF0\n\t.word 0x00AA2824\n\t.word 0xA102FFF6\n\t.word 0xA102FFF5\n\t.word 0xA102FFF4\n\t.word 0x8D220000\n\t.word 0x006E1824\n\t.word 0x004A1024\n\t.word 0x00621825\n\t.word 0xAD03FFF0\n\t.word 0x8D220000\n\t.word 0x25080008\n\t.word 0x004E1024\n\t.word 0x00451025\n\t.word 0xAD220000\n\t.word 0x24020001\n\t.word 0xA1020003\n\t.word 0x8D030000\n\t.word 0x34840240\n\t.word 0xAD040004\n\t.word 0x8D220000\n\t.word 0x006E1824\n\t.word 0x004A1024\n\t.word 0x00621825\n\t.word 0xAD030000\n\t.word 0x00E01821\n\t.word 0x24E70008\n\t.word 0x8D220000\n\t.word 0x08069184\n\t.word 0x006A1824\n\t.L801A45E8:\n\t.word 0x25080028\n\t.word 0x8CE30000\n\t.word 0x8D220000\n\t.word 0x006E1824\n\t.word 0x004A1024\n\t.word 0x00621825\n\t.word 0xACE30000\n\t.word 0x00EA1824\n\t.word 0x8D220000\n\t.word 0x24E70028\n\t.L801A4610:\n\t.word 0x004E1024\n\t.word 0x00431025\n\t.word 0xAD220000\n\t.L801A461C:\n\t.word 0x27390001\n\t.word 0x25AD0018\n\t.word 0x0326102A\n\t.word 0x1440FEFF\n\t.word 0x27180018\n\t.L801A4630:\n\t.word 0xAD780020\n\t.word 0x00E01021\n\t.word 0x8FB20008\n\t.word 0x8FB10004\n\t.word 0x8FB00000\n\t.word 0x27BD0010\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x478 */

__asm__(".globl func_801A4650\nfunc_801A4650:\n\t.word 0x27BDFFE8\n\t.word 0x00806821\n\t.word 0xAFB20008\n\t.word 0x00A09021\n\t.word 0xAFB3000C\n\t.word 0x00C09821\n\t.word 0x00003021\n\t.word 0xAFB40010\n\t.word 0xAFB10004\n\t.word 0xAFB00000\n\t.word 0x8DA30020\n\t.word 0x8DB90004\n\t.word 0x24620004\n\t.word 0x8C700000\n\t.word 0x0040C021\n\t.word 0x1A000102\n\t.word 0xADB80020\n\t.word 0x3C0B00FF\n\t.word 0x356BFFFF\n\t.word 0x3C0FFF00\n\t.word 0x24110001\n\t.word 0x246E0014\n\t.word 0x24E80014\n\t.L801A46AC:\n\t.word 0x95C4FFF4\n\t.word 0x95C3FFF6\n\t.word 0x95C2FFF8\n\t.word 0x00042080\n\t.word 0x03242021\n\t.word 0x00031880\n\t.word 0x03231821\n\t.word 0x00021080\n\t.word 0x03221021\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x24020006\n\t.word 0xA102FFEF\n\t.word 0x8F030000\n\t.word 0x00000000\n\t.word 0xAD03FFF0\n\t.word 0x8DA2001C\n\t.word 0x00000000\n\t.word 0x30420002\n\t.word 0x10400003\n\t.word 0x3C020200\n\t.word 0x00621025\n\t.word 0xAD02FFF0\n\t.L801A4724:\n\t.word 0x8DA2001C\n\t.word 0x00000000\n\t.word 0x30420008\n\t.word 0x10400005\n\t.word 0x3C03FDFF\n\t.word 0x8D02FFF0\n\t.word 0x3463FFFF\n\t.word 0x00431024\n\t.word 0xAD02FFF0\n\t.L801A4748:\n\t.word 0x25A20030\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8DA20030\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x144000C7\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x00002821\n\t.word 0x25A20024\n\t.word 0xE8580000\n\t.word 0x8DA20024\n\t.word 0x00000000\n\t.word 0x04410006\n\t.word 0x24E40008\n\t.word 0x8DA2001C\n\t.word 0x00000000\n\t.word 0x30420020\n\t.word 0x104000B8\n\t.word 0x00000000\n\t.L801A47A8:\n\t.word 0x24E30010\n\t.word 0x24E20018\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B58002D\n\t.word 0x9502FFF4\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x24050001\n\t.L801A47E0:\n\t.word 0x9502FFFC\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34A50002\n\t.L801A47F8:\n\t.word 0x95020004\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34A50004\n\t.L801A4810:\n\t.word 0x9502FFF6\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34A50010\n\t.L801A4828:\n\t.word 0x9502FFFE\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34A50020\n\t.L801A4840:\n\t.word 0x95020006\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400003\n\t.word 0x30A30007\n\t.word 0x34A50040\n\t.word 0x30A30007\n\t.L801A485C:\n\t.word 0x24020007\n\t.word 0x10620088\n\t.word 0x30A30070\n\t.word 0x24020070\n\t.word 0x10620085\n\t.word 0x25A2002C\n\t.word 0xE8470000\n\t.word 0x8DA3002C\n\t.word 0x8DA20018\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0x04610002\n\t.word 0xADA3002C\n\t.word 0xADA0002C\n\t.L801A4894:\n\t.word 0x8DA2002C\n\t.word 0x8DA3001C\n\t.word 0x02621007\n\t.word 0x00021080\n\t.word 0x30630080\n\t.word 0x10600063\n\t.word 0x02425021\n\t.word 0x2702000C\n\t.word 0x24E30004\n\t.word 0xC8540000\n\t.word 0xC9D50000\n\t.word 0xC8760000\n\t.word 0xC8660000\n\t.word 0x8DB4000C\n\t.word 0x00000000\n\t.word 0x48944000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4AF8002A\n\t.word 0x24E2000C\n\t.word 0xE8540000\n\t.word 0xE9150000\n\t.word 0xE8760000\n\t.word 0x3C04E100\n\t.word 0x9102FFF3\n\t.word 0x34840220\n\t.word 0x34420002\n\t.word 0xA102FFF3\n\t.word 0x25080038\n\t.word 0x8CE30000\n\t.word 0x8D420000\n\t.word 0x006F1824\n\t.word 0x004B1024\n\t.word 0x00621825\n\t.word 0xACE30000\n\t.word 0x00EB1824\n\t.word 0x24E7001C\n\t.word 0x00E04821\n\t.word 0x24E70008\n\t.word 0x00E02821\n\t.word 0x8D420000\n\t.word 0x24E70014\n\t.word 0x004F1024\n\t.word 0x00431025\n\t.word 0xAD420000\n\t.word 0xAD240004\n\t.word 0x24A40008\n\t.word 0xA1310003\n\t.word 0x8D230000\n\t.word 0x8D420000\n\t.word 0x006F1824\n\t.word 0x004B1024\n\t.word 0x00621825\n\t.word 0xAD230000\n\t.word 0x8D430000\n\t.word 0x012B1024\n\t.word 0x006F1824\n\t.word 0x00621825\n\t.word 0xAD430000\n\t.word 0x24A3000C\n\t.word 0x24A20010\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x00E04821\n\t.word 0x24E70008\n\t.word 0x3C04E100\n\t.word 0x8DA3000C\n\t.word 0x24020004\n\t.word 0xA102FFDB\n\t.word 0x24020022\n\t.word 0xA102FFDF\n\t.word 0x2402FF80\n\t.word 0x00031943\n\t.word 0x00431023\n\t.word 0x8D03FFD8\n\t.word 0x34840240\n\t.word 0xA102FFDE\n\t.word 0xA102FFDD\n\t.word 0xA102FFDC\n\t.word 0x8D420000\n\t.word 0x006F1824\n\t.word 0x004B1024\n\t.word 0x00621825\n\t.word 0xAD03FFD8\n\t.word 0x8D420000\n\t.word 0x00AB2824\n\t.word 0x004F1024\n\t.word 0x00451025\n\t.word 0xAD420000\n\t.word 0xA1310003\n\t.word 0x8D230000\n\t.word 0x25080008\n\t.word 0xAD240004\n\t.word 0x8D420000\n\t.word 0x006F1824\n\t.word 0x004B1024\n\t.word 0x00621825\n\t.word 0xAD230000\n\t.word 0x8D430000\n\t.word 0x012B1024\n\t.word 0x006F1824\n\t.word 0x00621825\n\t.word 0x080692A1\n\t.word 0xAD430000\n\t.L801A4A38:\n\t.word 0x8DC2FFFC\n\t.word 0x00000000\n\t.word 0xAD02FFF8\n\t.word 0x8DC20000\n\t.word 0x00000000\n\t.word 0xAD020000\n\t.word 0x2508001C\n\t.word 0x8CE30000\n\t.word 0x8D420000\n\t.word 0x006F1824\n\t.word 0x004B1024\n\t.word 0x00621825\n\t.word 0xACE30000\n\t.word 0x00EB1824\n\t.word 0x8D420000\n\t.word 0x24E7001C\n\t.word 0x004F1024\n\t.word 0x00431025\n\t.word 0xAD420000\n\t.L801A4A84:\n\t.word 0x24C60001\n\t.word 0x25CE0014\n\t.word 0x00D0102A\n\t.word 0x1440FF06\n\t.word 0x27180014\n\t.L801A4A98:\n\t.word 0xADB80020\n\t.word 0x00E01021\n\t.word 0x8FB40010\n\t.word 0x8FB3000C\n\t.word 0x8FB20008\n\t.word 0x8FB10004\n\t.word 0x8FB00000\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x470 */

__asm__(".globl func_801A4AC0\nfunc_801A4AC0:\n\t.word 0x27BDFFE8\n\t.word 0x00806821\n\t.word 0xAFB20008\n\t.word 0x00A09021\n\t.word 0xAFB3000C\n\t.word 0x00C09821\n\t.word 0x00003021\n\t.word 0xAFB40010\n\t.word 0xAFB10004\n\t.word 0xAFB00000\n\t.word 0x8DA30020\n\t.word 0x8DB90004\n\t.word 0x24620004\n\t.word 0x8C700000\n\t.word 0x0040C021\n\t.word 0x1A000126\n\t.word 0xADB80020\n\t.word 0x3C0B00FF\n\t.word 0x356BFFFF\n\t.word 0x3C0FFF00\n\t.word 0x24110001\n\t.word 0x246E0018\n\t.word 0x24E8001C\n\t.L801A4B1C:\n\t.word 0x95C4FFF0\n\t.word 0x95C3FFF2\n\t.word 0x95C2FFF4\n\t.word 0x00042080\n\t.word 0x03242021\n\t.word 0x00031880\n\t.word 0x03231821\n\t.word 0x00021080\n\t.word 0x03221021\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x24020008\n\t.word 0xA102FFE7\n\t.word 0x8F030000\n\t.word 0x00000000\n\t.word 0xAD03FFE8\n\t.word 0x8DA2001C\n\t.word 0x00000000\n\t.word 0x30420002\n\t.word 0x10400003\n\t.word 0x3C020200\n\t.word 0x00621025\n\t.word 0xAD02FFE8\n\t.L801A4B94:\n\t.word 0x8DA2001C\n\t.word 0x00000000\n\t.word 0x30420008\n\t.word 0x10400005\n\t.word 0x3C03FDFF\n\t.word 0x8D02FFE8\n\t.word 0x3463FFFF\n\t.word 0x00431024\n\t.word 0xAD02FFE8\n\t.L801A4BB8:\n\t.word 0x25A20030\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8DA20030\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x144000EB\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x00002821\n\t.word 0x25A20024\n\t.word 0xE8580000\n\t.word 0x8DA20024\n\t.word 0x00000000\n\t.word 0x04410006\n\t.word 0x24E40008\n\t.word 0x8DA2001C\n\t.word 0x00000000\n\t.word 0x30420020\n\t.word 0x104000DC\n\t.word 0x00000000\n\t.L801A4C18:\n\t.word 0x24E30010\n\t.word 0x24E20018\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x95C2FFF6\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x03221021\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x9502FFEC\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x24050001\n\t.L801A4C68:\n\t.word 0x9502FFF4\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34A50002\n\t.L801A4C80:\n\t.word 0x9502FFFC\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34A50004\n\t.L801A4C98:\n\t.word 0x9502FFEE\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34A50010\n\t.L801A4CB0:\n\t.word 0x9502FFF6\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34A50020\n\t.L801A4CC8:\n\t.word 0x9502FFFE\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x24E20020\n\t.word 0x34A50040\n\t.L801A4CE0:\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B68002E\n\t.word 0x95020004\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34A50008\n\t.L801A4D08:\n\t.word 0x95020006\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400003\n\t.word 0x30A3000F\n\t.word 0x34A50080\n\t.word 0x30A3000F\n\t.L801A4D24:\n\t.word 0x2402000F\n\t.word 0x10620096\n\t.word 0x30A300F0\n\t.word 0x240200F0\n\t.word 0x10620093\n\t.word 0x25A2002C\n\t.word 0xE8470000\n\t.word 0x8DA3002C\n\t.word 0x8DA20018\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0x04610002\n\t.word 0xADA3002C\n\t.word 0xADA0002C\n\t.L801A4D5C:\n\t.word 0x8DA2002C\n\t.word 0x8DA3001C\n\t.word 0x02621007\n\t.word 0x00021080\n\t.word 0x30630080\n\t.word 0x1060006E\n\t.word 0x02425021\n\t.word 0x2703000C\n\t.word 0x27020010\n\t.word 0xC8740000\n\t.word 0xC8550000\n\t.word 0xC9D60000\n\t.word 0xC9C60000\n\t.word 0x8DB4000C\n\t.word 0x00000000\n\t.word 0x48944000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4AF8002A\n\t.word 0x24E3000C\n\t.word 0x24E20014\n\t.word 0xE8740000\n\t.word 0xE8550000\n\t.word 0xE9160000\n\t.word 0x24E20004\n\t.word 0xC8460000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A780010\n\t.word 0xE8560000\n\t.word 0x8D02FFFC\n\t.word 0x3C04E100\n\t.word 0xADA20034\n\t.word 0x9102FFEB\n\t.word 0x34840220\n\t.word 0x34420002\n\t.word 0xA102FFEB\n\t.word 0x25080044\n\t.word 0x8CE30000\n\t.word 0x8D420000\n\t.word 0x006F1824\n\t.word 0x004B1024\n\t.word 0x00621825\n\t.word 0xACE30000\n\t.word 0x00EB1824\n\t.word 0x24E70024\n\t.word 0x00E04821\n\t.word 0x24E70008\n\t.word 0x00E02821\n\t.word 0x8D420000\n\t.word 0x24E70018\n\t.word 0x004F1024\n\t.word 0x00431025\n\t.word 0xAD420000\n\t.word 0xAD240004\n\t.word 0x24A40008\n\t.word 0xA1310003\n\t.word 0x8D230000\n\t.word 0x8D420000\n\t.word 0x006F1824\n\t.word 0x004B1024\n\t.word 0x00621825\n\t.word 0xAD230000\n\t.word 0x8D430000\n\t.word 0x012B1024\n\t.word 0x006F1824\n\t.word 0x00621825\n\t.word 0xAD430000\n\t.word 0x8DA20034\n\t.word 0x24A3000C\n\t.word 0xAD02FFDC\n\t.word 0x24A20014\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x00E04821\n\t.word 0x24E70008\n\t.word 0x3C04E100\n\t.word 0x8DA3000C\n\t.word 0x24020005\n\t.word 0xA102FFCF\n\t.word 0x2402002A\n\t.word 0xA102FFD3\n\t.word 0x2402FF80\n\t.word 0x00031943\n\t.word 0x00431023\n\t.word 0x8D03FFCC\n\t.word 0x34840240\n\t.word 0xA102FFD2\n\t.word 0xA102FFD1\n\t.word 0xA102FFD0\n\t.word 0x8D420000\n\t.word 0x006F1824\n\t.word 0x004B1024\n\t.word 0x00621825\n\t.word 0xAD03FFCC\n\t.word 0x8D420000\n\t.word 0x00AB2824\n\t.word 0x004F1024\n\t.word 0x00451025\n\t.word 0xAD420000\n\t.word 0xA1310003\n\t.word 0x8D230000\n\t.word 0x25080008\n\t.word 0xAD240004\n\t.word 0x8D420000\n\t.word 0x006F1824\n\t.word 0x004B1024\n\t.word 0x00621825\n\t.word 0xAD230000\n\t.word 0x8D430000\n\t.word 0x012B1024\n\t.word 0x006F1824\n\t.word 0x00621825\n\t.word 0x080693E1\n\t.word 0xAD430000\n\t.L801A4F2C:\n\t.word 0x8DC2FFF8\n\t.word 0x00000000\n\t.word 0xAD02FFF0\n\t.word 0x8DC2FFFC\n\t.word 0x00000000\n\t.word 0xAD02FFF8\n\t.word 0x8DC20000\n\t.word 0x00000000\n\t.word 0xAD020000\n\t.word 0x25080024\n\t.word 0x8CE30000\n\t.word 0x8D420000\n\t.word 0x006F1824\n\t.word 0x004B1024\n\t.word 0x00621825\n\t.word 0xACE30000\n\t.word 0x00EB1824\n\t.word 0x8D420000\n\t.word 0x24E70024\n\t.word 0x004F1024\n\t.word 0x00431025\n\t.word 0xAD420000\n\t.L801A4F84:\n\t.word 0x24C60001\n\t.word 0x25CE0018\n\t.word 0x00D0102A\n\t.word 0x1440FEE2\n\t.word 0x27180018\n\t.L801A4F98:\n\t.word 0xADB80020\n\t.word 0x00E01021\n\t.word 0x8FB40010\n\t.word 0x8FB3000C\n\t.word 0x8FB20008\n\t.word 0x8FB10004\n\t.word 0x8FB00000\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x500 */

__asm__(".globl func_801A4FC0\nfunc_801A4FC0:\n\t.word 0x27BDFFF0\n\t.word 0x00806821\n\t.word 0xAFB00000\n\t.word 0x00A08021\n\t.word 0xAFB10004\n\t.word 0x00C08821\n\t.word 0x0000C821\n\t.word 0xAFB20008\n\t.word 0x8DA30020\n\t.word 0x8DB80004\n\t.word 0x24620004\n\t.word 0x8C660000\n\t.word 0x00407821\n\t.word 0x18C000F8\n\t.word 0xADAF0020\n\t.word 0x3C0A00FF\n\t.word 0x354AFFFF\n\t.word 0x3C0EFF00\n\t.word 0x246B001C\n\t.word 0x24E8001C\n\t.L801A5010:\n\t.word 0x9564FFEC\n\t.word 0x9563FFEE\n\t.word 0x9562FFF0\n\t.word 0x00042080\n\t.word 0x03042021\n\t.word 0x00031880\n\t.word 0x03031821\n\t.word 0x00021080\n\t.word 0x03021021\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x24020009\n\t.word 0xA102FFE7\n\t.word 0x8DE30000\n\t.word 0x00000000\n\t.word 0xAD03FFE8\n\t.word 0x8DA2001C\n\t.word 0x00000000\n\t.word 0x30420002\n\t.word 0x10400003\n\t.word 0x3C020200\n\t.word 0x00621025\n\t.word 0xAD02FFE8\n\t.L801A5088:\n\t.word 0x8DA2001C\n\t.word 0x00000000\n\t.word 0x30420008\n\t.word 0x10400005\n\t.word 0x3C03FDFF\n\t.word 0x8D02FFE8\n\t.word 0x3463FFFF\n\t.word 0x00431024\n\t.word 0xAD02FFE8\n\t.L801A50AC:\n\t.word 0x8D62FFF4\n\t.word 0x00000000\n\t.word 0xAD02FFF0\n\t.word 0x8D62FFF8\n\t.word 0x00000000\n\t.word 0xAD02FFFC\n\t.word 0x9562FFF2\n\t.word 0x00000000\n\t.word 0xAD020008\n\t.word 0x25A20030\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8DA20030\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x144000B5\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x00002821\n\t.word 0x25A20024\n\t.word 0xE8580000\n\t.word 0x8DA20024\n\t.word 0x00000000\n\t.word 0x04410006\n\t.word 0x24E40008\n\t.word 0x8DA2001C\n\t.word 0x00000000\n\t.word 0x30420020\n\t.word 0x104000A6\n\t.word 0x00000000\n\t.L801A5130:\n\t.word 0x24E30014\n\t.word 0x24E20020\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B58002D\n\t.word 0x9502FFEC\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x24050001\n\t.L801A5168:\n\t.word 0x9502FFF8\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34A50002\n\t.L801A5180:\n\t.word 0x95020004\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34A50004\n\t.L801A5198:\n\t.word 0x9502FFEE\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34A50010\n\t.L801A51B0:\n\t.word 0x9502FFFA\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34A50020\n\t.L801A51C8:\n\t.word 0x95020006\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400003\n\t.word 0x30A30007\n\t.word 0x34A50040\n\t.word 0x30A30007\n\t.L801A51E4:\n\t.word 0x24020007\n\t.word 0x10620076\n\t.word 0x30A30070\n\t.word 0x24020070\n\t.word 0x10620073\n\t.word 0x25A2002C\n\t.word 0xE8470000\n\t.word 0x8DA3002C\n\t.word 0x8DA20018\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0x04610002\n\t.word 0xADA3002C\n\t.word 0xADA0002C\n\t.L801A521C:\n\t.word 0x8DA2002C\n\t.word 0x8DA3001C\n\t.word 0x02221007\n\t.word 0x00021080\n\t.word 0x30630080\n\t.word 0x10600051\n\t.word 0x02024821\n\t.word 0x25E20014\n\t.word 0x24E30004\n\t.word 0xC8540000\n\t.word 0xC9750000\n\t.word 0xC8760000\n\t.word 0xC8660000\n\t.word 0x8DB2000C\n\t.word 0x00000000\n\t.word 0x48924000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4AF8002A\n\t.word 0x24E20010\n\t.word 0xE8540000\n\t.word 0xE9150000\n\t.word 0xE8760000\n\t.word 0x9102FFEB\n\t.word 0x00000000\n\t.word 0x34420002\n\t.word 0xA102FFEB\n\t.word 0x2508003C\n\t.word 0x8CE30000\n\t.word 0x8D220000\n\t.word 0x006E1824\n\t.word 0x004A1024\n\t.word 0x00621825\n\t.word 0xACE30000\n\t.word 0x00EA1824\n\t.word 0x24E70028\n\t.word 0x00E02821\n\t.word 0x24E70014\n\t.word 0x8D220000\n\t.word 0x24A40008\n\t.word 0x004E1024\n\t.word 0x00431025\n\t.word 0x24A3000C\n\t.word 0xAD220000\n\t.word 0x24A20010\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x3C04E100\n\t.word 0x8DA3000C\n\t.word 0x24020004\n\t.word 0xA102FFD3\n\t.word 0x24020022\n\t.word 0xA102FFD7\n\t.word 0x2402FF80\n\t.word 0x00031943\n\t.word 0x00431023\n\t.word 0x8D03FFD0\n\t.word 0x00AA2824\n\t.word 0xA102FFD6\n\t.word 0xA102FFD5\n\t.word 0xA102FFD4\n\t.word 0x8D220000\n\t.word 0x006E1824\n\t.word 0x004A1024\n\t.word 0x00621825\n\t.word 0xAD03FFD0\n\t.word 0x8D220000\n\t.word 0x25080008\n\t.word 0x004E1024\n\t.word 0x00451025\n\t.word 0xAD220000\n\t.word 0x24020001\n\t.word 0xA102FFDF\n\t.word 0x8D03FFDC\n\t.word 0x34840240\n\t.word 0xAD04FFE0\n\t.word 0x8D220000\n\t.word 0x006E1824\n\t.word 0x004A1024\n\t.word 0x00621825\n\t.word 0xAD03FFDC\n\t.word 0x00E01821\n\t.word 0x24E70008\n\t.word 0x8D220000\n\t.word 0x080694EE\n\t.word 0x006A1824\n\t.L801A5378:\n\t.word 0x8D62FFFC\n\t.word 0x00000000\n\t.word 0xAD02FFF4\n\t.word 0x8D620000\n\t.word 0x00000000\n\t.word 0xAD020000\n\t.word 0x25080028\n\t.word 0x8CE30000\n\t.word 0x8D220000\n\t.word 0x006E1824\n\t.word 0x004A1024\n\t.word 0x00621825\n\t.word 0xACE30000\n\t.word 0x00EA1824\n\t.word 0x8D220000\n\t.word 0x24E70028\n\t.L801A53B8:\n\t.word 0x004E1024\n\t.word 0x00431025\n\t.word 0xAD220000\n\t.L801A53C4:\n\t.word 0x27390001\n\t.word 0x256B001C\n\t.word 0x0326102A\n\t.word 0x1440FF0F\n\t.word 0x25EF001C\n\t.L801A53D8:\n\t.word 0xADAF0020\n\t.word 0x00E01021\n\t.word 0x8FB20008\n\t.word 0x8FB10004\n\t.word 0x8FB00000\n\t.word 0x27BD0010\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x438 */

__asm__(".globl func_801A53F8\nfunc_801A53F8:\n\t.word 0x27BDFFF0\n\t.word 0x00806821\n\t.word 0xAFB00000\n\t.word 0x00A08021\n\t.word 0xAFB10004\n\t.word 0x00C08821\n\t.word 0x0000C821\n\t.word 0xAFB20008\n\t.word 0x8DA30020\n\t.word 0x8DB80004\n\t.word 0x24620004\n\t.word 0x8C660000\n\t.word 0x00407021\n\t.word 0x18C0011F\n\t.word 0xADAE0020\n\t.word 0x3C0B00FF\n\t.word 0x356BFFFF\n\t.word 0x3C0FFF00\n\t.word 0x246A0024\n\t.word 0x24E80028\n\t.L801A5448:\n\t.word 0x9544FFE4\n\t.word 0x9543FFE6\n\t.word 0x9542FFE8\n\t.word 0x00042080\n\t.word 0x03042021\n\t.word 0x00031880\n\t.word 0x03031821\n\t.word 0x00021080\n\t.word 0x03021021\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x2402000C\n\t.word 0xA102FFDB\n\t.word 0x8DC30000\n\t.word 0x00000000\n\t.word 0xAD03FFDC\n\t.word 0x8DA2001C\n\t.word 0x00000000\n\t.word 0x30420002\n\t.word 0x10400003\n\t.word 0x3C020200\n\t.word 0x00621025\n\t.word 0xAD02FFDC\n\t.L801A54C0:\n\t.word 0x8DA2001C\n\t.word 0x00000000\n\t.word 0x30420008\n\t.word 0x10400005\n\t.word 0x3C03FDFF\n\t.word 0x8D02FFDC\n\t.word 0x3463FFFF\n\t.word 0x00431024\n\t.word 0xAD02FFDC\n\t.L801A54E4:\n\t.word 0x8D42FFEC\n\t.word 0x00000000\n\t.word 0xAD02FFE4\n\t.word 0x8D42FFF0\n\t.word 0x00000000\n\t.word 0xAD02FFF0\n\t.word 0x8D42FFF4\n\t.word 0x00000000\n\t.word 0xAD02FFFC\n\t.word 0x00021402\n\t.word 0xAD020008\n\t.word 0x25A20030\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8DA20030\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x144000DA\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x00002821\n\t.word 0x25A20024\n\t.word 0xE8580000\n\t.word 0x8DA20024\n\t.word 0x00000000\n\t.word 0x04410006\n\t.word 0x24E40008\n\t.word 0x8DA2001C\n\t.word 0x00000000\n\t.word 0x30420020\n\t.word 0x104000CB\n\t.word 0x00000000\n\t.L801A5570:\n\t.word 0x24E30014\n\t.word 0x24E20020\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x9542FFEA\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x03021021\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x9502FFE0\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x24050001\n\t.L801A55C0:\n\t.word 0x9502FFEC\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34A50002\n\t.L801A55D8:\n\t.word 0x9502FFF8\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34A50004\n\t.L801A55F0:\n\t.word 0x9502FFE2\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34A50010\n\t.L801A5608:\n\t.word 0x9502FFEE\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34A50020\n\t.L801A5620:\n\t.word 0x9502FFFA\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x24E2002C\n\t.word 0x34A50040\n\t.L801A5638:\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B68002E\n\t.word 0x95020004\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34A50008\n\t.L801A5660:\n\t.word 0x95020006\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400003\n\t.word 0x30A3000F\n\t.word 0x34A50080\n\t.word 0x30A3000F\n\t.L801A567C:\n\t.word 0x2402000F\n\t.word 0x10620085\n\t.word 0x30A300F0\n\t.word 0x240200F0\n\t.word 0x10620082\n\t.word 0x25A2002C\n\t.word 0xE8470000\n\t.word 0x8DA3002C\n\t.word 0x8DA20018\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0x04610002\n\t.word 0xADA3002C\n\t.word 0xADA0002C\n\t.L801A56B4:\n\t.word 0x8DA2002C\n\t.word 0x8DA3001C\n\t.word 0x02221007\n\t.word 0x00021080\n\t.word 0x30630080\n\t.word 0x1060005D\n\t.word 0x02024821\n\t.word 0x25C30018\n\t.word 0x25C2001C\n\t.word 0xC8740000\n\t.word 0xC8550000\n\t.word 0xC9560000\n\t.word 0xC9460000\n\t.word 0x8DB2000C\n\t.word 0x00000000\n\t.word 0x48924000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4AF8002A\n\t.word 0x24E30010\n\t.word 0x24E2001C\n\t.word 0xE8740000\n\t.word 0xE8550000\n\t.word 0xE9160000\n\t.word 0x24E20004\n\t.word 0xC8460000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A780010\n\t.word 0xE8560000\n\t.word 0x8D02FFF8\n\t.word 0x00000000\n\t.word 0xADA20034\n\t.word 0x9102FFDF\n\t.word 0x00000000\n\t.word 0x34420002\n\t.word 0xA102FFDF\n\t.word 0x2508004C\n\t.word 0x8CE30000\n\t.word 0x8D220000\n\t.word 0x006F1824\n\t.word 0x004B1024\n\t.word 0x00621825\n\t.word 0xACE30000\n\t.word 0x00EB1824\n\t.word 0x24E70034\n\t.word 0x00E02821\n\t.word 0x24E70018\n\t.word 0x8D220000\n\t.word 0x24A40008\n\t.word 0x004F1024\n\t.word 0x00431025\n\t.word 0xAD220000\n\t.word 0x8DA20034\n\t.word 0x24A3000C\n\t.word 0xAD02FFD0\n\t.word 0x24A20014\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x3C04E100\n\t.word 0x8DA3000C\n\t.word 0x24020005\n\t.word 0xA102FFC3\n\t.word 0x2402002A\n\t.word 0xA102FFC7\n\t.word 0x2402FF80\n\t.word 0x00031943\n\t.word 0x00431023\n\t.word 0x8D03FFC0\n\t.word 0x00AB2824\n\t.word 0xA102FFC6\n\t.word 0xA102FFC5\n\t.word 0xA102FFC4\n\t.word 0x8D220000\n\t.word 0x006F1824\n\t.word 0x004B1024\n\t.word 0x00621825\n\t.word 0xAD03FFC0\n\t.word 0x8D220000\n\t.word 0x25080008\n\t.word 0x004F1024\n\t.word 0x00451025\n\t.word 0xAD220000\n\t.word 0x24020001\n\t.word 0xA102FFD3\n\t.word 0x8D03FFD0\n\t.word 0x34840240\n\t.word 0xAD04FFD4\n\t.word 0x8D220000\n\t.word 0x006F1824\n\t.word 0x004B1024\n\t.word 0x00621825\n\t.word 0xAD03FFD0\n\t.word 0x00E01821\n\t.word 0x24E70008\n\t.word 0x8D220000\n\t.word 0x08069623\n\t.word 0x006B1824\n\t.L801A5840:\n\t.word 0x8D42FFF8\n\t.word 0x00000000\n\t.word 0xAD02FFE8\n\t.word 0x8D42FFFC\n\t.word 0x00000000\n\t.word 0xAD02FFF4\n\t.word 0x8D420000\n\t.word 0x00000000\n\t.word 0xAD020000\n\t.word 0x25080034\n\t.word 0x8CE30000\n\t.word 0x8D220000\n\t.word 0x006F1824\n\t.word 0x004B1024\n\t.word 0x00621825\n\t.word 0xACE30000\n\t.word 0x00EB1824\n\t.word 0x8D220000\n\t.word 0x24E70034\n\t.L801A588C:\n\t.word 0x004F1024\n\t.word 0x00431025\n\t.word 0xAD220000\n\t.L801A5898:\n\t.word 0x27390001\n\t.word 0x254A0024\n\t.word 0x0326102A\n\t.word 0x1440FEE8\n\t.word 0x25CE0024\n\t.L801A58AC:\n\t.word 0xADAE0020\n\t.word 0x00E01021\n\t.word 0x8FB20008\n\t.word 0x8FB10004\n\t.word 0x8FB00000\n\t.word 0x27BD0010\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x4D4 */

typedef struct {
    /* 0x00 */ s32 *stream;
    /* 0x04 */ u32 *verts;
    /* 0x08 */ u8 r;
    /* 0x09 */ u8 g;
    /* 0x0A */ u8 b;
    /* 0x0B */ u8 pad00B[1];
    /* 0x0C */ s32 depth;
    /* 0x10 */ u16 tpage;
    /* 0x12 */ u8 pad012[2];
    /* 0x14 */ u16 clut;
    /* 0x16 */ u8 pad016[2];
    /* 0x18 */ s32 unk018;
    /* 0x1C */ u32 flags;
    /* 0x20 */ s32 *cursor;
} func_801A58CC_Build; /* 0x24 */

extern s32 func_801A34EC__58cc(void *, u32 *, s32, s32) __asm__("func_801A34EC");
extern s32 func_801A392C__58cc(void *, u32 *, s32, s32) __asm__("func_801A392C");
extern s32 func_801A3DD4__58cc(void *, u32 *, s32, s32) __asm__("func_801A3DD4");
extern s32 func_801A41D8__58cc(void *, u32 *, s32, s32) __asm__("func_801A41D8");
extern s32 func_801A4650__58cc(void *, u32 *, s32, s32) __asm__("func_801A4650");
extern s32 func_801A4AC0__58cc(void *, u32 *, s32, s32) __asm__("func_801A4AC0");
extern s32 func_801A4FC0__58cc(void *, u32 *, s32, s32) __asm__("func_801A4FC0");
extern s32 func_801A53F8__58cc(void *, u32 *, s32, s32) __asm__("func_801A53F8");

s32 func_801A58CC(func_801A58CC_Build *prim, u32 *ot, s32 otShift,
                            s32 head) {
    if (!(prim->flags & 0x2000)) {
        prim->verts = (u32 *)(prim->stream + 2);
    }
    prim->cursor = (s32 *)((u8 *)prim->stream + prim->stream[0]);
    gte_ldfcb(prim->r, prim->g, prim->b);
    if (*prim->cursor != 0) {
        head = func_801A34EC__58cc(prim, ot, otShift, head);
    } else {
        prim->cursor++;
    }
    if (*prim->cursor != 0) {
        head = func_801A392C__58cc(prim, ot, otShift, head);
    } else {
        prim->cursor++;
    }
    if (*prim->cursor != 0) {
        head = func_801A3DD4__58cc(prim, ot, otShift, head);
    } else {
        prim->cursor++;
    }
    if (*prim->cursor != 0) {
        head = func_801A41D8__58cc(prim, ot, otShift, head);
    } else {
        prim->cursor++;
    }
    if (*prim->cursor != 0) {
        head = func_801A4650__58cc(prim, ot, otShift, head);
    } else {
        prim->cursor++;
    }
    if (*prim->cursor != 0) {
        head = func_801A4AC0__58cc(prim, ot, otShift, head);
    } else {
        prim->cursor++;
    }
    if (*prim->cursor != 0) {
        head = func_801A4FC0__58cc(prim, ot, otShift, head);
    } else {
        prim->cursor++;
    }
    if (*prim->cursor != 0) {
        head = func_801A53F8__58cc(prim, ot, otShift, head);
    } else {
        prim->cursor++;
    }
    return head;
}

void func_801A5AF8(s32 *arg0, s32 arg1, s32 arg2) {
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

void func_801A5B1C(s16 angle, RotMatDecomp *m) {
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

void func_801A5B98(s16 angle, RotMatDecomp *m) {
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

void func_801A5C18(s16 angle, RotMatDecomp *m) {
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

void func_801A5C94(SVECTOR *angles, MATRIX *out) {
    MATRIX a;
    MATRIX b;
    MATRIX c;
    MATRIX d;

    func_801A5C18(angles->vz, (RotMatDecomp *)&a);
    func_801A5B1C(angles->vx, (RotMatDecomp *)&b);
    MulMatrix0(&a, &b, &d);
    func_801A5B98(angles->vy, (RotMatDecomp *)&c);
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

void func_801A5D24(Fam1Src *arg0, Fam1Dst *arg1) {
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

void func_801A5E48(SVECTOR *angles, MATRIX *out) {
    MATRIX a;
    MATRIX b;
    MATRIX c;
    MATRIX d;

    func_801A5B98(angles->vy, (RotMatDecomp *)&a);
    func_801A5B1C(angles->vx, (RotMatDecomp *)&b);
    MulMatrix0(&a, &b, &d);
    func_801A5C18(angles->vz, (RotMatDecomp *)&c);
    MulMatrix0(&d, &c, out);
}

typedef struct {
    /* 0x0 */ u8 pad[4];
    /* 0x4 */ s32 count;
} GpfBlendHead;

void func_801A5ED8(GpfBlendHead *arg0, s32 arg1, s32 arg2, s32 arg3, s16 *outArg) {
    /* Register pinning mirrors the original GTE pipeline slots. */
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
    gte_lddp(arg3);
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

__asm__("\t.section .text\n\t.globl func_801A5FDC\n\tfunc_801A5FDC:\n\t.word 0x27BDFF80\n\t.word 0xAFB00070\n\t.word 0x00808021\n\t.word 0xAFB10074\n\t.word 0x00A08821\n\t.word 0xAFBF007C\n\t.word 0xAFB20078\n\t.word 0x8623001C\n\t.word 0x8E220018\n\t.word 0x00000000\n\t.word 0x00431025\n\t.word 0x10400156\n\t.word 0x00C09021\n\t.word 0x86220024\n\t.word 0x00000000\n\t.word 0x28421000\n\t.word 0x14400005\n\t.word 0x00000000\n\t.word 0x8E220020\n\t.word 0x00000000\n\t.word 0x1040014D\n\t.word 0x00000000\n\t.L801A6034:\n\t.word 0x0C02CDA6\n\t.word 0x2404006C\n\t.word 0x86230002\n\t.word 0x8E040000\n\t.word 0x00031880\n\t.word 0x00641821\n\t.word 0x8C630008\n\t.word 0x00408021\n\t.word 0x00832021\n\t.word 0xAE040000\n\t.word 0x86250028\n\t.word 0x8626002A\n\t.word 0x00000000\n\t.word 0x14A60005\n\t.word 0x00000000\n\t.word 0x10C00010\n\t.word 0x00000000\n\t.word 0x0806982F\n\t.word 0x00000000\n\t.L801A6080:\n\t.word 0x86270026\n\t.word 0x00000000\n\t.word 0x14E00006\n\t.word 0x24021000\n\t.word 0x10A00008\n\t.word 0x00000000\n\t.word 0x8C820004\n\t.word 0x08069832\n\t.word 0x00A20018\n\t.L801A60A4:\n\t.word 0x14E2000E\n\t.word 0x00000000\n\t.word 0x14C00003\n\t.word 0x00000000\n\t.L801A60B4:\n\t.word 0x08069836\n\t.word 0x2484000C\n\t.L801A60BC:\n\t.word 0x8C820004\n\t.word 0x00000000\n\t.word 0x00C20018\n\t.L801A60C8:\n\t.word 0x00004012\n\t.word 0x000810C0\n\t.word 0x2442000C\n\t.word 0x00822021\n\t.L801A60D8:\n\t.word 0x08069841\n\t.word 0xAE040004\n\t.L801A60E0:\n\t.word 0x8E42002C\n\t.word 0x00000000\n\t.word 0xAFA20010\n\t.word 0x8E040000\n\t.word 0x0C0697B6\n\t.word 0x00000000\n\t.word 0x8E42002C\n\t.word 0x00000000\n\t.word 0xAE020004\n\t.L801A6104:\n\t.word 0x8E220004\n\t.word 0x3C030004\n\t.word 0x00431024\n\t.word 0x10400005\n\t.word 0x26240010\n\t.word 0x0C069792\n\t.word 0x27A50018\n\t.word 0x0806984C\n\t.word 0x00000000\n\t.L801A6128:\n\t.word 0x0C069725\n\t.word 0x27A50018\n\t.L801A6130:\n\t.word 0x96240008\n\t.word 0x00000000\n\t.word 0xA7A40038\n\t.word 0x9625000A\n\t.word 0x00000000\n\t.word 0xA7A5003A\n\t.word 0x9626000C\n\t.word 0x00000000\n\t.word 0xA7A6003C\n\t.word 0x8E230004\n\t.word 0x00000000\n\t.word 0x30621000\n\t.word 0x10400023\n\t.word 0x3C08801C\n\t.word 0x25083C28\n\t.word 0x8D0C0000\n\t.word 0x8D0D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8D0C0008\n\t.word 0x8D0D000C\n\t.word 0x8D0E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x27A20038\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A486012\n\t.word 0x27A20040\n\t.word 0xE8590000\n\t.word 0xE85A0004\n\t.word 0xE85B0008\n\t.word 0x8FA20040\n\t.word 0x8FA30044\n\t.word 0x8FA40048\n\t.word 0xAFA2002C\n\t.word 0xAFA30030\n\t.word 0xAFA40034\n\t.word 0x8E220004\n\t.word 0x00000000\n\t.word 0x30428000\n\t.word 0x1440002D\n\t.word 0x3C04801C\n\t.word 0x080698A4\n\t.word 0x24843C28\n\t.L801A61F0:\n\t.word 0x30620200\n\t.word 0x1040000A\n\t.word 0x00041400\n\t.word 0x00021403\n\t.word 0xAFA2002C\n\t.word 0x00051400\n\t.word 0x00021403\n\t.word 0xAFA20030\n\t.word 0x00061400\n\t.word 0x00021403\n\t.word 0x080698A6\n\t.word 0xAFA20034\n\t.L801A6220:\n\t.word 0xA7A40038\n\t.word 0xA7A5003A\n\t.word 0xA7A6003C\n\t.word 0x8E4C0000\n\t.word 0x8E4D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8E4C0008\n\t.word 0x8E4D000C\n\t.word 0x8E4E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x27A20038\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A486012\n\t.word 0x27A2002C\n\t.word 0xE8590000\n\t.word 0xE85A0004\n\t.word 0xE85B0008\n\t.word 0x8E220004\n\t.word 0x00000000\n\t.word 0x30428000\n\t.word 0x14400003\n\t.word 0x02402021\n\t.L801A6290:\n\t.word 0x0C0100DD\n\t.word 0x27A50018\n\t.L801A6298:\n\t.word 0x8FA2002C\n\t.word 0x8E430014\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAFA2002C\n\t.word 0x8FA20030\n\t.word 0x8E430018\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAFA20030\n\t.word 0x8FA20034\n\t.word 0x8E43001C\n\t.word 0x3C041000\n\t.word 0x00431021\n\t.word 0xAFA20034\n\t.word 0x8E220018\n\t.word 0x34841000\n\t.word 0x14440005\n\t.word 0x24021000\n\t.word 0x8623001C\n\t.word 0x00000000\n\t.word 0x10620021\n\t.word 0x00000000\n\t.L801A62F4:\n\t.word 0x8E220004\n\t.word 0x00000000\n\t.word 0x30420100\n\t.word 0x10400012\n\t.word 0x27A50050\n\t.word 0x96220018\n\t.word 0x00000000\n\t.word 0xA7A20050\n\t.word 0x9622001A\n\t.word 0x27A40018\n\t.word 0xA7A20058\n\t.word 0x9622001C\n\t.word 0xA7A0005A\n\t.word 0xA7A00054\n\t.word 0xA7A0005E\n\t.word 0xA7A00052\n\t.word 0xA7A0005C\n\t.word 0xA7A00056\n\t.word 0x0C010099\n\t.word 0xA7A20060\n\t.word 0x080698DD\n\t.word 0x00000000\n\t.L801A634C:\n\t.word 0x86220018\n\t.word 0x00000000\n\t.word 0xAFA20040\n\t.word 0x8622001A\n\t.word 0x27A40018\n\t.word 0xAFA20044\n\t.word 0x8622001C\n\t.word 0x27A50040\n\t.word 0x0C010159\n\t.word 0xAFA20048\n\t.L801A6374:\n\t.word 0x0C0101A9\n\t.word 0x27A40018\n\t.word 0x0C0101CD\n\t.word 0x27A40018\n\t.word 0x8E220004\n\t.word 0x00000000\n\t.word 0x30424000\n\t.word 0x14400002\n\t.word 0x24022000\n\t.word 0x24022030\n\t.L801A639C:\n\t.word 0xAE02001C\n\t.word 0x8E220004\n\t.word 0x00000000\n\t.word 0x30422000\n\t.word 0x10400005\n\t.word 0x00000000\n\t.word 0x8E02001C\n\t.word 0x00000000\n\t.word 0x3442000C\n\t.word 0xAE02001C\n\t.L801A63C4:\n\t.word 0x86220024\n\t.word 0x00000000\n\t.word 0x10400008\n\t.word 0xAE02000C\n\t.word 0x8E02001C\n\t.word 0x00000000\n\t.word 0x344200C0\n\t.word 0xAE02001C\n\t.word 0x8E220020\n\t.word 0x00000000\n\t.word 0xAE020008\n\t.L801A63F0:\n\t.word 0x86430024\n\t.word 0x24020100\n\t.word 0xA6000022\n\t.word 0xA6000020\n\t.word 0xA6000026\n\t.word 0xA6000024\n\t.word 0xA602002A\n\t.word 0xA6020028\n\t.word 0xAE030018\n\t.word 0x86230002\n\t.word 0x8E420020\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x90420000\n\t.word 0x00000000\n\t.word 0x2443FFD0\n\t.word 0x2C62000A\n\t.word 0x10400037\n\t.word 0x3C02801B\n\t.word 0x2442AAB0\n\t.word 0x00031880\n\t.word 0x00621821\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x00400008\n\t.word 0x00000000\n\t.L801A6458:\n\t.word 0x24020080\n\t.word 0xA6020032\n\t.word 0x24020100\n\t.word 0xA600002C\n\t.word 0x0806992A\n\t.word 0xA600002E\n\t.L801A6470:\n\t.word 0x24020080\n\t.word 0xA6020032\n\t.word 0x24020100\n\t.word 0xA600002C\n\t.word 0xA600002E\n\t.word 0xA6020030\n\t.word 0x96420026\n\t.word 0x0806992C\n\t.word 0x00021023\n\t.L801A6494:\n\t.word 0x24020080\n\t.word 0xA602002E\n\t.word 0xA6020032\n\t.word 0x24020100\n\t.word 0xA600002C\n\t.L801A64A8:\n\t.word 0xA6020030\n\t.word 0x96420026\n\t.L801A64B0:\n\t.word 0x00000000\n\t.word 0x3042007F\n\t.word 0x08069945\n\t.word 0xA6020022\n\t.L801A64C0:\n\t.word 0x8E02000C\n\t.word 0x00000000\n\t.word 0x10400005\n\t.word 0x2403FFF3\n\t.word 0x8E02001C\n\t.word 0x00000000\n\t.word 0x00431024\n\t.word 0xAE02001C\n\t.L801A64E0:\n\t.word 0x02002021\n\t.word 0x24060002\n\t.word 0x3C10801C\n\t.word 0x3C028010\n\t.word 0x8E073B8C\n\t.word 0x8C45A5E8\n\t.word 0x8C820018\n\t.word 0x24A50044\n\t.word 0x24420100\n\t.word 0x0C069633\n\t.word 0xAC820018\n\t.word 0x08069957\n\t.word 0xAE023B8C\n\t.L801A6514:\n\t.word 0x86440028\n\t.word 0x00000000\n\t.word 0x10800006\n\t.word 0x00000000\n\t.word 0x8E02001C\n\t.word 0xAE04000C\n\t.word 0xAE000008\n\t.word 0x344200C0\n\t.word 0xAE02001C\n\t.L801A6538:\n\t.word 0x02002021\n\t.word 0x24060002\n\t.word 0x3C10801C\n\t.word 0x3C028010\n\t.word 0x8C45A5E8\n\t.word 0x8E073B8C\n\t.word 0x0C068CB0\n\t.word 0x24A50044\n\t.word 0xAE023B8C\n\t.L801A655C:\n\t.word 0x0C02CDAE\n\t.word 0x2404006C\n\t.L801A6564:\n\t.word 0x8FBF007C\n\t.word 0x8FB20078\n\t.word 0x8FB10074\n\t.word 0x8FB00070\n\t.word 0x27BD0080\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x624 + table */
extern char L801A6514__t216_0[] __asm__(".L801A6514");
extern char L801A6458__t216_0[] __asm__(".L801A6458");
extern char L801A6470__t216_0[] __asm__(".L801A6470");
extern char L801A6494__t216_0[] __asm__(".L801A6494");
extern char L801A64C0__t216_0[] __asm__(".L801A64C0");
void *const jtbl_801AAAB0__tbl[] __asm__("jtbl_801AAAB0") __attribute__((aligned(8))) = {
    &L801A6514__t216_0, &L801A6458__t216_0, &L801A6470__t216_0, &L801A6494__t216_0, &L801A6514__t216_0, &L801A6514__t216_0, &L801A6514__t216_0, &L801A6514__t216_0, &L801A6514__t216_0, &L801A64C0__t216_0,
};
__asm__(".section .text");

typedef struct { s32 unk000; s32 partsOffset; } EffectPoseModel;
typedef struct { s32 unk000; s32 flags; } EffectPosePart;
typedef struct { s32 count; s32 unk004; s32 offsets[1]; } EffectPoseParts;
#ifndef EFFECT_POSE_KEY0
#define EFFECT_POSE_KEY0 0x1
#endif
#ifndef EFFECT_POSE_VEL0
#define EFFECT_POSE_VEL0 0x2
#endif
#ifndef EFFECT_POSE_ACC0
#define EFFECT_POSE_ACC0 0x4
#endif
#ifndef EFFECT_POSE_KEY1
#define EFFECT_POSE_KEY1 0x8
#endif
#ifndef EFFECT_POSE_VEL1
#define EFFECT_POSE_VEL1 0x10
#endif
#ifndef EFFECT_POSE_ACC1
#define EFFECT_POSE_ACC1 0x20
#endif
#ifndef EFFECT_POSE_SCALE_KEY
#define EFFECT_POSE_SCALE_KEY 0x40
#endif
#ifndef EFFECT_POSE_SCALE_VEL
#define EFFECT_POSE_SCALE_VEL 0x80
#endif
#ifndef EFFECT_POSE_SCALE_ACC
#define EFFECT_POSE_SCALE_ACC 0x100
#endif
#ifndef EFFECT_POSE_KEY3
#define EFFECT_POSE_KEY3 0x200
#endif
#ifndef EFFECT_POSE_VEL3
#define EFFECT_POSE_VEL3 0x400
#endif
#ifndef EFFECT_POSE_ACC3
#define EFFECT_POSE_ACC3 0x800
#endif
#ifndef EFFECT_POSE_DEPTH
#define EFFECT_POSE_DEPTH 0x1000
#endif
#ifndef EFFECT_POSE_ANIM
#define EFFECT_POSE_ANIM 0x2000
#endif

void func_801A6580(u8 *arg0, u8 *arg1, s32 size) {
    EffectPoseModel *model = (EffectPoseModel *)arg0;
    s32 *out = (s32 *)arg1;
    EffectPoseParts *parts;
    EffectPosePart *part;
    s32 *offset;
    s32 *slot;
    s32 count;
    s32 flags;
    s32 i;

    func_801A5AF8(out, 0, size >> 2);
    out[0] = (s32)model;
    slot = out + 2;
    parts = (EffectPoseParts *)((u8 *)model + model->partsOffset);
    count = parts->count;
    offset = parts->offsets;
    for (i = 0; i < count; i++) {
        part = (EffectPosePart *)((u8 *)parts + *offset++);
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

void func_801A6700(s32 key, s32 *table, s16 *out) {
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

void func_801A6768(s32 key, s32 *table, s32 *out) {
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

#define EFFECT_POSE_KEY0 0x1
#define EFFECT_POSE_VEL0 0x2
#define EFFECT_POSE_ACC0 0x4

s32 *func_801A67D0(s32 flags, u8 *base, s32 **cursorPtr, s32 *slot, s32 key, s16 *out) {
    s32 *cursor = *cursorPtr;
    s32 *vel;
    s32 *acc;
    s16 *p;
    s32 v;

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
    if (flags & EFFECT_POSE_KEY0) {
        func_801A6768(key, (s32 *)(base + *cursor++), slot);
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
        func_801A6768(key, (s32 *)(base + *cursor++), slot);
        slot += 3;
    } else if (flags & EFFECT_POSE_ACC0) {
        slot += 3;
    }
    if (flags & EFFECT_POSE_ACC0) {
        func_801A6768(key, (s32 *)(base + *cursor++), slot);
        slot += 3;
    }
    *cursorPtr = cursor;
    return slot;
}

#ifndef EFFECT_POSE_RAMP_MAX
#define EFFECT_POSE_RAMP_MAX 0x10000000
#endif
#ifndef EFFECT_POSE_KEY3
#define EFFECT_POSE_KEY3 0x200
#endif
#ifndef EFFECT_POSE_VEL3
#define EFFECT_POSE_VEL3 0x400
#endif
#ifndef EFFECT_POSE_ACC3
#define EFFECT_POSE_ACC3 0x800
#endif
#ifndef EFFECT_POSE_DEPTH
#define EFFECT_POSE_DEPTH 0x1000
#endif
#ifndef EFFECT_POSE_ANIM
#define EFFECT_POSE_ANIM 0x2000
#endif
typedef struct { u8 r, g, b, cd; } W6S4Colour;
typedef struct {
    /* 0x00 */ s16 index;
    /* 0x02 */ s16 mesh;
    /* 0x04 */ u32 unk004;
    /* 0x08 */ s16 pos[3];
    /* 0x0E */ u8 pad00E[2];
    /* 0x10 */ s16 rot[3];
    /* 0x16 */ u8 pad016[2];
    /* 0x18 */ s16 scale[3];
    /* 0x1E */ u8 pad01E[2];
    /* 0x20 */ W6S4Colour colour;
    /* 0x24 */ s16 depth;
    /* 0x26 */ s16 weight;
    /* 0x28 */ s16 frameA;
    /* 0x2A */ s16 frameB;
} W6S4Part; /* 0x2C */
typedef struct {
    /* 0x00 */ void *m;
    /* 0x04 */ u32 *colours;
    /* 0x08 */ void *unk08;
    /* 0x0C */ s32 unk00C;
    /* 0x10 */ s16 unk010;
    /* 0x12 */ u8 pad012[2];
} W6S4Req; /* 0x14 */
typedef void (*W6S4PartFn)(s32 *, W6S4Part *, W6S4Req *);
s32 func_801A69C0(s32 *pose, W6S4PartFn fn, W6S4Req *req) {
    W6S4Part part;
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
        func_801A5AF8((s32 *)&part, 0, sizeof(part) / sizeof(s32));
        entry = (u8 *)script + *offsets++;
        part.index = i;
        part.scale[2] = ONE;
        part.scale[1] = ONE;
        part.scale[0] = ONE;
        cursor = (s32 *)entry;
        part.unk004 = *cursor++;
        part.mesh = (u8)part.unk004;
        flags = *cursor++;
        slot = func_801A67D0(flags, entry, &cursor, slot, pose[1],
                                     part.pos);
        slot = func_801A67D0(flags >> 3, entry, &cursor, slot, pose[1],
                                     part.rot);
        slot = func_801A67D0(flags >> 6, entry, &cursor, slot, pose[1],
                                     part.scale);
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
        if (flags & EFFECT_POSE_KEY3) {
            func_801A6700(pose[1], (s32 *)(entry + *cursor++),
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
            func_801A6700(pose[1], (s32 *)(entry + *cursor++),
                                 (s16 *)slot);
            slot += 2;
        } else if (flags & EFFECT_POSE_ACC3) {
            slot += 2;
        }
        if (flags & EFFECT_POSE_ACC3) {
            func_801A6700(pose[1], (s32 *)(entry + *cursor++),
                                 (s16 *)slot);
            slot += 2;
        }
        if (flags & EFFECT_POSE_DEPTH) {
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
    pose[1]++;
    return frames - pose[1];
}

extern u8 * D_801C3C48;
void func_801A6F7C(u8 *arg0) {
    D_801C3C48 = arg0;
    arg0[0] = 0;
    D_801C3C48[1] = 0;
    D_801C3C48[3] = D_801C3C48[4] = 0;
    D_801C3C48[2] = 1;
}

extern void func_800BB084(void *);
extern void func_800C49A8(s32, void *);
extern u8 *D_801C3C48;
void func_801A6FB4(void) {
    s16 temp_a0;
    s32 temp_off;
    u8 *temp_s0;

    temp_off = *(u8 *)(D_801C3C48 + 4) * 8 + 8;
    temp_s0 = D_801C3C48 + temp_off;
    temp_a0 = *(s16 *)(temp_s0 + 0);
    if (temp_a0 < 3) {
        func_800BB084((void *)(s32)*(s32 *)(temp_s0 + 4));
        *(u8 *)(D_801C3C48 + 1) = *(u8 *)(temp_s0 + 0);
    } else if (temp_a0 < 5) {
        *(u8 *)(D_801C3C48 + 2) = 0;
        func_800C49A8(*(s32 *)(temp_s0 + 4), D_801C3C48 + 2);
        *(u8 *)(D_801C3C48 + 1) = *(u8 *)(temp_s0 + 0) - 3;
    } else {
        *(u8 *)(D_801C3C48 + 1) = 0;
    }
    *(u8 *)(D_801C3C48 + 4) = *(u8 *)(D_801C3C48 + 4) + 1;
    *(u8 *)(D_801C3C48 + 0) = 0;
}

extern u8 * D_801C3C48;
void func_801A7084(s16 arg0, s32 arg1, s16 arg2) {
    u8 *p = D_801C3C48;
    u32 i = *(p + 3);
    *(p + 3) = i + 1;
    p += (i << 3) + 8;
    *(u16 *)(p + 0) = arg2;
    *(u16 *)(p + 2) = arg0;
    *(u32 *)(p + 4) = arg1;
}

typedef struct { u8 unk0; u8 unk1; u8 pad[1]; u8 unk3; u8 unk4; u8 pad2[3]; } T38;
typedef struct { u8 pad[2]; s16 unk2; s32 unk4; } TElem;
extern void func_8009B5C4(s16, s32, s32, void *);
extern void func_801A6FB4(void);

typedef struct {
    u8 pad[2];
    s16 unk2;
    s32 unk4;
} func_801A70BC_TElem;

void func_801A70BC(void) {
    u8 i0;
    u8 i1;
    func_801A70BC_TElem *e;

    if (D_801C3C48[0] == 0) {
        if (D_801C3C48[4] < D_801C3C48[3]) {
            i1 = D_801C3C48[1];
            e = (func_801A70BC_TElem *)((D_801C3C48 + 8) + D_801C3C48[4] * 8);
            if (i1 != 0) {
                D_801C3C48[1] = i1 - 1;
                return;
            }
            func_8009B5C4(e->unk2, e->unk4, 0, &func_801A6FB4);
            D_801C3C48[0] = 1U;
            return;
        }
        i0 = D_801C3C48[1];
        if (i0 != 0) {
            D_801C3C48[1] = i0 - 1;
        }
    }
}


extern u8 *D_801C3C48__a020c __asm__("D_801C3C48");
extern void func_801A70BC__a020c(void) __asm__("func_801A70BC");
s32 func_801A7168__impl(void) __asm__("func_801A7168");
s32 func_801A7168__impl(void) {
    u8 *p = D_801C3C48__a020c;
    if ((p[3] != p[4]) || (p[0] != 0) || (p[2] == 0) || (p[1] != 0)) {
        func_801A70BC__a020c();
        return 1;
    }
    p[4] = 0;
    p[3] = 0;
    D_801C3C48__a020c[2] = 1;
    return 0;
}

s32 func_801A71F0(s32 arg0) {
    s32 flag = 0;

    if (((arg0 < D_801C3C48[4]) && (D_801C3C48[2] != 0) && (D_801C3C48[1] == 0)) ||
        ((arg0 + 1) < D_801C3C48[4])) {
        flag = 1;
    }
    if (flag == 0) {
        func_801A70BC();
    }
    return flag;
}

s32 func_801A7284(s32 arg0) {
    s32 flag = 0;

    if (((arg0 < D_801C3C48[4]) && (D_801C3C48[2] != 0) && (D_801C3C48[1] == 0)) ||
        ((arg0 + 1) < D_801C3C48[4])) {
        flag = 1;
    }
    if (flag == 0) {
        func_801A70BC();
    }
    return flag;
}

typedef struct {
    u8 pad0[0x64];
    /* 0x64 */ u8 **unk64;
} func_801A7318_Arg0;

u8 *func_801A7318(func_801A7318_Arg0 *arg0, s32 arg1) {
    return *arg0->unk64 + arg1 * 0x30 + 0x20;
}

s32 func_801A7338(u8 *arg0, s32 arg1, s32 arg2, s16 *arg3) {
    extern s16 D_801C3C50__b8e216 __asm__("D_801C3C50");
    extern u8 D_801C3C4C__b8e216[] __asm__("D_801C3C4C");
    extern void SetRotMatrix__b8e216(void *) __asm__("SetRotMatrix");
    extern void SetTransMatrix__b8e216(void *) __asm__("SetTransMatrix");
    u8 *base = (u8 *)*(u32 *)*(u32 **)(arg0 + 0x64);
    u8 *list = base + 0x10;
    s32 index = arg1;
    u8 *entry;

    if (arg1 >= 0xF0) {
        index = *(u8 *)(base + arg1 - 0xEC);
    }
    entry = list + index * 0x30;
    if (*(s16 *)entry >= 0) {
        // The negative stride keeps gcc's operand order for this address.
        D_801C3C50__b8e216 = (*(s16 *)(list - (*(s16 *)entry * -0x30) + 2) * arg2) >> 12;
    } else {
        D_801C3C50__b8e216 = 0;
    }
    entry += 0x10;
    SetRotMatrix__b8e216(entry);
    SetTransMatrix__b8e216(entry);
    gte_ldv0(D_801C3C4C__b8e216);
    gte_mvmva(1, 0, 0, 0, 0);
    __asm__ volatile ("mfc2 $12,$9; mfc2 $13,$10; mfc2 $14,$11; "
                      "sh $12,0(%0); sh $13,2(%0); sh $14,4(%0)"
                      : : "r"(arg3) : "$12", "$13", "$14", "memory");
    return 0;
}

__asm__(".globl func_801A7424\nfunc_801A7424:\n\t.word 0x27BDFFC0\n\t.word 0xAFB1001C\n\t.word 0x00808821\n\t.word 0xAFB20020\n\t.word 0x00A09021\n\t.word 0xAFB00018\n\t.word 0x00C08021\n\t.word 0xAFB40028\n\t.word 0x00E0A021\n\t.word 0x2404005C\n\t.word 0xAFBF0038\n\t.word 0xAFB70034\n\t.word 0xAFB60030\n\t.word 0xAFB5002C\n\t.word 0x0C02CDA6\n\t.word 0xAFB30024\n\t.word 0x02202021\n\t.word 0x24060010\n\t.word 0x3C178010\n\t.word 0x3C168010\n\t.word 0x0040A821\n\t.word 0x26330060\n\t.word 0x8EE5A5E8\n\t.word 0x8EC7A5F0\n\t.word 0x0C02F018\n\t.word 0x24A54040\n\t.word 0x02402021\n\t.word 0x02A02821\n\t.word 0x0C01049D\n\t.word 0xAEC2A5F0\n\t.word 0x86020000\n\t.word 0x26240040\n\t.word 0xAEA20014\n\t.word 0x86020002\n\t.word 0x02A02821\n\t.word 0xAEA20018\n\t.word 0x86020004\n\t.word 0x02A03021\n\t.word 0x0C00FF09\n\t.word 0xAEA2001C\n\t.word 0x02A02021\n\t.word 0x0C010159\n\t.word 0x02802821\n\t.word 0x3C04800F\n\t.word 0x248402C8\n\t.word 0x02A02821\n\t.word 0x0C00FF09\n\t.word 0x02A03021\n\t.word 0x02A02021\n\t.word 0x02002821\n\t.word 0x0C010121\n\t.word 0x26A60020\n\t.word 0x02602021\n\t.word 0x02A02821\n\t.word 0x8EA20014\n\t.word 0x8EA30020\n\t.word 0x8EA60024\n\t.word 0x8EA70028\n\t.word 0x00431023\n\t.word 0xAEA20014\n\t.word 0x8EA20018\n\t.word 0x8EA3001C\n\t.word 0x00461023\n\t.word 0x00671823\n\t.word 0xAEA20018\n\t.word 0x0C02F46D\n\t.word 0xAEA3001C\n\t.word 0x24020140\n\t.word 0xA6A20048\n\t.word 0x3C02800F\n\t.word 0x8C43085C\n\t.word 0x240200D8\n\t.word 0x26B20030\n\t.word 0xA6A00044\n\t.word 0xA6A00046\n\t.word 0xA6A2004A\n\t.word 0xAEA30034\n\t.word 0x8E220028\n\t.word 0x02402821\n\t.word 0xAEA00058\n\t.word 0xAEA2004C\n\t.word 0x3C028010\n\t.word 0x8E23007C\n\t.word 0x8C42A4FC\n\t.word 0x8EC4A5F0\n\t.word 0x8EE6A5E8\n\t.word 0x24070004\n\t.word 0xAEA30050\n\t.word 0xAEA20040\n\t.word 0xAFA40010\n\t.word 0x8E640004\n\t.word 0x0C02EC6D\n\t.word 0x24C60044\n\t.word 0x02602021\n\t.word 0x0C02F108\n\t.word 0xAEC2A5F0\n\t.word 0x8E300078\n\t.word 0x00000000\n\t.word 0x12000010\n\t.word 0x02002021\n\t.word 0x02A02821\n\t.word 0x2402FFFF\n\t.word 0x0C02F46D\n\t.word 0xACA20050\n\t.word 0x02402821\n\t.word 0x8EC2A5F0\n\t.word 0x8EE6A5E8\n\t.word 0x24070004\n\t.word 0xAFA20010\n\t.word 0x8E040004\n\t.word 0x0C02EC6D\n\t.word 0x24C60044\n\t.word 0x02002021\n\t.word 0x0C02F108\n\t.word 0xAEC2A5F0\n\t.L801A75F0:\n\t.word 0x0C02CDAE\n\t.word 0x2404005C\n\t.word 0x8FBF0038\n\t.word 0x8FB70034\n\t.word 0x8FB60030\n\t.word 0x8FB5002C\n\t.word 0x8FB40028\n\t.word 0x8FB30024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0040\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x204 */

u8 *func_801A7628(s32 x, s32 y, s32 z, s32 scale, u8 *prim) {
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

u8 *func_801A76E4(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, u8 *arg7) {
    s32 new_var;

    if (arg0 < arg4) {
        return func_801A7628(arg1, arg2, arg3, ((s32)((arg0 + 1) << 0xC)) / arg4, arg7);
    } else if (arg0 >= (arg5 + arg4)) {
        new_var = (arg5 + arg4) - 1;
        return func_801A7628(arg1, arg2, arg3, 0x1000 - (((arg0 - new_var) << 0xC) / arg6), arg7);
    } else {
        return func_801A7628(arg1, arg2, arg3, 0x1000, arg7);
    }
}

extern void *func_800B3698(s32);
extern void func_800B36B8(s32);
extern void func_800C96E4(void *, s32, s32);
extern void *func_800C9E10(void *, void *, s32, void *);
extern void *D_800FA5E8__7798 __asm__("D_800FA5E8");
extern void *D_801C3B8C;
extern u8 D_801AAE10[];

typedef struct {
    void *unk0;
    u16 unk4;
    u8 pad06[0x1E];
    u16 unk24;
} func_801A7798_Prim;

s32 func_801A7798(u8 *arg0) {
    func_801A7798_Prim *prim;
    void *head;
    s32 shifted;
    u8 frame;
    u8 b14;
    u8 b15;
    u8 b16;
    s32 result;
    register s32 limit asm("v1");

    shifted = *(u16 *)(arg0 + 0x12) << 0x10;
    func_800C96E4((void *)(arg0 + 0xC), (s16)(shifted >> 0x10), -(shifted >> 0x12));
    prim = func_800B3698(0xB4);
    prim->unk0 = D_801AAE10;
    prim->unk4 = (s8)arg0[0x17];
    prim->unk24 = 0;
    head = D_801C3B8C;
    D_801C3B8C = func_800C9E10(prim, (u8 *)D_800FA5E8__7798 + 0x44, 2, head);
    func_800B36B8(0xB4);
    // Load the comparison limit into its original register after the calls.
    __asm__ volatile("lui %0,0xB00" : "=r"(limit));
    b14 = arg0[0x14];
    b15 = arg0[0x15];
    frame = arg0[0x17] + 1;
    b16 = arg0[0x16];
    result = (limit < (frame << 0x18)) * 2;
    *(u16 *)(arg0 + 0xC) += (s32)(b14 << 0x18) >> 0x16;
    *(u16 *)(arg0 + 0xE) += (s32)(b15 << 0x18) >> 0x16;
    arg0[0x17] = frame;
    *(u16 *)(arg0 + 0x10) += (s32)(b16 << 0x18) >> 0x16;
    return result;
}


typedef struct 
{
  u8 pad0[0xC];
  u16 unkC;
  u16 unkE;
  u16 unk10;
  u16 unk12;
  u8 unk14;
  u8 unk15;
  u8 unk16;
  u8 unk17;
  u8 unk18;
  u8 unk19;
  u8 unk1A;
} func_801A7898_Entity;
typedef struct 
{
  void *anim;
  s16 unk4;
  u8 pad6[0x1E];
  u16 unk24;
} func_801A7898_Prim;
extern void *func_800B3698(s32);
extern void func_800C96E4(void *, s32, s32);
extern void *func_800C9E10(void *, void *, s32, void *);
extern u8 D_801AAF54[];
extern void *D_800FA5E8__7898 __asm__("D_800FA5E8");
s32 func_801A7898(func_801A7898_Entity *arg0)
{
  u8 new_var3;
  u8 new_var;
  func_801A7898_Prim *prim;
  s32 head;
  s32 next;
  u16 new_var2;
  int new_var4;
  func_800C96E4(((u8 *) arg0) + 0xC, (s16) arg0->unk12, -(((s16) arg0->unk12) >> 2));
  prim = func_800B3698(0xB4);
  prim->anim = D_801AAF54;
  prim->unk4 = (s16) ((s8) arg0->unk17);
  prim->unk24 = 0;
  head = D_801C3B8C;
  D_801C3B8C = func_800C9E10(prim, ((u8 *) D_800FA5E8__7898) + 0x44, 2, head);
  func_800B36B8(0xB4);
  next = arg0->unk17 + (new_var4 = 1);
  new_var2 = (u16) (arg0->unk10 + (((s32) (arg0->unk16 << 0x18)) >> 0x16));
  arg0->unkC = (u16) (arg0->unkC + (((s32) (arg0->unk14 << 0x18)) >> 0x16));
  arg0->unkE = (u16) (arg0->unkE + (((s32) (arg0->unk15 << 0x18)) >> 0x16));
  new_var = (u8) (arg0->unk14 + (new_var3 = arg0->unk18));
  arg0->unk10 = new_var2;
  arg0->unk17 = next;
  arg0->unk14 = new_var;
  arg0->unk15 = (u8) (arg0->unk15 + arg0->unk19);
  arg0->unk16 = (u8) (arg0->unk16 + arg0->unk1A);
  return ((next << 0x18) >= (0x07000000 + new_var4)) * 2;
}

__asm__(".globl func_801A79C8\nfunc_801A79C8:\n\t.word 0x27BDFFC8\n\t.word 0xAFB40020\n\t.word 0x8FB4004C\n\t.word 0xAFB60028\n\t.word 0x8FB60050\n\t.word 0xAFB50024\n\t.word 0x8FB50054\n\t.word 0xAFB3001C\n\t.word 0x00809821\n\t.word 0xAFB7002C\n\t.word 0x00A0B821\n\t.word 0xAFBE0030\n\t.word 0x00C0F021\n\t.word 0xAFBF0034\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0xAFA70044\n\t.word 0x3C04801C\n\t.L801A7A14:\n\t.word 0x24843BA0\n\t.word 0x3C05801A\n\t.word 0x0C02CAA1\n\t.word 0x24A57798\n\t.word 0x00409021\n\t.word 0x12400032\n\t.word 0x00000000\n\t.word 0x0C011F3D\n\t.word 0x2673FFFF\n\t.word 0x00560018\n\t.word 0x00001812\n\t.word 0x000313C3\n\t.word 0x00551021\n\t.word 0x0C011F3D\n\t.word 0xA6420012\n\t.word 0x8FA80048\n\t.word 0x00000000\n\t.word 0x00480018\n\t.word 0x00001812\n\t.word 0x00038BC3\n\t.word 0x0C011F3D\n\t.word 0x02348821\n\t.word 0x00408021\n\t.word 0x0C00FB59\n\t.word 0x02002021\n\t.word 0x00510018\n\t.word 0x02002021\n\t.word 0x00001812\n\t.word 0x0C00FB8D\n\t.word 0x00038303\n\t.word 0x00510018\n\t.word 0x00004812\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x02140018\n\t.word 0x00001812\n\t.word 0x00091303\n\t.word 0x00000000\n\t.word 0x00540018\n\t.word 0xA65E000E\n\t.word 0xA2400017\n\t.word 0xA2400015\n\t.word 0x02F08021\n\t.word 0xA650000C\n\t.word 0x8FA80044\n\t.word 0x00000000\n\t.word 0x01021021\n\t.word 0xA6420010\n\t.word 0x00031403\n\t.word 0xA2420014\n\t.word 0x00004812\n\t.word 0x00091403\n\t.word 0xA2420016\n\t.word 0x2402FFFF\n\t.word 0x1662FFC9\n\t.word 0x3C04801C\n\t.L801A7AF4:\n\t.word 0x8FBF0034\n\t.word 0x8FBE0030\n\t.word 0x8FB7002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0038\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x160 */

extern u8 *func_800B2A84(u8 *, s32);
extern u8 *D_801C3B98;
extern u8 D_801C3BA0[];

void func_801A7B28(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    register s32 i asm("$17"); /* s1: loop count */
    register s32 x asm("$18") = x; /* s2: x offset */
    register s32 y asm("$19") = y; /* s3: y offset */
    register s32 z asm("$20") = z; /* s4: z offset */
    register s32 end asm("$21"); /* s5: loop terminator */
    register u8 *p asm("$16"); /* s0: allocated particle */
    u8 *state;
    s32 t;

    i = arg0;
    x = arg1;
    y = arg2;
    z = arg3;
    end = -1;
    do {
        p = func_800B2A84(D_801C3BA0, (s32)&func_801A7898);
        if (p == NULL) {
            break;
        }
        state = D_801C3B98;
        *(u16 *)(p + 0x12) = 0x800;
        *(s16 *)(p + 0x0C) = *(u16 *)(state + 0x1C) + x;
        *(s16 *)(p + 0x0E) = *(u16 *)(state + 0x1E) + y;
        *(s16 *)(p + 0x10) = *(u16 *)(state + 0x20) + z;
        p[0x17] = 0;
        p[0x14] = rand() - 0x80;
        p[0x15] = -rand() - 0x80;
        p[0x16] = rand() - 0x80;
        t = -(s8)p[0x14];
        if (t < 0) t += 7;
        p[0x18] = t >> 3;
        t = -(s8)p[0x15];
        if (t < 0) t += 7;
        p[0x19] = t >> 3;
        t = -(s8)p[0x16];
        if (t < 0) t += 7;
        p[0x1A] = t >> 3;
    } while (--i != end);
}

void func_801A7C64(s16 arg0, s16 arg1, void *arg2) {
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

__asm__(".globl func_801A7D10\nfunc_801A7D10:\n\t.word 0x27BDFFD8\n\t.word 0xAFB40020\n\t.word 0x0080A021\n\t.word 0xAFB3001C\n\t.word 0x00A09821\n\t.word 0x24040098\n\t.word 0xAFBF0024\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0x0C02CDA6\n\t.word 0xAFB00010\n\t.word 0x00408821\n\t.word 0x26320078\n\t.word 0x02403021\n\t.word 0x9284001D\n\t.word 0x86850020\n\t.word 0x00042600\n\t.word 0x0C069F19\n\t.word 0x00042503\n\t.word 0x26300058\n\t.word 0x9284001C\n\t.word 0x02002821\n\t.word 0x00042600\n\t.word 0x0C0696C7\n\t.word 0x00042503\n\t.word 0x02002021\n\t.word 0x0C010099\n\t.word 0x02402821\n\t.word 0x3C04800F\n\t.word 0x8682000C\n\t.word 0x248402C8\n\t.word 0xAE22006C\n\t.word 0x8682000E\n\t.word 0x02002821\n\t.word 0xAE220070\n\t.word 0x86820010\n\t.word 0x02003021\n\t.word 0x0C00FF09\n\t.word 0xAE220074\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x02202021\n\t.word 0x3C10801C\n\t.word 0x3C028010\n\t.word 0x8C45A5E8\n\t.word 0x8E073B8C\n\t.word 0x24060002\n\t.word 0xAC930000\n\t.word 0xAC80001C\n\t.word 0x0C032F1A\n\t.word 0x24A50044\n\t.word 0x24040098\n\t.word 0x0C02CDAE\n\t.word 0xAE023B8C\n\t.word 0x9282001B\n\t.word 0x00000000\n\t.word 0x2442FFFF\n\t.word 0xA282001B\n\t.word 0x00021600\n\t.word 0x10400028\n\t.word 0x00001021\n\t.word 0x92870018\n\t.word 0x92890019\n\t.word 0x9288001A\n\t.word 0x9283001C\n\t.word 0x9285001E\n\t.word 0x9284001D\n\t.word 0x9286001F\n\t.word 0x00073E00\n\t.word 0x00073E03\n\t.word 0x00094E00\n\t.word 0x00094E03\n\t.word 0x00084600\n\t.word 0x00084603\n\t.word 0x00651821\n\t.word 0xA283001C\n\t.word 0x9683000C\n\t.word 0x96850012\n\t.word 0x00862021\n\t.word 0xA284001D\n\t.word 0x9684000E\n\t.word 0x96860014\n\t.word 0x00651821\n\t.word 0xA683000C\n\t.word 0x96830010\n\t.word 0x96850016\n\t.word 0x00862021\n\t.word 0xA684000E\n\t.word 0x96840012\n\t.word 0x00651821\n\t.word 0x00872021\n\t.word 0xA6830010\n\t.word 0x00C01821\n\t.word 0xA6840012\n\t.word 0x00A02021\n\t.word 0x00691821\n\t.word 0x00882021\n\t.word 0xA6830014\n\t.word 0x08069FAB\n\t.word 0xA6840016\n\t.L801A7EA8:\n\t.word 0x24020002\n\t.L801A7EAC:\n\t.word 0x8FBF0024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1C0 */

extern void func_801A7D10(u8 *, u8 *);
extern u8 D_801AF708[];

void func_801A7ED0(u8 *arg0) {
    func_801A7D10(arg0, D_801AF708);
}

void func_801A7EF4(u8 *arg0) {
    func_801A7D10(arg0, D_801AF708);
}

__asm__(".globl func_801A7F18\nfunc_801A7F18:\n\t.word 0x27BDFFC8\n\t.word 0xAFBE0030\n\t.word 0x8FBE0050\n\t.word 0xAFB50024\n\t.word 0x8FB50054\n\t.word 0xAFB7002C\n\t.word 0x8FB70058\n\t.word 0xAFB60028\n\t.word 0x8FB6005C\n\t.word 0xAFB40020\n\t.word 0x0080A021\n\t.word 0xAFBF0034\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0xAFA5003C\n\t.word 0xAFA60040\n\t.word 0xAFA70044\n\t.L801A7F64:\n\t.word 0x0C011F3D\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x10400003\n\t.word 0x3C02801A\n\t.word 0x08069FE2\n\t.word 0x24457ED0\n\t.L801A7F80:\n\t.word 0x3C02801A\n\t.word 0x24457EF4\n\t.L801A7F88:\n\t.word 0x3C04801C\n\t.word 0x0C02CAA1\n\t.word 0x24843BB0\n\t.word 0x00409821\n\t.word 0x12600048\n\t.word 0x24020014\n\t.word 0xAE600018\n\t.word 0x0C011F3D\n\t.word 0xA2620019\n\t.word 0x00570018\n\t.word 0x00001812\n\t.word 0x000313C3\n\t.word 0x00561021\n\t.word 0x0C011F3D\n\t.word 0xA6620020\n\t.word 0x005E0018\n\t.word 0x00001812\n\t.word 0x000383C3\n\t.word 0x0C011F3D\n\t.word 0x02158021\n\t.word 0x00408821\n\t.word 0x0C00FB59\n\t.word 0x02202021\n\t.word 0x00500018\n\t.word 0x02202021\n\t.word 0x00001812\n\t.word 0x0C00FB8D\n\t.word 0x00039303\n\t.word 0x00500018\n\t.word 0x8FA8003C\n\t.word 0x00000000\n\t.word 0x01121021\n\t.word 0xA662000C\n\t.word 0x97A80040\n\t.word 0x00000000\n\t.word 0xA668000E\n\t.word 0x8FA80044\n\t.word 0x00001812\n\t.word 0x00038B03\n\t.word 0x01111021\n\t.word 0x0C011F3D\n\t.word 0xA6620010\n\t.word 0x8FA80048\n\t.word 0x00000000\n\t.word 0x00480018\n\t.word 0x00004812\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x02550018\n\t.word 0x00001812\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x02350018\n\t.word 0x00108023\n\t.word 0x00108083\n\t.word 0xA6700014\n\t.word 0x8FA8004C\n\t.word 0x000913C3\n\t.word 0x00481021\n\t.word 0xA262001B\n\t.word 0x00031383\n\t.word 0xA6620012\n\t.word 0x00002012\n\t.word 0x00041383\n\t.word 0x0C011F3D\n\t.word 0xA6620016\n\t.word 0x0C011F3D\n\t.word 0xA262001C\n\t.word 0x0C011F3D\n\t.word 0xA262001D\n\t.word 0x0C011F3D\n\t.word 0xA262001E\n\t.word 0x2694FFFF\n\t.word 0xA262001F\n\t.word 0x2402FFFF\n\t.word 0x1682FFAB\n\t.word 0x00000000\n\t.L801A80BC:\n\t.word 0x8FBF0034\n\t.word 0x8FBE0030\n\t.word 0x8FB7002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0038\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1D8 */

#include "battle.h"


extern s32 func_801A69C0__b4s(void *, void *, void *) __asm__("func_801A69C0");
extern void func_801A5FDC(void);
extern u8 D_801AAAD8;
extern s32 D_801C3C24;

typedef struct {
    s16 f0[10];
    s32 f14;
    s32 f18;
    s32 f1C;
    u8 *f20;
    s16 f24;
    s16 pad26;
    s16 f28;
    s16 pad2A;
    s32 f2C;
} B4S_Work;

s32 func_801A80F0(u8 *arg0) {
    B4S_Work w;

    func_801A7C64(*(s16 *)(arg0 + 0x14), *(s16 *)(arg0 + 0x12), &w);
    w.f14 = *(s16 *)(arg0 + 0xC);
    w.f18 = *(s16 *)(arg0 + 0xE);
    w.f1C = *(s16 *)(arg0 + 0x10);
    CompMatrix(&D_800F02C8, (MATRIX *)&w, (MATRIX *)&w);
    w.f2C = D_801C3C24 + 0x2CD8;
    w.f24 = -0x80;
    w.f28 = 0;
    w.f20 = &D_801AAAD8;
    return (func_801A69C0__b4s(arg0 + 0x18, &func_801A5FDC, &w) == 0) * 2;
}

extern u8 *func_800B2A84(u8 *, s32);
extern u8 D_801BF100[];
extern u8 *D_801C3B98;
extern u8 D_801C3BC0[];

void func_801A8194(s32 arg0, s32 arg1, s32 arg2, s16 arg3) {
    u8 *base;
    u8 *temp_v0;

    temp_v0 = func_800B2A84(D_801C3BC0, (s32)&func_801A80F0);
    if (temp_v0 != NULL) {
        base = D_801C3B98;
        *(s16 *)(temp_v0 + 0x12) = arg3;
        *(s16 *)(temp_v0 + 0xC) = *(u16 *)(base + 0x1C) + arg0;
        *(s16 *)(temp_v0 + 0xE) = *(u16 *)(base + 0x1E) + arg1;
        *(s16 *)(temp_v0 + 0x10) = *(u16 *)(base + 0x20) + arg2;
        *(s32 *)(temp_v0 + 0x14) = 0;
        func_801A6580(D_801BF100, temp_v0 + 0x18, 0xEC);
    }
}

typedef struct { s16 x; u16 angle; u16 unk4; s16 pad; } func_801A8240_Src;
typedef struct { s16 x; s16 y; u16 unk4; s16 pad; } func_801A8240_Dst;

void func_801A8240(u8 *arg0, func_801A8240_Dst *arg1, s32 arg2, s32 arg3) {
    func_801A8240_Src *src = (func_801A8240_Src *)(arg0 + 8);
    s32 n = *(s32 *)(arg0 + 4);

    do {
        s32 a = ((s32)(s16)src->angle >> 2) + arg3;
        s32 sin = rsin(a);
        s32 cos = rcos(a);
        s32 len = (s32)(s16)src->angle * arg2 >> 12;

        arg1->x = (src->x * cos - len * sin) >> 12;
        arg1->y = (src->x * sin + len * cos) >> 12;
        arg1->unk4 = src->unk4;
        src++;
        arg1++;
        n--;
    } while (n != 0);
}

extern s16 D_800E3D70[];
extern s16 D_800E3D78[];

/**
 * @brief GTE-interpolate two packed short vectors into scratchpad slots.
 *
 * @param a  First frame (three packed s16 components).
 * @param b  Second frame.
 * @param t  Interpolation weight (0x1000 = all of @p b).
 */
void func_801A8364(s16 *a, s16 *b, s32 t) {
    s32 s = ONE - t;

    gte_lddp(s);
    gte_ldsv(a);
    gte_gpf1();
    gte_lddp(t);
    gte_ldsv(b);
    gte_gpl1();
    gte_stsv(&D_800E3D78);
    gte_lddp(s);
    a += 3;
    gte_ldsv(a);
    gte_gpf1();
    gte_lddp(t);
    b += 3;
    gte_ldsv(b);
    gte_gpl1();
    gte_stsv(&D_800E3D70);
}

__asm__(".globl func_801A845C\nfunc_801A845C:\n\t.word 0x27BDFFD8\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFB20018\n\t.word 0x00A09021\n\t.word 0xAFBF0020\n\t.word 0xAFB3001C\n\t.word 0xAFB10014\n\t.word 0x8602001C\n\t.word 0x8603001E\n\t.word 0x86050020\n\t.word 0x26040060\n\t.word 0xAE05005C\n\t.word 0x26050040\n\t.word 0xAE020054\n\t.word 0x0C02F46D\n\t.word 0xAE030058\n\t.word 0x0C02CDA6\n\t.word 0x24040018\n\t.word 0x00403021\n\t.word 0x3C02FFFF\n\t.word 0xACC20004\n\t.word 0x3C020001\n\t.word 0xACC20000\n\t.word 0x8E02007C\n\t.word 0x00000000\n\t.word 0xACC20014\n\t.word 0x8E020064\n\t.word 0x00000000\n\t.word 0x8C430000\n\t.word 0x24021000\n\t.word 0xACC00008\n\t.word 0xA4C2000C\n\t.word 0x8E110064\n\t.word 0x00004021\n\t.word 0x8E290004\n\t.word 0x24780010\n\t.word 0x8D390000\n\t.word 0x00000000\n\t.word 0x1B200056\n\t.word 0x25290004\n\t.word 0x2413FFFF\n\t.word 0x24CF0010\n\t.L801A8508:\n\t.word 0x8E230004\n\t.word 0x8D220000\n\t.word 0x00000000\n\t.word 0x00622821\n\t.word 0x24020001\n\t.word 0x8CC30014\n\t.word 0x01021004\n\t.word 0x00621824\n\t.word 0x10600046\n\t.word 0x25290004\n\t.word 0x84AB0000\n\t.word 0x24A50002\n\t.word 0x19600042\n\t.word 0x00003821\n\t.L801A8540:\n\t.word 0x84A30000\n\t.word 0x24A50002\n\t.word 0x00031040\n\t.word 0x00431021\n\t.word 0x00021100\n\t.word 0x03021021\n\t.word 0x24420010\n\t.word 0x8C4C0000\n\t.word 0x8C4D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8C4C0008\n\t.word 0x8C4D000C\n\t.word 0x8C4E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x8C4C0014\n\t.word 0x8C4D0018\n\t.word 0x48CC2800\n\t.word 0x8C4E001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x84A40000\n\t.word 0x00000000\n\t.word 0x2484FFFF\n\t.word 0x10930022\n\t.word 0x24A50002\n\t.word 0x240AFFFF\n\t.L801A85B4:\n\t.word 0x94AC0000\n\t.word 0x94AD0002\n\t.word 0x00000000\n\t.word 0x000D6C00\n\t.word 0x018D6025\n\t.word 0x94AD0004\n\t.word 0x488C0000\n\t.word 0x488D0800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x24A50006\n\t.word 0x480C5000\n\t.word 0x00000000\n\t.word 0xA5EC0000\n\t.word 0x84C30010\n\t.word 0x8CC20000\n\t.word 0x00000000\n\t.word 0x0062102A\n\t.word 0x10400003\n\t.word 0x00000000\n\t.word 0xACC30000\n\t.word 0x84C30010\n\t.L801A8610:\n\t.word 0x8CC20004\n\t.word 0x00000000\n\t.word 0x0043102A\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0xACC30004\n\t.L801A8628:\n\t.word 0x2484FFFF\n\t.word 0x148AFFE1\n\t.word 0x00000000\n\t.L801A8634:\n\t.word 0x24E70001\n\t.word 0x00EB102A\n\t.word 0x1440FFC0\n\t.word 0x00000000\n\t.L801A8644:\n\t.word 0x25080001\n\t.word 0x0119102A\n\t.word 0x1440FFAE\n\t.word 0x00000000\n\t.L801A8654:\n\t.word 0x94C20004\n\t.word 0x00000000\n\t.word 0xA6420000\n\t.word 0x94C20000\n\t.word 0x24040018\n\t.word 0x0C02CDAE\n\t.word 0xA6420002\n\t.word 0x0C02F108\n\t.word 0x26040060\n\t.word 0x8FBF0020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x23C */

__asm__(".globl func_801A8698\nfunc_801A8698:\n\t.word 0x27BDFEF0\n\t.word 0xAFB500FC\n\t.word 0x0080A821\n\t.word 0xAFBF010C\n\t.word 0xAFBE0108\n\t.word 0xAFB70104\n\t.word 0xAFB60100\n\t.word 0xAFB400F8\n\t.word 0xAFB300F4\n\t.word 0xAFB200F0\n\t.word 0xAFB100EC\n\t.word 0xAFB000E8\n\t.word 0x86A5000C\n\t.word 0x00000000\n\t.word 0x28A2000C\n\t.word 0x10400006\n\t.word 0x3C03801C\n\t.word 0x000510C0\n\t.word 0x00451023\n\t.word 0x00021140\n\t.word 0x0806A1C8\n\t.word 0x00451021\n\t.L801A86F0:\n\t.word 0x28A2007F\n\t.word 0x1440000A\n\t.word 0x24020A8C\n\t.word 0x3C04801C\n\t.word 0x2403008B\n\t.word 0x00651823\n\t.word 0x000310C0\n\t.word 0x00431023\n\t.word 0x00021140\n\t.word 0x00431021\n\t.word 0x0806A1C9\n\t.word 0xAC823C00\n\t.L801A8720:\n\t.word 0xAC623C00\n\t.L801A8724:\n\t.word 0x86B0000C\n\t.word 0x00000000\n\t.word 0x2613FFF7\n\t.word 0x2E62000E\n\t.word 0x1040009C\n\t.word 0x00000000\n\t.word 0x16600019\n\t.word 0x00002021\n\t.word 0x3C04801B\n\t.word 0x2484F8C0\n\t.word 0x26A50058\n\t.word 0x3C02801C\n\t.word 0x8C423B98\n\t.word 0x00000000\n\t.word 0xA440000E\n\t.word 0x8AA30033\n\t.word 0x9AA30030\n\t.word 0x8AA70037\n\t.word 0x9AA70034\n\t.word 0xA843001F\n\t.word 0xB843001C\n\t.word 0xA8470023\n\t.word 0xB8470020\n\t.word 0x0C069960\n\t.word 0x24060040\n\t.word 0x24020C40\n\t.word 0xA6A20052\n\t.word 0xA2A00E57\n\t.word 0xA2A00E56\n\t.word 0xA2A00E55\n\t.word 0xA2A00E54\n\t.word 0x00002021\n\t.L801A87A4:\n\t.word 0x0C0696E6\n\t.word 0x27A50028\n\t.word 0x3C17801C\n\t.word 0x8EE43B98\n\t.word 0x0C031B7B\n\t.word 0x27A50058\n\t.word 0x3C02800F\n\t.word 0x245602C8\n\t.word 0x02C02021\n\t.word 0x27A50028\n\t.word 0x87A20058\n\t.word 0x87A3005C\n\t.word 0x00A03021\n\t.word 0xAFA00040\n\t.word 0xAFA2003C\n\t.word 0x0C00FF09\n\t.word 0xAFA30044\n\t.word 0x26A40058\n\t.word 0x3C05801A\n\t.word 0x24A55FDC\n\t.word 0x27A60028\n\t.word 0x3C02801B\n\t.word 0x2442AADC\n\t.word 0x3C1E801C\n\t.word 0xAFA20048\n\t.word 0x8FC23C24\n\t.word 0x00131940\n\t.word 0xA7A0004C\n\t.word 0xA7A00050\n\t.word 0xA7A3004E\n\t.word 0x24422CD8\n\t.word 0x0C069A70\n\t.word 0xAFA20054\n\t.word 0x2614FFEF\n\t.word 0x2E820005\n\t.word 0x10400047\n\t.word 0x3C036666\n\t.word 0x34636667\n\t.word 0x00141300\n\t.word 0x00430018\n\t.word 0x24040094\n\t.word 0x000217C3\n\t.word 0x00005010\n\t.word 0x000A8843\n\t.word 0x0C02CDA6\n\t.word 0x02228823\n\t.word 0x24040400\n\t.word 0x24050800\n\t.word 0x00409021\n\t.word 0x2650006C\n\t.word 0x0C069F19\n\t.word 0x02003021\n\t.word 0x24050014\n\t.word 0x00003021\n\t.word 0x8EE43B98\n\t.word 0x0C02CE58\n\t.word 0x2647008C\n\t.word 0x02C02021\n\t.word 0x02002821\n\t.word 0x8642008C\n\t.word 0x8643008E\n\t.word 0x86470090\n\t.word 0x02003021\n\t.word 0xAE420080\n\t.word 0xAE430084\n\t.word 0x0C00FF09\n\t.word 0xAE470088\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x3C04801B\n\t.word 0x2484B030\n\t.word 0x00118843\n\t.word 0x26260800\n\t.word 0x00141280\n\t.word 0x24070400\n\t.word 0x8FC53C24\n\t.word 0x00E23823\n\t.word 0xAE440000\n\t.word 0x24A52CD8\n\t.word 0x0C06A090\n\t.word 0xAE450004\n\t.word 0x24022030\n\t.word 0xAE42001C\n\t.word 0x2402000C\n\t.word 0x16620006\n\t.word 0x02402021\n\t.word 0x240220F0\n\t.word 0xAE42001C\n\t.word 0x24020800\n\t.word 0xAE42000C\n\t.word 0xAE400008\n\t.L801A8918:\n\t.word 0x24060002\n\t.word 0x3C10801C\n\t.word 0x3C028010\n\t.word 0x8E073B8C\n\t.word 0x8C45A5E8\n\t.word 0x2402FF80\n\t.word 0xAC820018\n\t.word 0xA4800022\n\t.word 0xA4800020\n\t.word 0x0C068CB0\n\t.word 0x24A50044\n\t.word 0x24040094\n\t.word 0x0C02CDAE\n\t.word 0xAE023B8C\n\t.L801A8950:\n\t.word 0x24020009\n\t.word 0x1662000C\n\t.word 0x2E620009\n\t.word 0x00002021\n\t.word 0x2405FE0C\n\t.word 0x2406FC18\n\t.word 0x0C06A065\n\t.word 0x24071000\n\t.word 0x24040010\n\t.word 0x00002821\n\t.word 0x2406FE0C\n\t.word 0x0C069ECA\n\t.word 0x2407FC18\n\t.word 0x2E620009\n\t.L801A8988:\n\t.word 0x14400007\n\t.word 0x3C02801C\n\t.word 0x8C433B9C\n\t.word 0x00000000\n\t.word 0x9462001E\n\t.word 0x00000000\n\t.word 0x2442FD80\n\t.word 0xA462001E\n\t.L801A89A8:\n\t.word 0x86A2000C\n\t.word 0x00000000\n\t.word 0x2453FFE9\n\t.word 0x2E620030\n\t.word 0x104000C2\n\t.word 0x00000000\n\t.word 0x3C02AAAA\n\t.word 0x3442AAAB\n\t.word 0x02620019\n\t.word 0x00005010\n\t.word 0x000AA082\n\t.word 0x00141040\n\t.word 0x00541021\n\t.word 0x00021040\n\t.word 0x16600015\n\t.word 0x0262A023\n\t.word 0x3C02801C\n\t.word 0x3C03801C\n\t.word 0x8C443B98\n\t.word 0x8C633B9C\n\t.word 0x9482001E\n\t.word 0x00602821\n\t.word 0x2442F600\n\t.word 0xA482001E\n\t.L801A8A08:\n\t.word 0x94640000\n\t.word 0x00000000\n\t.word 0x30820002\n\t.word 0x10400002\n\t.word 0x34820008\n\t.word 0xA4620000\n\t.L801A8A20:\n\t.word 0x8C63008C\n\t.word 0x00000000\n\t.word 0x10650004\n\t.word 0x3C02801C\n\t.word 0x1460FFF5\n\t.word 0x00000000\n\t.L801A8A38:\n\t.word 0x3C02801C\n\t.L801A8A3C:\n\t.word 0x8C433B98\n\t.word 0x00000000\n\t.word 0x9462001E\n\t.word 0x00000000\n\t.word 0x2442FF30\n\t.word 0xA462001E\n\t.word 0x2682FFFE\n\t.word 0x2C420003\n\t.word 0x10400007\n\t.word 0x3C02801C\n\t.word 0x8C433B9C\n\t.word 0x00000000\n\t.word 0x9462001E\n\t.word 0x00000000\n\t.word 0x2442FE60\n\t.word 0xA462001E\n\t.L801A8A7C:\n\t.word 0x1680001E\n\t.word 0x2A820004\n\t.word 0x00002021\n\t.word 0x2405FE0C\n\t.word 0x2406FC18\n\t.word 0x0C06A065\n\t.word 0x24071000\n\t.word 0x24040010\n\t.word 0x00002821\n\t.word 0x2406FE0C\n\t.word 0x0C069ECA\n\t.word 0x2407FC18\n\t.word 0x3C02801C\n\t.word 0x8C433B9C\n\t.word 0x00000000\n\t.word 0x00602021\n\t.L801A8ABC:\n\t.word 0x94650000\n\t.word 0x00000000\n\t.word 0x30A20002\n\t.word 0x10400002\n\t.word 0x30A2FFF7\n\t.word 0xA4620000\n\t.L801A8AD4:\n\t.word 0x8C63008C\n\t.word 0x00000000\n\t.word 0x10640003\n\t.word 0x00000000\n\t.word 0x1460FFF5\n\t.word 0x00000000\n\t.L801A8AEC:\n\t.word 0x0C030AAC\n\t.word 0x24050004\n\t.word 0x2A820004\n\t.L801A8AF8:\n\t.word 0x10400049\n\t.word 0x3C025555\n\t.word 0x34425556\n\t.word 0x00148300\n\t.word 0x02020018\n\t.word 0x24040094\n\t.word 0x001087C3\n\t.word 0x00005010\n\t.word 0x0C02CDA6\n\t.word 0x01508023\n\t.word 0x24040400\n\t.word 0x24050800\n\t.word 0x00409021\n\t.word 0x2651006C\n\t.word 0x0C069F19\n\t.word 0x02203021\n\t.word 0x24050014\n\t.word 0x00003021\n\t.word 0x3C02801C\n\t.word 0x8C443B98\n\t.word 0x0C02CE58\n\t.word 0x2647008C\n\t.word 0x3C04800F\n\t.word 0x248402C8\n\t.word 0x02202821\n\t.word 0x8642008C\n\t.word 0x8643008E\n\t.word 0x86470090\n\t.word 0x02203021\n\t.word 0xAE420080\n\t.word 0xAE430084\n\t.word 0x0C00FF09\n\t.word 0xAE470088\n\t.word 0x0C0101A9\n\t.word 0x02202021\n\t.word 0x0C0101CD\n\t.word 0x02202021\n\t.word 0x3C04801B\n\t.word 0x2484B030\n\t.word 0x00108043\n\t.word 0x26060800\n\t.word 0x3C02801C\n\t.word 0x00141A80\n\t.word 0x24070400\n\t.word 0x8C453C24\n\t.word 0x00E33823\n\t.word 0xAE440000\n\t.word 0x24A52CD8\n\t.word 0x0C06A090\n\t.word 0xAE450004\n\t.word 0x24022030\n\t.word 0xAE42001C\n\t.word 0x24020003\n\t.word 0x16820006\n\t.word 0x02402021\n\t.word 0x240220F0\n\t.word 0xAE42001C\n\t.word 0x24020800\n\t.word 0xAE42000C\n\t.word 0xAE400008\n\t.L801A8BE8:\n\t.word 0x24060002\n\t.word 0x3C10801C\n\t.word 0x3C028010\n\t.word 0x8E073B8C\n\t.word 0x8C45A5E8\n\t.word 0x2402FF80\n\t.word 0xAC820018\n\t.word 0xA4800022\n\t.word 0xA4800020\n\t.word 0x0C068CB0\n\t.word 0x24A50044\n\t.word 0x24040094\n\t.word 0x0C02CDAE\n\t.word 0xAE023B8C\n\t.L801A8C20:\n\t.word 0x3C02AAAA\n\t.word 0x3442AAAB\n\t.word 0x02620019\n\t.word 0x00005010\n\t.word 0x000A1082\n\t.word 0x30420001\n\t.word 0x10400006\n\t.word 0x3C02801C\n\t.word 0x96A217E0\n\t.word 0x00000000\n\t.word 0x00021023\n\t.word 0xA6A217E0\n\t.word 0x3C02801C\n\t.L801A8C54:\n\t.word 0x24513C08\n\t.word 0x3C02801C\n\t.word 0x00409021\n\t.word 0x8E503B9C\n\t.word 0x24021000\n\t.word 0xAFA20070\n\t.word 0xAFA2006C\n\t.word 0xAFA20068\n\t.L801A8C74:\n\t.word 0x96020000\n\t.word 0x00000000\n\t.word 0x30420002\n\t.word 0x10400009\n\t.word 0x02002021\n\t.word 0x02202821\n\t.word 0x02203021\n\t.word 0x0C069D09\n\t.word 0x27A70068\n\t.word 0x96020000\n\t.word 0x00000000\n\t.word 0x34420004\n\t.word 0xA6020000\n\t.L801A8CA8:\n\t.word 0x8E10008C\n\t.word 0x8E423B9C\n\t.word 0x00000000\n\t.word 0x12020003\n\t.word 0x00000000\n\t.word 0x1600FFED\n\t.word 0x00000000\n\t.L801A8CC4:\n\t.word 0x86A2000C\n\t.word 0x00000000\n\t.word 0x2453FFA3\n\t.word 0x2E62000A\n\t.word 0x10400056\n\t.word 0x00000000\n\t.word 0x16600025\n\t.word 0x2404FE00\n\t.word 0x3C04801B\n\t.word 0x24841E38\n\t.word 0x26A50058\n\t.word 0x0C069960\n\t.word 0x24060484\n\t.word 0x3C02801C\n\t.word 0x8C433B9C\n\t.word 0x00408021\n\t.word 0x00602021\n\t.L801A8D08:\n\t.word 0x94650000\n\t.word 0x00000000\n\t.word 0x30A20002\n\t.word 0x10400003\n\t.word 0x34A20008\n\t.word 0x3042FFFB\n\t.word 0xA4620000\n\t.L801A8D24:\n\t.word 0x8C63008C\n\t.word 0x00000000\n\t.word 0x10640003\n\t.word 0x00000000\n\t.word 0x1460FFF4\n\t.word 0x00000000\n\t.L801A8D3C:\n\t.word 0x0C06A117\n\t.word 0x26A517DC\n\t.word 0x8E043B9C\n\t.word 0x96A217DC\n\t.word 0x9483001E\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0xA6A217DC\n\t.word 0x96A217DE\n\t.word 0x9483001E\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0xA6A217DE\n\t.word 0x2404FE00\n\t.L801A8D74:\n\t.word 0x0C0696C7\n\t.word 0x27A50028\n\t.word 0x24050014\n\t.word 0x00003021\n\t.word 0x3C10801C\n\t.word 0x8E043B98\n\t.word 0x0C02CE58\n\t.word 0x27A70060\n\t.word 0x3C04800F\n\t.word 0x248402C8\n\t.word 0x27A50028\n\t.word 0x87A20060\n\t.word 0x87A30062\n\t.word 0x87A70064\n\t.word 0x00A03021\n\t.word 0xAFA2003C\n\t.word 0xAFA30040\n\t.word 0x0C00FF09\n\t.word 0xAFA70044\n\t.word 0x26A40058\n\t.word 0x3C05801A\n\t.word 0x24A55FDC\n\t.word 0x27A60028\n\t.word 0x3C02801B\n\t.word 0x2442AAE0\n\t.word 0xAFA20048\n\t.word 0x00131140\n\t.word 0xA7A2004E\n\t.word 0x3C02801C\n\t.word 0x8C433C24\n\t.word 0x2402FF80\n\t.word 0xA7A2004C\n\t.word 0xA7A00050\n\t.word 0x24632CD8\n\t.word 0x0C069A70\n\t.word 0xAFA30054\n\t.word 0x2E620008\n\t.word 0x14400009\n\t.word 0x00000000\n\t.word 0x8E023B98\n\t.word 0x00000000\n\t.word 0x9443001E\n\t.word 0x94440020\n\t.word 0x24630200\n\t.word 0x2484FE00\n\t.word 0xA443001E\n\t.word 0xA4440020\n\t.L801A8E30:\n\t.word 0x86A2000C\n\t.word 0x00000000\n\t.word 0x2453FFB9\n\t.word 0x2E620016\n\t.word 0x10400025\n\t.word 0x2E620020\n\t.word 0x16600023\n\t.word 0x00000000\n\t.word 0x3C02801C\n\t.word 0x8C453B98\n\t.word 0x96A317DE\n\t.word 0x96A417DC\n\t.word 0x94A2001E\n\t.word 0x00641823\n\t.word 0x2442FA00\n\t.word 0x00431021\n\t.word 0x94A30020\n\t.word 0xA4A2001E\n\t.word 0x94A20026\n\t.word 0x24631788\n\t.word 0x00021400\n\t.word 0x00021443\n\t.word 0x00621823\n\t.word 0x3C02801C\n\t.word 0xA4A30020\n\t.word 0x3C03801C\n\t.word 0x8C443B9C\n\t.word 0x94633C20\n\t.word 0x94820020\n\t.word 0x2463EFAB\n\t.word 0x24421388\n\t.word 0xA4820020\n\t.word 0xA6A30052\n\t.word 0xA6A017E0\n\t.word 0x9482001E\n\t.word 0x3C03801C\n\t.word 0x24420600\n\t.word 0xA6A20054\n\t.word 0x24623BC0\n\t.word 0xAC400004\n\t.word 0xAC603BC0\n\t.word 0x2E620020\n\t.L801A8ED8:\n\t.word 0x1040003C\n\t.word 0x00138140\n\t.word 0x0C00FB8D\n\t.word 0x02002021\n\t.word 0x3C032AAA\n\t.word 0x3463AAAB\n\t.word 0x00430018\n\t.word 0x02002021\n\t.word 0x3C03801C\n\t.word 0x00608821\n\t.word 0x000217C3\n\t.word 0x96A30052\n\t.word 0x00005010\n\t.word 0x000A2843\n\t.word 0x00A22823\n\t.word 0x00651821\n\t.word 0x0C00FB59\n\t.word 0xA6A30052\n\t.word 0x00132200\n\t.word 0x00021043\n\t.word 0x96A30054\n\t.word 0x8E253B9C\n\t.word 0x00621823\n\t.word 0x0C00FB59\n\t.word 0xA4A3001E\n\t.word 0x8E303B9C\n\t.word 0x00021103\n\t.word 0xA6A217E0\n\t.word 0xA7A0006C\n\t.word 0xA7A00068\n\t.word 0x86A317DC\n\t.word 0x86A417DE\n\t.word 0x24021000\n\t.word 0xAFA20080\n\t.word 0xAFA2007C\n\t.word 0xAFA20078\n\t.word 0x00641821\n\t.word 0x00031843\n\t.word 0xA7A3006A\n\t.L801A8F74:\n\t.word 0x96020000\n\t.word 0x00000000\n\t.word 0x30420002\n\t.word 0x10400009\n\t.word 0x02002021\n\t.word 0x26A517E0\n\t.word 0x27A60068\n\t.word 0x0C069D09\n\t.word 0x27A70078\n\t.word 0x96020000\n\t.word 0x00000000\n\t.word 0x34420004\n\t.word 0xA6020000\n\t.L801A8FA8:\n\t.word 0x8E10008C\n\t.word 0x8E223B9C\n\t.word 0x00000000\n\t.word 0x12020017\n\t.word 0x00000000\n\t.word 0x12000015\n\t.word 0x00000000\n\t.word 0x0806A3DD\n\t.word 0x00000000\n\t.L801A8FCC:\n\t.word 0x24020020\n\t.word 0x16620010\n\t.word 0x3C02801C\n\t.word 0x8C433B9C\n\t.word 0x00000000\n\t.word 0x00602821\n\t.L801A8FE4:\n\t.word 0x94640000\n\t.word 0x00000000\n\t.word 0x30820002\n\t.word 0x10400002\n\t.word 0x3082FFFB\n\t.word 0xA4620000\n\t.L801A8FFC:\n\t.word 0x8C63008C\n\t.word 0x00000000\n\t.word 0x10650003\n\t.word 0x00000000\n\t.word 0x1460FFF5\n\t.word 0x00000000\n\t.L801A9014:\n\t.word 0x86B0000C\n\t.word 0x00000000\n\t.word 0x2613FF99\n\t.word 0x2E620012\n\t.word 0x10400057\n\t.word 0x00000000\n\t.word 0x16600007\n\t.word 0x2E62000A\n\t.word 0x3C04801B\n\t.word 0x24847134\n\t.word 0x26A504DC\n\t.word 0x0C069960\n\t.word 0x24060160\n\t.word 0x2E62000A\n\t.L801A904C:\n\t.word 0x10400005\n\t.word 0x2404FE00\n\t.word 0x0C0696C7\n\t.word 0x27A50028\n\t.word 0x0806A41F\n\t.word 0xA7A00050\n\t.L801A9064:\n\t.word 0x2404FC00\n\t.word 0x0C0696C7\n\t.word 0x27A50028\n\t.word 0x2602FF8F\n\t.word 0x00021240\n\t.word 0xA7A20050\n\t.L801A907C:\n\t.word 0x24050014\n\t.word 0x00003021\n\t.word 0x3C11801C\n\t.word 0x8E243B98\n\t.word 0x0C02CE58\n\t.word 0x27A70068\n\t.word 0x3C04800F\n\t.word 0x248402C8\n\t.word 0x27A50028\n\t.word 0x87A20068\n\t.word 0x87A3006A\n\t.word 0x87A7006C\n\t.word 0x00A03021\n\t.word 0xAFA2003C\n\t.word 0xAFA30040\n\t.word 0x0C00FF09\n\t.word 0xAFA70044\n\t.word 0x26A40058\n\t.word 0x3C10801A\n\t.word 0x26105FDC\n\t.word 0x02002821\n\t.word 0x27A60028\n\t.word 0x3C02801B\n\t.word 0x2442AAE0\n\t.word 0xAFA20048\n\t.word 0x00131140\n\t.word 0xA7A2004E\n\t.word 0x3C02801C\n\t.word 0x8C423C24\n\t.word 0x2403FF80\n\t.word 0xA7A3004C\n\t.word 0x24422CD8\n\t.word 0x0C069A70\n\t.word 0xAFA20054\n\t.word 0x26A404DC\n\t.word 0x02002821\n\t.word 0x0C069A70\n\t.word 0x27A60028\n\t.word 0x2E62000A\n\t.word 0x10400013\n\t.word 0x3C03801C\n\t.word 0x8E243B98\n\t.word 0x00000000\n\t.word 0x9482001E\n\t.word 0x8C633B9C\n\t.word 0x244204E6\n\t.word 0xA482001E\n\t.word 0x9462001E\n\t.word 0x00000000\n\t.word 0x244204E6\n\t.word 0xA462001E\n\t.word 0x94820020\n\t.word 0x00000000\n\t.word 0x2442FE0C\n\t.word 0xA4820020\n\t.word 0x94620020\n\t.word 0x00000000\n\t.word 0x2442FE0C\n\t.word 0xA4620020\n\t.L801A9168:\n\t.word 0x24020009\n\t.word 0x16620004\n\t.word 0x3C02801C\n\t.word 0x96A3003C\n\t.word 0x00000000\n\t.word 0xA4433C1C\n\t.L801A9180:\n\t.word 0x86B0000C\n\t.L801A9184:\n\t.word 0x00000000\n\t.word 0x2613FF8F\n\t.word 0x2E620019\n\t.word 0x10400125\n\t.word 0x00131B00\n\t.word 0x3C02AAAA\n\t.word 0x3442AAAB\n\t.word 0x00620019\n\t.word 0x00005010\n\t.word 0x16600026\n\t.word 0x000A8902\n\t.word 0x3C04801B\n\t.word 0x248400A8\n\t.word 0x26A5063C\n\t.word 0x0C069960\n\t.word 0x240600A8\n\t.word 0x3C04801C\n\t.word 0x24849340\n\t.word 0x26A506E4\n\t.word 0x0C069960\n\t.word 0x24060684\n\t.word 0x3C02801C\n\t.word 0x3C06801C\n\t.word 0x8C453B9C\n\t.word 0x96A217EA\n\t.word 0x96A317DC\n\t.word 0x8CC43B98\n\t.word 0x00431023\n\t.word 0xA4A2001E\n\t.word 0x8AA2004B\n\t.word 0x9AA20048\n\t.word 0x8AA3004F\n\t.word 0x9AA3004C\n\t.word 0xA882000F\n\t.word 0xB882000C\n\t.word 0xA8830013\n\t.word 0xB8830010\n\t.word 0x96A217DE\n\t.word 0x96A417DC\n\t.word 0x8CC33B98\n\t.word 0x00441023\n\t.word 0xA462001E\n\t.word 0x96A20038\n\t.word 0x00000000\n\t.word 0xA462001C\n\t.word 0x96A2003C\n\t.word 0x00000000\n\t.word 0xA4620020\n\t.L801A9244:\n\t.word 0x2604FF8E\n\t.word 0x2C820002\n\t.word 0x1040000C\n\t.word 0x24050080\n\t.word 0x00A03021\n\t.word 0x00A03821\n\t.word 0x3C10801C\n\t.word 0x8E033B8C\n\t.word 0x24020001\n\t.word 0xAFA00010\n\t.word 0xAFA20014\n\t.word 0xAFA20018\n\t.word 0x0C069DB9\n\t.word 0xAFA3001C\n\t.word 0xAE023B8C\n\t.L801A9280:\n\t.word 0x2E620004\n\t.word 0x10400027\n\t.word 0x24040010\n\t.word 0x86A50038\n\t.word 0x86A7003C\n\t.word 0x24020005\n\t.word 0xAFA20010\n\t.word 0x2402000F\n\t.word 0xAFA20014\n\t.word 0x96A20050\n\t.word 0x00003021\n\t.word 0x00021400\n\t.word 0x00021443\n\t.word 0xAFA20018\n\t.word 0x96A20050\n\t.word 0x240303E8\n\t.word 0xAFA30020\n\t.word 0xAFA30024\n\t.word 0x00021400\n\t.word 0x00021443\n\t.word 0x0C069FC6\n\t.word 0xAFA2001C\n\t.word 0x0C011F3D\n\t.word 0x00000000\n\t.word 0x24040008\n\t.word 0x304203FF\n\t.word 0x00023023\n\t.word 0x86A50038\n\t.word 0x96A20050\n\t.word 0x86A7003C\n\t.word 0x00021400\n\t.word 0x00021443\n\t.word 0xAFA20010\n\t.word 0x96A20050\n\t.word 0x240307D0\n\t.word 0xAFA30018\n\t.word 0xAFA3001C\n\t.word 0x00021400\n\t.word 0x00021443\n\t.word 0x0C069E72\n\t.word 0xAFA20014\n\t.L801A9324:\n\t.word 0x00112042\n\t.word 0x24101000\n\t.word 0xAFB00078\n\t.word 0x0C00FB59\n\t.word 0xAFB00070\n\t.word 0x02028023\n\t.word 0x02100018\n\t.word 0x00001812\n\t.word 0x00031303\n\t.word 0x00000000\n\t.word 0x00420018\n\t.word 0x00001812\n\t.word 0x00031303\n\t.word 0x00000000\n\t.word 0x00420018\n\t.word 0x00001012\n\t.word 0x00021B43\n\t.word 0x00021383\n\t.word 0x00621821\n\t.word 0x24630400\n\t.word 0xAFA30074\n\t.word 0x86A217DC\n\t.word 0x00000000\n\t.word 0x00430018\n\t.word 0x3C05801C\n\t.word 0x8CA43B9C\n\t.word 0x00001812\n\t.word 0x04610002\n\t.word 0x00808021\n\t.word 0x24630FFF\n\t.L801A939C:\n\t.word 0x3C02801C\n\t.word 0x24513C08\n\t.word 0x00A09021\n\t.word 0x96A217EA\n\t.word 0x00031B03\n\t.word 0x00431023\n\t.word 0xA602001E\n\t.L801A93B8:\n\t.word 0x96020000\n\t.word 0x00000000\n\t.word 0x30420002\n\t.word 0x10400009\n\t.word 0x02002021\n\t.word 0x02202821\n\t.word 0x02203021\n\t.word 0x0C069D09\n\t.word 0x27A70070\n\t.word 0x96020000\n\t.word 0x00000000\n\t.word 0x34420004\n\t.word 0xA6020000\n\t.L801A93EC:\n\t.word 0x8E10008C\n\t.word 0x8E423B9C\n\t.word 0x00000000\n\t.word 0x12020003\n\t.word 0x2E62000C\n\t.word 0x1600FFED\n\t.word 0x00000000\n\t.L801A9408:\n\t.word 0x1040002A\n\t.word 0x3C10801C\n\t.word 0x86A217DE\n\t.word 0x86A317DC\n\t.word 0x8FA40074\n\t.word 0x00431023\n\t.word 0x00440018\n\t.word 0x8E033B98\n\t.word 0x00001012\n\t.word 0x04410002\n\t.word 0x00002021\n\t.word 0x24420FFF\n\t.L801A9438:\n\t.word 0x27A50028\n\t.word 0x00021303\n\t.word 0x0C0696E6\n\t.word 0xA462001E\n\t.word 0x8E023B98\n\t.word 0x3C04800F\n\t.word 0x8443001C\n\t.word 0x248402C8\n\t.word 0xAFA3003C\n\t.word 0x8443001E\n\t.word 0x27A50028\n\t.word 0xAFA30040\n\t.word 0x84420020\n\t.word 0x00A03021\n\t.word 0x244201F4\n\t.word 0x0C00FF09\n\t.word 0xAFA20044\n\t.word 0x26A4063C\n\t.word 0x3C05801A\n\t.word 0x24A55FDC\n\t.word 0x27A60028\n\t.word 0x3C03801C\n\t.word 0x3C02801B\n\t.word 0x8C633C24\n\t.word 0x2442AAE4\n\t.word 0xA7A0004C\n\t.word 0xA7A00050\n\t.word 0xAFA20048\n\t.word 0x24632CD8\n\t.word 0x0C069A70\n\t.word 0xAFA30054\n\t.L801A94B4:\n\t.word 0x3C04800F\n\t.word 0x96A20050\n\t.word 0x248402C8\n\t.word 0xA7A00036\n\t.word 0xA7A00034\n\t.word 0xA7A00032\n\t.word 0xA7A0002E\n\t.word 0xA7A0002C\n\t.word 0xA7A0002A\n\t.word 0xA7A20038\n\t.word 0xA7A20030\n\t.word 0xA7A20028\n\t.word 0x86A20038\n\t.word 0x27A50028\n\t.word 0xAFA00040\n\t.word 0xAFA2003C\n\t.word 0x3C02801C\n\t.word 0x8C423C24\n\t.word 0x86A3003C\n\t.word 0x00A03021\n\t.word 0xA7A0004C\n\t.word 0xA7A00050\n\t.word 0x24422CD8\n\t.word 0xAFA20054\n\t.word 0x3C02801B\n\t.word 0x2442AAE8\n\t.word 0xAFA20048\n\t.word 0x0C00FF09\n\t.word 0xAFA30044\n\t.word 0x26A406E4\n\t.word 0x3C05801A\n\t.word 0x24A55FDC\n\t.word 0x0C069A70\n\t.word 0x27A60028\n\t.word 0x2662FFF3\n\t.word 0x2C420005\n\t.word 0x1040002A\n\t.word 0x24020011\n\t.word 0x00538023\n\t.word 0x2402000E\n\t.word 0x16620005\n\t.word 0x3C02801C\n\t.word 0x8C433B98\n\t.word 0x96A2004A\n\t.word 0x00000000\n\t.word 0xA462000E\n\t.L801A956C:\n\t.word 0x00108200\n\t.word 0x3C11801C\n\t.word 0x96A20042\n\t.word 0x8E233B98\n\t.word 0x00501023\n\t.word 0xA462001E\n\t.word 0x86A4004A\n\t.word 0x0C00FB59\n\t.word 0x26100BB8\n\t.word 0x02020018\n\t.word 0x8E243B98\n\t.word 0x00001812\n\t.word 0x04610002\n\t.word 0x00000000\n\t.word 0x24630FFF\n\t.L801A95A8:\n\t.word 0x96A20040\n\t.word 0x00031B03\n\t.word 0x00431023\n\t.word 0xA482001C\n\t.word 0x86A4004A\n\t.word 0x0C00FB8D\n\t.word 0x00000000\n\t.word 0x02020018\n\t.word 0x8E243B98\n\t.word 0x00001812\n\t.word 0x04610002\n\t.word 0x00000000\n\t.word 0x24630FFF\n\t.L801A95DC:\n\t.word 0x96A20044\n\t.word 0x00031B03\n\t.word 0x00431023\n\t.word 0x0806A5A3\n\t.word 0xA4820020\n\t.L801A95F0:\n\t.word 0x24020012\n\t.word 0x16620025\n\t.word 0x3C02801C\n\t.word 0x8C423B98\n\t.word 0x8AA30043\n\t.word 0x9AA30040\n\t.word 0x8AA40047\n\t.word 0x9AA40044\n\t.word 0xA843001F\n\t.word 0xB843001C\n\t.word 0xA8440023\n\t.word 0xB8440020\n\t.word 0x0806A5A3\n\t.word 0x00000000\n\t.L801A9628:\n\t.word 0x24020019\n\t.word 0x16620017\n\t.word 0x3C02801C\n\t.word 0x8C433B9C\n\t.word 0x00000000\n\t.word 0x00602821\n\t.L801A9640:\n\t.word 0x94640000\n\t.word 0x00000000\n\t.word 0x30820002\n\t.word 0x10400002\n\t.word 0x3082FFF3\n\t.word 0xA4620000\n\t.L801A9658:\n\t.word 0x8C63008C\n\t.word 0x00000000\n\t.word 0x10650003\n\t.word 0x3C02801C\n\t.word 0x1460FFF5\n\t.word 0x00000000\n\t.L801A9670:\n\t.word 0x8C423B94\n\t.word 0x00000000\n\t.word 0x8C420004\n\t.word 0x00000000\n\t.word 0x8C440008\n\t.word 0x0C02FF87\n\t.word 0x00000000\n\t.L801A968C:\n\t.word 0x86A2000C\n\t.word 0x00000000\n\t.word 0x2453FFE3\n\t.word 0x2E620060\n\t.word 0x10400028\n\t.word 0x2E62000C\n\t.word 0x10400009\n\t.word 0x00131B00\n\t.word 0x3C02AAAA\n\t.word 0x3442AAAB\n\t.word 0x00620019\n\t.word 0x3C03801C\n\t.word 0x00005010\n\t.word 0x000A10C2\n\t.word 0x0806A5C2\n\t.word 0x244200AA\n\t.L801A96CC:\n\t.word 0x2E620054\n\t.word 0x1440000C\n\t.word 0x3C03801C\n\t.word 0x2402005F\n\t.word 0x00531023\n\t.word 0x00021300\n\t.word 0x3C03AAAA\n\t.word 0x3463AAAB\n\t.word 0x00430019\n\t.word 0x3C03801C\n\t.word 0x00005010\n\t.word 0x000A10C2\n\t.word 0x0806A5C2\n\t.word 0x244200AA\n\t.L801A9704:\n\t.word 0x24021000\n\t.L801A9708:\n\t.word 0xAC623C00\n\t.word 0x3C05801C\n\t.word 0x8CA43C00\n\t.word 0x00000000\n\t.word 0x00041040\n\t.word 0x00441021\n\t.word 0x00021900\n\t.word 0x00621823\n\t.word 0x00031140\n\t.word 0x00431023\n\t.word 0x00441021\n\t.word 0x00021303\n\t.word 0x24420A8C\n\t.word 0xACA23C00\n\t.L801A9740:\n\t.word 0x86B0000C\n\t.word 0x00000000\n\t.word 0x2613FFD7\n\t.word 0x2E620048\n\t.word 0x10400050\n\t.word 0x00000000\n\t.word 0x16600007\n\t.word 0x00002021\n\t.word 0x3C04801C\n\t.word 0x2484FF2C\n\t.word 0x26A50D68\n\t.word 0x0C069960\n\t.word 0x240600EC\n\t.word 0x00002021\n\t.L801A9778:\n\t.word 0x0C0696E6\n\t.word 0x27A50028\n\t.word 0x3C04800F\n\t.word 0x86A20030\n\t.word 0x248402C8\n\t.word 0xAFA2003C\n\t.word 0x86A20052\n\t.word 0x27A50028\n\t.word 0x2442C580\n\t.word 0xAFA20040\n\t.word 0x86A20034\n\t.word 0x00A03021\n\t.word 0x0C00FF09\n\t.word 0xAFA20044\n\t.word 0x00002021\n\t.word 0x0C0696E6\n\t.word 0x27A50028\n\t.word 0x87A2002A\n\t.word 0x97A3002A\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x24420007\n\t.L801A97D0:\n\t.word 0x000210C3\n\t.word 0x87A40030\n\t.word 0x97A50030\n\t.word 0x00621021\n\t.word 0x04810002\n\t.word 0xA7A2002A\n\t.word 0x24840007\n\t.L801A97EC:\n\t.word 0x000410C3\n\t.word 0x87A30036\n\t.word 0x97A40036\n\t.word 0x00A21021\n\t.word 0x04610002\n\t.word 0xA7A20030\n\t.word 0x24630007\n\t.L801A9808:\n\t.word 0x000310C3\n\t.word 0x00821021\n\t.word 0xA7A20036\n\t.word 0x3C02801B\n\t.word 0x2442AAE4\n\t.word 0xAFA20048\n\t.word 0x3C02801C\n\t.word 0x8C423C24\n\t.word 0x2403FE00\n\t.word 0xA7A3004C\n\t.word 0x24422CD8\n\t.word 0xAFA20054\n\t.word 0x2E62000C\n\t.word 0x10400003\n\t.word 0x2402000C\n\t.word 0x0806A616\n\t.word 0x00531023\n\t.L801A984C:\n\t.word 0x2E62003C\n\t.word 0x1440000A\n\t.word 0x2602FF9B\n\t.L801A9858:\n\t.word 0x00021300\n\t.word 0x3C03AAAA\n\t.word 0x3463AAAB\n\t.word 0x00430019\n\t.word 0x00005010\n\t.word 0x000A10C2\n\t.word 0x244200AA\n\t.word 0x0806A620\n\t.word 0xA7A20050\n\t.L801A987C:\n\t.word 0xA7A00050\n\t.L801A9880:\n\t.word 0x26A40D68\n\t.word 0x3C05801A\n\t.word 0x24A55FDC\n\t.word 0x0C069A70\n\t.word 0x27A60028\n\t.L801A9894:\n\t.word 0x96A3000C\n\t.word 0x00000000\n\t.word 0x2462FFFF\n\t.word 0x2C42000C\n\t.word 0x14400009\n\t.word 0x3C02801C\n\t.word 0x2462FF84\n\t.word 0x2C420007\n\t.word 0x14400005\n\t.word 0x3C02801C\n\t.word 0x2462FFE8\n\t.word 0x2C42002F\n\t.word 0x10400005\n\t.word 0x3C02801C\n\t.L801A98CC:\n\t.word 0x8C443B98\n\t.word 0x0C068240\n\t.word 0x26A50E54\n\t.word 0x96A3000C\n\t.L801A98DC:\n\t.word 0x00000000\n\t.word 0x2C62000B\n\t.word 0x14400009\n\t.word 0x3C02801C\n\t.word 0x2462FF85\n\t.word 0x2C420006\n\t.word 0x14400005\n\t.word 0x3C02801C\n\t.word 0x2462FFE9\n\t.word 0x2C42000D\n\t.word 0x10400004\n\t.word 0x3C02801C\n\t.L801A990C:\n\t.word 0x8C443B98\n\t.word 0x0C068331\n\t.word 0x26A50E54\n\t.L801A9918:\n\t.word 0x86A2000C\n\t.word 0x00000000\n\t.word 0x14400024\n\t.word 0x3C04801B\n\t.word 0x2484AAF0\n\t.word 0x00002821\n\t.word 0x0C0311D9\n\t.word 0x24060080\n\t.word 0x86A2000C\n\t.word 0x00000000\n\t.word 0x1440001C\n\t.word 0x00000000\n\t.word 0x0C02F565\n\t.word 0x00000000\n\t.word 0x3C038010\n\t.word 0x24020120\n\t.word 0xA462A500\n\t.word 0x3C02800F\n\t.word 0x3C05800E\n\t.word 0x24A73D78\n\t.word 0xA44002A0\n\t.word 0x2402FDE2\n\t.word 0x3C06800E\n\t.word 0x24C83D70\n\t.word 0xA4E20002\n\t.word 0x2402FD50\n\t.word 0xA5020002\n\t.word 0x3C02801C\n\t.word 0x24443C10\n\t.word 0x94433C10\n\t.word 0x94840004\n\t.word 0x2462FF78\n\t.word 0xA4A23D78\n\t.word 0x2482FF30\n\t.word 0x2463FD90\n\t.word 0x2484F8B0\n\t.word 0xA4E20004\n\t.word 0xA4C33D70\n\t.word 0xA5040004\n\t.L801A99B4:\n\t.word 0x86A3000C\n\t.word 0x24020008\n\t.word 0x14620017\n\t.word 0x24020010\n\t.word 0x3C05800E\n\t.word 0x24A73D78\n\t.word 0x2402FE1D\n\t.word 0x3C06800E\n\t.word 0x24C83D70\n\t.word 0xA4E20002\n\t.word 0x2402FDB7\n\t.word 0xA5020002\n\t.word 0x3C02801C\n\t.word 0x24443C18\n\t.word 0x94433C18\n\t.word 0x94840004\n\t.word 0x2462FFD3\n\t.word 0xA4A23D78\n\t.word 0x248201CA\n\t.word 0x246303EB\n\t.word 0x248409D3\n\t.word 0xA4E20004\n\t.word 0xA4C33D70\n\t.word 0xA5040004\n\t.word 0x86A3000C\n\t.word 0x24020010\n\t.L801A9A1C:\n\t.word 0x14620014\n\t.word 0x3C05800E\n\t.word 0x24A73D78\n\t.word 0x2402FC86\n\t.word 0x3C06800E\n\t.word 0x24C83D70\n\t.word 0xA4E20002\n\t.word 0x2402FADD\n\t.word 0xA5020002\n\t.word 0x3C02801C\n\t.word 0x24443C18\n\t.word 0x94433C18\n\t.word 0x94840004\n\t.word 0x2462FF9E\n\t.word 0xA4A23D78\n\t.word 0x2482FF67\n\t.word 0x246309CC\n\t.word 0x248401B1\n\t.word 0xA4E20004\n\t.word 0xA4C33D70\n\t.word 0xA5040004\n\t.L801A9A70:\n\t.word 0x86A2000C\n\t.word 0x00000000\n\t.word 0x2453FFEA\n\t.word 0x2E620030\n\t.word 0x10400026\n\t.word 0x27A40088\n\t.word 0x3C03801C\n\t.word 0x27A50098\n\t.word 0x94693C18\n\t.word 0x24633C18\n\t.word 0x00133300\n\t.word 0x252200C1\n\t.word 0xA7A20088\n\t.word 0x94670002\n\t.word 0x94680004\n\t.word 0x2523001D\n\t.word 0x24E2F3D1\n\t.word 0xA7A2008A\n\t.word 0x2502FE6F\n\t.word 0xA7A2008C\n\t.word 0x252203D2\n\t.word 0xA7A2008E\n\t.word 0x24E2F678\n\t.word 0xA7A20090\n\t.word 0x2502FF07\n\t.word 0xA7A20092\n\t.word 0x3C02AE4C\n\t.word 0x3442415D\n\t.word 0x00C20019\n\t.word 0xA7A30098\n\t.word 0x24E2DBEC\n\t.word 0xA7A2009A\n\t.word 0x2502FD6E\n\t.word 0x25290BB3\n\t.word 0x24E7ECE4\n\t.word 0x2508003F\n\t.word 0xA7A2009C\n\t.word 0xA7A9009E\n\t.word 0xA7A700A0\n\t.word 0xA7A800A2\n\t.word 0x00005010\n\t.word 0x0C06A0D9\n\t.word 0x000A3142\n\t.L801A9B1C:\n\t.word 0x86A2000C\n\t.word 0x00000000\n\t.word 0x2453FFBA\n\t.word 0x2E620020\n\t.word 0x1040002A\n\t.word 0x27A400A8\n\t.word 0x3C060842\n\t.word 0x34C61085\n\t.word 0x3C03801C\n\t.word 0x27A500B8\n\t.word 0x94693C18\n\t.word 0x24633C18\n\t.word 0x2522FFE7\n\t.word 0xA7A200A8\n\t.word 0x3C02801C\n\t.word 0x94680004\n\t.word 0x00131B00\n\t.word 0x94473C20\n\t.word 0x00660019\n\t.word 0x24E2C476\n\t.word 0xA7A200AA\n\t.word 0x250213D4\n\t.word 0xA7A200AC\n\t.word 0x2522FF7F\n\t.word 0xA7A200AE\n\t.word 0x24E2C53A\n\t.word 0xA7A200B0\n\t.word 0x25021BC0\n\t.word 0xA7A200B2\n\t.word 0x25220042\n\t.word 0xA7A200B8\n\t.word 0x24E2C6E3\n\t.word 0xA7A200BA\n\t.word 0x250211CF\n\t.word 0x25291512\n\t.word 0x24E7C7B8\n\t.word 0x250812AC\n\t.word 0xA7A200BC\n\t.word 0xA7A900BE\n\t.word 0xA7A700C0\n\t.word 0xA7A800C2\n\t.word 0x00003010\n\t.word 0x00661823\n\t.word 0x00031842\n\t.word 0x00C33021\n\t.word 0x0C06A0D9\n\t.word 0x00063102\n\t.L801A9BD8:\n\t.word 0x86A2000C\n\t.word 0x00000000\n\t.word 0x2453FF9A\n\t.word 0x2E62000A\n\t.word 0x10400027\n\t.word 0x3C0938E3\n\t.word 0x35298E39\n\t.word 0x27A400C8\n\t.word 0x3C03801C\n\t.word 0x27A500D8\n\t.word 0x94683C18\n\t.word 0x24633C18\n\t.word 0x25020042\n\t.word 0xA7A200C8\n\t.word 0x3C02801C\n\t.word 0x94463C20\n\t.word 0x94670004\n\t.word 0x25030012\n\t.word 0x24C2C6E3\n\t.word 0xA7A200CA\n\t.word 0x24E211CF\n\t.word 0xA7A200CC\n\t.word 0x25021512\n\t.word 0xA7A200CE\n\t.word 0x24C2C7B8\n\t.word 0xA7A200D0\n\t.word 0x24E212AC\n\t.word 0xA7A200D2\n\t.word 0x00131300\n\t.word 0x00490019\n\t.word 0xA7A300D8\n\t.word 0x24C2F54A\n\t.word 0xA7A200DA\n\t.word 0x24E2FFD9\n\t.word 0x25080381\n\t.word 0x24C6E93D\n\t.word 0x24E71164\n\t.word 0xA7A200DC\n\t.word 0xA7A800DE\n\t.word 0xA7A600E0\n\t.word 0xA7A700E2\n\t.word 0x00005010\n\t.word 0x0C06A0D9\n\t.word 0x000A3042\n\t.L801A9C88:\n\t.word 0x86A3000C\n\t.word 0x24020070\n\t.word 0x14620015\n\t.word 0x3C03801C\n\t.word 0x3C04800E\n\t.word 0x94663C18\n\t.word 0x24633C18\n\t.word 0x24C20211\n\t.word 0xA4823D78\n\t.word 0x24843D78\n\t.word 0x24C60905\n\t.word 0x94650002\n\t.word 0x94630004\n\t.word 0x24A2FAF4\n\t.word 0xA4820002\n\t.word 0x2462FD36\n\t.word 0xA4820004\n\t.word 0x3C02800E\n\t.word 0xA4463D70\n\t.word 0x24423D70\n\t.word 0x24A5F840\n\t.word 0x2463F5BC\n\t.word 0xA4450002\n\t.word 0xA4430004\n\t.L801A9CE8:\n\t.word 0x96A2000C\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA6A2000C\n\t.word 0x00021400\n\t.word 0x00021403\n\t.word 0x2842008B\n\t.word 0x14400014\n\t.word 0x24040168\n\t.word 0x3C10801C\n\t.word 0x8E053C24\n\t.word 0x24060001\n\t.word 0x0C069C21\n\t.word 0x24A53198\n\t.word 0x24040169\n\t.word 0x8E053C24\n\t.word 0x24060001\n\t.word 0x0C069C21\n\t.word 0x24A53198\n\t.word 0x2404016A\n\t.word 0x8E053C24\n\t.word 0x00003021\n\t.word 0x0C069C21\n\t.word 0x24A53198\n\t.word 0x00002021\n\t.word 0x0C031B6D\n\t.word 0x00802821\n\t.word 0x24020002\n\t.L801A9D58:\n\t.word 0x8FBF010C\n\t.word 0x8FBE0108\n\t.word 0x8FB70104\n\t.word 0x8FB60100\n\t.word 0x8FB500FC\n\t.word 0x8FB400F8\n\t.word 0x8FB300F4\n\t.word 0x8FB200F0\n\t.word 0x8FB100EC\n\t.word 0x8FB000E8\n\t.word 0x27BD0110\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x16F4 */

void func_801A9D8C(u8 *arg0, func_801A9D8C_Bounds *arg1) {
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

__asm__(".globl func_801A9E84\nfunc_801A9E84:\n\t.word 0x27BDFF58\n\t.word 0xAFB7009C\n\t.word 0x0080B821\n\t.word 0x00A01021\n\t.word 0x00002021\n\t.word 0x00802821\n\t.word 0xAFBF00A0\n\t.word 0xAFB60098\n\t.word 0xAFB50094\n\t.word 0xAFB40090\n\t.word 0xAFB3008C\n\t.word 0xAFB20088\n\t.word 0xAFB10084\n\t.word 0xAFB00080\n\t.word 0x84430000\n\t.word 0x84460004\n\t.word 0x84520006\n\t.word 0x8455000A\n\t.word 0x00038823\n\t.word 0x0C031B6D\n\t.word 0x00068023\n\t.word 0x0232A021\n\t.word 0x24160080\n\t.word 0x0296001A\n\t.word 0x00002012\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x0096001A\n\t.word 0x00001810\n\t.word 0x02159821\n\t.word 0x00000000\n\t.word 0x0276001A\n\t.word 0x00002812\n\t.word 0x24020280\n\t.word 0xA7A20070\n\t.word 0x24020180\n\t.word 0xA7A20072\n\t.word 0x02C01021\n\t.word 0xA7A20074\n\t.word 0x10600002\n\t.word 0xA7A20076\n\t.word 0x24840001\n\t.L801A9F2C:\n\t.word 0x00B6001A\n\t.word 0x00001010\n\t.word 0x00000000\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0x24A50001\n\t.L801A9F44:\n\t.word 0x86E30000\n\t.word 0x00000000\n\t.word 0x0064001A\n\t.word 0x00001812\n\t.word 0x02328823\n\t.word 0x001117C2\n\t.word 0x02228821\n\t.word 0x00118843\n\t.word 0x0224001A\n\t.word 0x00008812\n\t.word 0xAFA00058\n\t.word 0x00031823\n\t.word 0xAFA30054\n\t.word 0x86E30004\n\t.word 0x00000000\n\t.word 0x0065001A\n\t.word 0x00001812\n\t.word 0x02158023\n\t.word 0x001017C2\n\t.word 0x02028021\n\t.word 0x00108043\n\t.word 0x0205001A\n\t.word 0x00008012\n\t.word 0x27B20040\n\t.word 0x00002021\n\t.word 0x02402821\n\t.word 0x0C0696E6\n\t.word 0xAFA3005C\n\t.word 0x02402021\n\t.word 0x27A50054\n\t.word 0x0C00FF61\n\t.word 0x00A03021\n\t.word 0x2404FC00\n\t.word 0x27B50020\n\t.word 0x0C0696C7\n\t.word 0x02A02821\n\t.word 0x02A02021\n\t.word 0x0C010099\n\t.word 0x02402821\n\t.word 0x87A20074\n\t.word 0x00143300\n\t.word 0x00C2001A\n\t.word 0x00003012\n\t.word 0x87A30076\n\t.word 0x00131300\n\t.word 0x0043001A\n\t.word 0x00001012\n\t.word 0x3C070100\n\t.word 0x00000000\n\t.word 0x00E6001A\n\t.word 0x00003012\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00E2001A\n\t.word 0x00003812\n\t.word 0x02A02021\n\t.word 0x3C038010\n\t.word 0x8FA20054\n\t.word 0x8463A500\n\t.word 0x00511021\n\t.word 0xAFA20034\n\t.word 0x8FA2005C\n\t.word 0x27A50060\n\t.word 0xAFA00064\n\t.word 0xAFA3003C\n\t.word 0x00501023\n\t.word 0xAFA20038\n\t.word 0xAFA60060\n\t.word 0x0C010159\n\t.word 0xAFA70068\n\t.word 0x3C13801C\n\t.word 0x3C02800E\n\t.word 0x8E703B8C\n\t.word 0x90423F78\n\t.word 0x02002021\n\t.word 0x38420001\n\t.word 0x00022840\n\t.word 0x00A22821\n\t.word 0x000528C0\n\t.word 0x00A22823\n\t.word 0x00052880\n\t.word 0x3C028010\n\t.word 0x2442A508\n\t.word 0x00A22821\n\t.word 0x26020040\n\t.word 0x0C0126DE\n\t.word 0xAE623B8C\n\t.word 0x3C148010\n\t.word 0x8E84A5E8\n\t.word 0x02002821\n\t.word 0x0C013561\n\t.word 0x24840044\n\t.word 0x27A40078\n\t.word 0x0C010219\n\t.word 0x27A5007C\n\t.word 0x97A20074\n\t.word 0x00000000\n\t.word 0x00021400\n\t.word 0x00022403\n\t.word 0x000217C2\n\t.word 0x00822021\n\t.word 0x97A20076\n\t.word 0x00042043\n\t.word 0x00021400\n\t.word 0x00022C03\n\t.word 0x000217C2\n\t.word 0x00A22821\n\t.word 0x0C010231\n\t.word 0x00052843\n\t.word 0x0C0101A9\n\t.word 0x02A02021\n\t.word 0x0C0101CD\n\t.word 0x02A02021\n\t.word 0x3C02800F\n\t.word 0x2452F738\n\t.word 0x8E42002C\n\t.word 0x00000000\n\t.word 0x30420100\n\t.word 0x10400028\n\t.word 0x00000000\n\t.word 0x0C02CDA6\n\t.word 0x2404002C\n\t.word 0x00408021\n\t.word 0x24020140\n\t.word 0xA6020018\n\t.word 0x240200D8\n\t.word 0x26510040\n\t.word 0xA6000014\n\t.word 0xA6000016\n\t.word 0xA602001A\n\t.word 0x8E420054\n\t.word 0x9646002E\n\t.word 0x02202021\n\t.word 0xAE02001C\n\t.word 0x3C02800F\n\t.word 0x8C45085C\n\t.word 0x3C02801C\n\t.word 0xAE000028\n\t.word 0x8C433B90\n\t.word 0x2402FFFF\n\t.word 0xAE020020\n\t.word 0xA6060024\n\t.word 0xAE050004\n\t.word 0x0C02F108\n\t.word 0xAE030010\n\t.word 0x02202021\n\t.word 0x0C02F46D\n\t.word 0x02A02821\n\t.word 0x26440030\n\t.word 0x02002821\n\t.word 0x24070010\n\t.word 0x8E86A5E8\n\t.word 0x8E623B8C\n\t.word 0x24C60044\n\t.word 0x0C02EC6D\n\t.word 0xAFA20010\n\t.word 0x2404002C\n\t.word 0x0C02CDAE\n\t.word 0xAE623B8C\n\t.L801AA1C0:\n\t.word 0x8E653B8C\n\t.word 0x00000000\n\t.word 0x24A20018\n\t.word 0xAE623B8C\n\t.word 0x24020005\n\t.word 0xA0A20003\n\t.word 0x24020028\n\t.word 0xA0A00004\n\t.word 0xA0A00005\n\t.word 0xA0A00006\n\t.word 0xA0A20007\n\t.word 0x8E84A5E8\n\t.word 0xA4A00008\n\t.word 0xA4A0000A\n\t.word 0xA4B6000C\n\t.word 0xA4A0000E\n\t.word 0xA4A00010\n\t.word 0xA4B60012\n\t.word 0xA4B60014\n\t.word 0xA4B60016\n\t.word 0x0C013561\n\t.word 0x24840044\n\t.word 0x8E703B8C\n\t.word 0x24050001\n\t.word 0x02002021\n\t.word 0x2602000C\n\t.word 0x0C0126BF\n\t.word 0xAE623B8C\n\t.word 0x8E84A5E8\n\t.word 0x02002821\n\t.word 0x0C013561\n\t.word 0x24840044\n\t.word 0x8FA40078\n\t.word 0x8FA5007C\n\t.word 0x0C010231\n\t.word 0x00000000\n\t.word 0x8E703B8C\n\t.word 0x27A50070\n\t.word 0x02002021\n\t.word 0x2602000C\n\t.word 0x0C012685\n\t.word 0xAE623B8C\n\t.word 0x8E84A5E8\n\t.word 0x02002821\n\t.word 0x0C013561\n\t.word 0x24840044\n\t.word 0x27A50018\n\t.word 0x97A30070\n\t.word 0x8E703B8C\n\t.word 0x97A20072\n\t.word 0x02002021\n\t.word 0xA7A2001A\n\t.word 0x2602000C\n\t.word 0xA7A30018\n\t.word 0x0C0126A5\n\t.word 0xAE623B8C\n\t.word 0x8E84A5E8\n\t.word 0x02002821\n\t.word 0x0C013561\n\t.word 0x24840044\n\t.word 0x8FBF00A0\n\t.word 0x8FB7009C\n\t.word 0x8FB60098\n\t.word 0x8FB50094\n\t.word 0x8FB40090\n\t.word 0x8FB3008C\n\t.word 0x8FB20088\n\t.word 0x8FB10084\n\t.word 0x8FB00080\n\t.word 0x27BD00A8\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x45C */

__asm__(".globl func_801AA2E0\nfunc_801AA2E0:\n\t.word 0x27BDFF88\n\t.word 0xAFB40070\n\t.word 0x0080A021\n\t.word 0xAFBF0074\n\t.word 0xAFB3006C\n\t.word 0xAFB20068\n\t.word 0xAFB10064\n\t.word 0xAFB00060\n\t.word 0x9282000F\n\t.word 0x00000000\n\t.word 0x1040000C\n\t.word 0x3C050001\n\t.word 0x34A5D198\n\t.word 0x3C02801C\n\t.word 0x8C433C24\n\t.word 0x3C04801C\n\t.word 0x24623198\n\t.word 0xAC823B8C\n\t.word 0x3C02801C\n\t.word 0x00651821\n\t.word 0xAC433B90\n\t.word 0x0806A8DD\n\t.word 0xA280000F\n\t.L801AA33C:\n\t.word 0x3C030001\n\t.word 0x3463D198\n\t.word 0x3C050003\n\t.word 0x34A57198\n\t.word 0x3C02801C\n\t.word 0x8C423C24\n\t.word 0x3C04801C\n\t.word 0x00431821\n\t.word 0xAC833B8C\n\t.word 0x3C03801C\n\t.word 0x00451021\n\t.word 0xAC623B90\n\t.word 0x24020001\n\t.word 0xA282000F\n\t.L801AA374:\n\t.word 0x8683000C\n\t.word 0x3C02801C\n\t.word 0xAC403C00\n\t.word 0x24020001\n\t.word 0x14620102\n\t.word 0x3C04800F\n\t.word 0x9282000E\n\t.word 0x00000000\n\t.word 0x1440001E\n\t.word 0x3C04801C\n\t.word 0x24843BD0\n\t.word 0x240617F0\n\t.word 0x3C10801C\n\t.word 0xA283000E\n\t.word 0x8E053C24\n\t.word 0x0C02CA80\n\t.word 0x24070001\n\t.word 0x3C04801C\n\t.word 0x24843BC0\n\t.word 0x24060104\n\t.word 0x8E053C24\n\t.word 0x24070008\n\t.word 0x0C02CA80\n\t.word 0x24A517F0\n\t.word 0x3C04801C\n\t.word 0x24843BB0\n\t.word 0x24060024\n\t.word 0x8E053C24\n\t.word 0x24070040\n\t.word 0x0C02CA80\n\t.word 0x24A52010\n\t.word 0x3C04801C\n\t.word 0x24843BA0\n\t.word 0x2406001C\n\t.word 0x8E053C24\n\t.word 0x24070020\n\t.word 0x0C02CA80\n\t.word 0x24A52910\n\t.word 0x3C04801C\n\t.L801AA410:\n\t.word 0x24843BD0\n\t.word 0x3C05801B\n\t.word 0x0C02CAA1\n\t.word 0x24A58698\n\t.word 0x00409821\n\t.word 0x126000D9\n\t.word 0x00000000\n\t.word 0x2664000C\n\t.word 0x00002821\n\t.word 0x0C0696BE\n\t.word 0x240605F9\n\t.word 0x26720030\n\t.word 0x3C11801C\n\t.word 0x3C10801C\n\t.word 0x8E023B98\n\t.word 0x8E243B9C\n\t.word 0x00401821\n\t.word 0x8846001F\n\t.word 0x9846001C\n\t.word 0x88470023\n\t.word 0x98470020\n\t.word 0xAA660043\n\t.word 0xBA660040\n\t.word 0xAA670047\n\t.word 0xBA670044\n\t.word 0x8862000F\n\t.word 0x9862000C\n\t.word 0x88660013\n\t.word 0x98660010\n\t.word 0xAA62004B\n\t.word 0xBA620048\n\t.word 0xAA66004F\n\t.word 0xBA66004C\n\t.word 0x0C031B7B\n\t.word 0x02402821\n\t.word 0x8E223B9C\n\t.word 0x8A630033\n\t.word 0x9A630030\n\t.word 0x8A640037\n\t.word 0x9A640034\n\t.word 0xAA63003B\n\t.word 0xBA630038\n\t.word 0xAA64003F\n\t.word 0xBA64003C\n\t.word 0xA6600032\n\t.word 0x94420026\n\t.word 0x27A50050\n\t.word 0x00021400\n\t.word 0x00021443\n\t.word 0x24420400\n\t.word 0xA6620050\n\t.word 0x3C02801C\n\t.word 0x2444934C\n\t.word 0x8C42934C\n\t.word 0x2484FFF4\n\t.word 0x0C06A763\n\t.word 0x00442021\n\t.word 0x87A30050\n\t.word 0x86620050\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x87A30056\n\t.word 0x00004812\n\t.word 0x00091303\n\t.word 0xA7A20050\n\t.word 0x86620050\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x87A30052\n\t.word 0x00004812\n\t.word 0x00091303\n\t.word 0xA7A20056\n\t.word 0x86620050\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x87A30058\n\t.word 0x00004812\n\t.word 0x00091303\n\t.word 0xA7A20052\n\t.word 0x86620050\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x87A30054\n\t.word 0x00004812\n\t.word 0x00091303\n\t.word 0xA7A20058\n\t.word 0x86620050\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x87A3005A\n\t.word 0x00004812\n\t.word 0x00091303\n\t.word 0xA7A20054\n\t.word 0x86620050\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x02402021\n\t.word 0x27A50050\n\t.word 0x00004812\n\t.word 0x00091303\n\t.word 0x0C06A7A1\n\t.word 0xA7A2005A\n\t.word 0x26650010\n\t.word 0x3C06801C\n\t.word 0x8E223B9C\n\t.word 0x8E043B98\n\t.word 0x96630034\n\t.word 0x00804021\n\t.word 0x94420026\n\t.word 0x95070026\n\t.word 0x00021400\n\t.word 0x00021443\n\t.word 0x00073C00\n\t.word 0x00073C43\n\t.word 0x00471021\n\t.word 0x00621821\n\t.word 0x3C02801C\n\t.word 0xA6630034\n\t.word 0x244A3C10\n\t.word 0x8903001F\n\t.word 0x9903001C\n\t.word 0x89070023\n\t.word 0x99070020\n\t.word 0xA9430003\n\t.word 0xB9430000\n\t.word 0xA9470007\n\t.word 0xB9470004\n\t.word 0x3C02801C\n\t.word 0x24493C18\n\t.word 0x8A630033\n\t.word 0x9A630030\n\t.word 0x8A670037\n\t.word 0x9A670034\n\t.word 0xA9230003\n\t.word 0xB9230000\n\t.word 0xA9270007\n\t.word 0xB9270004\n\t.word 0x0C02CED5\n\t.word 0x24C62794\n\t.word 0x8E043B98\n\t.word 0x0C030AAC\n\t.word 0x24050001\n\t.word 0x3C02801C\n\t.word 0x8C443C24\n\t.word 0x0C069BDF\n\t.word 0x24842C90\n\t.word 0x8E033B98\n\t.word 0x266517DC\n\t.word 0x94620000\n\t.word 0x8E243B9C\n\t.word 0x3042FFFB\n\t.word 0x0C06A117\n\t.word 0xA4620000\n\t.word 0x866317DE\n\t.word 0x8E223B9C\n\t.word 0x866617DC\n\t.word 0x00402021\n\t.word 0x8845001F\n\t.word 0x9845001C\n\t.word 0x88470023\n\t.word 0x98470020\n\t.word 0xAA6517EB\n\t.word 0xBA6517E8\n\t.word 0xAA6717EF\n\t.word 0xBA6717EC\n\t.word 0x00803821\n\t.word 0x00E04021\n\t.word 0x3C05801C\n\t.word 0x00661823\n\t.word 0x94E2001E\n\t.word 0x966417DC\n\t.word 0x246304E1\n\t.word 0xACA33C20\n\t.word 0x00441023\n\t.word 0xA4E2001E\n\t.L801AA6CC:\n\t.word 0x94E30000\n\t.word 0x00000000\n\t.word 0x30620002\n\t.word 0x10400002\n\t.word 0x34620008\n\t.word 0xA4E20000\n\t.L801AA6E4:\n\t.word 0x8CE7008C\n\t.word 0x00000000\n\t.word 0x10E80003\n\t.word 0x26640E54\n\t.word 0x14E0FFF5\n\t.word 0x00000000\n\t.L801AA6FC:\n\t.word 0x24050012\n\t.word 0x24060001\n\t.word 0x24070002\n\t.word 0x24020004\n\t.word 0xAFA20010\n\t.word 0x24020008\n\t.word 0xAFA20014\n\t.word 0x24020009\n\t.word 0xAFA20018\n\t.word 0x2402000A\n\t.word 0xAFA2001C\n\t.word 0x2402000B\n\t.word 0xAFA20020\n\t.word 0x2402000C\n\t.word 0xAFA20024\n\t.word 0x2402000D\n\t.word 0xAFA20028\n\t.word 0x2402000E\n\t.word 0xAFA2002C\n\t.word 0x2402000F\n\t.word 0xAFA20030\n\t.word 0x24020010\n\t.word 0xAFA20034\n\t.word 0x24020011\n\t.word 0xAFA20038\n\t.word 0x00A01021\n\t.word 0xAFA2003C\n\t.word 0x24020013\n\t.word 0xAFA20040\n\t.word 0x24020014\n\t.word 0xAFA20044\n\t.word 0x24020015\n\t.word 0xAFA20048\n\t.word 0x24020016\n\t.word 0x0C06830E\n\t.word 0xAFA2004C\n\t.L801AA78C:\n\t.word 0x3C04800F\n\t.L801AA790:\n\t.word 0x248402C8\n\t.word 0x3C05801C\n\t.word 0x0C069749\n\t.word 0x24A53C28\n\t.word 0x3C04801C\n\t.word 0x0C02CADA\n\t.word 0x24843BD0\n\t.word 0x3C04801C\n\t.word 0x24843BC0\n\t.word 0x0C02CADA\n\t.word 0x00409021\n\t.word 0x3C04801C\n\t.word 0x0C02CADA\n\t.word 0x24843BB0\n\t.word 0x3C04801C\n\t.word 0x0C02CADA\n\t.word 0x24843BA0\n\t.word 0x3C10801C\n\t.word 0x3C11801C\n\t.word 0x8E043C00\n\t.word 0x8E223C04\n\t.word 0x00000000\n\t.word 0x10820027\n\t.word 0x00000000\n\t.word 0x0C031B6D\n\t.word 0x00002821\n\t.word 0x8E023C00\n\t.word 0x00000000\n\t.word 0x28421000\n\t.word 0x1440000D\n\t.word 0x00002021\n\t.word 0x2405FDFF\n\t.word 0x3C02800F\n\t.word 0x2443F738\n\t.L801AA818:\n\t.word 0x8C620000\n\t.word 0x24840001\n\t.word 0x00451024\n\t.word 0xAC620000\n\t.word 0x28820004\n\t.word 0x1440FFFA\n\t.word 0x2463002C\n\t.word 0x0806AA1F\n\t.word 0x3C02801C\n\t.L801AA83C:\n\t.word 0x8E223C04\n\t.word 0x00000000\n\t.word 0x28421000\n\t.word 0x1440000C\n\t.word 0x3C02801C\n\t.word 0x00002021\n\t.word 0x3C02800F\n\t.word 0x2443F738\n\t.L801AA85C:\n\t.word 0x8C620000\n\t.word 0x24840001\n\t.word 0x34420200\n\t.word 0xAC620000\n\t.word 0x28820004\n\t.word 0x1440FFFA\n\t.word 0x2463002C\n\t.word 0x3C02801C\n\t.L801AA87C:\n\t.word 0x8C433C00\n\t.word 0x3C02801C\n\t.word 0xAC433C04\n\t.L801AA888:\n\t.word 0x9282000E\n\t.word 0x00000000\n\t.word 0x1040003E\n\t.word 0x00000000\n\t.word 0x1640003C\n\t.word 0x00000000\n\t.word 0x0C069C2F\n\t.word 0x00000000\n\t.word 0x0C069C7C\n\t.word 0x24040001\n\t.word 0x10400034\n\t.word 0x3C03801C\n\t.word 0x3C02801C\n\t.word 0x8C643B9C\n\t.word 0x8C423C24\n\t.word 0x00804021\n\t.word 0x884317EB\n\t.word 0x984317E8\n\t.word 0x884517EF\n\t.word 0x984517EC\n\t.word 0xA883001F\n\t.word 0xB883001C\n\t.word 0xA8850023\n\t.word 0xB8850020\n\t.L801AA8E8:\n\t.word 0x95030000\n\t.word 0x00000000\n\t.word 0x30620002\n\t.word 0x10400002\n\t.word 0x3062FFF7\n\t.word 0xA5020000\n\t.L801AA900:\n\t.word 0x8D08008C\n\t.word 0x00000000\n\t.word 0x11040003\n\t.word 0x24020002\n\t.word 0x1500FFF5\n\t.word 0x00000000\n\t.L801AA918:\n\t.word 0x3C03801C\n\t.word 0x3C04801C\n\t.word 0x8C673B98\n\t.word 0x8C853C24\n\t.word 0x00E03021\n\t.word 0x00A01821\n\t.word 0x88A40043\n\t.word 0x98A40040\n\t.word 0x88A80047\n\t.word 0x98A80044\n\t.word 0xA8E4001F\n\t.word 0xB8E4001C\n\t.word 0xA8E80023\n\t.word 0xB8E80020\n\t.word 0x8864004B\n\t.word 0x98640048\n\t.word 0x8865004F\n\t.word 0x9865004C\n\t.word 0xA8C4000F\n\t.word 0xB8C4000C\n\t.word 0xA8C50013\n\t.word 0xB8C50010\n\t.word 0x3C03800F\n\t.word 0x946402EA\n\t.word 0x3C038010\n\t.word 0x0806AA67\n\t.word 0xA464A500\n\t.L801AA984:\n\t.word 0x0806AA67\n\t.word 0x00001021\n\t.L801AA98C:\n\t.word 0x9683000C\n\t.word 0x00001021\n\t.word 0x24630001\n\t.word 0xA683000C\n\t.L801AA99C:\n\t.word 0x8FBF0074\n\t.word 0x8FB40070\n\t.word 0x8FB3006C\n\t.word 0x8FB20068\n\t.word 0x8FB10064\n\t.word 0x8FB00060\n\t.word 0x27BD0078\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x6E0 */

extern void func_800BB084(void *);
extern void *func_800B36E8(void *, void *);
extern void func_800B2A00(void *, void *, s32, s32);
extern u8 *func_800B2A84(u8 *, s32);
extern void func_801A5AF8(s32 *, s32, s32);
extern u8 D_801C3BE0[], D_801C3BF0[], D_801C3C54;
extern void *D_801C3B94, *D_801C3B9C;
extern s32 D_801C3C24;
extern void func_801AA2E0(void);
typedef struct { u8 pad0[8]; u8 *unk8; } func_801AA9C0_B0;
typedef struct { u8 unk0; u8 pad[3]; func_801AA9C0_B0 *unk4; } func_801AA9C0_A0;
s32 func_801AA9C0(func_801AA9C0_A0 *arg0) {
    void *temp_a0;
    func_800BB084(&D_801C3C54);
    D_801C3C24 = (s32)&D_801C3C54;
    D_801C3B94 = arg0;
    D_801C3B98 = (u8 *)&D_800EF2D0[arg0->unk0];
    temp_a0 = (u8 *)&D_800EF2D0[*((func_801AA9C0_B0 *)arg0->unk4)->unk8];
    D_801C3B9C = temp_a0;
    D_801C3B9C = func_800B36E8(temp_a0, D_800EF2D0);
    func_800B2A00(D_801C3BE0, D_801C3BF0, 16, 1);
    func_801A5AF8((s32 *)((u8 *)func_800B2A84(D_801C3BE0, (s32)&func_801AA2E0) + 12), 0, 1);
    return (s32)D_801C3BE0;
}
