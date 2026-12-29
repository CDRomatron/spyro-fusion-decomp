extern void sub_0802B424(void *, s32);
extern void sub_080304D0(void *, s32);
extern u8 D_02003FC0[];
struct VEntry
{
  s16 delta;
  s16 idx;
  void (*fn)(void *, s32);
};
struct VObj
{
  struct VEntry *vt;
};
void sub_08020CD8(u8 *o, s32 arg1)
{
  struct VObj *c;
  struct VEntry *vt;
  *((u32 *) o) = (u32) (&D_02003FC0);
  c = *((struct VObj **) (o + 0x25C));
  if (c)
  {
    ;
    c->vt[1].fn(((u8 *) c) + c->vt[1].delta, 3);
  }
  c = *((struct VObj **) (o + 0x258));
  if (c)
  {
    vt = c->vt;
    vt[1].fn(((u8 *) c) + vt[1].delta, 3);
  }
  sub_0802B424(o + 0x260, 2);
  sub_080304D0(o, arg1);
}

extern void memset(void *, s32, s32);
extern void setInterpPosition(s32, void *);
extern void sub_0801D8A4(void *);
void sub_08020988(u8 *o);
extern void sub_08000278(void *, s32);
extern s32 getPlayerHealth(void *);
extern s32 gFrameCounter;
void sub_08020934(u8 *arg0);
extern u8 *getPlayerControlState(void *);
extern void sub_08020824(void *);
void sub_08020884(u8 *arg0);
