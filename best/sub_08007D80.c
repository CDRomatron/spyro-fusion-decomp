typedef struct 
{
  u8 b;
} __attribute__((packed)) Byte1;
typedef struct 
{
  u8 pad[0x40];
  s32 id;
  s32 x44;
  u8 *x48;
  s32 x4C;
  s32 x50;
  u8 pad2[4];
  s32 count;
  void **x5C;
} Obj7D;
typedef void (*Fn)(void *, s32);
typedef struct 
{
  u8 pad[8];
  s16 delta;
  u16 pad2;
  Fn fn;
} VTable;
typedef struct 
{
  VTable *vt;
} VObj;
typedef struct 
{
  s32 id;
  u8 pad[8];
} Ent;
typedef struct 
{
  Ent e[5];
} Block;
typedef struct 
{
  u8 pad[8];
  Block blocks[40];
} Table;
extern Table D_0805F898;
extern u8 D_0803CACC[];
void sub_08036DA4(void *);
void *sub_08036DAC(s32);
void *sub_08036DBC(s32);
u8 sub_08001F7C(s32, s32);
u8 sub_0800733C(s32, s32);
s32 sub_08007348(s32, s32);
void sub_08007674(void *, s32);
void sub_080076C4(void *, s32);
void *sub_0800772C(u8 *, u8 *, s32, u8, Byte1, s32);
s32 sub_08007D80(Obj7D *o)
{
  s32 i;
  s32 r8;
  s32 rem;
  s32 r9;
  s32 r10;
  s32 id;
  u8 *p;
  s32 off;
  Block *b;
  int new_var;
  VObj *obj;
  VTable *e;
  void **dest;
  u8 *base;
  if (o->x5C != 0)
  {
    for (i = 0; i < o->count; i++)
    {
      obj = (VObj *) o->x5C[i];
      if (obj != 0)
      {
        e = obj->vt;
        e->fn(((u8 *) obj) + e->delta, 3);
      }
    }

    if (o->x5C != 0)
    {
      sub_08036DA4(o->x5C);
    }
    o->x5C = 0;
  }
  r8 = 0;
  base = (u8 *) (&D_0805F898);
  id = o->id;
  b = (Block *) (base + 8);
  rem = 0xC7;
  do
  {
    if (b->e[0].id == id)
    {
      r8++;
    }
    if (b->e[1].id == id)
    {
      r8++;
    }
    if (b->e[2].id == id)
    {
      r8++;
    }
    if (b->e[3].id == id)
    {
      r8++;
    }
    if (b->e[4].id == id)
    {
      r8++;
    }
    b++;
    rem -= 5;
  }
  while (rem >= 0);
  o->count = r8;
  o->x5C = (void **) sub_08036DAC(r8 * 4);
  r9 = 0;
  p = base;
  off = 0;
  new_var = (s32) D_0803CACC;
  r10 = 0;
  do
  {
    if ((*((s32 *) (((u8 *) (base + 8)) + off))) == o->id)
    {
      dest = (void **) (((u8 *) o->x5C) + r10);
      {
        void *alloc = sub_08036DBC(0x3C);
        s32 val = sub_08007348((s32) o->x48, r9);
        Byte1 bb = {(u8) sub_0800733C((s32) o->x48, r9)};
        *dest = sub_0800772C(alloc, p, 1, (u8) val, bb, new_var);
      }
      if ((o->x4C != 0) && (sub_08001F7C(o->x4C, r9) != 0))
      {
        sub_080076C4(*((void **) (((u8 *) o->x5C) + r10)), 1);
      }
      if ((o->x50 != 0) && (sub_08001F7C(o->x50, r9) != 0))
      {
        sub_08007674(*((void **) (((u8 *) o->x5C) + r10)), 1);
      }
      r10 += 4;
    }
    p += 0xC;
    off += 0xC;
    r9++;
  }
  while (r9 <= 0xC7);
  o->x44 = 0;
  return r8;
}

