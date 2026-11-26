typedef struct 
{
  u8 *pad0;
  u8 pad4[0x4C];
  void *ctx;
  u8 pad54[0x10];
  s32 f64;
  s32 f68;
  u8 pad6C[4];
  s32 f70;
  s32 f74;
} Obj74;
typedef struct 
{
  u8 *pad0;
  void **sprites;
  u8 pad8[4];
  s32 count;
} Ctx74;
typedef struct 
{
  u8 pad0[0x18];
  s16 delta;
  s16 pad1A;
  void *fn;
} Vt74;
typedef struct 
{
  Vt74 *vt;
} Sprite74;
extern s32 sub_08000278(void *, s32);
extern s32 sub_0801B470(void *);
inline static void Draw74(Sprite74 *s)
{
  sub_08000278(((u8 *) s) + s->vt->delta, (s32) s->vt->fn);
}

void sub_0801AD74(Obj74 *o)
{
  Ctx74 *new_var3;
  Ctx74 *new_var2;
  s32 i;
  volatile unsigned int pad;
  Ctx74 *c;
  void *new_var4;
  Obj74 *new_var;
  switch (o->f68)
  {
    case 3:
      break;

    case 4:
      break;

    case 5:
      break;

    default:
      break;

  }

  ;
  new_var = o;
  new_var4 = new_var->ctx;
  pad = new_var->f70;
  Draw74((Sprite74 *) ((Ctx74 *) new_var->ctx)->sprites[pad]);
  new_var3 = (Ctx74 *) new_var->ctx;
  for (i = 0; i < new_var3->count; i++)
  {
    if ((i == new_var->f70) || (i == new_var->f74))
    {
      continue;
    }
    new_var2 = (Ctx74 *) new_var4;
    Draw74((Sprite74 *) new_var2->sprites[i]);
  }

  Draw74((Sprite74 *) ((Ctx74 *) new_var->ctx)->sprites[new_var->f74]);
  sub_0801B470(o);
}

