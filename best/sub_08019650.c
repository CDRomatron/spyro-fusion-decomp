void sub_0800027C(void *a, s32 b, void *c);
void *sub_08019804(void *o);
s32 sub_0801980C(void *o);
void *sub_0802D174(void *e);
void sub_08019650(u8 *arg0, unsigned int arg1)
{
  s32 var4 = arg1;
  u8 *new_var;
  u8 *e;
  u8 *h;
  if (var4 >= (*((s32 *) (((u8 *) sub_08019804(arg0)) + 0xC))))
  {
    var4 = (*((s32 *) (((u8 *) sub_08019804(arg0)) + 0xC))) - 1;
  }
  e = (*((u8 ***) ((*((u8 **) (arg0 + 0x1C))) + 4)))[sub_0801980C(arg0)];
  h = *((u8 **) e);
  sub_0800027C(e + (*((s16 *) (h + 0x30))), 0, *((void **) (h + 0x34)));
  *((s32 *) (arg0 + 0x28)) = var4;
  new_var = (*((u8 ***) ((*((u8 **) (arg0 + 0x1C))) + 4)))[sub_0801980C(arg0)];
  e = new_var;
  h = *((u8 **) e);
  sub_0800027C(e + (*((s16 *) (h + 0x30))), 1, *((void **) (h + 0x34)));
  if ((*((s32 *) (arg0 + 0x30))) != 0)
  {
    u8 *p4 = sub_08019804(arg0);
    u8 *r = sub_0802D174((*((u8 ***) (p4 + 4)))[sub_0801980C(arg0)]);
    u8 *o30 = *((u8 **) (arg0 + 0x30));
    s32 a = (*((s32 *) r)) + (*((s32 *) (o30 + 8)));
    s32 b = (*((s32 *) (r + 4))) + (*((s32 *) (0xC + o30)));
    *((s32 *) ((*((u8 **) (arg0 + 0x20))) + 4)) = a;
    *((s32 *) ((*((u8 **) (arg0 + 0x20))) + 8)) = b;
  }
}

