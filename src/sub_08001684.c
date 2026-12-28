extern s32 sub_08014BE8(u8 *, s32, s32, u8);
s32 sub_08014E08(s32);
s32 sub_08014E0C(void);
s32 sub_08014F20(void);

#define CLAMP(x, lo, hi) { s32 *p = &(x); if (*p > (hi)) *p = (hi); else if (*p < (lo)) *p = (lo); }

typedef struct { u8 pad[0x1E0]; s32 vx; s32 vy; } Obj;

void sub_08001684(Obj *o)
{
  s32 a = sub_08014F20();
  s32 b = sub_08014E0C();
  switch (sub_08014BE8(a, b, sub_08014E08(a), 0))
  {
  case 0:
    CLAMP(o->vx, -300, 300);
    CLAMP(o->vy, -300, 300);
    break;
  case 1:
    CLAMP(o->vx, -300, 300);
    CLAMP(o->vy, -300, 300);
    break;
  case 2:
    CLAMP(o->vx, -450, 450);
    CLAMP(o->vy, -450, 450);
    break;
  default:
    CLAMP(o->vx, -650, 650);
    CLAMP(o->vy, -650, 650);
    break;
  }
}
