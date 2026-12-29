typedef struct 
{
  s32 x;
  s32 y;
} Vec2i;
typedef struct 
{
  u8 b;
} __attribute__((packed)) Byte1;
void *allocateObject(s32);
u8 sub_080099B4(void *);
void sub_08012028(s32, s32);
void *initLevelObjectBase(u8 *, u8 *, Vec2i, Byte1, Byte1, s32);
inline static Byte1 MakeOne(void)
{
  Byte1 b;
  b.b = 1;
  return b;
}

void sub_08002E2C(u8 *o)
{
  s32 *flag = (s32 *) (o + 0x2A8);
  Vec2i d[2];
  s32 p0;
  s32 p1;
  s32 a;
  s32 b;
  s32 idx;
  s32 t;
  u8 *layout;
  u8 *sets;
  Byte1 new_var;
  u8 *obj;
  if ((*flag) == 4)
  {
    Vec2i *pp = (Vec2i *) (o + 0x178);
    a = pp->x;
    b = pp->y;
    layout = *((u8 **) (o + 0x280));
    new_var = MakeOne();
    idx = *((s32 *) (o + 0x27C));
    sets = *((u8 **) (layout + 0x10));
    obj = ((u8 **) sets)[idx];
    t = a - ((*((s32 *) (obj + 0x24))) << 8);
    d[0].x = t;
    t = b - ((*((s32 *) (obj + 0x28))) << 8);
    d[0].y = t;
    t = a - ((*((s32 *) (obj + 0x30))) << 8);
    d[1].x = t;
    t = b - ((*((s32 *) (obj + 0x34))) << 8);
    d[1].y = t;
    p0 = 0;
    p1 = 0;
    if (sub_080099B4(*((void **) (o + 0x1E8))) == 0)
    {
      p0 = (s32) initLevelObjectBase((u8 *) allocateObject(0x1E4), (u8 *) 0x080DD26C, d[0], new_var, (Byte1){0}, 0);
    }
    if (sub_080099B4(*((void **) (o + 0x1EC))) == 0)
    {
 do { p1 = (s32) initLevelObjectBase((u8 *) allocateObject(0x1E4), (u8 *) 0x080DD26C, d[1], (Byte1){0}, (Byte1){0}, 0); } while (0);
    }
    if (p0 != 0)
    {
      sub_08012028(p0, 2);
    }
    if (p1 != 0)
    {
      sub_08012028(p1, 2);
    }
    *flag = 0;
  }
}
