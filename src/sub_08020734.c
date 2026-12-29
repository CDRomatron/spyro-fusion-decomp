typedef struct 
{
  u8 b;
} __attribute__((packed)) Byte1;
typedef struct 
{
  s32 x;
  s32 y;
} Vec2i;
extern void *allocateObject(s32);
extern void *initLevelObjectBase(void *, void *, s32, s32, Byte1, Byte1, s32);
extern void setObjectState(void *, s32);
void sub_08020734(u8 *o)
{
  volatile Vec2i pos;
  s32 *new_var;
  s32 r;
  pos = *((Vec2i *) (o + 0x178));
  pos.x += 0x1400;
  pos.y = (*((u8 *) (o + 0x290))) ? (pos.y + 0x1400) : (pos.y - 0x1400);
  new_var = &pos.x;
  r = 0;
  r = (s32) initLevelObjectBase(allocateObject(0x1E4), (void *) 0x080DD190, *new_var, pos.y, (Byte1){r}, (Byte1){r}, r);
  if (r != 0)
  {
    setObjectState((void *) r, 2);
  }
}

