extern u8 gPlayerHealthChangedMessage[];
extern u8 gSoundGateLightOn[];
extern u8 D_082E645C[];
extern u8 D_082E6474[];
extern u8 D_082E648C[];
extern u8 D_082E64A4[];
extern u8 D_082E64BC[];
void sendGameMessage(s32);
s32 getSoundPlayer(void);
void playSound(s32, u8 *, s32);
s32 sub_0800027C(u8 *, u8 *, void *);
s32 SetCurrentLevelFlag(u8 *, s32);
s32 getGameProgress(void);
s32 getCurrentLevelData(u8 *);
void removeObject(u8 *);
void playSpriteAnimation(u8 *, u8 *, s32);
s32 sub_0800DC88(u8 *, u8 *);

struct GateLightParams
{
  u8 pad[4];
  s32 lightIndex;
};

/**
 * Handles the player collecting a level gate light: plays feedback, records progress,
 * shows the appropriate light animation, and resolves the interaction.
 */
s32 CollectLevelGateLight(u8 *self, u8 *other)
{
  u8 **spritePtr;
  s32 lightIndex;

  if ((*((s32 *) (other + 0x168))) != 0)
  {
    goto end0;
  }
  sendGameMessage((s32) gPlayerHealthChangedMessage);
  playSound(getSoundPlayer(), gSoundGateLightOn, 0x100);
  spritePtr = (u8 **) (self + 0x1C0);
  sub_0800027C((*spritePtr) + (*((s16 *) ((*((u8 **) ((*spritePtr) + 0x30))) + 0x38))), 0, *((void **) ((*((u8 **) ((*spritePtr) + 0x30))) + 0x3C)));
  if ((*((s32 *) (self + 0x1DC))) >= 0)
  {
    SetCurrentLevelFlag((u8 *) getGameProgress(), *((s32 *) (self + 0x1DC)));
  }
  lightIndex = ((struct GateLightParams *) (self + 0x1A0))->lightIndex - 0xE;
  switch (lightIndex)
  {
    case 0:
      if ((*((s32 *) (((u8 *) getCurrentLevelData((u8 *) getGameProgress())) + 8))) == 0xA)
    {
      removeObject(self);
    }
    else
    {
      playSpriteAnimation(*spritePtr, D_082E64BC, 0);
    }
      break;

    case 1:
 do { playSpriteAnimation(*spritePtr, D_082E64A4, 0); } while (0);
      break;

    case 2:
      playSpriteAnimation(*spritePtr, D_082E645C, 0);
      break;

    case 3:
      playSpriteAnimation(*spritePtr, D_082E648C, 0);
      break;

    case 4:
      playSpriteAnimation(*spritePtr, D_082E6474, 0);
      break;

    default:
      break;

  }

  return sub_0800DC88(self, other);
  end0:
  return 0;

}
