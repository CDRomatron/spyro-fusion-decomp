/* identical to sub_08F78BDC (matched), with its names changed by decompdecomp */
struct VT925 { u8 pad[8]; s16 off; s16 padA; s32 fn; };
struct Obj925 { u8 pad[0x10]; struct VT925 *vt; };
s32 sub_08F6D458(void *, s32);
void sub_08F708AC(void *, s32);
void sub_08F708D4(struct Obj925 *o) {
    struct VT925 *v = o->vt;
    sub_08F708AC(o, sub_08F6D458((u8 *)o + v->off, v->fn));
}

struct VT380 { u8 pad[0x10]; s16 off; s16 pad12; void (*fn)(void *, void *, void *, void *, s32); };
struct Tgt380 { u8 pad[0x2C]; struct VT380 *vt; };
struct Obj380 { u8 pad[4]; u8 a[8]; u8 b[8]; u8 c[8]; s32 f1C; struct Tgt380 *t; };
u8 sub_08F742D0(struct Obj380 *);
void sub_08F74380(struct Obj380 *o) {
    if (sub_08F742D0(o)) {
        struct Tgt380 *t = o->t;
        struct VT380 *v = t->vt;
        v->fn((u8 *)t + v->off, o->a, o->b, o->c, o->f1C);
    }
}

typedef struct { u8 pad[0x40]; s32 v; u8 pad2[0xC]; } Ent50;
typedef struct { u8 pad[0xC]; Ent50 *ents; u32 count; u8 pad2[0x74]; u8 flags[1]; } Mgr;
extern Mgr *gGaxStateOv1;
u8 sub_08F772AC(s32 i) {
    Mgr *m;
    if (i < 0 || (m = gGaxStateOv1, (u32)i >= m->count))
        return 0;
    if (m->ents[i].v == (s32)0x80000000)
        m->flags[i] = 0;
    return gGaxStateOv1->flags[i];
}

s32 sub_08F9AC28(u32 arg0, u32 arg1, u32 arg2)
{
  u32 var_r2 = arg2;
  u32 var_r4 = arg0;
  u32 new_var;
  u32 var_r3 = arg1;
  u32 var_r1;
  s32 var_r2_2;
  if ((var_r2 > 0xFU) && (!((var_r3 | arg0) & 3)))
  {
    var_r1 = arg0;
    do
    {
      *((u32 *) var_r1) = *((u32 *) var_r3);
      var_r1 += 4;
      var_r3 += 4;
      new_var = var_r1;
      *((u32 *) new_var) = *((u32 *) var_r3);
      var_r1 += 4;
      var_r3 += 4;
      *((u32 *) var_r1) = *((u32 *) var_r3);
      var_r1 += 4;
      var_r3 += 4;
      *((u32 *) var_r1) = *((u32 *) var_r3);
      var_r1 += 4;
      var_r3 += 4;
      var_r2 -= 0x10;
    }
    while (var_r2 > 0xFU);
    if (var_r2 > 3U)
    {
      do
      {
        *((u32 *) var_r1) = *((u32 *) var_r3);
        var_r3 += 4;
        var_r1 += 4;
        var_r2 -= 4;
      }
      while (var_r2 > 3U);
    }
    var_r4 = var_r1;
  }
  var_r2_2 = var_r2 - 1;
  if (var_r2_2 != (-1))
  {
    do
    {
      *((u8 *) var_r4) = *((u8 *) var_r3);
      var_r3 += 1;
      var_r4 += 1;
      var_r2_2 -= 1;
    }
    while (var_r2_2 != (-1));
  }
  return arg0;
}
