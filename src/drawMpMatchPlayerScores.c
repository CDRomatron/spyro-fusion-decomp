typedef struct { s32 x; s32 y; } Pair;
s32 getMpMatchPlayerCount(void *);
s32 getMpMatchPlayerScore(void *, s32);
s32 sub_08F6F814(void *, char *);
void sub_08F6F914(void *, char *, Pair *, s32);
void mpSprintf(char *, const char *, s32);
extern char D_0200E4C4[];
extern Pair gMpPlayerHudPositions[];
extern u8 gMpPlayerHudFlags[];
extern u8 gMpMatchState[];
extern u8 gMpLabelFont[];

static inline void AddY(Pair *p, u8 flag)
{
  if (flag)
    p->y += 0x12;
  else
    p->y -= 0x1A;
}

void drawMpMatchPlayerScores(void *arg0)
{
  char buf[0x20];
  Pair p;
  s32 i = 0;
  u8 *obj;
  while (i < getMpMatchPlayerCount(obj = gMpMatchState))
  {
    u8 flag;
    Pair *pp;
    u8 *tab;
    s32 k;
    s32 next;
    mpSprintf(buf, D_0200E4C4, getMpMatchPlayerScore(obj, i));
    p = *(Pair *)((char *)gMpPlayerHudPositions + i * 8);
    tab = gMpPlayerHudFlags;
    k = i * 2;
    tab++;
    flag = *(u8 *)(k + (s32)tab);
    pp = &p;
    obj = gMpLabelFont;
    next = i + 1;
    AddY(pp, flag);
    p.x -= sub_08F6F814(obj, buf) / 2;
    sub_08F6F914(obj, buf, &p, 0);
    i = next;
  }
}
