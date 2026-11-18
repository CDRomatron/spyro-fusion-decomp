struct ObjList
{
  s32 unk0;
  void *items[12];
  u8 unk34[8];
  s32 count;
};
extern u8 D_0200E42C[];
extern void sub_08F6C120(void *, void *, void *);
extern void sub_08F6C17C(void *);
extern void D_08F973AC(s32);
extern void sub_08F97294(void);
void sub_08F8F57C(s32 unused, s32 h)
{
  vu16 *p;
  u32 v;
  u16 a;
  u16 b;
  v = 0x3030;
  p = (vu16 *) 0x04000048;
  *p = v;
  v = 0x3F3F;
  *p = v;
  p++;
  v = 0xF0;
  p -= 5;
  *p = v;
  p++;
  *p = v;
  h /= 2;
  a = 0x50 - h;
  b = ((h + 0x50) << 8) | 0xA0;
  *((vu16 *) 0x04000044) = a;
  *((vu16 *) 0x04000046) = b;
  D_08F973AC(0);
  D_08F973AC(1);
  sub_08F97294();
}

void sub_08F6D814(struct ObjList *o);
void sub_08F6D7F0(struct ObjList *o);
