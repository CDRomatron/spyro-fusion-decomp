typedef struct 
{
  s32 a;
  s32 b;
} Pair;
typedef struct 
{
  s32 pad;
  Pair p;
} Ctr;
s32 getTextLabelPosition(s32);
void sub_0802D17C(u8 *, Pair *);
void sub_08015B7C(u8 *o)
{
  Ctr **new_var;
  Ctr *c;
  Pair *q;
  Pair v;
  c = *((Ctr **) (o + 0x18));
  v = c->p;
  v.b -= 1;
  c->p = v;
  c = *(new_var = (Ctr **) (o + 0x1C));
  v = c->p;
  v.b -= 1;
  c->p = v;
  q = (Pair *) getTextLabelPosition(*((s32 *) (o + 0x28)));
  v = *q;
  v.b -= 1;
  sub_0802D17C(*((u8 **) (o + 0x28)), &v);
  *((s32 *) (o + 0x44)) -= 1;
}

void sub_08015B20(u8 *o);
