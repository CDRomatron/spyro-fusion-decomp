typedef struct 
{
  s32 x;
  s32 y;
} Vec2;
typedef struct 
{
  u8 pad[0x10];
  s16 thisOfs;
  u16 pad12;
  void (*draw)(void *, Vec2 *, Vec2 *, Vec2 *, s32);
} VTbl;
typedef struct 
{
  u8 pad[0x28];
  u8 flipX;
  u8 flipY;
  u8 pad2A[6];
  VTbl *vt;
} SprObj;
typedef struct 
{
  s16 x;
  s16 y;
  u8 hx;
  u8 hy;
} OffsInfo;
typedef struct 
{
  u8 pad[8];
  s32 sx;
  s32 sy;
} Camera;
extern Camera *D_02006F84;
extern s32 sub_08025140(Camera *);
extern s32 sub_0802512C(Camera *);
inline static s32 ApplyFlipNeg(s32 v, s32 d, u8 flip)
{
  s32 r = v - d;
  if (flip)
    r = v + d;
  return r;
}

inline static s32 HalfOffs(s16 p, u8 h)
{
  return (p << 8) + (h << 7);
}

void drawLevelObject(u8 *o)
{
  Vec2 scale;
  Vec2 pos;
  Vec2 *ps;
  s32 dx;
  s32 dy;
  SprObj *s;
  OffsInfo *inf;
  s32 v;
  if ((*((u8 *) (o + 0x1C8))) != 0)
  {
    return;
    if (1)
    {
    }
  }
  ps = &scale;
  inf = (OffsInfo *) (o + 0x170);
  dx = HalfOffs(inf->x, inf->hx);
  dy = HalfOffs(inf->y, inf->hy);
  {
    Vec2 z = {0, 0};
    pos = z;
  }
  v = *((s32 *) (o + 0x178));
  v -= sub_08025140(D_02006F84);
  pos.x = ApplyFlipNeg(v, dx, (*((SprObj **) (o + 0x1C0)))->flipX);
  v = *((s32 *) (o + 0x17C));
  v -= sub_0802512C(D_02006F84);
  s = *((SprObj **) (o + 0x1C0));
  pos.y = ApplyFlipNeg(v, dy, s->flipY);
  pos.x >>= 8;
  pos.y >>= 8;
  scale.x = D_02006F84->sx;
  scale.y = D_02006F84->sy;
  pos.x = (pos.x * scale.y) >> 8;
  pos.y = (pos.y * scale.y) >> 8;
  s->vt->draw(((u8 *) s) + s->vt->thisOfs, &pos, ps, ps, *((s32 *) (o + 0x1CC)));
}

