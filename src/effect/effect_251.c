/**
 * @file effect_251.c
 * @brief Demon Slice
 */
#include "common.h"
#include "effect/lib/emit34.h"
typedef struct { s16 m[3][3]; s32 t[3]; } RotMatDecomp;
extern s32 rsin(s32);
extern s32 rcos(s32);
typedef struct { u8 unk000; u8 pad[0x17]; } func_801A716C_Part;
typedef struct { u8 unk000; u8 pad[7]; func_801A716C_Part *parts; u8 pad2[8]; } func_801A716C_Anim;
typedef struct { u8 slot; u8 flags; u8 pad[2]; func_801A716C_Anim *anims; } func_801A716C_arg0;
extern void func_800B2A00(void *, void *, s32, s32);
extern void *func_800B2A84(void *, void *);
extern void *func_800BB084(u8 *);
extern void func_800C3BE0(u8 *);
extern u8 D_800EF2D0[];
extern u8 D_801A7278[];
extern void *D_801B2728;
extern u8 *D_801B272C;
extern u8 *D_801B2730;
extern u8 D_801B2784[];
extern u8 D_801B2794[];
extern u8 *D_801B6CFC;
extern u8 D_801B6D24[];
extern void func_801A3F2C(s32 *, s32, s32);
extern void func_801A6D88(void);


void *func_801A716C();                                 /* extern */

void func_801A0000(void) {
    func_801A716C();
}

__asm__(".globl func_801A0020\nfunc_801A0020:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0x3C04801B\n\t.word 0x3C05801A\n\t.word 0x24842CEC\n\t.word 0xAFBF0014\n\t.word 0x0C02CAA1\n\t.word 0x24A5096C\n\t.word 0x3C0496F9\n\t.word 0x34846F97\n\t.word 0x3C03800F\n\t.word 0x2463F2D0\n\t.word 0x02038023\n\t.word 0x02040018\n\t.word 0xA440000C\n\t.word 0xA440000E\n\t.word 0xA4400022\n\t.word 0x00003012\n\t.word 0x00061883\n\t.word 0xA4430020\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x68 */

__asm__(".globl func_801A0088\nfunc_801A0088:\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x00808821\n\t.word 0xAFBF0018\n\t.word 0xAFB00010\n\t.word 0x8622000E\n\t.word 0x9623000E\n\t.word 0x18400008\n\t.word 0x3C02801A\n\t.word 0x8C427274\n\t.word 0x00000000\n\t.word 0x1440004E\n\t.word 0x00001021\n\t.word 0x2462FFFF\n\t.word 0x0806807B\n\t.word 0xA622000E\n\t.L801A00C8:\n\t.word 0x96260020\n\t.word 0x26240010\n\t.word 0x00063400\n\t.word 0x00062C03\n\t.word 0x000634C3\n\t.word 0x0C0325B9\n\t.word 0x00063023\n\t.word 0x0C02CDA6\n\t.word 0x240400B4\n\t.word 0x24040005\n\t.word 0x0C03252E\n\t.word 0x00408021\n\t.word 0x02002021\n\t.word 0x24060002\n\t.word 0xAC820000\n\t.word 0x9623000C\n\t.word 0x24020004\n\t.word 0xA0820020\n\t.word 0x3C028010\n\t.word 0x8C45A5E8\n\t.word 0x24020010\n\t.word 0xA4820024\n\t.word 0x24020009\n\t.word 0x3C10801B\n\t.word 0x8E072724\n\t.word 0x24A50044\n\t.word 0x00431023\n\t.word 0x0C032784\n\t.word 0xA4820004\n\t.word 0x240400B4\n\t.word 0x0C02CDAE\n\t.word 0xAE022724\n\t.word 0x3C02801A\n\t.word 0x8C427274\n\t.word 0x00000000\n\t.word 0x14400026\n\t.word 0x00001021\n\t.word 0x9626000C\n\t.word 0x96230010\n\t.word 0x96250018\n\t.word 0x24C6FFFF\n\t.word 0x00061382\n\t.word 0x00A02021\n\t.word 0x00651821\n\t.word 0xA6230010\n\t.word 0x00041C00\n\t.word 0x00031D03\n\t.word 0x00832023\n\t.word 0x96230012\n\t.word 0x9625001A\n\t.word 0x30420002\n\t.word 0xA6240018\n\t.word 0xA626000C\n\t.word 0x00A02021\n\t.word 0x00651821\n\t.word 0xA6230012\n\t.word 0x00041C00\n\t.word 0x00031D03\n\t.word 0x00832021\n\t.word 0xA624001A\n\t.word 0x9624001C\n\t.word 0x96230014\n\t.word 0x00802821\n\t.word 0x00641821\n\t.word 0xA6230014\n\t.word 0x00051C00\n\t.word 0x00031D03\n\t.word 0x96240020\n\t.word 0x00A32823\n\t.word 0xA625001C\n\t.word 0x2484FFC0\n\t.word 0x0806807C\n\t.word 0xA6240020\n\t.L801A01EC:\n\t.word 0x00001021\n\t.L801A01F0:\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x180 */

__asm__(".globl func_801A0208\nfunc_801A0208:\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x00808821\n\t.word 0xAFBF0018\n\t.word 0xAFB00010\n\t.word 0x8622000E\n\t.word 0x9623000E\n\t.word 0x18400008\n\t.word 0x3C02801A\n\t.word 0x8C427274\n\t.word 0x00000000\n\t.word 0x1440003A\n\t.word 0x00001021\n\t.word 0x2462FFFF\n\t.word 0x080680C7\n\t.word 0xA622000E\n\t.L801A0248:\n\t.word 0x9626001C\n\t.word 0x26240010\n\t.word 0x00063400\n\t.word 0x00062C03\n\t.word 0x000634C3\n\t.word 0x0C0325B9\n\t.word 0x00063023\n\t.word 0x0C02CDA6\n\t.word 0x240400B4\n\t.word 0x00402021\n\t.word 0x3C02801B\n\t.word 0x24422B40\n\t.word 0x3C10801B\n\t.word 0xAC820000\n\t.word 0x3C028010\n\t.word 0x9623000C\n\t.word 0x8C45A5E8\n\t.word 0x8E072724\n\t.word 0x24060002\n\t.word 0xA4800024\n\t.word 0x24A50044\n\t.word 0x0C032784\n\t.word 0xA4830004\n\t.word 0x240400B4\n\t.word 0x0C02CDAE\n\t.word 0xAE022724\n\t.word 0x3C02801A\n\t.word 0x8C427274\n\t.word 0x00000000\n\t.word 0x14400018\n\t.word 0x00001021\n\t.word 0x3C03000F\n\t.word 0x9626000C\n\t.word 0x96240016\n\t.word 0x24C60001\n\t.word 0x00061400\n\t.word 0x0062102A\n\t.word 0x00021040\n\t.word 0x96230012\n\t.word 0x00802821\n\t.word 0xA626000C\n\t.word 0x00641821\n\t.word 0xA6230012\n\t.word 0x00051C00\n\t.word 0x00031D43\n\t.word 0x9624001C\n\t.word 0x00A32821\n\t.word 0xA6250016\n\t.word 0x00041C00\n\t.word 0x00031D83\n\t.word 0x00832023\n\t.word 0x080680C8\n\t.word 0xA624001C\n\t.L801A031C:\n\t.word 0x00001021\n\t.L801A0320:\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x130 */

__asm__(".globl func_801A0338\nfunc_801A0338:\n\t.word 0x27BDFFA0\n\t.word 0xAFB30054\n\t.word 0x00809821\n\t.word 0xAFBF005C\n\t.word 0xAFB40058\n\t.word 0xAFB20050\n\t.word 0xAFB1004C\n\t.word 0xAFB00048\n\t.word 0x8662000E\n\t.word 0x9663000E\n\t.word 0x18400008\n\t.word 0x3C02801A\n\t.word 0x8C427274\n\t.word 0x00000000\n\t.word 0x14400002\n\t.word 0x2462FFFF\n\t.word 0xA662000E\n\t.L801A037C:\n\t.word 0x08068252\n\t.word 0x00001021\n\t.L801A0384:\n\t.word 0x9666001C\n\t.word 0x26640010\n\t.word 0x00063400\n\t.word 0x00062C03\n\t.word 0x00063503\n\t.word 0x0C0325B9\n\t.word 0x00063023\n\t.word 0x0C02CDA6\n\t.word 0x240400B4\n\t.word 0x00408821\n\t.word 0x02202021\n\t.word 0x3C12801B\n\t.word 0x3C02801B\n\t.word 0x244227E8\n\t.word 0x8E472724\n\t.word 0x3C148010\n\t.word 0xAE220000\n\t.word 0x9662000C\n\t.word 0x8E85A5E8\n\t.word 0x24060002\n\t.word 0xA6200024\n\t.word 0x24A50044\n\t.word 0x0C032784\n\t.word 0xA6220004\n\t.word 0x27A40010\n\t.word 0x27B00018\n\t.word 0x02002821\n\t.word 0xAE422724\n\t.word 0x24020400\n\t.word 0xA7A20010\n\t.word 0xA7A00012\n\t.word 0x0C0103F9\n\t.word 0xA7A00014\n\t.word 0x86620010\n\t.word 0x00000000\n\t.word 0xAFA2002C\n\t.word 0x86620016\n\t.word 0x02002021\n\t.word 0xAFA20030\n\t.word 0x86620014\n\t.word 0x27A50038\n\t.word 0xAFA20034\n\t.word 0x8663001C\n\t.word 0x24021000\n\t.word 0xAFA20040\n\t.word 0xAFA3003C\n\t.word 0x0C010159\n\t.word 0xAFA30038\n\t.word 0x3C04800F\n\t.word 0x248402C8\n\t.word 0x02002821\n\t.word 0x0C00FF09\n\t.word 0x02003021\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x86650012\n\t.word 0x00000000\n\t.word 0x28A2F830\n\t.word 0x10400002\n\t.word 0x3C031062\n\t.word 0x2405F830\n\t.L801A0480:\n\t.word 0x34634DD3\n\t.word 0x00051300\n\t.word 0x00430018\n\t.word 0x000217C3\n\t.word 0x00004010\n\t.word 0x000819C3\n\t.word 0x00432823\n\t.word 0x00051080\n\t.word 0x00451021\n\t.word 0x00021140\n\t.word 0x04410003\n\t.word 0x00021B03\n\t.word 0x24420FFF\n\t.word 0x00021B03\n\t.L801A04B8:\n\t.word 0x240200A0\n\t.word 0x00432823\n\t.word 0x02202021\n\t.word 0x3C02801B\n\t.word 0x24422994\n\t.word 0xAC820000\n\t.word 0x9663000C\n\t.word 0x24060002\n\t.word 0xA085001E\n\t.word 0xA085001D\n\t.word 0xA085001C\n\t.word 0x8E472724\n\t.word 0x8E85A5E8\n\t.word 0x2402000C\n\t.word 0xA4820024\n\t.word 0x24A50044\n\t.word 0x0C032784\n\t.word 0xA4830004\n\t.word 0x240400B4\n\t.word 0x0C02CDAE\n\t.word 0xAE422724\n\t.word 0x3C02801A\n\t.word 0x8C427274\n\t.word 0x00000000\n\t.word 0x1440010B\n\t.word 0x00001021\n\t.word 0x8662000C\n\t.word 0x00000000\n\t.word 0x14400100\n\t.word 0x3C04801B\n\t.word 0x00008821\n\t.word 0x3C121B4E\n\t.word 0x365281B5\n\t.L801A053C:\n\t.word 0x24842CEC\n\t.word 0x3C05801A\n\t.word 0x0C02CAA1\n\t.word 0x24A50208\n\t.word 0x00408021\n\t.word 0x0C011F3D\n\t.word 0xA600000C\n\t.word 0x3C032AAA\n\t.word 0x3463AAAB\n\t.word 0x00430018\n\t.word 0x000227C3\n\t.word 0x00004010\n\t.word 0x01042023\n\t.word 0x00041840\n\t.word 0x00641821\n\t.word 0x00031840\n\t.word 0x00431023\n\t.word 0x02221021\n\t.word 0xA602000E\n\t.word 0x8A620013\n\t.word 0x9A620010\n\t.word 0x8A630017\n\t.word 0x9A630014\n\t.word 0xAA020013\n\t.word 0xBA020010\n\t.word 0xAA030017\n\t.word 0xBA030014\n\t.word 0x0C011F3D\n\t.word 0x26310001\n\t.word 0x00520018\n\t.word 0x96060010\n\t.word 0x00021FC3\n\t.word 0x24C6FF6A\n\t.word 0x00004010\n\t.word 0x00082943\n\t.word 0x00A32823\n\t.word 0x00052080\n\t.word 0x00852021\n\t.word 0x00041900\n\t.word 0x00641823\n\t.word 0x00031880\n\t.word 0x00431023\n\t.word 0x00C23021\n\t.word 0x0C011F3D\n\t.word 0xA6060010\n\t.word 0x3C0351EB\n\t.word 0x3463851F\n\t.word 0x00430018\n\t.word 0x00021FC3\n\t.word 0x00004010\n\t.word 0x00082143\n\t.word 0x00832023\n\t.word 0x00041840\n\t.word 0x00641821\n\t.word 0x000318C0\n\t.word 0x00641821\n\t.word 0x00031880\n\t.word 0x96040012\n\t.word 0x00431023\n\t.word 0x00822023\n\t.word 0x0C011F3D\n\t.word 0xA6040012\n\t.word 0x00520018\n\t.word 0x96060014\n\t.word 0x00021FC3\n\t.word 0x24C6FF6A\n\t.word 0x00004010\n\t.word 0x00082943\n\t.word 0x00A32823\n\t.word 0x00052080\n\t.word 0x00852021\n\t.word 0x00041900\n\t.word 0x00641823\n\t.word 0x00031880\n\t.word 0x00431023\n\t.word 0x00C23021\n\t.word 0x0C011F3D\n\t.word 0xA6060014\n\t.word 0x3C038888\n\t.word 0x34638889\n\t.word 0x00430018\n\t.word 0x00021FC3\n\t.word 0x00004010\n\t.word 0x01022021\n\t.word 0x00042103\n\t.word 0x00832023\n\t.word 0x00041900\n\t.word 0x00641823\n\t.word 0x00031840\n\t.word 0x00431023\n\t.word 0x24420014\n\t.word 0x00021023\n\t.word 0x0C011F3D\n\t.word 0xA6020016\n\t.word 0x3C036666\n\t.word 0x34636667\n\t.word 0x00430018\n\t.word 0x00021FC3\n\t.word 0x00004010\n\t.word 0x00082243\n\t.word 0x00832023\n\t.word 0x00041880\n\t.word 0x00641821\n\t.word 0x00031A00\n\t.word 0x00431023\n\t.word 0x24420A00\n\t.word 0xA602001C\n\t.word 0x2A220004\n\t.word 0x1440FF93\n\t.word 0x3C04801B\n\t.word 0x00008821\n\t.word 0x3C1251EB\n\t.word 0x3652851F\n\t.word 0x3C146666\n\t.word 0x36946667\n\t.L801A0708:\n\t.word 0x24842CEC\n\t.word 0x3C05801A\n\t.word 0x0C02CAA1\n\t.word 0x24A50088\n\t.word 0x0C011F3D\n\t.word 0x00408021\n\t.word 0x00401821\n\t.word 0x04610003\n\t.word 0x00021083\n\t.word 0x24620003\n\t.word 0x00021083\n\t.L801A0734:\n\t.word 0x00021080\n\t.word 0x00621023\n\t.word 0x24420005\n\t.word 0x0C011F3D\n\t.word 0xA602000C\n\t.word 0x00401821\n\t.word 0x04610003\n\t.word 0x00021083\n\t.word 0x24620003\n\t.word 0x00021083\n\t.L801A075C:\n\t.word 0x00021080\n\t.word 0x00621023\n\t.word 0x02221021\n\t.word 0xA602000E\n\t.word 0x8A620013\n\t.word 0x9A620010\n\t.word 0x8A630017\n\t.word 0x9A630014\n\t.word 0xAA020013\n\t.word 0xBA020010\n\t.word 0xAA030017\n\t.word 0xBA030014\n\t.word 0x0C011F3D\n\t.word 0x26310001\n\t.word 0x00520018\n\t.word 0x96050010\n\t.word 0x00021FC3\n\t.word 0x24A5FF38\n\t.word 0x00004010\n\t.word 0x000821C3\n\t.word 0x00832023\n\t.word 0x00041840\n\t.word 0x00641821\n\t.word 0x000318C0\n\t.word 0x00641821\n\t.word 0x00031900\n\t.word 0x00431023\n\t.word 0x00A22821\n\t.word 0x0C011F3D\n\t.word 0xA6050010\n\t.word 0x00520018\n\t.word 0x00021FC3\n\t.word 0x00004010\n\t.word 0x00082183\n\t.word 0x00832023\n\t.word 0x00041840\n\t.word 0x00641821\n\t.word 0x000318C0\n\t.word 0x00641821\n\t.word 0x000318C0\n\t.word 0x96040012\n\t.word 0x00431023\n\t.word 0x00822023\n\t.word 0x0C011F3D\n\t.word 0xA6040012\n\t.word 0x00520018\n\t.word 0x96050014\n\t.word 0x00021FC3\n\t.word 0x24A5FF38\n\t.word 0x00004010\n\t.word 0x000821C3\n\t.word 0x00832023\n\t.word 0x00041840\n\t.word 0x00641821\n\t.word 0x000318C0\n\t.word 0x00641821\n\t.word 0x00031900\n\t.word 0x00431023\n\t.word 0x00A22821\n\t.word 0x0C011F3D\n\t.word 0xA6050014\n\t.word 0x00540018\n\t.word 0x00021FC3\n\t.word 0x00004010\n\t.word 0x00082143\n\t.word 0x00832023\n\t.word 0x00041880\n\t.word 0x00641821\n\t.word 0x00031900\n\t.word 0x00431023\n\t.word 0x2442FFD8\n\t.word 0x0C011F3D\n\t.word 0xA6020018\n\t.word 0x00520018\n\t.word 0x00021FC3\n\t.word 0x00004010\n\t.word 0x00082103\n\t.word 0x00832023\n\t.word 0x00041840\n\t.word 0x00641821\n\t.word 0x000318C0\n\t.word 0x00641821\n\t.word 0x00031840\n\t.word 0x00431023\n\t.word 0x24420014\n\t.word 0x00021023\n\t.word 0x0C011F3D\n\t.word 0xA602001A\n\t.word 0x00540018\n\t.word 0x00021FC3\n\t.word 0x00004010\n\t.word 0x00082143\n\t.word 0x00832023\n\t.word 0x00041880\n\t.word 0x00641821\n\t.word 0x00031900\n\t.word 0x00431023\n\t.word 0x2442FFD8\n\t.word 0x0C011F3D\n\t.word 0xA602001C\n\t.word 0x3C032AAA\n\t.word 0x3463AAAB\n\t.word 0x00430018\n\t.word 0x00021FC3\n\t.word 0x00004010\n\t.word 0x00082203\n\t.word 0x00832023\n\t.word 0x00041840\n\t.word 0x00641821\n\t.word 0x00031A40\n\t.word 0x00431023\n\t.word 0x24420900\n\t.word 0xA6020020\n\t.word 0x2A22000A\n\t.word 0x1440FF78\n\t.word 0x3C04801B\n\t.L801A092C:\n\t.word 0x9663000C\n\t.word 0x3C04000F\n\t.word 0x24630001\n\t.word 0x00031400\n\t.word 0x0082102A\n\t.word 0x00021040\n\t.word 0xA663000C\n\t.L801A0948:\n\t.word 0x8FBF005C\n\t.word 0x8FB40058\n\t.word 0x8FB30054\n\t.word 0x8FB20050\n\t.word 0x8FB1004C\n\t.word 0x8FB00048\n\t.word 0x27BD0060\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x634 */

__asm__(".globl func_801A096C\nfunc_801A096C:\n\t.word 0x3C02801A\n\t.word 0x8C427274\n\t.word 0x27BDFFC8\n\t.word 0xAFB5002C\n\t.word 0x0080A821\n\t.word 0xAFBF0034\n\t.word 0xAFB60030\n\t.word 0xAFB40028\n\t.word 0xAFB30024\n\t.word 0xAFB20020\n\t.word 0xAFB1001C\n\t.word 0x10400003\n\t.word 0xAFB00018\n\t.word 0x08068306\n\t.word 0x00001021\n\t.L801A09A8:\n\t.word 0x86A3000C\n\t.word 0x24020001\n\t.word 0x14620085\n\t.word 0x24020006\n\t.word 0x3C02800F\n\t.word 0x86A30020\n\t.word 0x2450F2D0\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x00502021\n\t.word 0x84830026\n\t.word 0x00000000\n\t.word 0x00031040\n\t.word 0x00431021\n\t.word 0x00021080\n\t.word 0x00431023\n\t.word 0x00021100\n\t.word 0x00431023\n\t.word 0x00028A03\n\t.word 0x2A2203E9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x241103E8\n\t.L801A0A10:\n\t.word 0x0C031B7B\n\t.word 0x27A50010\n\t.word 0x00009021\n\t.word 0x3C142AAA\n\t.word 0x3694AAAB\n\t.word 0x00119843\n\t.word 0x0200B021\n\t.word 0x3C04801B\n\t.L801A0A30:\n\t.word 0x24842CEC\n\t.word 0x3C05801A\n\t.word 0x0C02CAA1\n\t.word 0x24A50338\n\t.word 0x00408021\n\t.word 0x0C011F3D\n\t.word 0xA600000C\n\t.word 0x00540018\n\t.word 0x00122840\n\t.word 0x000227C3\n\t.word 0x00003810\n\t.word 0x00E42023\n\t.word 0x00041840\n\t.word 0x00641821\n\t.word 0x00031840\n\t.word 0x00431023\n\t.word 0x00A22821\n\t.word 0xA605000E\n\t.word 0x8BA20013\n\t.word 0x9BA20010\n\t.word 0x8BA30017\n\t.word 0x9BA30014\n\t.word 0xAA020013\n\t.word 0xBA020010\n\t.word 0xAA030017\n\t.word 0xBA030014\n\t.word 0x0C011F3D\n\t.word 0x00000000\n\t.word 0x0051001A\n\t.word 0x00001810\n\t.word 0x96020010\n\t.word 0x00731823\n\t.word 0x00431021\n\t.word 0x0C011F3D\n\t.word 0xA6020010\n\t.word 0x0051001A\n\t.word 0x00001810\n\t.word 0x96020012\n\t.word 0x00731823\n\t.word 0x00431021\n\t.word 0x0C011F3D\n\t.word 0xA6020012\n\t.word 0x0051001A\n\t.word 0x00001810\n\t.word 0x96020014\n\t.word 0x00731823\n\t.word 0x00431021\n\t.word 0xA6020014\n\t.word 0x86A30020\n\t.word 0x00000000\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x00561021\n\t.word 0x94420024\n\t.word 0x86030012\n\t.word 0xA6020016\n\t.word 0x00021400\n\t.word 0x00021403\n\t.word 0x2442FDDA\n\t.word 0x0043102A\n\t.word 0x10400014\n\t.word 0x00000000\n\t.word 0x0C011F3D\n\t.word 0x00000000\n\t.word 0x3C031B4E\n\t.word 0x346381B5\n\t.word 0x00430018\n\t.word 0x96060012\n\t.word 0x00021FC3\n\t.word 0x24C6FE0C\n\t.word 0x00003810\n\t.word 0x00072943\n\t.word 0x00A32823\n\t.word 0x00052080\n\t.word 0x00852021\n\t.word 0x00041900\n\t.word 0x00641823\n\t.word 0x00031880\n\t.word 0x00431023\n\t.word 0x00C23023\n\t.word 0xA6060012\n\t.L801A0B80:\n\t.word 0x0C011F3D\n\t.word 0x26520001\n\t.word 0x00540018\n\t.word 0x00021FC3\n\t.word 0x00003810\n\t.word 0x00072203\n\t.word 0x00832023\n\t.word 0x00041840\n\t.word 0x00641821\n\t.word 0x00031A40\n\t.word 0x00431023\n\t.word 0x24420D00\n\t.word 0xA602001C\n\t.word 0x2A420004\n\t.word 0x1440FF9D\n\t.word 0x3C04801B\n\t.word 0x86A3000C\n\t.word 0x24020006\n\t.L801A0BC8:\n\t.word 0x1462000C\n\t.word 0x27A50010\n\t.word 0x86A20020\n\t.word 0x00000000\n\t.word 0x00022080\n\t.word 0x00822021\n\t.word 0x000420C0\n\t.word 0x00822023\n\t.word 0x00042080\n\t.word 0x3C02800F\n\t.word 0x2442F2D0\n\t.word 0x0C031B7B\n\t.word 0x00822021\n\t.L801A0BFC:\n\t.word 0x96A3000C\n\t.word 0x3C040015\n\t.word 0x24630001\n\t.word 0x00031400\n\t.word 0x0082102A\n\t.word 0x00021040\n\t.word 0xA6A3000C\n\t.L801A0C18:\n\t.word 0x8FBF0034\n\t.word 0x8FB60030\n\t.word 0x8FB5002C\n\t.word 0x8FB40028\n\t.word 0x8FB30024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0038\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x2D8 */

void func_801A0C44(void *arg0, s32 arg1, void *arg2, void *arg3) {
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

void func_801A0CFC(u8 *arg0, s32 arg1, VECTOR *arg2, SVECTOR *arg3) {
    func_801A0C44(arg0 + 0x60, arg1, arg2, arg3);
    ApplyMatrixLV((MATRIX *)(arg0 + 0x40), arg2, arg2);
    VectorNormal(arg2, arg2);
    ApplyMatrixSV((MATRIX *)(arg0 + 0x40), arg3, arg3);
    *(u16 *)((u8 *)arg3 + 0x00) += *(u16 *)(arg0 + 0x54);
    *(u16 *)((u8 *)arg3 + 0x02) += *(u16 *)(arg0 + 0x58);
    *(u16 *)((u8 *)arg3 + 0x04) += *(u16 *)(arg0 + 0x5C);
}

__asm__(".globl func_801A0DB4\nfunc_801A0DB4:\n\t.word 0x27BDFFD0\n\t.word 0xAFB40020\n\t.word 0x0080A021\n\t.word 0x24040040\n\t.word 0xAFBF002C\n\t.word 0xAFB60028\n\t.word 0xAFB50024\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0x0C02CDA6\n\t.word 0xAFB00010\n\t.word 0x3C04800F\n\t.word 0x2484F540\n\t.word 0x24050001\n\t.word 0x00409021\n\t.word 0x26460030\n\t.word 0x0C06833F\n\t.word 0x26470020\n\t.word 0x3C059249\n\t.word 0x8E430030\n\t.word 0x8E440034\n\t.word 0x00031040\n\t.word 0x00431021\n\t.word 0x00021140\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431021\n\t.word 0x96430020\n\t.word 0x00021303\n\t.word 0x00621821\n\t.word 0x00041040\n\t.word 0x00441021\n\t.word 0x00021140\n\t.word 0x00441021\n\t.word 0x000210C0\n\t.word 0x00441021\n\t.word 0x00021303\n\t.word 0xA6430028\n\t.word 0x96430022\n\t.word 0x8E440038\n\t.word 0x00621821\n\t.word 0x00041040\n\t.word 0x00441021\n\t.word 0x00021140\n\t.word 0x00441021\n\t.word 0x000210C0\n\t.word 0x00441021\n\t.word 0xA643002A\n\t.word 0x96430024\n\t.word 0x00021303\n\t.word 0x00621821\n\t.word 0xA643002C\n\t.word 0x9682000C\n\t.word 0x34A52493\n\t.word 0x00021400\n\t.word 0x00022403\n\t.word 0x00850018\n\t.word 0x000217C3\n\t.word 0x0000C010\n\t.word 0x03041821\n\t.word 0x00031883\n\t.word 0x00621823\n\t.word 0x000310C0\n\t.word 0x00431023\n\t.word 0x00822023\n\t.word 0x00042400\n\t.word 0x00048C03\n\t.word 0x00111080\n\t.word 0x00511021\n\t.word 0x00021080\n\t.word 0x02821021\n\t.word 0x24030001\n\t.word 0xAC430010\n\t.word 0x8A430023\n\t.word 0x9A430020\n\t.word 0x8A440027\n\t.word 0x9A440024\n\t.word 0xA8430017\n\t.word 0xB8430014\n\t.word 0xA844001B\n\t.word 0xB8440018\n\t.word 0x8A43002B\n\t.word 0x9A430028\n\t.word 0x8A44002F\n\t.word 0x9A44002C\n\t.word 0xA843001F\n\t.word 0xB843001C\n\t.word 0xA8440023\n\t.word 0xB8440020\n\t.word 0x8683000C\n\t.word 0x00000000\n\t.word 0x2862000D\n\t.word 0x14400003\n\t.word 0x24080007\n\t.word 0x24020014\n\t.word 0x00434023\n\t.L801A0F38:\n\t.word 0x19000023\n\t.word 0x00009821\n\t.word 0x02803821\n\t.word 0x00111080\n\t.word 0x00511021\n\t.word 0x00021080\n\t.word 0x00543021\n\t.L801A0F54:\n\t.word 0x8CC20010\n\t.word 0x00000000\n\t.word 0x1040001B\n\t.word 0x2A620002\n\t.word 0x88C20017\n\t.word 0x98C20014\n\t.word 0x88C3001B\n\t.word 0x98C30018\n\t.word 0xA8E2009F\n\t.word 0xB8E2009C\n\t.word 0xA8E300A3\n\t.word 0xB8E300A0\n\t.word 0x88C2001F\n\t.word 0x98C2001C\n\t.word 0x88C30023\n\t.word 0x98C30020\n\t.word 0xA8E200DF\n\t.word 0xB8E200DC\n\t.word 0xA8E300E3\n\t.word 0xB8E300E0\n\t.word 0x2631FFFF\n\t.word 0x06210003\n\t.word 0x24C6FFEC\n\t.word 0x26860078\n\t.word 0x24110006\n\t.L801A0FB8:\n\t.word 0x26730001\n\t.word 0x0268102A\n\t.word 0x1440FFE4\n\t.word 0x24E70008\n\t.L801A0FC8:\n\t.word 0x2A620002\n\t.L801A0FCC:\n\t.word 0x1440010B\n\t.word 0x00000000\n\t.word 0x0C02CDA6\n\t.word 0x24040190\n\t.word 0x02602021\n\t.word 0x2685009C\n\t.word 0x0040A821\n\t.word 0x0C031C4D\n\t.word 0x02A03021\n\t.word 0x00008821\n\t.word 0x3C168421\n\t.word 0x36D60843\n\t.word 0x2410011C\n\t.word 0x00111300\n\t.L801A1004:\n\t.word 0x00560018\n\t.word 0x02602021\n\t.word 0x02A02821\n\t.word 0x02903021\n\t.word 0x26100008\n\t.word 0x26310001\n\t.word 0x0000C010\n\t.word 0x03023821\n\t.word 0x00073903\n\t.word 0x000217C3\n\t.word 0x0C031C76\n\t.word 0x00E23823\n\t.word 0x2A220020\n\t.word 0x1440FFF2\n\t.word 0x00111300\n\t.word 0x02602021\n\t.word 0x268500DC\n\t.word 0x0C031C4D\n\t.word 0x02A03021\n\t.word 0x00008821\n\t.word 0x3C168421\n\t.word 0x36D60843\n\t.word 0x2410021C\n\t.word 0x00111300\n\t.L801A1064:\n\t.word 0x00560018\n\t.word 0x02602021\n\t.word 0x02A02821\n\t.word 0x02903021\n\t.word 0x26100008\n\t.word 0x26310001\n\t.word 0x0000C010\n\t.word 0x03023821\n\t.word 0x00073903\n\t.word 0x000217C3\n\t.word 0x0C031C76\n\t.word 0x00E23823\n\t.word 0x2A220020\n\t.word 0x1440FFF2\n\t.word 0x00111300\n\t.word 0x0C02CDAE\n\t.word 0x24040190\n\t.word 0x8A82021F\n\t.word 0x9A82021C\n\t.word 0x8A830223\n\t.word 0x9A830220\n\t.word 0xAA82031F\n\t.word 0xBA82031C\n\t.word 0xAA830323\n\t.word 0xBA830320\n\t.word 0x2684032C\n\t.word 0x00802821\n\t.word 0x24150002\n\t.word 0x00008821\n\t.word 0x8682021C\n\t.word 0x86830224\n\t.word 0x86860226\n\t.word 0x86870228\n\t.word 0x00431023\n\t.word 0xAE82032C\n\t.word 0x8682021E\n\t.word 0x86830220\n\t.word 0x00461023\n\t.word 0x00671823\n\t.word 0xAE820330\n\t.word 0x0C00FD75\n\t.word 0xAE830334\n\t.word 0x8A82011F\n\t.word 0x9A82011C\n\t.word 0x8A830123\n\t.word 0x9A830120\n\t.word 0xAA820327\n\t.word 0xBA820324\n\t.word 0xAA83032B\n\t.word 0xBA830328\n\t.word 0x2684033C\n\t.word 0x00802821\n\t.word 0x8682031C\n\t.word 0x86830324\n\t.word 0x86860326\n\t.word 0x86870328\n\t.word 0x00431023\n\t.word 0xAE82033C\n\t.word 0x8682031E\n\t.word 0x86830320\n\t.word 0x00461023\n\t.word 0x00671823\n\t.word 0xAE820340\n\t.word 0x0C00FD75\n\t.word 0xAE830344\n\t.word 0x3C10800F\n\t.word 0x261002C8\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x02202021\n\t.word 0x00802821\n\t.word 0x0C010229\n\t.word 0x00803021\n\t.word 0x3C033A18\n\t.word 0x34635820\n\t.word 0x3C160800\n\t.word 0x3C0B00FF\n\t.word 0x356BFFFF\n\t.word 0x3C13FF00\n\t.word 0x24100224\n\t.word 0x240F021C\n\t.word 0x240E0124\n\t.word 0x3C02801B\n\t.word 0x8C472724\n\t.word 0x240D011C\n\t.word 0xAE430014\n\t.word 0xAE43001C\n\t.word 0x24EA0024\n\t.word 0x24E90044\n\t.word 0x24E60020\n\t.L801A11D4:\n\t.word 0x028D2021\n\t.word 0x8E420014\n\t.word 0x028E1821\n\t.word 0xAE420010\n\t.word 0x028F1021\n\t.word 0xACF60000\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x2642000C\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8E42000C\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x1440006A\n\t.word 0x24E40008\n\t.word 0x24E30010\n\t.word 0x24E20018\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x02901021\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x3C028888\n\t.word 0x34428889\n\t.word 0x00111B00\n\t.word 0x00620018\n\t.word 0x0000C010\n\t.word 0x03031021\n\t.word 0x00021103\n\t.word 0x00031FC3\n\t.word 0x00434023\n\t.word 0xE8CE0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B68002E\n\t.word 0x26420008\n\t.word 0xE8470000\n\t.word 0x48884000\n\t.word 0x2642001C\n\t.word 0xC8460000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A780010\n\t.word 0x26420014\n\t.word 0xE8560000\n\t.word 0x8E420010\n\t.word 0x00000000\n\t.word 0xACC2FFF4\n\t.word 0xACC2FFE4\n\t.word 0x8E420014\n\t.word 0x3C038010\n\t.word 0xACC2FFFC\n\t.word 0xACC2FFEC\n\t.word 0x8E420008\n\t.word 0x8C65A5E8\n\t.word 0x8CE30000\n\t.word 0x02A21007\n\t.word 0x00021080\n\t.word 0x00451021\n\t.word 0x8C420044\n\t.word 0x00731824\n\t.word 0x004B1024\n\t.word 0x00621825\n\t.word 0xACE30000\n\t.word 0x8E420008\n\t.word 0x00000000\n\t.word 0x02A21007\n\t.word 0x00021080\n\t.word 0x00451021\n\t.word 0x8C430044\n\t.word 0x00EB2024\n\t.word 0x00731824\n\t.word 0x00641825\n\t.word 0xAC430044\n\t.word 0x3C023A00\n\t.word 0xAD560000\n\t.word 0xAD22FFEC\n\t.word 0xAD22FFE4\n\t.word 0x8E420010\n\t.word 0x00000000\n\t.word 0xAD22FFF4\n\t.word 0x8E420014\n\t.word 0x00000000\n\t.word 0xAD22FFFC\n\t.word 0x8CC2FFE8\n\t.word 0x00000000\n\t.word 0xAD22FFE8\n\t.word 0x8CC2FFF0\n\t.word 0x24E70048\n\t.word 0xAD22FFF0\n\t.word 0x8CC2FFF8\n\t.word 0x014B2024\n\t.word 0xAD22FFF8\n\t.word 0x8CC20000\n\t.word 0x24C60048\n\t.word 0xAD220000\n\t.word 0x8E420008\n\t.word 0x8D430000\n\t.word 0x02A21007\n\t.word 0x00021080\n\t.word 0x00451021\n\t.word 0x8C420044\n\t.word 0x00731824\n\t.word 0x004B1024\n\t.word 0x00621825\n\t.word 0xAD430000\n\t.word 0x8E430008\n\t.word 0x25290048\n\t.word 0x02A31807\n\t.word 0x00031880\n\t.word 0x00651821\n\t.word 0x8C620044\n\t.word 0x254A0048\n\t.word 0x00531024\n\t.word 0x00441025\n\t.word 0xAC620044\n\t.L801A13D8:\n\t.word 0x26100008\n\t.word 0x25EF0008\n\t.word 0x25CE0008\n\t.word 0x26310001\n\t.word 0x2A22001E\n\t.word 0x1440FF79\n\t.word 0x25AD0008\n\t.word 0x3C02801B\n\t.word 0xAC4A2724\n\t.L801A13FC:\n\t.word 0x0C02CDAE\n\t.word 0x24040040\n\t.word 0x3C02801A\n\t.word 0x8C427274\n\t.word 0x00000000\n\t.word 0x14400008\n\t.word 0x00001021\n\t.word 0x9683000C\n\t.word 0x3C040012\n\t.word 0x24630001\n\t.word 0x00031400\n\t.word 0x0082102A\n\t.word 0x00021040\n\t.word 0xA683000C\n\t.L801A1434:\n\t.word 0x8FBF002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x6AC */


void func_801A1460(void) {
    extern u8 D_801B2744[];
    extern void func_801A0DB4(void);
    u8 *p = func_800B2A84(D_801B2744, &func_801A0DB4);
    s32 i = 6;
    *(u16 *)(p + 0xC) = 0;
    p += 0x78;
    for (; i >= 0; i--, p -= 0x14) {
        *(u32 *)(p + 0x10) = 0;
    }
}

DEFINE_FLAT_TRI_34(func_801A14A8)

DEFINE_FLAT_QUAD_34(func_801A1798)

__asm__(".globl func_801A1AE0\nfunc_801A1AE0:\n\t.word 0x27BDFFF0\n\t.word 0x00805021\n\t.word 0xAFB00000\n\t.word 0x00A08021\n\t.word 0xAFB10004\n\t.word 0x00C08821\n\t.word 0x00002821\n\t.word 0xAFB20008\n\t.word 0x8D430034\n\t.word 0x8D580004\n\t.word 0x24620004\n\t.word 0x8C660000\n\t.word 0x0040C821\n\t.word 0x18C0014C\n\t.word 0xAD590034\n\t.word 0x3C0D00FF\n\t.word 0x35ADFFFF\n\t.word 0x3C0FFF00\n\t.word 0x246E000C\n\t.word 0x00E04821\n\t.L801A1B30:\n\t.word 0x95C4FFFC\n\t.word 0x95C3FFFE\n\t.word 0x95C20000\n\t.word 0x00042080\n\t.word 0x03042021\n\t.word 0x00031880\n\t.word 0x03031821\n\t.word 0x00021080\n\t.word 0x03021021\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x24020007\n\t.word 0xA1220003\n\t.word 0x8F220000\n\t.word 0x00000000\n\t.word 0xAD220004\n\t.word 0x8DC20004\n\t.word 0x00000000\n\t.word 0xAD22000C\n\t.word 0x8DC20008\n\t.word 0x00000000\n\t.word 0xAD220014\n\t.word 0x95C20002\n\t.word 0x00000000\n\t.word 0xAD22001C\n\t.word 0x25420044\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8D420044\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x14400119\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x00004021\n\t.word 0x25420038\n\t.word 0xE8580000\n\t.word 0x8D420038\n\t.word 0x00000000\n\t.word 0x04410006\n\t.word 0x24E40008\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420010\n\t.word 0x1040010A\n\t.word 0x00000000\n\t.L801A1C10:\n\t.word 0x24E30010\n\t.word 0x24E20018\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B58002D\n\t.word 0x95220008\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x24080001\n\t.L801A1C48:\n\t.word 0x95220010\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080002\n\t.L801A1C60:\n\t.word 0x95220018\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080004\n\t.L801A1C78:\n\t.word 0x9522000A\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080010\n\t.L801A1C90:\n\t.word 0x95220012\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080020\n\t.L801A1CA8:\n\t.word 0x9522001A\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400003\n\t.word 0x31030007\n\t.word 0x35080040\n\t.word 0x31030007\n\t.L801A1CC4:\n\t.word 0x24020007\n\t.word 0x106200DA\n\t.word 0x31030070\n\t.word 0x24020070\n\t.word 0x106200D7\n\t.word 0x25420040\n\t.word 0xE8470000\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420040\n\t.word 0x10400009\n\t.word 0x24E20004\n\t.word 0xC8460000\n\t.word 0x8D52000C\n\t.word 0x00000000\n\t.word 0x48924000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A780010\n\t.word 0xE8560000\n\t.L801A1D14:\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x10400005\n\t.word 0x3C030200\n\t.word 0x8D220004\n\t.word 0x00000000\n\t.word 0x00431025\n\t.word 0xAD220004\n\t.L801A1D38:\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420004\n\t.word 0x10400005\n\t.word 0x3C03FDFF\n\t.word 0x8D220004\n\t.word 0x3463FFFF\n\t.word 0x00431024\n\t.word 0xAD220004\n\t.L801A1D5C:\n\t.word 0x8D430040\n\t.word 0x8D420018\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0x04610002\n\t.word 0xAD430040\n\t.word 0xAD400040\n\t.L801A1D78:\n\t.word 0x8D420040\n\t.word 0x95430022\n\t.word 0x95440020\n\t.word 0x02221007\n\t.word 0x00021080\n\t.word 0x00641825\n\t.word 0x1060009B\n\t.word 0x02025821\n\t.word 0x1080001D\n\t.word 0x00000000\n\t.word 0x9123000C\n\t.word 0x95420020\n\t.word 0x9124001C\n\t.word 0x00624021\n\t.word 0x91230014\n\t.word 0x00822021\n\t.word 0x00621821\n\t.word 0x01031025\n\t.word 0x00441025\n\t.word 0x28420100\n\t.word 0x1440000E\n\t.word 0x00000000\n\t.word 0x91420030\n\t.word 0x00000000\n\t.word 0x01021023\n\t.word 0xA122000C\n\t.word 0x91420030\n\t.word 0x00000000\n\t.word 0x00621023\n\t.word 0xA1220014\n\t.word 0x91420030\n\t.word 0x00000000\n\t.word 0x00821023\n\t.word 0x08068784\n\t.word 0xA122001C\n\t.L801A1E04:\n\t.word 0xA128000C\n\t.word 0xA1230014\n\t.word 0xA124001C\n\t.L801A1E10:\n\t.word 0x95420022\n\t.word 0x00000000\n\t.word 0x1040001C\n\t.word 0x00000000\n\t.word 0x9123000D\n\t.word 0x9124001D\n\t.word 0x00624021\n\t.word 0x91230015\n\t.word 0x00822021\n\t.word 0x00621821\n\t.word 0x01031025\n\t.word 0x00441025\n\t.word 0x28420100\n\t.word 0x1440000E\n\t.word 0x00000000\n\t.word 0x91420032\n\t.word 0x00000000\n\t.word 0x01021023\n\t.word 0xA122000D\n\t.word 0x91420032\n\t.word 0x00000000\n\t.word 0x00621023\n\t.word 0xA1220015\n\t.word 0x91420032\n\t.word 0x00000000\n\t.word 0x00821023\n\t.word 0x080687A3\n\t.word 0xA122001D\n\t.L801A1E80:\n\t.word 0xA128000D\n\t.word 0xA1230015\n\t.word 0xA124001D\n\t.L801A1E8C:\n\t.word 0x24E70020\n\t.word 0x00E04021\n\t.word 0x01206021\n\t.word 0x2529002C\n\t.word 0x24020002\n\t.word 0xA1020003\n\t.word 0x25420024\n\t.word 0x10400016\n\t.word 0x24E7000C\n\t.word 0x3C03E200\n\t.word 0x91440026\n\t.word 0x91420024\n\t.word 0x000420C2\n\t.word 0x000423C0\n\t.word 0x000210C2\n\t.word 0x00021280\n\t.word 0x00431025\n\t.word 0x00822025\n\t.word 0x8543002A\n\t.word 0x85420028\n\t.word 0x00031823\n\t.word 0x00031880\n\t.word 0x306303E0\n\t.word 0x00832025\n\t.word 0x00021023\n\t.word 0x304200FF\n\t.word 0x000210C3\n\t.word 0x00822025\n\t.word 0x080687C2\n\t.word 0xAD040004\n\t.L801A1F04:\n\t.word 0xAD000004\n\t.L801A1F08:\n\t.word 0x8D030000\n\t.word 0x2529000C\n\t.word 0xAD000008\n\t.word 0x8D620000\n\t.word 0x006F1824\n\t.word 0x004D1024\n\t.word 0x00621825\n\t.word 0x010D1024\n\t.word 0xAD030000\n\t.word 0x00E04021\n\t.word 0x8D630000\n\t.word 0x00000000\n\t.word 0x006F1824\n\t.word 0x00621825\n\t.word 0xAD630000\n\t.word 0x8D820000\n\t.word 0x006D1824\n\t.word 0x004F1024\n\t.word 0x00431025\n\t.word 0xAD820000\n\t.word 0x8D630000\n\t.word 0x018D1024\n\t.word 0x006F1824\n\t.word 0x00621825\n\t.word 0x24020002\n\t.word 0xAD630000\n\t.word 0xA1020003\n\t.word 0x2542002C\n\t.word 0x10400016\n\t.word 0x24E7000C\n\t.word 0x3C03E200\n\t.word 0x9144002E\n\t.word 0x9142002C\n\t.word 0x000420C2\n\t.word 0x000423C0\n\t.word 0x000210C2\n\t.word 0x00021280\n\t.word 0x00431025\n\t.word 0x00822025\n\t.word 0x85430032\n\t.word 0x85420030\n\t.word 0x00031823\n\t.word 0x00031880\n\t.word 0x306303E0\n\t.word 0x00832025\n\t.word 0x00021023\n\t.word 0x304200FF\n\t.word 0x000210C3\n\t.word 0x00822025\n\t.word 0x080687F6\n\t.word 0xAD040004\n\t.L801A1FD4:\n\t.word 0xAD000004\n\t.L801A1FD8:\n\t.word 0x8D030000\n\t.word 0xAD000008\n\t.word 0x8D620000\n\t.word 0x006F1824\n\t.word 0x004D1024\n\t.word 0x00621825\n\t.word 0xAD030000\n\t.word 0x8D620000\n\t.word 0x0806880A\n\t.word 0x010D1824\n\t.L801A2000:\n\t.word 0x25290020\n\t.word 0x8CE30000\n\t.word 0x8D620000\n\t.word 0x006F1824\n\t.word 0x004D1024\n\t.word 0x00621825\n\t.word 0xACE30000\n\t.word 0x00ED1824\n\t.word 0x8D620000\n\t.word 0x24E70020\n\t.L801A2028:\n\t.word 0x004F1024\n\t.word 0x00431025\n\t.word 0xAD620000\n\t.L801A2034:\n\t.word 0x24A50001\n\t.word 0x25CE0014\n\t.word 0x00A6102A\n\t.word 0x1440FEBB\n\t.word 0x27390014\n\t.L801A2048:\n\t.word 0xAD590034\n\t.word 0x00E01021\n\t.word 0x8FB20008\n\t.word 0x8FB10004\n\t.word 0x8FB00000\n\t.word 0x27BD0010\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x588 */

__asm__(".globl func_801A2068\nfunc_801A2068:\n\t.word 0x27BDFFF0\n\t.word 0x00805821\n\t.word 0xAFB00000\n\t.word 0x00A08021\n\t.word 0xAFB10004\n\t.word 0x00C08821\n\t.word 0x00002821\n\t.word 0xAFB20008\n\t.word 0x8D630034\n\t.word 0x8D780004\n\t.word 0x24620004\n\t.word 0x8C660000\n\t.word 0x0040C821\n\t.word 0x18C00174\n\t.word 0xAD790034\n\t.word 0x3C0D00FF\n\t.word 0x35ADFFFF\n\t.word 0x3C0FFF00\n\t.word 0x246E000E\n\t.word 0x00E04821\n\t.L801A20B8:\n\t.word 0x95C4FFFA\n\t.word 0x95C3FFFC\n\t.word 0x95C2FFFE\n\t.word 0x00042080\n\t.word 0x03042021\n\t.word 0x00031880\n\t.word 0x03031821\n\t.word 0x00021080\n\t.word 0x03021021\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x24020009\n\t.word 0xA1220003\n\t.word 0x8F220000\n\t.word 0x00000000\n\t.word 0xAD220004\n\t.word 0x8DC20002\n\t.word 0x00000000\n\t.word 0xAD22000C\n\t.word 0x8DC20006\n\t.word 0x00000000\n\t.word 0xAD220014\n\t.word 0x8DC2000A\n\t.word 0x00000000\n\t.word 0xAD22001C\n\t.word 0x00021402\n\t.word 0xAD220024\n\t.word 0x25620044\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8D620044\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x1440013F\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x00004021\n\t.word 0x25620038\n\t.word 0xE8580000\n\t.word 0x8D620038\n\t.word 0x00000000\n\t.word 0x04410006\n\t.word 0x24E40008\n\t.word 0x8D62001C\n\t.word 0x00000000\n\t.word 0x30420010\n\t.word 0x10400130\n\t.word 0x00000000\n\t.L801A21A0:\n\t.word 0x24E30010\n\t.word 0x24E20018\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x95C20000\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x03021021\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x95220008\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x24080001\n\t.L801A21F0:\n\t.word 0x95220010\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080002\n\t.L801A2208:\n\t.word 0x95220018\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080004\n\t.L801A2220:\n\t.word 0x9522000A\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080010\n\t.L801A2238:\n\t.word 0x95220012\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080020\n\t.L801A2250:\n\t.word 0x9522001A\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x24E20020\n\t.word 0x35080040\n\t.L801A2268:\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B68002E\n\t.word 0x95220020\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080008\n\t.L801A2290:\n\t.word 0x95220022\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400003\n\t.word 0x3103000F\n\t.word 0x35080080\n\t.word 0x3103000F\n\t.L801A22AC:\n\t.word 0x2402000F\n\t.word 0x106200EA\n\t.word 0x310300F0\n\t.word 0x240200F0\n\t.word 0x106200E7\n\t.word 0x25620040\n\t.word 0xE8470000\n\t.word 0x8D62001C\n\t.word 0x00000000\n\t.word 0x30420040\n\t.word 0x10400009\n\t.word 0x24E20004\n\t.word 0xC8460000\n\t.word 0x8D72000C\n\t.word 0x00000000\n\t.word 0x48924000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A780010\n\t.word 0xE8560000\n\t.L801A22FC:\n\t.word 0x8D62001C\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x10400005\n\t.word 0x3C030200\n\t.word 0x8D220004\n\t.word 0x00000000\n\t.word 0x00431025\n\t.word 0xAD220004\n\t.L801A2320:\n\t.word 0x8D62001C\n\t.word 0x00000000\n\t.word 0x30420004\n\t.word 0x10400005\n\t.word 0x3C03FDFF\n\t.word 0x8D220004\n\t.word 0x3463FFFF\n\t.word 0x00431024\n\t.word 0xAD220004\n\t.L801A2344:\n\t.word 0x8D630040\n\t.word 0x8D620018\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0x04610002\n\t.word 0xAD630040\n\t.word 0xAD600040\n\t.L801A2360:\n\t.word 0x8D620040\n\t.word 0x95630022\n\t.word 0x95640020\n\t.word 0x02221007\n\t.word 0x00021080\n\t.word 0x00641825\n\t.word 0x106000AB\n\t.word 0x02026021\n\t.word 0x10800025\n\t.word 0x00000000\n\t.word 0x9124000C\n\t.word 0x95620020\n\t.word 0x91230014\n\t.word 0x00824021\n\t.word 0x00625021\n\t.word 0x9123001C\n\t.word 0x91240024\n\t.word 0x00621821\n\t.word 0x00822021\n\t.word 0x010A1025\n\t.word 0x00431025\n\t.word 0x00441025\n\t.word 0x28420100\n\t.word 0x14400012\n\t.word 0x00000000\n\t.word 0x91620030\n\t.word 0x00000000\n\t.word 0x01021023\n\t.word 0xA122000C\n\t.word 0x91620030\n\t.word 0x00000000\n\t.word 0x01421023\n\t.word 0xA1220014\n\t.word 0x91620030\n\t.word 0x00000000\n\t.word 0x00621023\n\t.word 0xA122001C\n\t.word 0x91620030\n\t.word 0x00000000\n\t.word 0x00821023\n\t.word 0x08068906\n\t.word 0xA1220024\n\t.L801A2408:\n\t.word 0xA128000C\n\t.word 0xA12A0014\n\t.word 0xA123001C\n\t.word 0xA1240024\n\t.L801A2418:\n\t.word 0x95620022\n\t.word 0x00000000\n\t.word 0x10400024\n\t.word 0x00000000\n\t.word 0x9124000D\n\t.word 0x91230015\n\t.word 0x00824021\n\t.word 0x00625021\n\t.word 0x9123001D\n\t.word 0x91240025\n\t.word 0x00621821\n\t.word 0x00822021\n\t.word 0x010A1025\n\t.word 0x00431025\n\t.word 0x00441025\n\t.word 0x28420100\n\t.word 0x14400012\n\t.word 0x00000000\n\t.word 0x91620032\n\t.word 0x00000000\n\t.word 0x01021023\n\t.word 0xA122000D\n\t.word 0x91620032\n\t.word 0x00000000\n\t.word 0x01421023\n\t.word 0xA1220015\n\t.word 0x91620032\n\t.word 0x00000000\n\t.word 0x00621023\n\t.word 0xA122001D\n\t.word 0x91620032\n\t.word 0x00000000\n\t.word 0x00821023\n\t.word 0x0806892D\n\t.word 0xA1220025\n\t.L801A24A4:\n\t.word 0xA128000D\n\t.word 0xA12A0015\n\t.word 0xA123001D\n\t.word 0xA1240025\n\t.L801A24B4:\n\t.word 0x24E70028\n\t.word 0x00E04021\n\t.word 0x01205021\n\t.word 0x25290034\n\t.word 0x24020002\n\t.word 0xA1020003\n\t.word 0x25620024\n\t.word 0x10400016\n\t.word 0x24E7000C\n\t.word 0x3C03E200\n\t.word 0x91640026\n\t.word 0x91620024\n\t.word 0x000420C2\n\t.word 0x000423C0\n\t.word 0x000210C2\n\t.word 0x00021280\n\t.word 0x00431025\n\t.word 0x00822025\n\t.word 0x8563002A\n\t.word 0x85620028\n\t.word 0x00031823\n\t.word 0x00031880\n\t.word 0x306303E0\n\t.word 0x00832025\n\t.word 0x00021023\n\t.word 0x304200FF\n\t.word 0x000210C3\n\t.word 0x00822025\n\t.word 0x0806894C\n\t.word 0xAD040004\n\t.L801A252C:\n\t.word 0xAD000004\n\t.L801A2530:\n\t.word 0x8D030000\n\t.word 0x2529000C\n\t.word 0xAD000008\n\t.word 0x8D820000\n\t.word 0x006F1824\n\t.word 0x004D1024\n\t.word 0x00621825\n\t.word 0x010D1024\n\t.word 0xAD030000\n\t.word 0x00E04021\n\t.word 0x8D830000\n\t.word 0x00000000\n\t.word 0x006F1824\n\t.word 0x00621825\n\t.word 0xAD830000\n\t.word 0x8D420000\n\t.word 0x006D1824\n\t.word 0x004F1024\n\t.word 0x00431025\n\t.word 0xAD420000\n\t.word 0x8D830000\n\t.word 0x014D1024\n\t.word 0x006F1824\n\t.word 0x00621825\n\t.word 0x24020002\n\t.word 0xAD830000\n\t.word 0xA1020003\n\t.word 0x2562002C\n\t.word 0x10400016\n\t.word 0x24E7000C\n\t.word 0x3C03E200\n\t.word 0x9164002E\n\t.word 0x9162002C\n\t.word 0x000420C2\n\t.word 0x000423C0\n\t.word 0x000210C2\n\t.word 0x00021280\n\t.word 0x00431025\n\t.word 0x00822025\n\t.word 0x85630032\n\t.word 0x85620030\n\t.word 0x00031823\n\t.word 0x00031880\n\t.word 0x306303E0\n\t.word 0x00832025\n\t.word 0x00021023\n\t.word 0x304200FF\n\t.word 0x000210C3\n\t.word 0x00822025\n\t.word 0x08068980\n\t.word 0xAD040004\n\t.L801A25FC:\n\t.word 0xAD000004\n\t.L801A2600:\n\t.word 0x8D030000\n\t.word 0xAD000008\n\t.word 0x8D820000\n\t.word 0x006F1824\n\t.word 0x004D1024\n\t.word 0x00621825\n\t.word 0xAD030000\n\t.word 0x8D820000\n\t.word 0x08068994\n\t.word 0x010D1824\n\t.L801A2628:\n\t.word 0x25290028\n\t.word 0x8CE30000\n\t.word 0x8D820000\n\t.word 0x006F1824\n\t.word 0x004D1024\n\t.word 0x00621825\n\t.word 0xACE30000\n\t.word 0x00ED1824\n\t.word 0x8D820000\n\t.word 0x24E70028\n\t.L801A2650:\n\t.word 0x004F1024\n\t.word 0x00431025\n\t.word 0xAD820000\n\t.L801A265C:\n\t.word 0x24A50001\n\t.word 0x25CE0018\n\t.word 0x00A6102A\n\t.word 0x1440FE93\n\t.word 0x27390018\n\t.L801A2670:\n\t.word 0xAD790034\n\t.word 0x00E01021\n\t.word 0x8FB20008\n\t.word 0x8FB10004\n\t.word 0x8FB00000\n\t.word 0x27BD0010\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x628 */

DEFINE_GOURAUD_TRI_34(func_801A2690)

DEFINE_GOURAUD_QUAD_34(func_801A29BC)

__asm__(".globl func_801A2D68\nfunc_801A2D68:\n\t.word 0x27BDFFF0\n\t.word 0x00805021\n\t.word 0xAFB00000\n\t.word 0x00A08021\n\t.word 0xAFB10004\n\t.word 0x00C08821\n\t.word 0x00002821\n\t.word 0xAFB20008\n\t.word 0x8D430034\n\t.word 0x8D590004\n\t.word 0x24620004\n\t.word 0x8C660000\n\t.word 0x0040C021\n\t.word 0x18C0015C\n\t.word 0xAD580034\n\t.word 0x3C0D00FF\n\t.word 0x35ADFFFF\n\t.word 0x3C0FFF00\n\t.word 0x246E001C\n\t.word 0x00E04821\n\t.L801A2DB8:\n\t.word 0x95C4FFEC\n\t.word 0x95C3FFEE\n\t.word 0x95C2FFF0\n\t.word 0x00042080\n\t.word 0x03242021\n\t.word 0x00031880\n\t.word 0x03231821\n\t.word 0x00021080\n\t.word 0x03221021\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x24020009\n\t.word 0xA1220003\n\t.word 0x8F020000\n\t.word 0x00000000\n\t.word 0xAD220004\n\t.word 0x8DC2FFF4\n\t.word 0x00000000\n\t.word 0xAD22000C\n\t.word 0x8DC2FFF8\n\t.word 0x00000000\n\t.word 0xAD220018\n\t.word 0x95C2FFF2\n\t.word 0x00000000\n\t.word 0xAD220024\n\t.word 0x25420044\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8D420044\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x14400129\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x00004021\n\t.word 0x25420038\n\t.word 0xE8580000\n\t.word 0x8D420038\n\t.word 0x00000000\n\t.word 0x04410006\n\t.word 0x24E40008\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420020\n\t.word 0x1040011A\n\t.word 0x00000000\n\t.L801A2E98:\n\t.word 0x24E30014\n\t.word 0x24E20020\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B58002D\n\t.word 0x95220008\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x24080001\n\t.L801A2ED0:\n\t.word 0x95220014\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080002\n\t.L801A2EE8:\n\t.word 0x95220020\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080004\n\t.L801A2F00:\n\t.word 0x9522000A\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080010\n\t.L801A2F18:\n\t.word 0x95220016\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080020\n\t.L801A2F30:\n\t.word 0x95220022\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400003\n\t.word 0x31030007\n\t.word 0x35080040\n\t.word 0x31030007\n\t.L801A2F4C:\n\t.word 0x24020007\n\t.word 0x106200EA\n\t.word 0x31030070\n\t.word 0x24020070\n\t.word 0x106200E7\n\t.word 0x25420040\n\t.word 0xE8470000\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420080\n\t.word 0x10400013\n\t.word 0x27020014\n\t.word 0x24E40004\n\t.word 0xC8540000\n\t.word 0xC9D50000\n\t.word 0xC8960000\n\t.word 0xC8860000\n\t.word 0x8D52000C\n\t.word 0x00000000\n\t.word 0x48924000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4AF8002A\n\t.word 0x24E30010\n\t.word 0x24E2001C\n\t.word 0xE8740000\n\t.word 0xE8550000\n\t.word 0xE8960000\n\t.word 0x08068BF7\n\t.word 0x00000000\n\t.L801A2FC4:\n\t.word 0x8DC2FFFC\n\t.word 0x00000000\n\t.word 0xAD220010\n\t.word 0x8DC20000\n\t.word 0x00000000\n\t.word 0xAD22001C\n\t.L801A2FDC:\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420002\n\t.word 0x10400005\n\t.word 0x3C030200\n\t.word 0x8D220004\n\t.word 0x00000000\n\t.word 0x00431025\n\t.word 0xAD220004\n\t.L801A3000:\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420008\n\t.word 0x10400005\n\t.word 0x3C03FDFF\n\t.word 0x8D220004\n\t.word 0x3463FFFF\n\t.word 0x00431024\n\t.word 0xAD220004\n\t.L801A3024:\n\t.word 0x8D430040\n\t.word 0x8D420018\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0x04610002\n\t.word 0xAD430040\n\t.word 0xAD400040\n\t.L801A3040:\n\t.word 0x8D420040\n\t.word 0x95430022\n\t.word 0x95440020\n\t.word 0x02221007\n\t.word 0x00021080\n\t.word 0x00641825\n\t.word 0x1060009B\n\t.word 0x02025821\n\t.word 0x1080001D\n\t.word 0x00000000\n\t.word 0x9123000C\n\t.word 0x95420020\n\t.word 0x91240024\n\t.word 0x00624021\n\t.word 0x91230018\n\t.word 0x00822021\n\t.word 0x00621821\n\t.word 0x01031025\n\t.word 0x00441025\n\t.word 0x28420100\n\t.word 0x1440000E\n\t.word 0x00000000\n\t.word 0x91420030\n\t.word 0x00000000\n\t.word 0x01021023\n\t.word 0xA122000C\n\t.word 0x91420030\n\t.word 0x00000000\n\t.word 0x00621023\n\t.word 0xA1220018\n\t.word 0x91420030\n\t.word 0x00000000\n\t.word 0x00821023\n\t.word 0x08068C36\n\t.word 0xA1220024\n\t.L801A30CC:\n\t.word 0xA128000C\n\t.word 0xA1230018\n\t.word 0xA1240024\n\t.L801A30D8:\n\t.word 0x95420022\n\t.word 0x00000000\n\t.word 0x1040001C\n\t.word 0x00000000\n\t.word 0x9123000D\n\t.word 0x91240025\n\t.word 0x00624021\n\t.word 0x91230019\n\t.word 0x00822021\n\t.word 0x00621821\n\t.word 0x01031025\n\t.word 0x00441025\n\t.word 0x28420100\n\t.word 0x1440000E\n\t.word 0x00000000\n\t.word 0x91420032\n\t.word 0x00000000\n\t.word 0x01021023\n\t.word 0xA122000D\n\t.word 0x91420032\n\t.word 0x00000000\n\t.word 0x00621023\n\t.word 0xA1220019\n\t.word 0x91420032\n\t.word 0x00000000\n\t.word 0x00821023\n\t.word 0x08068C55\n\t.word 0xA1220025\n\t.L801A3148:\n\t.word 0xA128000D\n\t.word 0xA1230019\n\t.word 0xA1240025\n\t.L801A3154:\n\t.word 0x24E70028\n\t.word 0x00E04021\n\t.word 0x01206021\n\t.word 0x25290034\n\t.word 0x24020002\n\t.word 0xA1020003\n\t.word 0x25420024\n\t.word 0x10400016\n\t.word 0x24E7000C\n\t.word 0x3C03E200\n\t.word 0x91440026\n\t.word 0x91420024\n\t.word 0x000420C2\n\t.word 0x000423C0\n\t.word 0x000210C2\n\t.word 0x00021280\n\t.word 0x00431025\n\t.word 0x00822025\n\t.word 0x8543002A\n\t.word 0x85420028\n\t.word 0x00031823\n\t.word 0x00031880\n\t.word 0x306303E0\n\t.word 0x00832025\n\t.word 0x00021023\n\t.word 0x304200FF\n\t.word 0x000210C3\n\t.word 0x00822025\n\t.word 0x08068C74\n\t.word 0xAD040004\n\t.L801A31CC:\n\t.word 0xAD000004\n\t.L801A31D0:\n\t.word 0x8D030000\n\t.word 0x2529000C\n\t.word 0xAD000008\n\t.word 0x8D620000\n\t.word 0x006F1824\n\t.word 0x004D1024\n\t.word 0x00621825\n\t.word 0x010D1024\n\t.word 0xAD030000\n\t.word 0x00E04021\n\t.word 0x8D630000\n\t.word 0x00000000\n\t.word 0x006F1824\n\t.word 0x00621825\n\t.word 0xAD630000\n\t.word 0x8D820000\n\t.word 0x006D1824\n\t.word 0x004F1024\n\t.word 0x00431025\n\t.word 0xAD820000\n\t.word 0x8D630000\n\t.word 0x018D1024\n\t.word 0x006F1824\n\t.word 0x00621825\n\t.word 0x24020002\n\t.word 0xAD630000\n\t.word 0xA1020003\n\t.word 0x2542002C\n\t.word 0x10400016\n\t.word 0x24E7000C\n\t.word 0x3C03E200\n\t.word 0x9144002E\n\t.word 0x9142002C\n\t.word 0x000420C2\n\t.word 0x000423C0\n\t.word 0x000210C2\n\t.word 0x00021280\n\t.word 0x00431025\n\t.word 0x00822025\n\t.word 0x85430032\n\t.word 0x85420030\n\t.word 0x00031823\n\t.word 0x00031880\n\t.word 0x306303E0\n\t.word 0x00832025\n\t.word 0x00021023\n\t.word 0x304200FF\n\t.word 0x000210C3\n\t.word 0x00822025\n\t.word 0x08068CA8\n\t.word 0xAD040004\n\t.L801A329C:\n\t.word 0xAD000004\n\t.L801A32A0:\n\t.word 0x8D030000\n\t.word 0xAD000008\n\t.word 0x8D620000\n\t.word 0x006F1824\n\t.word 0x004D1024\n\t.word 0x00621825\n\t.word 0xAD030000\n\t.word 0x8D620000\n\t.word 0x08068CBC\n\t.word 0x010D1824\n\t.L801A32C8:\n\t.word 0x25290028\n\t.word 0x8CE30000\n\t.word 0x8D620000\n\t.word 0x006F1824\n\t.word 0x004D1024\n\t.word 0x00621825\n\t.word 0xACE30000\n\t.word 0x00ED1824\n\t.word 0x8D620000\n\t.word 0x24E70028\n\t.L801A32F0:\n\t.word 0x004F1024\n\t.word 0x00431025\n\t.word 0xAD620000\n\t.L801A32FC:\n\t.word 0x24A50001\n\t.word 0x25CE001C\n\t.word 0x00A6102A\n\t.word 0x1440FEAB\n\t.word 0x2718001C\n\t.L801A3310:\n\t.word 0xAD580034\n\t.word 0x00E01021\n\t.word 0x8FB20008\n\t.word 0x8FB10004\n\t.word 0x8FB00000\n\t.word 0x27BD0010\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x5C8 */

__asm__(".globl func_801A3330\nfunc_801A3330:\n\t.word 0x27BDFFF0\n\t.word 0x00805821\n\t.word 0xAFB00000\n\t.word 0x00A08021\n\t.word 0xAFB10004\n\t.word 0x00C08821\n\t.word 0x00002821\n\t.word 0xAFB20008\n\t.word 0x8D630034\n\t.word 0x8D790004\n\t.word 0x24620004\n\t.word 0x8C660000\n\t.word 0x00407821\n\t.word 0x18C0018E\n\t.word 0xAD6F0034\n\t.word 0x3C0E00FF\n\t.word 0x35CEFFFF\n\t.word 0x3C18FF00\n\t.word 0x246D0024\n\t.word 0x00E04821\n\t.L801A3380:\n\t.word 0x95A4FFE4\n\t.word 0x95A3FFE6\n\t.word 0x95A2FFE8\n\t.word 0x00042080\n\t.word 0x03242021\n\t.word 0x00031880\n\t.word 0x03231821\n\t.word 0x00021080\n\t.word 0x03221021\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x2402000C\n\t.word 0xA1220003\n\t.word 0x8DE20000\n\t.word 0x00000000\n\t.word 0xAD220004\n\t.word 0x8DA2FFEC\n\t.word 0x00000000\n\t.word 0xAD22000C\n\t.word 0x8DA2FFF0\n\t.word 0x00000000\n\t.word 0xAD220018\n\t.word 0x8DA2FFF4\n\t.word 0x00000000\n\t.word 0xAD220024\n\t.word 0x00021402\n\t.word 0xAD220030\n\t.word 0x25620044\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8D620044\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x14400159\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x00004021\n\t.word 0x25620038\n\t.word 0xE8580000\n\t.word 0x8D620038\n\t.word 0x00000000\n\t.word 0x04410006\n\t.word 0x24E40008\n\t.word 0x8D62001C\n\t.word 0x00000000\n\t.word 0x30420020\n\t.word 0x1040014A\n\t.word 0x00000000\n\t.L801A3468:\n\t.word 0x24E30014\n\t.word 0x24E20020\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x95A2FFEA\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x03221021\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x95220008\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x24080001\n\t.L801A34B8:\n\t.word 0x95220014\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080002\n\t.L801A34D0:\n\t.word 0x95220020\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080004\n\t.L801A34E8:\n\t.word 0x9522000A\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080010\n\t.L801A3500:\n\t.word 0x95220016\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080020\n\t.L801A3518:\n\t.word 0x95220022\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x24E2002C\n\t.word 0x35080040\n\t.L801A3530:\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B68002E\n\t.word 0x9522002C\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080008\n\t.L801A3558:\n\t.word 0x9522002E\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400003\n\t.word 0x3103000F\n\t.word 0x35080080\n\t.word 0x3103000F\n\t.L801A3574:\n\t.word 0x2402000F\n\t.word 0x10620104\n\t.word 0x310300F0\n\t.word 0x240200F0\n\t.word 0x10620101\n\t.word 0x25620040\n\t.word 0xE8470000\n\t.word 0x8D62001C\n\t.word 0x00000000\n\t.word 0x30420080\n\t.word 0x1040001A\n\t.word 0x25E30018\n\t.word 0x25E2001C\n\t.word 0xC8740000\n\t.word 0xC8550000\n\t.word 0xC9B60000\n\t.word 0xC9A60000\n\t.word 0x8D72000C\n\t.word 0x00000000\n\t.word 0x48924000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4AF8002A\n\t.word 0x24E40010\n\t.word 0x24E3001C\n\t.word 0x24E20028\n\t.word 0xE8940000\n\t.word 0xE8750000\n\t.word 0xE8560000\n\t.word 0x24E20004\n\t.word 0xC8460000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A780010\n\t.word 0xE8560000\n\t.word 0x08068D8B\n\t.word 0x00000000\n\t.L801A3608:\n\t.word 0x8DA2FFF8\n\t.word 0x00000000\n\t.word 0xAD220010\n\t.word 0x8DA2FFFC\n\t.word 0x00000000\n\t.word 0xAD22001C\n\t.word 0x8DA20000\n\t.word 0x00000000\n\t.word 0xAD220028\n\t.L801A362C:\n\t.word 0x8D62001C\n\t.word 0x00000000\n\t.word 0x30420002\n\t.word 0x10400005\n\t.word 0x3C030200\n\t.word 0x8D220004\n\t.word 0x00000000\n\t.word 0x00431025\n\t.word 0xAD220004\n\t.L801A3650:\n\t.word 0x8D62001C\n\t.word 0x00000000\n\t.word 0x30420008\n\t.word 0x10400005\n\t.word 0x3C03FDFF\n\t.word 0x8D220004\n\t.word 0x3463FFFF\n\t.word 0x00431024\n\t.word 0xAD220004\n\t.L801A3674:\n\t.word 0x8D630040\n\t.word 0x8D620018\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0x04610002\n\t.word 0xAD630040\n\t.word 0xAD600040\n\t.L801A3690:\n\t.word 0x8D620040\n\t.word 0x95630022\n\t.word 0x95640020\n\t.word 0x02221007\n\t.word 0x00021080\n\t.word 0x00641825\n\t.word 0x106000AB\n\t.word 0x02026021\n\t.word 0x10800025\n\t.word 0x00000000\n\t.word 0x9124000C\n\t.word 0x95620020\n\t.word 0x91230018\n\t.word 0x00824021\n\t.word 0x00625021\n\t.word 0x91230024\n\t.word 0x91240030\n\t.word 0x00621821\n\t.word 0x00822021\n\t.word 0x010A1025\n\t.word 0x00431025\n\t.word 0x00441025\n\t.word 0x28420100\n\t.word 0x14400012\n\t.word 0x00000000\n\t.word 0x91620030\n\t.word 0x00000000\n\t.word 0x01021023\n\t.word 0xA122000C\n\t.word 0x91620030\n\t.word 0x00000000\n\t.word 0x01421023\n\t.word 0xA1220018\n\t.word 0x91620030\n\t.word 0x00000000\n\t.word 0x00621023\n\t.word 0xA1220024\n\t.word 0x91620030\n\t.word 0x00000000\n\t.word 0x00821023\n\t.word 0x08068DD2\n\t.word 0xA1220030\n\t.L801A3738:\n\t.word 0xA128000C\n\t.word 0xA12A0018\n\t.word 0xA1230024\n\t.word 0xA1240030\n\t.L801A3748:\n\t.word 0x95620022\n\t.word 0x00000000\n\t.word 0x10400024\n\t.word 0x00000000\n\t.word 0x9124000D\n\t.word 0x91230019\n\t.word 0x00824021\n\t.word 0x00625021\n\t.word 0x91230025\n\t.word 0x91240031\n\t.word 0x00621821\n\t.word 0x00822021\n\t.word 0x010A1025\n\t.word 0x00431025\n\t.word 0x00441025\n\t.word 0x28420100\n\t.word 0x14400012\n\t.word 0x00000000\n\t.word 0x91620032\n\t.word 0x00000000\n\t.word 0x01021023\n\t.word 0xA122000D\n\t.word 0x91620032\n\t.word 0x00000000\n\t.word 0x01421023\n\t.word 0xA1220019\n\t.word 0x91620032\n\t.word 0x00000000\n\t.word 0x00621023\n\t.word 0xA1220025\n\t.word 0x91620032\n\t.word 0x00000000\n\t.word 0x00821023\n\t.word 0x08068DF9\n\t.word 0xA1220031\n\t.L801A37D4:\n\t.word 0xA128000D\n\t.word 0xA12A0019\n\t.word 0xA1230025\n\t.word 0xA1240031\n\t.L801A37E4:\n\t.word 0x24E70034\n\t.word 0x00E04021\n\t.word 0x01205021\n\t.word 0x25290040\n\t.word 0x24020002\n\t.word 0xA1020003\n\t.word 0x25620024\n\t.word 0x10400016\n\t.word 0x24E7000C\n\t.word 0x3C03E200\n\t.word 0x91640026\n\t.word 0x91620024\n\t.word 0x000420C2\n\t.word 0x000423C0\n\t.word 0x000210C2\n\t.word 0x00021280\n\t.word 0x00431025\n\t.word 0x00822025\n\t.word 0x8563002A\n\t.word 0x85620028\n\t.word 0x00031823\n\t.word 0x00031880\n\t.word 0x306303E0\n\t.word 0x00832025\n\t.word 0x00021023\n\t.word 0x304200FF\n\t.word 0x000210C3\n\t.word 0x00822025\n\t.word 0x08068E18\n\t.word 0xAD040004\n\t.L801A385C:\n\t.word 0xAD000004\n\t.L801A3860:\n\t.word 0x8D030000\n\t.word 0x2529000C\n\t.word 0xAD000008\n\t.word 0x8D820000\n\t.word 0x00781824\n\t.word 0x004E1024\n\t.word 0x00621825\n\t.word 0x010E1024\n\t.word 0xAD030000\n\t.word 0x00E04021\n\t.word 0x8D830000\n\t.word 0x00000000\n\t.word 0x00781824\n\t.word 0x00621825\n\t.word 0xAD830000\n\t.word 0x8D420000\n\t.word 0x006E1824\n\t.word 0x00581024\n\t.word 0x00431025\n\t.word 0xAD420000\n\t.word 0x8D830000\n\t.word 0x014E1024\n\t.word 0x00781824\n\t.word 0x00621825\n\t.word 0x24020002\n\t.word 0xAD830000\n\t.word 0xA1020003\n\t.word 0x2562002C\n\t.word 0x10400016\n\t.word 0x24E7000C\n\t.word 0x3C03E200\n\t.word 0x9164002E\n\t.word 0x9162002C\n\t.word 0x000420C2\n\t.word 0x000423C0\n\t.word 0x000210C2\n\t.word 0x00021280\n\t.word 0x00431025\n\t.word 0x00822025\n\t.word 0x85630032\n\t.word 0x85620030\n\t.word 0x00031823\n\t.word 0x00031880\n\t.word 0x306303E0\n\t.word 0x00832025\n\t.word 0x00021023\n\t.word 0x304200FF\n\t.word 0x000210C3\n\t.word 0x00822025\n\t.word 0x08068E4C\n\t.word 0xAD040004\n\t.L801A392C:\n\t.word 0xAD000004\n\t.L801A3930:\n\t.word 0x8D030000\n\t.word 0xAD000008\n\t.word 0x8D820000\n\t.word 0x00781824\n\t.word 0x004E1024\n\t.word 0x00621825\n\t.word 0xAD030000\n\t.word 0x8D820000\n\t.word 0x08068E60\n\t.word 0x010E1824\n\t.L801A3958:\n\t.word 0x25290034\n\t.word 0x8CE30000\n\t.word 0x8D820000\n\t.word 0x00781824\n\t.word 0x004E1024\n\t.word 0x00621825\n\t.word 0xACE30000\n\t.word 0x00EE1824\n\t.word 0x8D820000\n\t.word 0x24E70034\n\t.L801A3980:\n\t.word 0x00581024\n\t.word 0x00431025\n\t.word 0xAD820000\n\t.L801A398C:\n\t.word 0x24A50001\n\t.word 0x25AD0024\n\t.word 0x00A6102A\n\t.word 0x1440FE79\n\t.word 0x25EF0024\n\t.L801A39A0:\n\t.word 0xAD6F0034\n\t.word 0x00E01021\n\t.word 0x8FB20008\n\t.word 0x8FB10004\n\t.word 0x8FB00000\n\t.word 0x27BD0010\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x690 */

__asm__(".globl func_801A39C0\nfunc_801A39C0:\n\t.word 0x27BDFFE0\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFB10014\n\t.word 0x00A08821\n\t.word 0xAFBF001C\n\t.word 0xAFB20018\n\t.word 0x8E02001C\n\t.word 0x00000000\n\t.word 0x30422000\n\t.word 0x14400005\n\t.word 0x00C09021\n\t.word 0x8E020000\n\t.word 0x00000000\n\t.word 0x24420008\n\t.word 0xAE020004\n\t.L801A3A00:\n\t.word 0x8E020000\n\t.word 0x92080008\n\t.word 0x92090009\n\t.word 0x8C430000\n\t.word 0x920A000A\n\t.word 0x00431821\n\t.word 0xAE030034\n\t.word 0x00086100\n\t.word 0x00096900\n\t.word 0x000A7100\n\t.word 0x48CCA800\n\t.word 0x48CDB000\n\t.word 0x48CEB800\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x02002021\n\t.word 0x02202821\n\t.word 0x0C06852A\n\t.word 0x02403021\n\t.word 0x08068E98\n\t.word 0x00403821\n\t.L801A3A58:\n\t.word 0x24620004\n\t.word 0xAE020034\n\t.L801A3A60:\n\t.word 0x8E030034\n\t.word 0x00000000\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x02002021\n\t.word 0x02202821\n\t.word 0x0C0685E6\n\t.word 0x02403021\n\t.word 0x08068EA5\n\t.word 0x00403821\n\t.L801A3A8C:\n\t.word 0x24620004\n\t.word 0xAE020034\n\t.L801A3A94:\n\t.word 0x8E030034\n\t.word 0x00000000\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x02002021\n\t.word 0x02202821\n\t.word 0x0C0686B8\n\t.word 0x02403021\n\t.word 0x08068EB2\n\t.word 0x00403821\n\t.L801A3AC0:\n\t.word 0x24620004\n\t.word 0xAE020034\n\t.L801A3AC8:\n\t.word 0x8E030034\n\t.word 0x00000000\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x02002021\n\t.word 0x02202821\n\t.word 0x0C06881A\n\t.word 0x02403021\n\t.word 0x08068EBF\n\t.word 0x00403821\n\t.L801A3AF4:\n\t.word 0x24620004\n\t.word 0xAE020034\n\t.L801A3AFC:\n\t.word 0x8E030034\n\t.word 0x00000000\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x02002021\n\t.word 0x02202821\n\t.word 0x0C0689A4\n\t.word 0x02403021\n\t.word 0x08068ECC\n\t.word 0x00403821\n\t.L801A3B28:\n\t.word 0x24620004\n\t.word 0xAE020034\n\t.L801A3B30:\n\t.word 0x8E030034\n\t.word 0x00000000\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x02002021\n\t.word 0x02202821\n\t.word 0x0C068A6F\n\t.word 0x02403021\n\t.word 0x08068ED9\n\t.word 0x00403821\n\t.L801A3B5C:\n\t.word 0x24620004\n\t.word 0xAE020034\n\t.L801A3B64:\n\t.word 0x8E030034\n\t.word 0x00000000\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x02002021\n\t.word 0x02202821\n\t.word 0x0C068B5A\n\t.word 0x02403021\n\t.word 0x08068EE6\n\t.word 0x00403821\n\t.L801A3B90:\n\t.word 0x24620004\n\t.word 0xAE020034\n\t.L801A3B98:\n\t.word 0x8E030034\n\t.word 0x00000000\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x02002021\n\t.word 0x02202821\n\t.word 0x0C068CCC\n\t.word 0x02403021\n\t.word 0x08068EF3\n\t.word 0x00403821\n\t.L801A3BC4:\n\t.word 0x24620004\n\t.word 0xAE020034\n\t.L801A3BCC:\n\t.word 0x00E01021\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x22C */

u8 *func_801A3BEC(s32 x, s32 y, s32 z, s32 scale, u8 *prim) {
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

extern s32 D_801B2724;
s32 func_801A3CA8(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6) {
    s32 new_var;

    if (arg0 < arg4) {
        return D_801B2724 = (s32)func_801A3BEC(arg1, arg2, arg3, ((s32)((arg0 + 1) << 0xC)) / arg4, (u8 *)D_801B2724);
    } else if (arg0 >= (arg5 + arg4)) {
        new_var = (arg5 + arg4) - 1;
        return D_801B2724 = (s32)func_801A3BEC(arg1, arg2, arg3, 0x1000 - (((arg0 - new_var) << 0xC) / arg6), (u8 *)D_801B2724);
    } else {
        return D_801B2724 = (s32)func_801A3BEC(arg1, arg2, arg3, 0x1000, (u8 *)D_801B2724);
    }
}

__asm__(".globl func_801A3D78\nfunc_801A3D78:\n\t.word 0x2486000C\n\t.word 0x84C70002\n\t.word 0x8C850004\n\t.word 0x00E04021\n\t.word 0x24A5FFFF\n\t.L801A3D8C:\n\t.word 0x84C30002\n\t.word 0x00000000\n\t.word 0x0067102A\n\t.word 0x10400003\n\t.word 0x0103102A\n\t.word 0x08068F6D\n\t.word 0x00603821\n\t.L801A3DA8:\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0x00604021\n\t.L801A3DB4:\n\t.word 0x24A5FFFF\n\t.word 0x14A0FFF4\n\t.word 0x24C60008\n\t.word 0x01073823\n\t.word 0x8C850004\n\t.word 0x24840012\n\t.L801A3DCC:\n\t.word 0x8482FFFC\n\t.word 0x00000000\n\t.word 0x00481023\n\t.word 0x00021300\n\t.word 0x0047001A\n\t.word 0x00001012\n\t.word 0x24A5FFFF\n\t.word 0xA4820000\n\t.word 0x14A0FFF7\n\t.word 0x24840008\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x84 */

__asm__(".globl func_801A3DFC\nfunc_801A3DFC:\n\t.word 0x27BDFFF8\n\t.word 0x0080C021\n\t.word 0x00A07821\n\t.word 0x3C02801B\n\t.word 0x244D2CFC\n\t.word 0x3C02801B\n\t.word 0x8C436CFC\n\t.word 0x3402A880\n\t.word 0xAFB00000\n\t.word 0x8F040000\n\t.word 0x8FAE0018\n\t.word 0x248C000C\n\t.word 0x00625021\n\t.word 0x25490002\n\t.word 0x2488000E\n\t.word 0x8C8B0004\n\t.L801A3E3C:\n\t.word 0x95030004\n\t.word 0x00000000\n\t.word 0x30620FFE\n\t.word 0x00021040\n\t.word 0x004D1021\n\t.word 0x84420000\n\t.word 0x00000000\n\t.word 0x00460018\n\t.word 0x00031C00\n\t.word 0x00031C03\n\t.word 0x006F1821\n\t.word 0x30630FFF\n\t.word 0x00031880\n\t.word 0x006D1821\n\t.word 0x00008012\n\t.word 0x84620000\n\t.word 0x00102B03\n\t.word 0x00450018\n\t.word 0x85840000\n\t.word 0x00001012\n\t.word 0x00021100\n\t.word 0x00021403\n\t.word 0x00822021\n\t.word 0x00870018\n\t.word 0x00002012\n\t.word 0x84620002\n\t.word 0x00000000\n\t.word 0x00450018\n\t.word 0x00041303\n\t.word 0xA5420000\n\t.word 0x00001812\n\t.word 0x00031100\n\t.word 0x85030002\n\t.word 0x00021403\n\t.word 0x00621821\n\t.word 0x00670018\n\t.word 0x00001012\n\t.word 0x00021303\n\t.word 0xA5220002\n\t.word 0x85020000\n\t.word 0x00000000\n\t.word 0x004E0018\n\t.word 0x258C0008\n\t.word 0x256BFFFF\n\t.word 0x254A0008\n\t.word 0x25080008\n\t.word 0x00001012\n\t.word 0x00021303\n\t.word 0xA5220000\n\t.word 0x1560FFCE\n\t.word 0x25290008\n\t.word 0x3C02801B\n\t.word 0x8C426CFC\n\t.word 0x3403A880\n\t.word 0x00431021\n\t.word 0xAF020004\n\t.word 0x8FB00000\n\t.word 0x27BD0008\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x130 */

void func_801A3F2C(s32 *arg0, s32 arg1, s32 arg2) {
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

void func_801A3F50(s16 angle, RotMatDecomp *m) {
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
    sin = rsin(-angle);
    cos = rcos(-angle);
    m->m[2][0] = sin;
    m->m[0][0] = cos;
    m->m[1][1] = 4096;
    m->m[0][2] = -sin;
    m->m[2][2] = cos;
}

void func_801A3FCC(s16 angle, RotMatDecomp *m) {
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
    func_801A404C(angles->vz, (RotMatDecomp *)&a);
    func_801A3F50(angles->vx, (RotMatDecomp *)&b);
    MulMatrix0(&a, &b, &d);
    func_801A3FCC(angles->vy, (RotMatDecomp *)&c);
    MulMatrix0(&d, &c, out);
}

void func_801A404C(s16 angle, RotMatDecomp *m) {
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

void func_801A40C8(SVECTOR *angles, MATRIX *out) {
    MATRIX a;
    MATRIX b;
    MATRIX c;
    MATRIX d;

    func_801A404C(angles->vz, (RotMatDecomp *)&a);
    func_801A3F50(angles->vx, (RotMatDecomp *)&b);
    MulMatrix0(&a, &b, &d);
    func_801A3FCC(angles->vy, (RotMatDecomp *)&c);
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

void func_801A4158(Fam1Src *arg0, Fam1Dst *arg1) {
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

void func_801A427C(SVECTOR *angles, MATRIX *out) {
    MATRIX a;
    MATRIX b;
    MATRIX c;
    MATRIX d;

    func_801A3FCC(angles->vy, (RotMatDecomp *)&a);
    func_801A3F50(angles->vx, (RotMatDecomp *)&b);
    MulMatrix0(&a, &b, &d);
    func_801A404C(angles->vz, (RotMatDecomp *)&c);
    MulMatrix0(&d, &c, out);
}

__asm__(".globl func_801A430C\nfunc_801A430C:\n\t.word 0x8FA80010\n\t.word 0x14A00003\n\t.word 0x00000000\n\t.word 0x080690CF\n\t.word 0x2485000C\n\t.L801A4320:\n\t.word 0x8C820004\n\t.word 0x00000000\n\t.word 0x00A20018\n\t.word 0x00004812\n\t.word 0x000910C0\n\t.word 0x2442000C\n\t.word 0x00822821\n\t.L801A433C:\n\t.word 0x10C00008\n\t.word 0x2483000C\n\t.word 0x8C820004\n\t.word 0x00000000\n\t.word 0x00C20018\n\t.word 0x00004812\n\t.word 0x000910C0\n\t.word 0x2442000C\n\t.word 0x00821821\n\t.L801A4360:\n\t.word 0x48874000\n\t.word 0x8C840004\n\t.word 0x2402FFFF\n\t.word 0x2484FFFF\n\t.word 0x10820025\n\t.word 0x00000000\n\t.L801A4378:\n\t.word 0x946C0000\n\t.word 0x94AD0000\n\t.word 0x00000000\n\t.word 0x018D6022\n\t.word 0x488C4800\n\t.word 0x946C0002\n\t.word 0x94AE0002\n\t.word 0x00000000\n\t.word 0x018E6022\n\t.word 0x488C5000\n\t.word 0x946C0004\n\t.word 0x94AF0004\n\t.word 0x00000000\n\t.word 0x018F6022\n\t.word 0x488C5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B98003D\n\t.word 0x24A50008\n\t.word 0x24630008\n\t.word 0x480C4800\n\t.word 0x00000000\n\t.word 0x018D6020\n\t.word 0xA50C0000\n\t.word 0x480C5000\n\t.word 0x00000000\n\t.word 0x018E6020\n\t.word 0xA50C0002\n\t.word 0x480C5800\n\t.word 0x00000000\n\t.word 0x018F6020\n\t.word 0xA50C0004\n\t.word 0x25080008\n\t.word 0x2484FFFF\n\t.word 0x1482FFDD\n\t.word 0x00000000\n\t.L801A4408:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x104 */

__asm__(".globl func_801A4410\nfunc_801A4410:\n\t.word 0x27BDFF80\n\t.word 0xAFB00070\n\t.word 0x00808021\n\t.word 0xAFB10074\n\t.word 0x00A08821\n\t.word 0xAFBF007C\n\t.word 0xAFB20078\n\t.word 0x8623001C\n\t.word 0x8E220018\n\t.word 0x00000000\n\t.word 0x00431025\n\t.word 0x10400132\n\t.word 0x00C09021\n\t.word 0x86220024\n\t.word 0x00000000\n\t.word 0x28421000\n\t.word 0x14400005\n\t.word 0x00000000\n\t.word 0x8E220020\n\t.word 0x00000000\n\t.word 0x10400129\n\t.word 0x00000000\n\t.L801A4468:\n\t.word 0x0C02CDA6\n\t.word 0x2404006C\n\t.word 0x86230002\n\t.word 0x8E040000\n\t.word 0x00031880\n\t.word 0x00641821\n\t.word 0x8C630008\n\t.word 0x00408021\n\t.word 0x00832021\n\t.word 0xAE040000\n\t.word 0x86250028\n\t.word 0x8626002A\n\t.word 0x00000000\n\t.word 0x14A60005\n\t.word 0x00000000\n\t.word 0x10C00010\n\t.word 0x00000000\n\t.word 0x0806913C\n\t.word 0x00000000\n\t.L801A44B4:\n\t.word 0x86270026\n\t.word 0x00000000\n\t.word 0x14E00006\n\t.word 0x24021000\n\t.word 0x10A00008\n\t.word 0x00000000\n\t.word 0x8C820004\n\t.word 0x0806913F\n\t.word 0x00A20018\n\t.L801A44D8:\n\t.word 0x14E2000E\n\t.word 0x00000000\n\t.word 0x14C00003\n\t.word 0x00000000\n\t.L801A44E8:\n\t.word 0x08069143\n\t.word 0x2484000C\n\t.L801A44F0:\n\t.word 0x8C820004\n\t.word 0x00000000\n\t.word 0x00C20018\n\t.L801A44FC:\n\t.word 0x00004012\n\t.word 0x000810C0\n\t.word 0x2442000C\n\t.word 0x00822021\n\t.L801A450C:\n\t.word 0x0806914E\n\t.word 0xAE040004\n\t.L801A4514:\n\t.word 0x8E420034\n\t.word 0x00000000\n\t.word 0xAFA20010\n\t.word 0x8E040000\n\t.word 0x0C0690C3\n\t.word 0x00000000\n\t.word 0x8E420034\n\t.word 0x00000000\n\t.word 0xAE020004\n\t.L801A4538:\n\t.word 0x8E220004\n\t.word 0x3C030004\n\t.word 0x00431024\n\t.word 0x10400005\n\t.word 0x26240010\n\t.word 0x0C06909F\n\t.word 0x27A50018\n\t.word 0x08069159\n\t.word 0x00000000\n\t.L801A455C:\n\t.word 0x0C069032\n\t.word 0x27A50018\n\t.L801A4564:\n\t.word 0x96240008\n\t.word 0x00000000\n\t.word 0xA7A40038\n\t.word 0x9625000A\n\t.word 0x00000000\n\t.word 0xA7A5003A\n\t.word 0x9626000C\n\t.word 0x00000000\n\t.word 0xA7A6003C\n\t.word 0x8E230004\n\t.word 0x00000000\n\t.word 0x30621000\n\t.word 0x10400023\n\t.word 0x3C08801B\n\t.word 0x25086D00\n\t.word 0x8D0C0000\n\t.word 0x8D0D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8D0C0008\n\t.word 0x8D0D000C\n\t.word 0x8D0E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x27A20038\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A486012\n\t.word 0x27A20040\n\t.word 0xE8590000\n\t.word 0xE85A0004\n\t.word 0xE85B0008\n\t.word 0x8FA20040\n\t.word 0x8FA30044\n\t.word 0x8FA40048\n\t.word 0xAFA2002C\n\t.word 0xAFA30030\n\t.word 0xAFA40034\n\t.word 0x8E220004\n\t.word 0x00000000\n\t.word 0x30428000\n\t.word 0x1440002D\n\t.word 0x3C04801B\n\t.word 0x080691B1\n\t.word 0x24846D00\n\t.L801A4624:\n\t.word 0x30620200\n\t.word 0x1040000A\n\t.word 0x00041400\n\t.word 0x00021403\n\t.word 0xAFA2002C\n\t.word 0x00051400\n\t.word 0x00021403\n\t.word 0xAFA20030\n\t.word 0x00061400\n\t.word 0x00021403\n\t.word 0x080691B3\n\t.word 0xAFA20034\n\t.L801A4654:\n\t.word 0xA7A40038\n\t.word 0xA7A5003A\n\t.word 0xA7A6003C\n\t.word 0x8E4C0000\n\t.word 0x8E4D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8E4C0008\n\t.word 0x8E4D000C\n\t.word 0x8E4E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x27A20038\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A486012\n\t.word 0x27A2002C\n\t.word 0xE8590000\n\t.word 0xE85A0004\n\t.word 0xE85B0008\n\t.word 0x8E220004\n\t.word 0x00000000\n\t.word 0x30428000\n\t.word 0x14400003\n\t.word 0x02402021\n\t.L801A46C4:\n\t.word 0x0C0100DD\n\t.word 0x27A50018\n\t.L801A46CC:\n\t.word 0x8FA2002C\n\t.word 0x8E430014\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAFA2002C\n\t.word 0x8FA20030\n\t.word 0x8E430018\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAFA20030\n\t.word 0x8FA20034\n\t.word 0x8E43001C\n\t.word 0x3C041000\n\t.word 0x00431021\n\t.word 0xAFA20034\n\t.word 0x8E220018\n\t.word 0x34841000\n\t.word 0x14440005\n\t.word 0x24021000\n\t.word 0x8623001C\n\t.word 0x00000000\n\t.word 0x10620021\n\t.word 0x00000000\n\t.L801A4728:\n\t.word 0x8E220004\n\t.word 0x00000000\n\t.word 0x30420100\n\t.word 0x10400012\n\t.word 0x27A50050\n\t.word 0x96220018\n\t.word 0x00000000\n\t.word 0xA7A20050\n\t.word 0x9622001A\n\t.word 0x27A40018\n\t.word 0xA7A20058\n\t.word 0x9622001C\n\t.word 0xA7A0005A\n\t.word 0xA7A00054\n\t.word 0xA7A0005E\n\t.word 0xA7A00052\n\t.word 0xA7A0005C\n\t.word 0xA7A00056\n\t.word 0x0C010099\n\t.word 0xA7A20060\n\t.word 0x080691EA\n\t.word 0x00000000\n\t.L801A4780:\n\t.word 0x86220018\n\t.word 0x00000000\n\t.word 0xAFA20040\n\t.word 0x8622001A\n\t.word 0x27A40018\n\t.word 0xAFA20044\n\t.word 0x8622001C\n\t.word 0x27A50040\n\t.word 0x0C010159\n\t.word 0xAFA20048\n\t.L801A47A8:\n\t.word 0x0C0101A9\n\t.word 0x27A40018\n\t.word 0x0C0101CD\n\t.word 0x27A40018\n\t.word 0x24022030\n\t.word 0xAE02001C\n\t.word 0x86220024\n\t.word 0x00000000\n\t.word 0x10400008\n\t.word 0xAE02000C\n\t.word 0x8E02001C\n\t.word 0x00000000\n\t.word 0x344200C0\n\t.word 0xAE02001C\n\t.word 0x8E220020\n\t.word 0x00000000\n\t.word 0xAE020008\n\t.L801A47EC:\n\t.word 0x86420024\n\t.word 0x24040100\n\t.word 0xA6000022\n\t.word 0xA6000020\n\t.word 0xA6000026\n\t.word 0xA6000024\n\t.word 0xA604002A\n\t.word 0xA6040028\n\t.word 0xAE020018\n\t.word 0x86230002\n\t.word 0x8E420020\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x90430000\n\t.word 0x24020031\n\t.word 0x10620009\n\t.word 0x28620032\n\t.word 0x14400021\n\t.word 0x24020041\n\t.word 0x1062000F\n\t.word 0x24020042\n\t.word 0x10620016\n\t.word 0x00000000\n\t.word 0x0806922E\n\t.word 0x00000000\n\t.L801A4850:\n\t.word 0x24020040\n\t.word 0xA600002C\n\t.word 0xA600002E\n\t.word 0xA6040032\n\t.word 0xA6020030\n\t.word 0x96420026\n\t.word 0x00000000\n\t.word 0x3042003F\n\t.word 0x0806922E\n\t.word 0xA6020020\n\t.L801A4878:\n\t.word 0x24020080\n\t.word 0xA600002C\n\t.word 0xA600002E\n\t.word 0xA6020032\n\t.word 0xA6040030\n\t.word 0x96420026\n\t.word 0x00000000\n\t.word 0x3042007F\n\t.word 0xA6020022\n\t.L801A489C:\n\t.word 0x8645002A\n\t.word 0x8646002C\n\t.word 0x8647002E\n\t.word 0x86420030\n\t.word 0x02002021\n\t.word 0x0C068F7F\n\t.word 0xAFA20010\n\t.L801A48B8:\n\t.word 0x86440028\n\t.word 0x00000000\n\t.word 0x10800006\n\t.word 0x00000000\n\t.word 0x8E02001C\n\t.word 0xAE04000C\n\t.word 0xAE000008\n\t.word 0x344200C0\n\t.word 0xAE02001C\n\t.L801A48DC:\n\t.word 0x02002021\n\t.word 0x24060002\n\t.word 0x3C10801B\n\t.word 0x3C028010\n\t.word 0x8C45A5E8\n\t.word 0x8E072724\n\t.word 0x0C068E70\n\t.word 0x24A50044\n\t.word 0x2404006C\n\t.word 0x0C02CDAE\n\t.word 0xAE022724\n\t.L801A4908:\n\t.word 0x8FBF007C\n\t.word 0x8FB20078\n\t.word 0x8FB10074\n\t.word 0x8FB00070\n\t.word 0x27BD0080\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x514 */

__asm__(".globl func_801A4924\nfunc_801A4924:\n\t.word 0x27BDFFE0\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFB10014\n\t.word 0x00A08821\n\t.word 0x02202021\n\t.word 0x00002821\n\t.word 0xAFBF0018\n\t.word 0x0C068FCB\n\t.word 0x00063083\n\t.word 0x26230008\n\t.word 0xAE300000\n\t.word 0x8E020004\n\t.word 0x00002821\n\t.word 0x02028021\n\t.word 0x8E070000\n\t.word 0x00000000\n\t.word 0x18E00048\n\t.word 0x26060008\n\t.word 0x3C081000\n\t.L801A4974:\n\t.word 0x8CC20000\n\t.word 0x00000000\n\t.word 0x02021021\n\t.word 0x8C440004\n\t.word 0x00000000\n\t.word 0x30820004\n\t.word 0x10400003\n\t.word 0x24C60004\n\t.word 0x0806926F\n\t.word 0x24630024\n\t.L801A499C:\n\t.word 0x30820002\n\t.word 0x10400003\n\t.word 0x30820001\n\t.word 0x0806926F\n\t.word 0x24630018\n\t.L801A49B0:\n\t.word 0x10400003\n\t.word 0x30820020\n\t.word 0x2463000C\n\t.L801A49BC:\n\t.word 0x30820020\n\t.L801A49C0:\n\t.word 0x10400003\n\t.word 0x30820010\n\t.word 0x0806927B\n\t.word 0x24630024\n\t.L801A49D0:\n\t.word 0x10400003\n\t.word 0x30820008\n\t.word 0x0806927B\n\t.word 0x24630018\n\t.L801A49E0:\n\t.word 0x10400003\n\t.word 0x308201C0\n\t.word 0x2463000C\n\t.L801A49EC:\n\t.word 0x308201C0\n\t.L801A49F0:\n\t.word 0x10400004\n\t.word 0x30820100\n\t.word 0xAC680008\n\t.word 0xAC680004\n\t.word 0xAC680000\n\t.L801A4A04:\n\t.word 0x10400003\n\t.word 0x30820080\n\t.word 0x0806928C\n\t.word 0x24630024\n\t.L801A4A14:\n\t.word 0x10400003\n\t.word 0x30820040\n\t.word 0x0806928C\n\t.word 0x24630018\n\t.L801A4A24:\n\t.word 0x10400003\n\t.word 0x30820800\n\t.word 0x2463000C\n\t.L801A4A30:\n\t.word 0x30820800\n\t.L801A4A34:\n\t.word 0x10400003\n\t.word 0x30820400\n\t.word 0x08069298\n\t.word 0x24630018\n\t.L801A4A44:\n\t.word 0x10400003\n\t.word 0x30820200\n\t.word 0x08069298\n\t.word 0x24630010\n\t.L801A4A54:\n\t.word 0x10400003\n\t.word 0x30821000\n\t.word 0x24630008\n\t.L801A4A60:\n\t.word 0x30821000\n\t.L801A4A64:\n\t.word 0x10400002\n\t.word 0x30822000\n\t.word 0x2463000C\n\t.L801A4A70:\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0x24630010\n\t.L801A4A7C:\n\t.word 0x24A50001\n\t.word 0x00A7102A\n\t.word 0x1440FFBB\n\t.word 0x00000000\n\t.L801A4A8C:\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x180 */

void func_801A4AA4(s32 key, s32 *table, s16 *out) {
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

void func_801A4B0C(s32 key, s32 *table, s32 *out) {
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

__asm__(".globl func_801A4B74\nfunc_801A4B74:\n\t.word 0x27BDFFD0\n\t.word 0xAFB20018\n\t.word 0x00809021\n\t.word 0xAFB50024\n\t.word 0x00A0A821\n\t.word 0xAFB60028\n\t.word 0x00C0B021\n\t.word 0xAFB00010\n\t.word 0x3C02801A\n\t.word 0xAFBF002C\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB10014\n\t.word 0x8ED10000\n\t.word 0x8FB40040\n\t.word 0x8C427274\n\t.word 0x8FB30044\n\t.word 0x10400006\n\t.word 0x00E08021\n\t.word 0x32420007\n\t.word 0x10400034\n\t.word 0x02002021\n\t.word 0x0806931D\n\t.word 0x00000000\n\t.L801A4BD4:\n\t.word 0x32420004\n\t.word 0x10400011\n\t.word 0x2605000C\n\t.word 0x8E02000C\n\t.word 0x8E030018\n\t.word 0x26040018\n\t.word 0x00431021\n\t.word 0xAE02000C\n\t.word 0x8CA20004\n\t.word 0x8C830004\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xACA20004\n\t.word 0x8CA20008\n\t.word 0x8C830008\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x0806930B\n\t.word 0xACA20008\n\t.L801A4C20:\n\t.word 0x32420002\n\t.word 0x10400011\n\t.word 0x32420001\n\t.L801A4C2C:\n\t.word 0x8E020000\n\t.word 0x8CA30000\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAE020000\n\t.word 0x8E020004\n\t.word 0x8CA30004\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAE020004\n\t.word 0x8E020008\n\t.word 0x8CA30008\n\t.word 0x02002021\n\t.word 0x00431021\n\t.word 0x0806931D\n\t.word 0xAE020008\n\t.L801A4C6C:\n\t.word 0x1040001C\n\t.word 0x02002021\n\t.L801A4C74:\n\t.word 0x84820002\n\t.word 0x00000000\n\t.word 0xA6620000\n\t.word 0x84820006\n\t.word 0x00000000\n\t.word 0xA6620002\n\t.word 0x8482000A\n\t.word 0x00000000\n\t.word 0xA6620004\n\t.L801A4C98:\n\t.word 0x32420001\n\t.word 0x10400010\n\t.word 0x02802021\n\t.word 0x8E250000\n\t.word 0x26310004\n\t.word 0x02003021\n\t.word 0x0C0692C3\n\t.word 0x02A52821\n\t.word 0x86020002\n\t.word 0x26100004\n\t.word 0xA6620000\n\t.word 0x86020002\n\t.word 0x26100004\n\t.word 0xA6620002\n\t.word 0x86020002\n\t.word 0x26100004\n\t.word 0x0806933C\n\t.word 0xA6620004\n\t.L801A4CE0:\n\t.word 0x32420006\n\t.word 0x10400003\n\t.word 0x32420002\n\t.word 0x2610000C\n\t.L801A4CF0:\n\t.word 0x32420002\n\t.L801A4CF4:\n\t.word 0x10400008\n\t.word 0x02802021\n\t.word 0x8E250000\n\t.word 0x26310004\n\t.word 0x02003021\n\t.word 0x0C0692C3\n\t.word 0x02A52821\n\t.word 0x0806934A\n\t.word 0x2610000C\n\t.L801A4D18:\n\t.word 0x32420004\n\t.word 0x1040000B\n\t.word 0x00000000\n\t.word 0x2610000C\n\t.L801A4D28:\n\t.word 0x32420004\n\t.word 0x10400007\n\t.word 0x02802021\n\t.word 0x8E250000\n\t.word 0x26310004\n\t.word 0x02003021\n\t.word 0x0C0692C3\n\t.word 0x02A52821\n\t.word 0x2610000C\n\t.L801A4D4C:\n\t.word 0xAED10000\n\t.word 0x02001021\n\t.word 0x8FBF002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x20C */

__asm__(".globl func_801A4D80\nfunc_801A4D80:\n\t.word 0x27BDFF88\n\t.word 0xAFB3005C\n\t.word 0x00809821\n\t.word 0xAFBF0074\n\t.word 0xAFBE0070\n\t.word 0xAFB7006C\n\t.word 0xAFB60068\n\t.word 0xAFB50064\n\t.word 0xAFB40060\n\t.word 0xAFB20058\n\t.word 0xAFB10054\n\t.word 0xAFB00050\n\t.word 0xAFA5007C\n\t.word 0xAFA60080\n\t.word 0x8E630000\n\t.word 0x00000000\n\t.word 0x8C620004\n\t.word 0x00000000\n\t.word 0x0062B821\n\t.word 0x8EE80004\n\t.word 0x00000000\n\t.word 0xAFA8004C\n\t.word 0x8E620004\n\t.word 0x00000000\n\t.word 0x0048102A\n\t.word 0x14400003\n\t.word 0x26F60008\n\t.word 0x080694DB\n\t.word 0x00001021\n\t.L801A4DF4:\n\t.word 0x26700008\n\t.word 0x8EFE0000\n\t.word 0x00000000\n\t.word 0x1BC0014D\n\t.word 0x0000A021\n\t.word 0x27B50048\n\t.word 0x27A40018\n\t.L801A4E10:\n\t.word 0x00002821\n\t.word 0x0C068FCB\n\t.word 0x2406000B\n\t.word 0x8EC30000\n\t.word 0x26D60004\n\t.word 0x02A03021\n\t.word 0x02003821\n\t.word 0x24021000\n\t.word 0xA7B40018\n\t.word 0xA7A20034\n\t.word 0xA7A20032\n\t.word 0xA7A20030\n\t.word 0x02E39021\n\t.word 0xAFB20048\n\t.word 0x8E420000\n\t.word 0x02402821\n\t.word 0xAFA2001C\n\t.word 0x93A3001C\n\t.word 0x26420004\n\t.word 0xAFA20048\n\t.word 0xA7A3001A\n\t.word 0x8E510004\n\t.word 0x26420008\n\t.word 0xAFA20048\n\t.word 0x8E630004\n\t.word 0x27A20020\n\t.word 0xAFA20014\n\t.word 0x02202021\n\t.word 0x0C0692DD\n\t.word 0xAFA30010\n\t.word 0x001120C2\n\t.word 0x02402821\n\t.word 0x02A03021\n\t.word 0x00403821\n\t.word 0x8E630004\n\t.word 0x27A20028\n\t.word 0xAFA20014\n\t.word 0x0C0692DD\n\t.word 0xAFA30010\n\t.word 0x00112182\n\t.word 0x02402821\n\t.word 0x02A03021\n\t.word 0x00403821\n\t.word 0x8E630004\n\t.word 0x27A20030\n\t.word 0xAFA20014\n\t.word 0x0C0692DD\n\t.word 0xAFA30010\n\t.word 0x3C03801A\n\t.word 0x8C637274\n\t.word 0x00000000\n\t.word 0x10600006\n\t.word 0x00408021\n\t.word 0x32220E00\n\t.word 0x10400050\n\t.word 0x02002021\n\t.word 0x080693FF\n\t.word 0x00000000\n\t.L801A4EF8:\n\t.word 0x32220800\n\t.word 0x10400011\n\t.word 0x26050008\n\t.word 0x96020008\n\t.word 0x96030010\n\t.word 0x26040010\n\t.word 0x00431021\n\t.word 0xA6020008\n\t.word 0x94A20002\n\t.word 0x94830002\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA4A20002\n\t.word 0x94A20004\n\t.word 0x94830004\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x080693D4\n\t.word 0xA4A20004\n\t.L801A4F44:\n\t.word 0x32220400\n\t.word 0x1040002A\n\t.word 0x32220200\n\t.L801A4F50:\n\t.word 0x96030000\n\t.word 0x84A20000\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0x04610003\n\t.word 0x02002021\n\t.word 0x080693E1\n\t.word 0x00001821\n\t.L801A4F70:\n\t.word 0x3402FFFF\n\t.word 0x0043102A\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0x3403FFFF\n\t.L801A4F84:\n\t.word 0xA4830000\n\t.word 0x94830002\n\t.word 0x84A20002\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0x04610003\n\t.word 0x3402FFFF\n\t.word 0x080693EE\n\t.word 0x00001821\n\t.L801A4FA8:\n\t.word 0x0043102A\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0x3403FFFF\n\t.L801A4FB8:\n\t.word 0xA4830002\n\t.word 0x94830004\n\t.word 0x84A20004\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0x04610003\n\t.word 0x3402FFFF\n\t.word 0x080693FB\n\t.word 0x00001821\n\t.L801A4FDC:\n\t.word 0x0043102A\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0x3403FFFF\n\t.L801A4FEC:\n\t.word 0x080693FF\n\t.word 0xA4830004\n\t.L801A4FF4:\n\t.word 0x10400025\n\t.word 0x02002021\n\t.L801A4FFC:\n\t.word 0x94820000\n\t.word 0x00000000\n\t.word 0x00021202\n\t.word 0xA3A20038\n\t.word 0x94820002\n\t.word 0x00000000\n\t.word 0x00021202\n\t.word 0xA3A20039\n\t.word 0x94820004\n\t.word 0xA3A0003B\n\t.word 0x00021202\n\t.word 0xA3A2003A\n\t.L801A502C:\n\t.word 0x32220200\n\t.word 0x10400016\n\t.word 0x02003021\n\t.word 0x8FA20048\n\t.word 0x8E640004\n\t.word 0x8C450000\n\t.word 0x24420004\n\t.word 0xAFA20048\n\t.word 0x0C0692A9\n\t.word 0x02452821\n\t.word 0x96020000\n\t.word 0x26100002\n\t.word 0x00021202\n\t.word 0xA3A20038\n\t.word 0x96020000\n\t.word 0x26100002\n\t.word 0x00021202\n\t.word 0xA3A20039\n\t.word 0x96020000\n\t.word 0x26100004\n\t.word 0xA3A0003B\n\t.word 0x00021202\n\t.word 0x08069427\n\t.word 0xA3A2003A\n\t.L801A508C:\n\t.word 0x32220C00\n\t.word 0x10400003\n\t.word 0x32220400\n\t.word 0x26100008\n\t.L801A509C:\n\t.word 0x32220400\n\t.L801A50A0:\n\t.word 0x1040000B\n\t.word 0x02003021\n\t.word 0x26100008\n\t.word 0x8FA20048\n\t.word 0x8E640004\n\t.word 0x8C450000\n\t.word 0x24420004\n\t.word 0xAFA20048\n\t.word 0x0C0692A9\n\t.word 0x02452821\n\t.word 0x08069438\n\t.word 0x32220800\n\t.L801A50D0:\n\t.word 0x32220800\n\t.word 0x1040000C\n\t.word 0x00000000\n\t.word 0x26100008\n\t.L801A50E0:\n\t.word 0x10400009\n\t.word 0x02003021\n\t.word 0x26100008\n\t.word 0x8FA20048\n\t.word 0x8E640004\n\t.word 0x8C450000\n\t.word 0x24420004\n\t.word 0xAFA20048\n\t.word 0x0C0692A9\n\t.word 0x02452821\n\t.L801A5108:\n\t.word 0x32221000\n\t.word 0x10400037\n\t.word 0x3C02801A\n\t.word 0x8C427274\n\t.word 0x00000000\n\t.word 0x14400010\n\t.word 0x00000000\n\t.word 0x8E020004\n\t.word 0x8E030008\n\t.word 0x8E040000\n\t.word 0x00431021\n\t.word 0x00822021\n\t.word 0xAE020004\n\t.word 0x04810003\n\t.word 0xAE040000\n\t.word 0x08069458\n\t.word 0xAE000000\n\t.L801A514C:\n\t.word 0x3C031000\n\t.word 0x0064102A\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0xAE030000\n\t.L801A5160:\n\t.word 0x8FA20048\n\t.word 0x00000000\n\t.word 0x8C430000\n\t.word 0x24420004\n\t.word 0xAFA20048\n\t.word 0x8E650004\n\t.word 0x08069462\n\t.word 0x02431821\n\t.L801A5180:\n\t.word 0x10880017\n\t.word 0x24630010\n\t.L801A5188:\n\t.word 0x8C640000\n\t.word 0x00000000\n\t.word 0x0085102A\n\t.word 0x1440FFFA\n\t.word 0x2408FFFF\n\t.word 0x8E620004\n\t.word 0x00000000\n\t.word 0x1482000E\n\t.word 0x24630004\n\t.word 0x8C620000\n\t.word 0x24630004\n\t.word 0xAE020000\n\t.word 0x00021403\n\t.word 0xA7A2003C\n\t.word 0x8C620000\n\t.word 0x26100004\n\t.word 0xAE020000\n\t.word 0x8C620004\n\t.word 0x26100004\n\t.word 0xAE020000\n\t.word 0x0806947B\n\t.word 0x26100004\n\t.L801A51E0:\n\t.word 0x86020002\n\t.word 0x2610000C\n\t.word 0xA7A2003C\n\t.L801A51EC:\n\t.word 0x32222000\n\t.word 0x10400047\n\t.word 0x3C02801A\n\t.word 0x8C427274\n\t.word 0x00000000\n\t.word 0x14400010\n\t.word 0x00000000\n\t.word 0x8E020008\n\t.word 0x8E03000C\n\t.word 0x8E040004\n\t.word 0x00431021\n\t.word 0x00822021\n\t.word 0xAE020008\n\t.word 0x04810003\n\t.word 0xAE040004\n\t.word 0x08069491\n\t.word 0xAE000004\n\t.L801A5230:\n\t.word 0x3C031000\n\t.word 0x0064102A\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0xAE030004\n\t.L801A5244:\n\t.word 0x8FA20048\n\t.word 0x00000000\n\t.word 0x8C430000\n\t.word 0x24420004\n\t.word 0xAFA20048\n\t.word 0x8E640004\n\t.word 0x0806949B\n\t.word 0x02432821\n\t.L801A5264:\n\t.word 0x10680021\n\t.word 0x24A50014\n\t.L801A526C:\n\t.word 0x8CA30000\n\t.word 0x00000000\n\t.word 0x0064102A\n\t.word 0x1440FFFA\n\t.word 0x2408FFFF\n\t.word 0x8E620004\n\t.word 0x00000000\n\t.word 0x14620018\n\t.word 0x24A50004\n\t.word 0x94A20000\n\t.word 0x24A50002\n\t.word 0xA6020000\n\t.word 0x26100002\n\t.word 0xA7A20040\n\t.word 0x94A20000\n\t.word 0x24A50002\n\t.word 0xA6020000\n\t.word 0x26100002\n\t.word 0xA7A20042\n\t.word 0x8CA20000\n\t.word 0x24A50004\n\t.word 0xAE020000\n\t.word 0x00021403\n\t.word 0xA7A2003E\n\t.word 0x8CA20000\n\t.word 0x26100004\n\t.word 0xAE020000\n\t.word 0x8CA20004\n\t.word 0x26100004\n\t.word 0xAE020000\n\t.word 0x080694C4\n\t.word 0x26100004\n\t.L801A52EC:\n\t.word 0x96020000\n\t.word 0x26100002\n\t.word 0xA7A20040\n\t.word 0x96020000\n\t.word 0x26100002\n\t.word 0xA7A20042\n\t.word 0x86020002\n\t.word 0x2610000C\n\t.word 0xA7A2003E\n\t.L801A5310:\n\t.word 0x02602021\n\t.word 0x8FA60080\n\t.word 0x8FA8007C\n\t.word 0x00000000\n\t.word 0x0100F809\n\t.word 0x27A50018\n\t.word 0x26940001\n\t.word 0x029E102A\n\t.word 0x1440FEB7\n\t.word 0x27A40018\n\t.L801A5338:\n\t.word 0x3C02801A\n\t.word 0x8C427274\n\t.word 0x00000000\n\t.word 0x14400005\n\t.word 0x00000000\n\t.word 0x8E620004\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xAE620004\n\t.L801A535C:\n\t.word 0x8E620004\n\t.word 0x8FA8004C\n\t.word 0x00000000\n\t.word 0x01021023\n\t.L801A536C:\n\t.word 0x8FBF0074\n\t.word 0x8FBE0070\n\t.word 0x8FB7006C\n\t.word 0x8FB60068\n\t.word 0x8FB50064\n\t.word 0x8FB40060\n\t.word 0x8FB3005C\n\t.word 0x8FB20058\n\t.word 0x8FB10054\n\t.word 0x8FB00050\n\t.word 0x27BD0078\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x620 */

s32 func_800C5338(s32);                                 /* extern */

void func_801A53A0(void) {
    func_800C5338(1);
}

s32 func_800C5338(s32);                                 /* extern */

void func_801A53C0(void) {
    func_800C5338(0);
}

extern s32 D_801B6D20;
extern s32 D_801A7274;

void func_801A53E0(u8 *arg0) {
    u8 *p;

    D_801B6D20 = (s32)arg0;
    arg0[0] = 0;
    *(u8 *)((u8 *)D_801B6D20 + 1) = 0;
void func_801A5420(void) {
    TElemB5 *e = (TElemB5 *)(D_801B6D20__b5 + 8 + D_801B6D20__b5[4] * 8);

    if (e->unk0 < 3) {
        func_800BB084__b5(e->unk4);
        D_801B6D20__b5[1] = *(u8 *)e;
    } else if (e->unk0 < 5) {
        D_801B6D20__b5[2] = 0;
        func_800C49A8__b5(e->unk4, D_801B6D20__b5 + 2);
        D_801B6D20__b5[1] = *(u8 *)e - 3;
    } else {
        D_801B6D20__b5[1] = 0;
    }
    D_801B6D20__b5[4]++;
    D_801B6D20__b5[0] = 0;
}


    if (e->unk0 < 3) {
        func_800BB084__b5(e->unk4);
        D_801B6D20__b5[1] = *(u8 *)e;
    } else if (e->unk0 < 5) {
        D_801B6D20__b5[2] = 0;
        func_800C49A8__b5(e->unk4, D_801B6D20__b5 + 2);
        D_801B6D20__b5[1] = *(u8 *)e - 3;
    } else {
        D_801B6D20__b5[1] = 0;
    }
    D_801B6D20__b5[4]++;
    D_801B6D20__b5[0] = 0;
}


    if (e->unk0 < 3) {
        func_800BB084__b5(e->unk4);
        D_801B6D20__b5[1] = *(u8 *)e;
    } else if (e->unk0 < 5) {
        D_801B6D20__b5[2] = 0;
        func_800C49A8__b5(e->unk4, D_801B6D20__b5 + 2);
        D_801B6D20__b5[1] = *(u8 *)e - 3;
    } else {
        D_801B6D20__b5[1] = 0;
    }
    D_801B6D20__b5[4]++;
    D_801B6D20__b5[0] = 0;
}


    if (e->unk0 < 3) {
        func_800BB084__b5(e->unk4);
        D_801B6D20__b5[1] = *(u8 *)e;
    } else if (e->unk0 < 5) {
        D_801B6D20__b5[2] = 0;
        func_800C49A8__b5(e->unk4, D_801B6D20__b5 + 2);
        D_801B6D20__b5[1] = *(u8 *)e - 3;
    } else {
        D_801B6D20__b5[1] = 0;
    }
    D_801B6D20__b5[4]++;
    D_801B6D20__b5[0] = 0;
}


    if (e->unk0 < 3) {
        func_800BB084__b5(e->unk4);
        D_801B6D20__b5[1] = *(u8 *)e;
    } else if (e->unk0 < 5) {
        D_801B6D20__b5[2] = 0;
        func_800C49A8__b5(e->unk4, D_801B6D20__b5 + 2);
        D_801B6D20__b5[1] = *(u8 *)e - 3;
    } else {
        D_801B6D20__b5[1] = 0;
    }
    D_801B6D20__b5[4]++;
    D_801B6D20__b5[0] = 0;
}


    if (e->unk0 < 3) {
        func_800BB084__b5(e->unk4);
        D_801B6D20__b5[1] = *(u8 *)e;
    } else if (e->unk0 < 5) {
        D_801B6D20__b5[2] = 0;
        func_800C49A8__b5(e->unk4, D_801B6D20__b5 + 2);
        D_801B6D20__b5[1] = *(u8 *)e - 3;
    } else {
        D_801B6D20__b5[1] = 0;
    }
    D_801B6D20__b5[4]++;
    D_801B6D20__b5[0] = 0;
}

extern u8 *D_801B6D20__b12 __asm__("D_801B6D20");

    if (e->unk0 < 3) {
        func_800BB084__b5(e->unk4);
        D_801B6D20__b5[1] = *(u8 *)e;
    } else if (e->unk0 < 5) {
        D_801B6D20__b5[2] = 0;
        func_800C49A8__b5(e->unk4, D_801B6D20__b5 + 2);
        D_801B6D20__b5[1] = *(u8 *)e - 3;
    } else {
        D_801B6D20__b5[1] = 0;
    D_801B6D20__b5[4]++;
    D_801B6D20__b5[0] = 0;

extern u8 *D_801B6D20__b12 __asm__("D_801B6D20");
    if (e->unk0 < 3) {
        func_800BB084__b5(e->unk4);
        D_801B6D20__b5[1] = *(u8 *)e;
    } else if (e->unk0 < 5) {
        D_801B6D20__b5[2] = 0;
        func_800C49A8__b5(e->unk4, D_801B6D20__b5 + 2);
        D_801B6D20__b5[1] = *(u8 *)e - 3;
    } else {
        D_801B6D20__b5[1] = 0;
    D_801B6D20__b5[4]++;
    D_801B6D20__b5[0] = 0;

extern u8 *D_801B6D20__b12 __asm__("D_801B6D20");
    if (e->unk0 < 3) {
        func_800BB084__b5(e->unk4);
        D_801B6D20__b5[1] = *(u8 *)e;
    } else if (e->unk0 < 5) {
        D_801B6D20__b5[2] = 0;
        func_800C49A8__b5(e->unk4, D_801B6D20__b5 + 2);
        D_801B6D20__b5[1] = *(u8 *)e - 3;
    } else {
        D_801B6D20__b5[1] = 0;
    D_801B6D20__b5[4]++;
    D_801B6D20__b5[0] = 0;

    p = (u8 *)D_801B6D20;
    p[4] = 0;
    p[3] = 0;
    *(u8 *)((u8 *)D_801B6D20 + 2) = 1;
    D_801A7274 = 0;
}
extern u8 *D_801B6D20__b5 __asm__("D_801B6D20");
extern void func_800BB084__b5(s32) __asm__("func_800BB084");
extern void func_800C49A8__b5(s32, s32) __asm__("func_800C49A8");
typedef struct { s16 unk0; s16 unk2; s32 unk4; } TElemB5;

void func_801A5420(void) {
    TElemB5 *e = (TElemB5 *)(D_801B6D20__b5 + 8 + D_801B6D20__b5[4] * 8);
extern u8 *D_801B6D20__b12 __asm__("D_801B6D20");

    if (e->unk0 < 3) {
        func_800BB084__b5(e->unk4);
        D_801B6D20__b5[1] = *(u8 *)e;
    } else if (e->unk0 < 5) {
        D_801B6D20__b5[2] = 0;
        func_800C49A8__b5(e->unk4, D_801B6D20__b5 + 2);
        D_801B6D20__b5[1] = *(u8 *)e - 3;
    } else {
        D_801B6D20__b5[1] = 0;
    D_801B6D20__b5[4]++;
    D_801B6D20__b5[0] = 0;

extern s32 D_801B6D20;
void func_801A54F0(s16 arg0, s32 arg1, s16 arg2) {
    u8 *p;
    u8 v;
    p = (u8 *)D_801B6D20;
    v = p[3];
    p[3] = v + 1;
    p += (v << 3) + 8;
    *(u16 *)(p + 0) = arg2;
    *(u16 *)(p + 2) = arg0;
    *(u32 *)(p + 4) = arg1;
typedef struct { u8 unk0; u8 unk1; u8 pad[1]; u8 unk3; u8 unk4; u8 pad2[3]; } T38;
typedef struct { u8 pad[2]; s16 unk2; s32 unk4; } TElem;
extern void func_8009B5C4(s16, s32, s32, void *);
extern void func_801A5420(void);

extern u8 *D_801B6D20__b12 __asm__("D_801B6D20");


    if (D_801B6D20__b12[0] == 0) {
        if (D_801B6D20__b12[4] < D_801B6D20__b12[3]) {
            i1 = D_801B6D20__b12[1];
            e = (TElem *)((D_801B6D20__b12 + 8) + D_801B6D20__b12[4] * 8);
                D_801B6D20__b12[1] = i1 - 1;
            D_801B6D20__b12[0] = 1U;
        i0 = D_801B6D20__b12[1];
            D_801B6D20__b12[1] = i0 - 1;



typedef struct {
    u8 unk0;
    u8 unk1;
    u8 unk2;
    u8 unk3;
    u8 unk4;
} func_801A55D4_State;

s32 func_801A53A0__d4(void) __asm__("func_801A53A0");
s32 func_801A53C0__d4(void *) __asm__("func_801A53C0");
s32 func_801A5528__d4(void *) __asm__("func_801A5528");
extern s32 D_801A7274__d4 __asm__("D_801A7274");
extern u8 *D_801B6D20__d4 __asm__("D_801B6D20");

s32 func_801A55D4(void) {
    func_801A55D4_State *state = (func_801A55D4_State *)D_801B6D20__d4;
    func_801A55D4_State *p;

    if ((state->unk3 != state->unk4) || (state->unk0 != 0) || (state->unk2 == 0) || (state->unk1 != 0)) {
        func_801A5528__d4(state);
        func_801A53A0__d4();
        D_801A7274__d4 = 1;
        return 1;
    }
    func_801A53C0__d4(state);
    D_801A7274__d4 = 0;
    p = (func_801A55D4_State *)D_801B6D20__d4;
    p->unk4 = 0;
    p->unk3 = 0;
    ((func_801A55D4_State *)D_801B6D20__d4)->unk2 = 1;
    return 0;
}

__asm__(".globl func_801A568C\nfunc_801A568C:\n\t.word 0x3C02801B\n\t.word 0x8C436D20\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0014\n\t.word 0xAFB00010\n\t.word 0x90620004\n\t.word 0x00000000\n\t.word 0x0082102A\n\t.word 0x10400009\n\t.word 0x00008021\n\t.word 0x90620002\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x3C02801B\n\t.word 0x90620001\n\t.word 0x00000000\n\t.word 0x10400009\n\t.word 0x00000000\n\t.L801A56D4:\n\t.word 0x3C02801B\n\t.L801A56D8:\n\t.word 0x8C426D20\n\t.word 0x00000000\n\t.word 0x90430004\n\t.word 0x24820001\n\t.word 0x0043102A\n\t.word 0x10400002\n\t.word 0x00000000\n\t.L801A56F4:\n\t.word 0x24100001\n\t.L801A56F8:\n\t.word 0x16000005\n\t.word 0x00000000\n\t.word 0x0C06954A\n\t.word 0x00000000\n\t.word 0x080695C8\n\t.word 0x00000000\n\t.L801A5710:\n\t.word 0x0C0694F0\n\t.word 0x00000000\n\t.word 0x080695CB\n\t.word 0x3C03801A\n\t.L801A5720:\n\t.word 0x0C0694E8\n\t.word 0x00000000\n\t.word 0x3C03801A\n\t.L801A572C:\n\t.word 0x2E020001\n\t.word 0xAC627274\n\t.word 0x02001021\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xC0 */

__asm__(".globl func_801A574C\nfunc_801A574C:\n\t.word 0x3C02801B\n\t.word 0x8C436D20\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0014\n\t.word 0xAFB00010\n\t.word 0x90620004\n\t.word 0x00000000\n\t.word 0x0082102A\n\t.word 0x10400009\n\t.word 0x00008021\n\t.word 0x90620002\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x3C02801B\n\t.word 0x90620001\n\t.word 0x00000000\n\t.word 0x10400009\n\t.word 0x00000000\n\t.L801A5794:\n\t.word 0x3C02801B\n\t.L801A5798:\n\t.word 0x8C426D20\n\t.word 0x00000000\n\t.word 0x90430004\n\t.word 0x24820001\n\t.word 0x0043102A\n\t.word 0x10400002\n\t.word 0x00000000\n\t.L801A57B4:\n\t.word 0x24100001\n\t.L801A57B8:\n\t.word 0x16000004\n\t.word 0x02001021\n\t.word 0x0C06954A\n\t.word 0x00000000\n\t.word 0x02001021\n\t.L801A57CC:\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x94 */

void func_801A57E0(s32 arg0, s32 arg1, s16 *out) {
    out[0] = rsin(arg0) * arg1 >> 12;
    out[2] = -rcos(arg0) * arg1 >> 12;
}

__asm__(".globl func_801A584C\nfunc_801A584C:\n\t.word 0x27BDFFD8\n\t.word 0xAFB20018\n\t.word 0x00C09021\n\t.word 0xAFB3001C\n\t.word 0x00A09821\n\t.word 0x02401821\n\t.word 0x24020005\n\t.word 0xAFBF0020\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.L801A5874:\n\t.word 0xAC600000\n\t.word 0x2442FFFF\n\t.word 0x1440FFFD\n\t.word 0x24630004\n\t.word 0x00048400\n\t.word 0x00108403\n\t.word 0x00108023\n\t.word 0x0C00FB59\n\t.word 0x02002021\n\t.word 0x00138C00\n\t.word 0x00118C03\n\t.word 0x00510018\n\t.word 0x02002021\n\t.word 0x00003812\n\t.word 0x0C00FB8D\n\t.word 0x00078303\n\t.word 0x00510018\n\t.word 0xA650000C\n\t.word 0x00108023\n\t.word 0xA6530008\n\t.word 0xA6500004\n\t.word 0x00003812\n\t.word 0x00071303\n\t.word 0xA6420000\n\t.word 0xA6420010\n\t.word 0x8FBF0020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xAC */

void func_801A58F8(void) {
    extern u32 D_800EF738[];
    s32 i = 0;
    s32 mask = ~0x200;
    u32 *p = D_800EF738;

    for (; i < 4; i++, p += 11) {
        *p &= mask;
    }
}

void func_801A592C(void) {
    extern u32 D_800EF738[];
    s32 i = 0;
    u32 *p = D_800EF738;

    for (; i < 4; i++, p += 11) {
        *p |= 0x200;
    }
extern u8 D_800F02C8;
extern u8 D_801B27D4;
extern MATRIX *CompMatrix(MATRIX *, MATRIX *, MATRIX *);
extern s32 func_801A4D80(void *, void *, void *);
extern void func_801A4410(void);

s32 func_801A595C(u8 *arg0) {
    func_801A595C_Local s;
    s32 result;

    s.m.m[2][2] = ONE;
    s.m.m[1][1] = ONE;
    s.m.m[0][0] = ONE;
    s.m.m[2][1] = 0;
    s.m.m[2][0] = 0;
    s.m.m[1][2] = 0;
    s.m.m[1][0] = 0;
    s.m.m[0][2] = 0;
    s.m.m[0][1] = 0;
    s.m.t[0] = *(s16 *)(arg0 + 0xC);
    s.m.t[1] = *(s16 *)(arg0 + 0xE);
    s.m.t[2] = *(s16 *)(arg0 + 0x10);
    CompMatrix((MATRIX *)&D_800F02C8, &s.m, &s.m);
    s.val34 = -0x80;
    s.ptr = &D_801B27D4;
    s.val44 = (s32)D_801B6CFC + 0xA880;
    result = func_801A4D80(arg0 + 0x14, &func_801A4410, &s.m) == 0;
    return result * 2;
}

typedef struct {
    MATRIX m;
    void *ptr;
    s16 val34;
    u8 pad[0xE];
    s32 val44;
} func_801A595C_Local;

__asm__(".globl func_801A5A18\nfunc_801A5A18:\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x00808821\n\t.word 0x2624000C\n\t.word 0x24051000\n\t.word 0x2406FC00\n\t.word 0xAFBF0018\n\t.word 0x0C0325B9\n\t.word 0xAFB00010\n\t.word 0x0C02CDA6\n\t.word 0x240400B4\n\t.word 0x00402021\n\t.word 0x3C02801A\n\t.word 0x244276F0\n\t.word 0x3C10801B\n\t.word 0xAC820000\n\t.word 0x3C028010\n\t.word 0x96230012\n\t.word 0x8C45A5E8\n\t.word 0x8E072724\n\t.word 0x24060002\n\t.word 0xA4800024\n\t.word 0x24A50044\n\t.word 0x0C032784\n\t.word 0xA4830004\n\t.word 0x240400B4\n\t.word 0x0C02CDAE\n\t.word 0xAE022724\n\t.word 0x3C02801A\n\t.word 0x8C427274\n\t.word 0x00000000\n\t.word 0x1440001E\n\t.word 0x00001021\n\t.word 0x96220012\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA6220012\n\t.word 0x00021400\n\t.word 0x00021403\n\t.word 0x2842000D\n\t.word 0x10400014\n\t.word 0x00001021\n\t.word 0x92240014\n\t.word 0x92260015\n\t.word 0x92250016\n\t.word 0x9623000C\n\t.word 0x00042600\n\t.word 0x00042603\n\t.word 0x00063600\n\t.word 0x00063603\n\t.word 0x00052E00\n\t.word 0x00052E03\n\t.word 0x00641821\n\t.word 0xA623000C\n\t.word 0x9623000E\n\t.word 0x96240010\n\t.word 0x00661821\n\t.word 0x00852021\n\t.word 0xA623000E\n\t.word 0x080696C4\n\t.word 0xA6240010\n\t.L801A5B0C:\n\t.word 0x24020002\n\t.L801A5B10:\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x110 */
extern u8 D_800F02C8;
extern u8 D_801B27D4;
extern MATRIX *CompMatrix(MATRIX *, MATRIX *, MATRIX *);
extern s32 func_801A4D80(void *, void *, void *);
extern void func_801A4410(void);

s32 func_801A595C(u8 *arg0) {
    func_801A595C_Local s;
    s32 result;

    s.m.m[2][2] = ONE;
    s.m.m[1][1] = ONE;
    s.m.m[0][0] = ONE;
    s.m.m[2][1] = 0;
    s.m.m[2][0] = 0;
    s.m.m[1][2] = 0;
    s.m.m[1][0] = 0;
    s.m.m[0][2] = 0;
    s.m.m[0][1] = 0;
    s.m.t[0] = *(s16 *)(arg0 + 0xC);
    s.m.t[1] = *(s16 *)(arg0 + 0xE);
    s.m.t[2] = *(s16 *)(arg0 + 0x10);
    CompMatrix((MATRIX *)&D_800F02C8, &s.m, &s.m);
    s.val34 = -0x80;
    s.ptr = &D_801B27D4;
    s.val44 = (s32)D_801B6CFC + 0xA880;
    result = func_801A4D80(arg0 + 0x14, &func_801A4410, &s.m) == 0;
    return result * 2;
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
void func_801A5B28(s16 *a, s16 *b, s32 t) {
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

__asm__(".globl func_801A5C20\nfunc_801A5C20:\n\t.word 0x27BDFFC8\n\t.word 0xAFB1001C\n\t.word 0x00808821\n\t.word 0xAFB20020\n\t.word 0x00A09021\n\t.word 0xAFB00018\n\t.word 0x00C08021\n\t.word 0x2404005C\n\t.word 0xAFBF0034\n\t.word 0xAFB60030\n\t.word 0xAFB5002C\n\t.word 0xAFB40028\n\t.word 0x0C02CDA6\n\t.word 0xAFB30024\n\t.word 0x02202021\n\t.word 0x24060004\n\t.word 0x3C168010\n\t.word 0x3C158010\n\t.word 0x0040A021\n\t.word 0x26330060\n\t.word 0x8EC5A5E8\n\t.word 0x8EA7A5F0\n\t.word 0x0C02F018\n\t.word 0x24A5FF44\n\t.word 0x02402021\n\t.word 0x02802821\n\t.word 0x0C01049D\n\t.word 0xAEA2A5F0\n\t.word 0x86020000\n\t.word 0x26240040\n\t.word 0xAE820014\n\t.word 0x86020002\n\t.word 0x02802821\n\t.word 0xAE820018\n\t.word 0x86020004\n\t.word 0x02803021\n\t.word 0x0C00FF09\n\t.word 0xAE82001C\n\t.word 0x3C04800F\n\t.word 0x248402C8\n\t.word 0x02802821\n\t.word 0x0C00FF09\n\t.word 0x02803021\n\t.word 0x02802021\n\t.word 0x02002821\n\t.word 0x0C010121\n\t.word 0x26860020\n\t.word 0x02602021\n\t.word 0x02802821\n\t.word 0x8E820014\n\t.word 0x8E830020\n\t.word 0x8E860024\n\t.word 0x8E870028\n\t.word 0x00431023\n\t.word 0xAE820014\n\t.word 0x8E820018\n\t.word 0x8E83001C\n\t.word 0x00461023\n\t.word 0x00671823\n\t.word 0xAE820018\n\t.word 0x0C02F46D\n\t.word 0xAE83001C\n\t.word 0x24020140\n\t.word 0xA6820048\n\t.word 0x3C02800F\n\t.word 0x8C43085C\n\t.word 0x240200D8\n\t.word 0x26920030\n\t.word 0xA6800044\n\t.word 0xA6800046\n\t.word 0xA682004A\n\t.word 0xAE830034\n\t.word 0x8E220028\n\t.word 0x02402821\n\t.word 0xAE800058\n\t.word 0xAE82004C\n\t.word 0x3C028010\n\t.word 0x8E23007C\n\t.word 0x8C42A4FC\n\t.word 0x8EA4A5F0\n\t.word 0x8EC6A5E8\n\t.word 0x24070004\n\t.word 0xAE830050\n\t.word 0xAE820040\n\t.word 0xAFA40010\n\t.word 0x8E640004\n\t.word 0x0C02EC6D\n\t.word 0x24C60044\n\t.word 0x02602021\n\t.word 0x0C02F108\n\t.word 0xAEA2A5F0\n\t.word 0x8E300078\n\t.word 0x00000000\n\t.word 0x12000010\n\t.word 0x02002021\n\t.word 0x02802821\n\t.word 0x2402FFFF\n\t.word 0x0C02F46D\n\t.word 0xACA20050\n\t.word 0x02402821\n\t.word 0x8EA2A5F0\n\t.word 0x8EC6A5E8\n\t.word 0x24070004\n\t.word 0xAFA20010\n\t.word 0x8E040004\n\t.word 0x0C02EC6D\n\t.word 0x24C60044\n\t.word 0x02002021\n\t.word 0x0C02F108\n\t.word 0xAEA2A5F0\n\t.L801A5DD8:\n\t.word 0x0C02CDAE\n\t.word 0x2404005C\n\t.word 0x8FBF0034\n\t.word 0x8FB60030\n\t.word 0x8FB5002C\n\t.word 0x8FB40028\n\t.word 0x8FB30024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0038\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1EC */

__asm__(".globl func_801A5E0C\nfunc_801A5E0C:\n\t.word 0x27BDFFD8\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFB20018\n\t.word 0x00A09021\n\t.word 0x26040060\n\t.word 0x26050040\n\t.word 0xAFBF0020\n\t.word 0xAFB3001C\n\t.word 0xAFB10014\n\t.word 0x0C02F46D\n\t.word 0xAE000058\n\t.word 0x8602001E\n\t.word 0x24040018\n\t.word 0x0C02CDA6\n\t.word 0xAE020058\n\t.word 0x00403021\n\t.word 0x3C02FFFF\n\t.word 0xACC20004\n\t.word 0x3C020001\n\t.word 0xACC20000\n\t.word 0x8E02007C\n\t.word 0x00000000\n\t.word 0xACC20014\n\t.word 0x8E020064\n\t.word 0x00000000\n\t.word 0x8C430000\n\t.word 0x24021000\n\t.word 0xACC00008\n\t.word 0xA4C2000C\n\t.word 0x8E110064\n\t.word 0x00004021\n\t.word 0x8E290004\n\t.word 0x24780010\n\t.word 0x8D390000\n\t.word 0x00000000\n\t.word 0x1B200056\n\t.word 0x25290004\n\t.word 0x2413FFFF\n\t.word 0x24CF0010\n\t.L801A5EAC:\n\t.word 0x8E230004\n\t.word 0x8D220000\n\t.word 0x00000000\n\t.word 0x00622821\n\t.word 0x24020001\n\t.word 0x8CC30014\n\t.word 0x01021004\n\t.word 0x00621824\n\t.word 0x10600046\n\t.word 0x25290004\n\t.word 0x84AB0000\n\t.word 0x24A50002\n\t.word 0x19600042\n\t.word 0x00003821\n\t.L801A5EE4:\n\t.word 0x84A30000\n\t.word 0x24A50002\n\t.word 0x00031040\n\t.word 0x00431021\n\t.word 0x00021100\n\t.word 0x03021021\n\t.word 0x24420010\n\t.word 0x8C4C0000\n\t.word 0x8C4D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8C4C0008\n\t.word 0x8C4D000C\n\t.word 0x8C4E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x8C4C0014\n\t.word 0x8C4D0018\n\t.word 0x48CC2800\n\t.word 0x8C4E001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x84A40000\n\t.word 0x00000000\n\t.word 0x2484FFFF\n\t.word 0x10930022\n\t.word 0x24A50002\n\t.word 0x240AFFFF\n\t.L801A5F58:\n\t.word 0x94AC0000\n\t.word 0x94AD0002\n\t.word 0x00000000\n\t.word 0x000D6C00\n\t.word 0x018D6025\n\t.word 0x94AD0004\n\t.word 0x488C0000\n\t.word 0x488D0800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x24A50006\n\t.word 0x480C5000\n\t.word 0x00000000\n\t.word 0xA5EC0000\n\t.word 0x84C30010\n\t.word 0x8CC20000\n\t.word 0x00000000\n\t.word 0x0062102A\n\t.word 0x10400003\n\t.word 0x00000000\n\t.word 0xACC30000\n\t.word 0x84C30010\n\t.L801A5FB4:\n\t.word 0x8CC20004\n\t.word 0x00000000\n\t.word 0x0043102A\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0xACC30004\n\t.L801A5FCC:\n\t.word 0x2484FFFF\n\t.word 0x148AFFE1\n\t.word 0x00000000\n\t.L801A5FD8:\n\t.word 0x24E70001\n\t.word 0x00EB102A\n\t.word 0x1440FFC0\n\t.word 0x00000000\n\t.L801A5FE8:\n\t.word 0x25080001\n\t.word 0x0119102A\n\t.word 0x1440FFAE\n\t.word 0x00000000\n\t.L801A5FF8:\n\t.word 0x94C20004\n\t.word 0x00000000\n\t.word 0xA6420000\n\t.word 0x94C20000\n\t.word 0x24040018\n\t.word 0x0C02CDAE\n\t.word 0xA6420002\n\t.word 0x0C02F108\n\t.word 0x26040060\n\t.word 0x8FBF0020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x230 */

__asm__(".globl func_801A603C\nfunc_801A603C:\n\t.word 0x27BDFF68\n\t.word 0xAFB40088\n\t.word 0x0080A021\n\t.word 0xAFBF0090\n\t.word 0xAFB5008C\n\t.word 0xAFB30084\n\t.word 0xAFB20080\n\t.word 0xAFB1007C\n\t.word 0xAFB00078\n\t.word 0x8682000C\n\t.word 0x00000000\n\t.word 0x28420071\n\t.word 0x10400010\n\t.word 0x3C02801B\n\t.word 0x8C44272C\n\t.word 0x00002821\n\t.word 0x00A03021\n\t.word 0x0C02CE58\n\t.word 0x27A70058\n\t.word 0x8BA2005B\n\t.word 0x9BA20058\n\t.word 0x8BA3005F\n\t.word 0x9BA3005C\n\t.word 0xAA82004B\n\t.word 0xBA820048\n\t.word 0xAA83004F\n\t.word 0xBA83004C\n\t.word 0x08069837\n\t.word 0x00000000\n\t.L801A60B0:\n\t.word 0x00002821\n\t.word 0x00A03021\n\t.word 0x8C44272C\n\t.word 0x0C02CE58\n\t.word 0x27A70058\n\t.word 0x96820048\n\t.word 0x00000000\n\t.word 0xA7A20058\n\t.word 0x9682004C\n\t.word 0x00000000\n\t.word 0xA7A2005C\n\t.L801A60DC:\n\t.word 0x8685000C\n\t.word 0x00000000\n\t.word 0x28A2000C\n\t.word 0x10400009\n\t.word 0x3C032AAA\n\t.word 0x3463AAAB\n\t.word 0x000510C0\n\t.word 0x00451021\n\t.word 0x00021180\n\t.word 0x00451023\n\t.word 0x00021080\n\t.word 0x08069851\n\t.word 0x00430018\n\t.L801A6110:\n\t.word 0x28A200D0\n\t.word 0x14400012\n\t.word 0x3C03801B\n\t.word 0x3C042AAA\n\t.word 0x3484AAAB\n\t.word 0x240300DC\n\t.word 0x00651823\n\t.word 0x000310C0\n\t.word 0x00431021\n\t.word 0x00021180\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x00440018\n\t.L801A6144:\n\t.word 0x3C04801B\n\t.word 0x000217C3\n\t.word 0x00004010\n\t.word 0x00081843\n\t.word 0x00621823\n\t.word 0x0806985A\n\t.word 0xAC8327D0\n\t.L801A6160:\n\t.word 0x240208FC\n\t.word 0xAC6227D0\n\t.L801A6168:\n\t.word 0x8682000C\n\t.word 0x00000000\n\t.word 0x2451FFC9\n\t.word 0x2E220007\n\t.word 0x1040001E\n\t.word 0x00000000\n\t.word 0x1620001C\n\t.word 0x3C04801B\n\t.word 0x24842744\n\t.word 0x2406034C\n\t.word 0x3C10801B\n\t.word 0x8E056CFC\n\t.word 0x24070001\n\t.word 0x0C02CA80\n\t.word 0x24A51700\n\t.word 0x3C04801B\n\t.word 0x24842734\n\t.word 0x24060158\n\t.word 0x8E056CFC\n\t.word 0x0C02CA80\n\t.word 0x24070010\n\t.word 0x3C04801B\n\t.word 0x24842764\n\t.word 0x24060018\n\t.word 0x8E056CFC\n\t.word 0x24070010\n\t.word 0x0C02CA80\n\t.word 0x24A51580\n\t.word 0x3C02801A\n\t.word 0x8C427274\n\t.word 0x00000000\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x0C068518\n\t.word 0x00000000\n\t.L801A61F4:\n\t.word 0x8690000C\n\t.word 0x00000000\n\t.word 0x2611FFB7\n\t.word 0x2E220014\n\t.word 0x1040002F\n\t.word 0x00000000\n\t.word 0x16200007\n\t.word 0x00002021\n\t.word 0x3C04801B\n\t.word 0x24849AEC\n\t.word 0x26850050\n\t.word 0x0C069249\n\t.word 0x240601C8\n\t.word 0x00002021\n\t.L801A622C:\n\t.word 0x0C068FF3\n\t.word 0x27A50020\n\t.word 0x3C04800F\n\t.word 0x248402C8\n\t.word 0x27A50020\n\t.word 0x87A20058\n\t.word 0x87A3005C\n\t.word 0x00A03021\n\t.word 0xAFA00038\n\t.word 0xAFA20034\n\t.word 0x0C00FF09\n\t.word 0xAFA3003C\n\t.word 0x3C02801B\n\t.word 0x244227D4\n\t.word 0xAFA20040\n\t.word 0x3C02801B\n\t.word 0x8C426CFC\n\t.word 0x3403A880\n\t.word 0xA7A00044\n\t.word 0x00431021\n\t.word 0xAFA20054\n\t.word 0x2E22000B\n\t.word 0x14400009\n\t.word 0x2602FFAD\n\t.word 0x00021300\n\t.word 0x3C03CCCC\n\t.word 0x3463CCCD\n\t.word 0x00430019\n\t.word 0x00004010\n\t.word 0x000810C2\n\t.word 0x080698AC\n\t.word 0xA7A20048\n\t.L801A62AC:\n\t.word 0xA7A00048\n\t.L801A62B0:\n\t.word 0x26840050\n\t.word 0x3C05801A\n\t.word 0x24A54410\n\t.word 0x0C069360\n\t.word 0x27A60020\n\t.L801A62C4:\n\t.word 0x8682000C\n\t.word 0x00000000\n\t.word 0x2451FFAD\n\t.word 0x2E22005F\n\t.word 0x1040008B\n\t.word 0x00000000\n\t.word 0x16200007\n\t.word 0x2E220053\n\t.word 0x3C04801B\n\t.word 0x2484E3DC\n\t.word 0x26850218\n\t.word 0x0C069249\n\t.word 0x2406024C\n\t.word 0x2E220053\n\t.L801A62FC:\n\t.word 0x10400025\n\t.word 0x00002021\n\t.word 0x3C02AAAA\n\t.word 0x3442AAAB\n\t.word 0x02220019\n\t.word 0x00004010\n\t.word 0x00081882\n\t.word 0x00031040\n\t.word 0x00431021\n\t.word 0x00021040\n\t.word 0x1622001B\n\t.word 0x3C02801A\n\t.word 0x8C427274\n\t.word 0x00000000\n\t.word 0x14400017\n\t.word 0x3C05801A\n\t.word 0x3C04801B\n\t.word 0x24842734\n\t.word 0x0C02CAA1\n\t.word 0x24A5595C\n\t.word 0x00408021\n\t.word 0x1200000F\n\t.word 0x3C04801B\n\t.word 0x2484BF34\n\t.word 0x26050014\n\t.word 0x0C069249\n\t.word 0x240600C0\n\t.word 0x97A20058\n\t.word 0x00000000\n\t.word 0xA602000C\n\t.word 0x97A2005A\n\t.word 0x00000000\n\t.word 0x2442FF00\n\t.word 0xA602000E\n\t.word 0x97A2005C\n\t.word 0x00000000\n\t.word 0xA6020010\n\t.L801A6390:\n\t.word 0x00002021\n\t.L801A6394:\n\t.word 0x0C068FF3\n\t.word 0x27A50020\n\t.word 0x3C04800F\n\t.word 0x248402C8\n\t.word 0x27A50020\n\t.word 0x87A20058\n\t.word 0x87A3005C\n\t.word 0x00A03021\n\t.word 0xAFA00038\n\t.word 0xAFA20034\n\t.word 0x0C00FF09\n\t.word 0xAFA3003C\n\t.word 0x3C02801A\n\t.word 0x24427268\n\t.word 0xAFA20040\n\t.word 0x24021000\n\t.word 0xA7A20050\n\t.word 0xA7A2004E\n\t.word 0x3C02801B\n\t.word 0x8C426CFC\n\t.word 0x3403A880\n\t.word 0xA7A00044\n\t.word 0xA7A00048\n\t.word 0x00431021\n\t.word 0xAFA20054\n\t.word 0x2E220050\n\t.word 0x1440000D\n\t.word 0x00111140\n\t.word 0x2622FFB0\n\t.word 0x00021280\n\t.word 0x3C038888\n\t.word 0x34638889\n\t.word 0x00430019\n\t.word 0x00004010\n\t.word 0x0C00FB59\n\t.word 0x000820C2\n\t.word 0x00021040\n\t.word 0x24421000\n\t.word 0xA7A2004E\n\t.word 0x00111140\n\t.L801A6434:\n\t.word 0xA7A20046\n\t.word 0x00111180\n\t.word 0xA7A2004A\n\t.word 0x24020100\n\t.word 0xA7A2004C\n\t.word 0x8683000C\n\t.word 0x00000000\n\t.word 0x2862008D\n\t.word 0x14400027\n\t.word 0x26840218\n\t.word 0x2464FF73\n\t.word 0x3C034BDA\n\t.word 0x346312F7\n\t.word 0x00041300\n\t.word 0x00430018\n\t.word 0x000217C3\n\t.word 0x00004010\n\t.word 0x000818C3\n\t.word 0x00622023\n\t.word 0x28821001\n\t.word 0x14400003\n\t.word 0x24821000\n\t.word 0x24041000\n\t.word 0x24821000\n\t.L801A6494:\n\t.word 0xA7A20050\n\t.word 0x8682000C\n\t.word 0x00000000\n\t.word 0x284200A8\n\t.word 0x10400012\n\t.word 0x00000000\n\t.word 0x0C00FB8D\n\t.word 0x00042083\n\t.word 0x24101000\n\t.word 0x02022023\n\t.word 0x0C00FB8D\n\t.word 0x00042083\n\t.word 0x02022023\n\t.word 0x3C03801B\n\t.word 0x96820012\n\t.word 0x8C63272C\n\t.word 0x00441023\n\t.word 0xA462001E\n\t.word 0x3C03801B\n\t.word 0x9682001A\n\t.word 0x8C632730\n\t.word 0x00441023\n\t.word 0xA462001E\n\t.L801A64F0:\n\t.word 0x26840218\n\t.L801A64F4:\n\t.word 0x3C05801A\n\t.word 0x24A54410\n\t.word 0x0C069360\n\t.word 0x27A60020\n\t.L801A6504:\n\t.word 0x8682000C\n\t.word 0x00000000\n\t.word 0x2451FFAD\n\t.word 0x2E22001F\n\t.word 0x10400019\n\t.word 0x3C030842\n\t.word 0x34631085\n\t.word 0x00111300\n\t.word 0x00430019\n\t.word 0x00001810\n\t.word 0x00431023\n\t.word 0x00021042\n\t.word 0x00621821\n\t.word 0x00031902\n\t.word 0x24670042\n\t.word 0x04E10002\n\t.word 0x00E02021\n\t.word 0x24640045\n\t.L801A654C:\n\t.word 0x0C00FB59\n\t.word 0x00042082\n\t.word 0x00403821\n\t.word 0x26840010\n\t.word 0x26850030\n\t.word 0x24061000\n\t.word 0x3C02801B\n\t.word 0x8C42272C\n\t.word 0x00C73023\n\t.word 0x2442001C\n\t.word 0x0C00FE21\n\t.word 0xAFA20010\n\t.L801A657C:\n\t.word 0x8682000C\n\t.word 0x00000000\n\t.word 0x2451FF8E\n\t.word 0x2E220019\n\t.word 0x1040002E\n\t.word 0x00000000\n\t.word 0x1620000F\n\t.word 0x00002021\n\t.word 0x3C04801B\n\t.word 0x2484D2C4\n\t.word 0x26850050\n\t.word 0x0C069249\n\t.word 0x240601A0\n\t.word 0x8BA2005B\n\t.word 0x9BA20058\n\t.word 0x8BA3005F\n\t.word 0x9BA3005C\n\t.word 0xAA82003B\n\t.word 0xBA820038\n\t.word 0xAA83003F\n\t.word 0xBA83003C\n\t.word 0x00002021\n\t.L801A65D4:\n\t.word 0x0C068FF3\n\t.word 0x27A50020\n\t.word 0x3C04800F\n\t.word 0x248402C8\n\t.word 0x86820038\n\t.word 0x27A50020\n\t.word 0xAFA00038\n\t.word 0xAFA20034\n\t.word 0x8682003C\n\t.word 0x00A03021\n\t.word 0x0C00FF09\n\t.word 0xAFA2003C\n\t.word 0x26840050\n\t.word 0x3C05801A\n\t.word 0x24A54410\n\t.word 0x27A60020\n\t.word 0x3C02801A\n\t.word 0x24427270\n\t.word 0xAFA20040\n\t.word 0x00111140\n\t.word 0xA7A20046\n\t.word 0x3C02801B\n\t.word 0x8C426CFC\n\t.word 0x3403A880\n\t.word 0xA7A00044\n\t.word 0xA7A00048\n\t.word 0x00431021\n\t.word 0x0C069360\n\t.word 0xAFA20054\n\t.L801A6648:\n\t.word 0x8682000C\n\t.word 0x00000000\n\t.word 0x2451FF5D\n\t.word 0x2E22000E\n\t.word 0x10400040\n\t.word 0x00000000\n\t.word 0x1620000B\n\t.word 0x00002021\n\t.word 0x3C04801B\n\t.word 0x2484C3F4\n\t.word 0x26850050\n\t.word 0x0C069249\n\t.word 0x24060144\n\t.word 0x3C02801B\n\t.word 0x8C442730\n\t.word 0x0C031B7B\n\t.word 0x26850030\n\t.word 0x00002021\n\t.L801A6690:\n\t.word 0x0C068FF3\n\t.word 0x27A50020\n\t.word 0x3C04800F\n\t.word 0x248402C8\n\t.word 0x27A50020\n\t.word 0x86830030\n\t.word 0x2402F000\n\t.word 0xAFA20038\n\t.word 0xAFA30034\n\t.word 0x86820034\n\t.word 0x00A03021\n\t.word 0x0C00FF09\n\t.word 0xAFA2003C\n\t.word 0x26840050\n\t.word 0x3C05801A\n\t.word 0x24A54410\n\t.word 0x27A60020\n\t.word 0x3C02801B\n\t.word 0x244227D4\n\t.word 0xAFA20040\n\t.word 0x3C02801B\n\t.word 0x8C426CFC\n\t.word 0x3403A880\n\t.word 0xA7A00044\n\t.word 0xA7A00048\n\t.word 0x00431021\n\t.word 0x0C069360\n\t.word 0xAFA20054\n\t.word 0x3C02801A\n\t.word 0x8C427274\n\t.word 0x00000000\n\t.word 0x14400013\n\t.word 0x3C02801B\n\t.word 0x8C442730\n\t.word 0x96830040\n\t.word 0x9482001C\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA482001C\n\t.word 0x94820020\n\t.word 0x96830044\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA4820020\n\t.word 0x2402000D\n\t.word 0x16220005\n\t.word 0x00000000\n\t.word 0x94820000\n\t.word 0x00000000\n\t.word 0x34420004\n\t.word 0xA4820000\n\t.L801A675C:\n\t.word 0x8682000C\n\t.word 0x00000000\n\t.word 0x2451FF38\n\t.word 0x2E220014\n\t.word 0x1040002D\n\t.word 0x00000000\n\t.word 0x16200010\n\t.word 0x00002021\n\t.word 0x3C04801A\n\t.word 0x24847850\n\t.word 0x26850218\n\t.word 0x0C069249\n\t.word 0x24060208\n\t.word 0x3C02801A\n\t.word 0x8C427274\n\t.word 0x00000000\n\t.word 0x14400006\n\t.word 0x00002021\n\t.word 0x3C02801B\n\t.word 0x8C442730\n\t.word 0x0C030AAC\n\t.word 0x24050005\n\t.word 0x00002021\n\t.L801A67B8:\n\t.word 0x0C068FF3\n\t.word 0x27A50020\n\t.word 0x3C04800F\n\t.word 0x248402C8\n\t.word 0x86820018\n\t.word 0x27A50020\n\t.word 0xAFA00038\n\t.word 0xAFA20034\n\t.word 0x8682001C\n\t.word 0x00A03021\n\t.word 0x0C00FF09\n\t.word 0xAFA2003C\n\t.word 0x26840218\n\t.word 0x3C05801A\n\t.word 0x24A54410\n\t.word 0x27A60020\n\t.word 0x3C02801B\n\t.word 0x244227D4\n\t.word 0xAFA20040\n\t.word 0x3C02801B\n\t.word 0x8C426CFC\n\t.word 0x3403A880\n\t.word 0xA7A00044\n\t.word 0xA7A00048\n\t.word 0x00431021\n\t.word 0x0C069360\n\t.word 0xAFA20054\n\t.L801A6824:\n\t.word 0x8682000C\n\t.word 0x00000000\n\t.word 0x2451FF8E\n\t.word 0x2E220004\n\t.word 0x1040000A\n\t.word 0x02202021\n\t.word 0x240500FF\n\t.word 0x00A03021\n\t.word 0x00A03821\n\t.word 0x24020001\n\t.word 0xAFA20014\n\t.word 0x24020003\n\t.word 0xAFA00010\n\t.word 0x0C068F2A\n\t.word 0xAFA20018\n\t.L801A6860:\n\t.word 0x8682000C\n\t.word 0x00000000\n\t.word 0x2451FF5D\n\t.word 0x2E220004\n\t.word 0x1040000A\n\t.word 0x02202021\n\t.word 0x240500FF\n\t.word 0x00A03021\n\t.word 0x00A03821\n\t.word 0x24020001\n\t.word 0xAFA20014\n\t.word 0x24020003\n\t.word 0xAFA00010\n\t.word 0x0C068F2A\n\t.word 0xAFA20018\n\t.L801A689C:\n\t.word 0x8682000C\n\t.word 0x00000000\n\t.word 0x2451FF40\n\t.word 0x2E220008\n\t.word 0x10400028\n\t.word 0x2E22001B\n\t.word 0x1620000A\n\t.word 0x3C02801A\n\t.word 0x3C02801B\n\t.word 0x8C432730\n\t.word 0x96820018\n\t.word 0x00000000\n\t.word 0xA462001C\n\t.word 0x9682001C\n\t.word 0x00000000\n\t.word 0xA4620020\n\t.word 0x3C02801A\n\t.L801A68E0:\n\t.word 0x8C427274\n\t.word 0x00000000\n\t.word 0x14400019\n\t.word 0x2E22001B\n\t.word 0x001121C0\n\t.word 0x0C00FB8D\n\t.word 0x34840040\n\t.word 0x24101000\n\t.word 0x02022023\n\t.word 0x0C00FB8D\n\t.word 0x00042083\n\t.word 0x02022023\n\t.word 0x3C02801B\n\t.word 0x8C462730\n\t.word 0x2482F000\n\t.word 0xA4C2001E\n\t.word 0x24020007\n\t.word 0x1622000A\n\t.word 0x2E22001B\n\t.word 0x8A82001B\n\t.word 0x9A820018\n\t.word 0x8A83001F\n\t.word 0x9A83001C\n\t.word 0xA8C2001F\n\t.word 0xB8C2001C\n\t.word 0xA8C30023\n\t.word 0xB8C30020\n\t.word 0x2E22001B\n\t.L801A6950:\n\t.word 0x10400018\n\t.word 0x3C10801B\n\t.word 0x8E042730\n\t.word 0x0C069783\n\t.word 0x27A50060\n\t.word 0x27A50068\n\t.word 0x27A60070\n\t.word 0x8E042730\n\t.word 0x87A30060\n\t.word 0x87A70062\n\t.word 0x24020800\n\t.word 0xA7A00074\n\t.word 0xA7A00070\n\t.word 0xA7A20068\n\t.word 0xA7A0006C\n\t.word 0xA7A0006A\n\t.word 0x00671821\n\t.word 0x00031843\n\t.word 0x0C069708\n\t.word 0xA7A30072\n\t.word 0x8E032730\n\t.word 0x00000000\n\t.word 0x94620000\n\t.word 0x08069A82\n\t.word 0x34420004\n\t.L801A69B4:\n\t.word 0x2402001B\n\t.word 0x16220014\n\t.word 0x3C02801A\n\t.word 0x8C427274\n\t.word 0x00000000\n\t.word 0x1440000A\n\t.word 0x3C02801B\n\t.word 0x3C02801B\n\t.word 0x8C422728\n\t.word 0x00000000\n\t.word 0x8C420004\n\t.word 0x00000000\n\t.word 0x8C440008\n\t.word 0x0C02FF87\n\t.word 0x00000000\n\t.word 0x3C02801B\n\t.L801A69F4:\n\t.word 0x8C432730\n\t.word 0x00000000\n\t.word 0x94620000\n\t.word 0x00000000\n\t.word 0x3042FFFB\n\t.L801A6A08:\n\t.word 0xA4620000\n\t.L801A6A0C:\n\t.word 0x8683000C\n\t.word 0x24020021\n\t.word 0x14620006\n\t.word 0x24020023\n\t.word 0x3C03801B\n\t.word 0x24622CEC\n\t.word 0xAC400004\n\t.word 0x08069A9D\n\t.word 0xAC602CEC\n\t.L801A6A30:\n\t.word 0x10620009\n\t.word 0x24020036\n\t.word 0x1462000E\n\t.word 0x00000000\n\t.word 0x0C069575\n\t.word 0x00000000\n\t.word 0x1040000A\n\t.word 0x00001021\n\t.word 0x08069B58\n\t.word 0x00000000\n\t.L801A6A58:\n\t.word 0x240402C9\n\t.word 0x00003021\n\t.word 0x3C02801B\n\t.word 0x8C426CFC\n\t.word 0x3405B300\n\t.word 0x0C06953C\n\t.word 0x00452821\n\t.L801A6A74:\n\t.word 0x0C06954A\n\t.word 0x00000000\n\t.word 0x8683000C\n\t.word 0x00000000\n\t.word 0x14600004\n\t.word 0x24020044\n\t.word 0x3C04801A\n\t.word 0x08069AAE\n\t.word 0x24847404\n\t.L801A6A98:\n\t.word 0x14620004\n\t.word 0x240200C7\n\t.word 0x3C04801A\n\t.word 0x08069AAE\n\t.word 0x24847550\n\t.L801A6AAC:\n\t.word 0x14620005\n\t.word 0x3C04801A\n\t.word 0x248474C4\n\t.L801A6AB8:\n\t.word 0x00002821\n\t.word 0x0C0311D9\n\t.word 0x24060080\n\t.L801A6AC4:\n\t.word 0x8682000C\n\t.word 0x00000000\n\t.word 0x2451FF8E\n\t.word 0x2E220036\n\t.word 0x10400038\n\t.word 0x00000000\n\t.word 0x3C02CCCC\n\t.word 0x3442CCCD\n\t.word 0x02220019\n\t.word 0x00004010\n\t.word 0x00089082\n\t.word 0x00121080\n\t.word 0x00521021\n\t.word 0x02229023\n\t.word 0x16400013\n\t.word 0x3C04801B\n\t.word 0x24842734\n\t.word 0x3C05801A\n\t.word 0x0C02CAA1\n\t.word 0x24A5595C\n\t.word 0x00408821\n\t.word 0x1220000C\n\t.word 0x3C04801B\n\t.word 0x2484B3C4\n\t.word 0x26250014\n\t.word 0x0C069249\n\t.word 0x24060144\n\t.word 0x3C10801B\n\t.word 0x8E042730\n\t.word 0x0C031B7B\n\t.word 0x2625000C\n\t.word 0x8E042730\n\t.word 0x0C030AAC\n\t.word 0x24050005\n\t.L801A6B4C:\n\t.word 0x8682000C\n\t.word 0x00000000\n\t.word 0x2842008D\n\t.word 0x10400017\n\t.word 0x3C0338E3\n\t.word 0x34638E39\n\t.word 0x00121300\n\t.word 0x00430018\n\t.word 0x000217C3\n\t.word 0x00004010\n\t.word 0x00081843\n\t.word 0x00629023\n\t.word 0x001227C2\n\t.word 0x02442021\n\t.word 0x0C00FB59\n\t.word 0x00042043\n\t.word 0x00409021\n\t.word 0x26840030\n\t.word 0x26850028\n\t.word 0x24061000\n\t.word 0x00D23023\n\t.word 0x3C02801B\n\t.word 0x8C42272C\n\t.word 0x02403821\n\t.word 0x2442001C\n\t.word 0x0C00FE21\n\t.word 0xAFA20010\n\t.L801A6BB8:\n\t.word 0x8683000C\n\t.word 0x00000000\n\t.word 0x2471FF58\n\t.word 0x2E22000E\n\t.word 0x10400052\n\t.word 0x2462FF59\n\t.word 0x00021300\n\t.word 0x00021042\n\t.word 0x3C039249\n\t.word 0x34632493\n\t.word 0x00430019\n\t.word 0x00004010\n\t.word 0x1620000C\n\t.word 0x00083882\n\t.word 0x3C02801B\n\t.word 0x8C42272C\n\t.word 0x00000000\n\t.word 0x8843001F\n\t.word 0x9843001C\n\t.word 0x88440023\n\t.word 0x98440020\n\t.word 0xAA83003B\n\t.word 0xBA830038\n\t.word 0xAA84003F\n\t.word 0xBA84003C\n\t.L801A6C1C:\n\t.word 0x26840038\n\t.word 0x26850010\n\t.word 0x24061000\n\t.word 0x3C02801B\n\t.word 0x8C42272C\n\t.word 0x00C73023\n\t.word 0x2442001C\n\t.word 0x0C00FE21\n\t.word 0xAFA20010\n\t.word 0x2402000D\n\t.word 0x16220033\n\t.word 0x00000000\n\t.word 0x24130010\n\t.L801A6C50:\n\t.word 0x3C04801B\n\t.word 0x24842764\n\t.word 0x3C05801A\n\t.word 0x0C02CAA1\n\t.word 0x24A55A18\n\t.word 0x00408821\n\t.word 0x1220002A\n\t.word 0x00000000\n\t.word 0x0C011F3D\n\t.word 0x00000000\n\t.word 0x02A02021\n\t.word 0x0C00FB59\n\t.word 0x24504000\n\t.word 0x00500018\n\t.word 0x00009012\n\t.word 0x0C00FB8D\n\t.word 0x02A02021\n\t.word 0x00500018\n\t.word 0x001213C3\n\t.word 0x00402021\n\t.word 0x00003012\n\t.word 0x04810002\n\t.word 0x000613C3\n\t.word 0x24840007\n\t.L801A6CB0:\n\t.word 0x00402821\n\t.word 0x96820010\n\t.word 0x00121CC3\n\t.word 0xA2230014\n\t.word 0x000418C3\n\t.word 0x00431021\n\t.word 0x04A10002\n\t.word 0xA622000C\n\t.word 0x24A50007\n\t.L801A6CD4:\n\t.word 0x2673FFFF\n\t.word 0x96830014\n\t.word 0x000614C3\n\t.word 0xA2220016\n\t.word 0x000510C3\n\t.word 0xA620000E\n\t.word 0x00621821\n\t.word 0x0C011F3D\n\t.word 0xA6230010\n\t.word 0x30420007\n\t.word 0x00021023\n\t.word 0x2442FFF8\n\t.word 0x26B50100\n\t.word 0xA2220015\n\t.word 0x1660FFD0\n\t.word 0xA6200012\n\t.L801A6D14:\n\t.word 0x8682000C\n\t.word 0x9683000C\n\t.word 0x284200DC\n\t.word 0x10400004\n\t.word 0x24620001\n\t.word 0xA682000C\n\t.word 0x08069B58\n\t.word 0x00001021\n\t.L801A6D34:\n\t.word 0x3C02801B\n\t.word 0x8C43272C\n\t.word 0x24020002\n\t.word 0x8A840013\n\t.word 0x9A840010\n\t.word 0x8A850017\n\t.word 0x9A850014\n\t.word 0xA864001F\n\t.word 0xB864001C\n\t.word 0xA8650023\n\t.word 0xB8650020\n\t.L801A6D60:\n\t.word 0x8FBF0090\n\t.word 0x8FB5008C\n\t.word 0x8FB40088\n\t.word 0x8FB30084\n\t.word 0x8FB20080\n\t.word 0x8FB1007C\n\t.word 0x8FB00078\n\t.word 0x27BD0098\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xD4C */

__asm__(".globl func_801A6D88\nfunc_801A6D88:\n\t.word 0x27BDFFD0\n\t.word 0xAFB50024\n\t.word 0x0080A821\n\t.word 0xAFBF002C\n\t.word 0xAFB60028\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x92A2000F\n\t.word 0x00000000\n\t.word 0x10400008\n\t.word 0x3C04801B\n\t.word 0x3C02801B\n\t.word 0x8C426CFC\n\t.word 0x3403B300\n\t.word 0x00431021\n\t.word 0xAC822724\n\t.word 0x08069B80\n\t.word 0xA2A0000F\n\t.L801A6DDC:\n\t.word 0x3C040001\n\t.word 0x3484B300\n\t.word 0x3C02801B\n\t.word 0x8C426CFC\n\t.word 0x3C03801B\n\t.word 0x00441021\n\t.word 0xAC622724\n\t.word 0x24020001\n\t.word 0xA2A2000F\n\t.L801A6E00:\n\t.word 0x86A3000C\n\t.word 0x3C02801B\n\t.word 0xAC4027D0\n\t.word 0x24020001\n\t.word 0x1462009B\n\t.word 0x3C02801A\n\t.word 0x8C427274\n\t.word 0x00000000\n\t.word 0x14400097\n\t.word 0x00000000\n\t.word 0x92A2000E\n\t.word 0x00000000\n\t.word 0x14400097\n\t.word 0x3C11801B\n\t.word 0xA2A3000E\n\t.word 0x8E226CFC\n\t.word 0x3404A24C\n\t.word 0x0C0694F8\n\t.word 0x00442021\n\t.word 0x3C10801B\n\t.word 0x26102774\n\t.word 0x02002021\n\t.word 0x240605EC\n\t.word 0x24070001\n\t.word 0x8E226CFC\n\t.word 0x3405A294\n\t.word 0x0C02CA80\n\t.word 0x00452821\n\t.word 0x3C04801B\n\t.word 0x24842CEC\n\t.word 0x24060024\n\t.word 0x8E256CFC\n\t.word 0x0C02CA80\n\t.word 0x24070096\n\t.word 0x02002021\n\t.word 0x3C05801A\n\t.word 0x0C02CAA1\n\t.word 0x24A5603C\n\t.word 0x00408021\n\t.word 0x2604000C\n\t.word 0x00002821\n\t.word 0x0C068FCB\n\t.word 0x24060178\n\t.word 0x3C13801B\n\t.word 0x8E642730\n\t.word 0x0C068008\n\t.word 0x3C14801B\n\t.word 0x8E82272C\n\t.word 0x00000000\n\t.word 0x8843001F\n\t.word 0x9843001C\n\t.word 0x88440023\n\t.word 0x98440020\n\t.word 0xAA030013\n\t.word 0xBA030010\n\t.word 0xAA040017\n\t.word 0xBA040014\n\t.word 0x8E622730\n\t.word 0x26050020\n\t.word 0x00402021\n\t.word 0x8843001F\n\t.word 0x9843001C\n\t.word 0x88460023\n\t.word 0x98460020\n\t.word 0xAA03001B\n\t.word 0xBA030018\n\t.word 0xAA06001F\n\t.word 0xBA06001C\n\t.word 0x0C031B7B\n\t.word 0xA480001E\n\t.word 0x8E83272C\n\t.word 0x86020020\n\t.word 0x8471001C\n\t.word 0x00000000\n\t.word 0x02228823\n\t.word 0x02310018\n\t.word 0x84720020\n\t.word 0x86020024\n\t.word 0x00002012\n\t.word 0x02429023\n\t.word 0x00000000\n\t.word 0x02520018\n\t.word 0x00001812\n\t.word 0x0C00FD29\n\t.word 0x00832021\n\t.word 0x8E672730\n\t.word 0x8E88272C\n\t.word 0x84E40026\n\t.word 0x85030026\n\t.word 0x00000000\n\t.word 0x00832021\n\t.word 0x00041FC2\n\t.word 0x00831821\n\t.word 0x00031843\n\t.word 0x00832021\n\t.word 0x02240018\n\t.word 0x00001812\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x0062001A\n\t.word 0x00002812\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x02440018\n\t.word 0x00001812\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x0062001A\n\t.word 0x00003012\n\t.word 0xA600002A\n\t.word 0x96030020\n\t.word 0x96040024\n\t.word 0x00651821\n\t.word 0xA6030028\n\t.word 0x00862021\n\t.word 0xA604002C\n\t.word 0x84E40026\n\t.word 0x85030026\n\t.word 0x00000000\n\t.word 0x00832021\n\t.word 0x02240018\n\t.word 0x00001812\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x0062001A\n\t.word 0x00002812\n\t.word 0x00118A40\n\t.word 0x00118823\n\t.word 0x0222001A\n\t.word 0x00008812\n\t.word 0x00121A40\n\t.word 0x00031823\n\t.word 0x0062001A\n\t.word 0x00001812\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x02440018\n\t.word 0x00002012\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x0082001A\n\t.word 0x00001012\n\t.word 0x96040024\n\t.word 0xA6030044\n\t.word 0x96030020\n\t.word 0xA6000032\n\t.word 0xA6110040\n\t.word 0x00651821\n\t.word 0xA6030030\n\t.word 0x00822021\n\t.word 0x3C02801B\n\t.word 0xA6040034\n\t.word 0x2450E3E4\n\t.word 0x8C44E3E4\n\t.word 0x2610FFF8\n\t.word 0x0C068F5E\n\t.word 0x00902021\n\t.word 0x8E04000C\n\t.word 0x0C068F5E\n\t.word 0x00902021\n\t.L801A7080:\n\t.word 0x92A2000E\n\t.word 0x00000000\n\t.word 0x10400017\n\t.word 0x3C02801B\n\t.L801A7090:\n\t.word 0x3C04800F\n\t.word 0x248402C8\n\t.word 0x3C05801B\n\t.word 0x0C069056\n\t.word 0x24A56D00\n\t.word 0x3C04801B\n\t.word 0x0C02CADA\n\t.word 0x24842774\n\t.word 0x3C04801B\n\t.word 0x24842CEC\n\t.word 0x0C02CADA\n\t.word 0x0040B021\n\t.word 0x3C04801B\n\t.word 0x0C02CADA\n\t.word 0x24842764\n\t.word 0x3C04801B\n\t.word 0x0C02CADA\n\t.word 0x24842744\n\t.word 0x3C04801B\n\t.word 0x0C02CADA\n\t.word 0x24842734\n\t.word 0x3C02801B\n\t.L801A70E8:\n\t.word 0x8C4427D0\n\t.word 0x0C031B6D\n\t.word 0x00002821\n\t.word 0x3C02801A\n\t.word 0x8C427274\n\t.word 0x00000000\n\t.word 0x1440000F\n\t.word 0x00001021\n\t.word 0x92A2000E\n\t.word 0x00000000\n\t.word 0x10400007\n\t.word 0x00000000\n\t.word 0x16C00005\n\t.word 0x00002021\n\t.word 0x0C031B6D\n\t.word 0x00802821\n\t.word 0x08069C50\n\t.word 0x24020002\n\t.L801A7130:\n\t.word 0x96A3000C\n\t.word 0x00001021\n\t.word 0x24630001\n\t.word 0xA6A3000C\n\t.L801A7140:\n\t.word 0x8FBF002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x3E4 */

void *func_801A716C(func_801A716C_arg0 *arg0) {
    func_800BB084(D_801B6D24);
    D_801B6CFC = D_801B6D24;
    D_801B2728 = arg0;
    D_801B272C = (arg0->slot * 0x9C) + (u8 *)D_800EF2D0;
    D_801B2730 = (arg0->anims->parts->unk000 * 0x9C) + (u8 *)D_800EF2D0;
    func_800B2A00(&D_801B2784, &D_801B2794, 0x10, 1);
    func_801A3F2C((s32 *)((s32)func_800B2A84(&D_801B2784, &func_801A6D88) + 0xC), 0, 1);
    func_800C3BE0(D_801A7278);
    return &D_801B2784;
}
