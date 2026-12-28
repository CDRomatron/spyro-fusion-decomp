typedef struct { u8 b; } __attribute__((packed)) Byte1;
typedef struct { u8 pad[0x40]; s32 id; s32 x44; s32 x48; s32 x4C; s32 x50; u8 pad2[4]; s32 count; void **x5C; } Obj7D;
typedef void (*Fn)(void *, s32);
typedef struct { u8 pad[8]; s16 delta; u16 pad2; Fn fn; } VTable;
typedef struct { VTable *vt; } VObj;
typedef struct { s32 a; s32 b; s32 id; } Ent;
extern Ent D_0805F898[200];
extern u8 D_0803CACC[];
void sub_08036DA4(void *);
void *sub_08036DAC(s32);
void *sub_08036DBC(s32);
u8 sub_08001F7C(s32, s32);
u8 sub_0800733C(s32, s32);
s32 sub_08007348(s32, s32);
void sub_08007674(void *, s32);
void sub_080076C4(void *, s32);
void *sub_0800772C(void *, void *, s32, s32, Byte1, void *);
s32 sub_08007D80(Obj7D *o)
{
  s32 i, n, k;
  if (o->x5C != 0) {
    s32 j;
    for (j = 0; j < o->count; j++) {
      VObj *obj = (VObj *)o->x5C[j];
      if (obj != 0) {
        VTable *e = obj->vt;
        e->fn((u8 *)obj + e->delta, 3);
      }
    }
    if (o->x5C != 0) sub_08036DA4(o->x5C);
    o->x5C = 0;
  }
  n = 0;
  {
    s32 j;
    for (j = 0; j < 200; j++)
      if (D_0805F898[j].id == o->id) n++;
  }
  o->count = n;
  o->x5C = sub_08036DAC(n * 4);
  k = 0;
  for (i = 0; i < 200; i++) {
    if (D_0805F898[i].id == o->id) {
      void **dest = &o->x5C[k];
      void *alloc = sub_08036DBC(0x3C);
      s32 val = sub_08007348(o->x48, i);
      Byte1 bb = {sub_0800733C(o->x48, i)};
      *dest = sub_0800772C(alloc, &D_0805F898[i], 1, val, bb, D_0803CACC);
      if (o->x4C != 0 && sub_08001F7C(o->x4C, i) != 0) sub_080076C4(o->x5C[k], 1);
      if (o->x50 != 0 && sub_08001F7C(o->x50, i) != 0) sub_08007674(o->x5C[k], 1);
      k++;
    }
  }
  o->x44 = 0;
  return n;
}
