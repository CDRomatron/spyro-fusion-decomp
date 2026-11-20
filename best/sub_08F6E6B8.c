struct Sp3
{
  s32 a;
  s32 b;
  s32 c;
};
u8 *sub_08F6D970(s32 a);
void sub_08F6DBD8(s32 a);
void sub_08F7180C(void *p);
s32 sub_08F72C40(s32 a, void *p);
s32 sub_08F72C44(s32 a);
s32 sub_08F73B40(void);
void sub_08F73D9C(s32 a, s32 b, s32 c);
s32 sub_08F74D00(s32 a);
void sub_08F6E6B8(u8 *arg0, s32 arg1)
{
  s32 i;
  s32 r4;
  s32 r5;
  s32 r0;
  struct Sp3 sp;
  u8 *q;
  i = (*((u16 *) sub_08F6D970(arg1))) & 0x1E0;
  if (i != 0)
  {
    goto end;
  }
  if (((*sub_08F6D970(arg1)) & 0x1C) == 0x1C)
  {
    goto end;
  }
  i = 0;
  if (i < (*((s32 *) (arg0 + 0x3C))))
  {
    loop_3:
    q = arg0 + 0x30;

    r5 = *((s32 *) ((*((u8 **) (q + 4))) + (i * 4)));
    if (sub_08F74D00(r5) == 1)
    {
      r4 = sub_08F72C44(r5);
      r0 = ((*((u32 *) sub_08F6D970(arg1))) << 0x1B) >> 0x1D;
      if (r4 == r0)
      {
        sub_08F73D9C(sub_08F73B40(), (s32) 0x0201024C, 0x100);
        sp = *((struct Sp3 *) 0x0200E4AC);
 do { sp.c = sub_08F72C40(r5, ((u8 *) (&sp)) + 0xC); sub_08F7180C(&sp); } while (0);
        goto after_loop;
      }
    }
    i++;
    if (i < (*((s32 *) (q + 0xC))))
    {
      goto loop_3;
    }
  }
  after_loop:
  sub_08F6DBD8(arg1);

  end:
  ;

  ;
}
