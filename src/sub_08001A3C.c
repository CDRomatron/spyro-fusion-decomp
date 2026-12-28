typedef struct { u8 pad[0xC]; s32 val[4]; s32 id[4]; s32 out[4]; u8 pad3C[8]; s32 n; } Obj;

static inline u8 HasEntries(Obj *o)
{
  s32 i;
  if (o->n > 1)
  {
    for (i = 0; i < o->n; i++)
    {
      if (o->id[i] != -1)
        return 1;
    }
  }
  return 0;
}

void sub_08001A3C(Obj *o)
{
  s32 n;
  s32 i;
  s32 i_loop;
  s32 min;
  s32 z = 0;
  s32 *out = o->out;
  o->out[3] = z;
  o->out[2] = z;
  o->out[1] = z;
  o->out[0] = z;
  z--;
  n = o->n;
  if (HasEntries(o) == 1)
  {
    min = o->val[0];
    for (i_loop = 1; i_loop < n; i_loop++)
    {
      if (min > o->val[i_loop])
        min = o->val[i_loop];
    }
    i = 0;
    if (i < n)
    {
      do
        out[i] = o->val[i] - min;
      while (++i < o->n);
    }
  }
}
