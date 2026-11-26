typedef struct 
{
  u8 b;
} __attribute__((packed)) Byte1;
typedef struct 
{
  s32 x;
  s32 y;
} Vec2i;
extern s32 sub_08001F7C(s32, s32);
extern s32 sub_08036DBC(s32);
extern s32 sub_0800772C(s32, s32, s32, s32, Byte1, s32 *);
extern s32 sub_080162D8(s32, s32);
extern s32 sub_0802B460(s32, s32, s32);
extern s32 D_0805F898[];
extern s32 D_082E1F48[];
extern s32 D_0803CACC[];
void sub_08000358(u8 *o)
{
  u8 *sp10;
  u8 *sp14;
  s32 sp18;
  s32 i;
  s32 j;
  s32 k;
  s32 off;
  s32 pos;
  s32 t;
  s32 *pcnt;
  s32 *q;
  Byte1 one;
  s32 a;
  i = 0;
  sp10 = o + 0x3C;
  outer:
  {
    Vec2i v = {0, 0};
    v.x = (i != 0) ? (0xC0) : (0x30);
    v.y = (i != 0) ? (0x78) : (0x24);
    t = i * 4;
    q = (s32 *) (sp10 + t);
    *q = 0;
    j = 0;
    off = t;
    sp18 = i + 1;
    sp14 = o + 0x81;
    pcnt = q;
    k = 0;
    pos = (off + i) * 4;
    one.b = 1;
    inner:
    if (sub_08001F7C(*((s32 *) ((*((s32 *) (o + 0x38))) + off)), j) << 0x18)
    {
      *((s32 *) (((o + 0x44) - (-((*pcnt) * 4))) + pos)) = sub_0800772C(sub_08036DBC(0x3C), ((s32) D_0805F898) + k, 1, 1, one, &v.x);
      *pcnt = (*pcnt) + 1;
      v.x = (i != 0) ? (v.x - 0x14) : (v.x + 0x14);
    }

    k += 0xC;
    j += 1;
    if (j <= 0xC7)
    {
      goto inner;
    }
  }

  i = sp18;
  if (i <= 1)
  {
    goto outer;
  }
  a = sub_08036DBC(0x28);
  *((s32 *) (o + 0x6C)) = sub_0802B460(a, sub_080162D8(sub_08036DBC(0x3C), (s32) D_082E1F48), (s32) D_0803CACC);
  *((s32 *) (o + 0x74)) = 0;
  *((s32 *) (o + 0x70)) = 0;
  if ((*((s32 *) (o + 0x3C))) == 0)
  {
    *((s32 *) (o + 0x74)) = 1;
  }
  *sp14 = 1;
}

