s32 sub_0800027C(void *a, void *b, s32 c);
void sub_0800C8FC(u8 *o, u8 **p);
void sub_0802FDA0(u8 *o, s32 a, u8 *out);
struct S1A0
{
  s32 f0;
  s32 f4;
};
inline static s32 CallObj(u8 **p, u8 *out)
{
  u8 *vt = (*p) + 0x50;
  return sub_0800027C(((u8 *) p) + (*((s16 *) vt)), out, *((s32 *) (vt + 4)));
}

void sub_0802FE38(u8 *o, u8 **p)
{
  u8 out[16];
  s32 r6;
  s32 r4;
  char new_var;
  s32 n;
  s32 flag;
  u8 *pp;
  u8 *vt;
  u8 t;
  if (((struct S1A0 *) (o + 0x1A0))->f4 == 0)
  {
    goto end;
  }
  new_var = 2;
  t = o[0x15C];
  if (((s32) (t << 27)) < 0)
  {
    goto end;
  }
  if (((s32) (t << 28)) >= 0)
  {
    goto c8fc;
  }
  {
    u8 *t1 = *((u8 **) (o + 0x1C0));
    s32 cnt = *((s32 *) (t1 + 0xC));
    u8 *arr = *((u8 **) (t1 + 8));
    u8 *elem = *((u8 **) arr);
    s32 v = *((s32 *) (arr + 4));
    s32 idx = (cnt * new_var) + v;
    s32 h = *((u16 *) idx);
    pp = ((u8 *) (*((s32 *) (elem + 4)))) + (h * 0x2C);
    r4 = *((s32 *) (pp + 0x1C));
    r6 = *((u8 *) ((*((s32 *) (pp + 0x14))) + 1));
  }
  if (r6 == 0)
  {
    goto end;
  }
  n = (0 - r6) & 3;
  if (n == 0)
  {
    goto loop4;
  }
  if (n >= 3)
  {
    goto case3;
  }
  if (n >= new_var)
  {
    goto case2;
  }
  case1:
  sub_0802FDA0(o, r4, out);

  if (((u8) CallObj(p, out)) != 0)
  {
    goto fail;
  }
  r4 += 8;
  r6 -= 1;
  case2:
  sub_0802FDA0(o, r4, out);

  if (((u8) CallObj(p, out)) != 0)
  {
    goto fail;
  }
  r4 += 8;
  r6 -= 1;
  case3:
  sub_0802FDA0(o, r4, out);

  if (((u8) CallObj(p, out)) != 0)
  {
    goto fail;
  }
  r4 += 8;
  r6 -= 1;
  if (r6 != 0)
  {
    goto loop4;
  }
  goto end;
  loop4:
  sub_0802FDA0(o, r4, out);

  if (((u8) CallObj(p, out)) != 0)
  {
    goto fail;
  }
  sub_0802FDA0(o, r4 + 8, out);
  if (((u8) CallObj(p, out)) != 0)
  {
    goto fail;
  }
  sub_0802FDA0(o, r4 + 0x10, out);
  if (((u8) CallObj(p, out)) != 0)
  {
    goto fail;
  }
  sub_0802FDA0(o, r4 + 0x18, out);
  if (((u8) CallObj(p, out)) != 0)
  {
    goto fail;
  }
  r4 += 0x20;
  r6 -= 4;
  if (r6 != 0)
  {
    goto loop4;
  }
  goto end;
  fail:
  vt = (*((u8 **) o)) + 0x60;

  sub_0800027C(o + (*((s16 *) vt)), p, *((s32 *) (vt + 4)));
  goto end;
  c8fc:
  sub_0800C8FC(o, p);

  end:
  if (((s32) (((s32) o[0x15C]) << 29)) < 0)
  {
    u8 t2 = ((u8 *) p)[0x15D];
    flag = 0;
    if (((((s32) (t2 << 31)) != 0) || (((s32) (t2 << 30)) < 0)) || (((s32) (t2 << 29)) < 0))
    {
      flag = 1;
    }
    if (flag != 0)
    {
      u8 *e = (*p) + 0x38;
      sub_0800027C(((u8 *) p) + (*((s16 *) e)), o + 0xB8, *((s32 *) (e + 4)));
    }
  }

}

