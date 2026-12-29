typedef struct 
{
  s32 x;
  s32 y;
} Vec2;
extern s32 sub_08F6E830(void);
extern s32 sub_08F72C44(void);
extern s32 sub_08F6EB3C(void *);
extern s32 *sub_08F6D844(s32, s32);
extern s32 *getObjectPosition(s32);
extern Vec2 sub_08F754A4(Vec2 *, s32);
extern u8 gMpMatchState[];
void sub_08F6E880(u8 *o)
{
  s32 a = sub_08F6E830();
  s32 b = sub_08F72C44();
  s32 *dst;
  union 
  {
    Vec2 v;
    s64 l;
  } v;
 do { if (b == sub_08F6EB3C(gMpMatchState)) { dst = sub_08F6D844(*((s32 *) (o + 0x18)), 1); v.l = 0; v.v.x = getObjectPosition(a)[0] >> 8; v.v.y = getObjectPosition(a)[1] >> 8; *dst = (0x78 - sub_08F754A4(&v.v, sub_08F6EB3C(gMpMatchState)).x) << 8; } } while (0);
}
