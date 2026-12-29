typedef struct 
{
  s32 x;
  s32 y;
} Vec2i;
typedef struct 
{
  u8 b;
} __attribute__((packed)) Byte1;
extern u8 gLevelObjectDef_080DD26C[];
void *allocateObject(s32);
u8 sub_080099B4(void *);
void setObjectState(s32, s32);
void *initLevelObjectBase(u8 *, u8 *, Vec2i, Byte1, Byte1, s32);
inline static Byte1 MakeOne(void)
{
  Byte1 b;
  b.b = 1;
  return b;
}

/**
 * Spawns two linked level objects from layout entry positions when the object's state flag is 4.
 * Each child is created only if its slot is inactive, then both spawned objects are initialized and the flag is cleared.
 */
void spawnPairedLevelObjects(u8 *objPtr)
{
  s32 *state = (s32 *) (objPtr + 0x2A8);
  Vec2i offsets[2];
  s32 firstSpawned;
  s32 secondSpawned;
  s32 posX;
  s32 posY;
  s32 layoutIndex;
  s32 tmp;
  u8 *layout;
  u8 *entries;
  Byte1 one;
  u8 *entry;
  if ((*state) == 4)
  {
    Vec2i *pos = (Vec2i *) (objPtr + 0x178);
    posX = pos->x;
    posY = pos->y;
    layout = *((u8 **) (objPtr + 0x280));
    one = MakeOne();
    layoutIndex = *((s32 *) (objPtr + 0x27C));
    entries = *((u8 **) (layout + 0x10));
    entry = ((u8 **) entries)[layoutIndex];
    tmp = posX - ((*((s32 *) (entry + 0x24))) << 8);
    offsets[0].x = tmp;
    tmp = posY - ((*((s32 *) (entry + 0x28))) << 8);
    offsets[0].y = tmp;
    tmp = posX - ((*((s32 *) (entry + 0x30))) << 8);
    offsets[1].x = tmp;
    tmp = posY - ((*((s32 *) (entry + 0x34))) << 8);
    offsets[1].y = tmp;
    firstSpawned = 0;
    secondSpawned = 0;
    if (sub_080099B4(*((void **) (objPtr + 0x1E8))) == 0)
    {
      firstSpawned = (s32) initLevelObjectBase((u8 *) allocateObject(0x1E4), gLevelObjectDef_080DD26C, offsets[0], one, (Byte1){0}, 0);
    }
    if (sub_080099B4(*((void **) (objPtr + 0x1EC))) == 0)
    {
 do { secondSpawned = (s32) initLevelObjectBase((u8 *) allocateObject(0x1E4), gLevelObjectDef_080DD26C, offsets[1], (Byte1){0}, (Byte1){0}, 0); } while (0);
    }
    if (firstSpawned != 0)
    {
      setObjectState(firstSpawned, 2);
    }
    if (secondSpawned != 0)
    {
      setObjectState(secondSpawned, 2);
    }
    *state = 0;
  }
}
