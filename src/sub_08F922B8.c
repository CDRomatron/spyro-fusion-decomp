typedef struct 
{
  u8 pad[4];
  void **items;
  s32 pad2[1];
  s32 count;
} Arr;
extern u16 mpRandomBelow(s32 *, s32);
s32 mpGetObjectPlayerId(void *);
void sub_08F90BAC(void *, s32, s32);
extern void mpAddScreenChild(u8 *, s32, u8);
s32 mpGetSessionPlayerCount(s32);
void *sub_08F96C98(s32, s32 *, s32);
s32 mpAllocateObject(s32);
void sub_08F922B8(u8 *o)
{
  s32 sp[2];
  s32 n;
  u16 id;
  int new_var;
  void *found;
  s32 i;
  s32 a;
  s32 b;
  s32 *slot;
  n = (*((s32 *) (o + 0x100))) - 1;
  *((s32 *) (o + 0x100)) = n;
  if (n <= 0)
  {
    id = (u16) mpRandomBelow(o + 0x18, mpGetSessionPlayerCount((s32) 0x03002158));
    found = NULL;
    i = 0;
    goto test;
    loop:
    i++;

    new_var = 0x34;
    test:
    if (i >= ((Arr *) (o + new_var))->count)
    {
      goto after;
    }

    found = ((Arr *) (o + new_var))->items[i];
    if (id != mpGetObjectPlayerId(found))
    {
      goto loop;
    }
    after:
    a = *((s32 *) (((u8 *) found) + 4));

    b = *((s32 *) (((u8 *) found) + 8));
    sp[0] = a;
    sp[1] = b;
    slot = (s32 *) (o + 0x108);
    *slot = (s32) sub_08F96C98(mpAllocateObject(0x54), sp, (s32) 0x02010CB0);
    mpAddScreenChild(o, *slot, 1);
    sub_08F90BAC(found, *slot, 2);
    *((s32 *) (o + 0x100)) = 0x258;
  }
}
