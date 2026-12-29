/* identical to sub_08F6E9EC (matched), with its names changed by decompdecomp */
extern u8 gMpBootParams[];
void sub_08F8D9A4(s32);
typedef struct 
{
  s32 pad0;
  s32 x4;
  s32 x8;
  s32 a[4];
  s32 b[4];
  s32 pad2[8];
  s32 x4C;
} Obj;
void sub_08F95390(Obj *o)
{
  s16 x;
  s16 y;
  s32 lo;
  s32 i;
  sub_08F8D9A4(gMpBootParams[0x16]);
  lo = gMpBootParams[0x10];
  x = (s16) ((gMpBootParams[0x11] << 8) | lo);
  o->x4 = x;
  i = gMpBootParams[0x12];
  y = (s16) ((gMpBootParams[0x13] << 8) | i);
  o->x8 = y;
  sub_08F8D9A4(x & 0x1FFF);
  sub_08F8D9A4(o->x8 & 0x1FFF);
  i = 0;
  loop:
  o->a[i] = 0;
  o->b[i] = -1;
  i++;
  if (i <= 3) goto loop;
  sub_08F8D9A4(gMpBootParams[0x15]);
  sub_08F8D9A4(gMpBootParams[0x14]);
  o->x4C = 0;
}
