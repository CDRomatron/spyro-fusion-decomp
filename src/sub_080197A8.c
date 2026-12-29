s32 modulo(s32, s32);
void sub_0800027C(void *, s32, s32);
s32 getSelectedMenuButton(void *);

void sub_080196F0(u8 *arg0) {
    s32 n = *(s32 *)(arg0 + 0x2C);
    s32 base;
    s32 tmp;
    s32 v;
    u8 *q;

    if (n != 0) {
        base = *(s32 *)(arg0 + 0x28);
        if (modulo(base, n) == n - 1) {
            q = *(u8 **)arg0;
            sub_0800027C(arg0 + *(s16 *)(q + 0x38), base - n + 1, *(s32 *)(q + 0x3C));
            return;
        }
    }
    tmp = getSelectedMenuButton(arg0) + 1;
    if (tmp != getSelectedMenuButton(arg0)) {
        v = modulo(tmp, *(s32 *)(*(u8 **)(arg0 + 0x1C) + 0xC));
        q = *(u8 **)arg0;
        sub_0800027C(arg0 + *(s16 *)(q + 0x38), v, *(s32 *)(q + 0x3C));
    }
}

typedef s32 M2C_UNK;
void sub_0801974C(void *arg0)
{
  s32 temp_r4;
  s32 temp_r6;
  s32 var_r4;
  void *temp_r1;
  void *temp_r2;
  temp_r4 = *((s32 *) (((s8 *) arg0) + 0x2C));
  if (temp_r4 != 0)
  {
    temp_r6 = *((s32 *) (((s8 *) arg0) + 0x28));
    if (modulo(temp_r6, temp_r4) == 0)
    {
      temp_r2 = *((void **) (((s8 *) arg0) + 0));
      sub_0800027C(arg0 + (*((s16 *) (((s8 *) temp_r2) + 0x38))), (temp_r6 + temp_r4) - 1, *((s32 *) (((s8 *) temp_r2) + 0x3C)));
      return;
    }
  }
  var_r4 = getSelectedMenuButton(arg0) - 1;
  if (var_r4 != getSelectedMenuButton(arg0))
  {
    if (var_r4 < 0)
    {
      if (temp_r6)
      {
        var_r4 += *((s32 *) (((s8 *) (*((void **) (((s8 *) arg0) + 0x1C)))) + 0xC));
      }
      else
      {
        var_r4 += *((s32 *) (((s8 *) (*((void **) (((s8 *) arg0) + 0x1C)))) + 0xC));
      }
    }
    temp_r1 = *((void **) (((s8 *) arg0) + 0));
    sub_0800027C(arg0 + (*((s16 *) (((s8 *) temp_r1) + 0x38))), var_r4, *((s32 *) (((s8 *) temp_r1) + 0x3C)));
  }
}

void sub_080197A8(u8 *arg0) {
    u8 *q = *(u8 **)arg0;
    u8 *t = q + 0x38;
    u8 *r4 = arg0 + *(s16 *)t;
    s32 x = *(s32 *)(arg0 + 0x28);
    s32 y = *(s32 *)(*(u8 **)(arg0 + 0x1C) + 0xC);
    s32 z = *(s32 *)(arg0 + 0x2C);
    s32 v = modulo(x + z, y);
    sub_0800027C(r4, v, *(s32 *)(t + 4));
}

extern s32 D_02006F24;
extern s32 D_02006D18[];
void sub_08019198(void *, s32);

s32 sub_08019224(void) {
    if (D_02006F24 == 0) {
        sub_08019198((void *)0x02006D18, 3);
        D_02006F24 = 1;
    }
    return ((s32 *)0x02006D18)[1];
}
