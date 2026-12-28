typedef struct 
{
  s32 x;
  s32 y;
} Vec;
typedef struct 
{
  u8 b0;
  u8 pad1[7];
  u8 b8;
  u8 pad9[3];
} Input;
typedef struct 
{
  s32 a0;
  s32 a4;
  s32 a8;
  s32 count;
} List;
typedef struct 
{
  s32 x;
  s32 y;
  s32 w;
  s32 h;
} Rect;
typedef struct 
{
  u8 pad[0x5C];
  s32 f5C;
  s32 f60;
  s32 f64;
  s32 f68;
  u8 f6C;
  u8 f6D;
  u8 f6E;
} Obj;
typedef struct 
{
  u8 pad0[0x10];
  u8 f10;
  u8 pad11[0x15C - 0x11];
  u32 f15C : 1;
  u8 pad160[0x168 - 0x160];
  s32 type;
  u8 pad16C[0x178 - 0x16C];
  Vec pos;
} Elem;
extern Rect D_02006988;
extern s32 D_0805F364;
void sub_0800A468(Input *, Obj *);
void sub_0800E418(List *, s32);
void sub_0800E39C(List *, List *);
Elem *sub_0800E40C(List *, s32);
List *sub_08011E44(s32);
s32 sub_0800025C(s32, s32);
void sub_08027C44(Elem *);
Vec sub_08027C34(Elem *);
void sub_0800DBAC(Elem *);
extern void sub_08001810(u8 *, u8);
void sub_0800185C(Elem *, s32);
void sub_08001874(Elem *);
void sub_08001790(Elem *, s32, s32);
void sub_0800A060(Obj *);
void sub_0800A47C(Obj *, Elem *);
void sub_0800A5D0(Obj *);
void sub_0800A4A0(Obj *, Elem *);
void sub_080288C0(Obj *);
void sub_0801B38C(List *, s32);
inline static s32 Differs(Vec v, s32 x)
{
  return v.x != x;
}

inline static Vec *GetPos(Elem *e)
{
  return &e->pos;
}

inline static s32 *GetType(Elem *e)
{
  return &e->type;
}

#define COUNT (*(volatile s32 *)&list.count)

void sub_08009C14(Obj *o)
{
  Input in;
  List list;
  Obj *new_var;
  s32 i;
  s32 cnt;
  s32 n;
  s32 first;
  Elem *last;
  List *l;
  sub_0800A468(&in, o);
  cnt = 0;
  last = NULL;
  sub_0800E418(&list, 0x80);
  sub_0800E39C(sub_08011E44(7), &list);
  sub_0800E39C(sub_08011E44(2), &list);
  sub_0800E39C(sub_08011E44(0), &list);
  i = 0;
  first = COUNT;
  l = &list;
  for (n = first; i < n; i++)
  {
    Elem *e = sub_0800E40C(l, i);
    if ((*GetType(e)) == 0)
    {
      last = e;
      if ((in.b8 & 1) || (sub_0800025C(o->f5C, 30) == 6))
      {
        sub_08027C44(last);
        o->f6E = 0;
      }
      if (Differs(sub_08027C34(last), o->f60))
      {
        Vec v = sub_08027C34(last);
        o->f60 = v.x;
      }
    }
    if ((*GetType(e)) == 2)
    {
      Elem *e2 = e;
      if (GetPos(e)->y > (D_02006988.y + D_02006988.h))
      {
        sub_0800DBAC(e);
      }
      if (in.b0 & 3)
      {
        sub_08001810(e, 1);
      }
      else
      {
        sub_08001810(e, 0);
      }
      if (o->f6E)
      {
        sub_0800185C(e, o->f60);
        if ((in.b8 & 1) || (sub_0800025C(o->f5C, 30) == 6))
        {
          sub_08001874(e2);
          if (in.b0 & 0x20)
          {
            sub_08001790(e2, -0x2F8, -0x2F8);
          }
          else
            if (in.b0 & 0x10)
          {
            sub_08001790(e2, 0x2F8, -0x2F8);
          }
          else
          {
            sub_08001790(e2, 0, -0x2F8);
          }
        }
      }
      else
      {
        sub_08001874(e2);
      }
    }
    {
    s32 t = *GetType(e);
    n = COUNT;
    if (((t == 7) && e->f10) && (!e->f15C))
    {
      if ((GetPos(e)->y >> 8) > 0x95)
      {
        s32 k;
        for (k = 0; k < n; k++, n = COUNT)
        {
          if (sub_0800E40C(l, k)->type == 0)
          {
            sub_0800A4A0(o, sub_0800E40C(l, k));
          }
        }

      }
      cnt++;
    }
    }
  }
  new_var = o;
  sub_0800A060(o);
  if ((cnt == 0) && (!new_var->f6E))
  {
    if (o->f68 == D_0805F364)
    {
      sub_0800A47C(o, last);
    }
    else
    {
      new_var->f6D = 1;
      new_var->f68++;
      sub_0800A5D0(o);
    }
  }
  else
    if ((sub_08011E44(2)->count == 0) || o->f6C)
  {
    if (!o->f6E)
    {
      if (!o->f6D)
      {
        sub_0800A4A0(o, last);
      }
    }
  }
  o->f5C++;
  sub_080288C0(o);
  sub_0801B38C(&list, 2);
}
