u32 sub_08000278(void *, s32);
void sub_0800027C(void *, s32, s32);
s32 sub_0800D8EC(void *);
s32 sub_0800D90C(void *);
s32 canMoveLeft(void *);
s32 canMoveRight(void *);
extern void applyObjectStateById(u8 *, s32, u8);
s32 findObjectStateEntry(void *, s32);
void sub_08030268(void *, s32);
extern void sub_08030204(u8 *, u8 *, u8);
void sub_08030244(void *, s32);

/**
 * Handles left/right movement input for an object: checks directional input, updates facing/motion
 * when movement is possible, or applies idle/blocked state when not.
 */
void handleHorizontalMovementInput(u8 *obj)
{
  u8 *vtableEntry;
  u8 *target;
  u8 *method;
  s32 stateEntry;
  vtableEntry = *(u8 **)obj;
  vtableEntry += 0xC8;
  if ((sub_08000278(obj + *(s16 *)vtableEntry, *(s32 *)(vtableEntry + 4)) >> 5) & 1)
  {
    method = *(u8 **)(*(u8 **)(obj + 0x1C0) + 0x30);
    target = *(u8 **)(obj + 0x1C0);
    sub_0800027C(target + *(s16 *)(method + 0x18), 1, *(s32 *)(method + 0x1C));
    if (canMoveLeft(obj) << 0x18)
    {
      stateEntry = findObjectStateEntry(obj, 2) + 8;
      sub_08030268(obj, stateEntry);
      sub_08030204(obj, stateEntry, 1);
      return;
    }
    applyObjectStateById(obj, 1, 1);
    return;
  }
  vtableEntry = *(u8 **)obj;
  vtableEntry += 0xC8;
  if ((sub_08000278(obj + *(s16 *)vtableEntry, *(s32 *)(vtableEntry + 4)) >> 4) & 1)
  {
    method = *(u8 **)(*(u8 **)(obj + 0x1C0) + 0x30);
    target = *(u8 **)(obj + 0x1C0);
    sub_0800027C(target + *(s16 *)(method + 0x18), 0, *(s32 *)(method + 0x1C));
    if (canMoveRight(obj) << 0x18)
    {
      stateEntry = findObjectStateEntry(obj, 2) + 8;
      sub_08030268(obj, stateEntry);
      sub_08030204(obj, stateEntry, 0);
      return;
    }
    applyObjectStateById(obj, 1, 0);
    return;
  }
  if (sub_0800D90C(obj) << 0x18 || sub_0800D8EC(obj) << 0x18)
  {
    applyObjectStateById(obj, 1, 0);
    return;
  }
  sub_08030244(obj, 0);
}
