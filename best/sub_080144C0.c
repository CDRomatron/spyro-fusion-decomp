#define AO(b, off, idx) (*(s32 *)((u8 *)(b) + ((idx) * 4 + (off))))
typedef struct 
{
  u8 pad0[0x34];
  s32 grid[90];
} Obj;
u8 sub_0800733C(void *, s32);
u8 sub_08007348(void *, s32);
s32 sub_08014898(Obj *, s32, s32);
inline static void Set(Obj *o, s32 *g, s32 row, s32 off, s32 col, s32 v)
{
  AO(g, off, sub_08014898(o, row, col)) = v;
}

void sub_080144C0(Obj *o)
{
  s32 *g = o->grid;
  s32 *h = g;
  int new_var;
  s32 off;
  s32 i;
  u8 *p;
  if (AO(g, 0, sub_08014898(o, 0, 14)) > 1)
  {
    AO(g, 0, sub_08014898(o, 0, 12)) = 1;
    AO(g, 0, sub_08014898(o, 0, 13)) = 1;
  }
  off = 0x48;
  for (i = 1; i <= 4; i += 2)
  {
    char j;
    s32 off2;
    if (AO(h, off, sub_08014898(o, i, 14)) > 1)
    {
      AO(h, off, sub_08014898(o, i, 12)) = 1;
      new_var = 1;
      AO(h, off, sub_08014898(o, i, 13)) = new_var;
    }
    off2 = off + 0x48;
    j = i + 1;
    if (AO(h, off2, sub_08014898(o, j, 14)) > 1)
    {
      AO(h, off2, sub_08014898(o, j, 12)) = 1;
      AO(h, off2, sub_08014898(o, j, 13)) = 1;
    }
    off += 0x90;
  }

  p = ((u8 *) o) + 0x19C;
  if (sub_0800733C(p, 0x1C) || sub_08007348(p, 0x1C))
  {
    Set(o, g, 0, 0x00, 15, 1);
  }
  if (sub_0800733C(p, 0x1D) || sub_08007348(p, 0x1D))
  {
    Set(o, g, 1, 0x48, 15, 1);
  }
  if (sub_0800733C(p, 0x1E) || sub_08007348(p, 0x1E))
  {
    Set(o, g, 2, 0x90, 15, 1);
  }
  do
  {
    if (sub_0800733C(p, 0x1F) || sub_08007348(p, 0x1F))
    {
      Set(o, g, 3, 0xD8, 15, 1);
    }
  }
  while (0);
  if (sub_0800733C(p, 0x20) || sub_08007348(p, 0x20))
  {
    Set(o, g, 0, 0x00, 16, 1);
    Set(o, g, 1, 0x48, 16, 1);
    Set(o, g, 2, 0x90, 16, 1);
    Set(o, g, 3, 0xD8, 16, 1);
  }
  if (sub_0800733C(p, 0x63) || sub_08007348(p, 0x63))
  {
    Set(o, g, 0, 0x00, 17, 1);
    Set(o, g, 1, 0x48, 17, 1);
    Set(o, g, 2, 0x90, 17, 1);
    Set(o, g, 3, 0xD8, 17, 1);
  }
}

