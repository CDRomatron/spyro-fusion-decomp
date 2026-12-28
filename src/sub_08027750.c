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
#define SUB(o) ((Sub *) (((u8 *) (o)) + 0x1EC))
void sub_0802B00C(void *, s32);
void sub_0802B0DC(void *, s32, s32);
void sub_0802B1D4(void *, s32);
void sub_08027750(Obj *o, u8 *key)
{
  s32 r2;
  s32 r7;
  s32 r6;
  s32 r8;
  s32 r3;
  s32 b;
  s32 idx = -1;
  s32 i;
  s32 temp;
  for (i = 0; i < 6; i++)
  {
    s32 v = SUB(o)->f8;
    temp = o->a1[i];
    if (v == temp)
    {
      idx = i;
      break;
    }
  }
  if (idx == 5)
    return;

  r3 = SUB(o)->f4;
  b = SUB(o)->b;
  r2 = -1;
  r7 = 0;
  r6 = r2;
  r8 = 2;
  if ((*key) & 0x20)
  {
    do { if ((idx == 1) || (idx == 3))
      r6 = 1;
    else
      r2 = 3; } while (0);
  }
  else if ((*key) & 0x10)
  {
    if ((idx == 2) || (idx == 4))
      r6 = 2;
    else
      r2 = 4;
  }
  else
  {
    if (idx == 2)
      goto case2;
    if (idx > 2)
      goto big;
    if (idx == 1)
      goto case1;
    goto common;
  big:
    if ((idx <= 4) && (r3 != 1))
      r8 = 1;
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
    sub_0802B0DC(SUB(o), o->a1[r2], r7);
    sub_0802B0DC(o->buf, o->a2[r2], r7);
  }
  if (r8 != 2)
  {
    sub_0802B00C(SUB(o), r8);
    sub_0802B00C(o->buf, r8);
  }
  if ((b != 0) && (r6 != (-1)))
  {
    sub_0802B0DC(SUB(o), o->a1[r6], 0);
    sub_0802B0DC(o->buf, o->a2[r6], 0);
  }
  if (o->flag != 0)
  {
    sub_0802B1D4(o->buf, 0x08289EFC);
    return;
  }
  sub_0802B1D4(o->buf, 0x08289E24);
}
