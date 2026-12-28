typedef struct 
{
  s32 x;
  s32 y;
} Vec2i;
typedef struct 
{
  u8 b[12];
} Entry12;
typedef struct 
{
  u8 b;
} __attribute__((packed)) Byte1;
typedef struct 
{
  u8 pad0[0x38];
  s32 *ids;
  s32 count[2];
  s32 objs[2][5];
  s32 f6C;
  s32 f70;
  s32 f74;
  u8 pad78[9];
  u8 f81;
} Obj;
extern s32 sub_08001F7C(s32, s32);
extern s32 sub_08036DBC(s32);
extern s32 sub_0800772C(s32, Entry12 *, s32, s32, Byte1, Vec2i *);
extern s32 sub_080162D8(s32, void *);
extern s32 sub_0802B460(s32, s32, void *);
extern Entry12 D_0805F898[];
extern u8 D_082E1F48[];
extern u8 D_0803CACC[];
static inline Byte1 MkByte1(u8 v) { Byte1 r; r.b = v; return r; }
static inline Byte1 MkOne(void) { Byte1 r; r.b = 1; return r; }
static inline void SetB(Byte1 *p, u8 v) { p->b = v; }
void sub_08000358(Obj *o)
{
  s32 i;
  s32 j;
  s32 a;
  Byte1 one;
  for (i = 0; i <= 1; i++)
  {
    Vec2i v = {0, 0};
 do { v.x = (i) ? (0xC0) : (0x30); v.y = (i) ? (0x78) : (0x24); } while (0);
    o->count[i] = 0;
    for (j = 0; j <= 0xC7; j++)
    {
      if ((u8) sub_08001F7C(o->ids[i], j))
      {
        o->objs[i][o->count[i]++] = sub_0800772C(sub_08036DBC(0x3C), &D_0805F898[j], 1, 1, ({ Byte1 t; t.b = 1; *&t; }), &v);
        if (i)
        {
          v.x -= 0x14;
        }
        else
        {
          v.x += 0x14;
        }
      }
    }

  }

  a = sub_08036DBC(0x28);
  o->f6C = sub_0802B460(a, sub_080162D8(sub_08036DBC(0x3C), D_082E1F48), D_0803CACC);
  o->f74 = 0;
  o->f70 = 0;
  if (o->count[0] == 0)
  {
    o->f74 = 1;
  }
  o->f81 = 1;
}
