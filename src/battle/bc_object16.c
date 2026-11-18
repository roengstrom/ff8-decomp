#include "common.h"
#include "battle.h"
#include "battle/bc_object16.h"
#include "psxsdk/libgte.h"
#include "battle/bc_object8.h"
#include "battle/bc_object14.h"

void func_800A5454(void);

extern u8 D_800FB42C[];
extern u8 D_800FB428[];
extern u8 D_800FB434[];
extern u8 D_800FB438[];
extern u8 D_800FB43C[];
extern u8 D_800FB444[];
extern u8 D_800FB448[];
extern u8 D_800F1B80[];
extern u8 D_800FB408[];


u32 func_8009A2E0(void);
void func_800D13CC(void);
void func_800D5E48(void);

INCLUDE_ASM("asm/ovl/battle/nonmatchings/bc_object16", func_800CA078);

INCLUDE_ASM("asm/ovl/battle/nonmatchings/bc_object16", func_800CA344);

INCLUDE_ASM("asm/ovl/battle/nonmatchings/bc_object16", func_800CA668);

INCLUDE_ASM("asm/ovl/battle/nonmatchings/bc_object16", func_800CA9F0);

INCLUDE_ASM("asm/ovl/battle/nonmatchings/bc_object16", func_800CADD4);

__asm__(".globl func_800CB0DC\nfunc_800CB0DC:\n\t.word 0x27BDFFF8\n\t.word 0x00805821\n\t.word 0xAFB00000\n\t.word 0x00A08021\n\t.word 0x00007821\n\t.word 0xAFB10004\n\t.word 0x8D630020\n\t.word 0x8D6E0004\n\t.word 0x24620004\n\t.word 0x8C790000\n\t.word 0x00406821\n\t.word 0x1B2000CF\n\t.word 0xAD6D0020\n\t.word 0x3C1800FF\n\t.word 0x3718FFFF\n\t.word 0x3C05FF00\n\t.word 0x246A0018\n\t.word 0x24E9001C\n\t.L800CB124:\n\t.word 0x9544FFF0\n\t.word 0x9543FFF2\n\t.word 0x9542FFF4\n\t.word 0x00042080\n\t.word 0x01C42021\n\t.word 0x00031880\n\t.word 0x01C31821\n\t.word 0x00021080\n\t.word 0x01C21021\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x24020008\n\t.word 0xA122FFE7\n\t.word 0x8DA30000\n\t.word 0x00000000\n\t.word 0xAD23FFE8\n\t.word 0x8D62001C\n\t.word 0x00000000\n\t.word 0x30420002\n\t.word 0x10400003\n\t.word 0x3C020200\n\t.word 0x00621025\n\t.word 0xAD22FFE8\n\t.L800CB19C:\n\t.word 0x8D62001C\n\t.word 0x00000000\n\t.word 0x30420008\n\t.word 0x10400005\n\t.word 0x3C03FDFF\n\t.word 0x8D22FFE8\n\t.word 0x3463FFFF\n\t.word 0x00431024\n\t.word 0xAD22FFE8\n\t.L800CB1C0:\n\t.word 0x25620030\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8D620030\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x14400095\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x00004021\n\t.word 0x25620024\n\t.word 0xE8580000\n\t.word 0x8D620024\n\t.word 0x00000000\n\t.word 0x04410006\n\t.word 0x24E40008\n\t.word 0x8D62001C\n\t.word 0x00000000\n\t.word 0x30420020\n\t.word 0x10400086\n\t.word 0x00000000\n\t.L800CB220:\n\t.word 0x24E30010\n\t.word 0x24E20018\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x9542FFF6\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x01C21021\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x9522FFEC\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x24080001\n\t.L800CB270:\n\t.word 0x9522FFF4\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080002\n\t.L800CB288:\n\t.word 0x9522FFFC\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080004\n\t.L800CB2A0:\n\t.word 0x9522FFEE\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080010\n\t.L800CB2B8:\n\t.word 0x9522FFF6\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080020\n\t.L800CB2D0:\n\t.word 0x9522FFFE\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x24E20020\n\t.word 0x35080040\n\t.L800CB2E8:\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B68002E\n\t.word 0x95220004\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080008\n\t.L800CB310:\n\t.word 0x95220006\n\t.word 0x00000000\n\t.word 0x2C4200D9"); /* 0x240 */

__asm__(".globl func_800CB31C\nfunc_800CB31C:\n\t.word 0x14400003\n\t.word 0x3103000F\n\t.word 0x35080080\n\t.word 0x3103000F\n.L800CB32C:\n\t.word 0x2402000F\n\t.word 0x10620040\n\t.word 0x310300F0\n\t.word 0x240200F0\n\t.word 0x1062003D\n\t.word 0x2562002C\n\t.word 0xE8470000\n\t.word 0x8D62001C\n\t.word 0x00000000\n\t.word 0x30420080\n\t.word 0x10400019\n\t.word 0x25A3000C\n\t.word 0x25A20010\n\t.word 0xC8740000\n\t.word 0xC8550000\n\t.word 0xC9560000\n\t.word 0xC9460000\n\t.word 0x8D71000C\n\t.word 0x00000000\n\t.word 0x48914000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4AF8002A\n\t.word 0x24E3000C\n\t.word 0x24E20014\n\t.word 0xE8740000\n\t.word 0xE8550000\n\t.word 0xE9360000\n\t.word 0x24E20004\n\t.word 0xC8460000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A780010\n\t.word 0xE8560000\n\t.word 0x08032CF9\n\t.word 0x25290024\n.L800CB3BC:\n\t.word 0x8D42FFF8\n\t.word 0x00000000\n\t.word 0xAD22FFF0\n\t.word 0x8D42FFFC\n\t.word 0x00000000\n\t.word 0xAD22FFF8\n\t.word 0x8D420000\n\t.word 0x00000000\n\t.word 0xAD220000\n\t.word 0x25290024\n.L800CB3E4:\n\t.word 0x8D62002C\n\t.word 0x8CE30000\n\t.word 0x00C21007\n\t.word 0x00021080\n\t.word 0x00501021\n\t.word 0x8C420000\n\t.word 0x00651824\n\t.word 0x00581024\n\t.word 0x00621825\n\t.word 0xACE30000\n\t.word 0x8D63002C\n\t.word 0x00F82024\n\t.word 0x00C31807\n\t.word 0x00031880\n\t.word 0x00701821\n\t.word 0x8C620000\n\t.word 0x24E70024\n\t.word 0x00451024\n\t.word 0x00441025\n\t.word 0xAC620000\n.L800CB434:\n\t.word 0x25EF0001\n\t.word 0x254A0018\n\t.word 0x01F9102A\n\t.word 0x1440FF38\n\t.word 0x25AD0018\n.L800CB448:\n\t.word 0xAD6D0020\n\t.word 0x00E01021\n\t.word 0x8FB10004\n\t.word 0x8FB00000\n\t.word 0x27BD0008\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x148 */

INCLUDE_ASM("asm/ovl/battle/nonmatchings/bc_object16", func_800CB464);

INCLUDE_ASM("asm/ovl/battle/nonmatchings/bc_object16", func_800CB820);

INCLUDE_ASM("asm/ovl/battle/nonmatchings/bc_object16", func_800CBC68);

INCLUDE_ASM("asm/ovl/battle/nonmatchings/bc_object16", func_800CBEAC);

INCLUDE_ASM("asm/ovl/battle/nonmatchings/bc_object16", func_800CBFA8);

INCLUDE_ASM("asm/ovl/battle/nonmatchings/bc_object16", func_800CC360);

INCLUDE_ASM("asm/ovl/battle/nonmatchings/bc_object16", func_800CC4FC);

INCLUDE_ASM("asm/ovl/battle/nonmatchings/bc_object16", func_800CC6F0);

INCLUDE_ASM("asm/ovl/battle/nonmatchings/bc_object16", func_800CCB54);

INCLUDE_ASM("asm/ovl/battle/nonmatchings/bc_object16", func_800CCCB8);

INCLUDE_ASM("asm/ovl/battle/nonmatchings/bc_object16", func_800CD1C0);

/**
 * @brief Draw one particle and step it, unless the battle is held.
 *
 * The draw happens either way. @ref BATTLE_STATE_UNK001 gates only the step,
 * so a held battle keeps redrawing the particle where it stands.
 *
 * @param p Particle entry to draw and step.
 * @return @c 2 once the particle has expired, @c 0 otherwise.
 */
s32 func_800CD35C(ParticleEntry *p) {
    SVECTOR     rot;
    MATRIX      m;
    VECTOR      scale;
    BattleEffectPrim *prim;
    s32         newFrame;

    rot.vx = 0;
    rot.vy = p->angle;
    rot.vz = 0;
    RotMatrix(&rot, &m);

    m.t[0]   = p->posX;
    m.t[1]   = p->posY;
    m.t[2]   = p->posZ;
    scale.vx = p->sizeX;
    scale.vy = p->sizeY;
    scale.vz = p->sizeX;
    ScaleMatrix(&m, &scale);
    CompMatrix(&D_800F02C8, &m, &m);
    SetRotMatrix(&m);
    SetTransMatrix(&m);

    prim = (BattleEffectPrim *)func_800B3698(0x58);
    prim->dispatch = (s32 *)func_800C6B1C(4);
    prim->cmd      = 0x3867;
    prim->flags    = 0x230;

    if ((s16)p->frame >= 8) {
        prim->bgB = 0;
        prim->bgG = 0;
        prim->bgR = 0;
        prim->depth = ((s16)p->frame - 8) * 341;
        prim->flags |= 0xC0;
    }

    D_800FA5F0 = func_800CBC68(prim, D_800FA5E8->ot, 2, D_800FA5F0);
    func_800B36B8(0x58);

    if (D_800EEC5C & BATTLE_STATE_UNK001) {
        return 0;
    }

    p->angle  += p->angVel;
    p->angVel -= (s16)p->angVel >> 4;
    p->sizeX  += p->sizeXVel;
    if ((s16)p->frame < 5) {
        p->sizeY    += p->sizeYVel;
        p->sizeYVel -= (s16)p->sizeYVel >> 3;
    } else {
        p->sizeY    -= (s16)p->sizeYVel / 2;
        p->sizeYVel -= (s16)p->sizeYVel >> 3;
    }
    newFrame = p->frame + 1;
    p->frame = newFrame;
    return ((s16)newFrame > 20) * 2;
}

INCLUDE_ASM("asm/ovl/battle/nonmatchings/bc_object16", func_800CD594);

INCLUDE_ASM("asm/ovl/battle/nonmatchings/bc_object16", func_800CD98C);

INCLUDE_ASM("asm/ovl/battle/nonmatchings/bc_object16", func_800CDB94);

INCLUDE_ASM("asm/ovl/battle/nonmatchings/bc_object16", func_800CDD30);

/**
 * @brief As @ref func_800CD35C, for a particle that waits before it appears.
 *
 * A positive @c delay counts down in place of the draw. @ref
 * BATTLE_STATE_UNK001 freezes the whole thing: neither the countdown nor the
 * size step runs while it is set. Past the delay it draws with the entry's own
 * command word, and differs from its sibling in its dispatch index, in
 * switching behaviour at frame 4 rather than 8, and in decaying @c sizeYVel
 * with a signed divide rather than a shift.
 *
 * @param p Particle entry to draw and step.
 * @return @c 2 once the particle has expired, @c 0 otherwise.
 */
s32 func_800CDF3C(ParticleEntry *p) {
    SVECTOR     rot;
    MATRIX      m;
    VECTOR      scale;
    BattleEffectPrim *prim;

    if (p->delay > 0) {
        if (D_800EEC5C & BATTLE_STATE_UNK001) {
            return 0;
        }
        p->delay = p->delay - 1;
        return 0;
    }

    rot.vx = 0;
    rot.vy = p->angle;
    rot.vz = 0;
    RotMatrix(&rot, &m);

    m.t[0]   = p->posX;
    m.t[1]   = p->posY;
    m.t[2]   = p->posZ;
    scale.vx = p->sizeX;
    scale.vy = p->sizeY;
    scale.vz = p->sizeX;
    ScaleMatrix(&m, &scale);
    CompMatrix(&D_800F02C8, &m, &m);
    SetRotMatrix(&m);
    SetTransMatrix(&m);

    prim = (BattleEffectPrim *)func_800B3698(0x58);
    prim->dispatch = (s32 *)func_800C6B1C(3);
    prim->cmd      = p->cmdWord;
    prim->flags    = 0x233;

    if ((s16)p->frame >= 4) {
        prim->bgB = 0;
        prim->bgG = 0;
        prim->bgR = 0;
        prim->depth = ((s16)p->frame - 4) * 409;
        prim->flags |= 0xC0;
    }

    D_800FA5F0 = func_800CBC68(prim, D_800FA5E8->ot, 2, D_800FA5F0);
    func_800B36B8(0x58);

    if (!(D_800EEC5C & BATTLE_STATE_UNK001)) {
        p->sizeX    = p->sizeX + p->sizeXVel;
        p->sizeY    = p->sizeY + p->sizeYVel;
        p->sizeYVel = p->sizeYVel - p->sizeYVel / 3;
        {
            u32 newFrame = p->frame + 1;
            p->frame = newFrame;
            return ((s16)newFrame > 14) << 1;
        }
    }
    return 0;
}

INCLUDE_ASM("asm/ovl/battle/nonmatchings/bc_object16", func_800CE158);

/**
 * @brief Register a particle effect with callback func_800CE158.
 *
 * Allocates an entry from D_800FB408, sets initial fields, copies
 * the source entity's word at offset 0x20, and returns 2.
 *
 * @param a0 Source entity pointer.
 * @return Always 2.
 */
s32 func_800CE77C(u8 *a0) {
    u8 *entry = func_800B2A84(D_800FB408, func_800CE158);
    *(u16 *)(entry + 0xC) = 0;
    *(u16 *)(entry + 0xE) = 0;
    *(u16 *)(entry + 0x1C) = 0x3B27;
    *(s32 *)(entry + 0x20) = *(s32 *)(a0 + 0x20);
    return 2;
}

/**
 * @brief Register a particle effect with callback func_800CE158 (variant).
 *
 * Same as func_800CE77C but with constant 0x3C67 at offset 0x1C.
 *
 * @param a0 Source entity pointer.
 * @return Always 2.
 */
s32 func_800CE7D4(u8 *a0) {
    u8 *entry = func_800B2A84(D_800FB408, func_800CE158);
    *(u16 *)(entry + 0xC) = 0;
    *(u16 *)(entry + 0xE) = 0;
    *(u16 *)(entry + 0x1C) = 0x3C67;
    *(s32 *)(entry + 0x20) = *(s32 *)(a0 + 0x20);
    return 2;
}

INCLUDE_ASM("asm/ovl/battle/nonmatchings/bc_object16", func_800CE82C);

INCLUDE_ASM("asm/ovl/battle/nonmatchings/bc_object16", func_800CE918);

INCLUDE_ASM("asm/ovl/battle/nonmatchings/bc_object16", func_800CEA7C);

/**
 * @brief Empty routine — present in the original build and still called by the
 *        battle code path; the compiler emits a bare @c "jr ra" for it.
 * @note Purpose uncertain: likely a stub left where a debug or platform hook
 *       was compiled out.
 */
void func_800CEBE4(void) {
}

/**
 * @brief Store a byte value to D_800FB42C.
 *
 * @param a0 Value to store (low byte).
 */
void func_800CEBEC(s32 a0) {
    *(u8 *)D_800FB42C = (u8)a0;
}

/**
 * @brief Update D_800FB428 using modular arithmetic.
 *
 * Computes val * 125 + 14, then stores the result modulo 32768
 * back to D_800FB428. Used as a linear congruential random number step.
 */
void func_800CEBF8(void) {
    s32 val = *(s32 *)D_800FB428;
    val = val * 125 + 14;
    *(s32 *)D_800FB428 = val % 32768;
}

/**
 * @brief Wrapper for func_800CEBF8.
 */
void func_800CEC38(void) {
    func_800CEBF8();
}

/**
 * @brief Store a word value to D_800FB428.
 *
 * @param a0 Value to store.
 */
void func_800CEC58(s32 a0) {
    *(s32 *)D_800FB428 = a0;
}

/**
 * @brief Set bit 31 of D_800F1B80 and call enableSoundReverb.
 *
 * @param a0 Argument passed through to enableSoundReverb.
 */
void func_800CEC64(s32 a0) {
    *(s32 *)D_800F1B80 |= 0x80000000;
    enableSoundReverb(a0);
}

/**
 * @brief Call func_800B34B0, then clear bit 31 of D_800F1B80.
 */
void func_800CEC94(void) {
    func_800B34B0();
    *(s32 *)D_800F1B80 &= 0x7FFFFFFF;
}

/**
 * @brief Check scratchpad status bytes and return incremented value.
 *
 * If byte at 0x1F8003BD (offset 0x2D from 0x1F800390) is not 2, returns 0.
 * If it is 2, checks byte at 0x1F8003BB (offset 0x2B): if its signed value
 * is non-negative, returns that value + 1; otherwise returns 0.
 *
 * @return Incremented scratchpad byte value, or 0.
 */
s32 func_800CECC8(void) {
    u8 *spad = (u8 *)0x1F800390;
    if ((s8)spad[0x2D] != 2) {
        return 0;
    }
    if ((s8)spad[0x2B] >= 0) {
        return (s8)spad[0x2B] + 1;
    }
    return 0;
}

/**
 * @brief Set or clear bit 4 of scratchpad control halfword at 0x1F8003AE.
 *
 * If a0 is nonzero, sets bit 4 (OR 0x10). If zero, clears bit 4 (AND ~0x10).
 *
 * @param a0 Nonzero to set, zero to clear.
 */
__asm__(".globl func_800CED0C\nfunc_800CED0C:\n\t.word 0x10800005\n\t.word 0x3C031F80\n\t.word 0x34630390\n\t.word 0x9462001E\n\t.word 0x08033B4D\n\t.word 0x34420010\n.L800CED24:\n\t.word 0x34630390\n\t.word 0x9462001E\n\t.word 0x00000000\n\t.word 0x3042FFEF\n.L800CED34:\n\t.word 0x03E00008\n\t.word 0xA462001E"); /* 0x30 */

/**
 * @brief Return the word value at D_800FB448.
 *
 * @return Current value of D_800FB448.
 */
s32 func_800CED3C(void) {
    return *(s32 *)D_800FB448;
}

/**
 * @brief Return the byte value at D_800FB444.
 *
 * @return Current value of D_800FB444 (unsigned byte).
 */
s32 func_800CED4C(void) {
    return *(u8 *)D_800FB444;
}

/**
 * @brief Increment D_800FB448 counter and set D_800FB444 flag to 1.
 */
void func_800CED5C(void) {
    s32 val = *(s32 *)D_800FB448;
    val += 1;
    *(volatile s32 *)D_800FB448 = val;
    *(volatile u8 *)D_800FB444 = 1;
}

/**
 * @brief Clear D_800FB448 word and D_800FB444 byte.
 */
void func_800CED84(void) {
    *(s32 *)D_800FB448 = 0;
    *(volatile u8 *)D_800FB444 = 0;
}

__asm__(".globl func_800CED9C\nfunc_800CED9C:\n\t.word 0x03E00008\n\t.word 0xA3800022"); /* 0x8 */

/**
 * @brief Read bit 1 from scratchpad control register at 0x1F8003AE.
 *
 * @return 1 if bit 1 is set, 0 otherwise.
 */
s32 func_800CEDA4(void) {
    return (*(u16 *)0x1F8003AE >> 1) & 1;
}

/**
 * @brief Read bit 2 from scratchpad control register at 0x1F8003AE.
 *
 * @return 1 if bit 2 is set, 0 otherwise.
 */
s32 func_800CEDBC(void) {
    return (*(u16 *)0x1F8003AE >> 2) & 1;
}

__asm__(".globl func_800CEDD4\nfunc_800CEDD4:\n\t.word 0x3C031F80\n\t.word 0x34630390\n\t.word 0x9462001E\n\t.word 0x00000000\n\t.word 0x38420002\n\t.word 0x3042FFFB\n\t.word 0xA462001E\n\t.word 0x03E00008\n\t.word 0xA3800022"); /* 0x24 */

__asm__(".globl func_800CEDF8\nfunc_800CEDF8:\n\t.word 0x27BDFFD8\n\t.word 0x00C04021\n\t.word 0xAFBF0020\n\t.word 0x8F830000\n\t.word 0x97860044\n\t.word 0x97820046\n\t.word 0xAFA70010\n\t.word 0x01003821\n\t.word 0xAFA30014\n\t.word 0x0C00C03E\n\t.word 0xAFA20018\n\t.word 0x8FBF0020\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x3C */

INCLUDE_ASM("asm/ovl/battle/nonmatchings/bc_object16", func_800CEE34);

__asm__(".globl func_800CEFA0\nfunc_800CEFA0:\n\t.word 0x27BDFFD0\n\t.word 0xAFB50024\n\t.word 0x0080A821\n\t.word 0xAFB3001C\n\t.word 0x00A09821\n\t.word 0xAFB20018\n\t.word 0x00C09021\n\t.word 0xAFBF0028\n\t.word 0xAFB40020\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x86450004\n\t.word 0x86440006\n\t.word 0x2CA20002\n\t.word 0x10400002\n\t.word 0x2C820002\n\t.word 0x24050002\n\t.L800CEFE4:\n\t.word 0x10400003\n\t.word 0x00041400\n\t.word 0x24040002\n\t.word 0x00041400\n\t.L800CEFF4:\n\t.word 0x00A21025\n\t.word 0x02602021\n\t.word 0x8F830004\n\t.word 0x8E500000\n\t.word 0x8E510004\n\t.word 0x02402821\n\t.word 0xAE420004\n\t.word 0x00701821\n\t.word 0x0C012685\n\t.word 0xAE430000\n\t.word 0x00130A00\n\t.word 0x8AB40002\n\t.word 0xAAA10002\n\t.word 0xAA740002\n\t.word 0x2662000C\n\t.word 0xAE500000\n\t.word 0xAE510004\n\t.word 0x8FBF0028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xC0 */

/**
 * @brief Temporarily shrink entry dimensions by 2 and call func_800CEFA0.
 *
 * Saves the word at entry+4, subtracts 2 from halfwords at offsets 4 and 6,
 * calls func_800CEFA0 with the original a0/a1, then restores the word.
 *
 * @param a0 First parameter passed through to func_800CEFA0.
 * @param a1 Second parameter passed through to func_800CEFA0.
 * @param entry Pointer to entry data.
 */
void func_800CF060(s32 a0, s32 a1, u8 *entry) {
    s32 saved = *(s32 *)(entry + 4);
    *(u16 *)(entry + 4) = *(u16 *)(entry + 4) - 2;
    *(u16 *)(entry + 6) = *(u16 *)(entry + 6) - 2;
    func_800CEFA0(a0, a1);
    *(s32 *)(entry + 4) = saved;
}

__asm__(".globl func_800CF0B0\nfunc_800CF0B0:\n\t.word 0x04810002\n\t.word 0x00801821\n\t.word 0x00031823\n\t.L800CF0BC:\n\t.word 0x24021000\n\t.word 0x14620006\n\t.word 0x00000000\n\t.word 0x8CA80000\n\t.word 0x8CA70004\n\t.word 0xACC80000\n\t.word 0x08033C57\n\t.word 0xACC70004\n\t.L800CF0DC:\n\t.word 0x8CA80000\n\t.word 0x84A70004\n\t.word 0x84A50006\n\t.word 0x18800008\n\t.word 0x00041183\n\t.word 0x3C038008\n\t.word 0x246337F8\n\t.word 0x00431021\n\t.word 0x90430000\n\t.word 0x24020040\n\t.word 0x08033C4B\n\t.word 0x00431823\n\t.L800CF10C:\n\t.word 0x04610002\n\t.word 0x00000000\n\t.word 0x2463003F\n\t.L800CF118:\n\t.word 0x00031983\n\t.word 0x3C028008\n\t.word 0x244237B0\n\t.word 0x00621821\n\t.word 0x90630000\n\t.L800CF12C:\n\t.word 0x00000000\n\t.word 0x00670018\n\t.word 0x00003812\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00650018\n\t.word 0xACC80000\n\t.word 0x00073982\n\t.word 0xA4C70004\n\t.word 0x00001012\n\t.word 0x00022982\n\t.word 0xA4C50006\n\t.L800CF15C:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xB4 */

__asm__(".globl func_800CF164\nfunc_800CF164:\n\t.word 0x27BDFFD8\n\t.word 0xAFB00018\n\t.word 0x00808021\n\t.word 0xAFB20020\n\t.word 0x00E09021\n\t.word 0xAFB1001C\n\t.word 0xAFBF0024\n\t.word 0x8F870000\n\t.word 0x0C00AE26\n\t.word 0x00C08821\n\t.word 0x02002021\n\t.word 0x00402821\n\t.word 0xAFB20010\n\t.word 0x8F870000\n\t.word 0x0C00AE2F\n\t.word 0x02203021\n\t.word 0x8FBF0024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x5C */

__asm__(".globl func_800CF1C0\nfunc_800CF1C0:\n\t.word 0x27BDFFC8\n\t.word 0xAFB40028\n\t.word 0x0080A021\n\t.word 0xAFB1001C\n\t.word 0x00A08821\n\t.word 0xAFB00018\n\t.word 0x00C08021\n\t.word 0xAFB5002C\n\t.word 0x00E0A821\n\t.word 0x02002021\n\t.word 0xAFB20020\n\t.word 0x27920034\n\t.word 0x02402821\n\t.word 0xAFB30024\n\t.word 0x2793003C\n\t.word 0xAFBF0034\n\t.word 0xAFB60030\n\t.word 0x93960023\n\t.word 0x0C033C2C\n\t.word 0x02603021\n\t.word 0x2A101000\n\t.word 0x12000005\n\t.word 0x02802021\n\t.word 0x02202821\n\t.word 0x0C033C18\n\t.word 0x02603021\n\t.word 0x00408821\n\t.L800CF22C:\n\t.word 0x12A00008\n\t.word 0x02802021\n\t.word 0x86460000\n\t.word 0x86470002\n\t.word 0x02202821\n\t.word 0xA7800046\n\t.word 0x0C033B7E\n\t.word 0xA7950044\n\t.word 0x00408821\n\t.L800CF250:\n\t.word 0x02802021\n\t.word 0x02202821\n\t.word 0x8F870000\n\t.word 0x0C00AE26\n\t.word 0x02603021\n\t.word 0x02802021\n\t.word 0x00402821\n\t.word 0xAFB60010\n\t.word 0x8F870000\n\t.word 0x0C00AE2F\n\t.word 0x02403021\n\t.word 0x12000006\n\t.word 0x00408821\n\t.word 0x02802021\n\t.word 0x02202821\n\t.word 0x0C033BE8\n\t.word 0x02603021\n\t.word 0x00408821\n\t.L800CF298:\n\t.word 0x0C034BB5\n\t.word 0x2784003C\n\t.word 0x02201021\n\t.word 0x8FBF0034\n\t.word 0x8FB60030\n\t.word 0x8FB5002C\n\t.word 0x8FB40028\n\t.word 0x8FB30024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0038\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x110 */

__asm__(".globl func_800CF2D0\nfunc_800CF2D0:\n\t.word 0x8F830008\n\t.word 0x8F86000C\n\t.word 0x24020002\n\t.word 0xA0A20003\n\t.word 0xACA30004\n\t.word 0xACA60008\n\t.word 0x00050A00\n\t.word 0x88870002\n\t.word 0xA8810002\n\t.word 0xA8A70002\n\t.word 0x03E00008\n\t.word 0x24A2000C"); /* 0x30 */

__asm__(".globl func_800CF300\nfunc_800CF300:\n\t.word 0x3C07FFFF\n\t.word 0x34E74C00\n\t.word 0x8F83000C\n\t.word 0x8F860008\n\t.word 0x24020002\n\t.word 0xA0A20003\n\t.word 0x00671821\n\t.word 0xACA60004\n\t.word 0xACA30008\n\t.word 0x00050A00\n\t.word 0x88880002\n\t.word 0xA8810002\n\t.word 0xA8A80002\n\t.word 0x03E00008\n\t.word 0x24A2000C"); /* 0x3C */

__asm__(".globl func_800CF33C\nfunc_800CF33C:\n\t.word 0x9782001E\n\t.word 0x00000000\n\t.word 0x30420020\n\t.word 0x1040000E\n\t.word 0x00000000\n\t.word 0x24050002\n\t.word 0x2406FF0F\n\t.word 0x3C041F80\n\t.word 0x348403FC\n\t.L800CF360:\n\t.word 0x8C830000\n\t.word 0x00000000\n\t.word 0x3062000F\n\t.word 0x14400002\n\t.word 0x00661024\n\t.word 0xAC820000\n\t.L800CF378:\n\t.word 0x24A5FFFF\n\t.word 0x1CA0FFF8\n\t.word 0x2484FFEC\n\t.L800CF384:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x50 */

/**
 * @brief Process frame update with optional visual effect.
 *
 * Returns early if func_8009A2E0 indicates processing is blocked.
 * Otherwise calls func_800D13CC, clears scratchpad halfword at
 * gp+0x1C, and conditionally calls func_800D5E48 if bit 6 of the
 * scratchpad status halfword at gp+0x1E is set. Always calls
 * func_800A5454.
 */
__asm__(".globl func_800CF38C\nfunc_800CF38C:\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x0C0268B8\n\t.word 0x00000000\n\t.word 0x1440000C\n\t.word 0x00000000\n\t.word 0x0C0344F3\n\t.word 0x00000000\n\t.word 0x9782001E\n\t.word 0x00000000\n\t.word 0x30420040\n\t.word 0x10400003\n\t.word 0xA780001C\n\t.word 0x0C035792\n\t.word 0x00000000\n\t.L800CF3C8:\n\t.word 0x0C029515\n\t.word 0x00000000\n\t.L800CF3D0:\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x54 */

/**
 * @brief Return the word value at D_800FB434.
 *
 * @return Current value of D_800FB434.
 */
s32 func_800CF3E0(void) {
    return *(s32 *)D_800FB434;
}

/**
 * @brief Store a word value to D_800FB438.
 *
 * @param a0 Value to store.
 */
void func_800CF3F0(s32 a0) {
    *(s32 *)D_800FB438 = a0;
}

/**
 * @brief Return the word value at D_800FB438.
 *
 * @return Current value of D_800FB438.
 */
s32 func_800CF3FC(void) {
    return *(s32 *)D_800FB438;
}

/**
 * @brief Store a word value to D_800FB43C.
 *
 * @param a0 Value to store.
 */
void func_800CF40C(s32 a0) {
    *(s32 *)D_800FB43C = a0;
}

INCLUDE_ASM("asm/ovl/battle/nonmatchings/bc_object16", func_800CF418);

__asm__(".globl func_800CF4D4\nfunc_800CF4D4:\n\t.word 0x00041C00\n\t.word 0x00041200\n\t.word 0x3C056400\n\t.word 0x00451025\n\t.word 0x00621825\n\t.word 0x00641825\n\t.word 0x03E00008\n\t.word 0xAF830000"); /* 0x20 */

__asm__(".globl func_800CF4F4\nfunc_800CF4F4:\n\t.word 0x27BDFFF0\n\t.word 0xAFB20008\n\t.word 0xAFB10004\n\t.word 0xAFB00000\n\t.word 0x93820021\n\t.word 0x00000000\n\t.word 0x14400042\n\t.word 0x00A01021\n\t.word 0x2484FFFC\n\t.word 0x241200AB\n\t.word 0x00005021\n\t.word 0x24190005\n\t.word 0x3C180100\n\t.word 0x3C0F8000\n\t.word 0x3C0E00D8\n\t.word 0x30E3FFFF\n\t.word 0x3C020008\n\t.word 0x00628825\n\t.word 0x3C020007\n\t.word 0x00628025\n\t.word 0x01404821\n\t.word 0x24A80014\n\t.word 0x97820004\n\t.word 0x24C300DA\n\t.word 0x00431021\n\t.word 0x304BFFFF\n\t.L800CF55C:\n\t.word 0x1CE00003\n\t.word 0x01321821\n\t.word 0x08033D5C\n\t.word 0xA100FFEF\n\t.L800CF56C:\n\t.word 0xA119FFEF\n\t.L800CF570:\n\t.word 0x30C2FFFF\n\t.word 0x004E1025\n\t.word 0xAD02FFF8\n\t.word 0x00031400\n\t.word 0x01621025\n\t.word 0xAD18FFF0\n\t.word 0xAD0FFFF4\n\t.word 0xAD02FFFC\n\t.word 0xAD110000\n\t.word 0x00050A00\n\t.word 0x888C0002\n\t.word 0xA8810002\n\t.word 0xA8AC0002\n\t.word 0x25080018\n\t.word 0x24A50018\n\t.word 0x24C60060\n\t.word 0x1CE00003\n\t.word 0x24630008\n\t.word 0x08033D71\n\t.word 0xA100FFEF\n\t.L800CF5C0:\n\t.word 0xA119FFEF\n\t.L800CF5C4:\n\t.word 0x30C2FFFF\n\t.word 0x004E1025\n\t.word 0xAD02FFF8\n\t.word 0x00031400\n\t.word 0x01621025\n\t.word 0xAD18FFF0\n\t.word 0xAD0FFFF4\n\t.word 0xAD02FFFC\n\t.word 0xAD100000\n\t.word 0x00050A00\n\t.word 0x888D0002\n\t.word 0xA8810002\n\t.word 0xA8AD0002\n\t.word 0x25080018\n\t.word 0x24A50018\n\t.word 0x24C60060\n\t.word 0x254A0001\n\t.word 0x29420003\n\t.word 0x1440FFD3\n\t.word 0x2529000F\n\t.word 0x00A01021\n\t.L800CF618:\n\t.word 0x8FB20008\n\t.word 0x8FB10004\n\t.word 0x8FB00000\n\t.word 0x27BD0010\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x13C */

__asm__(".globl func_800CF630\nfunc_800CF630:\n\t.word 0x27BDFF90\n\t.word 0x3C03E300\n\t.word 0xAFBF006C\n\t.word 0xAFBE0068\n\t.word 0xAFB70064\n\t.word 0xAFB60060\n\t.word 0xAFB5005C\n\t.word 0xAFB40058\n\t.word 0xAFB30054\n\t.word 0xAFB20050\n\t.word 0xAFB1004C\n\t.word 0xAFB00048\n\t.word 0x97980006\n\t.word 0x3C058010\n\t.word 0x330403FF\n\t.word 0xAFB80018\n\t.word 0x97990004\n\t.word 0x00042280\n\t.word 0x332203FF\n\t.word 0x00431025\n\t.word 0x00822025\n\t.word 0x270200D7\n\t.word 0x304203FF\n\t.word 0x00021280\n\t.word 0x2723013F\n\t.word 0x306303FF\n\t.word 0xAFB90014\n\t.word 0xAF840008\n\t.word 0x3C04E400\n\t.word 0x00641825\n\t.word 0x00431025\n\t.word 0xAF82000C\n\t.word 0x3C028010\n\t.word 0x2444B458\n\t.word 0x24823C00\n\t.word 0xACA22C58\n\t.word 0x3C028010\n\t.word 0xAC442C5C\n\t.word 0x3C108010\n\t.word 0x8E042C58\n\t.word 0x0C01241D\n\t.word 0x2405000B\n\t.word 0x3C051F80\n\t.word 0x8E102C58\n\t.word 0x34A503D8\n\t.word 0x2604002C\n\t.word 0xAFB00010\n\t.word 0x93820022\n\t.word 0x00000000\n\t.word 0x10400005\n\t.word 0x0200A821\n\t.word 0x93820021\n\t.word 0x00000000\n\t.word 0x1040000D\n\t.word 0x24070002\n\t.L800CF70C:\n\t.word 0x24070002\n\t.word 0x2405FF0F\n\t.word 0x3C031F80\n\t.word 0x346303FC\n\t.L800CF71C:\n\t.word 0x8C620000\n\t.word 0x24E7FFFF\n\t.word 0x00451024\n\t.word 0xAC620000\n\t.word 0x1CE0FFFB\n\t.word 0x2463FFEC\n\t.word 0x08033DF2\n\t.word 0x00809821\n\t.L800CF73C:\n\t.word 0x240A0005\n\t.word 0x3C090100\n\t.word 0x3C088000\n\t.word 0x3C061F80\n\t.word 0x8FB80010\n\t.word 0x34C603DC\n\t.word 0x27030040\n\t.L800CF758:\n\t.word 0x8CC2000C\n\t.word 0x00000000\n\t.word 0x304200F0\n\t.word 0x10400013\n\t.word 0x00000000\n\t.word 0xA06AFFEF\n\t.word 0xAC69FFF0\n\t.word 0xAC68FFF4\n\t.word 0x8CC20004\n\t.word 0x00000000\n\t.word 0xAC62FFF8\n\t.word 0x8CC20000\n\t.word 0x00000000\n\t.word 0xAC62FFFC\n\t.word 0x8CA20000\n\t.word 0x00000000\n\t.word 0xAC620000\n\t.word 0x00040A00\n\t.word 0x8AB10002\n\t.word 0xAAA10002\n\t.word 0xA8910002\n\t.word 0x24630018\n\t.word 0x24840018\n\t.L800CF7B4:\n\t.word 0x24E7FFFF\n\t.word 0x24C60014\n\t.word 0x1CE0FFE6\n\t.word 0x24A50014\n\t.word 0x00809821\n\t.L800CF7C8:\n\t.word 0x02602021\n\t.word 0x3C0B1F80\n\t.word 0x356B03EC\n\t.word 0x240C0002\n\t.word 0x240DFF0F\n\t.word 0x3C081F80\n\t.word 0x350803FC\n\t.word 0x24890014\n\t.L800CF7E8:\n\t.word 0x91020002\n\t.word 0x00000000\n\t.word 0x1040003E\n\t.word 0x00000000\n\t.word 0x8D020000\n\t.word 0x00000000\n\t.word 0x3042000F\n\t.word 0x14400002\n\t.word 0x26A5001C\n\t.word 0x26A50004\n\t.L800CF810:\n\t.word 0x8D03FFFC\n\t.word 0x8D670000\n\t.word 0x00000000\n\t.word 0x00075402\n\t.word 0x30E7FFFF\n\t.word 0x00033403\n\t.word 0x00031C00\n\t.word 0x00031C03\n\t.word 0x04610002\n\t.word 0x00000000\n\t.word 0x00001821\n\t.L800CF83C:\n\t.word 0x04C10002\n\t.word 0x24020140\n\t.word 0x00003021\n\t.L800CF848:\n\t.word 0x00473823\n\t.word 0x00E3102B\n\t.word 0x10400002\n\t.word 0x240200D8\n\t.word 0x00E01821\n\t.L800CF85C:\n\t.word 0x004A3823\n\t.word 0x00E6102B\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0x00E03021\n\t.L800CF870:\n\t.word 0x8FB90014\n\t.word 0x8FB80018\n\t.word 0x00791821\n\t.word 0x00D83021\n\t.word 0x3063FFFF\n\t.word 0x00061400\n\t.word 0x00621825\n\t.word 0x24020005\n\t.word 0xA122FFEF\n\t.word 0x3C020100\n\t.word 0xAD22FFF0\n\t.word 0x3C028000\n\t.word 0xAD22FFF4\n\t.word 0xAD23FFF8\n\t.word 0x8D02FFF8\n\t.word 0x00000000\n\t.word 0xAD22FFFC\n\t.word 0x8D620000\n\t.word 0x00000000\n\t.word 0xAD220000\n\t.word 0x00040A00\n\t.word 0x88B20002\n\t.word 0xA8A10002\n\t.word 0xA8920002\n\t.word 0x25290018\n\t.word 0x8D020000\n\t.word 0x24840018\n\t.word 0xAD03FFF4\n\t.word 0x004D1024\n\t.word 0x08033E3E\n\t.word 0x34420010\n\t.L800CF8EC:\n\t.word 0x8D020000\n\t.word 0x00000000\n\t.word 0x004D1024\n\t.L800CF8F8:\n\t.word 0xAD020000\n\t.word 0x258CFFFF\n\t.word 0x2508FFEC\n\t.word 0x1D80FFB8\n\t.word 0x256BFFEC\n\t.word 0x9782001E\n\t.word 0x00000000\n\t.word 0x30420040\n\t.word 0x14400006\n\t.word 0x00809821\n\t.word 0x00002021\n\t.word 0x00802821\n\t.word 0x00803021\n\t.word 0x0C0341D8\n\t.word 0x2407FFFF\n\t.L800CF934:\n\t.word 0x02608021\n\t.word 0x3C1E1F80\n\t.word 0x0C0268B8\n\t.word 0x37DE03D8\n\t.word 0x144000C8\n\t.word 0x00000000\n\t.word 0x9796001E\n\t.word 0x00000000\n\t.word 0x32C21000\n\t.word 0x14400004\n\t.word 0x24170002\n\t.word 0x32C20801\n\t.word 0x144000C0\n\t.word 0x00000000\n\t.L800CF96C:\n\t.word 0x3C131F80\n\t.word 0x367303EB\n\t.L800CF974:\n\t.word 0x9262FFFF\n\t.word 0x00000000\n\t.word 0x104000B4\n\t.word 0x00000000\n\t.word 0x8E63FFFD\n\t.word 0x8F960008\n\t.word 0x8F99000C\n\t.word 0x3062000F\n\t.word 0x10400003\n\t.word 0xAFB9001C\n\t.word 0x08033EDA\n\t.word 0x26B40020\n\t.L800CF9A4:\n\t.word 0x9382002E\n\t.word 0x00000000\n\t.word 0x1040006E\n\t.word 0x26B40008\n\t.word 0x306200F0\n\t.word 0x1040006B\n\t.word 0x02006021\n\t.word 0x8E67FFF1\n\t.word 0x8FC60000\n\t.word 0x97840004\n\t.word 0x97850006\n\t.word 0x00075C03\n\t.word 0x00073C00\n\t.word 0x00073C03\n\t.word 0x00064C03\n\t.word 0x00063400\n\t.word 0x00063403\n\t.word 0x00C07021\n\t.word 0x24C6FFFF\n\t.word 0x01206821\n\t.word 0x2529FFFF\n\t.word 0x00C73021\n\t.word 0x3C028010\n\t.word 0x0040C021\n\t.word 0x2718B420\n\t.word 0x8443B420\n\t.word 0x87020004\n\t.word 0x00832021\n\t.word 0x00821021\n\t.word 0x244AFFFF\n\t.word 0x87030002\n\t.word 0x87020006\n\t.word 0x00A32821\n\t.word 0x00A21021\n\t.word 0x2448FFFF\n\t.word 0x00EA102A\n\t.word 0x10400004\n\t.word 0x012B4821\n\t.word 0x0086102A\n\t.word 0x14400003\n\t.word 0x0168102A\n\t.L800CFA48:\n\t.word 0x08033ED7\n\t.word 0x02001021\n\t.L800CFA50:\n\t.word 0x1040FFFD\n\t.word 0x00A9102A\n\t.word 0x1040FFFB\n\t.word 0x00801821\n\t.word 0x00E3102A\n\t.word 0x14400002\n\t.word 0x0165102A\n\t.word 0x00E01821\n\t.L800CFA70:\n\t.word 0x14400002\n\t.word 0x00602021\n\t.word 0x01602821\n\t.L800CFA7C:\n\t.word 0x01401821\n\t.word 0x0066102A\n\t.word 0x14400003\n\t.word 0x00605021\n\t.word 0x00C01821\n\t.word 0x00605021\n\t.L800CFA94:\n\t.word 0x01001821\n\t.word 0x0069102A\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x01201821\n\t.L800CFAA8:\n\t.word 0x01445023\n\t.word 0x254A0001\n\t.word 0x00654023\n\t.word 0x1940FFE4\n\t.word 0x25080001\n\t.word 0x19000027\n\t.word 0x02001021\n\t.word 0x15CA0003\n\t.word 0x00000000\n\t.word 0x11A80023\n\t.word 0x00001021\n\t.L800CFAD4:\n\t.word 0x8E66FFF1\n\t.word 0x00000000\n\t.word 0x00064C03\n\t.word 0x00063400\n\t.word 0x00063403\n\t.word 0x00863823\n\t.word 0x00A95823\n\t.word 0x30E3FFFF\n\t.word 0x000B1400\n\t.word 0x00623825\n\t.word 0x3083FFFF\n\t.word 0x00051400\n\t.word 0x00622025\n\t.word 0x3143FFFF\n\t.word 0x00081400\n\t.word 0x00625025\n\t.word 0x8E63FFF5\n\t.word 0x24020005\n\t.word 0xA1820003\n\t.word 0x3C020100\n\t.word 0xAD820004\n\t.word 0x3C028000\n\t.word 0xAD820008\n\t.word 0xAD840010\n\t.word 0xAD8A0014\n\t.word 0x00E33821\n\t.word 0xAD87000C\n\t.word 0x8FB90020\n\t.word 0x000C0A00\n\t.word 0x8A990002\n\t.word 0xAA810002\n\t.word 0xA9990002\n\t.word 0x25820018\n\t.word 0xAFB90020\n\t.L800CFB5C:\n\t.word 0x1040003D\n\t.word 0x00000000\n\t.word 0x00408021\n\t.L800CFB68:\n\t.word 0x8671FFF9\n\t.word 0x92620000\n\t.word 0x8672FFFB\n\t.word 0x10400010\n\t.word 0x02802021\n\t.word 0x9262FFFE\n\t.word 0x00000000\n\t.word 0x14400002\n\t.word 0x02203021\n\t.word 0x26260010\n\t.L800CFB90:\n\t.word 0x26470007\n\t.word 0x02802021\n\t.word 0xA7800046\n\t.word 0x92620000\n\t.word 0x02002821\n\t.word 0x24420018\n\t.word 0x0C033B7E\n\t.word 0xA7820044\n\t.word 0x00408021\n\t.word 0x02802021\n\t.L800CFBB8:\n\t.word 0x02002821\n\t.word 0x02203021\n\t.word 0xA7800046\n\t.word 0x9262FFFE\n\t.word 0x02403821\n\t.word 0x0C033B7E\n\t.word 0xA7820044\n\t.word 0x02802021\n\t.word 0x00402821\n\t.word 0x02203021\n\t.word 0x9262FFFE\n\t.word 0x02403821\n\t.word 0x0C033B7E\n\t.word 0xA7820044\n\t.word 0x00408021\n\t.word 0xAE160004\n\t.word 0x8FB8001C\n\t.word 0x24190002\n\t.word 0xAE180008\n\t.word 0xA2190003\n\t.word 0x8FB80024\n\t.word 0x00100A00\n\t.word 0x8A980002\n\t.word 0xAA810002\n\t.word 0xAA180002\n\t.word 0x2610000C\n\t.word 0x3C02E200\n\t.word 0xAFB80024\n\t.word 0xA2190003\n\t.word 0xAE020004\n\t.word 0xAE000008\n\t.word 0x8FB80028\n\t.word 0x00100A00\n\t.word 0x8A980002\n\t.word 0xAA810002\n\t.word 0xAA180002\n\t.word 0x2610000C\n\t.word 0xAFB80028\n\t.L800CFC50:\n\t.word 0xA2600000\n\t.L800CFC54:\n\t.word 0x26F7FFFF\n\t.word 0x26730014\n\t.word 0x1EE0FF45\n\t.word 0x27DE0014\n\t.word 0x02009821\n\t.L800CFC68:\n\t.word 0x93820021\n\t.word 0x00000000\n\t.word 0x1040003E\n\t.word 0x02603021\n\t.word 0x241000AB\n\t.word 0x00002821\n\t.word 0x00A04021\n\t.word 0x240D0005\n\t.word 0x3C0C0100\n\t.word 0x3C0B8000\n\t.word 0x3C0A00D8\n\t.word 0x3C0F0008\n\t.word 0x35EF0060\n\t.word 0x3C0E0007\n\t.word 0x35CE0060\n\t.word 0x00A03821\n\t.word 0x97820004\n\t.word 0x26640014\n\t.word 0x244200DA\n\t.word 0x3049FFFF\n\t.L800CFCB8:\n\t.word 0x00F01821\n\t.word 0x00031400\n\t.word 0x01221025\n\t.word 0xAC82FFF8\n\t.word 0x30A2FFFF\n\t.word 0x004A1025\n\t.word 0xA08DFFEF\n\t.word 0xAC8CFFF0\n\t.word 0xAC8BFFF4\n\t.word 0xAC82FFFC\n\t.word 0xAC8F0000\n\t.word 0x8FB9002C\n\t.word 0x00060A00\n\t.word 0x8AB90002\n\t.word 0xAAA10002\n\t.word 0xA8D90002\n\t.word 0x24840018\n\t.word 0x24C60018\n\t.word 0x24A50060\n\t.word 0x24630008\n\t.word 0x00031C00\n\t.word 0x01231825\n\t.word 0x30A2FFFF\n\t.word 0x004A1025\n\t.word 0xAFB9002C\n\t.word 0xA08DFFEF\n\t.word 0xAC8CFFF0\n\t.word 0xAC8BFFF4\n\t.word 0xAC83FFF8\n\t.word 0xAC82FFFC\n\t.word 0xAC8E0000\n\t.word 0x8FB80030\n\t.word 0x00060A00\n\t.word 0x8AB80002\n\t.word 0xAAA10002\n\t.word 0xA8D80002\n\t.word 0x24840018\n\t.word 0x24C60018\n\t.word 0x24A50060\n\t.word 0x24E7000F\n\t.word 0x25080001\n\t.word 0x29020003\n\t.word 0x1440FFD5\n\t.word 0xAFB80030\n\t.word 0x00C09821\n\t.L800CFD6C:\n\t.word 0x26B0000C\n\t.word 0x02002021\n\t.word 0x0C03583D\n\t.word 0x02602821\n\t.word 0x02002021\n\t.word 0x8FA60014\n\t.word 0x8FA70018\n\t.word 0x0C033D06\n\t.word 0x00402821\n\t.word 0x02A02021\n\t.word 0x8FA60014\n\t.word 0x8FA70018\n\t.word 0x0C033D06\n\t.word 0x00402821\n\t.word 0x00409821\n\t.word 0x24020001\n\t.word 0x00008021\n\t.word 0x2411FFFF\n\t.word 0xA3820022\n\t.L800CFDB8:\n\t.word 0x0C01345D\n\t.word 0x00000000\n\t.word 0x0040A021\n\t.word 0x16910007\n\t.word 0x3C028010\n\t.word 0x26100001\n\t.word 0x2A0201F4\n\t.word 0x1440FFF8\n\t.word 0x2402FFFF\n\t.word 0x12820046\n\t.word 0x3C028010\n\t.L800CFDE4:\n\t.word 0x8C42B43C\n\t.word 0x00000000\n\t.word 0x10400042\n\t.word 0x00000000\n\t.word 0x0C00C7DA\n\t.word 0x2670000C\n\t.word 0x0C013510\n\t.word 0x02602021\n\t.word 0x0C0134F9\n\t.word 0x02002021\n\t.word 0x26710018\n\t.word 0x0C01352F\n\t.word 0x02202021\n\t.word 0x26720024\n\t.word 0x0C01351D\n\t.word 0x02402021\n\t.word 0x26A20024\n\t.word 0x24030002\n\t.word 0x8FB90034\n\t.word 0x88590002\n\t.word 0x00031E00\n\t.word 0x0019CA02\n\t.word 0x0323C825\n\t.word 0x00130A00\n\t.word 0xA8410002\n\t.word 0xAE790000\n\t.word 0x240300E1\n\t.word 0x24040002\n\t.word 0xA2630007\n\t.word 0xAE600008\n\t.word 0x8FB80038\n\t.word 0x88580002\n\t.word 0x00042600\n\t.word 0x0018C202\n\t.word 0x0304C025\n\t.word 0x00100A00\n\t.word 0xA8410002\n\t.word 0xAE180000\n\t.word 0xA2030007\n\t.word 0x240300E2\n\t.word 0xA203000B\n\t.word 0x24030002\n\t.word 0x8FB9003C\n\t.word 0x88590002\n\t.word 0x00031E00\n\t.word 0x0019CA02\n\t.word 0x0323C825\n\t.word 0x00110A00\n\t.word 0xA8410002\n\t.word 0xAE390000\n\t.word 0x240300E5\n\t.word 0x24190002\n\t.word 0xA2230007\n\t.word 0xAE200008\n\t.word 0x8FB80040\n\t.word 0x88580002\n\t.word 0x0019CE00\n\t.word 0x0018C202\n\t.word 0x0319C025\n\t.word 0x00120A00\n\t.word 0xA8410002\n\t.word 0xAE580000\n\t.word 0x02802821\n\t.word 0x8FA40010\n\t.word 0x240200E3\n\t.word 0xA2420007\n\t.word 0x240200E4\n\t.word 0x0C01349A\n\t.word 0xA242000B\n\t.L800CFEF8:\n\t.word 0x8FBF006C\n\t.word 0x8FBE0068\n\t.word 0x8FB70064\n\t.word 0x8FB60060\n\t.word 0x8FB5005C\n\t.word 0x8FB40058\n\t.word 0x8FB30054\n\t.word 0x8FB20050\n\t.word 0x8FB1004C\n\t.word 0x8FB00048\n\t.word 0x27BD0070\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x8FC */
