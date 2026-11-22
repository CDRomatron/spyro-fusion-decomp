struct T
{
  u8 pad[0x15C];
  u8 flag;
};
struct O
{
  u8 pad[0x264];
  struct T *slot[4];
};
void sub_0802C280(struct O *o)
{
  struct T *z = NULL;
  struct T **s = o->slot;
  struct T **s2;
  struct T *t;
  s2 = s;
  t = *s;
  if ((t != NULL) && (t->flag << 31))
  {
    *s = z;
  }
  if ((s[1] != NULL) && (s[1]->flag << 31))
  {
    s2[1] = z;
  }
  if ((s2[2] != NULL) && (s2[2]->flag << 31))
  {
    s2[2] = z;
  }
  if ((s2[3] != NULL) && (s2[3]->flag << 31))
  {
    s2[3] = z;
  }
}

