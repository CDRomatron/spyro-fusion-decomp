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
void *sub_08036DBC(s32);
s32 sub_08017A94(void *);
void *sub_080192B8(void *, void *);
s32 sub_08029C8C(void);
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
  sub_08017A94((void *) 0x02006C04);
  o->p10 = sub_080192B8(sub_08036DBC(0x38), (void *) 0x080D8980);
  o->f4 = 1;
  sub_08029904(sub_08029C8C(), *((s32 *) 0x080D94A4));
  sub_08034DB8(8);
}

