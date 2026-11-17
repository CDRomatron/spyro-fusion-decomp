typedef struct 
{
  u8 a : 1;
  u8 b : 1;
  u8 c : 1;
  u8 d : 1;
  u8 e : 1;
  u8 f : 3;
} Bits5;
extern s32 D_020071FC;
extern u8 D_080E8720[];
extern u8 D_082E6624[];
extern u8 D_082E663C[];
extern u8 D_082E6654[];
extern u8 D_082E666C[];
extern u8 D_082E669C[];
extern u8 D_082E66B4[];
extern u8 D_082E6804[];
extern u8 D_082E681C[];
extern u8 D_082E6834[];
extern u8 D_082E684C[];
extern u8 D_082E68C4[];
extern s32 sub_08029C8C(void);
extern void sub_08029B0C(s32, void *, s32);
extern void sub_0802B0DC(s32, void *, s32);
extern void sub_08035678(void *);
typedef struct 
{
  u8 pad[0x1FC];
  u8 *items[5];
  s32 cnt;
  s32 idx;
} Obj;
inline static void Update(u8 *o, s32 off)
{
  u8 *x = *((u8 **) (o + off));
  u8 *y = *((u8 **) x);
  ((void (*)(u8 *)) (*((s32 *) (y + 0x14))))(x + (*((s16 *) (y + 0x10))));
}

void sub_080026DC(u8 *o)
{
  Obj *new_var;
  s32 *cnt;
  s32 c;
  Update(o, 0x1FC);
  Update(o, 0x200);
  Update(o, 0x204);
  Update(o, 0x208);
  Update(o, 0x20C);
  cnt = (s32 *) (o + 0x210);
  if ((*cnt) > 0)
  {
    if ((D_020071FC & 7) == 0)
    {
      *cnt = (*cnt) - 1;
    }
    c = *cnt;
    new_var = (Obj *) o;
    if (c == 0)
    {
      u8 *p;
      s32 tgt;
      s32 idx;
      sub_08029B0C(sub_08029C8C(), D_080E8720, 0x100);
      idx = ((Obj *) o)->idx;
      tgt = *((s32 *) (((Obj *) o)->items[idx] + 0x1C0));
      p = 0;
      switch (idx)
      {
        case 0:
          p = D_082E68C4;
          break;

        case 1:
          p = D_082E6804;
          break;

        case 2:
          p = D_082E681C;
          break;

        case 3:
          p = D_082E6834;
          break;

        case 4:
          p = D_082E684C;
          break;

      }

      sub_0802B0DC(tgt, p, 0);
      if ((*((u8 *) (o + 0x1EC))) != 0)
      {
        sub_0802B0DC(*((s32 *) (o + 0x1C0)), D_082E6624, 0);
      }
    }
    else
    {
      s32 idx;
      s32 tgt;
      s32 flag;
      u8 *p;
      idx = new_var->idx;
      tgt = *((s32 *) (((Obj *) o)->items[idx] + 0x1C0));
      flag = 0;
      if ((c & 1) == 0)
      {
        flag = 1;
      }
      p = 0;
      switch (idx)
      {
        case 0:
          p = (flag) ? (D_082E68C4) : (D_082E663C);
          break;

        case 1:
          p = (flag) ? (D_082E6804) : (D_082E6654);
          break;

        case 2:
          p = (flag) ? (D_082E681C) : (D_082E666C);
          break;

        case 3:
          p = (flag) ? (D_082E6834) : (D_082E669C);
          break;

        case 4:
          p = (flag) ? (D_082E684C) : (D_082E66B4);
          break;

      }

      sub_0802B0DC(tgt, p, 0);
    }
  }
  sub_08035678(o);
  ((Bits5 *) (0x15C + o))->e = 0;
}

