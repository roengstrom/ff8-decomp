#include "common.h"
#include "psxsdk/libspu.h"

extern u8 *D_8005669C;
extern s16 D_80056644[2];
extern SpuTransferCallbackProc D_800566D4;

__asm__(".globl _SpuInit\n_SpuInit:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0xAFBF0014\n\t.word 0x0C010A11\n\t.word 0x00808021\n\t.word 0x0C00F4AD\n\t.word 0x02002021\n\t.word 0x16000008\n\t.word 0x3404C000\n\t.word 0x24030017\n\t.word 0x3C028005\n\t.word 0x24426686\n\t.L8003D184:\n\t.word 0xA4440000\n\t.word 0x2463FFFF\n\t.word 0x0461FFFD\n\t.word 0x2442FFFE\n\t.L8003D194:\n\t.word 0x0C00F48F\n\t.word 0x00000000\n\t.word 0x240400D1\n\t.word 0x3C028005\n\t.word 0x24426640\n\t.word 0x3C058005\n\t.word 0x8CA56B0C\n\t.word 0x3C018005\n\t.word 0xAC206630\n\t.word 0x3C018005\n\t.word 0xAC206634\n\t.word 0xAC400000\n\t.word 0xA4400004\n\t.word 0xA4400006\n\t.word 0xAC400008\n\t.word 0xAC40000C\n\t.word 0x3C018005\n\t.word 0xAC256638\n\t.word 0x0C00F6F0\n\t.word 0x00003021\n\t.word 0x3C018005\n\t.word 0xAC2066FC\n\t.word 0x3C018005\n\t.word 0xAC206700\n\t.word 0x3C018005\n\t.word 0xAC206704\n\t.word 0x3C018005\n\t.word 0xAC20662C\n\t.word 0x3C018005\n\t.word 0xAC2066B8\n\t.word 0x3C018005\n\t.word 0xAC206628\n\t.word 0x3C018005\n\t.word 0xAC206654\n\t.word 0x3C018005\n\t.word 0xAC206650\n\t.word 0x3C018005\n\t.word 0xAC206688\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x03E00008\n\t.word 0x27BD0018"); /* 0xE8 */

__asm__(".globl SpuStart\nSpuStart:\n\t.word 0x3C028005\n\t.word 0x8C42668C\n\t.word 0x27BDFFE8\n\t.word 0x14400014\n\t.word 0xAFBF0010\n\t.word 0x24020001\n\t.word 0x3C018005\n\t.word 0x0C011CB9\n\t.word 0xAC22668C\n\t.word 0x3C048004\n\t.word 0x0C00F77D\n\t.word 0x2484D6F4\n\t.word 0x3C04F000\n\t.word 0x34840009\n\t.word 0x24050020\n\t.word 0x24062000\n\t.word 0x0C011C81\n\t.word 0x00003821\n\t.word 0x00402021\n\t.word 0x3C018005\n\t.word 0x0C011C91\n\t.word 0xAC246624\n\t.word 0x0C011CBD\n\t.word 0x00000000\n\t.L8003D29C:\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00000000"); /* 0x78 */

__asm__(".section .rodata\n\t.align 2\n\tD_8001099C:\n\t.asciz \"wait (reset)\"\n\t.align 2\n\t.section .text\n\t.globl _spu_init\n\t_spu_init:\n\t.word 0x27BDFFE0\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0x3C048005\n\t.word 0x8C8466AC\n\t.word 0xAFBF0018\n\t.word 0xAFB10014\n\t.word 0x8C820000\n\t.word 0x3C03000B\n\t.word 0x00431025\n\t.word 0xAC820000\n\t.word 0x3C028005\n\t.word 0x8C42669C\n\t.word 0x3C018005\n\t.word 0xAC2066B8\n\t.word 0x3C018005\n\t.word 0xAC2066BC\n\t.word 0x3C018005\n\t.word 0xA42066B4\n\t.word 0xA4400180\n\t.word 0xA4400182\n\t.word 0x0C00F763\n\t.word 0xA44001AA\n\t.word 0x3C028005\n\t.word 0x8C42669C\n\t.word 0x00000000\n\t.word 0xA4400180\n\t.word 0xA4400182\n\t.word 0x944201AE\n\t.word 0x00000000\n\t.word 0x304207FF\n\t.word 0x10400014\n\t.word 0x00001821\n\t.word 0x24630001\n\t.L8003D33C:\n\t.word 0x2C620F01\n\t.word 0x14400008\n\t.word 0x00000000\n\t.word 0x3C048001\n\t.word 0x2484098C\n\t.word 0x3C058001\n\t.word 0x0C011F45\n\t.word 0x24A5099C\n\t.word 0x0800F4E2\n\t.word 0x00002021\n\t.L8003D364:\n\t.word 0x3C028005\n\t.word 0x8C42669C\n\t.word 0x00000000\n\t.word 0x944201AE\n\t.word 0x00000000\n\t.word 0x304207FF\n\t.word 0x1440FFEF\n\t.word 0x24630001\n\t.L8003D384:\n\t.word 0x00002021"); /* 0xE0 + table */

__asm__(".globl SPU_OBJ_D4\nSPU_OBJ_D4:\n\t.word 0x3C058009\n\t.word 0x24A5A6A8\n\t.word 0x24020002\n\t.word 0x3C018005\n\t.word 0xAC2266C0\n\t.word 0x24020003\n\t.word 0x3C018005\n\t.word 0xAC2266C4\n\t.word 0x24020008\n\t.word 0x3C018005\n\t.word 0xAC2266C8\n\t.word 0x24020007\n\t.word 0x3C018005\n\t.word 0xAC2266CC\n\t.word 0x3C028005\n\t.word 0x8C42669C\n\t.word 0x24030004\n\t.word 0xA44301AC\n\t.word 0x3403FFFF\n\t.word 0xA4400184\n\t.word 0xA4400186\n\t.word 0xA443018C\n\t.word 0xA443018E\n\t.word 0xA4400198\n\t.word 0xA440019A\n\t.L8003D3EC:\n\t.word 0xA4A00000\n\t.word 0x24840001\n\t.word 0x2882000A\n\t.word 0x1440FFFC\n\t.word 0x24A50002\n\t.word 0x1600003C\n\t.word 0x00001021\n\t.word 0x3C048005\n\t.word 0x248466DC\n\t.word 0x3C028005\n\t.word 0x8C42669C\n\t.word 0x24030200\n\t.word 0x3C018005\n\t.word 0xA42366B4\n\t.word 0xA4400190\n\t.word 0xA4400192\n\t.word 0xA4400194\n\t.word 0xA4400196\n\t.word 0xA44001B0\n\t.word 0xA44001B2\n\t.word 0xA44001B4\n\t.word 0xA44001B6\n\t.word 0x0C00F54D\n\t.word 0x24050010\n\t.word 0x00002021\n\t.word 0x24063FFF\n\t.word 0x24050200\n\t.word 0x3C038005\n\t.word 0x8C63669C\n\t.word 0x00000000\n\t.L8003D464:\n\t.word 0xA4600000\n\t.word 0xA4600002\n\t.word 0xA4660004\n\t.word 0xA4650006\n\t.word 0xA4600008\n\t.word 0xA460000A\n\t.word 0x24840001\n\t.word 0x28820018\n\t.word 0x1440FFF7\n\t.word 0x24630010\n\t.word 0x3411FFFF\n\t.word 0x3C028005\n\t.word 0x8C42669C\n\t.word 0x241000FF\n\t.word 0xA4510188\n\t.word 0x0C00F763\n\t.word 0xA450018A\n\t.word 0x0C00F763\n\t.word 0x00000000\n\t.word 0x0C00F763\n\t.word 0x00000000\n\t.word 0x0C00F763\n\t.word 0x00000000\n\t.word 0x3C028005\n\t.word 0x8C42669C\n\t.word 0x00000000\n\t.word 0xA451018C\n\t.word 0x0C00F763\n\t.word 0xA450018E\n\t.word 0x0C00F763\n\t.word 0x00000000\n\t.word 0x0C00F763\n\t.word 0x00000000\n\t.word 0x0C00F763\n\t.word 0x00000000\n\t.word 0x00001021\n\t.L8003D4F4:\n\t.word 0x3C048005\n\t.word 0x8C84669C\n\t.word 0x24030001\n\t.word 0x3C018005\n\t.word 0xAC2366D0\n\t.word 0x3403C000\n\t.word 0xA48301AA\n\t.word 0x3C018005\n\t.word 0xAC2066D4\n\t.word 0x3C018005\n\t.word 0xAC2066D8\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x03E00008\n\t.word 0x27BD0020"); /* 0x1AC */

__asm__(".section .rodata\n\t.align 2\n\tD_800109AC:\n\t.asciz \"wait (wrdy H -> L)\"\n\t.align 2\n\t.section .text\n\t.globl SPU_OBJ_280\n\tSPU_OBJ_280:\n\t.word 0x3C028005\n\t.word 0x8C42669C\n\t.word 0x3C038005\n\t.word 0x946366B4\n\t.word 0x27BDFFD8\n\t.word 0xAFB10014\n\t.word 0x00A08821\n\t.word 0xAFBF0020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB00010\n\t.word 0x944501AE\n\t.word 0x00809021\n\t.word 0xA44301A6\n\t.word 0x0C00F763\n\t.word 0x30B307FF\n\t.word 0x12200039\n\t.word 0x2E220041\n\t.L8003D57C:\n\t.word 0x10400002\n\t.word 0x24100040\n\t.word 0x02208021\n\t.L8003D588:\n\t.word 0x1A00000A\n\t.word 0x00001821\n\t.word 0x3C048005\n\t.word 0x8C84669C\n\t.L8003D598:\n\t.word 0x96420000\n\t.word 0x26520002\n\t.word 0x24630002\n\t.word 0xA48201A8\n\t.word 0x0070102A\n\t.word 0x1440FFFA\n\t.word 0x00000000\n\t.L8003D5B4:\n\t.word 0x3C038005\n\t.word 0x8C63669C\n\t.word 0x00000000\n\t.word 0x946401AA\n\t.word 0x00000000\n\t.word 0x3082FFCF\n\t.word 0x34420010\n\t.word 0x0C00F763\n\t.word 0xA46201AA\n\t.word 0x3C028005\n\t.word 0x8C42669C\n\t.word 0x00000000\n\t.word 0x944201AE\n\t.word 0x00000000\n\t.word 0x30420400\n\t.word 0x10400014\n\t.word 0x00001821\n\t.word 0x24630001\n\t.L8003D5FC:\n\t.word 0x2C620F01\n\t.word 0x14400008\n\t.word 0x00000000\n\t.word 0x3C048001\n\t.word 0x2484098C\n\t.word 0x3C058001\n\t.word 0x0C011F45\n\t.word 0x24A509AC\n\t.word 0x0800F591\n\t.word 0x00000000\n\t.L8003D624:\n\t.word 0x3C028005\n\t.word 0x8C42669C\n\t.word 0x00000000\n\t.word 0x944201AE\n\t.word 0x00000000\n\t.word 0x30420400\n\t.word 0x1440FFEF\n\t.word 0x24630001"); /* 0x128 + table */

__asm__(".section .rodata\n\t.align 2\n\tD_800109C0:\n\t.asciz \"wait (dmaf clear/W)\"\n\t.align 2\n\t.align 2\n\t.asciz \"\"\n\t.align 2\n\t.align 2\n\t.asciz \"\"\n\t.align 2\n\t.section .text\n\t.globl SPU_OBJ_390\n\tSPU_OBJ_390:\n\t.word 0x0C00F763\n\t.word 0x02308823\n\t.word 0x0C00F763\n\t.word 0x00000000\n\t.word 0x1620FFC9\n\t.word 0x2E220041\n\t.L8003D65C:\n\t.word 0x3C028005\n\t.word 0x8C42669C\n\t.word 0x00000000\n\t.word 0x944401AA\n\t.word 0x3265FFFF\n\t.word 0x3083FFCF\n\t.word 0xA44301AA\n\t.word 0x944201AE\n\t.word 0x00000000\n\t.word 0x304207FF\n\t.word 0x10450014\n\t.word 0x00001821\n\t.word 0x24630001\n\t.L8003D690:\n\t.word 0x2C620F01\n\t.word 0x14400008\n\t.word 0x00000000\n\t.word 0x3C048001\n\t.word 0x2484098C\n\t.word 0x3C058001\n\t.word 0x0C011F45\n\t.word 0x24A509C0\n\t.word 0x0800F5B6\n\t.word 0x00000000\n\t.L8003D6B8:\n\t.word 0x3C028005\n\t.word 0x8C42669C\n\t.word 0x00000000\n\t.word 0x944201AE\n\t.word 0x00000000\n\t.word 0x304207FF\n\t.word 0x1445FFEF\n\t.word 0x24630001"); /* 0xA0 + table */

__asm__(".globl SPU_OBJ_424\nSPU_OBJ_424:\n\t.word 0x8FBF0020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x03E00008\n\t.word 0x27BD0028"); /* 0x1C */

__asm__(".globl _spu_FiDMA\n_spu_FiDMA:\n\t.word 0x3C028005\n\t.word 0x8C4266EC\n\t.word 0x27BDFFE8\n\t.word 0x14400003\n\t.word 0xAFBF0010\n\t.word 0x0C00F763\n\t.word 0x00000000\n\t.L8003D710:\n\t.word 0x3C048005\n\t.word 0x8C84669C\n\t.word 0x00000000\n\t.word 0x948201AA\n\t.word 0x00000000\n\t.word 0x3042FFCF\n\t.word 0xA48201AA\n\t.word 0x948201AA\n\t.word 0x00000000\n\t.word 0x30420030\n\t.word 0x1040000A\n\t.word 0x00001821\n\t.word 0x24630001\n\t.L8003D744:\n\t.word 0x2C620F01\n\t.word 0x10400006\n\t.word 0x00000000\n\t.word 0x948201AA\n\t.word 0x00000000\n\t.word 0x30420030\n\t.word 0x1440FFF9\n\t.word 0x24630001\n\t.L8003D764:\n\t.word 0x3C028005\n\t.word 0x8C4266D4\n\t.word 0x00000000\n\t.word 0x10400008\n\t.word 0x3C04F000\n\t.word 0x3C028005\n\t.word 0x8C4266D4\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x0800F5E8\n\t.word 0x00000000\n\t.L8003D794:\n\t.word 0x34840009\n\t.word 0x0C011C7D\n\t.word 0x24050020"); /* 0xAC */

__asm__(".globl SPU_OBJ_4EC\nSPU_OBJ_4EC:\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x10 */

__asm__(".globl _spu_Fr_\n_spu_Fr_:\n\t.word 0x3C028005\n\t.word 0x8C42669C\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x00808821\n\t.word 0xAFB00010\n\t.word 0xAFBF0018\n\t.word 0xA44501A6\n\t.word 0x0C00F763\n\t.word 0x00C08021\n\t.word 0x3C038005\n\t.word 0x8C63669C\n\t.word 0x00000000\n\t.word 0x946201AA\n\t.word 0x00000000\n\t.word 0x34420030\n\t.word 0xA46201AA\n\t.word 0x0C00F763\n\t.word 0x00108400\n\t.word 0x0C00F759\n\t.word 0x00000000\n\t.word 0x3C040100\n\t.word 0x34840200\n\t.word 0x3C028005\n\t.word 0x8C4266A0\n\t.word 0x00000000\n\t.word 0xAC510000\n\t.word 0x3C028005\n\t.word 0x8C4266A4\n\t.word 0x36100010\n\t.word 0xAC500000\n\t.word 0x3C038005\n\t.word 0x8C6366A8\n\t.word 0x24020001\n\t.word 0x3C018005\n\t.word 0xAC2266EC\n\t.word 0xAC640000\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x03E00008\n\t.word 0x27BD0020"); /* 0xA8 */

__asm__(".globl _spu_t\n_spu_t:\n\t.word 0xAFA40000\n\t.word 0xAFA50004\n\t.word 0xAFA60008\n\t.word 0xAFA7000C\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x27B0001C\n\t.word 0x24060001\n\t.word 0xAFBF0014\n\t.word 0x10860019\n\t.word 0xAFA40018\n\t.word 0x28820002\n\t.word 0x10400005\n\t.word 0x24020002\n\t.word 0x1080002F\n\t.word 0x00001021\n\t.word 0x0800F6B2\n\t.word 0x00000000\n\t.L8003D8A0:\n\t.word 0x10820005\n\t.word 0x24020003\n\t.word 0x10820043\n\t.word 0x00001021\n\t.word 0x0800F6B2\n\t.word 0x00000000\n\t.L8003D8B8:\n\t.word 0x8FA4001C\n\t.word 0x3C028005\n\t.word 0x8C4266C4\n\t.word 0x3C038005\n\t.word 0x8C63669C\n\t.word 0x00441006\n\t.word 0x3C018005\n\t.word 0xA42266B4\n\t.word 0xA46201A6\n\t.word 0x0800F6B2\n\t.word 0x00001021\n\t.L8003D8E4:\n\t.word 0x3C058005\n\t.word 0x8CA5669C\n\t.word 0x3C048005\n\t.word 0x948466B4\n\t.word 0x94A201A6\n\t.word 0x3C018005\n\t.word 0xAC2066EC\n\t.word 0x10440009\n\t.word 0x00001821\n\t.word 0x24630001\n\t.L8003D90C:\n\t.word 0x2C620F01\n\t.word 0x1040006D\n\t.word 0x2402FFFE\n\t.word 0x94A201A6\n\t.word 0x00000000\n\t.word 0x1444FFFA\n\t.word 0x24630001\n\t.L8003D928:\n\t.word 0x3C038005\n\t.word 0x8C63669C\n\t.word 0x00000000\n\t.word 0x946201AA\n\t.word 0x00000000\n\t.word 0x3042FFCF\n\t.word 0x34420020\n\t.word 0xA46201AA\n\t.word 0x0800F6B2\n\t.word 0x00001021\n\t.L8003D950:\n\t.word 0x3C058005\n\t.word 0x8CA5669C\n\t.word 0x3C048005\n\t.word 0x948466B4\n\t.word 0x94A201A6\n\t.word 0x3C018005\n\t.word 0xAC2666EC\n\t.word 0x10440009\n\t.word 0x00001821\n\t.word 0x24630001\n\t.L8003D978:\n\t.word 0x2C620F01\n\t.word 0x10400052\n\t.word 0x2402FFFE\n\t.word 0x94A201A6\n\t.word 0x00000000\n\t.word 0x1444FFFA\n\t.word 0x24630001\n\t.L8003D994:\n\t.word 0x3C038005\n\t.word 0x8C63669C\n\t.word 0x00000000\n\t.word 0x946201AA\n\t.word 0x00000000\n\t.word 0x34420030\n\t.word 0xA46201AA\n\t.word 0x0800F6B2\n\t.word 0x00001021\n\t.L8003D9B8:\n\t.word 0x3C028005\n\t.word 0x8C4266EC\n\t.word 0x00000000\n\t.word 0x14460002\n\t.word 0x24040020\n\t.word 0x24040030\n\t.L8003D9D0:\n\t.word 0x3C058005\n\t.word 0x8CA5669C\n\t.word 0x00001821\n\t.word 0x94A201AA\n\t.word 0x3084FFFF\n\t.word 0x30420030\n\t.word 0x10440009\n\t.word 0x24630001\n\t.L8003D9F0:\n\t.word 0x2C620F01\n\t.word 0x10400034\n\t.word 0x2402FFFE\n\t.word 0x94A201AA\n\t.word 0x00000000\n\t.word 0x30420030\n\t.word 0x1444FFF9\n\t.word 0x24630001\n\t.L8003DA10:\n\t.word 0x3C038005\n\t.word 0x8C6366EC\n\t.word 0x24020001\n\t.word 0x14620005\n\t.word 0x00000000\n\t.word 0x0C00F759\n\t.word 0x26100004\n\t.word 0x0800F690\n\t.word 0x3C060100\n\t.L8003DA34:\n\t.word 0x0C00F74F\n\t.word 0x26100004\n\t.word 0x3C060100"); /* 0x1E8 */

__asm__(".globl SPU_OBJ_78C\nSPU_OBJ_78C:\n\t.word 0x8E04FFFC\n\t.word 0x3C018005\n\t.word 0xAC2466F0\n\t.word 0x8E040000\n\t.word 0x3C058005\n\t.word 0x8CA566A0\n\t.word 0x00041982\n\t.word 0x3082003F\n\t.word 0x0002102B\n\t.word 0x3C048005\n\t.word 0x8C8466F0\n\t.word 0x00621821\n\t.word 0x3C018005\n\t.word 0xAC2366F4\n\t.word 0xACA40000\n\t.word 0x3C028005\n\t.word 0x8C4266F4\n\t.word 0x3C038005\n\t.word 0x8C6366A4\n\t.word 0x00021400\n\t.word 0x34420010\n\t.word 0xAC620000\n\t.word 0x3C038005\n\t.word 0x8C6366EC\n\t.word 0x24020001\n\t.word 0x14620003\n\t.word 0x34C60201\n\t.word 0x3C060100\n\t.word 0x34C60200\n\t.L8003DAB4:\n\t.word 0x3C028005\n\t.word 0x8C4266A8\n\t.word 0x00000000\n\t.word 0xAC460000\n\t.word 0x00001021"); /* 0x88 */

__asm__(".globl SPU_OBJ_814\nSPU_OBJ_814:\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x03E00008\n\t.word 0x27BD0018"); /* 0x10 */

__asm__(".globl _spu_Fw\n_spu_Fw:\n\t.word 0x3C028005\n\t.word 0x8C4266B8\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x00808821\n\t.word 0xAFB00010\n\t.word 0x00A08021\n\t.word 0x14400010\n\t.word 0xAFBF0018\n\t.word 0x3C028005\n\t.word 0x944266B4\n\t.word 0x3C058005\n\t.word 0x8CA566C4\n\t.word 0x24040002\n\t.word 0x0C00F616\n\t.word 0x00A22804\n\t.word 0x0C00F616\n\t.word 0x24040001\n\t.word 0x24040003\n\t.word 0x02202821\n\t.word 0x0C00F616\n\t.word 0x02003021\n\t.word 0x0800F6D2\n\t.word 0x02001021\n\t.L8003DB38:\n\t.word 0x02202021\n\t.word 0x0C00F54D\n\t.word 0x02002821\n\t.word 0x02001021"); /* 0x70 */

__asm__(".globl SPU_OBJ_894\nSPU_OBJ_894:\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x03E00008\n\t.word 0x27BD0020"); /* 0x14 */

__asm__(".globl _spu_Fr\n_spu_Fr:\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x00808821\n\t.word 0xAFB00010\n\t.word 0x00A08021\n\t.word 0x3C028005\n\t.word 0x944266B4\n\t.word 0x3C058005\n\t.word 0x8CA566C4\n\t.word 0x24040002\n\t.word 0xAFBF0018\n\t.word 0x0C00F616\n\t.word 0x00A22804\n\t.word 0x0C00F616\n\t.word 0x00002021\n\t.word 0x24040003\n\t.word 0x02202821\n\t.word 0x0C00F616\n\t.word 0x02003021\n\t.word 0x02001021\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x03E00008\n\t.word 0x27BD0020"); /* 0x64 */

__asm__(".globl _spu_FsetRXX\n_spu_FsetRXX:\n\t.word 0x14C00007\n\t.word 0x00041040\n\t.word 0x3C038005\n\t.word 0x8C63669C\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x0800F6FF\n\t.word 0xA4450000\n\t.L8003DBE0:\n\t.word 0x3C048005\n\t.word 0x8C84669C\n\t.word 0x3C038005\n\t.word 0x8C6366C4\n\t.word 0x00441021\n\t.word 0x00651806\n\t.word 0xA4430000"); /* 0x3C */

/**
 * @brief Empty stub following _spu_FsetRXX in the SPU object table.
 *
 * Placeholder function in the libspu internal register access table.
 * No-op in this SDK version.
 */
void SPU_OBJ_948(void) {
}

__asm__(".globl _spu_FsetRXXa\n_spu_FsetRXXa:\n\t.word 0x3C028005\n\t.word 0x8C4266C0\n\t.word 0x00000000\n\t.word 0x10400010\n\t.word 0x00803021\n\t.word 0x3C048005\n\t.word 0x8C8466C8\n\t.word 0x00000000\n\t.word 0x00A4001B\n\t.word 0x14800002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L8003DC34:\n\t.word 0x00001010\n\t.word 0x10400006\n\t.word 0x00000000\n\t.word 0x3C028005\n\t.word 0x8C4266CC\n\t.word 0x00A42821\n\t.word 0x00021027\n\t.word 0x00A22824\n\t.L8003DC54:\n\t.word 0x3C028005\n\t.word 0x8C4266C4\n\t.word 0x00000000\n\t.word 0x00453806\n\t.word 0x2402FFFE\n\t.word 0x10C20006\n\t.word 0x00E01821\n\t.word 0x2402FFFF\n\t.word 0x14C20005\n\t.word 0x00A01021\n\t.word 0x0800F728\n\t.word 0x3062FFFF\n\t.L8003DC84:\n\t.word 0x0800F728\n\t.word 0x00A01021\n\t.L8003DC8C:\n\t.word 0x3C048005\n\t.word 0x8C84669C\n\t.word 0x00061840\n\t.word 0x00641821\n\t.word 0xA4670000"); /* 0x9C */

/**
 * @brief Empty stub following _spu_FsetRXXa in the SPU object table.
 *
 * Placeholder function in the libspu internal register access table.
 * No-op in this SDK version.
 */
void SPU_OBJ_9EC(void) {
}

__asm__(".globl _spu_FgetRXXa\n_spu_FgetRXXa:\n\t.word 0x3C028005\n\t.word 0x8C42669C\n\t.word 0x00042040\n\t.word 0x00822021\n\t.word 0x2402FFFF\n\t.word 0x94840000\n\t.word 0x10A20005\n\t.word 0x00000000\n\t.word 0x3C028005\n\t.word 0x8C4266C4\n\t.word 0x0800F737\n\t.word 0x00441004\n\t.L8003DCD8:\n\t.word 0x00801021"); /* 0x34 */

/**
 * @brief Empty stub following _spu_FgetRXXa in the SPU object table.
 *
 * Placeholder function in the libspu internal register access table.
 * No-op in this SDK version.
 */
void SPU_OBJ_A28(void) {
}

__asm__(".globl _spu_FsetPCR\n_spu_FsetPCR:\n\t.word 0x3C058005\n\t.word 0x8CA566AC\n\t.word 0x3C03FFF8\n\t.word 0x8CA20000\n\t.word 0x3463FFFF\n\t.word 0x00431024\n\t.word 0x10800007\n\t.word 0xACA20000\n\t.word 0x3C028005\n\t.word 0x8C4266AC\n\t.word 0x00000000\n\t.word 0x8C430000\n\t.word 0x0800F74C\n\t.word 0x3C040003\n\t.L8003DD1C:\n\t.word 0x3C028005\n\t.word 0x8C4266AC\n\t.word 0x00000000\n\t.word 0x8C430000\n\t.word 0x3C040005"); /* 0x4C */

__asm__(".globl SPU_OBJ_A7C\nSPU_OBJ_A7C:\n\t.word 0x00641825\n\t.word 0x03E00008\n\t.word 0xAC430000"); /* 0xC */

__asm__(".globl SPU_OBJ_A88\nSPU_OBJ_A88:\n\t.word 0x3C048005\n\t.word 0x8C8466B0\n\t.word 0x3C03F0FF\n\t.word 0x8C820000\n\t.word 0x3463FFFF\n\t.word 0x00431024\n\t.word 0x3C032000\n\t.word 0x00431025\n\t.word 0x03E00008\n\t.word 0xAC820000"); /* 0x28 */

__asm__(".globl SPU_OBJ_AB0\nSPU_OBJ_AB0:\n\t.word 0x3C048005\n\t.word 0x8C8466B0\n\t.word 0x3C03F0FF\n\t.word 0x8C820000\n\t.word 0x3463FFFF\n\t.word 0x00431024\n\t.word 0x3C032200\n\t.word 0x00431025\n\t.word 0x03E00008\n\t.word 0xAC820000"); /* 0x28 */

__asm__(".globl _spu_Fw1ts\n_spu_Fw1ts:\n\t.word 0x27BDFFF8\n\t.word 0x2402000D\n\t.word 0xAFA20004\n\t.word 0x0800F773\n\t.word 0xAFA00000"); /* 0x14 */

__asm__(".globl func_8003DDA0\nfunc_8003DDA0:\n\t.word 0x8FA30004\n\t.word 0x00000000\n\t.word 0x00031040\n\t.word 0x00431021\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0xAFA20004\n\t.word 0x8FA20000\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xAFA20000"); /* 0x2C */

__asm__(".globl SPU_OBJ_B18\nSPU_OBJ_B18:\n\t.word 0x8FA20000\n\t.word 0x00000000\n\t.word 0x2842003C\n\t.word 0x1440FFF1\n\t.word 0x00000000\n\t.word 0x03E00008\n\t.word 0x27BD0008\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00000000"); /* 0x28 */

void _SpuDataCallback(s32 a0) {
    DMACallback(4, a0);
}

__attribute__((section(".text"))) u8 _SpuDataCallback_pad[0xC] = {0};

/**
 * @brief Initializes the SPU (Sound Processing Unit) with default settings.
 *
 * Calls _SpuInit with mode 0, which performs a full SPU hardware reset
 * including clearing all voice attributes, resetting the SPU control
 * register, and initializing the sound RAM management.
 */
void SpuInit(void) { _SpuInit(0); }

__asm__(".globl SpuQuit\nSpuQuit:\n\t.word 0x27BDFFE8\n\t.word 0x3C038005\n\t.word 0x8C63668C\n\t.word 0x24020001\n\t.word 0x14620014\n\t.word 0xAFBF0010\n\t.word 0x3C018005\n\t.word 0x0C011CB9\n\t.word 0xAC20668C\n\t.word 0x00002021\n\t.word 0x3C018005\n\t.word 0xAC2066D4\n\t.word 0x3C018005\n\t.word 0x0C00F77D\n\t.word 0xAC2066D8\n\t.word 0x3C048005\n\t.word 0x8C846624\n\t.word 0x0C011C85\n\t.word 0x00000000\n\t.word 0x3C048005\n\t.word 0x8C846624\n\t.word 0x0C011C95\n\t.word 0x00000000\n\t.word 0x0C011CBD\n\t.word 0x00000000\n\t.L8003DEA8:\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00000000"); /* 0x80 */

__asm__(".globl SpuInitMalloc\nSpuInitMalloc:\n\t.word 0x00801021\n\t.word 0x1C400003\n\t.word 0x3C034000\n\t.word 0x0800F7C4\n\t.word 0x00001021\n\t.L8003DED8:\n\t.word 0x3C048005\n\t.word 0x8C8466C4\n\t.word 0x34631010\n\t.word 0xACA30000\n\t.word 0x3C030001\n\t.word 0x3C018005\n\t.word 0xAC256704\n\t.word 0x3C018005\n\t.word 0xAC206700\n\t.word 0x3C018005\n\t.word 0xAC2266FC\n\t.word 0x00831804\n\t.word 0x2463EFF0\n\t.word 0xACA30004"); /* 0x4C */

__asm__(".globl S_M_INIT_OBJ_4C\nS_M_INIT_OBJ_4C:\n\t.word 0x03E00008\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00000000"); /* 0x14 */

s32 SpuSetNoiseClock(s32 a) {
    register s32 v0 asm("$2");
    register s32 a1 asm("$5");
    register u8 *base asm("$4");
    register u32 res asm("$3");

    v0 = a;
    a1 = 0;
    if (v0 < 0) goto L;
    a1 = v0;
    if (a1 < 0x40) goto L;
    a1 = 0x3F;
L:
    __asm__ __volatile__("lui %0, %%hi(D_8005669C)\n\tlw %0, %%lo(D_8005669C)(%0)" : "=r"(base));
    v0 = (a1 & 0x3F) << 8;
    res = *(u16 *)(base + 0x1AA);
    res &= 0xC0FF;
    __asm__ __volatile__("or %0, %0, %1" : "+r"(res) : "r"(v0));
    *(u16 *)(base + 0x1AA) = res;
    return a1;
}

__attribute__((section(".text"))) u8 SpuSetNoiseClock_pad[8] = {0};

__asm__(".globl SpuSetReverb\nSpuSetReverb:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0x12000006\n\t.word 0xAFBF0014\n\t.word 0x24020001\n\t.word 0x1202000B\n\t.word 0x00000000\n\t.word 0x0800F80A\n\t.word 0x00000000\n\t.L8003DF9C:\n\t.word 0x3C038005\n\t.word 0x8C63669C\n\t.word 0x00000000\n\t.word 0x946201AA\n\t.word 0x3C018005\n\t.word 0xAC206630\n\t.word 0x0800F809\n\t.word 0x3042FF7F\n\t.L8003DFBC:\n\t.word 0x3C028005\n\t.word 0x8C426634\n\t.word 0x00000000\n\t.word 0x1050000F\n\t.word 0x00000000\n\t.word 0x3C048005\n\t.word 0x8C846638\n\t.word 0x0C00F831\n\t.word 0x00000000\n\t.word 0x10400009\n\t.word 0x00000000\n\t.word 0x3C038005\n\t.word 0x8C63669C\n\t.word 0x00000000\n\t.word 0x946201AA\n\t.word 0x3C018005\n\t.word 0xAC206630\n\t.word 0x0800F809\n\t.word 0x3042FF7F\n\t.L8003E008:\n\t.word 0x3C038005\n\t.word 0x8C63669C\n\t.word 0x00000000\n\t.word 0x946201AA\n\t.word 0x3C018005\n\t.word 0xAC306630\n\t.word 0x34420080"); /* 0xB0 */

__asm__(".globl S_SR_OBJ_B0\nS_SR_OBJ_B0:\n\t.word 0xA46201AA"); /* 0x4 */

__asm__(".globl S_SR_OBJ_B4\nS_SR_OBJ_B4:\n\t.word 0x3C028005\n\t.word 0x8C426630\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x03E00008\n\t.word 0x27BD0018\n\t.word 0x00000000"); /* 0x1C */

__asm__(".globl _SpuIsInAllocateArea\n_SpuIsInAllocateArea:\n\t.word 0x3C028005\n\t.word 0x8C426704\n\t.word 0x00000000\n\t.word 0x14400003\n\t.word 0x3C088000\n\t.word 0x0800F82F\n\t.word 0x00001021\n\t.L8003E060:\n\t.word 0x3C074000\n\t.word 0x3C060FFF\n\t.word 0x34C6FFFF\n\t.word 0x00402821"); /* 0x2C */

__asm__(".globl S_M_UTIL_OBJ_2C\nS_M_UTIL_OBJ_2C:\n\t.word 0x8CA30000\n\t.word 0x00000000\n\t.word 0x00681024\n\t.word 0x1440000C\n\t.word 0x00671024\n\t.word 0x1440000C\n\t.word 0x00661824\n\t.word 0x0064102B\n\t.word 0x1040000A\n\t.word 0x24020001\n\t.word 0x8CA20004\n\t.word 0x00000000\n\t.word 0x00621021\n\t.word 0x0082102B\n\t.word 0x14400004\n\t.word 0x24020001\n\t.L8003E0B0:\n\t.word 0x0800F81C\n\t.word 0x24A50008\n\t.L8003E0B8:\n\t.word 0x00001021"); /* 0x4C */

/**
 * @brief Empty stub in the SPU memory utility object table.
 *
 * Placeholder function in the libspu sound RAM allocation utility table.
 * No-op in this SDK version.
 */
void S_M_UTIL_OBJ_78(void) {
}

__asm__(".globl _SpuIsInAllocateArea_\n_SpuIsInAllocateArea_:\n\t.word 0x3C028005\n\t.word 0x8C4266C4\n\t.word 0x3C038005\n\t.word 0x8C636704\n\t.word 0x00000000\n\t.word 0x14600003\n\t.word 0x00442004\n\t.word 0x0800F852\n\t.word 0x00001021\n\t.L8003E0E8:\n\t.word 0x3C088000\n\t.word 0x3C074000\n\t.word 0x3C060FFF\n\t.word 0x34C6FFFF\n\t.word 0x00602821"); /* 0x38 */

__asm__(".globl S_M_UTIL_OBJ_B8\nS_M_UTIL_OBJ_B8:\n\t.word 0x8CA30000\n\t.word 0x00000000\n\t.word 0x00681024\n\t.word 0x1440000C\n\t.word 0x00671024\n\t.word 0x1440000C\n\t.word 0x00661824\n\t.word 0x0064102B\n\t.word 0x1040000A\n\t.word 0x24020001\n\t.word 0x8CA20004\n\t.word 0x00000000\n\t.word 0x00621021\n\t.word 0x0082102B\n\t.word 0x14400004\n\t.word 0x24020001\n\t.L8003E13C:\n\t.word 0x0800F83F\n\t.word 0x24A50008\n\t.L8003E144:\n\t.word 0x00001021"); /* 0x4C */

__asm__(".globl S_M_UTIL_OBJ_104\nS_M_UTIL_OBJ_104:\n\t.word 0x03E00008\n\t.word 0x00000000\n\t.word 0x00000000"); /* 0xC */

__asm__(".section .rodata\n\t.align 2\n\tD_800109DC:\n\t.asciz \"SPU:T/O [%s]\\n\"\n\t.align 2\n\t.align 2\n\tD_800109EC:\n\t.asciz \"wait (IRQ/ON)\"\n\t.align 2\n\t.align 2\n\tD_800109FC:\n\t.asciz \"wait (IRQ/OFF)\"\n\t.align 2\n\t.section .text\n\t.globl SpuSetIRQ\n\tSpuSetIRQ:\n\t.word 0x27BDFFE8\n\t.word 0x10800004\n\t.word 0xAFBF0010\n\t.word 0x24020003\n\t.word 0x14820020\n\t.word 0x24020001\n\t.L8003E16C:\n\t.word 0x3C028005\n\t.word 0x8C42669C\n\t.word 0x00000000\n\t.word 0x944301AA\n\t.word 0x00000000\n\t.word 0x3063FFBF\n\t.word 0xA44301AA\n\t.word 0x944201AA\n\t.word 0x00000000\n\t.word 0x30420040\n\t.word 0x10400013\n\t.word 0x00001821\n\t.word 0x24630001\n\t.L8003E1A0:\n\t.word 0x2C620F01\n\t.word 0x14400006\n\t.word 0x00000000\n\t.word 0x3C048001\n\t.word 0x248409DC\n\t.word 0x3C058001\n\t.word 0x0800F892\n\t.word 0x24A509EC\n\t.L8003E1C0:\n\t.word 0x3C028005\n\t.word 0x8C42669C\n\t.word 0x00000000\n\t.word 0x944201AA\n\t.word 0x00000000\n\t.word 0x30420040\n\t.word 0x1440FFF1\n\t.word 0x24630001\n\t.word 0x2463FFFF\n\t.L8003E1E4:\n\t.word 0x24020001\n\t.L8003E1E8:\n\t.word 0x10820003\n\t.word 0x24020003\n\t.word 0x14820023\n\t.word 0x00801021\n\t.L8003E1F8:\n\t.word 0x3C028005\n\t.word 0x8C42669C\n\t.word 0x00000000\n\t.word 0x944301AA\n\t.word 0x00000000\n\t.word 0x34630040\n\t.word 0xA44301AA\n\t.word 0x944201AA\n\t.word 0x00000000\n\t.word 0x30420040\n\t.word 0x14400016\n\t.word 0x00001821\n\t.word 0x24630001\n\t.L8003E22C:\n\t.word 0x2C620F01\n\t.word 0x14400009\n\t.word 0x00000000\n\t.word 0x3C048001\n\t.word 0x248409DC\n\t.word 0x3C058001\n\t.word 0x24A509FC"); /* 0x110 + table */

__asm__(".globl S_SI_OBJ_F4\nS_SI_OBJ_F4:\n\t.word 0x0C011F45\n\t.word 0x00000000\n\t.word 0x0800F8A0\n\t.word 0x2402FFFF\n\t.L8003E258:\n\t.word 0x3C028005\n\t.word 0x8C42669C\n\t.word 0x00000000\n\t.word 0x944201AA\n\t.word 0x00000000\n\t.word 0x30420040\n\t.word 0x1040FFEE\n\t.word 0x24630001\n\t.word 0x2463FFFF\n\t.L8003E27C:\n\t.word 0x00801021"); /* 0x38 */

__asm__(".globl S_SI_OBJ_12C\nS_SI_OBJ_12C:\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000\n\t.word 0x00000000"); /* 0x14 */

__asm__(".globl SpuSetIRQAddr\nSpuSetIRQAddr:\n\t.word 0x27BDFFE8\n\t.word 0x00802821\n\t.word 0x3C020007\n\t.word 0x3442FFF8\n\t.word 0x0045102B\n\t.word 0x14400005\n\t.word 0xAFBF0010\n\t.word 0x0C00F701\n\t.word 0x240400D2\n\t.word 0x0800F8B1\n\t.word 0x00000000\n\t.L8003E2C0:\n\t.word 0x00001021"); /* 0x30 */

__asm__(".globl S_SIA_OBJ_30\nS_SIA_OBJ_30:\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x10 */

__asm__(".globl SpuSetIRQCallback\nSpuSetIRQCallback:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x3C108005\n\t.word 0x8E1066D8\n\t.word 0x00000000\n\t.word 0x10900004\n\t.word 0xAFBF0014\n\t.word 0x3C018005\n\t.word 0x0C00F8C5\n\t.word 0xAC2466D8\n\t.L8003E2FC:\n\t.word 0x02001021\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x03E00008\n\t.word 0x27BD0018\n\t.word 0x00000000"); /* 0x40 */

void InterruptCallback(s32, s32);

void func_8003E314(s32 a0) {
    InterruptCallback(9, a0);
}

__attribute__((section(".text"))) u8 func_8003E314_pad[0xC] = {0};

__asm__(".globl SpuRead\nSpuRead:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x00A08021\n\t.word 0x3C020007\n\t.word 0x3442EFF0\n\t.word 0x0050102B\n\t.word 0x10400003\n\t.word 0xAFBF0014\n\t.word 0x3C100007\n\t.word 0x3610EFF0\n\t.L8003E36C:\n\t.word 0x0C00F6D7\n\t.word 0x02002821\n\t.word 0x3C028005\n\t.word 0x8C4266D4\n\t.word 0x00000000\n\t.word 0x14400003\n\t.word 0x02001021\n\t.word 0x3C018005\n\t.word 0xAC2066D0\n\t.L8003E390:\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x03E00008\n\t.word 0x27BD0018\n\t.word 0x00000000"); /* 0x60 */

__asm__(".globl SpuWrite\nSpuWrite:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x00A08021\n\t.word 0x3C020007\n\t.word 0x3442EFF0\n\t.word 0x0050102B\n\t.word 0x10400003\n\t.word 0xAFBF0014\n\t.word 0x3C100007\n\t.word 0x3610EFF0\n\t.L8003E3CC:\n\t.word 0x0C00F6B6\n\t.word 0x02002821\n\t.word 0x3C028005\n\t.word 0x8C4266D4\n\t.word 0x00000000\n\t.word 0x14400003\n\t.word 0x02001021\n\t.word 0x3C018005\n\t.word 0xAC2066D0\n\t.L8003E3F0:\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x03E00008\n\t.word 0x27BD0018\n\t.word 0x00000000"); /* 0x60 */

__asm__(".globl SpuSetTransferStartAddr\nSpuSetTransferStartAddr:\n\t.word 0x27BDFFE8\n\t.word 0x00802821\n\t.word 0x3C020007\n\t.word 0x3442EFE8\n\t.word 0x24A3EFF0\n\t.word 0x0043102B\n\t.word 0x1440000B\n\t.word 0xAFBF0010\n\t.word 0x0C00F701\n\t.word 0x2404FFFF\n\t.word 0x3C018005\n\t.word 0xA42266B4\n\t.word 0x3C038005\n\t.word 0x946366B4\n\t.word 0x3C028005\n\t.word 0x8C4266C4\n\t.word 0x0800F914\n\t.word 0x00431004\n\t.L8003E44C:\n\t.word 0x00001021"); /* 0x4C */

__asm__(".globl S_STSA_OBJ_4C\nS_STSA_OBJ_4C:\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000\n\t.word 0x00000000"); /* 0x14 */

__asm__(".globl SpuSetTransferMode\nSpuSetTransferMode:\n\t.word 0x10800005\n\t.word 0x24020001\n\t.word 0x14820004\n\t.word 0x00001021\n\t.word 0x0800F920\n\t.word 0x24020001\n\t.L8003E47C:\n\t.word 0x00001021"); /* 0x1C */

__asm__(".globl S_STM_OBJ_1C\nS_STM_OBJ_1C:\n\t.word 0x3C018005\n\t.word 0xAC24662C\n\t.word 0x3C018005\n\t.word 0x03E00008\n\t.word 0xAC2266B8"); /* 0x14 */

SpuTransferCallbackProc SpuSetTransferCallback(SpuTransferCallbackProc func) {
    SpuTransferCallbackProc old = D_800566D4;

    if (func != old) {
        __asm__ __volatile__(
            "lui $1, %%hi(D_800566D4)\n\t"
            "sw %0, %%lo(D_800566D4)($1)"
            : : "r"(func) : "$1", "memory");
    }
    return old;
}

__attribute__((section(".text"))) u8 SpuSetTransferCallback_pad[0xC] = {0};

void SpuGetVoiceEnvelope(s32 vNum, s16 *envx) {
    u8 *base = *(u8 **)0x8005669C;

    *envx = *(u16 *)(base + vNum * 16 + 0xC);
}

__attribute__((section(".text"))) u8 SpuGetVoiceEnvelope_pad[4] = {0};

__asm__(".globl SpuSetReverbModeType\nSpuSetReverbModeType:\n\t.word 0x27BDFF98\n\t.word 0xAFB00058\n\t.word 0x00808021\n\t.word 0xAFB20060\n\t.word 0x00009021\n\t.word 0x32020100\n\t.word 0xAFBF0064\n\t.word 0x10400004\n\t.word 0xAFB1005C\n\t.word 0x2402FEFF\n\t.word 0x02028024\n\t.word 0x24120001\n\t.L8003E514:\n\t.word 0x2E02000A\n\t.word 0x10400009\n\t.word 0x00101080\n\t.word 0x3C038005\n\t.word 0x24636B0C\n\t.word 0x00438821\n\t.word 0x8E240000\n\t.word 0x0C00F831\n\t.word 0x00000000\n\t.word 0x10400003\n\t.word 0x27A50010\n\t.L8003E540:\n\t.word 0x0800F9A6\n\t.word 0x2402FFFF\n\t.L8003E548:\n\t.word 0x00101100\n\t.word 0x00501021\n\t.word 0x00021080\n\t.word 0x3C038005\n\t.word 0x24636B3C\n\t.word 0x00432021\n\t.word 0x24030043\n\t.word 0x3C018005\n\t.word 0xAC306640\n\t.word 0x8E220000\n\t.word 0x2406FFFF\n\t.word 0x3C018005\n\t.word 0xAC226638\n\t.L8003E57C:\n\t.word 0x90820000\n\t.word 0x24840001\n\t.word 0x2463FFFF\n\t.word 0xA0A20000\n\t.word 0x1466FFFB\n\t.word 0x24A50001\n\t.word 0x24020007\n\t.word 0x12020006\n\t.word 0xAFA00010\n\t.word 0x24020008\n\t.word 0x12020009\n\t.word 0x2402007F\n\t.word 0x0800F978\n\t.word 0x00000000\n\t.L8003E5B4:\n\t.word 0x3C038005\n\t.word 0x2463664C\n\t.word 0x2402007F\n\t.word 0xAC620000\n\t.word 0x0800F97C\n\t.word 0xAC62FFFC\n\t.L8003E5CC:\n\t.word 0x3C038005\n\t.word 0x2463664C\n\t.word 0xAC600000\n\t.word 0x0800F97C\n\t.word 0xAC62FFFC"); /* 0xFC */

__asm__(".globl S_SRMT_OBJ_FC\nS_SRMT_OBJ_FC:\n\t.word 0x3C028005\n\t.word 0x2442664C\n\t.word 0xAC400000\n\t.word 0xAC40FFFC"); /* 0x10 */

__asm__(".globl S_SRMT_OBJ_10C\nS_SRMT_OBJ_10C:\n\t.word 0x3C038005\n\t.word 0x8C63669C\n\t.word 0x00000000\n\t.word 0x946201AA\n\t.word 0x00000000\n\t.word 0x000211C2\n\t.word 0x30420001\n\t.word 0x10400005\n\t.word 0x00408821\n\t.word 0x946201AA\n\t.word 0x00000000\n\t.word 0x3042FF7F\n\t.word 0xA46201AA\n\t.L8003E624:\n\t.word 0x3C028005\n\t.word 0x8C42669C\n\t.word 0x27A40010\n\t.word 0xA4400184\n\t.word 0xA4400186\n\t.word 0x3C028005\n\t.word 0x24426644\n\t.word 0xA4400000\n\t.word 0x0C00F9AD\n\t.word 0xA4400002\n\t.word 0x12400004\n\t.word 0x240400D1\n\t.word 0x0C00FAE1\n\t.word 0x02002021\n\t.word 0x240400D1\n\t.L8003E660:\n\t.word 0x3C058005\n\t.word 0x8CA56638\n\t.word 0x0C00F6F0\n\t.word 0x00003021\n\t.word 0x12200009\n\t.word 0x00001021\n\t.word 0x3C038005\n\t.word 0x8C63669C\n\t.word 0x00000000\n\t.word 0x946201AA\n\t.word 0x00000000\n\t.word 0x34420080\n\t.word 0xA46201AA\n\t.word 0x00001021"); /* 0xA8 */

__asm__(".globl S_SRMT_OBJ_1B4\nS_SRMT_OBJ_1B4:\n\t.word 0x8FBF0064\n\t.word 0x8FB20060\n\t.word 0x8FB1005C\n\t.word 0x8FB00058\n\t.word 0x03E00008\n\t.word 0x27BD0068\n\t.word 0x00000000"); /* 0x1C */

__asm__(".globl _spu_setReverbAttr\n_spu_setReverbAttr:\n\t.word 0x8C850000\n\t.word 0x00000000\n\t.word 0x2CA60001\n\t.word 0x14C00003\n\t.word 0x30A20001\n\t.word 0x10400006\n\t.word 0x00000000\n\t.L8003E6D0:\n\t.word 0x3C038005\n\t.word 0x8C63669C\n\t.word 0x94820004\n\t.word 0x00000000\n\t.word 0xA46201C0\n\t.L8003E6E4:\n\t.word 0x14C00003\n\t.word 0x30A20002\n\t.word 0x10400006\n\t.word 0x00000000\n\t.L8003E6F4:\n\t.word 0x3C038005\n\t.word 0x8C63669C\n\t.word 0x94820006\n\t.word 0x00000000\n\t.word 0xA46201C2\n\t.L8003E708:\n\t.word 0x14C00003\n\t.word 0x30A20004\n\t.word 0x10400006\n\t.word 0x00000000\n\t.L8003E718:\n\t.word 0x3C038005\n\t.word 0x8C63669C\n\t.word 0x94820008\n\t.word 0x00000000\n\t.word 0xA46201C4\n\t.L8003E72C:\n\t.word 0x14C00003\n\t.word 0x30A20008\n\t.word 0x10400006\n\t.word 0x00000000\n\t.L8003E73C:\n\t.word 0x3C038005\n\t.word 0x8C63669C\n\t.word 0x9482000A\n\t.word 0x00000000\n\t.word 0xA46201C6\n\t.L8003E750:\n\t.word 0x14C00003\n\t.word 0x30A20010\n\t.word 0x10400006\n\t.word 0x00000000\n\t.L8003E760:\n\t.word 0x3C038005\n\t.word 0x8C63669C\n\t.word 0x9482000C\n\t.word 0x00000000\n\t.word 0xA46201C8\n\t.L8003E774:\n\t.word 0x14C00003\n\t.word 0x30A20020\n\t.word 0x10400006\n\t.word 0x00000000\n\t.L8003E784:\n\t.word 0x3C038005\n\t.word 0x8C63669C\n\t.word 0x9482000E\n\t.word 0x00000000\n\t.word 0xA46201CA\n\t.L8003E798:\n\t.word 0x14C00003\n\t.word 0x30A20040\n\t.word 0x10400006\n\t.word 0x00000000\n\t.L8003E7A8:\n\t.word 0x3C038005\n\t.word 0x8C63669C\n\t.word 0x94820010\n\t.word 0x00000000\n\t.word 0xA46201CC\n\t.L8003E7BC:\n\t.word 0x14C00003\n\t.word 0x30A20080\n\t.word 0x10400006\n\t.word 0x00000000\n\t.L8003E7CC:\n\t.word 0x3C038005\n\t.word 0x8C63669C\n\t.word 0x94820012\n\t.word 0x00000000\n\t.word 0xA46201CE\n\t.L8003E7E0:\n\t.word 0x14C00003\n\t.word 0x30A20100\n\t.word 0x10400006\n\t.word 0x00000000\n\t.L8003E7F0:\n\t.word 0x3C038005\n\t.word 0x8C63669C\n\t.word 0x94820014\n\t.word 0x00000000\n\t.word 0xA46201D0\n\t.L8003E804:\n\t.word 0x14C00003\n\t.word 0x30A20200\n\t.word 0x10400006\n\t.word 0x00000000\n\t.L8003E814:\n\t.word 0x3C038005\n\t.word 0x8C63669C\n\t.word 0x94820016\n\t.word 0x00000000\n\t.word 0xA46201D2\n\t.L8003E828:\n\t.word 0x14C00003\n\t.word 0x30A20400\n\t.word 0x10400006\n\t.word 0x00000000\n\t.L8003E838:\n\t.word 0x3C038005\n\t.word 0x8C63669C\n\t.word 0x94820018\n\t.word 0x00000000\n\t.word 0xA46201D4\n\t.L8003E84C:\n\t.word 0x14C00003\n\t.word 0x30A20800\n\t.word 0x10400006\n\t.word 0x00000000\n\t.L8003E85C:\n\t.word 0x3C038005\n\t.word 0x8C63669C\n\t.word 0x9482001A\n\t.word 0x00000000\n\t.word 0xA46201D6\n\t.L8003E870:\n\t.word 0x14C00003\n\t.word 0x30A21000\n\t.word 0x10400006\n\t.word 0x00000000\n\t.L8003E880:\n\t.word 0x3C038005\n\t.word 0x8C63669C\n\t.word 0x9482001C\n\t.word 0x00000000\n\t.word 0xA46201D8\n\t.L8003E894:\n\t.word 0x14C00003\n\t.word 0x30A22000\n\t.word 0x10400006\n\t.word 0x00000000\n\t.L8003E8A4:\n\t.word 0x3C038005\n\t.word 0x8C63669C\n\t.word 0x9482001E\n\t.word 0x00000000\n\t.word 0xA46201DA\n\t.L8003E8B8:\n\t.word 0x14C00003\n\t.word 0x30A24000\n\t.word 0x10400006\n\t.word 0x00000000\n\t.L8003E8C8:\n\t.word 0x3C038005\n\t.word 0x8C63669C\n\t.word 0x94820020\n\t.word 0x00000000\n\t.word 0xA46201DC\n\t.L8003E8DC:\n\t.word 0x14C00003\n\t.word 0x30A28000\n\t.word 0x10400006\n\t.word 0x00000000\n\t.L8003E8EC:\n\t.word 0x3C038005\n\t.word 0x8C63669C\n\t.word 0x94820022\n\t.word 0x00000000\n\t.word 0xA46201DE\n\t.L8003E900:\n\t.word 0x14C00004\n\t.word 0x3C020001\n\t.word 0x00A21024\n\t.word 0x10400006\n\t.word 0x00000000\n\t.L8003E914:\n\t.word 0x3C038005\n\t.word 0x8C63669C\n\t.word 0x94820024\n\t.word 0x00000000\n\t.word 0xA46201E0\n\t.L8003E928:\n\t.word 0x14C00004\n\t.word 0x3C020002\n\t.word 0x00A21024\n\t.word 0x10400006\n\t.word 0x00000000\n\t.L8003E93C:\n\t.word 0x3C038005\n\t.word 0x8C63669C\n\t.word 0x94820026\n\t.word 0x00000000\n\t.word 0xA46201E2\n\t.L8003E950:\n\t.word 0x14C00004\n\t.word 0x3C020004\n\t.word 0x00A21024\n\t.word 0x10400006\n\t.word 0x00000000\n\t.L8003E964:\n\t.word 0x3C038005\n\t.word 0x8C63669C\n\t.word 0x94820028\n\t.word 0x00000000\n\t.word 0xA46201E4\n\t.L8003E978:\n\t.word 0x14C00004\n\t.word 0x3C020008\n\t.word 0x00A21024\n\t.word 0x10400006\n\t.word 0x00000000\n\t.L8003E98C:\n\t.word 0x3C038005\n\t.word 0x8C63669C\n\t.word 0x9482002A\n\t.word 0x00000000\n\t.word 0xA46201E6\n\t.L8003E9A0:\n\t.word 0x14C00004\n\t.word 0x3C020010\n\t.word 0x00A21024\n\t.word 0x10400006\n\t.word 0x00000000\n\t.L8003E9B4:\n\t.word 0x3C038005\n\t.word 0x8C63669C\n\t.word 0x9482002C\n\t.word 0x00000000\n\t.word 0xA46201E8\n\t.L8003E9C8:\n\t.word 0x14C00004\n\t.word 0x3C020020\n\t.word 0x00A21024\n\t.word 0x10400006\n\t.word 0x00000000\n\t.L8003E9DC:\n\t.word 0x3C038005\n\t.word 0x8C63669C\n\t.word 0x9482002E\n\t.word 0x00000000\n\t.word 0xA46201EA\n\t.L8003E9F0:\n\t.word 0x14C00004\n\t.word 0x3C020040\n\t.word 0x00A21024\n\t.word 0x10400006\n\t.word 0x00000000\n\t.L8003EA04:\n\t.word 0x3C038005\n\t.word 0x8C63669C\n\t.word 0x94820030\n\t.word 0x00000000\n\t.word 0xA46201EC\n\t.L8003EA18:\n\t.word 0x14C00004\n\t.word 0x3C020080\n\t.word 0x00A21024\n\t.word 0x10400006\n\t.word 0x00000000\n\t.L8003EA2C:\n\t.word 0x3C038005\n\t.word 0x8C63669C\n\t.word 0x94820032\n\t.word 0x00000000\n\t.word 0xA46201EE\n\t.L8003EA40:\n\t.word 0x14C00004\n\t.word 0x3C020100\n\t.word 0x00A21024\n\t.word 0x10400006\n\t.word 0x00000000\n\t.L8003EA54:\n\t.word 0x3C038005\n\t.word 0x8C63669C\n\t.word 0x94820034\n\t.word 0x00000000\n\t.word 0xA46201F0\n\t.L8003EA68:\n\t.word 0x14C00004\n\t.word 0x3C020200\n\t.word 0x00A21024\n\t.word 0x10400006\n\t.word 0x00000000\n\t.L8003EA7C:\n\t.word 0x3C038005\n\t.word 0x8C63669C\n\t.word 0x94820036\n\t.word 0x00000000\n\t.word 0xA46201F2\n\t.L8003EA90:\n\t.word 0x14C00004\n\t.word 0x3C020400\n\t.word 0x00A21024\n\t.word 0x10400006\n\t.word 0x00000000\n\t.L8003EAA4:\n\t.word 0x3C038005\n\t.word 0x8C63669C\n\t.word 0x94820038\n\t.word 0x00000000\n\t.word 0xA46201F4\n\t.L8003EAB8:\n\t.word 0x14C00004\n\t.word 0x3C020800\n\t.word 0x00A21024\n\t.word 0x10400006\n\t.word 0x00000000\n\t.L8003EACC:\n\t.word 0x3C038005\n\t.word 0x8C63669C\n\t.word 0x9482003A\n\t.word 0x00000000\n\t.word 0xA46201F6\n\t.L8003EAE0:\n\t.word 0x14C00004\n\t.word 0x3C021000\n\t.word 0x00A21024\n\t.word 0x10400006\n\t.word 0x00000000\n\t.L8003EAF4:\n\t.word 0x3C038005\n\t.word 0x8C63669C\n\t.word 0x9482003C\n\t.word 0x00000000\n\t.word 0xA46201F8\n\t.L8003EB08:\n\t.word 0x14C00004\n\t.word 0x3C022000\n\t.word 0x00A21024\n\t.word 0x10400006\n\t.word 0x00000000\n\t.L8003EB1C:\n\t.word 0x3C038005\n\t.word 0x8C63669C\n\t.word 0x9482003E\n\t.word 0x00000000\n\t.word 0xA46201FA\n\t.L8003EB30:\n\t.word 0x14C00004\n\t.word 0x3C024000\n\t.word 0x00A21024\n\t.word 0x10400006\n\t.word 0x00000000\n\t.L8003EB44:\n\t.word 0x3C038005\n\t.word 0x8C63669C\n\t.word 0x94820040\n\t.word 0x00000000\n\t.word 0xA46201FC\n\t.L8003EB58:\n\t.word 0x14C00003\n\t.word 0x00000000\n\t.word 0x04A10006\n\t.word 0x00000000\n\t.L8003EB68:\n\t.word 0x3C038005\n\t.word 0x8C63669C\n\t.word 0x94820042\n\t.word 0x00000000\n\t.word 0xA46201FE\n\t.L8003EB7C:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x4D0 */

__asm__(".globl SpuClearReverbWorkArea\nSpuClearReverbWorkArea:\n\t.word 0x27BDFFC8\n\t.word 0xAFB00018\n\t.word 0x00808021\n\t.word 0xAFB5002C\n\t.word 0x2E02000A\n\t.word 0xAFBF0030\n\t.word 0xAFB40028\n\t.word 0xAFB30024\n\t.word 0xAFB20020\n\t.word 0xAFB1001C\n\t.word 0xAFA00010\n\t.word 0x1040000A\n\t.word 0x0000A821\n\t.word 0x3C038005\n\t.word 0x24636B0C\n\t.word 0x00101080\n\t.word 0x00438821\n\t.word 0x8E240000\n\t.word 0x0C00F831\n\t.word 0x00000000\n\t.word 0x10400003\n\t.word 0x00000000\n\t.L8003EBDC:\n\t.word 0x0800FB3D\n\t.word 0x2402FFFF\n\t.L8003EBE4:\n\t.word 0x16000008\n\t.word 0x3C020001\n\t.word 0x3C028005\n\t.word 0x8C4266C4\n\t.word 0x24030010\n\t.word 0x00438804\n\t.word 0x3403FFF0\n\t.word 0x0800FB08\n\t.word 0x00439004\n\t.L8003EC08:\n\t.word 0x8E240000\n\t.word 0x3C038005\n\t.word 0x8C6366C4\n\t.word 0x00441023\n\t.word 0x00628804\n\t.word 0x00649004"); /* 0x9C */

__asm__(".globl S_CRWA_OBJ_9C\nS_CRWA_OBJ_9C:\n\t.word 0x3C148005\n\t.word 0x8E9466B8\n\t.word 0x24020001\n\t.word 0x16820004\n\t.word 0x00000000\n\t.word 0x3C018005\n\t.word 0xAC2066B8\n\t.word 0x24150001\n\t.L8003EC40:\n\t.word 0x3C028005\n\t.word 0x8C4266D4\n\t.word 0x00000000\n\t.word 0x10400007\n\t.word 0x24130001\n\t.word 0x3C028005\n\t.word 0x8C4266D4\n\t.word 0x00000000\n\t.word 0xAFA20010\n\t.word 0x3C018005\n\t.word 0xAC2066D4\n\t.L8003EC6C:\n\t.word 0x2E220401\n\t.L8003EC70:\n\t.word 0x10400003\n\t.word 0x24100400\n\t.word 0x02208021\n\t.word 0x00009821\n\t.L8003EC80:\n\t.word 0x24040002\n\t.word 0x0C00F616\n\t.word 0x02402821\n\t.word 0x0C00F616\n\t.word 0x24040001\n\t.word 0x24040003\n\t.word 0x3C058005\n\t.word 0x24A5670C\n\t.word 0x0C00F616\n\t.word 0x02003021\n\t.word 0x3C048005\n\t.word 0x8C846624\n\t.word 0x2631FC00\n\t.word 0x0C011C89\n\t.word 0x26520400\n\t.word 0x1660FFEC\n\t.word 0x2E220401\n\t.word 0x12A00003\n\t.word 0x00000000\n\t.word 0x3C018005\n\t.word 0xAC3466B8\n\t.L8003ECD4:\n\t.word 0x8FA20010\n\t.word 0x00000000\n\t.word 0x10400005\n\t.word 0x00001021\n\t.word 0x8FA20010\n\t.word 0x3C018005\n\t.word 0xAC2266D4\n\t.word 0x00001021"); /* 0xD4 */

__asm__(".globl S_CRWA_OBJ_170\nS_CRWA_OBJ_170:\n\t.word 0x8FBF0030\n\t.word 0x8FB5002C\n\t.word 0x8FB40028\n\t.word 0x8FB30024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x03E00008\n\t.word 0x27BD0038\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00000000"); /* 0x30 */

void SpuSetReverbModeDepth(s16 depth_left, s16 depth_right) {
    register u8 *base asm("$2");
    register u8 *p asm("$2");

    base = D_8005669C;
    __asm__ __volatile__("nop");
    *(s16 *)(base + 0x184) = depth_left;
    __asm__ __volatile__("" ::: "memory");
    *(s16 *)(base + 0x186) = depth_right;
    p = (u8 *)D_80056644;
    __asm__ __volatile__("" : "+r"(p));
    *(s16 *)p = depth_left;
    *(s16 *)(p + 2) = depth_right;
}

__attribute__((section(".text"))) u8 SpuSetReverbModeDepth_pad[8] = {0};

extern s32 D_80056640;

void SpuGetReverbModeType(s32 *mode) {
    *mode = D_80056640;
}
