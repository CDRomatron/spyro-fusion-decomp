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
s32 mpGetObjectPlayerId(void *o);
void sub_08F9511C(struct Obj94 *o, s32 id);
void sub_08F93920(void *p);
void sub_08F95184(struct Obj94 *o);
void mpListRemoveSwap(List94 *l, s32 i);
void _call_via_r2_08F8F288(void *a, s32 b, void *fn);
inline static s32 List_Count(List94 *l)
{
  return l->count;
}

inline static void *List_Get(List94 *l, s32 i)
{
  return l->items[i];
}

/**
 * Resolves collisions between the main object list and entity list, applies the entity's
 * effect by type, removes the consumed entity, and destroys it.
 */
void mpResolveEntityCollisions(struct Obj94 *obj)
{
  s32 i;
  s32 j;
  for (i = 0; i < List_Count(&obj->list); i++)
  {
    void *actor = List_Get(&obj->list, i);
    for (j = 0; j < List_Count(&obj->list2); j++)
    {
      struct Ent *entity = List_Get(&obj->list2, j);
      if (sub_08F90640(actor, entity))
      {
        switch (entity->type)
        {
          case 0:
            sub_08F90C04(actor, 0, -1);
            break;

          case 1:
            sub_08F90C04(actor, 1, -1);
            break;

          case 2:
            sub_08F9511C(obj, mpGetObjectPlayerId(actor));
            break;

          case 3:
            sub_08F93920((void *) 0x0200E940);
            break;

          case 4:
            sub_08F95184(obj);
            break;

          case 5:
            sub_08F90C04(actor, 5, -1);
            break;

          case 6:
            sub_08F90C04(actor, 6, -1);
            break;


        }

        do
        {
          mpListRemoveSwap(&obj->list2, j);
        }
        while (0);
        j--;
        if (entity)
        {
          struct VEnt *destroyEntry = &entity->vt[1];
          _call_via_r2_08F8F288(((u8 *) entity) + destroyEntry->delta, 3, destroyEntry->fn);
        }
      }
    }

  }

}
