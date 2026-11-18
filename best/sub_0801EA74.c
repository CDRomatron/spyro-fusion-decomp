void _call_via_r1(u8 *a, s32 b);
void _call_via_r2(u8 *a, u8 b, s32 c);
s32 sub_0801D3AC(u8 *a);
void sub_0801D97C(u8 *a);
void sub_0802A224(u8 *a, u8 *b);
void sub_0802A240(u8 *a, s32 b);
void sub_0801EA74(u8 *arg0)
{
  int new_var2;
  u8 *p;
  int new_var;
  u8 *o;
  u8 *vt;
  u8 *y;
  u8 *z;
  u8 *w;
  u8 v;
  s32 m;
  p = *((u8 **) arg0);
  p += 0x190;
  _call_via_r1(arg0 + (*((s16 *) p)), *((s32 *) (p + 4)));
  o = *((u8 **) (arg0 + 0x274));
  vt = *((u8 **) o);
  new_var2 = 0x258;
  _call_via_r1(o + (*((s16 *) (vt + 0x10))), *((s32 *) (vt + 0x14)));
  sub_0801D97C(arg0);
  new_var = 0x1C0;
  y = *((u8 **) (arg0 + new_var2));
  sub_0802A240(y, sub_0801D3AC(arg0));
  if (sub_0801D3AC(arg0) > 1)
  {
    v = *((u8 *) ((*((u8 **) (arg0 + new_var))) + 0x28));
    z = *((u8 **) ((*((u8 **) (arg0 + new_var2))) + new_var));
    w = *((u8 **) (z + 0x30));
    _call_via_r2(z + (*((s16 *) (w + 0x18))), v, *((s32 *) (w + 0x1C)));
    sub_0802A224(*((u8 **) (arg0 + new_var2)), arg0 + 0x178);
    vt = *((u8 **) (*((u8 **) (arg0 + new_var2))));
    _call_via_r1((*((u8 **) (arg0 + 0x258))) + (*((s16 *) (vt + 0x10))), *((s32 *) (vt + 0x14)));
  }
  *((u8 *) (arg0 + 0x278)) = 0;
  m = 0x11;
  *((u8 *) (arg0 + 0x15C)) = *((u8 *) (arg0 + 0x15C));
  *((u8 *) (arg0 + 0x15C)) = (*((u8 *) (arg0 + 0x15C))) & (-m);
}

