extern s32 sub_08014BE8(u8 *, s32, s32, u8);
s32 getCurrentLevelIndex(s32);
s32 getCurrentWorld(void);
s32 getGameProgress(void);

#define CLAMP(x, lo, hi) { s32 *p = &(x); if (*p > (hi)) *p = (hi); else if (*p < (lo)) *p = (lo); }

typedef struct { u8 pad[0x1E0]; s32 vx; s32 vy; } Obj;

/**
 * Clamps a moving level object's X/Y velocity to limits selected by the current level's speed tier.
 */
void clampMovingObjectVelocity(Obj *obj)
{
  s32 progress = getGameProgress();
  s32 world = getCurrentWorld();
  switch (sub_08014BE8(progress, world, getCurrentLevelIndex(progress), 0))
  {
  case 0:
    CLAMP(obj->vx, -300, 300);
    CLAMP(obj->vy, -300, 300);
    break;
  case 1:
    CLAMP(obj->vx, -300, 300);
    CLAMP(obj->vy, -300, 300);
    break;
  case 2:
    CLAMP(obj->vx, -450, 450);
    CLAMP(obj->vy, -450, 450);
    break;
  default:
    CLAMP(obj->vx, -650, 650);
    CLAMP(obj->vy, -650, 650);
    break;
  }
}
