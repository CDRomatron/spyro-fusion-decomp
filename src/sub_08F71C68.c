typedef struct { s32 a, b, c; } Msg;
typedef struct { u32 lo:9; u32 n:3; u32 rest:20; } Info;
extern u8 *sub_08F71C64(void *);
extern s32 getObjectPosition(void *);
extern u8 isWithinDistance(u8 *, s32, s32);
extern void sub_08F6DCC4(void *, s32);
extern Info *getBallFlags(void *);
extern s32 getMpMatchPlayerCount(void *);
extern void sub_08F7180C(Msg *);
extern u8 gMpMatchState[];
extern Msg D_0200E4B8;

void sub_08F71C68(u8 *this, void *arg1)
{
  u8 *p, *q;
  if (*sub_08F71C64(this) & 1)
    return;
  p = this + 0x0C;
  if (!isWithinDistance(p, getObjectPosition(arg1), 0xA00))
    return;
  q = p + 0x40;
  switch ((u32)(*q << 27) >> 28)
  {
  case 4:
  {
    s32 n = getBallFlags(arg1)->n;
    if (n < getMpMatchPlayerCount(gMpMatchState))
    {
      Msg m = D_0200E4B8;
      m.c = n;
      sub_08F7180C(&m);
    }
    break;
  }
  case 0:
    sub_08F6DCC4(arg1, 3);
    break;
  case 1:
    sub_08F6DCC4(arg1, 4);
    break;
  case 2:
    sub_08F6DCC4(arg1, 5);
    break;
  case 3:
    sub_08F6DCC4(arg1, 6);
    break;
  default:
    return;
  }
  *q |= 1;
}
