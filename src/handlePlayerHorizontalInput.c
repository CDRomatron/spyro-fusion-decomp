u32 sub_08000278(void *, s32);
void sub_0800027C(void *, s32, s32);
s32 canMoveLeft(void *);
s32 canMoveRight(void *);
u8 *getPlayerControlState(void *);
extern void handlePlayerVerticalInput(u8 *);
inline s16 *inline_fn(u8 *arg0)
{
  return (s16 *) arg0;
}

/** Handles left/right movement input for the player, triggering movement and related actions. */
void handlePlayerHorizontalInput(u8 *player)
{
  u8 *p;
  u8 *q;
  u8 *e;
  p = *((u8 **) player);
  p += 0xC8;
  if ((sub_08000278(player + (*((s16 *) p)), *((s32 *) (p + 4))) >> 5) & 1)
  {
    u8 *e = *((u8 **) (player + 0x1C0));
    u8 *q = *((u8 **) (e + 0x30));
    sub_0800027C(e + (*((s16 *) (q + 0x18))), 1, *((s32 *) (q + 0x1C)));
    if (canMoveLeft(player) << 0x18)
    {
      p = *((u8 **) player);
      p += 0x128;
      sub_08000278(player + (*((s16 *) p)), *((s32 *) (p + 4)));
    }
  }
  p = *((u8 **) player);
  p += 0xC8;
  if ((sub_08000278(player + (*inline_fn(p)), *((s32 *) (p + 4))) >> 4) & 1)
  {
    u8 *e = *((u8 **) (player + 0x1C0));
    u8 *q = *((u8 **) (e + 0x30));
    sub_0800027C(e + (*((s16 *) (q + 0x18))), 0, *((s32 *) (q + 0x1C)));
    if (canMoveRight(player) << 0x18)
    {
      p = *((u8 **) player);
      p += 0x128;
      sub_08000278(player + (*((s16 *) p)), *((s32 *) (p + 4)));
    }
  }
  handlePlayerVerticalInput(player);
  if ((getPlayerControlState(player)[8] >> 1) & 1)
  {
    p = *((u8 **) player);
    p += 0x160;
    sub_08000278(player + (*((s16 *) p)), *((s32 *) (p + 4)));
  }
}
