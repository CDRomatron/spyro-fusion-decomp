typedef struct { s32 x; s32 y; } Pair;
s32 sub_08F6EB24(void *);
s32 sub_08F6EB70(void *, s32);
s32 sub_08F6F814(void *, char *);
void sub_08F6F914(void *, char *, Pair *, s32);
void mpSprintf(char *, const char *, s32);
extern char D_0200E4C4[];
extern Pair D_0200E4C8[];
extern u8 D_0200E4E8[];
extern u8 gMpMatchState[];
extern u8 gMpLabelFont[];

static inline void AddY(Pair *p, u8 flag)
{
  if (flag)
    p->y += 0x12;
  else
    p->y -= 0x1A;
}

void sub_08F6ED10(void *arg0)
{
  char buf[0x20];
  Pair p;
  s32 i = 0;
  u8 *obj;
  while (i < sub_08F6EB24(obj = gMpMatchState))
  {
    u8 flag;
    Pair *pp;
    u8 *tab;
    s32 k;
    s32 next;
    mpSprintf(buf, D_0200E4C4, sub_08F6EB70(obj, i));
    p = *(Pair *)((char *)D_0200E4C8 + i * 8);
    tab = D_0200E4E8;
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
