extern void sub_080076D4(s32, s32);
extern s32 sub_08029C8C(void);
extern void sub_08029B0C(s32, s32, s32);
void sub_08008180(u8 *arg0)
{
  u8 *p = arg0 + 0xE8;
  s32 n = *((s32 *) p);
  s32 a;
  s32 b;
  s32 v;
  if (n > 0)
  {
    u8 *flag;
    if ((*flag) != 0)
    {
      v = *((s32 *) ((*((s32 *) (arg0 + 0x5C))) + ((*((s32 *) (arg0 + 0x44))) * 4)));
    }
    else
    {
      s32 off;
      a = (*((s32 *) (arg0 + 0xEC))) - (*((s32 *) (arg0 + 0xF4)));
      b = *((s32 *) (arg0 + 0xF0));
      b = n - b;
      off = ((b * 3) + a) * 4;
      {
        u8 *tbl = arg0 + 0x74;
        v = *((s32 *) (tbl + off));
      }
    }
    sub_080076D4(v, 0);
    *((s32 *) (arg0 + 0xE8)) = (n = (*((s32 *) (arg0 + 0xE8))) - 1);
    if ((*flag) != 0)
    {
      v = *((s32 *) ((*((s32 *) (arg0 + 0x5C))) + ((*((s32 *) (arg0 + 0x44))) * 4)));
    }
    else
    {
      s32 off;
      a = (*((s32 *) (arg0 + 0xEC))) - (*((s32 *) (arg0 + 0xF4)));
      b = n - (*((s32 *) (arg0 + 0xF0)));
      off = ((b * 3) + a) * 4;
      {
        u8 *tbl = arg0 + 0x74;
        v = *((s32 *) (tbl + off));
      }
      flag = p - 0xB0;
    }
    sub_080076D4(v, 1);
    sub_08029B0C(sub_08029C8C(), 0x080E8684, 0x100);
  }
}

