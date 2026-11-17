typedef struct 
{
  s32 a;
  s32 b;
  u8 c;
} Elem12;
struct Tbl
{
  u8 pad[0x14];
  Elem12 *items;
};
struct O96
{
  u8 pad[0x27C];
  s32 x27C;
  struct Tbl *x280;
  u8 pad2[0xC];
  s32 x290;
};
unsigned int sub_0803BC14(void *, void *, s32);
s32 sub_080096B0(struct O96 *o)
{
  unsigned int r = 0;
  Elem12 new_var3[2];
  struct O96 *new_var2;
  struct Tbl *new_var;
  new_var = o->x280;
  new_var3[0] = new_var->items[o->x290];
  new_var2 = o;
  sub_0803BC14(&new_var3[0], &new_var3[0], 12);
  if (new_var3[0].c == 0)
  {
    s32 *pk = &new_var2->x27C;
    new_var3[1] = new_var2->x280->items[new_var2->x290];
    sub_0803BC14(&new_var3[1], &new_var3[1], 12);
    if ((*pk) == ((s32 *) (&new_var3[1]))[1])
    {
      r = 1;
    }
  }
  return r;
}

