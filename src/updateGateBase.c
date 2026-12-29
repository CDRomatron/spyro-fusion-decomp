struct VEntry
{
  s16 delta;
  s16 idx;
  void (*fn)();
};
struct VObj
{
  struct VEntry *vt;
};
extern u8 D_0829E658[];
extern s32 D_02009FE0;
extern s32 D_02009FE4;
extern s32 D_02009FE8;
extern s32 D_02009FEC;
void sub_0801DCFC(void *);
void playSpriteAnimation(void *, void *, s32);
void sub_08034C04(void);
void sub_08034C88(void);
void waitForVBlank(void);
void sub_08034B80(void);
void updateLevelObject(void *);
void sub_080351B0(u8 *o);
void sub_08034D08(s32 a);
void sub_08034D60(s32 a);
struct S3567
{
  u8 pad[0x15C];
  u8 b0 : 4;
  u8 b4 : 1;
  u8 pad2[0x1F0 - 0x15D];
  u8 f1F0;
  u8 pad3[3];
  struct VObj *a;
  struct VObj *b;
};
void updateGateBase(struct S3567 *o)
{
  struct VObj *v;
  struct VObj *new_var;
  o->f1F0 = 0;
  v = o->a;
  if (v != NULL)
  {
    v->vt[2].fn(((u8 *) v) + v->vt[2].delta);
  }
  v = o->b;
  if (v != NULL)
  {
    new_var = v;
    new_var->vt[2].fn(((u8 *) new_var) + new_var->vt[2].delta);
  }
  updateLevelObject(o);
  o->b4 = 0;
}

