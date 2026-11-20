/* identical to sub_08F96530 (matched), with its names changed by decompdecomp */
typedef struct 
{
  s16 x;
  s16 y;
  u8 w;
  u8 h;
} FrameBox;
typedef struct 
{
  u8 pad[8];
  FrameBox box;
  u8 pad2[8];
} Frame;
typedef struct 
{
  s32 unk0;
  Frame *frames;
} FrameSet;
typedef struct 
{
  FrameSet *set;
  u16 *idx;
} Anim;
typedef struct 
{
  u8 pad[8];
  Anim *anim;
  s32 cur;
  u8 pad2[0x28 - 0x10];
  u8 flipX;
  u8 flipY;
} Sprite;
typedef struct 
{
  s32 x;
  s32 y;
} Pos;
typedef struct 
{
  s32 x;
  s32 y;
  s32 w;
  s32 h;
} Rect;
typedef struct 
{
  s32 unk0;
  Pos pos;
  s32 unkC;
  s32 sx;
  s32 unk14;
  s32 sy;
  s32 unk1C;
  Sprite *spr;
  u8 hidden;
  u8 visible;
} Obj;
inline static Frame *CurFrame(Sprite *s)
{
  s32 i = s->cur;
  Anim *a = s->anim;
  return &a->set->frames[a->idx[i]];
}

inline static void SetRect(Rect *r, s32 x, s32 y, s32 w, s32 h)
{
  r->x = x;
  r->y = y;
  r->w = w;
  r->h = h;
}

s32 sub_08F742D0(Obj *o)
{
  FrameBox *b;
  s32 new_var;
  Rect r;
  s32 sx;
  s32 sy;
  s32 tx;
  s32 ty;
  s32 w;
  s32 h;
  Sprite *s;
  s32 ret = 0;
  if (o->hidden == 0)
  {
    s = o->spr;
    b = &CurFrame(s)->box;
    sx = o->sx;
    tx = (sx * b->x) >> 8;
    sy = o->sy;
    ty = (sy * b->y) >> 8;
    w = (b->w * sx) >> 8;
    h = (sy * b->h) >> 8;
    new_var = tx;
    SetRect(&r, o->pos.x + new_var, o->pos.y + ty, w, h);
    if (s->flipX)
    {
      r.x = (o->pos.x * 2) - (r.x + r.w);
    }
    if (s->flipY)
    {
      r.y = (o->pos.y * 2) - (r.y + r.h);
    }
    if ((((r.x < 0xF0) && (r.x > (-r.w))) && (r.y < 0xA0)) && (r.y > (-r.h)))
    {
      ret = 1;
    }
  }
  return ret;
}

