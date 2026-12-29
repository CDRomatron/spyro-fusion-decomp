typedef struct 
{
  u8 b;
} __attribute__((packed)) Byte1;
typedef struct 
{
  s32 a;
  s32 b;
} S2;
struct Flags15C
{
  u8 b0 : 1;
  u8 b1 : 1;
  u8 b2 : 1;
  u8 rest : 5;
};
extern s32 sub_08014BE8(u8 *, s32, s32, u8);
extern u8 isLevelUnlocked(void *, s32, s32);
extern s32 getCurrentWorld(void *);
extern void *getGameProgress(void);
extern void sub_0801FA34(u8 *);
extern void playSpriteAnimation(u8 *, s32, s32);
extern s32 initSpriteLevelObject(u8 *, s32, S2 *, u8, Byte1);
extern s32 sub_08035754(u8 *, s32, s32);
extern s32 sub_080357F0(u8 *, s32);
extern u8 *allocateObject(s32);
extern u8 D_080DBFA8[];
extern u8 D_082630A0[];
inline static S2 *inline_fn(u8 *arg0)
{
  return (S2 *) (arg0 + 0x178);
}

/**
 * Initializes a level icon object, configuring its animation and child sprites based on world,
 * level index, and unlock/progress state.
 */
u8 *initLevelIconObject(u8 *obj, s32 animId, S2 pos, s32 objectType, s32 levelIndex, s32 unused6, s32 param1DC)
{
  s32 levelState;
  s32 world;
  s32 k;
  s32 zero;
  s32 *levelField;
  u8 **spritePtr;
  u8 *flag1F0;
  s32 levelIndexCopy = levelIndex;
  { typedef struct { u8 b[1]; u8 t[0]; } __attribute__((packed)) Flex1;
    ((s32 (*)(u8 *, s32, S2 *, u8, Flex1))initSpriteLevelObject)(obj, animId, &pos, 0, (Flex1){{0},{}}); }
  *((u32 *) obj) = 0x02006610;
  flag1F0 = obj + 0x1F0;
  zero = 0;
  *flag1F0 = zero;
  *((s32 *) (obj + 0x1F4)) = zero;
  *((s32 *) (obj + 0x1F8)) = zero;
  world = getCurrentWorld(getGameProgress());
  levelState = sub_08014BE8(getGameProgress(), world, levelIndexCopy, 0);
  if (levelState <= 2)
  {
    s32 off;
    u8 *base;
    s32 *dst;
    dst = (s32 *) (obj + 0x1E4);
    base = D_080DBFA8;
    off = levelState * 4;
    off += levelIndexCopy * 0x30;
    off += world * 0x360;
    *dst = *((s32 *) (base + off));
  }
  else
  {
    *((s32 *) (obj + 0x1E4)) = zero;
  }
  levelField = (s32 *) (obj + 0x1E0);
  *levelField = levelIndexCopy;
  k = 0x1DC;
  *((s32 *) (obj + 0x1DC)) = param1DC;
  *((s32 *) (obj + 0x1E8)) = objectType;
  obj[0x1EC] = isLevelUnlocked(getGameProgress(), world, *levelField);
  *((s32 *) (obj + 0x1A4)) = objectType;
  if (objectType != 0x14) switch (objectType)
  {
    case 0x13:
    {
      u8 *child;
      s32 childId;
      s32 *childSlot1;
      s32 *childSlot2;
      u8 unlocked = obj[0x1EC];
      spritePtr = (u8 **) (0x1C0 + obj);
      if (unlocked != 0)
      {
        playSpriteAnimation(*spritePtr, sub_080357F0(obj, levelState), 0);
      }
      childSlot1 = (s32 *) (obj + 0x1F4);
      child = allocateObject(k);
      childId = sub_08035754(obj, *levelField, levelState);
      *childSlot1 = initSpriteLevelObject(child, childId, inline_fn(obj), (*spritePtr)[0x28], (Byte1){(*spritePtr)[0x29]});
      childSlot2 = (s32 *) (obj + 0x1F8);
      {
        u8 *child2 = allocateObject(k);
        u8 *sprite = *spritePtr;
        u8 x = sprite[0x28];
        Byte1 y = {sprite[0x29]};
        *childSlot2 = initSpriteLevelObject(child2, (s32) D_082630A0, inline_fn(obj), x, y);
      }
      break;
    }

    default:
    {
      s32 *childSlot = (s32 *) (obj + 0x1F8);
      u8 *child2 = allocateObject(k);
      S2 *posPtr = inline_fn(obj);
      u8 *sprite = *((u8 **) (obj + 0x1C0));
      u8 x = sprite[0x28];
      Byte1 y = {sprite[0x29]};
      *childSlot = initSpriteLevelObject(child2, (s32) D_082630A0, posPtr, x, y);
      break;
    }

  }

  ((struct Flags15C *) (obj + 0x15C))->b1 = 0;
  ((struct Flags15C *) (obj + 0x15C))->b2 = 0;
  sub_0801FA34(obj);
  return obj;
}
