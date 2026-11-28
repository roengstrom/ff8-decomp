/**
 * @file effect_212.c
 * @brief Burning Rave (Zell's Finisher)
 */
#include "common.h"
#include "psxsdk/inline_c.h"
#include "psxsdk/libgte.h"
#include "effect/lib/emit34.h"

extern void func_801A491C(void);
typedef struct { s16 minX, minY, minZ, maxX, maxY, maxZ; } func_801A5D84_Bounds;

typedef struct { s16 m[3][3]; s32 t[3]; } RotMatDecomp;
extern s32 rsin(s32);
extern s32 rcos(s32);


s32 func_801A80F4();                                  /* extern */

void func_801A0000(void) {
    func_801A80F4();
}

__asm__(".globl func_801A0020\nfunc_801A0020:\n\t.word 0x27BDFFD8\n\t.word 0x00804021\n\t.word 0x00A07021\n\t.word 0x3403FFFF\n\t.word 0xAFB20020\n\t.word 0xAFB1001C\n\t.word 0xAFB00018\n\t.word 0x95020008\n\t.word 0x8D0B0000\n\t.word 0x8D0C0004\n\t.word 0x2442FFFF\n\t.word 0xA5020008\n\t.word 0x3042FFFF\n\t.word 0x10430094\n\t.word 0x00C07821\n\t.word 0x3C0D00FF\n\t.word 0x35ADFFFF\n\t.word 0x3C18FF00\n\t.word 0x256A0006\n\t.word 0x24E90016\n\t.L801A0070:\n\t.word 0x95620000\n\t.word 0x00000000\n\t.word 0x30420FFF\n\t.word 0x000210C0\n\t.word 0x004C1021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xA903001F\n\t.word 0xB903001C\n\t.word 0xA9040023\n\t.word 0xB9040020\n\t.word 0x95020022\n\t.word 0x00000000\n\t.word 0x2C420010\n\t.word 0x10400075\n\t.word 0x00000000\n\t.word 0x9542FFFC\n\t.word 0x00000000\n\t.word 0x30420FFF\n\t.word 0x000210C0\n\t.word 0x004C1021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xA9030027\n\t.word 0xB9030024\n\t.word 0xA904002B\n\t.word 0xB9040028\n\t.word 0x9502002A\n\t.word 0x00000000\n\t.word 0x2C420010\n\t.word 0x10400063\n\t.word 0x00000000\n\t.word 0x9542FFFE\n\t.word 0x00000000\n\t.word 0x30420FFF\n\t.word 0x000210C0\n\t.word 0x004C1021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xA903002F\n\t.word 0xB903002C\n\t.word 0xA9040033\n\t.word 0xB9040030\n\t.word 0x95020032\n\t.word 0x00000000\n\t.word 0x2C420010\n\t.word 0x10400051\n\t.word 0x00000000\n\t.word 0x91020022\n\t.word 0x9104002A\n\t.word 0x91030032\n\t.word 0x00441024\n\t.word 0x00621824\n\t.word 0x1460004A\n\t.word 0x00000000\n\t.word 0x8D10001C\n\t.word 0x8D110024\n\t.word 0x8D12002C\n\t.word 0x48906000\n\t.word 0x48927000\n\t.word 0x48916800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x2502003C\n\t.word 0xE8580000\n\t.word 0x8D02003C\n\t.word 0x00000000\n\t.word 0x0440003B\n\t.word 0x00000000\n\t.word 0x95190020\n\t.word 0x95100028\n\t.word 0x95110030\n\t.word 0x48998800\n\t.word 0x48909000\n\t.word 0x48919800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B58002D\n\t.word 0x3C020700\n\t.word 0xACE20000\n\t.word 0x8D020014\n\t.word 0x3C032600\n\t.word 0x00431025\n\t.word 0xAD22FFEE\n\t.word 0x8D02001C\n\t.word 0x00000000\n\t.word 0xAD22FFF2\n\t.word 0x8D020024\n\t.word 0x00000000\n\t.word 0xAD22FFFA\n\t.word 0x8D02002C\n\t.word 0x00000000\n\t.word 0xAD220002\n\t.word 0x8D420002\n\t.word 0x00000000\n\t.word 0xAD22FFF6\n\t.word 0x8D420006\n\t.word 0x00000000\n\t.word 0xAD22FFFE\n\t.word 0x95220000\n\t.word 0x95430000\n\t.word 0x3042FDFF\n\t.word 0xA5220000\n\t.word 0x25020044\n\t.word 0xA5230006\n\t.word 0xE8470000\n\t.word 0x25290020\n\t.word 0x8D020044\n\t.word 0x8CE30000\n\t.word 0x01E21007\n\t.word 0x00021080\n\t.word 0x004E1021\n\t.word 0x8C420000\n\t.word 0x00781824\n\t.word 0x004D1024\n\t.word 0x00621825\n\t.word 0xACE30000\n\t.word 0x8D030044\n\t.word 0x00ED2024\n\t.word 0x01E31807\n\t.word 0x00031880\n\t.word 0x006E1821\n\t.word 0x8C620000\n\t.word 0x24E70020\n\t.word 0x00581024\n\t.word 0x00441025\n\t.word 0xAC620000\n\t.L801A0288:\n\t.word 0x254A0010\n\t.word 0x95030008\n\t.word 0x3402FFFF\n\t.word 0x2463FFFF\n\t.word 0xA5030008\n\t.word 0x3063FFFF\n\t.word 0x1462FF73\n\t.word 0x256B0010\n\t.L801A02A8:\n\t.word 0x9502000A\n\t.word 0x3403FFFF\n\t.word 0x2442FFFF\n\t.word 0xA502000A\n\t.word 0x3042FFFF\n\t.word 0x104300B2\n\t.word 0x00E01021\n\t.word 0x3C0D00FF\n\t.word 0x35ADFFFF\n\t.word 0x3C18FF00\n\t.word 0x256A0012\n\t.word 0x24E90016\n\t.L801A02D8:\n\t.word 0x95620000\n\t.word 0x00000000\n\t.word 0x30420FFF\n\t.word 0x000210C0\n\t.word 0x004C1021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xA903001F\n\t.word 0xB903001C\n\t.word 0xA9040023\n\t.word 0xB9040020\n\t.word 0x95020022\n\t.word 0x00000000\n\t.word 0x2C420010\n\t.word 0x10400092\n\t.word 0x00000000\n\t.word 0x9542FFF0\n\t.word 0x00000000\n\t.word 0x30420FFF\n\t.word 0x000210C0\n\t.word 0x004C1021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xA9030027\n\t.word 0xB9030024\n\t.word 0xA904002B\n\t.word 0xB9040028\n\t.word 0x9502002A\n\t.word 0x00000000\n\t.word 0x2C420010\n\t.word 0x10400080\n\t.word 0x00000000\n\t.word 0x9542FFF2\n\t.word 0x00000000\n\t.word 0x30420FFF\n\t.word 0x000210C0\n\t.word 0x004C1021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xA903002F\n\t.word 0xB903002C\n\t.word 0xA9040033\n\t.word 0xB9040030\n\t.word 0x95020032\n\t.word 0x00000000\n\t.word 0x2C420010\n\t.word 0x1040006E\n\t.word 0x00000000\n\t.word 0x9542FFF4\n\t.word 0x00000000\n\t.word 0x30420FFF\n\t.word 0x000210C0\n\t.word 0x004C1021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xA9030037\n\t.word 0xB9030034\n\t.word 0xA904003B\n\t.word 0xB9040038\n\t.word 0x9502003A\n\t.word 0x00000000\n\t.word 0x2C420010\n\t.word 0x1040005C\n\t.word 0x00000000\n\t.word 0x91040022\n\t.word 0x9102002A\n\t.word 0x00000000\n\t.word 0x00822024\n\t.word 0x91020032\n\t.word 0x9103003A\n\t.word 0x00441024\n\t.word 0x00621824\n\t.word 0x14600052\n\t.word 0x00000000\n\t.word 0x8D12001C\n\t.word 0x8D190024\n\t.word 0x8D10002C\n\t.word 0x48926000\n\t.word 0x48907000\n\t.word 0x48996800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x2502003C\n\t.word 0xE8580000\n\t.word 0x8D02003C\n\t.word 0x00000000\n\t.word 0x04400043\n\t.word 0x00000000\n\t.word 0x95110020\n\t.word 0x95120028\n\t.word 0x95190030\n\t.word 0x95100038\n\t.word 0x48918000\n\t.word 0x48928800\n\t.word 0x48999000\n\t.word 0x48909800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B68002E\n\t.word 0x3C020900\n\t.word 0xACE20000\n\t.word 0x8D020014\n\t.word 0x3C032E00\n\t.word 0x00431025\n\t.word 0xAD22FFEE\n\t.word 0x8D02001C\n\t.word 0x00000000\n\t.word 0xAD22FFF2\n\t.word 0x8D020024\n\t.word 0x00000000\n\t.word 0xAD22FFFA\n\t.word 0x8D02002C\n\t.word 0x00000000\n\t.word 0xAD220002\n\t.word 0x8D020034\n\t.word 0x00000000\n\t.word 0xAD22000A\n\t.word 0x8D42FFF6\n\t.word 0x00000000\n\t.word 0xAD22FFF6\n\t.word 0x8D42FFFA\n\t.word 0x00000000\n\t.word 0xAD22FFFE\n\t.word 0x9542FFFE\n\t.word 0x00000000\n\t.word 0xA5220006\n\t.word 0x95220000\n\t.word 0x95430000\n\t.word 0x3042FDFF\n\t.word 0xA5220000\n\t.word 0x25020044\n\t.word 0xA523000E\n\t.word 0xE8470000\n\t.word 0x25290028\n\t.word 0x8D020044\n\t.word 0x8CE30000\n\t.word 0x01E21007\n\t.word 0x00021080\n\t.word 0x004E1021\n\t.word 0x8C420000\n\t.word 0x00781824\n\t.word 0x004D1024\n\t.word 0x00621825\n\t.word 0xACE30000\n\t.word 0x8D030044\n\t.word 0x00ED2024\n\t.word 0x01E31807\n\t.word 0x00031880\n\t.word 0x006E1821\n\t.word 0x8C620000\n\t.word 0x24E70028\n\t.word 0x00581024\n\t.word 0x00441025\n\t.word 0xAC620000\n\t.L801A0564:\n\t.word 0x254A0014\n\t.word 0x9503000A\n\t.word 0x3402FFFF\n\t.word 0x2463FFFF\n\t.word 0xA503000A\n\t.word 0x3063FFFF\n\t.word 0x1462FF56\n\t.word 0x256B0014\n\t.word 0x00E01021\n\t.L801A0588:\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x580 */

__asm__(".globl func_801A05A0\nfunc_801A05A0:\n\t.word 0x27BDFFC0\n\t.word 0xAFB70034\n\t.word 0x0080B821\n\t.word 0xAFB1001C\n\t.word 0x00A08821\n\t.word 0xAFBE0038\n\t.word 0x00C0F021\n\t.word 0xAFBF003C\n\t.word 0xAFB60030\n\t.word 0xAFB5002C\n\t.word 0xAFB40028\n\t.word 0xAFB30024\n\t.word 0xAFB20020\n\t.word 0xAFB00018\n\t.word 0xAFA7004C\n\t.word 0x8EF30004\n\t.word 0x00009021\n\t.word 0x8E750000\n\t.word 0x00000000\n\t.word 0x1AA00065\n\t.word 0x26730004\n\t.word 0x24160010\n\t.L801A05F8:\n\t.word 0x8EE30004\n\t.word 0x8E620000\n\t.word 0x00000000\n\t.word 0x00622021\n\t.word 0x24020001\n\t.word 0xAFA40010\n\t.word 0x8E230018\n\t.word 0x02421004\n\t.word 0x00621824\n\t.word 0x10600055\n\t.word 0x26730004\n\t.word 0x8E220004\n\t.word 0x00008021\n\t.word 0xAFA20014\n\t.word 0x84940000\n\t.word 0x24820002\n\t.word 0x1A800039\n\t.word 0xAFA20010\n\t.L801A0640:\n\t.word 0x8FA50010\n\t.word 0x8E22004C\n\t.word 0x84A30000\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x80430005\n\t.word 0x24A20002\n\t.word 0x0460001B\n\t.word 0xAFA20010\n\t.word 0x00031140\n\t.word 0x8E230050\n\t.word 0x24420100\n\t.word 0x00621821\n\t.word 0x8C6C0000\n\t.word 0x8C6D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8C6C0008\n\t.word 0x8C6D000C\n\t.word 0x8C6E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x8C6C0014\n\t.word 0x8C6D0018\n\t.word 0x48CC2800\n\t.word 0x8C6E001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x27A40010\n\t.word 0x27A50014\n\t.word 0x0C0681EE\n\t.word 0x02203021\n\t.word 0x080681C5\n\t.word 0x26100001\n\t.L801A06CC:\n\t.word 0x84A40002\n\t.word 0x24A30004\n\t.word 0x00041040\n\t.word 0x00441021\n\t.word 0x2484FFFF\n\t.word 0x00021040\n\t.word 0x00621821\n\t.word 0x2402FFFF\n\t.word 0x10820008\n\t.word 0xAFA30010\n\t.word 0x00401821\n\t.L801A06F8:\n\t.word 0x8FA20014\n\t.word 0x2484FFFF\n\t.word 0xA4560006\n\t.word 0x24420008\n\t.word 0x1483FFFB\n\t.word 0xAFA20014\n\t.L801A0710:\n\t.word 0x26100001\n\t.L801A0714:\n\t.word 0x0214102A\n\t.word 0x1440FFC9\n\t.word 0x00000000\n\t.L801A0720:\n\t.word 0x02202021\n\t.word 0x03C02821\n\t.word 0x2402FFFC\n\t.word 0x3C108010\n\t.word 0x8FA30010\n\t.word 0x8FA6004C\n\t.word 0x24630003\n\t.word 0x00621824\n\t.word 0xAFA30010\n\t.word 0x94670000\n\t.word 0x24620002\n\t.word 0xAFA20010\n\t.word 0xA6270008\n\t.word 0x94620002\n\t.word 0x8E07A5F0\n\t.word 0x2463000C\n\t.word 0xAFA30010\n\t.word 0xAE230000\n\t.word 0x0C068008\n\t.word 0xA622000A\n\t.word 0xAE02A5F0\n\t.L801A0774:\n\t.word 0x26520001\n\t.word 0x0255102A\n\t.word 0x1440FF9E\n\t.word 0x00000000\n\t.L801A0784:\n\t.word 0x8FBF003C\n\t.word 0x8FBE0038\n\t.word 0x8FB70034\n\t.word 0x8FB60030\n\t.word 0x8FB5002C\n\t.word 0x8FB40028\n\t.word 0x8FB30024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0040\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x218 */

__asm__(".globl func_801A07B8\nfunc_801A07B8:\n\t.word 0x00805821\n\t.word 0x00A07021\n\t.word 0x2402FFFF\n\t.word 0x8D670000\n\t.word 0x8DC90000\n\t.word 0x84E80000\n\t.word 0x00000000\n\t.word 0x2508FFFF\n\t.word 0x11020046\n\t.word 0x24E70002\n\t.word 0x24CA001C\n\t.L801A07E4:\n\t.word 0x94EC0000\n\t.word 0x94ED0002\n\t.word 0x00000000\n\t.word 0x000D6C00\n\t.word 0x018D6025\n\t.word 0x94ED0004\n\t.word 0x488C0000\n\t.word 0x488D0800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x24E70006\n\t.word 0xE94E0000\n\t.word 0x24C20020\n\t.word 0x480C9800\n\t.word 0x00000000\n\t.word 0x000C6083\n\t.word 0xAC4C0000\n\t.word 0x94C20020\n\t.word 0x00000000\n\t.word 0x14400003\n\t.word 0x24020010\n\t.word 0x08068239\n\t.word 0xA5220006\n\t.L801A0844:\n\t.word 0x84C3001C\n\t.word 0x84C2000C\n\t.word 0x00000000\n\t.word 0x0062102A\n\t.word 0x10400003\n\t.word 0xA4C00022\n\t.word 0x0806821E\n\t.word 0x24020001\n\t.L801A0864:\n\t.word 0x84C20010\n\t.word 0x00000000\n\t.word 0x0062102A\n\t.word 0x14400002\n\t.word 0x24020002\n\t.L801A0878:\n\t.word 0xA4C20022\n\t.L801A087C:\n\t.word 0x84C3001E\n\t.word 0x84C2000E\n\t.word 0x00000000\n\t.word 0x0062102A\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x94C20022\n\t.word 0x08068230\n\t.word 0x34420004\n\t.L801A08A0:\n\t.word 0x84C20012\n\t.word 0x00000000\n\t.word 0x0062102A\n\t.word 0x14400005\n\t.word 0x00000000\n\t.word 0x94C20022\n\t.word 0x00000000\n\t.word 0x34420008\n\t.L801A08C0:\n\t.word 0xA4C20022\n\t.L801A08C4:\n\t.word 0x88C2001F\n\t.word 0x98C2001C\n\t.word 0x88C30023\n\t.word 0x98C30020\n\t.word 0xA9220003\n\t.word 0xB9220000\n\t.word 0xA9230007\n\t.word 0xB9230004\n\t.L801A08E4:\n\t.word 0x2508FFFF\n\t.word 0x2402FFFF\n\t.word 0x1502FFBD\n\t.word 0x25290008\n\t.L801A08F4:\n\t.word 0xAD670000\n\t.word 0x03E00008\n\t.word 0xADC90000"); /* 0x148 */

__asm__(".globl func_801A0900\nfunc_801A0900:\n\t.word 0x27BDFFD8\n\t.word 0xAFB3001C\n\t.word 0x00809821\n\t.word 0xAFB20018\n\t.word 0x00A09021\n\t.word 0x24040074\n\t.word 0xAFBF0024\n\t.word 0xAFB40020\n\t.word 0xAFB10014\n\t.word 0x0C02CDA6\n\t.word 0xAFB00010\n\t.word 0x3C04800F\n\t.word 0x248402C8\n\t.word 0x26650040\n\t.word 0x00408021\n\t.word 0x24020140\n\t.word 0xA6020030\n\t.word 0x3C02800F\n\t.word 0x8C43085C\n\t.word 0x240200D8\n\t.word 0x02003021\n\t.word 0xA600002C\n\t.word 0xA600002E\n\t.word 0xA6020032\n\t.word 0xAE030024\n\t.word 0x8E62007C\n\t.word 0x26740060\n\t.word 0x0C00FF09\n\t.word 0xAE020038\n\t.word 0xAE12006C\n\t.word 0x92420001\n\t.word 0x00000000\n\t.word 0x10400096\n\t.word 0x00008821\n\t.word 0x24020002\n\t.L801A098C:\n\t.word 0x00511023\n\t.word 0x00021280\n\t.word 0x00021843\n\t.word 0x00431021\n\t.word 0x48824000\n\t.word 0x26620028\n\t.word 0x904C0000\n\t.word 0x904D0001\n\t.word 0x904E0002\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B98003D\n\t.word 0x26020034\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA04C0000\n\t.word 0xA04D0001\n\t.word 0xA04E0002\n\t.word 0xA2000037\n\t.word 0x92420003\n\t.word 0x00000000\n\t.word 0x00511023\n\t.word 0x30420001\n\t.word 0x00021240\n\t.word 0x24420088\n\t.word 0x02421021\n\t.word 0xAE020070\n\t.word 0x92420004\n\t.word 0x00000000\n\t.word 0x10400066\n\t.word 0x00003021\n\t.word 0x24050100\n\t.L801A0A1C:\n\t.word 0x8E0C0000\n\t.word 0x8E0D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8E0C0008\n\t.word 0x8E0D000C\n\t.word 0x8E0E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x8E030070\n\t.word 0x00062140\n\t.word 0x00641021\n\t.word 0x944C0000\n\t.word 0x944D0006\n\t.word 0x944E000C\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A49E012\n\t.word 0x00651821\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA46C0000\n\t.word 0xA46D0006\n\t.word 0xA46E000C\n\t.word 0x8E030070\n\t.word 0x00000000\n\t.word 0x00641021\n\t.word 0x24420002\n\t.word 0x944C0000\n\t.word 0x944D0006\n\t.word 0x944E000C\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A49E012\n\t.word 0x00651821\n\t.word 0x24630002\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA46C0000\n\t.word 0xA46D0006\n\t.word 0xA46E000C\n\t.word 0x8E030070\n\t.word 0x00000000\n\t.word 0x00641021\n\t.word 0x24420004\n\t.word 0x944C0000\n\t.word 0x944D0006\n\t.word 0x944E000C\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A49E012\n\t.word 0x00651821\n\t.word 0x24630004\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA46C0000\n\t.word 0xA46D0006\n\t.word 0xA46E000C\n\t.word 0x8E0C0014\n\t.word 0x8E0D0018\n\t.word 0x48CC2800\n\t.word 0x8E0E001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x8E020070\n\t.word 0x00000000\n\t.word 0x00442021\n\t.word 0x24840014\n\t.word 0x948D0004\n\t.word 0x948C0000\n\t.word 0x000D6C00\n\t.word 0x018D6025\n\t.word 0x488C0000\n\t.word 0xC8810008\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0x00451021\n\t.word 0x24420014\n\t.word 0xE8590000\n\t.word 0xE85A0004\n\t.word 0xE85B0008\n\t.word 0x92420004\n\t.word 0x24C60001\n\t.word 0x00C2102A\n\t.word 0x1440FF9D\n\t.word 0x24A50020\n\t.L801A0BAC:\n\t.word 0x26050020\n\t.word 0x3C028010\n\t.word 0x00003821\n\t.word 0x8C46A5E8\n\t.word 0x8E840004\n\t.word 0x0C068168\n\t.word 0x24C60044\n\t.word 0x92420001\n\t.word 0x26310001\n\t.word 0x0222102A\n\t.word 0x1440FF6D\n\t.word 0x24020002\n\t.L801A0BDC:\n\t.word 0x0C02CDAE\n\t.word 0x24040074\n\t.word 0x92420000\n\t.word 0x00000000\n\t.word 0x14400006\n\t.word 0x00000000\n\t.word 0x92420001\n\t.word 0x00000000\n\t.word 0x10400002\n\t.word 0x2442FFFF\n\t.word 0xA2420001\n\t.L801A0C08:\n\t.word 0xA2400000\n\t.word 0x8FBF0024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x330 */

void func_801A0C30(u8 *dst, s32 count, s32 *offsets, s32 unused) {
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

void func_801A0CBC(u8 *arg0, u8 *arg1) {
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
    offset = b * 0x200 + 0x88;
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

DEFINE_FLAT_TRI_34(func_801A0D94)

DEFINE_FLAT_QUAD_34(func_801A1084)

__asm__(".globl func_801A13CC\nfunc_801A13CC:\n\t.word 0x27BDFFF0\n\t.word 0x00805021\n\t.word 0xAFB00000\n\t.word 0x00A08021\n\t.word 0xAFB10004\n\t.word 0x00C08821\n\t.word 0x00002821\n\t.word 0xAFB20008\n\t.word 0x8D430034\n\t.word 0x8D580004\n\t.word 0x24620004\n\t.word 0x8C660000\n\t.word 0x0040C821\n\t.word 0x18C0014C\n\t.word 0xAD590034\n\t.word 0x3C0D00FF\n\t.word 0x35ADFFFF\n\t.word 0x3C0FFF00\n\t.word 0x246E000C\n\t.word 0x00E04821\n\t.L801A141C:\n\t.word 0x95C4FFFC\n\t.word 0x95C3FFFE\n\t.word 0x95C20000\n\t.word 0x00042080\n\t.word 0x03042021\n\t.word 0x00031880\n\t.word 0x03031821\n\t.word 0x00021080\n\t.word 0x03021021\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x24020007\n\t.word 0xA1220003\n\t.word 0x8F220000\n\t.word 0x00000000\n\t.word 0xAD220004\n\t.word 0x8DC20004\n\t.word 0x00000000\n\t.word 0xAD22000C\n\t.word 0x8DC20008\n\t.word 0x00000000\n\t.word 0xAD220014\n\t.word 0x95C20002\n\t.word 0x00000000\n\t.word 0xAD22001C\n\t.word 0x25420044\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8D420044\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x14400119\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x00004021\n\t.word 0x25420038\n\t.word 0xE8580000\n\t.word 0x8D420038\n\t.word 0x00000000\n\t.word 0x04410006\n\t.word 0x24E40008\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420010\n\t.word 0x1040010A\n\t.word 0x00000000\n\t.L801A14FC:\n\t.word 0x24E30010\n\t.word 0x24E20018\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B58002D\n\t.word 0x95220008\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x24080001\n\t.L801A1534:\n\t.word 0x95220010\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080002\n\t.L801A154C:\n\t.word 0x95220018\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080004\n\t.L801A1564:\n\t.word 0x9522000A\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080010\n\t.L801A157C:\n\t.word 0x95220012\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080020\n\t.L801A1594:\n\t.word 0x9522001A\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400003\n\t.word 0x31030007\n\t.word 0x35080040\n\t.word 0x31030007\n\t.L801A15B0:\n\t.word 0x24020007\n\t.word 0x106200DA\n\t.word 0x31030070\n\t.word 0x24020070\n\t.word 0x106200D7\n\t.word 0x25420040\n\t.word 0xE8470000\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420040\n\t.word 0x10400009\n\t.word 0x24E20004\n\t.word 0xC8460000\n\t.word 0x8D52000C\n\t.word 0x00000000\n\t.word 0x48924000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A780010\n\t.word 0xE8560000\n\t.L801A1600:\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x10400005\n\t.word 0x3C030200\n\t.word 0x8D220004\n\t.word 0x00000000\n\t.word 0x00431025\n\t.word 0xAD220004\n\t.L801A1624:\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420004\n\t.word 0x10400005\n\t.word 0x3C03FDFF\n\t.word 0x8D220004\n\t.word 0x3463FFFF\n\t.word 0x00431024\n\t.word 0xAD220004\n\t.L801A1648:\n\t.word 0x8D430040\n\t.word 0x8D420018\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0x04610002\n\t.word 0xAD430040\n\t.word 0xAD400040\n\t.L801A1664:\n\t.word 0x8D420040\n\t.word 0x95430022\n\t.word 0x95440020\n\t.word 0x02221007\n\t.word 0x00021080\n\t.word 0x00641825\n\t.word 0x1060009B\n\t.word 0x02025821\n\t.word 0x1080001D\n\t.word 0x00000000\n\t.word 0x9123000C\n\t.word 0x95420020\n\t.word 0x9124001C\n\t.word 0x00624021\n\t.word 0x91230014\n\t.word 0x00822021\n\t.word 0x00621821\n\t.word 0x01031025\n\t.word 0x00441025\n\t.word 0x28420100\n\t.word 0x1440000E\n\t.word 0x00000000\n\t.word 0x91420030\n\t.word 0x00000000\n\t.word 0x01021023\n\t.word 0xA122000C\n\t.word 0x91420030\n\t.word 0x00000000\n\t.word 0x00621023\n\t.word 0xA1220014\n\t.word 0x91420030\n\t.word 0x00000000\n\t.word 0x00821023\n\t.word 0x080685BF\n\t.word 0xA122001C\n\t.L801A16F0:\n\t.word 0xA128000C\n\t.word 0xA1230014\n\t.word 0xA124001C\n\t.L801A16FC:\n\t.word 0x95420022\n\t.word 0x00000000\n\t.word 0x1040001C\n\t.word 0x00000000\n\t.word 0x9123000D\n\t.word 0x9124001D\n\t.word 0x00624021\n\t.word 0x91230015\n\t.word 0x00822021\n\t.word 0x00621821\n\t.word 0x01031025\n\t.word 0x00441025\n\t.word 0x28420100\n\t.word 0x1440000E\n\t.word 0x00000000\n\t.word 0x91420032\n\t.word 0x00000000\n\t.word 0x01021023\n\t.word 0xA122000D\n\t.word 0x91420032\n\t.word 0x00000000\n\t.word 0x00621023\n\t.word 0xA1220015\n\t.word 0x91420032\n\t.word 0x00000000\n\t.word 0x00821023\n\t.word 0x080685DE\n\t.word 0xA122001D\n\t.L801A176C:\n\t.word 0xA128000D\n\t.word 0xA1230015\n\t.word 0xA124001D\n\t.L801A1778:\n\t.word 0x24E70020\n\t.word 0x00E04021\n\t.word 0x01206021\n\t.word 0x2529002C\n\t.word 0x24020002\n\t.word 0xA1020003\n\t.word 0x25420024\n\t.word 0x10400016\n\t.word 0x24E7000C\n\t.word 0x3C03E200\n\t.word 0x91440026\n\t.word 0x91420024\n\t.word 0x000420C2\n\t.word 0x000423C0\n\t.word 0x000210C2\n\t.word 0x00021280\n\t.word 0x00431025\n\t.word 0x00822025\n\t.word 0x8543002A\n\t.word 0x85420028\n\t.word 0x00031823\n\t.word 0x00031880\n\t.word 0x306303E0\n\t.word 0x00832025\n\t.word 0x00021023\n\t.word 0x304200FF\n\t.word 0x000210C3\n\t.word 0x00822025\n\t.word 0x080685FD\n\t.word 0xAD040004\n\t.L801A17F0:\n\t.word 0xAD000004\n\t.L801A17F4:\n\t.word 0x8D030000\n\t.word 0x2529000C\n\t.word 0xAD000008\n\t.word 0x8D620000\n\t.word 0x006F1824\n\t.word 0x004D1024\n\t.word 0x00621825\n\t.word 0x010D1024\n\t.word 0xAD030000\n\t.word 0x00E04021\n\t.word 0x8D630000\n\t.word 0x00000000\n\t.word 0x006F1824\n\t.word 0x00621825\n\t.word 0xAD630000\n\t.word 0x8D820000\n\t.word 0x006D1824\n\t.word 0x004F1024\n\t.word 0x00431025\n\t.word 0xAD820000\n\t.word 0x8D630000\n\t.word 0x018D1024\n\t.word 0x006F1824\n\t.word 0x00621825\n\t.word 0x24020002\n\t.word 0xAD630000\n\t.word 0xA1020003\n\t.word 0x2542002C\n\t.word 0x10400016\n\t.word 0x24E7000C\n\t.word 0x3C03E200\n\t.word 0x9144002E\n\t.word 0x9142002C\n\t.word 0x000420C2\n\t.word 0x000423C0\n\t.word 0x000210C2\n\t.word 0x00021280\n\t.word 0x00431025\n\t.word 0x00822025\n\t.word 0x85430032\n\t.word 0x85420030\n\t.word 0x00031823\n\t.word 0x00031880\n\t.word 0x306303E0\n\t.word 0x00832025\n\t.word 0x00021023\n\t.word 0x304200FF\n\t.word 0x000210C3\n\t.word 0x00822025\n\t.word 0x08068631\n\t.word 0xAD040004\n\t.L801A18C0:\n\t.word 0xAD000004\n\t.L801A18C4:\n\t.word 0x8D030000\n\t.word 0xAD000008\n\t.word 0x8D620000\n\t.word 0x006F1824\n\t.word 0x004D1024\n\t.word 0x00621825\n\t.word 0xAD030000\n\t.word 0x8D620000\n\t.word 0x08068645\n\t.word 0x010D1824\n\t.L801A18EC:\n\t.word 0x25290020\n\t.word 0x8CE30000\n\t.word 0x8D620000\n\t.word 0x006F1824\n\t.word 0x004D1024\n\t.word 0x00621825\n\t.word 0xACE30000\n\t.word 0x00ED1824\n\t.word 0x8D620000\n\t.word 0x24E70020\n\t.L801A1914:\n\t.word 0x004F1024\n\t.word 0x00431025\n\t.word 0xAD620000\n\t.L801A1920:\n\t.word 0x24A50001\n\t.word 0x25CE0014\n\t.word 0x00A6102A\n\t.word 0x1440FEBB\n\t.word 0x27390014\n\t.L801A1934:\n\t.word 0xAD590034\n\t.word 0x00E01021\n\t.word 0x8FB20008\n\t.word 0x8FB10004\n\t.word 0x8FB00000\n\t.word 0x27BD0010\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x588 */

__asm__(".globl func_801A1954\nfunc_801A1954:\n\t.word 0x27BDFFF0\n\t.word 0x00805821\n\t.word 0xAFB00000\n\t.word 0x00A08021\n\t.word 0xAFB10004\n\t.word 0x00C08821\n\t.word 0x00002821\n\t.word 0xAFB20008\n\t.word 0x8D630034\n\t.word 0x8D780004\n\t.word 0x24620004\n\t.word 0x8C660000\n\t.word 0x0040C821\n\t.word 0x18C00174\n\t.word 0xAD790034\n\t.word 0x3C0D00FF\n\t.word 0x35ADFFFF\n\t.word 0x3C0FFF00\n\t.word 0x246E000E\n\t.word 0x00E04821\n\t.L801A19A4:\n\t.word 0x95C4FFFA\n\t.word 0x95C3FFFC\n\t.word 0x95C2FFFE\n\t.word 0x00042080\n\t.word 0x03042021\n\t.word 0x00031880\n\t.word 0x03031821\n\t.word 0x00021080\n\t.word 0x03021021\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x24020009\n\t.word 0xA1220003\n\t.word 0x8F220000\n\t.word 0x00000000\n\t.word 0xAD220004\n\t.word 0x8DC20002\n\t.word 0x00000000\n\t.word 0xAD22000C\n\t.word 0x8DC20006\n\t.word 0x00000000\n\t.word 0xAD220014\n\t.word 0x8DC2000A\n\t.word 0x00000000\n\t.word 0xAD22001C\n\t.word 0x00021402\n\t.word 0xAD220024\n\t.word 0x25620044\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8D620044\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x1440013F\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x00004021\n\t.word 0x25620038\n\t.word 0xE8580000\n\t.word 0x8D620038\n\t.word 0x00000000\n\t.word 0x04410006\n\t.word 0x24E40008\n\t.word 0x8D62001C\n\t.word 0x00000000\n\t.word 0x30420010\n\t.word 0x10400130\n\t.word 0x00000000\n\t.L801A1A8C:\n\t.word 0x24E30010\n\t.word 0x24E20018\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x95C20000\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x03021021\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x95220008\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x24080001\n\t.L801A1ADC:\n\t.word 0x95220010\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080002\n\t.L801A1AF4:\n\t.word 0x95220018\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080004\n\t.L801A1B0C:\n\t.word 0x9522000A\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080010\n\t.L801A1B24:\n\t.word 0x95220012\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080020\n\t.L801A1B3C:\n\t.word 0x9522001A\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x24E20020\n\t.word 0x35080040\n\t.L801A1B54:\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B68002E\n\t.word 0x95220020\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080008\n\t.L801A1B7C:\n\t.word 0x95220022\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400003\n\t.word 0x3103000F\n\t.word 0x35080080\n\t.word 0x3103000F\n\t.L801A1B98:\n\t.word 0x2402000F\n\t.word 0x106200EA\n\t.word 0x310300F0\n\t.word 0x240200F0\n\t.word 0x106200E7\n\t.word 0x25620040\n\t.word 0xE8470000\n\t.word 0x8D62001C\n\t.word 0x00000000\n\t.word 0x30420040\n\t.word 0x10400009\n\t.word 0x24E20004\n\t.word 0xC8460000\n\t.word 0x8D72000C\n\t.word 0x00000000\n\t.word 0x48924000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A780010\n\t.word 0xE8560000\n\t.L801A1BE8:\n\t.word 0x8D62001C\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x10400005\n\t.word 0x3C030200\n\t.word 0x8D220004\n\t.word 0x00000000\n\t.word 0x00431025\n\t.word 0xAD220004\n\t.L801A1C0C:\n\t.word 0x8D62001C\n\t.word 0x00000000\n\t.word 0x30420004\n\t.word 0x10400005\n\t.word 0x3C03FDFF\n\t.word 0x8D220004\n\t.word 0x3463FFFF\n\t.word 0x00431024\n\t.word 0xAD220004\n\t.L801A1C30:\n\t.word 0x8D630040\n\t.word 0x8D620018\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0x04610002\n\t.word 0xAD630040\n\t.word 0xAD600040\n\t.L801A1C4C:\n\t.word 0x8D620040\n\t.word 0x95630022\n\t.word 0x95640020\n\t.word 0x02221007\n\t.word 0x00021080\n\t.word 0x00641825\n\t.word 0x106000AB\n\t.word 0x02026021\n\t.word 0x10800025\n\t.word 0x00000000\n\t.word 0x9124000C\n\t.word 0x95620020\n\t.word 0x91230014\n\t.word 0x00824021\n\t.word 0x00625021\n\t.word 0x9123001C\n\t.word 0x91240024\n\t.word 0x00621821\n\t.word 0x00822021\n\t.word 0x010A1025\n\t.word 0x00431025\n\t.word 0x00441025\n\t.word 0x28420100\n\t.word 0x14400012\n\t.word 0x00000000\n\t.word 0x91620030\n\t.word 0x00000000\n\t.word 0x01021023\n\t.word 0xA122000C\n\t.word 0x91620030\n\t.word 0x00000000\n\t.word 0x01421023\n\t.word 0xA1220014\n\t.word 0x91620030\n\t.word 0x00000000\n\t.word 0x00621023\n\t.word 0xA122001C\n\t.word 0x91620030\n\t.word 0x00000000\n\t.word 0x00821023\n\t.word 0x08068741\n\t.word 0xA1220024\n\t.L801A1CF4:\n\t.word 0xA128000C\n\t.word 0xA12A0014\n\t.word 0xA123001C\n\t.word 0xA1240024\n\t.L801A1D04:\n\t.word 0x95620022\n\t.word 0x00000000\n\t.word 0x10400024\n\t.word 0x00000000\n\t.word 0x9124000D\n\t.word 0x91230015\n\t.word 0x00824021\n\t.word 0x00625021\n\t.word 0x9123001D\n\t.word 0x91240025\n\t.word 0x00621821\n\t.word 0x00822021\n\t.word 0x010A1025\n\t.word 0x00431025\n\t.word 0x00441025\n\t.word 0x28420100\n\t.word 0x14400012\n\t.word 0x00000000\n\t.word 0x91620032\n\t.word 0x00000000\n\t.word 0x01021023\n\t.word 0xA122000D\n\t.word 0x91620032\n\t.word 0x00000000\n\t.word 0x01421023\n\t.word 0xA1220015\n\t.word 0x91620032\n\t.word 0x00000000\n\t.word 0x00621023\n\t.word 0xA122001D\n\t.word 0x91620032\n\t.word 0x00000000\n\t.word 0x00821023\n\t.word 0x08068768\n\t.word 0xA1220025\n\t.L801A1D90:\n\t.word 0xA128000D\n\t.word 0xA12A0015\n\t.word 0xA123001D\n\t.word 0xA1240025\n\t.L801A1DA0:\n\t.word 0x24E70028\n\t.word 0x00E04021\n\t.word 0x01205021\n\t.word 0x25290034\n\t.word 0x24020002\n\t.word 0xA1020003\n\t.word 0x25620024\n\t.word 0x10400016\n\t.word 0x24E7000C\n\t.word 0x3C03E200\n\t.word 0x91640026\n\t.word 0x91620024\n\t.word 0x000420C2\n\t.word 0x000423C0\n\t.word 0x000210C2\n\t.word 0x00021280\n\t.word 0x00431025\n\t.word 0x00822025\n\t.word 0x8563002A\n\t.word 0x85620028\n\t.word 0x00031823\n\t.word 0x00031880\n\t.word 0x306303E0\n\t.word 0x00832025\n\t.word 0x00021023\n\t.word 0x304200FF\n\t.word 0x000210C3\n\t.word 0x00822025\n\t.word 0x08068787\n\t.word 0xAD040004\n\t.L801A1E18:\n\t.word 0xAD000004\n\t.L801A1E1C:\n\t.word 0x8D030000\n\t.word 0x2529000C\n\t.word 0xAD000008\n\t.word 0x8D820000\n\t.word 0x006F1824\n\t.word 0x004D1024\n\t.word 0x00621825\n\t.word 0x010D1024\n\t.word 0xAD030000\n\t.word 0x00E04021\n\t.word 0x8D830000\n\t.word 0x00000000\n\t.word 0x006F1824\n\t.word 0x00621825\n\t.word 0xAD830000\n\t.word 0x8D420000\n\t.word 0x006D1824\n\t.word 0x004F1024\n\t.word 0x00431025\n\t.word 0xAD420000\n\t.word 0x8D830000\n\t.word 0x014D1024\n\t.word 0x006F1824\n\t.word 0x00621825\n\t.word 0x24020002\n\t.word 0xAD830000\n\t.word 0xA1020003\n\t.word 0x2562002C\n\t.word 0x10400016\n\t.word 0x24E7000C\n\t.word 0x3C03E200\n\t.word 0x9164002E\n\t.word 0x9162002C\n\t.word 0x000420C2\n\t.word 0x000423C0\n\t.word 0x000210C2\n\t.word 0x00021280\n\t.word 0x00431025\n\t.word 0x00822025\n\t.word 0x85630032\n\t.word 0x85620030\n\t.word 0x00031823\n\t.word 0x00031880\n\t.word 0x306303E0\n\t.word 0x00832025\n\t.word 0x00021023\n\t.word 0x304200FF\n\t.word 0x000210C3\n\t.word 0x00822025\n\t.word 0x080687BB\n\t.word 0xAD040004\n\t.L801A1EE8:\n\t.word 0xAD000004\n\t.L801A1EEC:\n\t.word 0x8D030000\n\t.word 0xAD000008\n\t.word 0x8D820000\n\t.word 0x006F1824\n\t.word 0x004D1024\n\t.word 0x00621825\n\t.word 0xAD030000\n\t.word 0x8D820000\n\t.word 0x080687CF\n\t.word 0x010D1824\n\t.L801A1F14:\n\t.word 0x25290028\n\t.word 0x8CE30000\n\t.word 0x8D820000\n\t.word 0x006F1824\n\t.word 0x004D1024\n\t.word 0x00621825\n\t.word 0xACE30000\n\t.word 0x00ED1824\n\t.word 0x8D820000\n\t.word 0x24E70028\n\t.L801A1F3C:\n\t.word 0x004F1024\n\t.word 0x00431025\n\t.word 0xAD820000\n\t.L801A1F48:\n\t.word 0x24A50001\n\t.word 0x25CE0018\n\t.word 0x00A6102A\n\t.word 0x1440FE93\n\t.word 0x27390018\n\t.L801A1F5C:\n\t.word 0xAD790034\n\t.word 0x00E01021\n\t.word 0x8FB20008\n\t.word 0x8FB10004\n\t.word 0x8FB00000\n\t.word 0x27BD0010\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x628 */

DEFINE_GOURAUD_TRI_34(func_801A1F7C)

DEFINE_GOURAUD_QUAD_34(func_801A22A8)

__asm__(".globl func_801A2654\nfunc_801A2654:\n\t.word 0x27BDFFF0\n\t.word 0x00805021\n\t.word 0xAFB00000\n\t.word 0x00A08021\n\t.word 0xAFB10004\n\t.word 0x00C08821\n\t.word 0x00002821\n\t.word 0xAFB20008\n\t.word 0x8D430034\n\t.word 0x8D590004\n\t.word 0x24620004\n\t.word 0x8C660000\n\t.word 0x0040C021\n\t.word 0x18C0015C\n\t.word 0xAD580034\n\t.word 0x3C0D00FF\n\t.word 0x35ADFFFF\n\t.word 0x3C0FFF00\n\t.word 0x246E001C\n\t.word 0x00E04821\n\t.L801A26A4:\n\t.word 0x95C4FFEC\n\t.word 0x95C3FFEE\n\t.word 0x95C2FFF0\n\t.word 0x00042080\n\t.word 0x03242021\n\t.word 0x00031880\n\t.word 0x03231821\n\t.word 0x00021080\n\t.word 0x03221021\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x24020009\n\t.word 0xA1220003\n\t.word 0x8F020000\n\t.word 0x00000000\n\t.word 0xAD220004\n\t.word 0x8DC2FFF4\n\t.word 0x00000000\n\t.word 0xAD22000C\n\t.word 0x8DC2FFF8\n\t.word 0x00000000\n\t.word 0xAD220018\n\t.word 0x95C2FFF2\n\t.word 0x00000000\n\t.word 0xAD220024\n\t.word 0x25420044\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8D420044\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x14400129\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x00004021\n\t.word 0x25420038\n\t.word 0xE8580000\n\t.word 0x8D420038\n\t.word 0x00000000\n\t.word 0x04410006\n\t.word 0x24E40008\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420020\n\t.word 0x1040011A\n\t.word 0x00000000\n\t.L801A2784:\n\t.word 0x24E30014\n\t.word 0x24E20020\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B58002D\n\t.word 0x95220008\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x24080001\n\t.L801A27BC:\n\t.word 0x95220014\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080002\n\t.L801A27D4:\n\t.word 0x95220020\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080004\n\t.L801A27EC:\n\t.word 0x9522000A\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080010\n\t.L801A2804:\n\t.word 0x95220016\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080020\n\t.L801A281C:\n\t.word 0x95220022\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400003\n\t.word 0x31030007\n\t.word 0x35080040\n\t.word 0x31030007\n\t.L801A2838:\n\t.word 0x24020007\n\t.word 0x106200EA\n\t.word 0x31030070\n\t.word 0x24020070\n\t.word 0x106200E7\n\t.word 0x25420040\n\t.word 0xE8470000\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420080\n\t.word 0x10400013\n\t.word 0x27020014\n\t.word 0x24E40004\n\t.word 0xC8540000\n\t.word 0xC9D50000\n\t.word 0xC8960000\n\t.word 0xC8860000\n\t.word 0x8D52000C\n\t.word 0x00000000\n\t.word 0x48924000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4AF8002A\n\t.word 0x24E30010\n\t.word 0x24E2001C\n\t.word 0xE8740000\n\t.word 0xE8550000\n\t.word 0xE8960000\n\t.word 0x08068A32\n\t.word 0x00000000\n\t.L801A28B0:\n\t.word 0x8DC2FFFC\n\t.word 0x00000000\n\t.word 0xAD220010\n\t.word 0x8DC20000\n\t.word 0x00000000\n\t.word 0xAD22001C\n\t.L801A28C8:\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420002\n\t.word 0x10400005\n\t.word 0x3C030200\n\t.word 0x8D220004\n\t.word 0x00000000\n\t.word 0x00431025\n\t.word 0xAD220004\n\t.L801A28EC:\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420008\n\t.word 0x10400005\n\t.word 0x3C03FDFF\n\t.word 0x8D220004\n\t.word 0x3463FFFF\n\t.word 0x00431024\n\t.word 0xAD220004\n\t.L801A2910:\n\t.word 0x8D430040\n\t.word 0x8D420018\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0x04610002\n\t.word 0xAD430040\n\t.word 0xAD400040\n\t.L801A292C:\n\t.word 0x8D420040\n\t.word 0x95430022\n\t.word 0x95440020\n\t.word 0x02221007\n\t.word 0x00021080\n\t.word 0x00641825\n\t.word 0x1060009B\n\t.word 0x02025821\n\t.word 0x1080001D\n\t.word 0x00000000\n\t.word 0x9123000C\n\t.word 0x95420020\n\t.word 0x91240024\n\t.word 0x00624021\n\t.word 0x91230018\n\t.word 0x00822021\n\t.word 0x00621821\n\t.word 0x01031025\n\t.word 0x00441025\n\t.word 0x28420100\n\t.word 0x1440000E\n\t.word 0x00000000\n\t.word 0x91420030\n\t.word 0x00000000\n\t.word 0x01021023\n\t.word 0xA122000C\n\t.word 0x91420030\n\t.word 0x00000000\n\t.word 0x00621023\n\t.word 0xA1220018\n\t.word 0x91420030\n\t.word 0x00000000\n\t.word 0x00821023\n\t.word 0x08068A71\n\t.word 0xA1220024\n\t.L801A29B8:\n\t.word 0xA128000C\n\t.word 0xA1230018\n\t.word 0xA1240024\n\t.L801A29C4:\n\t.word 0x95420022\n\t.word 0x00000000\n\t.word 0x1040001C\n\t.word 0x00000000\n\t.word 0x9123000D\n\t.word 0x91240025\n\t.word 0x00624021\n\t.word 0x91230019\n\t.word 0x00822021\n\t.word 0x00621821\n\t.word 0x01031025\n\t.word 0x00441025\n\t.word 0x28420100\n\t.word 0x1440000E\n\t.word 0x00000000\n\t.word 0x91420032\n\t.word 0x00000000\n\t.word 0x01021023\n\t.word 0xA122000D\n\t.word 0x91420032\n\t.word 0x00000000\n\t.word 0x00621023\n\t.word 0xA1220019\n\t.word 0x91420032\n\t.word 0x00000000\n\t.word 0x00821023\n\t.word 0x08068A90\n\t.word 0xA1220025\n\t.L801A2A34:\n\t.word 0xA128000D\n\t.word 0xA1230019\n\t.word 0xA1240025\n\t.L801A2A40:\n\t.word 0x24E70028\n\t.word 0x00E04021\n\t.word 0x01206021\n\t.word 0x25290034\n\t.word 0x24020002\n\t.word 0xA1020003\n\t.word 0x25420024\n\t.word 0x10400016\n\t.word 0x24E7000C\n\t.word 0x3C03E200\n\t.word 0x91440026\n\t.word 0x91420024\n\t.word 0x000420C2\n\t.word 0x000423C0\n\t.word 0x000210C2\n\t.word 0x00021280\n\t.word 0x00431025\n\t.word 0x00822025\n\t.word 0x8543002A\n\t.word 0x85420028\n\t.word 0x00031823\n\t.word 0x00031880\n\t.word 0x306303E0\n\t.word 0x00832025\n\t.word 0x00021023\n\t.word 0x304200FF\n\t.word 0x000210C3\n\t.word 0x00822025\n\t.word 0x08068AAF\n\t.word 0xAD040004\n\t.L801A2AB8:\n\t.word 0xAD000004\n\t.L801A2ABC:\n\t.word 0x8D030000\n\t.word 0x2529000C\n\t.word 0xAD000008\n\t.word 0x8D620000\n\t.word 0x006F1824\n\t.word 0x004D1024\n\t.word 0x00621825\n\t.word 0x010D1024\n\t.word 0xAD030000\n\t.word 0x00E04021\n\t.word 0x8D630000\n\t.word 0x00000000\n\t.word 0x006F1824\n\t.word 0x00621825\n\t.word 0xAD630000\n\t.word 0x8D820000\n\t.word 0x006D1824\n\t.word 0x004F1024\n\t.word 0x00431025\n\t.word 0xAD820000\n\t.word 0x8D630000\n\t.word 0x018D1024\n\t.word 0x006F1824\n\t.word 0x00621825\n\t.word 0x24020002\n\t.word 0xAD630000\n\t.word 0xA1020003\n\t.word 0x2542002C\n\t.word 0x10400016\n\t.word 0x24E7000C\n\t.word 0x3C03E200\n\t.word 0x9144002E\n\t.word 0x9142002C\n\t.word 0x000420C2\n\t.word 0x000423C0\n\t.word 0x000210C2\n\t.word 0x00021280\n\t.word 0x00431025\n\t.word 0x00822025\n\t.word 0x85430032\n\t.word 0x85420030\n\t.word 0x00031823\n\t.word 0x00031880\n\t.word 0x306303E0\n\t.word 0x00832025\n\t.word 0x00021023\n\t.word 0x304200FF\n\t.word 0x000210C3\n\t.word 0x00822025\n\t.word 0x08068AE3\n\t.word 0xAD040004\n\t.L801A2B88:\n\t.word 0xAD000004\n\t.L801A2B8C:\n\t.word 0x8D030000\n\t.word 0xAD000008\n\t.word 0x8D620000\n\t.word 0x006F1824\n\t.word 0x004D1024\n\t.word 0x00621825\n\t.word 0xAD030000\n\t.word 0x8D620000\n\t.word 0x08068AF7\n\t.word 0x010D1824\n\t.L801A2BB4:\n\t.word 0x25290028\n\t.word 0x8CE30000\n\t.word 0x8D620000\n\t.word 0x006F1824\n\t.word 0x004D1024\n\t.word 0x00621825\n\t.word 0xACE30000\n\t.word 0x00ED1824\n\t.word 0x8D620000\n\t.word 0x24E70028\n\t.L801A2BDC:\n\t.word 0x004F1024\n\t.word 0x00431025\n\t.word 0xAD620000\n\t.L801A2BE8:\n\t.word 0x24A50001\n\t.word 0x25CE001C\n\t.word 0x00A6102A\n\t.word 0x1440FEAB\n\t.word 0x2718001C\n\t.L801A2BFC:\n\t.word 0xAD580034\n\t.word 0x00E01021\n\t.word 0x8FB20008\n\t.word 0x8FB10004\n\t.word 0x8FB00000\n\t.word 0x27BD0010\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x5C8 */

#include "common.h"

s32 func_801A2C1C__impl(void *a0, void *a1, s32 a2, s32 a3) __asm__("func_801A2C1C");
s32 func_801A2C1C__impl(void *a0, void *a1, s32 a2, s32 a3) {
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
        "\t.word 0x08068BC6\n"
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
        "\t.word 0x08068C0D\n"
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
        "\t.word 0x08068C34\n"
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
        "\t.word 0x08068C53\n"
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
        "\t.word 0x08068C87\n"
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
        "\t.word 0x08068C9B\n"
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


extern s32 func_801A0D94__32ac(void *, u32 *, s32, s32) __asm__("func_801A0D94");
extern s32 func_801A1084__32ac(void *, u32 *, s32, s32) __asm__("func_801A1084");
extern s32 func_801A13CC__32ac(void *, u32 *, s32, s32) __asm__("func_801A13CC");
extern s32 func_801A1954__32ac(void *, u32 *, s32, s32) __asm__("func_801A1954");
extern s32 func_801A1F7C__32ac(void *, u32 *, s32, s32) __asm__("func_801A1F7C");
extern s32 func_801A22A8__32ac(void *, u32 *, s32, s32) __asm__("func_801A22A8");
extern s32 func_801A2654__32ac(void *, u32 *, s32, s32) __asm__("func_801A2654");
extern s32 func_801A2C1C__32ac(void *, u32 *, s32, s32) __asm__("func_801A2C1C");

s32 func_801A32AC(Build34 *arg0, u32 *arg1, s32 arg2, s32 arg3) {
    s32 *v1;

    if (!(arg0->flags & 0x2000)) {
        arg0->verts = (u32 *)((u8 *)arg0->stream + 8);
    }
    v1 = (s32 *)((u8 *)arg0->stream + *(s32 *)arg0->stream);
    arg0->cursor = v1;
    gte_ldfcb(arg0->r, arg0->g, arg0->b);

    v1 = arg0->cursor;
    if (*v1 != 0) {
        arg3 = func_801A0D94__32ac(arg0, arg1, arg2, arg3);
    } else {
        arg0->cursor = v1 + 1;
    }

    v1 = arg0->cursor;
    if (*v1 != 0) {
        arg3 = func_801A1084__32ac(arg0, arg1, arg2, arg3);
    } else {
        arg0->cursor = v1 + 1;
    }

    v1 = arg0->cursor;
    if (*v1 != 0) {
        arg3 = func_801A13CC__32ac(arg0, arg1, arg2, arg3);
    } else {
        arg0->cursor = v1 + 1;
    }

    v1 = arg0->cursor;
    if (*v1 != 0) {
        arg3 = func_801A1954__32ac(arg0, arg1, arg2, arg3);
    } else {
        arg0->cursor = v1 + 1;
    }

    v1 = arg0->cursor;
    if (*v1 != 0) {
        arg3 = func_801A1F7C__32ac(arg0, arg1, arg2, arg3);
    } else {
        arg0->cursor = v1 + 1;
    }

    v1 = arg0->cursor;
    if (*v1 != 0) {
        arg3 = func_801A22A8__32ac(arg0, arg1, arg2, arg3);
    } else {
        arg0->cursor = v1 + 1;
    }

    v1 = arg0->cursor;
    if (*v1 != 0) {
        arg3 = func_801A2654__32ac(arg0, arg1, arg2, arg3);
    } else {
        arg0->cursor = v1 + 1;
    }

    v1 = arg0->cursor;
    if (*v1 != 0) {
        arg3 = func_801A2C1C__32ac(arg0, arg1, arg2, arg3);
    } else {
        arg0->cursor = v1 + 1;
    }
    return arg3;
}

void func_801A34D8(s32 *arg0, s32 arg1, s32 arg2) {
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

void func_801A34FC(s16 angle, RotMatDecomp *m) {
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

void func_801A3578(s16 angle, RotMatDecomp *m) {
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

void func_801A35F8(s16 angle, RotMatDecomp *m) {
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

void func_801A3674(SVECTOR *angles, MATRIX *out) {
    MATRIX a;
    MATRIX b;
    MATRIX c;
    MATRIX d;

    func_801A35F8(angles->vz, (RotMatDecomp *)&a);
    func_801A34FC(angles->vx, (RotMatDecomp *)&b);
    MulMatrix0(&a, &b, &d);
    func_801A3578(angles->vy, (RotMatDecomp *)&c);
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

void func_801A3704(Fam1Src *arg0, Fam1Dst *arg1) {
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

void func_801A3828(SVECTOR *angles, MATRIX *out) {
    MATRIX a;
    MATRIX b;
    MATRIX c;
    MATRIX d;

    func_801A3578(angles->vy, (RotMatDecomp *)&a);
    func_801A34FC(angles->vx, (RotMatDecomp *)&b);
    MulMatrix0(&a, &b, &d);
    func_801A35F8(angles->vz, (RotMatDecomp *)&c);
    MulMatrix0(&d, &c, out);
}

typedef struct {
    s32 pad0;
    s32 count;
} GpfBlendHead;

void func_801A38B8(GpfBlendHead *arg0, s32 arg1, s32 arg2, s32 arg3, s16 *outArg) {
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

__asm__(".globl func_801A39BC\nfunc_801A39BC:\n\t.word 0x27BDFF78\n\t.word 0xAFB3007C\n\t.word 0x00809821\n\t.word 0xAFB20078\n\t.word 0x00A09021\n\t.word 0xAFBF0080\n\t.word 0xAFB10074\n\t.word 0xAFB00070\n\t.word 0x8643001C\n\t.word 0x8E420018\n\t.word 0x00000000\n\t.word 0x00431025\n\t.word 0x10400136\n\t.word 0x00C08821\n\t.word 0x86420024\n\t.word 0x00000000\n\t.word 0x28421000\n\t.word 0x14400005\n\t.word 0x00000000\n\t.word 0x8E420020\n\t.word 0x00000000\n\t.word 0x1040012D\n\t.word 0x00000000\n\t.L801A3A18:\n\t.word 0x0C02CDA6\n\t.word 0x2404006C\n\t.word 0x86430002\n\t.word 0x8E640000\n\t.word 0x00031880\n\t.word 0x00641821\n\t.word 0x8C630008\n\t.word 0x00408021\n\t.word 0x00832021\n\t.word 0xAE040000\n\t.word 0x86450028\n\t.word 0x8646002A\n\t.word 0x00000000\n\t.word 0x14A60005\n\t.word 0x00000000\n\t.word 0x10C00010\n\t.word 0x00000000\n\t.word 0x08068EA8\n\t.word 0x00000000\n\t.L801A3A64:\n\t.word 0x86470026\n\t.word 0x00000000\n\t.word 0x14E00006\n\t.word 0x24021000\n\t.word 0x10A00008\n\t.word 0x00000000\n\t.word 0x8C820004\n\t.word 0x08068EAB\n\t.word 0x00A20018\n\t.L801A3A88:\n\t.word 0x14E2000E\n\t.word 0x00000000\n\t.word 0x14C00003\n\t.word 0x00000000\n\t.L801A3A98:\n\t.word 0x08068EAF\n\t.word 0x2484000C\n\t.L801A3AA0:\n\t.word 0x8C820004\n\t.word 0x00000000\n\t.word 0x00C20018\n\t.L801A3AAC:\n\t.word 0x00004012\n\t.word 0x000810C0\n\t.word 0x2442000C\n\t.word 0x00822021\n\t.L801A3ABC:\n\t.word 0x08068EBA\n\t.word 0xAE040004\n\t.L801A3AC4:\n\t.word 0x8E220034\n\t.word 0x00000000\n\t.word 0xAFA20010\n\t.word 0x8E040000\n\t.word 0x0C068E2E\n\t.word 0x00000000\n\t.word 0x8E220034\n\t.word 0x00000000\n\t.word 0xAE020004\n\t.L801A3AE8:\n\t.word 0x8E420004\n\t.word 0x3C030004\n\t.word 0x00431024\n\t.word 0x10400005\n\t.word 0x26440010\n\t.word 0x0C068E0A\n\t.word 0x27A50018\n\t.word 0x08068EC5\n\t.word 0x00000000\n\t.L801A3B0C:\n\t.word 0x0C068D9D\n\t.word 0x27A50018\n\t.L801A3B14:\n\t.word 0x96440008\n\t.word 0x00000000\n\t.word 0xA7A40038\n\t.word 0x9645000A\n\t.word 0x00000000\n\t.word 0xA7A5003A\n\t.word 0x9646000C\n\t.word 0x00000000\n\t.word 0xA7A6003C\n\t.word 0x8E430004\n\t.word 0x00000000\n\t.word 0x30621000\n\t.word 0x10400020\n\t.word 0x3C08801D\n\t.word 0x2508374C\n\t.word 0x8D0C0000\n\t.word 0x8D0D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8D0C0008\n\t.word 0x8D0D000C\n\t.word 0x8D0E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x27A20038\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A486012\n\t.word 0x27A20040\n\t.word 0xE8590000\n\t.word 0xE85A0004\n\t.word 0xE85B0008\n\t.word 0x3C04801D\n\t.word 0x2484374C\n\t.word 0x8FA20040\n\t.word 0x8FA30044\n\t.word 0x8FA60048\n\t.word 0x27A50018\n\t.word 0xAFA2002C\n\t.word 0xAFA30030\n\t.word 0x08068F17\n\t.word 0xAFA60034\n\t.L801A3BC8:\n\t.word 0x30620200\n\t.word 0x1040000A\n\t.word 0x00041400\n\t.word 0x00021403\n\t.word 0xAFA2002C\n\t.word 0x00051400\n\t.word 0x00021403\n\t.word 0xAFA20030\n\t.word 0x00061400\n\t.word 0x00021403\n\t.word 0x08068F19\n\t.word 0xAFA20034\n\t.L801A3BF8:\n\t.word 0xA7A40038\n\t.word 0xA7A5003A\n\t.word 0xA7A6003C\n\t.word 0x8E2C0000\n\t.word 0x8E2D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8E2C0008\n\t.word 0x8E2D000C\n\t.word 0x8E2E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x27A20038\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A486012\n\t.word 0x27A2002C\n\t.word 0xE8590000\n\t.word 0xE85A0004\n\t.word 0xE85B0008\n\t.word 0x02202021\n\t.word 0x27A50018\n\t.L801A3C5C:\n\t.word 0x0C0100DD\n\t.word 0x00000000\n\t.L801A3C64:\n\t.word 0x8FA2002C\n\t.word 0x8E230014\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAFA2002C\n\t.word 0x8FA20030\n\t.word 0x8E230018\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAFA20030\n\t.word 0x8FA20034\n\t.word 0x8E23001C\n\t.word 0x3C041000\n\t.word 0x00431021\n\t.word 0xAFA20034\n\t.word 0x8E420018\n\t.word 0x34841000\n\t.word 0x14440005\n\t.word 0x24021000\n\t.word 0x8643001C\n\t.word 0x00000000\n\t.word 0x10620021\n\t.word 0x00000000\n\t.L801A3CC0:\n\t.word 0x8E420004\n\t.word 0x00000000\n\t.word 0x30420100\n\t.word 0x10400012\n\t.word 0x27A50050\n\t.word 0x96420018\n\t.word 0x00000000\n\t.word 0xA7A20050\n\t.word 0x9642001A\n\t.word 0x27A40018\n\t.word 0xA7A20058\n\t.word 0x9642001C\n\t.word 0xA7A0005A\n\t.word 0xA7A00054\n\t.word 0xA7A0005E\n\t.word 0xA7A00052\n\t.word 0xA7A0005C\n\t.word 0xA7A00056\n\t.word 0x0C010099\n\t.word 0xA7A20060\n\t.word 0x08068F50\n\t.word 0x00000000\n\t.L801A3D18:\n\t.word 0x86420018\n\t.word 0x00000000\n\t.word 0xAFA20040\n\t.word 0x8642001A\n\t.word 0x27A40018\n\t.word 0xAFA20044\n\t.word 0x8642001C\n\t.word 0x27A50040\n\t.word 0x0C010159\n\t.word 0xAFA20048\n\t.L801A3D40:\n\t.word 0x0C0101A9\n\t.word 0x27A40018\n\t.word 0x0C0101CD\n\t.word 0x27A40018\n\t.word 0x24022030\n\t.word 0xAE02001C\n\t.word 0x86420024\n\t.word 0x00000000\n\t.word 0x10400008\n\t.word 0xAE02000C\n\t.word 0x8E02001C\n\t.word 0x00000000\n\t.word 0x344200C0\n\t.word 0xAE02001C\n\t.word 0x8E420020\n\t.word 0x00000000\n\t.word 0xAE020008\n\t.L801A3D84:\n\t.word 0x8622002C\n\t.word 0x24040100\n\t.word 0xA6000022\n\t.word 0xA6000020\n\t.word 0xA6000026\n\t.word 0xA6000024\n\t.word 0xA604002A\n\t.word 0xA6040028\n\t.word 0xAE020018\n\t.word 0x86430002\n\t.word 0x8E220020\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x90430000\n\t.word 0x24020031\n\t.word 0x10620007\n\t.word 0x28620032\n\t.word 0x14400011\n\t.word 0x24020032\n\t.word 0x10620007\n\t.word 0x24020080\n\t.word 0x08068F84\n\t.word 0x00000000\n\t.L801A3DE0:\n\t.word 0x24020080\n\t.word 0xA600002C\n\t.word 0x08068F7E\n\t.word 0xA600002E\n\t.L801A3DF0:\n\t.word 0xA600002C\n\t.word 0xA602002E\n\t.L801A3DF8:\n\t.word 0xA6020032\n\t.word 0xA6040030\n\t.word 0x96220030\n\t.word 0x00000000\n\t.word 0x3042007F\n\t.word 0xA6020022\n\t.L801A3E10:\n\t.word 0x8E220024\n\t.word 0x00000000\n\t.word 0x10400011\n\t.word 0x00000000\n\t.word 0x8622002E\n\t.word 0x00000000\n\t.word 0xAE020018\n\t.word 0x86430002\n\t.word 0x8E220024\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x90430000\n\t.word 0x24020031\n\t.word 0x14620006\n\t.word 0x240208FC\n\t.word 0x8E03001C\n\t.word 0xAE02000C\n\t.word 0xAE000008\n\t.word 0x346300C0\n\t.word 0xAE03001C\n\t.L801A3E60:\n\t.word 0x8E240028\n\t.word 0x00000000\n\t.word 0x1080000C\n\t.word 0x00000000\n\t.word 0x86420002\n\t.word 0x00000000\n\t.word 0x00821021\n\t.word 0x90430000\n\t.word 0x24020031\n\t.word 0x14620006\n\t.word 0x02002021\n\t.word 0x02602021\n\t.word 0x02402821\n\t.word 0x0C0695DB\n\t.word 0x02003021\n\t.L801A3E9C:\n\t.word 0x02002021\n\t.L801A3EA0:\n\t.word 0x24060002\n\t.word 0x3C10801D\n\t.word 0x3C028010\n\t.word 0x8C45A5E8\n\t.word 0x8E073728\n\t.word 0x0C068CAB\n\t.word 0x24A50044\n\t.word 0x2404006C\n\t.word 0x0C02CDAE\n\t.word 0xAE023728\n\t.L801A3EC8:\n\t.word 0x8FBF0080\n\t.word 0x8FB3007C\n\t.word 0x8FB20078\n\t.word 0x8FB10074\n\t.word 0x8FB00070\n\t.word 0x27BD0088\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x52C */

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

void func_801A3EE8(EffectPoseModel *model, s32 *out, s32 size) {
    EffectPoseParts *parts;
    EffectPosePart *part;
    s32 *offset;
    s32 *slot;
    s32 count;
    s32 flags;
    s32 i;

    func_801A34D8(out, 0, size >> 2);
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

void func_801A4068(s32 key, s32 *table, s16 *out) {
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

void func_801A40D0(s32 key, s32 *table, s32 *out) {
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

#ifndef EFFECT_POSE_KEY0
#define EFFECT_POSE_KEY0 0x1
#endif
#ifndef EFFECT_POSE_VEL0
#define EFFECT_POSE_VEL0 0x2
#endif
#ifndef EFFECT_POSE_ACC0
#define EFFECT_POSE_ACC0 0x4
#endif
s32 *func_801A4138(s32 flags, u8 *base, s32 **cursorPtr, s32 *slot, s32 key, s16 *out) {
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
        func_801A40D0(key, (s32 *)(base + *cursor++), slot);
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
        func_801A40D0(key, (s32 *)(base + *cursor++), slot);
        slot += 3;
    } else if (flags & EFFECT_POSE_ACC0) {
        slot += 3;
    }
    if (flags & EFFECT_POSE_ACC0) {
        func_801A40D0(key, (s32 *)(base + *cursor++), slot);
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
s32 func_801A4328(s32 *pose, W6S4PartFn fn, W6S4Req *req) {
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
        func_801A34D8((s32 *)&part, 0, sizeof(part) / sizeof(s32));
        entry = (u8 *)script + *offsets++;
        part.index = i;
        part.scale[2] = ONE;
        part.scale[1] = ONE;
        part.scale[0] = ONE;
        cursor = (s32 *)entry;
        part.unk004 = *cursor++;
        part.mesh = (u8)part.unk004;
        flags = *cursor++;
        slot = func_801A4138(flags, entry, &cursor, slot, pose[1],
                                     part.pos);
        slot = func_801A4138(flags >> 3, entry, &cursor, slot, pose[1],
                                     part.rot);
        slot = func_801A4138(flags >> 6, entry, &cursor, slot, pose[1],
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
            func_801A4068(pose[1], (s32 *)(entry + *cursor++),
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
            func_801A4068(pose[1], (s32 *)(entry + *cursor++),
                                 (s16 *)slot);
            slot += 2;
        } else if (flags & EFFECT_POSE_ACC3) {
            slot += 2;
        }
        if (flags & EFFECT_POSE_ACC3) {
            func_801A4068(pose[1], (s32 *)(entry + *cursor++),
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

void func_801A48E4(u8 *arg0) {
    extern u8 *D_801D376C;
    u8 *p;
    D_801D376C = arg0;
    arg0[0] = 0;
    D_801D376C[1] = 0;
    p = D_801D376C;
    p[4] = 0;
    p[3] = 0;
    D_801D376C[2] = 1;
}

extern u8 *D_801D376C;

extern void func_800BB084__r9(u8 *) __asm__("func_800BB084");
extern void func_800C49A8__r9(s32, u8 *) __asm__("func_800C49A8");

void func_801A491C(void) {
    s16 temp_a0;
    s32 temp_off;
    u8 *temp_s0;

    temp_off = *(u8 *)(D_801D376C + 4) * 8 + 8;
    temp_s0 = D_801D376C + temp_off;
    temp_a0 = *(s16 *)(temp_s0 + 0);
    if (temp_a0 < 3) {
        func_800BB084__r9((u8 *)(s32)*(s32 *)(temp_s0 + 4));
        *(u8 *)(D_801D376C + 1) = *(u8 *)(temp_s0 + 0);
    } else if (temp_a0 < 5) {
        *(u8 *)(D_801D376C + 2) = 0;
        func_800C49A8__r9(*(s32 *)(temp_s0 + 4), D_801D376C + 2);
        *(u8 *)(D_801D376C + 1) = *(u8 *)(temp_s0 + 0) - 3;
    } else {
        *(u8 *)(D_801D376C + 1) = 0;
    }
    *(u8 *)(D_801D376C + 4) = *(u8 *)(D_801D376C + 4) + 1;
    *(u8 *)(D_801D376C + 0) = 0;
}

extern u8 * D_801D376C;

void func_801A49EC(s16 arg0, s32 arg1, s16 arg2) {
    u8 *p = D_801D376C;
    u32 idx = *(u8 *)(p + 3);
    u32 off = idx * 8 + 8;
    u8 *q = p + off;
    *(u8 *)(p + 3) = idx + 1;
    *(u16 *)(q + 0) = arg2;
    *(u16 *)(q + 2) = arg0;
    *(u32 *)(q + 4) = arg1;
}


void func_801A4A24(void) {
    u8 v1, v2;
    u8 *e;

    if (D_801D376C[0] == 0) {
        if (D_801D376C[4] < D_801D376C[3]) {
            v1 = D_801D376C[1];
            e = D_801D376C + ((D_801D376C[4] * 8) + 8);
            if (v1 != 0) {
                D_801D376C[1] = v1 - 1;
            } else {
                func_8009B5C4(*(s16 *)(e + 2), *(s32 *)(e + 4), 0, &func_801A491C);
                D_801D376C[0] = 1;
                return;
            }
        } else {
            v2 = D_801D376C[1];
            if (v2 != 0) {
                D_801D376C[1] = v2 - 1;
            }
        }
    }
}


extern u8 *D_801D376C__a020c __asm__("D_801D376C");
extern void func_801A4A24__a020c(void) __asm__("func_801A4A24");
s32 func_801A4AD0__impl(void) __asm__("func_801A4AD0");
s32 func_801A4AD0__impl(void) {
    u8 *p = D_801D376C__a020c;
    if ((p[3] != p[4]) || (p[0] != 0) || (p[2] == 0) || (p[1] != 0)) {
        func_801A4A24__a020c();
        return 1;
    }
    p[4] = 0;
    p[3] = 0;
    D_801D376C__a020c[2] = 1;
    return 0;
}

s32 func_801A4B58(s32 arg0) {
    s32 flag = 0;

    if (((arg0 < D_801D376C[4]) && (D_801D376C[2] != 0) && (D_801D376C[1] == 0)) ||
        ((arg0 + 1) < D_801D376C[4])) {
        flag = 1;
    }
    if (flag == 0) {
        func_801A4A24();
    }
    return flag;
}

s32 func_801A4BEC(s32 arg0) {
    s32 flag = 0;

    if (((arg0 < D_801D376C[4]) && (D_801D376C[2] != 0) && (D_801D376C[1] == 0)) ||
        ((arg0 + 1) < D_801D376C[4])) {
        flag = 1;
    }
    if (flag == 0) {
        func_801A4A24();
    }
    return flag;
}

extern u8 D_801D3770[];
extern u8 D_800EF2D0[];

void func_801A4C80(void) {
    s32 i = 0;
    u8 *dst = D_801D3770;
    u8 *src = D_800EF2D0;
    for (; i < 7; src += 0x9C, i++, dst += 4) {
        *(u32 *)dst = *(u16 *)src;
    }
}

void func_801A4CB8(void) {
    extern u8 D_800EF2D0[];
    s32 var_a1;
    u16 *var_a0;
    u16 temp_v1;
    u8 *base;

    base = D_800EF2D0;
    var_a1 = 3;
    var_a0 = (u16 *)(base + 0x1D4);
    do {
        temp_v1 = *var_a0;
        if (temp_v1 & 2) {
            *var_a0 = temp_v1 | 4;
        }
        var_a1 += 1;
        var_a0 += 0x4E;
    } while (var_a1 < 7);
}

void func_801A4CF8(void) {

    s32 var_a2;
    u16 *var_a0;
    u16 *var_a1;
    u8 *base;
    u8 *src;
    u16 temp_v1;

    base = ((u8 *)D_800EF2D0);
    src = ((u8 *)D_801D3770);
    var_a2 = 3;
    var_a0 = (u16 *)(base + 0x1D4);
    var_a1 = (u16 *)(src + 0xC);
    do {
        temp_v1 = *var_a0;
        if (temp_v1 & 2) {
            *var_a0 = (temp_v1 & 0xFFFB) | (*var_a1 & 4);
        }
        var_a0 += 0x4E;
        var_a2 += 1;
        var_a1 += 2;
    } while (var_a2 < 7);
}

__asm__(".globl func_801A4D58\nfunc_801A4D58:\n\t.word 0x27BDFFC8\n\t.word 0xAFB1001C\n\t.word 0x00808821\n\t.word 0xAFB20020\n\t.word 0x00A09021\n\t.word 0xAFB00018\n\t.word 0x00C08021\n\t.word 0x2404005C\n\t.word 0xAFBF0034\n\t.word 0xAFB60030\n\t.word 0xAFB5002C\n\t.word 0xAFB40028\n\t.word 0x0C02CDA6\n\t.word 0xAFB30024\n\t.word 0x02202021\n\t.word 0x24060004\n\t.word 0x3C168010\n\t.word 0x3C158010\n\t.word 0x0040A021\n\t.word 0x26330060\n\t.word 0x8EC5A5E8\n\t.word 0x8EA7A5F0\n\t.word 0x0C02F018\n\t.word 0x24A5FF44\n\t.word 0x02402021\n\t.word 0x02802821\n\t.word 0x0C01049D\n\t.word 0xAEA2A5F0\n\t.word 0x86020000\n\t.word 0x26240040\n\t.word 0xAE820014\n\t.word 0x86020002\n\t.word 0x02802821\n\t.word 0xAE820018\n\t.word 0x86020004\n\t.word 0x02803021\n\t.word 0x0C00FF09\n\t.word 0xAE82001C\n\t.word 0x3C04800F\n\t.word 0x248402C8\n\t.word 0x02802821\n\t.word 0x0C00FF09\n\t.word 0x02803021\n\t.word 0x02802021\n\t.word 0x02002821\n\t.word 0x0C010121\n\t.word 0x26860020\n\t.word 0x02602021\n\t.word 0x02802821\n\t.word 0x8E820014\n\t.word 0x8E830020\n\t.word 0x8E860024\n\t.word 0x8E870028\n\t.word 0x00431023\n\t.word 0xAE820014\n\t.word 0x8E820018\n\t.word 0x8E83001C\n\t.word 0x00461023\n\t.word 0x00671823\n\t.word 0xAE820018\n\t.word 0x0C02F46D\n\t.word 0xAE83001C\n\t.word 0x24020140\n\t.word 0xA6820048\n\t.word 0x3C02800F\n\t.word 0x8C43085C\n\t.word 0x240200D8\n\t.word 0x26920030\n\t.word 0xA6800044\n\t.word 0xA6800046\n\t.word 0xA682004A\n\t.word 0xAE830034\n\t.word 0x8E220028\n\t.word 0x02402821\n\t.word 0xAE800058\n\t.word 0xAE82004C\n\t.word 0x3C028010\n\t.word 0x8E23007C\n\t.word 0x8C42A4FC\n\t.word 0x8EA4A5F0\n\t.word 0x8EC6A5E8\n\t.word 0x24070004\n\t.word 0xAE830050\n\t.word 0xAE820040\n\t.word 0xAFA40010\n\t.word 0x8E640004\n\t.word 0x0C02EC6D\n\t.word 0x24C60044\n\t.word 0x02602021\n\t.word 0x0C02F108\n\t.word 0xAEA2A5F0\n\t.word 0x8E300078\n\t.word 0x00000000\n\t.word 0x12000010\n\t.word 0x02002021\n\t.word 0x02802821\n\t.word 0x2402FFFF\n\t.word 0x0C02F46D\n\t.word 0xACA20050\n\t.word 0x02402821\n\t.word 0x8EA2A5F0\n\t.word 0x8EC6A5E8\n\t.word 0x24070004\n\t.word 0xAFA20010\n\t.word 0x8E040004\n\t.word 0x0C02EC6D\n\t.word 0x24C60044\n\t.word 0x02002021\n\t.word 0x0C02F108\n\t.word 0xAEA2A5F0\n\t.L801A4F10:\n\t.word 0x0C02CDAE\n\t.word 0x2404005C\n\t.word 0x8FBF0034\n\t.word 0x8FB60030\n\t.word 0x8FB5002C\n\t.word 0x8FB40028\n\t.word 0x8FB30024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0038\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1EC */

s32 func_801A4D58(u16 *, s32 *, s32 *);                   /* extern */
extern u16 *D_801D36D4;
extern s32 D_801D3740;

void func_801A4F44(void) {
    func_801A4D58(D_801D36D4, &D_801D3740, &D_801D3740);
    *D_801D36D4 |= 4;
}

__asm__(".globl func_801A4F94\nfunc_801A4F94:\n\t.word 0x27BDFFE0\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFB20018\n\t.word 0x00A09021\n\t.word 0xAFB10014\n\t.word 0x00C08821\n\t.word 0x02201821\n\t.word 0x24020005\n\t.word 0xAFBF001C\n\t.L801A4FBC:\n\t.word 0xAC600000\n\t.word 0x2442FFFF\n\t.word 0x1440FFFD\n\t.word 0x24630004\n\t.word 0x0C00FB59\n\t.word 0x02002021\n\t.word 0x00520018\n\t.word 0x02002021\n\t.word 0x00003812\n\t.word 0x0C00FB8D\n\t.word 0x00078303\n\t.word 0x00520018\n\t.word 0xA630000C\n\t.word 0x00108023\n\t.word 0xA6320008\n\t.word 0xA6300004\n\t.word 0x00003812\n\t.word 0x00071303\n\t.word 0xA6220000\n\t.word 0xA6220010\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x94 */

__asm__(".globl func_801A5028\nfunc_801A5028:\n\t.word 0x27BDFFD8\n\t.word 0xAFB3001C\n\t.word 0x00809821\n\t.word 0x24040098\n\t.word 0xAFBF0020\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0x0C02CDA6\n\t.word 0xAFB00010\n\t.word 0x00408821\n\t.word 0x26320078\n\t.word 0x02403021\n\t.word 0x8264001D\n\t.word 0x86650020\n\t.word 0x0C0693E5\n\t.word 0x00042100\n\t.word 0x26300058\n\t.word 0x9264001C\n\t.word 0x02002821\n\t.word 0x00042600\n\t.word 0x0C068D3F\n\t.word 0x00042503\n\t.word 0x02002021\n\t.word 0x0C010099\n\t.word 0x02402821\n\t.word 0x3C04800F\n\t.word 0x8662000C\n\t.word 0x248402C8\n\t.word 0xAE22006C\n\t.word 0x8662000E\n\t.word 0x02002821\n\t.word 0xAE220070\n\t.word 0x86620010\n\t.word 0x02003021\n\t.word 0x0C00FF09\n\t.word 0xAE220074\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x02202021\n\t.word 0x3C02801B\n\t.word 0x2442B424\n\t.word 0x3C10801D\n\t.word 0xAC820000\n\t.word 0x3C028010\n\t.word 0x8C45A5E8\n\t.word 0x8E073728\n\t.word 0x24060002\n\t.word 0xAC80001C\n\t.word 0x0C032F1A\n\t.word 0x24A50044\n\t.word 0x24040098\n\t.word 0x0C02CDAE\n\t.word 0xAE023728\n\t.word 0x9262001B\n\t.word 0x00000000\n\t.word 0x2442FFFF\n\t.word 0xA262001B\n\t.word 0x00021600\n\t.word 0x1040002F\n\t.word 0x24020002\n\t.word 0x9262001C\n\t.word 0x9264001E\n\t.word 0x9263001D\n\t.word 0x9265001F\n\t.word 0x00441021\n\t.word 0xA262001C\n\t.word 0x9662000C\n\t.word 0x96640012\n\t.word 0x00651821\n\t.word 0xA263001D\n\t.word 0x9663000E\n\t.word 0x96650014\n\t.word 0x00441021\n\t.word 0xA662000C\n\t.word 0x96620010\n\t.word 0x00651821\n\t.word 0xA663000E\n\t.word 0x96630016\n\t.word 0x8664000E\n\t.word 0x00431021\n\t.word 0x04800006\n\t.word 0xA6620010\n\t.word 0x86620014\n\t.word 0x00000000\n\t.word 0x00021023\n\t.word 0x00021043\n\t.word 0xA6620014\n\t.L801A518C:\n\t.word 0x00001021\n\t.word 0x92640018\n\t.word 0x92660019\n\t.word 0x9265001A\n\t.word 0x96630012\n\t.word 0x00042600\n\t.word 0x00042603\n\t.word 0x00063600\n\t.word 0x00063603\n\t.word 0x00052E00\n\t.word 0x00052E03\n\t.word 0x00641821\n\t.word 0xA6630012\n\t.word 0x96630014\n\t.word 0x96640016\n\t.word 0x00661821\n\t.word 0x00852021\n\t.word 0xA6630014\n\t.word 0xA6640016\n\t.L801A51D8:\n\t.word 0x8FBF0020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1D0 */

__asm__(".globl func_801A51F8\nfunc_801A51F8:\n\t.word 0x27BDFFD8\n\t.word 0xAFB3001C\n\t.word 0x00809821\n\t.word 0x24040098\n\t.word 0xAFBF0020\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0x0C02CDA6\n\t.word 0xAFB00010\n\t.word 0x00408821\n\t.word 0x26320078\n\t.word 0x02403021\n\t.word 0x8264001D\n\t.word 0x86650020\n\t.word 0x0C0693E5\n\t.word 0x00042100\n\t.word 0x26300058\n\t.word 0x9264001C\n\t.word 0x02002821\n\t.word 0x00042600\n\t.word 0x0C068D3F\n\t.word 0x00042503\n\t.word 0x02002021\n\t.word 0x0C010099\n\t.word 0x02402821\n\t.word 0x3C04800F\n\t.word 0x8662000C\n\t.word 0x248402C8\n\t.word 0xAE22006C\n\t.word 0x8662000E\n\t.word 0x02002821\n\t.word 0xAE220070\n\t.word 0x86620010\n\t.word 0x02003021\n\t.word 0x0C00FF09\n\t.word 0xAE220074\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x02202021\n\t.word 0x3C02801B\n\t.word 0x2442B424\n\t.word 0x3C10801D\n\t.word 0xAC820000\n\t.word 0x3C028010\n\t.word 0x8C45A5E8\n\t.word 0x8E073728\n\t.word 0x24060002\n\t.word 0xAC80001C\n\t.word 0x0C032F1A\n\t.word 0x24A50044\n\t.word 0x24040098\n\t.word 0x0C02CDAE\n\t.word 0xAE023728\n\t.word 0x9262001B\n\t.word 0x00000000\n\t.word 0x2442FFFF\n\t.word 0xA262001B\n\t.word 0x00021600\n\t.word 0x10400028\n\t.word 0x00001021\n\t.word 0x92670018\n\t.word 0x92690019\n\t.word 0x9268001A\n\t.word 0x9263001C\n\t.word 0x9265001E\n\t.word 0x9264001D\n\t.word 0x9266001F\n\t.word 0x00073E00\n\t.word 0x00073E03\n\t.word 0x00094E00\n\t.word 0x00094E03\n\t.word 0x00084600\n\t.word 0x00084603\n\t.word 0x00651821\n\t.word 0xA263001C\n\t.word 0x9663000C\n\t.word 0x96650012\n\t.word 0x00862021\n\t.word 0xA264001D\n\t.word 0x9664000E\n\t.word 0x96660014\n\t.word 0x00651821\n\t.word 0xA663000C\n\t.word 0x96630010\n\t.word 0x96650016\n\t.word 0x00862021\n\t.word 0xA664000E\n\t.word 0x96640012\n\t.word 0x00651821\n\t.word 0x00872021\n\t.word 0xA6630010\n\t.word 0x00C01821\n\t.word 0xA6640012\n\t.word 0x00A02021\n\t.word 0x00691821\n\t.word 0x00882021\n\t.word 0xA6630014\n\t.word 0x080694E4\n\t.word 0xA6640016\n\t.L801A538C:\n\t.word 0x24020002\n\t.L801A5390:\n\t.word 0x8FBF0020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1B8 */

__asm__(".globl func_801A53B0\nfunc_801A53B0:\n\t.word 0x27BDFFD8\n\t.word 0xAFB40020\n\t.word 0x0080A021\n\t.word 0xAFB3001C\n\t.word 0x00A09821\n\t.word 0x24040098\n\t.word 0xAFBF0024\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0x0C02CDA6\n\t.word 0xAFB00010\n\t.word 0x00408821\n\t.word 0x26320078\n\t.word 0x02403021\n\t.word 0x8284001D\n\t.word 0x86850020\n\t.word 0x0C0693E5\n\t.word 0x00042100\n\t.word 0x26300058\n\t.word 0x9284001C\n\t.word 0x02002821\n\t.word 0x00042600\n\t.word 0x0C068D3F\n\t.word 0x00042503\n\t.word 0x02002021\n\t.word 0x0C010099\n\t.word 0x02402821\n\t.word 0x3C04800F\n\t.word 0x8682000C\n\t.word 0x248402C8\n\t.word 0xAE22006C\n\t.word 0x8682000E\n\t.word 0x02002821\n\t.word 0xAE220070\n\t.word 0x86820010\n\t.word 0x02003021\n\t.word 0x0C00FF09\n\t.word 0xAE220074\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x02202021\n\t.word 0x3C10801D\n\t.word 0x3C028010\n\t.word 0x8C45A5E8\n\t.word 0x8E073728\n\t.word 0x24060002\n\t.word 0xAC930000\n\t.word 0xAC80001C\n\t.word 0x0C032F1A\n\t.word 0x24A50044\n\t.word 0x24040098\n\t.word 0x0C02CDAE\n\t.word 0xAE023728\n\t.word 0x9282001B\n\t.word 0x00000000\n\t.word 0x2442FFFF\n\t.word 0xA282001B\n\t.word 0x00021600\n\t.word 0x10400028\n\t.word 0x00001021\n\t.word 0x92870018\n\t.word 0x92890019\n\t.word 0x9288001A\n\t.word 0x9283001C\n\t.word 0x9285001E\n\t.word 0x9284001D\n\t.word 0x9286001F\n\t.word 0x00073E00\n\t.word 0x00073E03\n\t.word 0x00094E00\n\t.word 0x00094E03\n\t.word 0x00084600\n\t.word 0x00084603\n\t.word 0x00651821\n\t.word 0xA283001C\n\t.word 0x9683000C\n\t.word 0x96850012\n\t.word 0x00862021\n\t.word 0xA284001D\n\t.word 0x9684000E\n\t.word 0x96860014\n\t.word 0x00651821\n\t.word 0xA683000C\n\t.word 0x96830010\n\t.word 0x96850016\n\t.word 0x00862021\n\t.word 0xA684000E\n\t.word 0x96840012\n\t.word 0x00651821\n\t.word 0x00872021\n\t.word 0xA6830010\n\t.word 0x00C01821\n\t.word 0xA6840012\n\t.word 0x00A02021\n\t.word 0x00691821\n\t.word 0x00882021\n\t.word 0xA6830014\n\t.word 0x08069552\n\t.word 0xA6840016\n\t.L801A5544:\n\t.word 0x24020002\n\t.L801A5548:\n\t.word 0x8FBF0024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1BC */

extern u8 D_801AB5F4__b56c[] __asm__("D_801AB5F4");
extern s32 func_801A53B0__b56c(u8 *arg0, u8 *arg1) __asm__("func_801A53B0");

void func_801A556C(u8 *arg0) {
    func_801A53B0__b56c(arg0, D_801AB5F4__b56c);
}

extern u8 D_801AB85C__b590[] __asm__("D_801AB85C");
extern s32 func_801A53B0__b590(u8 *arg0, u8 *arg1) __asm__("func_801A53B0");

void func_801A5590(u8 *arg0) {
    func_801A53B0__b590(arg0, D_801AB85C__b590);
}

extern u8 D_801ABB14__b5b4[] __asm__("D_801ABB14");

void func_801A55B4(u8 *arg0) {
    func_801A53B0__b590(arg0, D_801ABB14__b5b4);
}

__asm__(".globl func_801A55D8\nfunc_801A55D8:\n\t.word 0x27BDFFC8\n\t.word 0xAFBE0030\n\t.word 0x8FBE0050\n\t.word 0xAFB7002C\n\t.word 0x8FB70054\n\t.word 0xAFB60028\n\t.word 0x8FB60058\n\t.word 0xAFB50024\n\t.word 0x8FB5005C\n\t.word 0xAFB40020\n\t.word 0x8FB40060\n\t.word 0xAFB3001C\n\t.word 0x00809821\n\t.word 0xAFBF0034\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0xAFA5003C\n\t.word 0xAFA60040\n\t.word 0xAFA70044\n\t.word 0x3C04801D\n\t.L801A562C:\n\t.word 0x248436E8\n\t.word 0x0C02CAA1\n\t.word 0x02802821\n\t.word 0x00409021\n\t.word 0x1240003E\n\t.word 0x2402FFEC\n\t.word 0xAE400018\n\t.word 0x0C011F3D\n\t.word 0xA2420019\n\t.word 0x00560018\n\t.word 0x00001812\n\t.word 0x000313C3\n\t.word 0x00551021\n\t.word 0x0C011F3D\n\t.word 0xA6420020\n\t.word 0x005E0018\n\t.word 0x00001812\n\t.word 0x00038BC3\n\t.word 0x0C011F3D\n\t.word 0x02378821\n\t.word 0x00408021\n\t.word 0x0C00FB59\n\t.word 0x02002021\n\t.word 0x00510018\n\t.word 0x02002021\n\t.word 0x00001812\n\t.word 0x0C00FB8D\n\t.word 0x00038303\n\t.word 0x00510018\n\t.word 0x8FA3003C\n\t.word 0x00000000\n\t.word 0x00708021\n\t.word 0xA650000C\n\t.word 0x97A30040\n\t.word 0x00000000\n\t.word 0xA643000E\n\t.word 0x00001812\n\t.word 0x00031303\n\t.word 0x8FA30044\n\t.word 0x00000000\n\t.word 0x00621021\n\t.word 0x0C011F3D\n\t.word 0xA6420010\n\t.word 0x8FA30048\n\t.word 0x00000000\n\t.word 0x00430018\n\t.word 0xA6400016\n\t.word 0xA6400014\n\t.word 0xA6400012\n\t.word 0x00001812\n\t.word 0x000313C3\n\t.word 0x8FA3004C\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x0C011F3D\n\t.word 0xA242001B\n\t.word 0x0C011F3D\n\t.word 0xA242001C\n\t.word 0x0C011F3D\n\t.word 0xA242001D\n\t.word 0x0C011F3D\n\t.word 0xA242001E\n\t.word 0x2673FFFF\n\t.word 0xA242001F\n\t.word 0x2402FFFF\n\t.word 0x1662FFBE\n\t.word 0x3C04801D\n\t.L801A5738:\n\t.word 0x8FBF0034\n\t.word 0x8FBE0030\n\t.word 0x8FB7002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0038\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x194 */

__asm__(".globl func_801A576C\nfunc_801A576C:\n\t.word 0x27BDFFD8\n\t.word 0xAFB1001C\n\t.word 0x00A08821\n\t.word 0xAFBF0024\n\t.word 0xAFB20020\n\t.word 0xAFB00018\n\t.word 0x8C820004\n\t.word 0x00000000\n\t.word 0x28420020\n\t.word 0x1040004D\n\t.word 0x00C09021\n\t.word 0x3C04801D\n\t.word 0x248436E8\n\t.word 0x3C05801A\n\t.word 0x0C02CAA1\n\t.word 0x24A551F8\n\t.word 0x00408021\n\t.word 0x12000045\n\t.word 0x3C02801D\n\t.word 0x24423680\n\t.word 0x86230002\n\t.word 0x8624002A\n\t.word 0x8E460004\n\t.word 0x00031940\n\t.word 0x00621821\n\t.word 0x86220028\n\t.word 0x86270026\n\t.word 0x00621021\n\t.word 0x00641821\n\t.word 0x90440000\n\t.word 0x90650000\n\t.word 0x2602000C\n\t.word 0xAFA20010\n\t.word 0x000420C0\n\t.word 0x00C42021\n\t.word 0x000528C0\n\t.word 0x00C52821\n\t.word 0x24061000\n\t.word 0x0C00FE21\n\t.word 0x00C73023\n\t.word 0x3C02801D\n\t.word 0x8C443748\n\t.word 0x9603000C\n\t.word 0x94820148\n\t.word 0xA600000E\n\t.word 0x00431023\n\t.word 0xA602000C\n\t.word 0x9483014C\n\t.word 0x96040010\n\t.word 0x2402001E\n\t.word 0xAE000018\n\t.word 0xA2020019\n\t.word 0xA6000014\n\t.word 0xA6000016\n\t.word 0x00641823\n\t.word 0xA6030010\n\t.word 0x86220002\n\t.word 0x00000000\n\t.word 0x14400008\n\t.word 0x00000000\n\t.word 0x0C011F3D\n\t.word 0x00000000\n\t.word 0x3042003F\n\t.word 0x2403FFA6\n\t.word 0x00621823\n\t.word 0x08069623\n\t.word 0xA6030012\n\t.L801A5878:\n\t.word 0x0C011F3D\n\t.word 0x00000000\n\t.word 0x3042003F\n\t.word 0x2442005A\n\t.word 0xA6020012\n\t.L801A588C:\n\t.word 0x2402000A\n\t.word 0x0C011F3D\n\t.word 0xA202001B\n\t.word 0x00021300\n\t.word 0x000213C3\n\t.word 0x24420800\n\t.word 0x0C011F3D\n\t.word 0xA6020020\n\t.word 0x0C011F3D\n\t.word 0xA202001C\n\t.word 0x0C011F3D\n\t.word 0xA202001D\n\t.word 0x0C011F3D\n\t.word 0xA202001E\n\t.word 0xA202001F\n\t.L801A58C8:\n\t.word 0x8FBF0024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x178 */

typedef struct {
    u8 pad0[0xC];
    u16 unkC;
    u16 unkE;
    u16 unk10;
    s16 unk12;
    u8 unk14;
    u8 unk15;
    u8 unk16;
    u8 unk17;
} func_801A58E4_Ent;

typedef struct {
    void *unk0;
    u16 unk4;
    u8 pad6[0x1E];
    u16 unk24;
} func_801A58E4_Prim;

s32 func_801A58E4(func_801A58E4_Ent *arg0) {
    func_801A58E4_Prim *prim;
    extern u16 D_801A99BC__58e4 __asm__("D_801A99BC");
    extern s32 D_801D3728__58e4 __asm__("D_801D3728");
    extern u8 *D_800FA5E8__58e4 __asm__("D_800FA5E8");
    extern void *func_800B3698__58e4(s32) __asm__("func_800B3698");
    extern void func_800B36B8__58e4(s32) __asm__("func_800B36B8");
    extern void func_800C96E4__58e4(void *, s16, s32) __asm__("func_800C96E4");
    extern void *func_800C9E10__58e4(void *, void *, s32, void *) __asm__("func_800C9E10");

    u16 *p99 = &D_801A99BC__58e4;
    u16 v99 = *p99;

    func_800C96E4__58e4((void *)((u8 *)arg0 + 0xC), arg0->unk12, -0x89);
    prim = func_800B3698__58e4(0xB4);
    prim->unk0 = (void *)((u8 *)p99 - 8);
    prim->unk4 = v99 - (s8)arg0->unk17;
    prim->unk24 = 0;
    D_801D3728__58e4 = (s32)func_800C9E10__58e4(prim, (void *)((u8 *)D_800FA5E8__58e4 + 0x44), 2, (void *)D_801D3728__58e4);
    func_800B36B8__58e4(0xB4);
    arg0->unk17 = arg0->unk17 - 1;
    if ((s8)arg0->unk17 == 0) {
        return 2;
    }
    arg0->unkC += ((s8)arg0->unk14) << 2;
    arg0->unkE += ((s8)arg0->unk15) << 2;
    arg0->unk10 += ((s8)arg0->unk16) << 2;
    return 0;
}

typedef struct {
    u8 pad0[0xC];
    u16 unkC;
    u16 unkE;
    u16 unk10;
    u16 unk12;
    u8 unk14;
    u8 unk15;
    u8 unk16;
    u8 unk17;
} func_801A59F4_arg0;
typedef struct {
    void *unk0;
    u16 unk4;
    u8 pad6[0x1E];
    u16 unk24;
} func_801A59F4_prim;

extern u16 D_801A99BC;
extern void *D_801D3728;
extern void *D_800FA5E8;
extern void func_800C96E4(void *, s32, s32);
extern void *func_800C9E10(void *, void *, s32, void *);
extern void *func_800B3698(s32);
extern void func_800B36B8(s32);

s32 func_801A59F4(func_801A59F4_arg0 *arg0) {
    func_801A59F4_prim *prim;
    u16 *p99 = &D_801A99BC;
    u16 v99 = *p99;

    func_800C96E4((u8 *)arg0 + 0xC, (s16)arg0->unk12, -((s16)arg0->unk12 >> 2));
    prim = func_800B3698(0xB4);
    prim->unk0 = (void *)((u8 *)p99 - 8);
    prim->unk4 = v99 - (s8)arg0->unk17;
    prim->unk24 = 0;
    D_801D3728 = func_800C9E10(prim, (u8 *)D_800FA5E8 + 0x44, 2, D_801D3728);
    func_800B36B8(0xB4);
    arg0->unk17 = arg0->unk17 - 1;
    if ((s8)arg0->unk17 == 0) {
        return 2;
    }
    arg0->unkC += (s8)arg0->unk14 << 2;
    arg0->unkE += (s8)arg0->unk15 << 2;
    arg0->unk10 += (s8)arg0->unk16 << 2;
    return 0;
}

typedef struct {
    u8 pad0[0xC];
    u16 unkC;
    u16 unkE;
    u16 unk10;
    u16 unk12;
    u8 unk14;
    u8 unk15;
    u8 unk16;
    u8 unk17;
} func_801A5B10_arg0;
typedef struct {
    void *unk0;
    u16 unk4;
    u8 pad6[0x1E];
    u16 unk24;
} func_801A5B10_prim;

extern u8 D_801A9850[];

s32 func_801A5B10(func_801A5B10_arg0 *arg0) {
    u8 *d = D_801A9850;
    u16 v = *(u16 *)d;
    func_801A5B10_prim *prim;
    void *head;

    func_800C96E4((u8 *)arg0 + 0xC, (s16)arg0->unk12, -((s16)arg0->unk12 >> 2));
    prim = func_800B3698(0xB4);
    prim->unk0 = d - 8;
    prim->unk4 = v - (s8)arg0->unk17;
    prim->unk24 = 0;
    head = D_801D3728;
    D_801D3728 = func_800C9E10(prim, (u8 *)D_800FA5E8 + 0x44, 2, head);
    func_800B36B8(0xB4);
    arg0->unk17 = arg0->unk17 - 1;
    if ((s8)arg0->unk17 == 0) {
        return 2;
    }
    arg0->unkC += (s8)arg0->unk14 << 2;
    arg0->unkE += (s8)arg0->unk15 << 2;
    arg0->unk10 += (s8)arg0->unk16 << 2;
    return 0;
}

__asm__(".globl func_801A5C2C\nfunc_801A5C2C:\n\t.word 0x27BDFFC8\n\t.word 0xAFB3001C\n\t.word 0x8FB3004C\n\t.word 0xAFB20018\n\t.word 0x8FB20050\n\t.word 0xAFBE0030\n\t.word 0x8FBE0058\n\t.word 0xAFB7002C\n\t.word 0x8FB7005C\n\t.word 0xAFB60028\n\t.word 0x8FB60060\n\t.word 0xAFB50024\n\t.word 0x8FB50064\n\t.word 0xAFB40020\n\t.word 0x8FB40068\n\t.word 0xAFB10014\n\t.word 0x00808821\n\t.word 0xAFBF0034\n\t.word 0xAFB00010\n\t.word 0xAFA5003C\n\t.word 0xAFA60040\n\t.word 0xAFA70044\n\t.word 0x3C04801D\n\t.L801A5C88:\n\t.word 0x248436D8\n\t.word 0x0C02CAA1\n\t.word 0x02802821\n\t.word 0x00408021\n\t.word 0x1200002D\n\t.word 0x00000000\n\t.word 0x0C011F3D\n\t.word 0x2631FFFF\n\t.word 0x00530018\n\t.word 0x00001812\n\t.word 0x000313C3\n\t.word 0x8FA30040\n\t.word 0x00000000\n\t.word 0x00621021\n\t.word 0x00521021\n\t.word 0x0C011F3D\n\t.word 0xA602000C\n\t.word 0x00530018\n\t.word 0x00001812\n\t.word 0x000313C3\n\t.word 0x8FA30044\n\t.word 0x00000000\n\t.word 0x00621021\n\t.word 0x00521021\n\t.word 0x0C011F3D\n\t.word 0xA602000E\n\t.word 0x00530018\n\t.word 0x00001812\n\t.word 0x000313C3\n\t.word 0x8FA30048\n\t.word 0x00000000\n\t.word 0x00621021\n\t.word 0x00521021\n\t.word 0x0C011F3D\n\t.word 0xA6020010\n\t.word 0x00560018\n\t.word 0x93A30054\n\t.word 0xA21E0015\n\t.word 0xA2170016\n\t.word 0xA2030014\n\t.word 0x93A3003C\n\t.word 0x00000000\n\t.word 0xA2030017\n\t.word 0x00001812\n\t.word 0x000313C3\n\t.word 0x00551021\n\t.word 0xA6020012\n\t.word 0x2402FFFF\n\t.word 0x1622FFCF\n\t.word 0x3C04801D\n\t.L801A5D50:\n\t.word 0x8FBF0034\n\t.word 0x8FBE0030\n\t.word 0x8FB7002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0038\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x158 */

void func_801A5D84(u8 *arg0, func_801A5D84_Bounds *arg1) {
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

__asm__(".globl func_801A5E7C\nfunc_801A5E7C:\n\t.word 0x27BDFF58\n\t.word 0x00A01021\n\t.word 0xAFA400A8\n\t.word 0x00002021\n\t.word 0x00802821\n\t.word 0xAFBF00A4\n\t.word 0xAFBE00A0\n\t.word 0xAFB7009C\n\t.word 0xAFB60098\n\t.word 0xAFB50094\n\t.word 0xAFB40090\n\t.word 0xAFB3008C\n\t.word 0xAFB20088\n\t.word 0xAFB10084\n\t.word 0xAFB00080\n\t.word 0x84430000\n\t.word 0x84460004\n\t.word 0x84520006\n\t.word 0x8455000A\n\t.word 0x00038823\n\t.word 0x0C031B6D\n\t.word 0x00068023\n\t.word 0x0232A021\n\t.word 0x241E0080\n\t.word 0x029E001A\n\t.word 0x00002812\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00BE001A\n\t.word 0x00002010\n\t.word 0x02159821\n\t.word 0x24170100\n\t.word 0x02E01821\n\t.word 0x3C160100\n\t.word 0xA7A30072\n\t.word 0xA7A30076\n\t.word 0x0277001A\n\t.word 0x00003012\n\t.word 0x240202C0\n\t.word 0xA7A20070\n\t.word 0x03C01021\n\t.word 0x10800002\n\t.word 0xA7A20074\n\t.word 0x24A50001\n\t.L801A5F2C:\n\t.word 0x00D7001A\n\t.word 0x00001010\n\t.word 0x00000000\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0x24C60001\n\t.L801A5F44:\n\t.word 0x8FA800A8\n\t.word 0x00000000\n\t.word 0x85030000\n\t.word 0x00000000\n\t.word 0x0065001A\n\t.word 0x00001812\n\t.word 0x02328823\n\t.word 0x001117C2\n\t.word 0x02228821\n\t.word 0x00118843\n\t.word 0x0225001A\n\t.word 0x00008812\n\t.word 0xAFA00058\n\t.word 0x00031823\n\t.word 0xAFA30054\n\t.word 0x85030004\n\t.word 0x00000000\n\t.word 0x0066001A\n\t.word 0x00001812\n\t.word 0x02158023\n\t.word 0x001017C2\n\t.word 0x02028021\n\t.word 0x00108043\n\t.word 0x0206001A\n\t.word 0x00008012\n\t.word 0x24040800\n\t.word 0x27B20040\n\t.word 0x02402821\n\t.word 0x0C068D5E\n\t.word 0xAFA3005C\n\t.word 0x02402021\n\t.word 0x27A50054\n\t.word 0x0C00FF61\n\t.word 0x00A03021\n\t.word 0x2404FC00\n\t.word 0x27B50020\n\t.word 0x0C068D3F\n\t.word 0x02A02821\n\t.word 0x02A02021\n\t.word 0x0C010099\n\t.word 0x02402821\n\t.word 0x87A20074\n\t.word 0x00143300\n\t.word 0x00C2001A\n\t.word 0x00003012\n\t.word 0x87A20076\n\t.word 0x00131B00\n\t.word 0x0062001A\n\t.word 0x00001812\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x02C6001A\n\t.word 0x00003012\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x02C3001A\n\t.word 0x00001812\n\t.word 0x02A02021\n\t.word 0x3C078010\n\t.word 0x8FA20054\n\t.word 0x84E7A500\n\t.word 0x00511021\n\t.word 0xAFA20034\n\t.word 0x8FA2005C\n\t.word 0x27A50060\n\t.word 0xAFA00064\n\t.word 0xAFA7003C\n\t.word 0x00501023\n\t.word 0xAFA20038\n\t.word 0xAFA60060\n\t.word 0x0C010159\n\t.word 0xAFA30068\n\t.word 0x3C13801D\n\t.word 0x3C02800E\n\t.word 0x8E703728\n\t.word 0x90423F78\n\t.word 0x02002021\n\t.word 0x38420001\n\t.word 0x00022840\n\t.word 0x00A22821\n\t.word 0x000528C0\n\t.word 0x00A22823\n\t.word 0x00052880\n\t.word 0x3C028010\n\t.word 0x2442A508\n\t.word 0x00A22821\n\t.word 0x26020040\n\t.word 0x0C0126DE\n\t.word 0xAE623728\n\t.word 0x3C148010\n\t.word 0x8E84A5E8\n\t.word 0x02002821\n\t.word 0x0C013561\n\t.word 0x24840044\n\t.word 0x27A40078\n\t.word 0x0C010219\n\t.word 0x27A5007C\n\t.word 0x97A20074\n\t.word 0x00000000\n\t.word 0x00021400\n\t.word 0x00022403\n\t.word 0x000217C2\n\t.word 0x00822021\n\t.word 0x97A20076\n\t.word 0x00042043\n\t.word 0x00021400\n\t.word 0x00022C03\n\t.word 0x000217C2\n\t.word 0x00A22821\n\t.word 0x0C010231\n\t.word 0x00052843\n\t.word 0x0C0101A9\n\t.word 0x02A02021\n\t.word 0x0C0101CD\n\t.word 0x02A02021\n\t.word 0x3C02800F\n\t.word 0x2452F738\n\t.word 0x8E42002C\n\t.word 0x00000000\n\t.word 0x30420100\n\t.word 0x10400028\n\t.word 0x00000000\n\t.word 0x0C02CDA6\n\t.word 0x2404002C\n\t.word 0x00408021\n\t.word 0x24020140\n\t.word 0xA6020018\n\t.word 0x240200D8\n\t.word 0x26510040\n\t.word 0xA6000014\n\t.word 0xA6000016\n\t.word 0xA602001A\n\t.word 0x8E420054\n\t.word 0x9646002E\n\t.word 0x02202021\n\t.word 0xAE02001C\n\t.word 0x3C02800F\n\t.word 0x8C45085C\n\t.word 0x3C02801D\n\t.word 0xAE000028\n\t.word 0x8C43372C\n\t.word 0x2402FFFF\n\t.word 0xAE020020\n\t.word 0xA6060024\n\t.word 0xAE050004\n\t.word 0x0C02F108\n\t.word 0xAE030010\n\t.word 0x02202021\n\t.word 0x0C02F46D\n\t.word 0x02A02821\n\t.word 0x26440030\n\t.word 0x02002821\n\t.word 0x24070010\n\t.word 0x8E86A5E8\n\t.word 0x8E623728\n\t.word 0x24C60044\n\t.word 0x0C02EC6D\n\t.word 0xAFA20010\n\t.word 0x2404002C\n\t.word 0x0C02CDAE\n\t.word 0xAE623728\n\t.L801A61C8:\n\t.word 0x8E653728\n\t.word 0x00000000\n\t.word 0x24A20018\n\t.word 0xAE623728\n\t.word 0x24020005\n\t.word 0xA0A20003\n\t.word 0x24020028\n\t.word 0xA0A00004\n\t.word 0xA0A00005\n\t.word 0xA0A00006\n\t.word 0xA0A20007\n\t.word 0x8E84A5E8\n\t.word 0xA4A00008\n\t.word 0xA4A0000A\n\t.word 0xA4BE000C\n\t.word 0xA4A0000E\n\t.word 0xA4A00010\n\t.word 0xA4B70012\n\t.word 0xA4BE0014\n\t.word 0xA4B70016\n\t.word 0x0C013561\n\t.word 0x24840044\n\t.word 0x8FA40078\n\t.word 0x8FA5007C\n\t.word 0x0C010231\n\t.word 0x00000000\n\t.word 0x8E703728\n\t.word 0x27A50070\n\t.word 0x02002021\n\t.word 0x2602000C\n\t.word 0x0C012685\n\t.word 0xAE623728\n\t.word 0x8E84A5E8\n\t.word 0x02002821\n\t.word 0x0C013561\n\t.word 0x24840044\n\t.word 0x27A50018\n\t.word 0x97A30070\n\t.word 0x8E703728\n\t.word 0x97A20072\n\t.word 0x02002021\n\t.word 0xA7A2001A\n\t.word 0x2602000C\n\t.word 0xA7A30018\n\t.word 0x0C0126A5\n\t.word 0xAE623728\n\t.word 0x8E84A5E8\n\t.word 0x02002821\n\t.word 0x0C013561\n\t.word 0x24840044\n\t.word 0x8FBF00A4\n\t.word 0x8FBE00A0\n\t.word 0x8FB7009C\n\t.word 0x8FB60098\n\t.word 0x8FB50094\n\t.word 0x8FB40090\n\t.word 0x8FB3008C\n\t.word 0x8FB20088\n\t.word 0x8FB10084\n\t.word 0x8FB00080\n\t.word 0x27BD00A8\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x448 */

extern s16 D_800E3D70[];
extern s16 D_800E3D78[];

/**
 * @brief GTE-interpolate two packed short vectors into scratchpad slots.
 *
 * @param a  First frame (three packed s16 components).
 * @param b  Second frame.
 * @param t  Interpolation weight (0x1000 = all of @p b).
 */
void func_801A62C4(s16 *a, s16 *b, s32 t) {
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

extern void func_800BD1B4(s32 *, MATRIX *);
extern void *func_800B3698(s32);
extern void func_800BC420(u8 *);
extern void func_800B36B8(s32);

typedef struct {
    /* 0x0 */ s32 unk0;
    /* 0x4 */ s32 unk4;
    /* 0x8 */ s32 unk8;
    /* 0xC */ s16 unkC;
    /* 0xE */ s16 unkE;
    /* 0x10 */ s16 unk10;
    /* 0x12 */ s16 unk12;
    /* 0x14 */ s32 unk14;
} func_801A63BC_work;

typedef struct {
    u8 pad0[0x40];
    /* 0x40 */ MATRIX mtx;
} func_801A63BC_arg0;

typedef struct {
    /* 0x0 */ s32 base;
    /* 0x4 */ s32 *offsets;
} func_801A63BC_src;

void func_801A63BC(func_801A63BC_arg0 *arg0, s16 *arg1) {
    register func_801A63BC_arg0 *e asm("$18") = arg0;
    register s16 *out asm("$17") = arg1;
    register func_801A63BC_work *work asm("$6");
    register func_801A63BC_src *src asm("$16");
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
    src = *(func_801A63BC_src **)((u8 *)e + 0x64);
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


void func_801A65E0(u8 *arg0, SVECTOR *arg1) {
    MATRIX sp10;
    s32 temp_s0 = **(s32 **)((u8 *)D_801D36D4 + 0x64) + 0x10;

    func_800BC420((u8 *)D_801D36D4 + 0x60);
    CompMatrix((MATRIX *)((u8 *)D_801D36D4 + 0x40),
        (MATRIX *)(temp_s0 + *(s16 *)(arg0 + 6) * 0x30 + 0x10), &sp10);
    gte_SetRotMatrix(&sp10);
    gte_SetTransMatrix(&sp10);
    gte_ldv0((SVECTOR *)arg0);
    gte_mvmva(1, 0, 0, 0, 0);
    gte_stsv(arg1);
}

__asm__(".globl func_801A66D4\nfunc_801A66D4:\n\t.word 0x27BDFEA0\n\t.word 0xAFB5014C\n\t.word 0x0080A821\n\t.word 0xAFBF015C\n\t.word 0xAFBE0158\n\t.word 0xAFB70154\n\t.word 0xAFB60150\n\t.word 0xAFB40148\n\t.word 0xAFB30144\n\t.word 0xAFB20140\n\t.word 0xAFB1013C\n\t.word 0xAFB00138\n\t.word 0x96A2000C\n\t.word 0x240300B6\n\t.word 0x24420001\n\t.word 0xA6A2000C\n\t.word 0x00021400\n\t.word 0x00022C03\n\t.word 0x10A304E9\n\t.word 0x24020002\n\t.word 0x240200AE\n\t.word 0x14A2004D\n\t.word 0x28A200AF\n\t.word 0x3C10801D\n\t.word 0x8E0236D0\n\t.word 0x00000000\n\t.word 0x8C420004\n\t.word 0x00000000\n\t.word 0x8C440008\n\t.word 0x90450010\n\t.word 0x0C030036\n\t.word 0x00000000\n\t.word 0x8E0236D0\n\t.word 0x00000000\n\t.word 0x8C420004\n\t.word 0x00000000\n\t.word 0x90420010\n\t.word 0x00000000\n\t.word 0x10400018\n\t.word 0x00004021\n\t.word 0x02005021\n\t.word 0x24090040\n\t.L801A677C:\n\t.word 0x02A91021\n\t.word 0x8C430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0x8845000B\n\t.word 0x98450008\n\t.word 0xA864001F\n\t.word 0xB864001C\n\t.word 0xA8650023\n\t.word 0xB8650020\n\t.word 0x94620000\n\t.word 0x8D4436D0\n\t.word 0x3042FFF3\n\t.word 0xA4620000\n\t.word 0x8C820004\n\t.word 0x00000000\n\t.word 0x90420010\n\t.word 0x25080001\n\t.word 0x0102102A\n\t.word 0x1440FFEC\n\t.word 0x25290018\n\t.L801A67D0:\n\t.word 0x0C06933E\n\t.word 0x3C10801D\n\t.word 0x24040168\n\t.word 0x3C03801D\n\t.word 0x24060001\n\t.word 0x8C6236D4\n\t.word 0x8AA50033\n\t.word 0x9AA50030\n\t.word 0x8AA70037\n\t.word 0x9AA70034\n\t.word 0xA845001F\n\t.word 0xB845001C\n\t.word 0xA8470023\n\t.word 0xB8470020\n\t.word 0x8C6236D4\n\t.word 0x8E053748\n\t.word 0x8AA3003B\n\t.word 0x9AA30038\n\t.word 0x8AA7003F\n\t.word 0x9AA7003C\n\t.word 0xA843000F\n\t.word 0xB843000C\n\t.word 0xA8470013\n\t.word 0xB8470010\n\t.word 0x0C06927B\n\t.word 0x24A51C18\n\t.word 0x24040169\n\t.word 0x8E053748\n\t.word 0x00003021\n\t.word 0x0C06927B\n\t.word 0x24A51C18\n\t.word 0x00002021\n\t.word 0x0C031B6D\n\t.word 0x00802821\n\t.word 0x08069EB1\n\t.word 0x00001021\n\t.L801A6860:\n\t.word 0x10400497\n\t.word 0x28A2000C\n\t.word 0x10400009\n\t.word 0x000510C0\n\t.word 0x3C032AAA\n\t.word 0x3463AAAB\n\t.word 0x00451021\n\t.word 0x00021180\n\t.word 0x00451023\n\t.word 0x00021080\n\t.word 0x08069A2F\n\t.word 0x00430018\n\t.L801A6890:\n\t.word 0x28A200AA\n\t.word 0x1440000E\n\t.word 0x3C042AAA\n\t.word 0x3484AAAB\n\t.word 0x00651823\n\t.word 0x000310C0\n\t.word 0x00431021\n\t.word 0x00021180\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x00440018\n\t.L801A68BC:\n\t.word 0x000217C3\n\t.word 0x00005810\n\t.word 0x000B1843\n\t.word 0x08069A35\n\t.word 0x00622023\n\t.L801A68D0:\n\t.word 0x240408FC\n\t.L801A68D4:\n\t.word 0x0C031B6D\n\t.word 0x00002821\n\t.word 0x86A2000C\n\t.word 0x00000000\n\t.word 0x2453FFFE\n\t.word 0x2E620038\n\t.word 0x10400040\n\t.word 0x00000000\n\t.word 0x1660000B\n\t.word 0x00002021\n\t.word 0x3C04801B\n\t.word 0x2484F82C\n\t.word 0x26A505D8\n\t.word 0x0C068FBA\n\t.word 0x24060190\n\t.word 0x3C02801D\n\t.word 0x8C4436D4\n\t.word 0x0C031B7B\n\t.word 0x26A50138\n\t.word 0x00002021\n\t.L801A6924:\n\t.word 0x0C068D5E\n\t.word 0x27A50038\n\t.word 0x3C04800F\n\t.word 0x248402C8\n\t.word 0x86A20138\n\t.word 0x27A50038\n\t.word 0xAFA00050\n\t.word 0xAFA2004C\n\t.word 0x86A2013C\n\t.word 0x00A03021\n\t.word 0x0C00FF09\n\t.word 0xAFA20054\n\t.word 0x26A405D8\n\t.word 0x3C05801A\n\t.word 0x24A539BC\n\t.word 0x27A60038\n\t.word 0x2402FF80\n\t.word 0xA7A20064\n\t.word 0x3C02801B\n\t.word 0x244281B8\n\t.word 0xAFA20058\n\t.word 0x00131140\n\t.word 0xA7A20068\n\t.word 0x3C02801D\n\t.word 0x8C423748\n\t.word 0x3403A418\n\t.word 0xAFA00060\n\t.word 0xAFA0005C\n\t.word 0x00431021\n\t.word 0x0C0690CA\n\t.word 0xAFA2006C\n\t.word 0x2E620028\n\t.word 0x10400012\n\t.word 0x24040001\n\t.word 0x00003021\n\t.word 0x86A50138\n\t.word 0x86A7013C\n\t.word 0x24020005\n\t.word 0xAFA20010\n\t.word 0x2402000F\n\t.word 0xAFA20014\n\t.word 0x240201F4\n\t.word 0xAFA20018\n\t.word 0xAFA2001C\n\t.word 0x240203E8\n\t.word 0xAFA20020\n\t.word 0xAFA20024\n\t.word 0x3C02801A\n\t.word 0x24425028\n\t.word 0x0C069576\n\t.word 0xAFA20028\n\t.L801A69F0:\n\t.word 0x86A2000C\n\t.word 0x00000000\n\t.word 0x2453FFEF\n\t.word 0x2E62001C\n\t.word 0x10400044\n\t.word 0x32620001\n\t.word 0x1040000E\n\t.word 0x00003021\n\t.word 0x2405000D\n\t.word 0x3C10801D\n\t.word 0x8E0436D4\n\t.word 0x0C02CE58\n\t.word 0x27A70070\n\t.word 0x24050008\n\t.word 0x00003021\n\t.word 0x8E0436D4\n\t.word 0x0C02CE58\n\t.word 0x27A70078\n\t.word 0x3C04801D\n\t.word 0x08069A9D\n\t.word 0x248436C0\n\t.L801A6A44:\n\t.word 0x2405000E\n\t.word 0x3C10801D\n\t.word 0x8E0436D4\n\t.word 0x0C02CE58\n\t.word 0x27A70070\n\t.word 0x2405000A\n\t.word 0x00003021\n\t.word 0x8E0436D4\n\t.word 0x0C02CE58\n\t.word 0x27A70078\n\t.word 0x3C04801D\n\t.word 0x248436C8\n\t.L801A6A74:\n\t.word 0x0C069978\n\t.word 0x27A50080\n\t.word 0x97A30070\n\t.word 0x97A20078\n\t.word 0x97A50074\n\t.word 0x97A4007C\n\t.word 0x00621023\n\t.word 0x00621821\n\t.word 0x00A42023\n\t.word 0x97A20082\n\t.word 0x00A42821\n\t.word 0xA7A30070\n\t.word 0xA7A50074\n\t.word 0x2442FF9C\n\t.word 0x0C011F3D\n\t.word 0xA7A20082\n\t.word 0x24040001\n\t.word 0x24050010\n\t.word 0x87A60080\n\t.word 0x87A70082\n\t.word 0x87A80084\n\t.word 0x24030064\n\t.word 0xAFA30014\n\t.word 0x2403FFCE\n\t.word 0x30420003\n\t.word 0x00021023\n\t.word 0x2442FFFC\n\t.word 0xAFA20020\n\t.word 0x240200FF\n\t.word 0xAFA20028\n\t.word 0x24020320\n\t.word 0xAFA2002C\n\t.word 0x3C02801A\n\t.word 0x244258E4\n\t.word 0xAFA30018\n\t.word 0xAFA0001C\n\t.word 0xAFA00024\n\t.word 0xAFA20030\n\t.word 0x0C06970B\n\t.word 0xAFA80010\n\t.L801A6B14:\n\t.word 0x86A2000C\n\t.word 0x00000000\n\t.word 0x2453FFAF\n\t.word 0x2E620018\n\t.word 0x1040002C\n\t.word 0x00000000\n\t.word 0x16600005\n\t.word 0x3C04801B\n\t.word 0x2484F3AC\n\t.word 0x26A50A5C\n\t.word 0x0C068FBA\n\t.word 0x24060044\n\t.L801A6B44:\n\t.word 0x24050016\n\t.word 0x00003021\n\t.word 0x3C02801D\n\t.word 0x8C4436D4\n\t.word 0x0C02CE58\n\t.word 0x27A70088\n\t.word 0x00002021\n\t.word 0x0C068D5E\n\t.word 0x27A50038\n\t.word 0x3C04800F\n\t.word 0x248402C8\n\t.word 0x27A50038\n\t.word 0x87A20088\n\t.word 0x87A3008A\n\t.word 0x87A7008C\n\t.word 0x00A03021\n\t.word 0xAFA2004C\n\t.word 0xAFA30050\n\t.word 0x0C00FF09\n\t.word 0xAFA70054\n\t.word 0x26A40A5C\n\t.word 0x3C05801A\n\t.word 0x24A539BC\n\t.word 0x27A60038\n\t.word 0x2402FF80\n\t.word 0xA7A20064\n\t.word 0x3C02801B\n\t.word 0x244281BC\n\t.word 0xAFA20058\n\t.word 0x3C02801D\n\t.word 0x8C423748\n\t.word 0x3403A418\n\t.word 0xAFA00060\n\t.word 0xAFA0005C\n\t.word 0x00431021\n\t.word 0x0C0690CA\n\t.word 0xAFA2006C\n\t.L801A6BD8:\n\t.word 0x86A2000C\n\t.word 0x00000000\n\t.word 0x2453FFAF\n\t.word 0x2E62000C\n\t.word 0x1040005C\n\t.word 0x00131B00\n\t.word 0x3C02AAAA\n\t.word 0x3442AAAB\n\t.word 0x00620019\n\t.word 0x2404008C\n\t.word 0x00005810\n\t.word 0x0C02CDA6\n\t.word 0x000B80C2\n\t.word 0x00132600\n\t.word 0x00042403\n\t.word 0x00408821\n\t.word 0x0C068D7E\n\t.word 0x02202821\n\t.word 0x0C00FB8D\n\t.word 0x00102082\n\t.word 0x24031800\n\t.word 0x00621823\n\t.word 0x00031840\n\t.word 0x3C10801D\n\t.word 0xA6230010\n\t.word 0x8E0336D4\n\t.word 0x2402F000\n\t.word 0xAE200014\n\t.word 0xAE200018\n\t.word 0xAE22001C\n\t.word 0x8C620064\n\t.word 0x02202821\n\t.word 0x8C440000\n\t.word 0x02203021\n\t.word 0x0C00FF09\n\t.word 0x24840380\n\t.word 0x02202821\n\t.word 0x8E0436D4\n\t.word 0x02203021\n\t.word 0x0C00FF09\n\t.word 0x24840040\n\t.word 0x3C04800F\n\t.word 0x248402C8\n\t.word 0x02202821\n\t.word 0x0C00FF09\n\t.word 0x02203021\n\t.word 0x0C0101A9\n\t.word 0x02202021\n\t.word 0x0C0101CD\n\t.word 0x02202021\n\t.word 0x3C02801B\n\t.word 0x24429B60\n\t.word 0xAE220020\n\t.word 0x2E620004\n\t.word 0x10400007\n\t.word 0x00131280\n\t.word 0x24031000\n\t.word 0x00621823\n\t.word 0x240200F0\n\t.word 0xAE23002C\n\t.word 0x08069B3B\n\t.word 0xAE200028\n\t.L801A6CD0:\n\t.word 0x2E620005\n\t.word 0x14400005\n\t.word 0x24020030\n\t.word 0x00131240\n\t.word 0xAE22002C\n\t.word 0x240200F0\n\t.word 0xAE200028\n\t.L801A6CEC:\n\t.word 0xAE22003C\n\t.word 0x26240020\n\t.word 0x24060002\n\t.word 0x3C10801D\n\t.word 0x2402FF80\n\t.word 0xAE220038\n\t.word 0x00131140\n\t.word 0x3042007F\n\t.word 0x24030100\n\t.word 0xA6220042\n\t.word 0x3C028010\n\t.word 0x8E073728\n\t.word 0x8C45A5E8\n\t.word 0x24020080\n\t.word 0xA6200040\n\t.word 0xA6200046\n\t.word 0xA6200044\n\t.word 0xA623004A\n\t.word 0xA6230048\n\t.word 0xA620004C\n\t.word 0xA622004E\n\t.word 0xA6220052\n\t.word 0xA6230050\n\t.word 0x0C068CAB\n\t.word 0x24A50044\n\t.word 0x2404008C\n\t.word 0x0C02CDAE\n\t.word 0xAE023728\n\t.L801A6D5C:\n\t.word 0x86A2000C\n\t.word 0x00000000\n\t.word 0x2453FFAC\n\t.word 0x2E62001A\n\t.word 0x1040002A\n\t.word 0x00000000\n\t.word 0x16600007\n\t.word 0x00002021\n\t.word 0x3C04801B\n\t.word 0x2484BF4C\n\t.word 0x26A50AA0\n\t.word 0x0C068FBA\n\t.word 0x24060230\n\t.word 0x00002021\n\t.L801A6D94:\n\t.word 0x0C068D5E\n\t.word 0x27A50038\n\t.word 0x3C02801D\n\t.word 0x3C04800F\n\t.word 0x8C4336D4\n\t.word 0x248402C8\n\t.word 0x8462001C\n\t.word 0x27A50038\n\t.word 0xAFA00050\n\t.word 0x2442FF3D\n\t.word 0xAFA2004C\n\t.word 0x84620020\n\t.word 0x00A03021\n\t.word 0x2442FB71\n\t.word 0x0C00FF09\n\t.word 0xAFA20054\n\t.word 0x26A40AA0\n\t.word 0x3C05801A\n\t.word 0x24A539BC\n\t.word 0x27A60038\n\t.word 0x2402FF00\n\t.word 0xA7A20064\n\t.word 0x3C02801B\n\t.word 0x244281C0\n\t.word 0xAFA20058\n\t.word 0x3C02801D\n\t.word 0x8C423748\n\t.word 0x3403A418\n\t.word 0xAFA00060\n\t.word 0xAFA0005C\n\t.word 0x00431021\n\t.word 0x0C0690CA\n\t.word 0xAFA2006C\n\t.L801A6E18:\n\t.word 0x86A2000C\n\t.word 0x00000000\n\t.word 0x2453FFA2\n\t.word 0x2E620046\n\t.word 0x10400055\n\t.word 0x24020046\n\t.word 0x16600007\n\t.word 0x24040800\n\t.word 0x3C04801B\n\t.word 0x24842E90\n\t.word 0x26A505D8\n\t.word 0x0C068FBA\n\t.word 0x24060484\n\t.word 0x24040800\n\t.L801A6E50:\n\t.word 0x0C068D5E\n\t.word 0x27A50038\n\t.word 0x2E62000F\n\t.word 0x1040000A\n\t.word 0x00000000\n\t.word 0x0C0693D1\n\t.word 0x00000000\n\t.word 0x86A20140\n\t.word 0xAFA00050\n\t.word 0xAFA2004C\n\t.word 0x3C02801B\n\t.word 0x86A30144\n\t.word 0x08069BC4\n\t.word 0x244281C8\n\t.L801A6E88:\n\t.word 0x2402000F\n\t.word 0x1662001A\n\t.word 0x27B10098\n\t.word 0x02202821\n\t.word 0x3C02801B\n\t.word 0x24502E98\n\t.word 0x8C442E98\n\t.word 0x2610FFF8\n\t.word 0x0C069761\n\t.word 0x00902021\n\t.word 0x8E04000C\n\t.word 0x27A500A8\n\t.word 0x0C069761\n\t.word 0x00902021\n\t.word 0x26A40148\n\t.word 0x97A200AE\n\t.word 0x02202821\n\t.word 0x0C06979F\n\t.word 0xA7A2009E\n\t.word 0x02002021\n\t.word 0x3C02801D\n\t.word 0x8C4336D4\n\t.word 0x26A505D8\n\t.word 0x94620000\n\t.word 0x24060484\n\t.word 0x34420004\n\t.word 0x0C068FBA\n\t.word 0xA4620000\n\t.L801A6EF8:\n\t.word 0x86A20148\n\t.word 0xAFA00050\n\t.word 0xAFA2004C\n\t.word 0x3C02801B\n\t.word 0x86A3014C\n\t.word 0x244281D4\n\t.L801A6F10:\n\t.word 0xAFA20060\n\t.word 0xAFA30054\n\t.word 0x3C04800F\n\t.word 0x248402C8\n\t.word 0x27A50038\n\t.word 0x0C00FF09\n\t.word 0x00A03021\n\t.word 0x26A405D8\n\t.word 0x3C05801A\n\t.word 0x24A539BC\n\t.word 0x27A60038\n\t.word 0x24020180\n\t.word 0xA7A20066\n\t.word 0x3C02801B\n\t.word 0x244281C8\n\t.word 0xAFA20058\n\t.word 0x3C02801B\n\t.word 0x244281D4\n\t.word 0xAFA2005C\n\t.word 0x3C02801D\n\t.word 0x8C423748\n\t.word 0x3403A418\n\t.word 0xA7A00064\n\t.word 0x00431021\n\t.word 0x0C0690CA\n\t.word 0xAFA2006C\n\t.word 0x08069BFC\n\t.word 0x00000000\n\t.L801A6F80:\n\t.word 0x1662001B\n\t.word 0x3C02801D\n\t.word 0x8C4336D0\n\t.word 0x00000000\n\t.word 0x8C620004\n\t.word 0x00000000\n\t.word 0x90420010\n\t.word 0x00000000\n\t.word 0x10400011\n\t.word 0x00002021\n\t.word 0x00603021\n\t.word 0x24050040\n\t.L801A6FB0:\n\t.word 0x02A51021\n\t.word 0x8C430000\n\t.word 0x00000000\n\t.word 0x94620000\n\t.word 0x00000000\n\t.word 0x3042FFFB\n\t.word 0xA4620000\n\t.word 0x8CC20004\n\t.word 0x00000000\n\t.word 0x90420010\n\t.word 0x24840001\n\t.word 0x0082102A\n\t.word 0x1440FFF3\n\t.word 0x24A50018\n\t.L801A6FE8:\n\t.word 0x0C06933E\n\t.word 0x00000000\n\t.L801A6FF0:\n\t.word 0x86A2000C\n\t.word 0x00000000\n\t.word 0x2453FF93\n\t.word 0x2E620019\n\t.word 0x1040001F\n\t.word 0x3C03801D\n\t.word 0x8C6236D0\n\t.word 0x00000000\n\t.word 0x8C420004\n\t.word 0x00000000\n\t.word 0x90420010\n\t.word 0x00000000\n\t.word 0x10400017\n\t.word 0x00008821\n\t.word 0x3C02801D\n\t.word 0x24533740\n\t.word 0x0060A021\n\t.word 0x24120040\n\t.L801A7038:\n\t.word 0x02602821\n\t.word 0x02B28021\n\t.word 0x8E040000\n\t.word 0x0C069356\n\t.word 0x02603021\n\t.word 0x8E030000\n\t.word 0x00000000\n\t.word 0x94620000\n\t.word 0x8E8436D0\n\t.word 0x34420004\n\t.word 0xA4620000\n\t.word 0x8C820004\n\t.word 0x00000000\n\t.word 0x90420010\n\t.word 0x26310001\n\t.word 0x0222102A\n\t.word 0x1440FFEF\n\t.word 0x26520018\n\t.L801A7080:\n\t.word 0x86A2000C\n\t.word 0x00000000\n\t.word 0x2453FF7A\n\t.word 0x2E620029\n\t.word 0x104000A2\n\t.word 0x00131B00\n\t.word 0x3C02CCCC\n\t.word 0x3442CCCD\n\t.word 0x00620019\n\t.word 0xA7A00094\n\t.word 0x00005810\n\t.word 0x000BB142\n\t.word 0x2AC20800\n\t.word 0x10400005\n\t.word 0xA7A00090\n\t.word 0x0C00FB59\n\t.word 0x00162042\n\t.word 0x08069C3F\n\t.word 0x0002A023\n\t.L801A70CC:\n\t.word 0x0C00FB59\n\t.word 0x00162042\n\t.word 0x24031000\n\t.word 0x0062A023\n\t.word 0x02940018\n\t.word 0x00005812\n\t.word 0x000BA303\n\t.word 0x00000000\n\t.word 0x02940018\n\t.word 0x00005812\n\t.word 0x000BA303\n\t.word 0x2694F000\n\t.L801A70FC:\n\t.word 0x1660001E\n\t.word 0x3C02801D\n\t.word 0x3C03801D\n\t.word 0x8C6236D0\n\t.word 0x00000000\n\t.word 0x8C420004\n\t.word 0x00000000\n\t.word 0x90420010\n\t.word 0x00000000\n\t.word 0x0262102A\n\t.word 0x10400013\n\t.word 0x00009021\n\t.word 0x0060B821\n\t.word 0x24110040\n\t.L801A7134:\n\t.word 0x02B12821\n\t.word 0x8CB00000\n\t.word 0x24A50014\n\t.word 0x0C0698EF\n\t.word 0x02002021\n\t.word 0x96020000\n\t.word 0x8EE336D0\n\t.word 0x34420008\n\t.word 0xA6020000\n\t.word 0x8C620004\n\t.word 0x00000000\n\t.word 0x90420010\n\t.word 0x26520001\n\t.word 0x0242102A\n\t.word 0x1440FFF1\n\t.word 0x26310018\n\t.L801A7174:\n\t.word 0x3C02801D\n\t.L801A7178:\n\t.word 0x8C4236D0\n\t.word 0x00000000\n\t.word 0x8C420004\n\t.word 0x00000000\n\t.word 0x90420010\n\t.word 0x00000000\n\t.word 0x10400028\n\t.word 0x00009021\n\t.word 0x0016B840\n\t.word 0x24110040\n\t.L801A71A0:\n\t.word 0x3C02801D\n\t.word 0x8C4336D4\n\t.word 0x00000000\n\t.word 0x9462000C\n\t.word 0x02B18021\n\t.word 0x00561021\n\t.word 0xA602000C\n\t.word 0x9462000E\n\t.word 0x00000000\n\t.word 0x00571021\n\t.word 0xA602000E\n\t.word 0x96020006\n\t.word 0x8E030000\n\t.word 0x00541021\n\t.word 0xA462001E\n\t.word 0x86020014\n\t.word 0x86030016\n\t.word 0x2605000C\n\t.word 0x00431021\n\t.word 0x00021043\n\t.word 0xA7A20092\n\t.word 0x8E040000\n\t.word 0x0C069356\n\t.word 0x27A60090\n\t.word 0x8E040000\n\t.word 0x3C03801D\n\t.word 0x94820000\n\t.word 0x8C6336D0\n\t.word 0x34420004\n\t.word 0xA4820000\n\t.word 0x8C620004\n\t.word 0x00000000\n\t.word 0x90420010\n\t.word 0x26520001\n\t.word 0x0242102A\n\t.word 0x1440FFDC\n\t.word 0x26310018\n\t.L801A7234:\n\t.word 0x2E620010\n\t.word 0x14400038\n\t.word 0x3C02801D\n\t.word 0x8C4236D0\n\t.word 0x00000000\n\t.word 0x8C420004\n\t.word 0x00000000\n\t.word 0x90420010\n\t.word 0x00000000\n\t.word 0x10400030\n\t.word 0x00009021\n\t.word 0x24130040\n\t.word 0x3C04801D\n\t.L801A7268:\n\t.word 0x248436D8\n\t.word 0x3C05801A\n\t.word 0x02B31021\n\t.word 0x8C510000\n\t.word 0x0C02CAA1\n\t.word 0x24A559F4\n\t.word 0x00408021\n\t.word 0x12000025\n\t.word 0x00000000\n\t.word 0x0C033B0E\n\t.word 0x26730018\n\t.word 0x8E230064\n\t.word 0x00000000\n\t.word 0x8C630000\n\t.word 0x00000000\n\t.word 0x90630000\n\t.word 0x00000000\n\t.word 0x00430018\n\t.word 0x02202021\n\t.word 0x00003021\n\t.word 0x2607000C\n\t.word 0x00005812\n\t.word 0x0C02CE58\n\t.word 0x000B2BC3\n\t.word 0x0C011F3D\n\t.word 0x26520001\n\t.word 0x2403FFF1\n\t.word 0xA2030015\n\t.word 0x24030010\n\t.word 0x000212C0\n\t.word 0x000213C3\n\t.word 0xA2030017\n\t.word 0x3C03801D\n\t.word 0xA2000014\n\t.word 0xA2000016\n\t.word 0x8C6336D0\n\t.word 0x24421000\n\t.word 0xA6020012\n\t.word 0x8C620004\n\t.word 0x00000000\n\t.word 0x90420010\n\t.word 0x00000000\n\t.word 0x0242102A\n\t.word 0x1440FFD4\n\t.word 0x3C04801D\n\t.L801A731C:\n\t.word 0x96A2000C\n\t.word 0x00000000\n\t.word 0x2442FFBF\n\t.word 0x2C420010\n\t.word 0x10400004\n\t.word 0x3C02801D\n\t.word 0x8C4436D4\n\t.word 0x0C068240\n\t.word 0x26A50150\n\t.L801A7340:\n\t.word 0x96A2000C\n\t.word 0x00000000\n\t.word 0x2442FFC0\n\t.word 0x2C42000B\n\t.word 0x10400004\n\t.word 0x3C02801D\n\t.word 0x8C4436D4\n\t.word 0x0C06832F\n\t.word 0x26A50150\n\t.L801A7364:\n\t.word 0x86A3000C\n\t.word 0x24020005\n\t.word 0x14620004\n\t.word 0x24020043\n\t.word 0x3C04801B\n\t.word 0x08069CE3\n\t.word 0x248481E0\n\t.L801A7380:\n\t.word 0x14620005\n\t.word 0x3C04801B\n\t.word 0x248482B4\n\t.L801A738C:\n\t.word 0x00002821\n\t.word 0x0C0311D9\n\t.word 0x24060080\n\t.L801A7398:\n\t.word 0x86A2000C\n\t.word 0x00000000\n\t.word 0x2453FF7A\n\t.word 0x2E62000A\n\t.word 0x104000A7\n\t.word 0x00000000\n\t.word 0x1660000A\n\t.word 0x24110002\n\t.word 0x3C04801D\n\t.word 0x248436E8\n\t.word 0x24060024\n\t.word 0x3C02801D\n\t.word 0x8C453748\n\t.word 0x24070040\n\t.word 0x0C02CA80\n\t.word 0x24A50CD0\n\t.word 0x24110002\n\t.L801A73DC:\n\t.word 0x0C011F3D\n\t.word 0x00000000\n\t.word 0x00021840\n\t.word 0x00621821\n\t.word 0x00031BC3\n\t.word 0x24020001\n\t.word 0x1062000E\n\t.word 0x28620002\n\t.word 0x10400005\n\t.word 0x24020002\n\t.word 0x10600007\n\t.word 0x3C04801D\n\t.word 0x08069D13\n\t.word 0x248436E8\n\t.L801A7414:\n\t.word 0x10620009\n\t.word 0x3C04801D\n\t.word 0x08069D13\n\t.word 0x248436E8\n\t.L801A7424:\n\t.word 0x3C02801A\n\t.word 0x08069D11\n\t.word 0x245E556C\n\t.L801A7430:\n\t.word 0x3C02801A\n\t.word 0x08069D11\n\t.word 0x245E5590\n\t.L801A743C:\n\t.word 0x3C02801A\n\t.word 0x245E55B4\n\t.L801A7444:\n\t.word 0x3C04801D\n\t.word 0x248436E8\n\t.L801A744C:\n\t.word 0x0C02CAA1\n\t.word 0x03C02821\n\t.word 0x00408021\n\t.word 0x12000025\n\t.word 0x24020032\n\t.word 0xAE000018\n\t.word 0xA2020019\n\t.word 0x2402000F\n\t.word 0x0C011F3D\n\t.word 0xA202001B\n\t.word 0x304207FB\n\t.word 0x24420400\n\t.word 0x0C011F3D\n\t.word 0xA6020020\n\t.word 0x24030400\n\t.word 0x96A40148\n\t.word 0x30420FFF\n\t.word 0xA603000E\n\t.word 0x00822021\n\t.word 0x2484F800\n\t.word 0xA604000C\n\t.word 0x96A2014C\n\t.word 0x2631FFFF\n\t.word 0xA6000016\n\t.word 0xA6000012\n\t.word 0x2442EBD8\n\t.word 0x0C011F3D\n\t.word 0xA6020010\n\t.word 0x304201FF\n\t.word 0x00021023\n\t.word 0x2442FE00\n\t.word 0x0C011F3D\n\t.word 0xA6020014\n\t.word 0x0C011F3D\n\t.word 0xA202001C\n\t.word 0x0C011F3D\n\t.word 0xA202001D\n\t.word 0x0C011F3D\n\t.word 0xA202001E\n\t.word 0x1620FFBC\n\t.word 0xA202001F\n\t.L801A74F0:\n\t.word 0x24110001\n\t.L801A74F4:\n\t.word 0x3C04801D\n\t.word 0x248436D8\n\t.word 0x3C05801A\n\t.word 0x0C02CAA1\n\t.word 0x24A559F4\n\t.word 0x00408021\n\t.word 0x12000023\n\t.word 0x00000000\n\t.word 0x0C011F3D\n\t.word 0x00000000\n\t.word 0x000218C0\n\t.word 0x00621821\n\t.word 0x00031880\n\t.word 0x00621821\n\t.word 0x000321C0\n\t.word 0x00832023\n\t.word 0x00821021\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x24427FFF\n\t.L801A7544:\n\t.word 0x96A30148\n\t.word 0x000213C3\n\t.word 0xA600000E\n\t.word 0x00621821\n\t.word 0x2463F6D2\n\t.word 0xA603000C\n\t.word 0x96A2014C\n\t.word 0x2631FFFF\n\t.word 0x2442EFD8\n\t.word 0x0C011F3D\n\t.word 0xA6020010\n\t.word 0x000212C0\n\t.word 0x000213C3\n\t.word 0x24421000\n\t.word 0xA6020012\n\t.word 0x2402FF81\n\t.word 0xA2020015\n\t.word 0x24020010\n\t.word 0xA2000014\n\t.word 0xA2000016\n\t.word 0x1620FFD7\n\t.word 0xA2020017\n\t.L801A759C:\n\t.word 0x24110001\n\t.L801A75A0:\n\t.word 0x3C04801D\n\t.word 0x248436D8\n\t.word 0x3C05801A\n\t.word 0x0C02CAA1\n\t.word 0x24A55B10\n\t.word 0x00408021\n\t.word 0x12000023\n\t.word 0x00000000\n\t.word 0x0C011F3D\n\t.word 0x00000000\n\t.word 0x000218C0\n\t.word 0x00621821\n\t.word 0x00031880\n\t.word 0x00621821\n\t.word 0x000321C0\n\t.word 0x00832023\n\t.word 0x00821021\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x24427FFF\n\t.L801A75F0:\n\t.word 0x96A30148\n\t.word 0x000213C3\n\t.word 0xA600000E\n\t.word 0x00621821\n\t.word 0x2463F6D2\n\t.word 0xA603000C\n\t.word 0x96A2014C\n\t.word 0x2631FFFF\n\t.word 0x2442EFD8\n\t.word 0x0C011F3D\n\t.word 0xA6020010\n\t.word 0x000212C0\n\t.word 0x000213C3\n\t.word 0x24421000\n\t.word 0xA6020012\n\t.word 0x2402FF81\n\t.word 0xA2020015\n\t.word 0x2402000C\n\t.word 0xA2000014\n\t.word 0xA2000016\n\t.word 0x1620FFD7\n\t.word 0xA2020017\n\t.L801A7648:\n\t.word 0x86A3000C\n\t.word 0x24020001\n\t.word 0x1462001D\n\t.word 0x24020002\n\t.word 0x0C02F565\n\t.word 0x00000000\n\t.word 0x3C038010\n\t.word 0x24020120\n\t.word 0xA462A500\n\t.word 0x3C02800F\n\t.word 0x3C05800E\n\t.word 0x24A73D78\n\t.word 0xA44002A0\n\t.word 0x2402FCFD\n\t.word 0x3C06800E\n\t.word 0x24C83D70\n\t.word 0xA4E20002\n\t.word 0x2402FF1B\n\t.word 0xA5020002\n\t.word 0x3C02801D\n\t.word 0x24443730\n\t.word 0x94433730\n\t.word 0x94840004\n\t.word 0x2462FF83\n\t.word 0xA4A23D78\n\t.word 0x2482FD24\n\t.word 0x2463FBBF\n\t.word 0x2484F8D6\n\t.word 0xA4E20004\n\t.word 0xA4C33D70\n\t.word 0x08069DDF\n\t.word 0xA5040004\n\t.L801A76C8:\n\t.word 0x1462002C\n\t.word 0x3C02801D\n\t.word 0x8C4336D0\n\t.word 0x00000000\n\t.word 0x8C620004\n\t.word 0x00000000\n\t.word 0x90420010\n\t.word 0x00000000\n\t.word 0x10400011\n\t.word 0x00002021\n\t.word 0x00603021\n\t.word 0x24050040\n\t.L801A76F8:\n\t.word 0x02A51021\n\t.word 0x8C430000\n\t.word 0x00000000\n\t.word 0x94620000\n\t.word 0x00000000\n\t.word 0x34420004\n\t.word 0xA4620000\n\t.word 0x8CC20004\n\t.word 0x00000000\n\t.word 0x90420010\n\t.word 0x24840001\n\t.word 0x0082102A\n\t.word 0x1440FFF3\n\t.word 0x24A50018\n\t.L801A7730:\n\t.word 0x0C06932E\n\t.word 0x00000000\n\t.word 0x3C04800F\n\t.word 0x2485F2D0\n\t.word 0x9482F2D0\n\t.word 0x94A3009C\n\t.word 0x34420004\n\t.word 0x34630004\n\t.word 0xA482F2D0\n\t.word 0xA4A3009C\n\t.word 0x3C03801D\n\t.word 0x94A20138\n\t.word 0x8C6336D4\n\t.word 0x34420004\n\t.word 0xA4A20138\n\t.word 0x94620000\n\t.word 0x00000000\n\t.word 0x3042FFFB\n\t.word 0xA4620000\n\t.L801A777C:\n\t.word 0x86A2000C\n\t.word 0x00000000\n\t.word 0x2453FFEE\n\t.word 0x2E620018\n\t.word 0x10400025\n\t.word 0x3C0851EB\n\t.word 0x3508851F\n\t.word 0x27A400B8\n\t.word 0x27A500C8\n\t.word 0x2402FD1E\n\t.word 0xA7A200BA\n\t.word 0x2402FE99\n\t.word 0xA7A200C0\n\t.word 0x2402FCAB\n\t.word 0xA7A200CA\n\t.word 0x2402FD77\n\t.word 0xA7A200D0\n\t.word 0x3C02801D\n\t.word 0x24433730\n\t.word 0x94463730\n\t.word 0x94630004\n\t.word 0x24C2FFA1\n\t.word 0xA7A200B8\n\t.word 0x2462FD8A\n\t.word 0x24C7FF38\n\t.word 0xA7A200BC\n\t.word 0x00131300\n\t.word 0x00480019\n\t.word 0x2462F9CB\n\t.word 0xA7A200C2\n\t.word 0x24C2FF9B\n\t.word 0xA7A200C8\n\t.word 0x2462FD5A\n\t.word 0x24C6FF5F\n\t.word 0x2463FB6B\n\t.word 0xA7A700BE\n\t.word 0xA7A200CC\n\t.word 0xA7A600CE\n\t.word 0xA7A300D2\n\t.word 0x00005810\n\t.word 0x0C0698B1\n\t.word 0x000B30C2\n\t.L801A7824:\n\t.word 0x86A2000C\n\t.word 0x00000000\n\t.word 0x2453FFD5\n\t.word 0x2E620026\n\t.word 0x10400026\n\t.word 0x3C086BCA\n\t.word 0x35081AF3\n\t.word 0x27A400D8\n\t.word 0x27A500E8\n\t.word 0x2402FCAE\n\t.word 0xA7A200DA\n\t.word 0x2402FDD3\n\t.word 0xA7A200E0\n\t.word 0x2402FE73\n\t.word 0xA7A200EA\n\t.word 0x2402FB53\n\t.word 0xA7A200F0\n\t.word 0x3C02801D\n\t.word 0x24433730\n\t.word 0x94463730\n\t.word 0x94630004\n\t.word 0x24C2FF7B\n\t.word 0xA7A200D8\n\t.word 0x2462FD4F\n\t.word 0x24C7021F\n\t.word 0xA7A200DC\n\t.word 0x00131300\n\t.word 0x00021042\n\t.word 0x00480019\n\t.word 0x2462F948\n\t.word 0xA7A200E2\n\t.word 0x24C2FFF9\n\t.word 0xA7A200E8\n\t.word 0x2462FADD\n\t.word 0x24C6001F\n\t.word 0x2463F6C6\n\t.word 0xA7A700DE\n\t.word 0xA7A200EC\n\t.word 0xA7A600EE\n\t.word 0xA7A300F2\n\t.word 0x00005810\n\t.word 0x0C0698B1\n\t.word 0x000B30C2\n\t.L801A78D0:\n\t.word 0x86A2000C\n\t.word 0x00000000\n\t.word 0x2453FFAF\n\t.word 0x2E62001C\n\t.word 0x1040003C\n\t.word 0x2E620006\n\t.word 0x10400015\n\t.word 0x00132080\n\t.word 0x00932021\n\t.word 0x00041100\n\t.word 0x00822021\n\t.word 0x00042080\n\t.word 0x00932021\n\t.word 0x0C00FB8D\n\t.word 0x248400AA\n\t.word 0x3C03800F\n\t.word 0x246402C0\n\t.word 0x00021840\n\t.word 0x00621821\n\t.word 0x000318C0\n\t.word 0x00621821\n\t.word 0x00031880\n\t.word 0x00031B03\n\t.word 0x32620001\n\t.word 0x10400003\n\t.word 0xA4830002\n\t.word 0x00031023\n\t.word 0xA4820002\n\t.L801A7940:\n\t.word 0x3C022492\n\t.word 0x34424925\n\t.word 0x27A400F8\n\t.word 0x27A50108\n\t.word 0x00133300\n\t.word 0x00063082\n\t.word 0x00C20019\n\t.word 0x2402FE73\n\t.word 0xA7A200FA\n\t.word 0x2402FB53\n\t.word 0xA7A20100\n\t.word 0x2402FDF2\n\t.word 0xA7A2010A\n\t.word 0x2402FC9D\n\t.word 0xA7A20110\n\t.word 0x3C02801D\n\t.word 0x24433730\n\t.word 0x94473730\n\t.word 0x94630004\n\t.word 0x24E2FFF9\n\t.word 0xA7A200F8\n\t.word 0x2462FADD\n\t.word 0xA7A200FC\n\t.word 0x24E2001F\n\t.word 0xA7A200FE\n\t.word 0x2462F6C6\n\t.word 0xA7A20102\n\t.word 0x24E2FFE0\n\t.word 0xA7A20108\n\t.word 0x2462FB2C\n\t.word 0x24E7FD2F\n\t.word 0x2463ED20\n\t.word 0xA7A2010C\n\t.word 0xA7A7010E\n\t.word 0x00003010\n\t.word 0x0C0698B1\n\t.word 0xA7A30112\n\t.L801A79D4:\n\t.word 0x86A2000C\n\t.word 0x00000000\n\t.word 0x2453FF93\n\t.word 0x2E620019\n\t.word 0x1040001F\n\t.word 0x3C0951EB\n\t.word 0x3529851F\n\t.word 0x27A40118\n\t.word 0x27A50128\n\t.word 0x2402FAC2\n\t.word 0xA7A20120\n\t.word 0x3C02801D\n\t.word 0x24433738\n\t.word 0x2408FDE8\n\t.word 0x94463738\n\t.word 0x00133B00\n\t.word 0xA7A0011A\n\t.word 0xA7A0012A\n\t.word 0x94630004\n\t.word 0x00E90019\n\t.word 0xA7A80130\n\t.word 0x24622AB8\n\t.word 0xA7A3011C\n\t.word 0xA7A3012C\n\t.word 0x24631BFC\n\t.word 0xA7A60118\n\t.word 0xA7A6011E\n\t.word 0xA7A20122\n\t.word 0xA7A60128\n\t.word 0xA7A6012E\n\t.word 0xA7A30132\n\t.word 0x00005810\n\t.word 0x0C0698B1\n\t.word 0x000B30C2\n\t.word 0x08069EB1\n\t.word 0x00001021\n\t.L801A7A64:\n\t.word 0x24020019\n\t.word 0x16620016\n\t.word 0x00001021\n\t.word 0x3C05800E\n\t.word 0x24A73D78\n\t.word 0x2402F74E\n\t.word 0x3C06800E\n\t.word 0x24C83D70\n\t.word 0xA4E20002\n\t.word 0x2402FF59\n\t.word 0xA5020002\n\t.word 0x3C02801D\n\t.word 0x24443730\n\t.word 0x94433730\n\t.word 0x94840004\n\t.word 0x2462FD5D\n\t.word 0xA4A23D78\n\t.word 0x2482EDD2\n\t.word 0x24630375\n\t.word 0x24840423\n\t.word 0xA4E20004\n\t.word 0xA4C33D70\n\t.word 0xA5040004\n\t.L801A7AC0:\n\t.word 0x00001021\n\t.L801A7AC4:\n\t.word 0x8FBF015C\n\t.word 0x8FBE0158\n\t.word 0x8FB70154\n\t.word 0x8FB60150\n\t.word 0x8FB5014C\n\t.word 0x8FB40148\n\t.word 0x8FB30144\n\t.word 0x8FB20140\n\t.word 0x8FB1013C\n\t.word 0x8FB00138\n\t.word 0x27BD0160\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1424 */

__asm__(".globl func_801A7AF8\nfunc_801A7AF8:\n\t.word 0x27BDFF70\n\t.word 0xAFB50084\n\t.word 0x0080A821\n\t.word 0xAFBF008C\n\t.word 0xAFB60088\n\t.word 0xAFB40080\n\t.word 0xAFB3007C\n\t.word 0xAFB20078\n\t.word 0xAFB10074\n\t.word 0xAFB00070\n\t.word 0x92A2000F\n\t.word 0x00000000\n\t.word 0x1040000D\n\t.word 0x3C050001\n\t.word 0x34A5AAE0\n\t.word 0x3C04801D\n\t.word 0x3C02801D\n\t.word 0x8C433748\n\t.word 0x3402AAE0\n\t.word 0x00621021\n\t.word 0xAC823728\n\t.word 0x3C02801D\n\t.word 0x00651821\n\t.word 0xAC43372C\n\t.word 0x08069EE6\n\t.word 0xA2A0000F\n\t.L801A7B60:\n\t.word 0x3C030001\n\t.word 0x3463AAE0\n\t.word 0x3C050002\n\t.word 0x34A5AAE0\n\t.word 0x3C02801D\n\t.word 0x8C423748\n\t.word 0x3C04801D\n\t.word 0x00431821\n\t.word 0xAC833728\n\t.word 0x3C03801D\n\t.word 0x00451021\n\t.word 0xAC62372C\n\t.word 0x24020001\n\t.word 0xA2A2000F\n\t.L801A7B98:\n\t.word 0x86A3000C\n\t.word 0x24020001\n\t.word 0x146200F6\n\t.word 0x3C04801D\n\t.word 0x92A2000E\n\t.word 0x00000000\n\t.word 0x1440001B\n\t.word 0x248436F8\n\t.word 0x3C04801D\n\t.word 0x248436F8\n\t.word 0x24060CD0\n\t.word 0x3C10801D\n\t.word 0xA2A3000E\n\t.word 0x8E053748\n\t.word 0x0C02CA80\n\t.word 0x24070001\n\t.word 0x3C04801D\n\t.word 0x248436E8\n\t.word 0x24060024\n\t.word 0x8E053748\n\t.word 0x24070040\n\t.word 0x0C02CA80\n\t.word 0x24A50CD0\n\t.word 0x3C04801D\n\t.word 0x248436D8\n\t.word 0x24060018\n\t.word 0x8E053748\n\t.word 0x24070040\n\t.word 0x0C02CA80\n\t.word 0x24A515D0\n\t.word 0x0C069320\n\t.word 0x00000000\n\t.word 0x3C04801D\n\t.word 0x248436F8\n\t.L801A7C20:\n\t.word 0x3C05801A\n\t.word 0x0C02CAA1\n\t.word 0x24A566D4\n\t.word 0x00409021\n\t.word 0x124000D1\n\t.word 0x00002821\n\t.word 0x2644000C\n\t.word 0x0C068D36\n\t.word 0x24060331\n\t.word 0x24027FFF\n\t.word 0xA7A2003C\n\t.word 0xA7A2003A\n\t.word 0xA7A20038\n\t.word 0x3C02801D\n\t.word 0x8C4336D0\n\t.word 0x24028001\n\t.word 0xA7A20042\n\t.word 0xA7A20040\n\t.word 0xA7A2003E\n\t.word 0x8C620004\n\t.word 0x00000000\n\t.word 0x90540010\n\t.word 0x00000000\n\t.word 0x12800057\n\t.word 0x00008021\n\t.word 0x3C02800F\n\t.word 0x2456F2D0\n\t.word 0x24130040\n\t.word 0x02008821\n\t.L801A7C94:\n\t.word 0x3C02801D\n\t.word 0x8C4236D0\n\t.word 0x00000000\n\t.word 0x8C420004\n\t.word 0x00000000\n\t.word 0x8C420008\n\t.word 0x00000000\n\t.word 0x02221021\n\t.word 0x90430000\n\t.word 0x02532021\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x00561021\n\t.word 0xAC820000\n\t.word 0x8843001F\n\t.word 0x9843001C\n\t.word 0x88450023\n\t.word 0x98450020\n\t.word 0xA8830007\n\t.word 0xB8830004\n\t.word 0xA885000B\n\t.word 0xB8850008\n\t.word 0x3C02801D\n\t.word 0x24473740\n\t.word 0x88E30003\n\t.word 0x98E30000\n\t.word 0x88E50007\n\t.word 0x98E50004\n\t.word 0xA883000F\n\t.word 0xB883000C\n\t.word 0xA8850013\n\t.word 0xB8850010\n\t.word 0x8C840000\n\t.word 0x0C031B7B\n\t.word 0x27A50068\n\t.word 0x87A40068\n\t.word 0x87A20038\n\t.word 0x97A30068\n\t.word 0x0082102A\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0xA7A30038\n\t.L801A7D48:\n\t.word 0x87A2003E\n\t.word 0x00000000\n\t.word 0x0044102A\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0xA7A3003E\n\t.L801A7D60:\n\t.word 0x87A4006A\n\t.word 0x87A2003A\n\t.word 0x97A3006A\n\t.word 0x0082102A\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0xA7A3003A\n\t.L801A7D7C:\n\t.word 0x87A20040\n\t.word 0x00000000\n\t.word 0x0044102A\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0xA7A30040\n\t.L801A7D94:\n\t.word 0x87A4006C\n\t.word 0x87A2003C\n\t.word 0x97A3006C\n\t.word 0x0082102A\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0xA7A3003C\n\t.L801A7DB0:\n\t.word 0x87A20042\n\t.word 0x00000000\n\t.word 0x0044102A\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0xA7A30042\n\t.L801A7DC8:\n\t.word 0x26730018\n\t.word 0x26100001\n\t.word 0x0214102A\n\t.word 0x1440FFAF\n\t.word 0x26310018\n\t.L801A7DDC:\n\t.word 0x87A20038\n\t.word 0x87A3003E\n\t.word 0x3C11801D\n\t.word 0x00431021\n\t.word 0x00021FC2\n\t.word 0x00431021\n\t.word 0x00021043\n\t.word 0xA6420130\n\t.word 0x87A2003A\n\t.word 0x87A30040\n\t.word 0x8E2436D4\n\t.word 0x00431021\n\t.word 0x00021FC2\n\t.word 0x00431021\n\t.word 0x00021043\n\t.word 0xA6420132\n\t.word 0x96420130\n\t.word 0x97A30042\n\t.word 0xA6400142\n\t.word 0xA6420140\n\t.word 0xA6430134\n\t.word 0x94830020\n\t.word 0xA6420148\n\t.word 0x96420134\n\t.word 0x27A50018\n\t.word 0xA640014A\n\t.word 0x2463EBD8\n\t.word 0x244210CC\n\t.word 0xA642014C\n\t.word 0x3C02801B\n\t.word 0x24502E98\n\t.word 0xA6430144\n\t.word 0x8C442E98\n\t.word 0x2610FFF8\n\t.word 0x0C069761\n\t.word 0x00902021\n\t.word 0x8E04000C\n\t.word 0x27A50028\n\t.word 0x0C069761\n\t.word 0x00902021\n\t.word 0x26440140\n\t.word 0x97A2002E\n\t.word 0x27A50018\n\t.word 0x0C06979F\n\t.word 0xA7A2001E\n\t.word 0x26440150\n\t.word 0x24050003\n\t.word 0x8E2236D4\n\t.word 0x2406000E\n\t.word 0x00401821\n\t.word 0x8847001F\n\t.word 0x9847001C\n\t.word 0x88480023\n\t.word 0x98480020\n\t.word 0xAA470033\n\t.word 0xBA470030\n\t.word 0xAA480037\n\t.word 0xBA480034\n\t.word 0x8862000F\n\t.word 0x9862000C\n\t.word 0x88670013\n\t.word 0x98670010\n\t.word 0xAA42003B\n\t.word 0xBA420038\n\t.word 0xAA47003F\n\t.word 0xBA47003C\n\t.word 0x8E2336D4\n\t.word 0x96420130\n\t.word 0x24070012\n\t.word 0xA462001C\n\t.word 0x3C02801D\n\t.word 0xA460000E\n\t.word 0x244B3730\n\t.word 0x8868001F\n\t.word 0x9868001C\n\t.word 0x88690023\n\t.word 0x98690020\n\t.word 0xA9680003\n\t.word 0xB9680000\n\t.word 0xA9690007\n\t.word 0xB9690004\n\t.word 0x3C02801D\n\t.word 0x96430130\n\t.word 0x24483738\n\t.word 0xA5000002\n\t.word 0xA4433738\n\t.word 0x96430134\n\t.word 0x24020016\n\t.word 0xAFA20010\n\t.word 0x0C06830C\n\t.word 0xA5030004\n\t.word 0x26450010\n\t.word 0x3C06801B\n\t.word 0x8E2436D4\n\t.word 0x0C02CED5\n\t.word 0x24C684F8\n\t.word 0x8E2436D4\n\t.word 0x0C030AAC\n\t.word 0x24050001\n\t.word 0x3C02801D\n\t.word 0x8C443748\n\t.word 0x0C069239\n\t.word 0x24841BD0\n\t.L801A7F78:\n\t.word 0x3C04801D\n\t.L801A7F7C:\n\t.word 0x0C02CADA\n\t.word 0x248436F8\n\t.word 0x3C04801D\n\t.word 0x248436E8\n\t.word 0x0C02CADA\n\t.word 0x00408821\n\t.word 0x3C04801D\n\t.word 0x0C02CADA\n\t.word 0x248436D8\n\t.word 0x92A3000E\n\t.word 0x00000000\n\t.word 0x10600043\n\t.word 0x00408021\n\t.word 0x16200041\n\t.word 0x00000000\n\t.word 0x0C069289\n\t.word 0x00000000\n\t.word 0x16000041\n\t.word 0x00001021\n\t.word 0x0C0692D6\n\t.word 0x24040001\n\t.word 0x10400037\n\t.word 0x24020001\n\t.word 0x92A3000E\n\t.word 0x00000000\n\t.word 0x10620005\n\t.word 0x24020002\n\t.word 0x10620024\n\t.word 0x00001021\n\t.word 0x0806A032\n\t.word 0x00000000\n\t.L801A7FF8:\n\t.word 0x3C03800E\n\t.word 0x3C02800E\n\t.word 0x24473D88\n\t.word 0x24663D78\n\t.word 0x88E40003\n\t.word 0x98E40000\n\t.word 0x88E50007\n\t.word 0x98E50004\n\t.word 0xA8C40003\n\t.word 0xB8C40000\n\t.word 0xA8C50007\n\t.word 0xB8C50004\n\t.word 0x3C03800E\n\t.word 0x3C02800E\n\t.word 0x24473D80\n\t.word 0x24663D70\n\t.word 0x88E40003\n\t.word 0x98E40000\n\t.word 0x88E50007\n\t.word 0x98E50004\n\t.word 0xA8C40003\n\t.word 0xB8C40000\n\t.word 0xA8C50007\n\t.word 0xB8C50004\n\t.word 0x3C02800F\n\t.word 0x944302EA\n\t.word 0x3C028010\n\t.word 0xA443A500\n\t.word 0x92A2000E\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0x0806A02C\n\t.word 0xA2A2000E\n\t.L801A807C:\n\t.word 0x3C04800F\n\t.word 0x9483F2D0\n\t.word 0x24020002\n\t.word 0x3063FFFB\n\t.word 0xA483F2D0\n\t.word 0x2484F2D0\n\t.word 0x9483009C\n\t.word 0x94850138\n\t.word 0x3063FFFB\n\t.word 0x30A5FFFB\n\t.word 0xA483009C\n\t.word 0x0806A032\n\t.word 0xA4850138\n\t.L801A80B0:\n\t.word 0x0806A032\n\t.word 0x00001021\n\t.L801A80B8:\n\t.word 0x96A3000C\n\t.word 0x00001021\n\t.word 0x24630001\n\t.word 0xA6A3000C\n\t.L801A80C8:\n\t.word 0x8FBF008C\n\t.word 0x8FB60088\n\t.word 0x8FB50084\n\t.word 0x8FB40080\n\t.word 0x8FB3007C\n\t.word 0x8FB20078\n\t.word 0x8FB10074\n\t.word 0x8FB00070\n\t.word 0x27BD0090\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x5FC */

typedef struct { u8 slot; } func_801A80F4_arg0;
extern u8 D_801D378C__b3c[] __asm__("D_801D378C");
extern u8 D_801D3708__b3c[] __asm__("D_801D3708");
extern void *D_801D3748__b3c __asm__("D_801D3748");
extern void *D_801D36D0__b3c __asm__("D_801D36D0");
extern void *D_801D36D4__b3c __asm__("D_801D36D4");
extern u8 D_801D3718__b3c[] __asm__("D_801D3718");
extern u8 D_800EF2D0__b3c[] __asm__("D_800EF2D0");
extern u8 *func_800BB084__b3c(u8 *) __asm__("func_800BB084");
extern void func_800B2A00__b3c(void *, void *, s32, s32) __asm__("func_800B2A00");
extern void *func_800B2A84__b3c(void *, s32) __asm__("func_800B2A84");
extern void func_800C3BE0__b3c(u8 *) __asm__("func_800C3BE0");
extern void func_801A7AF8__b3c(void) __asm__("func_801A7AF8");
extern void func_801A34D8__b3c(s32 *, s32, s32) __asm__("func_801A34D8");

s32 func_801A80F4(func_801A80F4_arg0 *arg0) {
    func_800BB084__b3c(D_801D378C__b3c);
    D_801D3748__b3c = D_801D378C__b3c;
    D_801D36D0__b3c = arg0;
    D_801D36D4__b3c = (void *)((u8 *)D_800EF2D0__b3c + arg0->slot * 0x9C);
    func_800B2A00__b3c(D_801D3708__b3c, D_801D3718__b3c, 0x10, 1);
    func_801A34D8__b3c((s32 *)((s32)func_800B2A84__b3c(D_801D3708__b3c, (s32)func_801A7AF8__b3c) + 0xC), 0, 1);
    return (s32)D_801D3708__b3c;
}
