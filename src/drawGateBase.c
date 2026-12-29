s32 sub_08035980(u8 *o);
extern u8 D_02006610[];
void sub_0800027C(void *, s32, s32);
void sub_0801FA3C(void *);
void sub_080304D0(void *, s32);
void sub_08035840(u8 *o, s32 a);
extern u8 D_082E6714[];
extern u8 D_082E672C[];
extern u8 D_082E6744[];
extern u8 D_082E675C[];
extern u8 D_082E6774[];
u8 *sub_080357F0(s32 n);
void sub_08000278(void *, s32);
void drawLevelObject(void *);
void drawGateBase(u8 *o)
{
  void *p;
  void *v;
  p = *((void **) (o + 0x1F8));
  if ((p != NULL) && (o[0x1F0] != 0))
  {
    v = *((void **) p);
    sub_08000278(p + ((s16 *) v)[0xC], *((s32 *) (((u8 *) v) + 0x1C)));
  }
  p = *((void **) (o + 0x1F4));
  if ((p != NULL) && ((*((u8 *) (((u8 *) p) + 0x10))) != 0))
  {
    v = *((void **) p);
    if (1)
    {
      sub_08000278(p + ((s16 *) v)[0xC], *((s32 *) (((u8 *) v) + 0x1C)));
    }
  }
  drawLevelObject(o);
}

