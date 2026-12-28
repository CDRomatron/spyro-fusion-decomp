typedef struct 
{
  u8 b[1];
  u8 t[0];
} __attribute__((packed)) Byte1;
extern void *sub_08036DBC(s32);
extern void *sub_08009A14(void *, s32, s32, u8, Byte1);
extern void *sub_08030624(void *, s32, s32, s32, Byte1, Byte1);
extern void sub_08012028(s32, s32);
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

void sub_08009334(u8 *arg0, s32 arg1)
{
  s32 i = 0;
  u8 *p = arg0 + 0x280;
  for (; i < (*((s32 *) ((*((u8 **) p)) + 8))); i++, p = arg0 + 0x280)
  {
    switch (i)
    {
      case 0:

      case 3:

      case 4:
      {
        u8 *b = arg0 + (0xEE * 2);
        u32 *outp = (u32 *) (b + (i * 4));
        u8 *o = sub_08030624(sub_08036DBC(0xF2 * 2), GetItem(arg0, i), (s32) D_082DC694, arg1, (Byte1){0}, (Byte1){0});
        *outp = (u32) o;
        {
          u8 *obj = *((u8 **) (o + (0xE0 * 2)));
          u8 *vt = *((u8 **) (obj + 0x30));
          u8 *thisp = obj + (*((s16 *) (vt + 0x38)));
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
        u8 *b = arg0 + (0xEE * 2);
        u32 *outp = (u32 *) inline_fn(b, i);
        u8 *o = sub_08030624(sub_08036DBC((0xEE * 2) + 8), GetItem(arg0, i), (s32) D_08291CE4, arg1, (Byte1){0}, (Byte1){0});
        *outp = (u32) o;
        {
          u8 *obj = *((u8 **) (o + (0xE0 * 2)));
          u8 *vt = *((u8 **) (obj + 0x30));
          u8 *thisp = obj + (*((s16 *) (vt + 0x38)));
          void (*fn)(u8 *, s32) = *((void (**)(u8 *, s32)) (vt + 0x3C));
          fn(thisp, 2);
        }
      }
        break;

      default:
      {
        u8 *b = arg0 + (0xEE * 2);
        u32 *outp = (u32 *) inline_fn(b, i);
        u8 *o = sub_08009A14(sub_08036DBC((0xEE * 2) + 4), GetItem(arg0, i), arg1, 0, (Byte1){0});
        *outp = (u32) o;
        if (((u32) (i - 1)) <= 1)
        {
          u8 *obj = *((u8 **) (o + (0xE0 * 2)));
          u8 *vt = *((u8 **) (obj + 0x30));
          u8 *thisp = obj + (*((s16 *) (vt + 0x38)));
          void (*fn)(u8 *, s32) = *((void (**)(u8 *, s32)) (vt + 0x3C));
          fn(thisp, 0);
        }
        else
        {
          u8 *obj = *((u8 **) (o + (0xE0 * 2)));
          u8 *vt = *((u8 **) (obj + 0x30));
          u8 *thisp = obj + (*((s16 *) (vt + 0x38)));
          void (*fn)(u8 *, s32) = *((void (**)(u8 *, s32)) (vt + 0x3C));
          fn(thisp, 1);
        }
      }
        break;

    }

    {
      u8 *b = arg0 + (0xEE * 2);
      sub_08012028(*((s32 *) inline_fn(b, i)), 7);
    }
  }

}

