extern s32 gFrameCounter;
extern u8 D_080E8918[];
void sub_0802C4B4(void);
void sub_0802C280(void *);
void sub_0801D97C(void *);
s32 getSoundPlayer(void);
void playSound(s32, u8 *, s32);
typedef struct 
{
  s16 pad[8];
  s16 adj;
  s16 pad2;
  void (*fn)(void *);
} VTbl;
void sub_0802C62C(u8 *o)
{
  sub_0802C4B4();
  sub_0802C280(o);
  {
    s32 off = 0x178;
    s32 *src = (s32 *) (o + off);
    s32 *lp;
    u8 *l;
    u8 *m;
    s32 a;
    s32 b;
    off += 0xE0;
    do
    {
      lp = (s32 *) (o - (-off)); l = (u8 *) (*lp); a = src[0]; b = src[1];
      *((s32 *) (0x178 + l)) = a;
      *((s32 *) (l + 0x17C)) = b; m = (u8 *) (*lp);
    }
    while (0);
    (*((VTbl **) m))->fn(m + (*((VTbl **) m))->adj);
  }
  sub_0801D97C(o);
  if (!(gFrameCounter & 7))
  {
    playSound(getSoundPlayer(), D_080E8918, 0x100);
  }
}

