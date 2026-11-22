struct Sp378
{
  s32 a;
  s32 b;
  s32 c;
  s32 d;
  u8 *e;
  s32 f;
  s32 g;
};
extern u8 *D_0200AEBC;
extern s32 sub_08038FDC(s32);
extern u8 sub_0803A020(u8 *, u8 *);
extern u8 sub_0803A9CC(u8 *, u8 *);
extern void sub_08000278(void *, s32);
u8 sub_08038D78(u8 *arg0)
{
  u8 *new_var;
  u8 r = 0;
  s32 new_var3;
  u32 i;
  s32 off;
  struct Sp378 sp;
  u8 *new_var2;
  u8 **sp1C;
  if ((D_0200AEBC[0x5E] <= 1) && (D_0200AEBC[0x5A] == 0))
  {
    i = 0;
    if (i < (*((u32 *) ((*((u8 **) (arg0 + 0x24))) + 0xA0))))
    {
      off = 0;
      do
      {
        new_var2 = *((u8 **) (arg0 + 0x20));
        r |= sub_0803A020(new_var2 + off, arg0);
        r = (u8) r;
        off += 0x48;
        i++;
      }
      while (i < (*((u32 *) ((*((u8 **) (arg0 + 0x24))) + 0xA0))));
    }
  }
  if (D_0200AEBC[0x59] != 0)
  {
    i = 0;
    if (i < (*((u32 *) (D_0200AEBC + 0x10))))
    {
      off = 0;
      do
      {
        r |= sub_0803A9CC((*((u8 **) (D_0200AEBC + 0x0C))) + off, arg0);
        r = (u8) r;
        off += 0x50;
        i++;
      }
      while (i < (*((u32 *) (D_0200AEBC + 0x10))));
    }
  }
  if (D_0200AEBC[0x5E] <= 1)
  {
    new_var = *((u8 **) (arg0 + 0x24));
    if ((*((u32 *) (new_var + 0xA0))) != 0)
    {
      s32 flag = 0;
      s32 n = *((u8 *) (*((u8 **) (arg0 + 0x24))));
      if (n != 0)
      {
        u8 *p = *((u8 **) (arg0 + 0x20));
 do { do { if (p[0x0C] != 0) { flag = 1; } p += 0x48; n--; } while (n != 0); } while (0);
      }
      new_var3 = flag;
      if ((((((*((u32 *) (D_0200AEBC + 0x58))) & 0xFFFF00) != 0x20000) && ((*((u16 *) (arg0 + 0x10))) != 0)) && (arg0[0x17] != 0)) && (new_var3 > 0))
      {
        u8 *q = *((u8 **) (D_0200AEBC + 0x2C));
        sp.a = ((*((u16 *) (q + 4))) * q[1]) * 2;
        sp.b = *((s32 *) (D_0200AEBC + 0x38));
        sp.c = *((s32 *) (D_0200AEBC + 0x4C));
        sp.d = *((s32 *) (D_0200AEBC + 0x50));
        sp.e = arg0 + 0x28;
        sp.f = *((u16 *) (D_0200AEBC + 0x76));
        *((u16 *) (D_0200AEBC + 0x76)) = sp.f + 0x100;
        sp.g = *((u16 *) (D_0200AEBC + 0x76));
        sub_08000278(&sp, *((s32 *) (D_0200AEBC + 0x6C)));
      }
    }
    if ((D_0200AEBC[0x5E] <= 1) && (D_0200AEBC[0x5A] == 0))
    {
      i = *((u32 *) ((*((u8 **) (arg0 + 0x24))) + 0xA0));
      if (i < (*((u8 *) (*((u8 **) (arg0 + 0x24))))))
      {
        off = i * 0x48;
        do
        {
          r |= sub_0803A020((*((u8 **) (arg0 + 0x20))) + off, arg0);
          r = (u8) r;
          off += 0x48;
          i++;
        }
        while (i < (*((u8 *) (*((u8 **) (arg0 + 0x24))))));
      }
    }
  }
  if ((D_0200AEBC[0x59] == 0) && ((D_0200AEBC[0x5E] == 0) || (D_0200AEBC[0x5E] == 2)))
  {
    i = 0;
    if (i < (*((u32 *) (D_0200AEBC + 0x10))))
    {
      off = 0;
      do
      {
        r |= sub_0803A9CC((*((u8 **) (D_0200AEBC + 0x0C))) + off, arg0);
        r = (u8) r;
        off += 0x50;
        i++;
      }
      while (i < (*((u32 *) (D_0200AEBC + 0x10))));
    }
  }
  if (((*((u16 *) ((*((u8 **) (D_0200AEBC + 4))) + 0x0E))) & 0x40) && ((D_0200AEBC[0x5E] == 0) || (D_0200AEBC[0x5E] == 2)))
  {
    r |= sub_08038FDC(*((s32 *) (D_0200AEBC + 0x14)));
    r = (u8) r;
  }
  if (D_0200AEBC[0x5A] == 1)
  {
    D_0200AEBC[0x5A] = 0;
  }
  return r;
}
