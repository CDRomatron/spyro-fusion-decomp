/* identical to sub_08F8F4C8 (matched), with its names changed by decompdecomp */
struct S4C8_Entry
{
  s32 x;
  s32 y;
};
struct S4C8_Obj
{
  s32 unk0;
  union 
  {
    void *items[12];
    struct 
    {
      u8 pad[0x10];
      struct S4C8_Entry ent[4];
    } arr;
  } u;
  s32 unk34;
  s32 unk38;
  s32 count;
};
extern void sub_08F6C188(void *item, s32 *pos);
extern void sub_08F71750(void *o);
void sub_08F6D798(struct S4C8_Obj *o)
{
  s32 i;
  void *item;
  i = 0;
  goto cond;
  body:
  item = o->u.items[i];

  if (o->u.items[i] != 0)
  {
    s32 pos[2] = {0, 0};
    pos[0] = o->unk34 + o->u.arr.ent[i].x;
    pos[1] = o->unk38 + o->u.arr.ent[i].y;
    sub_08F6C188(item, pos);
  }
  i++;
  cond:
  if (i < o->count)
  {
    goto body;
  }

  sub_08F71750(o);
}

