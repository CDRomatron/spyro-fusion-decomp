typedef struct 
{
  s16 delta;
  s16 pad;
  void (*fn)(void *, s32);
} VEntry;
typedef struct 
{
  VEntry *vt;
  u8 pad04[0x38 - 0x04];
  s32 f38;
  u8 *buf;
  s32 len;
} Obj16420;
extern u8 D_0805DBF8[];
u8 *sub_08014F20(void);
u8 *sub_08016528(void *a);
void *sub_0801980C(Obj16420 *o);
void *sub_08019808(Obj16420 *o);
void *sub_080197FC(Obj16420 *o);
void sub_0801B5F8(void *a);
void sub_0802D18C(void *a, s32 b);
void sub_080165F4(Obj16420 *o);
void sub_080165B4(Obj16420 *o);
void sub_0801657C(Obj16420 *o);
void sub_08016538(Obj16420 *o);
void sub_08016420(Obj16420 *o, u8 *keys)
{
  u8 *p;
  if ((*keys) & 1)
  {
    if ((*sub_08016528(sub_0801980C(o))) == 0x82)
    {
      sub_08014F20()[o->len] = 0;
      sub_0801B5F8(D_0805DBF8);
    }
    else
      if ((*o).len <= 9)
    {
      p = sub_08014F20();
      p[o->len] = *sub_08016528(sub_0801980C(o));
      o->buf[o->len++] = *sub_08016528(sub_0801980C(o));
      sub_0802D18C(sub_08019808(o), o->f38);
      if (o->len == 10)
      {
        o->vt[7].fn(((u8 *) o) + o->vt[7].delta, 0x1F);
      }
    }
  }
  if ((*keys) & 2)
  {
    if (o->len != 0)
    {
      o->len--;
      o->buf[o->len] = '-';
      sub_0802D18C(sub_08019808(o), o->f38);
    }
    else
    {
      sub_0801B5F8(sub_080197FC(o));
    }
  }
  if ((*keys) & 0x40)
  {
    sub_080165F4(o);
  }
  if ((*keys) & 0x80)
  {
    sub_080165B4(o);
  }
  if ((*keys) & 0x20)
  {
    sub_0801657C(o);
  }
  if ((*keys) & 0x10)
  {
    sub_08016538(o);
  }
}

