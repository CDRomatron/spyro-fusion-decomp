typedef struct 
{
  u8 b[1];
  u8 t[0];
} __attribute__((packed)) Byte1;
extern void *allocateObject(s32);
extern void *sub_08009A14(void *, s32, s32, u8, Byte1);
extern void *sub_08030624(void *, s32, s32, s32, Byte1, Byte1);
extern void setObjectState(s32, s32);
extern u8 D_082DC694[];
extern u8 D_08291CE4[];

inline static s32 GetItem(u8 *arg0, s32 i)
{
  return *((s32 *) ((i * 4) + (*((u8 **) ((*((u8 **) (arg0 + 0x280))) + 0xC)))));
}

inline u8 *inline_fn(u8 *arg0, s32 arg1)
{
  return arg0 + (arg1 * 4);
}

/*
 * Creates and stores menu item objects for each entry in the object's item list.
 * Picks constructor/animation data by item index, invokes an object vtable method
 * with a mode, then registers the created object in slot list at +0x1DC.
 */
void createMenuItemObjects(u8 *obj, s32 arg1)
{
  s32 i = 0;
  u8 *listPtr = obj + 0x280;
  for (; i < (*((s32 *) ((*((u8 **) listPtr)) + 8))); i++, listPtr = obj + 0x280)
  {
    switch (i)
    {
      case 0:

      case 3:

      case 4:
      {
        u8 *slotsBase = obj + (0xEE * 2);
        u32 *slot = (u32 *) (slotsBase + (i * 4));
        u8 *created = sub_08030624(allocateObject(0xF2 * 2), GetItem(obj, i), (s32) D_082DC694, arg1, (Byte1){0}, (Byte1){0});
        *slot = (u32) created;
        {
          u8 *child = *((u8 **) (created + (0xE0 * 2)));
          u8 *vt = *((u8 **) (child + 0x30));
          u8 *thisp = child + (*((s16 *) (vt + 0x38)));
          void (*fn)(u8 *, s32) = *((void (**)(u8 *, s32)) (vt + 0x3C));
          fn(thisp, 0);
        }
      }
        break;

      case 6:

      case 7:

      case 8:

      case 9:

      case 10:

      case 11:
      {
        u8 *slotsBase = obj + (0xEE * 2);
        u32 *slot = (u32 *) inline_fn(slotsBase, i);
        u8 *created = sub_08030624(allocateObject((0xEE * 2) + 8), GetItem(obj, i), (s32) D_08291CE4, arg1, (Byte1){0}, (Byte1){0});
        *slot = (u32) created;
        {
          u8 *child = *((u8 **) (created + (0xE0 * 2)));
          u8 *vt = *((u8 **) (child + 0x30));
          u8 *thisp = child + (*((s16 *) (vt + 0x38)));
          void (*fn)(u8 *, s32) = *((void (**)(u8 *, s32)) (vt + 0x3C));
          fn(thisp, 2);
        }
      }
        break;

      default:
      {
        u8 *slotsBase = obj + (0xEE * 2);
        u32 *slot = (u32 *) inline_fn(slotsBase, i);
        u8 *created = sub_08009A14(allocateObject((0xEE * 2) + 4), GetItem(obj, i), arg1, 0, (Byte1){0});
        *slot = (u32) created;
        if (((u32) (i - 1)) <= 1)
        {
          u8 *child = *((u8 **) (created + (0xE0 * 2)));
          u8 *vt = *((u8 **) (child + 0x30));
          u8 *thisp = child + (*((s16 *) (vt + 0x38)));
          void (*fn)(u8 *, s32) = *((void (**)(u8 *, s32)) (vt + 0x3C));
          fn(thisp, 0);
        }
        else
        {
          u8 *child = *((u8 **) (created + (0xE0 * 2)));
          u8 *vt = *((u8 **) (child + 0x30));
          u8 *thisp = child + (*((s16 *) (vt + 0x38)));
          void (*fn)(u8 *, s32) = *((void (**)(u8 *, s32)) (vt + 0x3C));
          fn(thisp, 1);
        }
      }
        break;

    }

    {
      u8 *slotsBase = obj + (0xEE * 2);
      setObjectState(*((s32 *) inline_fn(slotsBase, i)), 7);
    }
  }

}
