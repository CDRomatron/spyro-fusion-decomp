struct Pool
{
  u8 pad[0x0C];
  u8 *items;
  u32 count;
};
void sub_08F99690(s32 idx)
{
  u32 i;
  u32 off;
  if (idx == (-1))
  {
    i = 0;
    if (i < (*((struct Pool **) 0x03002EFC))->count)
    {
      struct Pool **pp = (struct Pool **) 0x03002EFC;
      u8 flag = 1;
      off = 0;
      do
      {
        (*pp)->items[off + 0x4B] = flag;
        off += 0x50;
        i++;
      }
      while (i < (*pp)->count);
    }
  }
  else
  {
    struct Pool *p = *((struct Pool **) 0x03002EFC);
    if ((idx < p->count) && (idx >= 0))
    {
      p->items[0x4B + (idx * 0x50)] = 1;
    }
  }
}

