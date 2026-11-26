typedef void (*DrawFn)(s32, void *, u16, s32);
typedef struct 
{
  u8 *data;
  s32 info;
} Entry;
void sub_08039638(u8 *, u8 *, void *);
s32 sub_0803B308(s32, u16);
extern u8 *D_0200AEBC;
inline s32 inline_fn(s32 *arg0)
{
  return *arg0;
}

s32 sub_08038FDC(u8 *o)
{
  s32 *pidx = (s32 *) (o + 0x798);
  s32 idx = inline_fn(pidx);
  s32 none = -1;
  if (idx != none)
  {
    Entry *e = (Entry *) ((*((u8 **) ((*((u8 **) o)) + 0x14))) + (idx * 8));
    if (e->info < 0)
    {
      s32 size = e->info & 0x1FFFFFFF;
      s32 *pos = (s32 *) (o + 0x79C);
      if (inline_fn(pos) < size)
      {
        s32 t = sub_0803B308(0xA00000, inline_fn((u16 *) ((*((u8 **) (D_0200AEBC + 0x2C))) + 4)));
        s32 *pw = (s32 *) (o + 0x7A0);
        s32 w = inline_fn(pw);
        s32 sh = w >> 3;
        u8 *data = e->data;
        if ((data[size + sh] >> (w & 7)) & 1)
        {
          u8 *buf;
          sub_08039638(o + 4, data + inline_fn(pos), buf = o + 0x494);
          (*((DrawFn *) (o + 0x794)))(inline_fn((s32 *) (D_0200AEBC + 0x38)), buf, inline_fn((u16 *) ((*((u8 **) (D_0200AEBC + 0x2C))) + 4)), t);
          *((u16 *) (D_0200AEBC + 0x76)) += 0x100;
          *pos += 0x21;
          *pw += 1;
          return 1;
        }
        *pw = w + 1;
        return 0;
      }
    }
    *pidx = none;
  }
  return 0;
}

