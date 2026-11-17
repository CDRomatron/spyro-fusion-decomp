#define gMgr (*(Mgr **)0x020069F4)
#define VCALL(o, a) ((o)->vt[5].fn((u8 *)(o) + (o)->vt[5].delta, (a)))
typedef struct 
{
  s16 delta;
  s16 pad;
  void (*fn)(void *, s32);
} VEntry;
typedef struct 
{
  VEntry *vt;
} Obj;
typedef struct 
{
  s32 unk0;
  Obj *objs[12];
} Mgr;
void sub_08011CFC(s32 arg0)
{
  s32 new_var;
  new_var = arg0;
  VCALL(gMgr->objs[0], arg0);
  VCALL(gMgr->objs[1], arg0);
  VCALL(gMgr->objs[2], arg0);
  VCALL(gMgr->objs[3], arg0);
  VCALL(gMgr->objs[4], arg0);
  VCALL(gMgr->objs[5], arg0);
  VCALL(gMgr->objs[6], arg0);
  VCALL(gMgr->objs[7], arg0);
  VCALL(gMgr->objs[8], arg0);
  VCALL(gMgr->objs[9], arg0);
  VCALL(gMgr->objs[10], new_var);
  VCALL(gMgr->objs[11], arg0);
}

