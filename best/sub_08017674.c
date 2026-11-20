typedef struct 
{
  u8 b;
} __attribute__((packed)) Byte1;
typedef struct 
{
  s32 x;
  s32 y;
} Vec2i;
typedef struct 
{
  s32 w[11];
} Blk44;
typedef struct 
{
  s32 w[11];
  Vec2i pos;
} Loc;
s32 sub_08000222(void);
s32 sub_0800026A(s32, s32);
void *sub_08036DBC(s32);
void *sub_08021300(void *, void *, s32, s32, Byte1, Byte1, s32);
void sub_08012028(void *, s32);
extern Blk44 D_0805E098;
void sub_08017674(u8 *o)
{
  Loc loc;
  Vec2i *pp = &loc.pos;
  s32 n;
  volatile unsigned int new_var;
  loc.pos = *((Vec2i *) (o + 0x178));
  loc.pos.x = ((sub_0800026A(sub_08000222(), 0x50) - 0x28) << 8) + loc.pos.x;
  new_var = loc.pos.x;
  (&loc.pos)->y = 0;
  *((Blk44 *) (&loc)) = D_0805E098;
  n = (s32) sub_08021300(sub_08036DBC(0x1E4), &loc, new_var, loc.pos.y, (Byte1){0}, (Byte1){0}, 0);
  if (1)
  {
    if (n != 0)
    {
      sub_08012028((void *) n, 2);
    }
  }
}

