extern s32 getRandomNumber(void);
extern s32 modulo(s32, s32);
extern void sub_08009778(u8 *, s32);
extern u32 D_0803C82C[];
void sub_08002C60(u8 *o)
{
  s32 v = 1;
  if ((*((s32 *) (o + 0x29C))) == 1)
  {
    switch (*((s32 *) (o + 0x2A0)))
    {
      case 0:
        v = modulo(getRandomNumber(), D_0803C82C[*((s32 *) (o + 0x2A0))]) + ((unsigned long long) 0xB);
        break;

      case 1:
        v = modulo(getRandomNumber(), D_0803C82C[*((s32 *) (o + 0x2A0))]) + 0x11;
        break;

      case 2:
        v = modulo(getRandomNumber(), D_0803C82C[*((s32 *) (o + 0x2A0))]) + 2;
        break;

      case 3:
        v = 0x16;
        break;

    }

  }
  sub_08009778(o, v);
}

