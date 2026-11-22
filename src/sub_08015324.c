void sub_0800027C(void *, s32, s32);
void sub_0801B634(void *);
void sub_0801B590(void *, s32);

static inline void sUpd(u8 *o, s32 off)
{
  u8 *x;
  u8 *r;
  x = *(u8 **)(o + off);
  if (x != 0)
  {
    r = *(u8 **)x;
    sub_0800027C(x + *(s16 *)(r + 8), 3, *(s32 *)(r + 0xC));
  }
}

void sub_08015324(u8 *arg0, s32 arg1)
{
  *(s32 *)arg0 = 0x02002C58;
  sUpd(arg0, 0x18);
  sUpd(arg0, 0x1C);
  sUpd(arg0, 0x28);
  sUpd(arg0, 0x2C);
  sUpd(arg0, 0x38);
  sUpd(arg0, 0x30);
  sUpd(arg0, 0x34);
  sUpd(arg0, 0x40);
  sUpd(arg0, 0x24);
  sUpd(arg0, 0x20);
  sub_0801B634(arg0);
  sub_0801B590(arg0, arg1);
}
