typedef struct 
{
  u8 b;
} __attribute__((packed)) Byte1;
struct VtEntry18
{
  s16 delta;
  s16 idx;
  void (*fn)(void *, s32);
};
struct VObj18
{
  struct VtEntry18 *vt;
};
extern void sub_08034D08(s32);
extern void sub_08029BE0(void);
extern void sub_0800027C(void *, s32, void *);
extern s16 sub_08007198(void);
extern s16 sub_08014848(void);
extern s32 *sub_08014BB8(void);
extern void sub_08014BC0(void);
extern s32 sub_08014F20(void);
extern void sub_08018F98(void);
extern s32 sub_080191F4(void);
extern void sub_0801A31C(void *, s32);
extern void sub_0801A33C(void *, s32, s32, s32, void *, Byte1);
extern void sub_080226D4(s32, s32);
extern void sub_08029C8C(void);
extern void sub_0803B2F8(s32 *, void *, s32);
void sub_08012F5C(u8 *o, s32 arg1, s32 arg2)
{
  u8 b[0xA0];
  Byte1 flag;
  int new_var;
  struct VObj18 *v;
  sub_08034D08(8);
  v = *((struct VObj18 **) (o + 0x10));
  if (v != 0)
  {
    struct VtEntry18 *vt = v->vt;
    sub_0800027C(((u8 *) v) + vt[1].delta, 3, vt[1].fn);
    *((s32 *) (o + 0x10)) = 0;
  }
  v = *((struct VObj18 **) (o + 0xC));
  new_var = 1;
  if (v != 0)
  {
    struct VtEntry18 *vt = v->vt;
    sub_0800027C(((u8 *) v) + vt[new_var].delta, 3, vt[new_var].fn);
    *((s32 *) (o + 0xC)) = 0;
  }
  *((s32 *) (b + 0x18)) = 0;
  sub_0803B2F8((s32 *) (b + 0x18), b, 0x05000006);
  *((s32 *) (b + 8)) = 0x0805DD30;
  sub_08014F20();
  *((s16 *) (b + 0xC)) = sub_08014848();
  sub_08014F20();
  *((s16 *) (b + 0x12)) = *((s32 *) (((u8 *) sub_08014BB8()) + 4));
  sub_08014F20();
  *((s16 *) (b + 0x10)) = *sub_08014BB8();
  sub_08014F20();
  sub_08014BC0();
  *((s16 *) (b + 0x14)) = sub_08007198();
  *((u8 *) (b + 0x16)) = 2;
  sub_08014F20();
  sub_08014848();
  {
    s32 t = sub_080191F4();
    sub_080226D4(t, sub_08014F20());
  }
  sub_08018F98();
  sub_08029C8C();
  sub_08029BE0();
  sub_0801A33C(b + 0x1C, arg1, arg2, 0x080DD3F8, b, (flag.b = new_var, flag));
  sub_0801A31C(b + 0x1C, 2);
}

