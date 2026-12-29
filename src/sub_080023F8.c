typedef struct { s32 a; s32 b; s32 c; } Tri;
s32 getMessageById(s32);
void memcpy(void *, void *, s32);
void memset(void *, s32, s32);
s32 sub_08014958(s32, s32);
u8 getProgressFlag(s32, s32);
s32 setProgressFlag(s32, s32);
s32 sub_080149D8(s32, s32);
s32 setCurrentLevelIndex(s32, s32);
s32 getGameProgress(void);
void sendGameMessage(void *);
void sub_08028A88(void *);
void sub_080023F8(u8 *arg0)
{
  Tri a[3];
  s32 temp_r4;
  temp_r4 = (*((s32 *) (arg0 + 0x40))) - 1;
  *((s32 *) (arg0 + 0x40)) = temp_r4;
  if (temp_r4 == 5)
  {
    if (getProgressFlag(getGameProgress(), 5) == 0)
    {
      setProgressFlag(getGameProgress(), 5);
      memset(&a[2], 0, 0xC);
      a[2].b = temp_r4;
      a[2].c = getMessageById(0xC);
      memcpy(&a[1], &a[2], 0xC);
      memcpy(&a[0], &a[1], 0xC);
      sendGameMessage(&a[0]);
    }
  }
  if ((*((s32 *) (arg0 + 0x40))) == 0)
  {
    sub_080149D8(getGameProgress(), 0);
    sub_08014958(getGameProgress(), -1);
    setCurrentLevelIndex(getGameProgress(), *((s32 *) (arg0 + 0x44)));
    sendGameMessage((void *) 0x0805DB50);
  }
  sub_08028A88(arg0);
}
