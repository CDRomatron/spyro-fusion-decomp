typedef void (*Fn)(void *, s32);
typedef struct { s32 x, y; } V2;
void *_call_via_r2_08F8F288(void *, s32, Fn);
s32 sub_08F9338C(void *);
void *sub_08F93398(void *);
void *sub_08F96BB4(void *);
inline static u8 *GetItem(u8 *o, u8 **pp)
{
  s32 idx = sub_08F9338C(o);
  *pp = *((u8 **) (o + 0x20));
  return *((u8 **) ((*((u8 **) ((*pp) + 4))) + (idx * 4)));
}
inline static u8 *GetItem2(u8 *o, u8 *obj)
{
  s32 idx = sub_08F9338C(o);
  return *((u8 **) ((*((u8 **) (obj + 4))) + (idx * 4)));
}
inline static void Call(void *vt, void *ptr, s32 flag)
{
  Fn fn = *((Fn *) (((u8 *) vt) + 0x34));
  _call_via_r2_08F8F288(ptr, flag, fn);
}
void mpSelectMenuButton(u8 *o, s32 arg1)
{
  s32 idx;
  u8 *p, *new_var, *item, *vt, *base, *q;
  void *obj;
  u32 *info;
  item = GetItem(o, &p);
  vt = *((u8 **) item);
  Call(vt, item + (*((s16 *) (((u8 *) vt) + 0x30))), 0);
  *((s32 *) (o + 0x2C)) = arg1;
  new_var = GetItem(o, &p);
  item = new_var;
  vt = *((u8 **) item);
  Call(vt, item + (*((s16 *) (((u8 *) vt) + 0x30))), 1);
  if ((*((u8 **) (o + 0x24))) != 0)
  {
    idx = sub_08F9338C(o);
    if (idx < (*((s32 *) ((*((u8 **) (o + 0x20))) + 0xC))))
    {
      obj = sub_08F93398(o);
      item = GetItem2(o, obj);
      info = sub_08F96BB4(item);
      base = *((u8 **) (o + 0x38));
      { V2 v = { info[0] + *((s32 *)(base + 8)), info[1] + *((s32 *)(base + 0xC)) };
        q = *((u8 **) (o + 0x24));
        *(V2 *)(q + 4) = v; }
    }
  }
}
