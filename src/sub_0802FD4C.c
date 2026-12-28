s32 sub_0802F5BC(s32 **arg0);
typedef struct 
{
  u8 pad[0x20];
  s16 thisOfs;
  u16 pad22;
  void (*fn)(void *, s32);
} VEntry;
typedef struct 
{
  u8 pad[0x28];
  u8 flipX;
  u8 flipY;
  u8 pad2A[6];
  VEntry *vt;
} SprObj;
extern void sub_0802F8F4(void *);
void sub_0802F948(u8 *o);
typedef struct 
{
  s16 x;
  s16 y;
  u8 hx;
  u8 hy;
} OffsInfo;
inline static s32 ApplyFlip(s32 v, s32 d, u8 flip)
{
  s32 r = v + d;
  if (flip)
    r = v - d;
  return r;
}

inline static s32 HalfOffs(s16 p, u8 h)
{
  return (p << 8) + (h << 7);
}

void sub_0802FD4C(u8 *o, s32 *pos)
{
  OffsInfo *inf = (OffsInfo *) (o + 0x170);
  s32 dx = HalfOffs(inf->x, inf->hx);
  s32 dy = HalfOffs(inf->y, inf->hy);
  s32 v = pos[0];
  SprObj *s = *((SprObj **) (o + 0x1C0));
  s32 w;
  pos[0] = ApplyFlip(v, dx, (*((SprObj **) (o + 0x1C0)))->flipX);
  w = pos[1];
  pos[1] = ApplyFlip(w, dy, s->flipY);
}

