typedef struct { u8 b; } __attribute__((packed)) Byte1;
typedef struct { u8 b[1]; u8 t[0]; } __attribute__((packed)) Flex1;
typedef struct { s32 x, y; } Vec2i;
void *initLevelObjectBase(void *, s32, Vec2i, Flex1, Flex1, s32);
void setInterpPosition(s32, s32);
void sub_08000318(s32, s32);
void randomizeEffectOffsets(u8 *);
void playSpriteAnimation(s32, s32, s32);
s32 getRandomNumber(void);
s32 modulo(s32, s32);
extern s32 D_02000DB0[];
extern u8 D_020028D8[];
/**
 * Initializes a burst-effect level object with direction-dependent motion, randomizes its offsets, and
 * chooses either a fixed or random sprite animation.
 */
void *initBurstEffectObject(u8 *obj, Vec2i pos, s32 animOffset, Byte1 facingLeft, Byte1 useFixedAnim, s32 unusedArg)
{
  u8 isFacingLeft = facingLeft.b;
  u8 fixedAnim = useFixedAnim.b;
  s32 **interp;
  u8 flags;
  s32 three = 3;
  s32 five = 5;
  initLevelObjectBase(obj, 0x0805DAA0, pos, (Flex1){{0},{}}, (Flex1){{0},{}}, 0);
  *((s32 *) obj) = (s32) D_020028D8;
  obj[0x1E4] = 0;
  obj[0x1E5] = fixedAnim;
  flags = ((volatile u8 *)obj)[0x15C];
  obj[0x15C] = (((-three) & flags) | 2) & (-five);
  if (isFacingLeft)
  {
    interp = (s32 **) (obj + 0x1BC);
    setInterpPosition((s32)*interp, 0x0805DAD8);
  }
  else
  {
    interp = (s32 **) (obj + 0x1BC);
    setInterpPosition((s32)*interp, 0x0805DACC);
  }
  setInterpPosition(((s32) (*interp)) + 0x18, 0x0805DAE4);
  sub_08000318((s32) (*interp), (*interp)[3] + animOffset);
  randomizeEffectOffsets(obj);
  if (obj[0x1E5])
  {
    playSpriteAnimation(*((s32 *) (obj + 0x1C0)), 0x08267C7C, 0);
  }
  else
  {
    s32 animIndex = modulo(getRandomNumber(), 6);
    playSpriteAnimation(*((s32 *) (obj + 0x1C0)), D_02000DB0[animIndex], 0);
  }
  return obj;
}
