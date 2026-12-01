extern s32 sub_08036DBC(s32);
extern void sub_0801B5D0();
extern void sub_0801B668(void *);
extern s32 sub_08022F78();
extern void sub_0801B4B8(void *, s32, s32);
extern s32 sub_0801B69C();
extern s32 sub_08023344(s32, s32, s32);
extern s32 sub_080162D8(s32, void *);
extern s32 sub_0802B460(s32, s32, s32 *);
extern s32 sub_0802D51C();
extern void sub_0802D464(s32, s32 *);
extern void sub_0802D458(s32, s32);
extern s32 D_02004938;
extern s32 D_0200710C;
extern s32 D_08262DE8[];
extern s32 D_08262E00[];
extern s32 D_08262E30[];
extern s32 D_082630B8[];
typedef struct { s16 a; s16 b; u8 c; u8 d; } Tail;
typedef struct { s32 x, y; } V2;
u8 *sub_08023384(u8 *o, s32 arg1, u8 arg2)
{
  s32 sp[10];
  s32 new_var3[2];
  void *r7;
  u8 *q;
  u8 *q2;
  s16 *v;
  Tail *t;
  s32 ta, tb, tc, td;
  sub_0801B5D0();
  *((s32 *) (o + 0)) = (s32) (&D_02004938);
  *((s32 *) (o + 0x18)) = 0;
  *((s32 *) (o + 0x1C)) = 0;
  *((s32 *) (o + 0x20)) = 0;
  *((s32 *) (o + 0x24)) = 0;
  sub_0801B668(o);
  sub_08036DBC(4);
  sub_0801B4B8(o, sub_08022F78(), 1);
  new_var3[1] = sub_08036DBC(0x28);
  sub_0801B4B8(o, sub_08023344(new_var3[1], arg1, sub_0801B69C()), 1);
  r7 = &D_08262E30;
  if (arg2 != 0)
  {
    r7 = &D_082630B8;
  }
  q2 = *((u8 **) r7);
  q = (*((u8 **) (q2 + 4))) + (2 * ((*(*((u16 **) (((u8 *) r7) + 4)))) * 22));
  v = *((s16 **) (q + 0x1C));
  {
    V2 s = { v[0], v[1] };
    *(V2 *)&sp[4] = s;
  }
  new_var3[1] = sub_08036DBC(0x28);
  *((s32 *) (o + 0x18)) = sub_0802B460(new_var3[1], sub_080162D8(sub_08036DBC(0x3C), &D_08262DE8), &sp[4]);
  q2 = *((u8 **) r7);
  q = (*((u8 **) (q2 + 4))) + ((*(*((u16 **) (((u8 *) r7) + 4)))) * 0x2C);
  v = *((s16 **) (q + 0x18));
  {
    V2 s = { v[0], v[1] };
    *(V2 *)&sp[6] = s;
  }
  new_var3[1] = sub_08036DBC(0x28);
  *((s32 *) (o + 0x1C)) = sub_0802B460(new_var3[1], sub_080162D8(sub_08036DBC(0x3C), &D_08262E00), &sp[6]);
  *((u64 *) (&sp[8])) = 0;
  new_var3[1] = sub_08036DBC(0x28);
  *((s32 *) (o + 0x20)) = sub_0802B460(new_var3[1], sub_080162D8(sub_08036DBC(0x3C), r7), &sp[8]);
  t = (Tail *) (((u8 *) r7) + 0xC);
  ta = t->a;
  tb = t->b;
  tc = t->c;
  td = t->d;
  sp[0] = ta;
  sp[1] = tb;
  sp[2] = tc;
  sp[3] = td;
  sub_08036DBC(0x70);
  *((s32 *) (o + 0x24)) = sub_0802D51C();
  sub_0802D464(*((s32 *) (o + 0x24)), &sp[0]);
  if (arg2 != 0)
  {
    sub_0802D458(*((s32 *) (o + 0x24)), (s32) (&D_0200710C));
  }
  sub_0801B4B8(o, *((s32 *) (o + 0x18)), 1);
  sub_0801B4B8(o, *((s32 *) (o + 0x1C)), 1);
  sub_0801B4B8(o, *((s32 *) (o + 0x24)), 1);
  sub_0801B4B8(o, *((s32 *) (o + 0x20)), 1);
  return o;
}
