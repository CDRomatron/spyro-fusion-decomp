typedef struct 
{
  s16 delta;
  s16 idx;
  void *fn;
} VEnt;
typedef struct 
{
  VEnt e[4];
} VTbl;
typedef struct 
{
  s32 x;
  s32 y;
} Vec2;
typedef struct 
{
  u8 b0 : 4;
  u8 f4 : 1;
  u8 b5 : 3;
} Flags15C;
void _call_via_r1(void *, void *);
void _call_via_r2(void *, u8, void *);
void removeObject(void *);
void sub_080238D8(void *);
void sub_080239AC(void *);
void resolveObjectPosition(Vec2 *, void *);
u8 sub_080247E4(void *);
s32 getSoundPlayer(void);
void playSound(s32, s32, s32);

/**
 * Updates a gem object's attached sprite, sound, and cleanup state.
 * Plays a collection sound when active, syncs the child sprite position/flip and updates it,
 * removes the object when collected, then updates display and clears transient flags.
 */
void updateGemObjectDisplay(u8 *obj)
{
  int new_var;
  Vec2 pos;
  s32 *childPtr;
  if (obj[0x10] != 0)
  {
    u8 **soundPtr = (u8 **) (obj + 0x2E0);
    if (((*soundPtr) != 0) && (sub_080247E4(obj) != 0))
    {
      playSound(getSoundPlayer(), (s32) (*soundPtr), 0x100);
    }
  }
  new_var = -0x1C0;
  childPtr = (s32 *) (obj + 0x2D8);
  if ((*childPtr) != 0)
  {
    u8 *child = (u8 *) (*childPtr);
    u8 flipX = (*((u8 **) (obj - new_var)))[0x28];
    u8 *sprite = *((u8 **) (child + 0x1C0));
    VTbl *vtable = *((VTbl **) (sprite + 0x30));
    _call_via_r2(sprite + vtable->e[3].delta, flipX, vtable->e[3].fn);
    resolveObjectPosition(&pos, obj);
    {
      u8 *childObj = (u8 *) (*childPtr);
      s32 x = pos.x;
      s32 y = pos.y;
      *((s32 *) (childObj + 0x178)) = x;
      *((s32 *) (childObj + 0x17C)) = y;
    }
    {
      u8 *childObj = (u8 *) (*childPtr);
      VTbl *childVTable = *((VTbl **) childObj);
      _call_via_r1(childObj + childVTable->e[2].delta, childVTable->e[2].fn);
    }
  }
  if ((obj[0x2E4] != 0) && (obj[0x10] == 0))
  {
    removeObject(obj);
  }
  sub_080238D8(obj);
  {
    u8 *mainSprite = *((u8 **) (obj + 0x1DC));
    VTbl *mainVTable = *((VTbl **) mainSprite);
    _call_via_r1(mainSprite + mainVTable->e[2].delta, mainVTable->e[2].fn);
  }
  obj[0x264] = 0;
  ((Flags15C *) (obj + 0x15C))->f4 = 0 * 0;
  sub_080239AC(obj);
}
