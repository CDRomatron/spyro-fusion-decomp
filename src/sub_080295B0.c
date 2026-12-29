s32 getSelectedMenuButton(void *);
void handleMenuInput(void *, void *);
void setSoundEffectVolume(s32, s32);
s32 getSoundPlayer(void);
void setMusicVolume(s32, s32);
void playSound(s32, s32, s32);
typedef struct { u8 lo:4, up:1, down:1, rest:2; } Keys;

void sub_080295B0(u8 *arg0, Keys *arg1)
{
  s32 r5;
  if (arg1->up || arg1->down)
  {
    r5 = arg1->down ? -0x10 : 0x10;
    if (getSelectedMenuButton(arg0) == 0)
    {
      s32 v = *(s32 *)(arg0 + 0x48) + r5;
      *(s32 *)(arg0 + 0x48) = v;
      if (v < 0) *(s32 *)(arg0 + 0x48) = 0;
      if (*(s32 *)(arg0 + 0x48) > 0x100) *(s32 *)(arg0 + 0x48) = 0x100;
      setMusicVolume(getSoundPlayer(), *(s32 *)(arg0 + 0x48));
    }
    else if (getSelectedMenuButton(arg0) == 1)
    {
      s32 v = *(s32 *)(arg0 + 0x4C) + r5;
      *(s32 *)(arg0 + 0x4C) = v;
      if (v < 0) *(s32 *)(arg0 + 0x4C) = 0;
      if (*(s32 *)(arg0 + 0x4C) > 0x100) *(s32 *)(arg0 + 0x4C) = 0x100;
      setSoundEffectVolume(getSoundPlayer(), *(s32 *)(arg0 + 0x4C));
      playSound(getSoundPlayer(), 0x080E8690, 0x100);
    }
  }
  handleMenuInput(arg0, arg1);
}
