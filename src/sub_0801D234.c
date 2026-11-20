extern void sub_080302B4(u8 *a, u8 *b, s32 c);
extern void sub_0802B0DC(s32 a, s32 b, s32 c);
extern u8 *sub_0801D4DC(u8 *o, s32 n);
void sub_0801D234(u8 *o)
{
  u8 *p;
  u8 *q;
  s32 v;
  s32 limit;
  s32 *pa;
  s32 *pb;
  limit = *((s32 *) (o + 0x1E4));
  if (limit != 9)
  {
    p = NULL;
    q = *((u8 **) (o + 0x1F0));
    v = *((s32 *) q);
    limit = 0x3E7;
    pa = (s32 *) (o + 0x1C0);
    pb = (s32 *) (o + 0x254);
    while (v != limit)
    {
      if (v == 1)
      {
        p = q;
        break;
      }
      q += 0x28;
      v = *((s32 *) q);
      limit = 0x3E7;
    }

    sub_080302B4(o, p + 8, 0);
    sub_0802B0DC(*pa, 0x082D1CDC, 0);
    *pb = *((s32 *) (sub_0801D4DC(o, 0xA) + 0x24));
    if ((*pb) == 0x080E8678)
    {
      *pb = 0;
    }
    *((s32 *) (o + 0x1E4)) = 9;
  }
}

