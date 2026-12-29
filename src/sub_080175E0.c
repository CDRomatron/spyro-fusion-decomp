struct Q2 { u8 pad[0x15]; u8 x15; };
struct Q1 { u8 pad[8]; struct Q2 *x8; };
struct O175 { u8 pad0[0x1C0]; struct Q1 *x1C0; u8 pad1[0x18]; s32 x1DC; s32 x1E0; };
struct M175 { s32 a; s32 cmd; };
extern u8 gScriptController[];
s32 setScriptState(void *, s32);
u8 handleDefaultMessage(struct O175 *);
void setSpriteFrame(struct Q1 *);
u8 sub_080175E0(struct O175 *o, struct M175 *m)
{
  u8 r5;
  struct Q1 *p;
  struct Q2 *q;
  s32 v;
  s32 lim;
  switch (m->cmd)
  {
  case 0x27:
    v = o->x1E0 + 1;
    o->x1E0 = v;
    o->x1DC = v;
    r5 = 1;
    break;
  case 0x29:
    o->x1DC--;
    o->x1E0--;
    r5 = 1;
    break;
  default:
    r5 = handleDefaultMessage(o);
    break;
  }
  if (o->x1DC <= 0)
    o->x1DC = 0;
  if (o->x1E0 <= 0)
    o->x1E0 = 0;
  p = o->x1C0;
  q = p->x8;
  v = o->x1DC;
  lim = q->x15;
  if (v < lim)
    setSpriteFrame(p);
  else
    setScriptState(gScriptController, 5);
  return r5;
}
