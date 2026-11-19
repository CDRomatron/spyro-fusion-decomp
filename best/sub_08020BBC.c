extern void *D_030028FC;
extern u8 D_03002900[];
extern void sub_08F75A60(void);
void sub_08F758AC(void);
extern s32 sub_08000278(void *, s32);
void sub_08020C18(u8 *o);
extern void sub_0802B3F4(void *);
extern void sub_0802FC68(void *);
extern s32 sub_0801D3AC(void *);
void sub_08020BBC(u8 *o)
{
  u8 *p;
  void **vt;
  u8 *new_var;
  if (o[0x291])
  {
    sub_0802B3F4(o + 0x260);
  }
  new_var = *((u8 **) (o + 0x258));
  p = new_var;
  vt = *((void **) p);
  sub_08000278(p + (*((s16 *) (((u8 *) vt) + 0x18))), *((s32 *) (((u8 *) vt) + 0x1C)));
  if (sub_0801D3AC(o) > 1)
  {
    p = *((u8 **) (o + 0x25C));
    vt = *((void **) p);
    sub_08000278(p + (*((s16 *) (((u8 *) vt) + 0x18))), *((s32 *) (((u8 *) vt) + 0x1C)));
  }
  sub_0802FC68(o);
}

extern void sub_08029B0C(s32, s32, s32);
extern u8 sub_0801D0CC(void *);
extern s32 sub_08029C8C(void);
extern u8 D_080E88AC[];
u8 sub_08020B78(u8 *o, u8 *p);
