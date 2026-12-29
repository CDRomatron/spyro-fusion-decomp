void playSpriteAnimation(u8 *, u32, s32);
void updateLevelObject(void *);
s32 getScriptState(s32);
void spawnScriptedChildObject(void *);
void setSpriteFrame(u8 *, s32);
/**
 * Updates a scripted level object by reacting to script-state changes with sprite animations, handling
 * state-specific behavior, then refreshing the level object.
 */
void updateScriptStateDrivenObject(void *obj)
{
  s32 scriptState;
  int inputOffset;
  if (getScriptState(0x02006924) != (*((s32 *) (((u8 *) obj) + 0x1DC))))
  {
    scriptState = getScriptState(0x02006924);
    switch (scriptState)
    {
      case 1:
        playSpriteAnimation(*((u8 **) (((u8 *) obj) + 0x1C0)), 0x082A2010, 0);
        break;

      case 5:
        setSpriteFrame(*((u8 **) (((u8 *) obj) + 0x1C0)), 0);
        playSpriteAnimation(*((u8 **) (((u8 *) obj) + 0x1C0)), 0x082A1FF8, 0);
        break;

      case 6:
        setSpriteFrame(*((u8 **) (((u8 *) obj) - (-0x1C0))), 0);
        playSpriteAnimation(*((u8 **) (((u8 *) obj) + 0x1C0)), 0x082A2028, 0);
        break;

    }

    *((s32 *) (((u8 *) obj) + 0x1DC)) = scriptState;
  }
  ;
  inputOffset = 0xC;
  switch (*((s32 *) (((u8 *) obj) + 0x1DC)))
  {
    case 3:
      if (*((u8 *) (*((u8 **) (((u8 *) obj) + 0x1C0)))))
    {
      playSpriteAnimation(*((u8 **) (((u8 *) obj) + 0x1C0)), 0x082A2010, 0);
    }
      break;

    case 4:
      if ((*((u8 *) (0x02006C04 + inputOffset))) & 1)
    {
      spawnScriptedChildObject(obj);
      playSpriteAnimation(*((u8 **) (((u8 *) obj) + 0x1C0)), 0x082A2040, 0);
    }
      break;

    case 5:

    case 6:
      if (*((u8 *) (*((u8 **) (((u8 *) obj) + 0x1C0)))))
    {
      playSpriteAnimation(*((u8 **) (((u8 *) obj) + 0x1C0)), 0x082A2010, 0);
    }
      break;

  }

  updateLevelObject(obj);
}

