struct VEntry
{
  s16 delta;
  s16 idx;
  void *fn;
};
struct VObj
{
  struct VEntry *vt;
};
typedef struct 
{
  s32 f0;
  s32 f4;
  s32 f8;
  struct VObj *pC;
  struct VObj *p10;
} ArgDC8;
void sub_08034D60(s32);
void sub_08034DB8(s32);
void *allocateObject(s32);
s32 updateInput(void *);
void *initMenu(void *, void *);
s32 getSoundPlayer(void);
void sub_08029904(s32, s32);
inline u8 *inline_fn(struct VObj *arg0, struct VEntry arg1)
{
  return ((u8 *) arg0) + arg1.delta;
}

void sub_08013DC8(ArgDC8 *o)
{
  struct VObj *p;
  sub_08034D60(8);
  p = o->p10;
  if (p != NULL)
  {
    struct VEntry *v = p->vt;
    ((void (*)(void *, s32)) v[1].fn)(inline_fn(p, v[1]), 3);
    o->p10 = NULL;
  }
  p = o->pC;
  if (p != NULL)
  {
    struct VEntry *v = p->vt;
    ((void (*)(void *, s32)) v[1].fn)(inline_fn(p, v[1]), 3);
    o->pC = NULL;
  }
  updateInput((void *) 0x02006C04);
  o->p10 = initMenu(allocateObject(0x38), (void *) 0x080D8980);
  o->f4 = 1;
  sub_08029904(getSoundPlayer(), *((s32 *) 0x080D94A4));
  sub_08034DB8(8);
}

