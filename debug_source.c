
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
extern u8 *D_801BBE20;
extern u8 *D_801BBE04;
extern u8 *D_801BBE08;
extern u8 *D_801BB8A0;
extern u8 D_801A0000;
void func_8019BA98(void)
{
  s32 unused[2];
  u8 *src = D_801BBE20;
  u8 *flags = D_801BBE04;
  s32 f = *((u16 *) (flags + 0x4A));
  u8 *base;
  s32 v;
  s32 a = *((u16 *) (src + 2));
  a |= (*((u16 *) (src + 4))) << 16;
  if (f & 0x8000)
  {
    base = D_801BB8A0;
    base += *((s32 *) (base + 0x1C));
  }
  else
  {
    base = &D_801A0000;
  }
  switch ((f & 0x7000) >> 12)
  {
    case 1:
      *((s32 *) (D_801BBE08 + 0xB8)) = a + ((s32) base);
      break;

    case 2:
      *((s32 *) (D_801BBE08 + 0xD4)) = a + ((s32) base);
      v = (*((s16 *) (D_801BBE20 + 6))) << 7;
      *((s32 *) (D_801BBE08 + 0xD8)) = (*((volatile s32 *) (D_801BBE08 + 0xD4))) + ((*((s8 *) (D_801BBE04 + 0x41))) * v);
      *((s32 *) (D_801BBE08 + 0xDC)) = v;
      break;

    default:
      v = a + ((s32) base);
      *((s32 *) (D_801BBE08 + 0x74)) = v;
      *((s32 *) (D_801BBE08 + 0x70)) = v;
      break;

  }

  D_801BBE20 += 8;
}
