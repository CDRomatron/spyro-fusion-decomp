u32 sub_08000278(void *, s32);
void sub_0800027C(void *, s32, s32);
s32 isOnGround(void *);
s32 canMoveUpward(void *);
s32 canMoveLeft(void *);
s32 canMoveRight(void *);
u8 *getPlayerControlState(void *);

/**
 * Selects and triggers the player's movement/action callback based on collision
 * flags, ground state, and control input.
 */
void updatePlayerMovementAction(u8 *player)
{
  u8 *p;
  u8 *q;
  u8 *e;
  u32 one;
  p = *((u8 **) player);
  p += 0xC8;
  if ((sub_08000278(player + (*((s16 *) p)), *((s32 *) (p + 4))) >> 5) & (one = 1))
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
    return;
  }
  p = *((u8 **) player);
  p += 0xC8;
  if ((sub_08000278(player + (*((s16 *) p)), *((s32 *) (p + 4))) >> 4) & one)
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
    return;
  }
  if ((getPlayerControlState(player)[8] >> 1) & one)
  {
    p = *((u8 **) player);
    p += 0x160;
    sub_08000278(player + (*((s16 *) p)), *((s32 *) (p + 4)));
    return;
  }
  if (!(isOnGround(player) << 0x18))
  {
    p = *((u8 **) player);
    p += 0x180;
    sub_08000278(player + (*((s16 *) p)), *((s32 *) (p + 4)));
    p = *((u8 **) player);
    p += 0x178;
    sub_08000278(player + (*((s16 *) p)), *((s32 *) (p + 4)));
    return;
  }
  one = *(volatile u8 *)(getPlayerControlState(player) + 8);
  if ((one & 1) && (canMoveUpward(player) << 0x18))
  {
    p = *((u8 **) player);
    p += 0x180;
    sub_08000278(player + (*((s16 *) p)), *((s32 *) (p + 4)));
    p = *((u8 **) player);
    p += 0x138;
    sub_08000278(player + (*((s16 *) p)), *((s32 *) (p + 4)));
  }
}
