typedef struct { u8 b; } __attribute__((packed)) Byte1;
typedef struct { s32 x, y; } Vec2;
extern u8 D_02001F40[];
s32 allocateObject(s32);
s32 initSpriteAnimation(s32, s32);
void initSprite(void *, s32, Vec2 *);
s32 initCardSprite(void *arg0, void *arg1, void *arg2, u8 arg3, Byte1 arg4, Vec2 *arg5)
{
  u8 b5 = arg4.b;
  initSprite(arg0, initSpriteAnimation(allocateObject(0x3C), *(s32 *)((u8 *)arg1 + 4)), arg5);
  *(void **)arg0 = D_02001F40;
  *(void **)((u8 *)arg0 + 0x28) = arg1;
  *(s32 *)((u8 *)arg0 + 0x2C) = 0;
  *(void **)((u8 *)arg0 + 0x30) = arg2;
  ((u8 *)arg0)[0x34] = 0;
  ((u8 *)arg0)[0x35] = 0;
  ((u8 *)arg0)[0x36] = 0;
  ((u8 *)arg0)[0x37] = arg3;
  ((u8 *)arg0)[0x38] = b5;
  return arg0;
}
