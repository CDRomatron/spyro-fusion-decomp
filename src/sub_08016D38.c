extern u8 gScriptController[];
extern u8 D_0805E048[];
s32 getScriptState(s32);
void sub_08016C1C(void *, s32);
void updateLevelObject(void *);
void setObjectInterpPos(void *, void *, s32);
typedef struct 
{
  s32 a;
  s32 b;
  s32 c;
} S3;
typedef struct 
{
  u8 pad[0x1DC];
  s32 f;
} O16D7C;
void sub_08016D7C(O16D7C *o);
extern u8 D_082A1F20[];
void sub_08016CCC(void);
s32 handleDefaultMessage(void);
void setSpriteFrame(void *, s32);
void playSpriteAnimation(void *, s32, s32);
void setSpriteAnimationMode(void *, s32);
typedef struct 
{
  u8 pad[4];
  s32 v;
} A16D38;
typedef struct 
{
  u8 pad[0x1C0];
  void *p;
} O16D38;
inline static void d1(void **p)
{
  setSpriteFrame(*p, 0);
}

inline static void d2(void **p)
{
  playSpriteAnimation(*p, (s32) (&D_082A1F20), 0);
}

inline static void d3(void **p)
{
  setSpriteAnimationMode(*p, 0);
}

u8 sub_08016D38(O16D38 *o, A16D38 *a)
{
  s32 v = a->v;
  s32 r;
  if (v == 0x26)
  {
    goto c26;
  }
  if (v == 0x3E)
  {
    goto c3E;
  }
  if (a)
  {
    r = (u8) handleDefaultMessage();
    goto end;
  }
  else
  {
    r = (u8) handleDefaultMessage();
    goto end;
  }
  c26:
  sub_08016CCC();

  goto ones;
  c3E:
  {
    void **p = &o->p;
    d1(p);
    d2(p);
    d3(p);
  }

  ones:
  r = 1;

  end:
  return r;

}

s32 sub_08016A6C(s32 arg0);
