typedef struct 
{
  u8 pad[4];
  u8 b4;
  u8 pad5[7];
  u8 bC;
} Pad;
typedef struct 
{
  u8 pad0[0x18];
  void *p18;
  u8 x1C[8];
  void *arr[2];
  void *p2C;
  u8 *p30;
  u32 state;
  s32 mode;
} Obj;
extern Pad D_02006C04;
extern u8 D_020070C8[];
extern u8 D_0805DB98[];
u8 sub_08017C2C(Obj *);
void sub_0801B494(Obj *);
void sub_080182BC(void);
void sub_0802EB8C(Obj *);
u8 sub_0801829C(void);
s32 sub_0803658C(void);
void sub_08001F4C(void *, s32);
void sub_0802EBF0(Obj *);
void sub_0802EC3C(Obj *, s32);
void sub_080181E0(s32);
u8 sub_0802EB10(Obj *);
void sub_0801B5F8(void *);
void sub_0802E8E4(Obj *);
void sub_0802EA34(Obj *);
s32 sub_08018294(void);
s32 sub_08001D88(void *);
void sub_0802EBBC(Obj *);
void sub_08000358(u8 *);
Pad *sub_0801840C(s32);
u8 sub_08001F7C(void *, s32);
void sub_08007264(void *, s32);
u8 sub_08007348(void *, s32);
void sub_08007324(void *, s32);
void sub_08001F64(void *, s32);
inline static void Clear2(Obj *o, s32 i)
{
  sub_08001F4C(o->arr[0], i);
  sub_08001F4C(o->arr[1], i);
}

void sub_0802E61C(Obj *o)
{
  if (sub_08017C2C(o))
  {
    switch (o->state)
    {
      case 0:
        sub_080182BC();
        sub_0802EB8C(o);
        o->state = 2;
        break;

      case 2:
        if (sub_0801829C() && (sub_0803658C() == 2))
      {
        s32 i;
        for (i = 0; i < 200; i += 5)
        {
          Clear2(o, i);
          Clear2(o, i + 1);
          Clear2(o, i + 2);
          Clear2(o, i + 3);
          Clear2(o, i + 4);
        }

        sub_0802EBF0(o);
        sub_0802EC3C(o, 3);
        sub_080181E0(0x1002);
      }
      else
        if (sub_0801829C() && (sub_0803658C() != 2))
      {
        sub_0802EB10(o);
      }

      case 1:
        if (D_02006C04.bC & 2)
      {
        sub_0801B5F8(o->p18);
      }
        break;

      case 3:
        if (sub_0802EB10(o))
      {
        break;
      }
        sub_0802E8E4(o);
        sub_0802EA34(o);
        {
          u8 done = sub_08001D88(o->arr[sub_08018294()]) ^ 1;
          if (done && (D_02006C04.bC & 8))
          {
            sub_0802EBBC(o);
            sub_0802EC3C(o, 4);
          }
        }
        break;

      case 4:
      {
        u8 *p;
        if (sub_0802EB10(o))
        {
          break;
        }
        sub_0802E8E4(o);
        p = o->p30;
        if (p[0x81] == 0)
        {
          if (o->mode == 4)
          {
            sub_08000358(p);
          }
          if ((D_02006C04.bC & 2) && (p[0x80] == 0))
          {
            sub_0802EBF0(o);
            sub_0802EC3C(o, 3);
          }
        }
        else
          if (o->mode != 4)
        {
          sub_0802EBBC(o);
        }
        else
          if ((sub_0801840C(sub_08018294())->bC & 2) && (p[0x80] == 0))
        {
          sub_0802EBF0(o);
          sub_0802EC3C(o, 3);
        }
        else
          if ((sub_0801840C(0)->b4 & 8) && (sub_0801840C(1)->b4 & 8))
        {
          s32 cur = sub_08018294();
          s32 other = sub_08018294() ^ 1;
          s32 i;
          for (i = 0; i < 200; i++)
          {
            if (sub_08001F7C(o->arr[cur], i))
            {
              sub_08007264(o->p2C, i);
            }
            if (sub_08001F7C(o->arr[other], i) && (!sub_08007348(o->p2C, i)))
            {
              sub_08007324(o->p2C, i);
              sub_08001F64(D_020070C8, i);
            }
            sub_08001F4C(o->arr[cur], i);
            sub_08001F4C(o->arr[other], i);
            sub_08001F4C(o->x1C, i);
          }

          sub_0801B5F8(D_0805DB98);
        }
        break;
      }

    }

  }
  sub_0801B494(o);
}
