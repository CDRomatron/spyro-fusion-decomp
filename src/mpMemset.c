/* identical to sub_08F78C3C (matched), with its names changed by decompdecomp */
struct VObj2;
struct PtrList2 { s32 f0; struct VObj2 **data; s32 cap; s32 count; };

void appendToMpObjectList(struct PtrList2 *l, struct VObj2 *p) {
    s32 n = l->count;
    if (n < l->cap) {
        l->data[n] = p;
        l->count = n + 1;
    }
}

s32 mpMemset(u32 arg0, u32 arg1, u32 arg2)
{
  u32 var_r2 = arg2;
  u32 var_r4 = arg1;
  u32 var_r3 = arg0;
  u32 var_r1;
  u32 old;
  if ((var_r2 > 3U) && (!(arg0 & 3)))
  {
    var_r1 = arg0;
    var_r4 &= 0xFF;
    var_r3 = (var_r4 << 8) | var_r4;
    var_r3 = var_r3 | (var_r3 << 16);
    if (var_r2 > 0xFU)
    {
      do
      {
        *((u32 *) var_r1) = var_r3;
        var_r1 += 4;
        *((u32 *) var_r1) = var_r3;
        var_r1 += 4;
        *((u32 *) var_r1) = var_r3;
        var_r1 += 4;
        *((u32 *) var_r1) = var_r3;
        var_r1 = var_r1 + 4;
        var_r2 -= 0x10;
      }
      while (var_r2 > 0xFU);
    }
    while (var_r2 > 3U)
    {
      *((u32 *) var_r1) = var_r3;
      var_r1 += 4;
      var_r2 -= 4;
    }

    var_r3 = var_r1;
  }
  for (;;)
  {
    old = var_r2;
    var_r2 -= 1;
    if (old == 0)
    {
      break;
    }
    *((u8 *) var_r3) = var_r4;
    var_r3 += 1;
  }

  return arg0;
}

void sub_08034950(void) {
    s32 i = 0;
    s32 v;
    s32 d;
    u32 region;
    v = *(vu16 *)0x04000128 & 0x80;
    if (v != 0) {
        do {
            i++;
            if (i > 0x795C) break;
            v = *(vu16 *)0x04000128 & 0x80;
        } while (v != 0);
    }
    region = (u32)sub_08034950 >> 24;
    d = 12;
    if (region != 2) {
        d = 13;
        if (region != 8) d = 4;
    }
    do { v -= d; } while (v > 0);
}

void sub_08000314(s32, s32);
void sub_08030268(u8 *a, u8 *b) {
    sub_08000314(*(s32 *)(a + 0x1BC), *(s32 *)(b + 4));
}
