static inline s32 *Q(u8 *o) { return (s32 *)(o + 0x104); }
void sub_0801BA94(u8 *o)
{
  s32 i = 0;
  s32 j;
  s32 *cnt = (s32 *)(o + 0x10C);
  s32 *p6 = (s32 *)(o + 0x154);
  s32 *p4 = (s32 *)(o + 0x114);
  s32 *p5 = p4;
  s32 t3;
  do {
    t3 = p6[0];
    if (t3 == 0 && p5[0] != 0) {
      if (Q(o)[2] < Q(o)[1]) {
        (*(s32 **)Q(o))[*cnt] = i;
        *cnt += 1;
      }
      p4[0] = t3;
    }
    j = i + 1;
    t3 = p6[1];
    if (t3 == 0 && p5[1] != 0) {
      if (Q(o)[2] < Q(o)[1]) {
        (*(s32 **)Q(o))[*cnt] = j;
        *cnt += 1;
      }
      p4[1] = t3;
    }
    p6 += 2;
    p5 += 2;
    p4 += 2;
    i += 2;
  } while (i <= 0xF);
  *(s32 *)(o + 0x100) = 0;
}
