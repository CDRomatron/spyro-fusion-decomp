extern s32 sub_08F74D00(void *);
extern u8 *sub_08F6D970(void *);
extern void sub_08F6D9FC(void *, void *);
extern u8 *sub_08F71C64(void *);
extern void sub_08F71C68(void *, void *);
extern void sub_08F71D2C(void *, void *);
extern void sub_08F72D48(void *, void *);
typedef void (*Fn)(void *, void *, s32);
struct X
{
  u8 pad[0x30];
  s16 off30;
  s16 pad32;
  Fn fn;
};
inline int inline_fn(int arg0, u8 arg1)
{
  return arg0 & arg1;
}

void sub_08F6E410(s32 unused, void *a, void *b)
{
  char new_var2;
  s32 y;
  s32 x = sub_08F74D00(a);
  struct X *new_var;
  switch (x)
  {
    case 2:
      if ((sub_08F74D00(b) == 2) && (((u32) a) < ((u32) b)))
    {
      sub_08F6D9FC(a, b);
    }
      break;

    case 1:
      y = sub_08F74D00(b);
      if (y != 2)
    {
      break;
    }
      if ((((char) y) & (*sub_08F6D970(b))) != 0)
    {
      break;
    }
      new_var2 = x & (*sub_08F6D970(b));
      if (new_var2 != 0)
    {
      break;
    }
      sub_08F72D48(a, b);
      break;

    case 4:
      if (!(1 & (*sub_08F71C64(a))))
    {
      y = sub_08F74D00(b);
      if (y == 1)
      {
        goto do1;
      }
      if (y != 2)
      {
        break;
      }
      if ((y & (*sub_08F6D970(b))) != 0)
      {
        break;
      }
      x = inline_fn(1, *sub_08F6D970(b));
      if (x == 0)
      {
        sub_08F71C68(a, b);
      }
      break;
      do1:
      sub_08F71D2C(a, b);

    }
      break;

    case 3:
      y = sub_08F74D00(b);
      if (y != 2)
    {
      break;
    }
      new_var = *((struct X **) a);
      if ((y & (*sub_08F6D970(b))) != 0)
    {
      break;
    }
      if ((1 & (*sub_08F6D970(b))) != 0)
    {
      break;
    }
    {
      struct X *st = new_var;
      Fn fn = st->fn;
      fn(((u8 *) a) + st->off30, b, (s32) fn);
    }
      break;

  }

}

