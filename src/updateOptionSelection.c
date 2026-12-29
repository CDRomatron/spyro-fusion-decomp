typedef struct {
  u8 b;
  u8 pad[3];
  s32 f4;
  s32 f8;
} Sub;

typedef struct {
  u8 p0[0x250];
  s32 flag;
  u8 p254[4];
  u8 buf[0x78];
  s32 a2[9];
  s32 a1[6];
} Obj;

#define SUB(o) ((Sub *)(((u8 *)(o)) + 0x1EC))

void setSpriteAnimationMode(void *, s32);
void playSpriteAnimation(void *, s32, s32);
void sub_0802B1D4(void *, s32);

/*
 * Handles left/right input for a six-option selection object.
 * Finds the currently displayed option, picks the next option/animation based
 * on the D-pad input and current state, then updates the main and companion
 * sprite animations and playback modes. Selects between two data configs when
 * the object's flag is set.
 */
void updateOptionSelection(Obj *obj, u8 *input)
{
  s32 targetIndex;
  s32 animDirection;
  s32 altIndex;
  s32 playbackMode;
  s32 subField4;
  s32 subActive;
  s32 currentIndex = -1;
  s32 i;
  s32 candidateAnim;

  for (i = 0; i < 6; i++)
  {
    s32 currentAnim = SUB(obj)->f8;
    candidateAnim = obj->a1[i];
    if (currentAnim == candidateAnim)
    {
      currentIndex = i;
      break;
    }
  }
  if (currentIndex == 5)
    return;

  subField4 = SUB(obj)->f4;
  subActive = SUB(obj)->b;
  targetIndex = -1;
  animDirection = 0;
  altIndex = targetIndex;
  playbackMode = 2;
  if ((*input) & 0x20)
  {
    do { if ((currentIndex == 1) || (currentIndex == 3))
      altIndex = 1;
    else
      targetIndex = 3; } while (0);
  }
  else if ((*input) & 0x10)
  {
    if ((currentIndex == 2) || (currentIndex == 4))
      altIndex = 2;
    else
      targetIndex = 4;
  }
  else
  {
    if (currentIndex == 2)
      goto case2;
    if (currentIndex > 2)
      goto big;
    if (currentIndex == 1)
      goto case1;
    goto common;
  big:
    if ((currentIndex <= 4) && (subField4 != 1))
      playbackMode = 1;
    goto common;
  case2:
    targetIndex = 4;
    animDirection = 1;
    goto dispatch_end;
  case1:
    targetIndex = 3;
    animDirection = 1;
    goto dispatch_end;
  common:
    altIndex = 0;
  }
dispatch_end:
  if (targetIndex != (-1))
  {
    playSpriteAnimation(SUB(obj), obj->a1[targetIndex], animDirection);
    playSpriteAnimation(obj->buf, obj->a2[targetIndex], animDirection);
  }
  if (playbackMode != 2)
  {
    setSpriteAnimationMode(SUB(obj), playbackMode);
    setSpriteAnimationMode(obj->buf, playbackMode);
  }
  if ((subActive != 0) && (altIndex != (-1)))
  {
    playSpriteAnimation(SUB(obj), obj->a1[altIndex], 0);
    playSpriteAnimation(obj->buf, obj->a2[altIndex], 0);
  }
  if (obj->flag != 0)
  {
    sub_0802B1D4(obj->buf, 0x08289EFC);
    return;
  }
  sub_0802B1D4(obj->buf, 0x08289E24);
}
