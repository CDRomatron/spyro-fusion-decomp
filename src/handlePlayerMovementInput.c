u32 sub_08000278(void *, s32);
void sub_0800027C(void *, s32, s32);
s32 isOnGround(void *);
s32 canMoveUpward(void *);
s32 canMoveLeft(void *);
s32 canMoveRight(void *);
u8 *getPlayerControlState(void *);
inline s16 *inline_fn(u8 *arg0)
{
  return (s16 *) arg0;
}

/**
 * Handles player movement input: checks directional/action input flags and triggers the
 * appropriate movement or animation method calls, including ground/air movement transitions.
 */
void handlePlayerMovementInput(u8 *arg0)
{
  u8 *p;
  u8 *q;
  u8 *e;
  p = *((u8 **) arg0);
  p += 0xC8;
  if ((sub_08000278(arg0 + (*((s16 *) p)), *((s32 *) (p + 4))) >> 5) & 1)
  {
    u8 *e = *((u8 **) (arg0 + 0x1C0));
    u8 *q = *((u8 **) (e + 0x30));
    sub_0800027C(e + (*((s16 *) (q + 0x18))), 1, *((s32 *) (q + 0x1C)));
    if (canMoveLeft(arg0) << 0x18)
    {
      p = *((u8 **) arg0);
      p += 0x128;
      sub_08000278(arg0 + (*((s16 *) p)), *((s32 *) (p + 4)));
    }
  }
  p = *((u8 **) arg0);
  p += 0xC8;
  if ((sub_08000278(arg0 + (*inline_fn(p)), *((s32 *) (p + 4))) >> 4) & 1)
  {
    u8 *e = *((u8 **) (arg0 + 0x1C0));
    u8 *q = *((u8 **) (e + 0x30));
    sub_0800027C(e + (*((s16 *) (q + 0x18))), 0, *((s32 *) (q + 0x1C)));
    if (canMoveRight(arg0) << 0x18)
    {
      p = *((u8 **) arg0);
      p += 0x128;
      sub_08000278(arg0 + (*((s16 *) p)), *((s32 *) (p + 4)));
    }
  }
  if ((getPlayerControlState(arg0)[8] >> 1) & 1)
  {
    p = *((u8 **) arg0);
    p += 0x160;
    sub_08000278(arg0 + (*((s16 *) p)), *((s32 *) (p + 4)));
  }
  if (!(isOnGround(arg0) << 0x18))
  {
    p = *((u8 **) arg0);
    p += 0x180;
    sub_08000278(arg0 + (*((s16 *) p)), *((s32 *) (p + 4)));
    p = *((u8 **) arg0);
    p += 0x178;
    sub_08000278(arg0 + (*((s16 *) p)), *((s32 *) (p + 4)));
  }
  else
    if ((getPlayerControlState(arg0)[8] & 1) && (canMoveUpward(arg0) << 0x18))
  {
    p = *((u8 **) arg0);
    p += 0x180;
    sub_08000278(arg0 + (*((s16 *) p)), *((s32 *) (p + 4)));
    p = *((u8 **) arg0);
    p += 0x138;
    sub_08000278(arg0 + (*((s16 *) p)), *((s32 *) (p + 4)));
  }
}
