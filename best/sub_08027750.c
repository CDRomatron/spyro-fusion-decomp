typedef struct 
{
  u8 b;
  u8 pad[3];
  s32 f4;
  s32 f8;
} Sub;
typedef struct 
{
  u8 p0[0x250];
  s32 flag;
  u8 p254[4];
  u8 buf[0x78];
  s32 a2[9];
  s32 a1[6];
} Obj;
void sub_0802B00C(void *, s32);
void sub_0802B0DC(void *, s32, s32);
void sub_0802B1D4(void *, s32);
void sub_08027750(Obj *o, u8 *key)
{
  s32 r2;
  s32 r7;
  s32 r6;
  s32 r8;
  s32 t;
  s32 r3;
  s32 b;
  s32 v;
  s32 idx = -1;
  v = ((Sub *) (((u8 *) o) + 0x1EC))->f8;
  if (v == o->a1[0])
  {
    idx = 0;
  }
  else
  {
    s32 i = 0;
    loop:
    i++;

    if (i > 5)
    {
      goto doneloop;
    }
    v = ((Sub *) (((u8 *) o) + 0x1EC))->f8;
    if (v != o->a1[i])
    {
      goto loop;
    }
    idx = i;
  }
  doneloop:
  if (idx == 5)
  {
    return;
  }

  r3 = ((Sub *) (((u8 *) o) + 0x1EC))->f4;
  b = ((Sub *) (((u8 *) o) + 0x1EC))->b;
  r2 = -1;
  r7 = 0;
  r6 = r2;
  r8 = 2;
  if ((*key) & 0x20)
  {
    if ((idx == 1) || (idx == 3))
    {
      r6 = 1;
    }
    else
    {
      r2 = 3;
    }
  }
  else
    if ((*key) & 0x10)
  {
 do { if ((idx == 2) || (idx == 4)) { r6 = 2; } else { r2 = 4; } } while (0);
  }
  else
  {
    if (idx == 2)
    {
      goto case2;
    }
    if (idx > 2)
    {
      goto big;
    }
    if (idx == 1)
    {
      goto case1;
    }
    goto common;
    big:
    if ((idx <= 4) && (r3 != 1))
    {
      r8 = 1;
    }

    goto common;
    case2:
    r2 = 4;

    r7 = 1;
    goto dispatch_end;
    case1:
    r2 = 3;

    r7 = 1;
    goto dispatch_end;
    common:
    r6 = 0;

  }
  dispatch_end:
  if (r2 != (-1))
  {
    sub_0802B0DC(((u8 *) o) + 0x1EC, o->a1[r2], r7);
    sub_0802B0DC(o->buf, o->a2[r2], r7);
  }

  if (r8 != 2)
  {
    sub_0802B00C(((u8 *) o) + 0x1EC, r8);
    sub_0802B00C(o->buf, r8);
  }
  if ((b != 0) && (r6 != (-1)))
  {
    sub_0802B0DC(((u8 *) o) + 0x1EC, o->a1[r6], 0);
    sub_0802B0DC(o->buf, o->a2[r6], 0);
  }
  if (o->flag != 0)
  {
    sub_0802B1D4(o->buf, 0x08289EFC);
    return;
  }
  sub_0802B1D4(o->buf, 0x08289E24);
}
