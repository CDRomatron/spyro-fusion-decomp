typedef void (*FnCb)(u8 *);
/**
 * Selects a random free slot index (0-7) for the object, stores it as the next slot, and invokes the
 * appropriate vtable callback. If all 8 slots are already used it triggers the all-slots-used callback
 * and picks any slot; otherwise it retries until it finds an unused slot different from the current
 * one.
 */
void selectRandomFreeSlot(u8 *obj)
{
  s32 randValue;
  s32 slot;
  s32 allUsed;
  s32 adjusted;
  unsigned long long flagIndex;
  u8 *vtable;
  u8 *method;
  int lastSlotOffset;
  u8 *slotFlagsBase;
  if ((*((s32 *) (obj + 0x1DC))) != (-1))
  {
    slotFlagsBase = obj + 0x1F1;
    allUsed = obj[0x1F9] != 0;
    if (obj[0x1FA] == 0)
    {
      allUsed = 0;
    }
    if (obj[0x1FB] == 0)
    {
      allUsed = 0;
    }
    if (obj[0x1FC] == 0)
    {
      allUsed = 0;
    }
    if (obj[0x1FD] == 0)
    {
      allUsed = 0;
    }
    lastSlotOffset = 0x200;
    if (obj[0x1FE] == 0)
    {
      allUsed = 0;
    }
    if (obj[0x1FF] == 0)
    {
      allUsed = 0;
    }
    if (obj[lastSlotOffset] == 0)
    {
      allUsed = 0;
    }
    if (allUsed != 0)
    {
      vtable = *((u8 **) obj);
      method = vtable;
      method = method + 0xC8;
      ((FnCb) (*((s32 *) (method + 4))))(obj + (*((s16 *) method)));
    }
    do
    {
      randValue = getRandomNumber();
      adjusted = randValue;
      if (randValue < 0)
      {
        adjusted = randValue + 7;
      }
      slot = adjusted >> 3;
      slot = randValue - (slot * 8);
      flagIndex = slot + 8;
    }
    while (((slotFlagsBase[flagIndex] != 0) && (allUsed == 0)) && (slot != (*((s32 *) (obj + 0x1DC)))));
    *((s32 *) (obj + 0x1E4)) = slot;
    if ((slot != (-1)) && (slot != (*((s32 *) (obj + 0x1DC)))))
    {
      vtable = *((u8 **) obj);
      method = vtable;
      method = method + 0xD0;
      ((FnCb) (*((s32 *) (method + 4))))(obj + (*((s16 *) method)));
    }
  }
}
