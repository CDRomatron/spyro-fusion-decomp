void sub_0802A240(void *, s32);
s32 getPlayerHealth(void *);
void _call_via_r1();
void sub_0802A224(void *, void *);
void _call_via_r2();
void sub_0801D97C(void *);
void sub_0801DB18(u8 *o)
{
  int new_var;
  u8 *a;
  u8 *b;
  u8 *c;
  u8 *e;
  u8 *f;
  u8 *h;
  u8 k;
  new_var = 0x1C0;
  a = *((u8 **) (o + 0x258));
  sub_0802A240(a, getPlayerHealth(o));
  if (getPlayerHealth(o) > 1)
  {
    e = *((u8 **) (o + new_var));
    k = *((u8 *) (e + 0x28));
    b = *((u8 **) ((*((u8 **) (o + 0x258))) + 0x1C0));
    c = *((u8 **) (b + 0x30));
    _call_via_r2(b + (*((s16 *) (c + 0x18))), k, *((s32 *) (c + 0x1C)));
    sub_0802A224(*((u8 **) (o + 0x258)), o + 0x178);
    f = *((u8 **) (*((u8 **) (o + 0x258))));
    _call_via_r1((*((u8 **) (o + 0x258))) + (*((s16 *) (f + 0x10))), *((void **) (f + 0x14)));
  }
  if ((*((s32 *) (o + 0x25C))) != 0)
  {
    h = (*((u8 **) o)) + 0x198;
    _call_via_r1(o + (*((s16 *) h)), *((void **) (h + 4)));
  }
  sub_0801D97C(o);
}
