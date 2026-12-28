typedef struct List94
{
  s32 unk0;
  void **items;
  s32 unk8;
  s32 count;
} List94;
struct VEnt
{
  s16 delta;
  s16 idx;
  void (*fn)(void *, s32);
};
struct Ent
{
  struct VEnt *vt;
  u8 pad[0x14];
  s32 type;
};
struct Obj94
{
  u8 pad[0x30];
  void *mgr;
  List94 list;
  u8 pad2[0x74 - 0x44];
  List94 list2;
};
char sub_08F90640(void *a, struct Ent *b);
void sub_08F90C04(void *o, s32 a, s32 b);
s32 sub_08F903AC(void *o);
void sub_08F9511C(struct Obj94 *o, s32 id);
void sub_08F93920(void *p);
void sub_08F95184(struct Obj94 *o);
void sub_08F93630(List94 *l, s32 i);
void _call_via_r2_08F8F288(void *a, s32 b, void *fn);
inline static s32 List_Count(List94 *l)
{
  return l->count;
}

inline static void *List_Get(List94 *l, s32 i)
{
  return l->items[i];
}

void sub_08F94E54(struct Obj94 *obj)
{
  s32 i;
  s32 j;
  for (i = 0; i < List_Count(&obj->list); i++)
  {
    void *a = List_Get(&obj->list, i);
    for (j = 0; j < List_Count(&obj->list2); j++)
    {
      struct Ent *e = List_Get(&obj->list2, j);
      if (sub_08F90640(a, e))
      {
        switch (e->type)
        {
          case 0:
            sub_08F90C04(a, 0, -1);
            break;

          case 1:
            sub_08F90C04(a, 1, -1);
            break;

          case 2:
            sub_08F9511C(obj, sub_08F903AC(a));
            break;

          case 3:
            sub_08F93920((void *) 0x0200E940);
            break;

          case 4:
            sub_08F95184(obj);
            break;

          case 5:
            sub_08F90C04(a, 5, -1);
            break;

          case 6:
            sub_08F90C04(a, 6, -1);
            break;


        }

        do
        {
          sub_08F93630(&obj->list2, j);
        }
        while (0);
        j--;
        if (e)
        {
          struct VEnt *v = &e->vt[1];
          _call_via_r2_08F8F288(((u8 *) e) + v->delta, 3, v->fn);
        }
      }
    }

  }

}

