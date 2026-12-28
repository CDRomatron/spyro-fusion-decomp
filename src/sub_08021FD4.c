struct S_21FD4
{
  u8 pad0[0x0C];
  s32 unkC;
  s32 unk10;
  s32 arr[1];
};
s32 sub_08021FD4(struct S_21FD4 *o, s32 i)
{
  s32 r = 0;
  s32 new_var;
  if ((i >= 0) && (i < o->unk10))
  {
    r = 1;
  }
  if (r != 0)
  {
    new_var = i;
    o->unkC = o->arr[new_var];
  }
  return r;
}

s32 sub_08022018(u8 *o, u32 n);
