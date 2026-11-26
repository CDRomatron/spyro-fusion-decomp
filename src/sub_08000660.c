typedef struct 
{
  s32 a;
  s32 b;
} Pair;
typedef struct 
{
  u8 pad00[0x3C];
  s32 cnt[2];
  s32 items[2][5];
  u8 *unk6C;
  s32 unk70;
  s32 unk74;
  u8 pad78[8];
  u8 unk80;
  volatile u8 unk81;
} Obj;
extern s32 D_02000F70;
extern s32 D_0200716C;
extern s32 D_0803C7BC;
extern s32 D_080D2CDC;
void sub_08000278(void *, s32);
void sub_08007608(s32);
s32 *sub_08007664(s32);
void sub_0801B470(void *);
s32 sub_08018294(void);
s32 sub_08032E98(s32);
s32 sub_0800C34C(void *, s32);
void sub_0800C0CC(void *, s32, void *, s32);
void sub_08007540(s32);
void sub_0802D26C(void *, s32, void *, s32);
void sub_0802D1B0(void *);
void sub_08000660(Obj *o)
{
  u8 buf[0x128];
  Pair pair;
  Pair sz;
  u8 *q;
  s32 i;
  s32 j;
  s32 v;
  s32 t;
  s32 r;
  s32 n;
  if (o->unk81 != 0)
  {
    if (o->unk80 != 0)
    {
      sub_08007608(o->items[o->unk74][o->unk70]);
      v = sub_08032E98(*sub_08007664(o->items[o->unk74][o->unk70]));
      pair = *((Pair *) (&D_0803C7BC));
      t = sub_0800C34C(&D_0200716C, v);
      pair.a -= t / 2;
      sub_0800C0CC(&D_0200716C, v, &pair, 0);
    }
    else
    {
      sub_0801B470(o);
    }
    for (i = 0; i <= 1; i++)
    {
      for (j = 0; j < o->cnt[i]; j++)
      {
        sub_08007540(o->items[i][j]);
      }
    }
    q = o->unk6C;
    sub_08000278(q + (*((s16 *) ((*((u8 **) q)) + 0x18))), *((s32 *) ((*((u8 **) q)) + 0x1C)));
    return;
  }
  if (sub_08018294() != 0)
    n = 0x24;
  else
    n = 0x78;
  {
    Pair z = {0, 0};
    z.b = n;
    sz = z;
  }
  r = sub_08032E98((s32) (&D_080D2CDC));
  sub_0802D26C(buf, r, &sz, (s32) (&D_0200716C));
  sub_0802D1B0(buf);
  sub_0801B470(o);
  *((void **) buf) = (void *) 0x02000F70;
}
