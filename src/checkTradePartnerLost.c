extern u8 D_080D84BC[];
s32 getLinkPlayerCount(void);
void sub_080182B4(void);
void sub_0801B4DC(void *, void *);
void *allocateObject(s32);
void *initMenu(void *, void *);
extern void addScreenObject(u8 *, s32, u8);
typedef struct 
{
  u8 pad[0x30];
  void *child;
  s32 f34;
  s32 f38;
} O2EB;
u8 checkTradePartnerLost(O2EB *o)
{
  O2EB *new_var;
  s32 r;
  new_var = o;
  if (getLinkPlayerCount() != 2)
  {
    sub_080182B4();
    if (o->child != NULL)
    {
      sub_0801B4DC(o, o->child);
      o->child = NULL;
    }
    o->child = initMenu(allocateObject(0x38), D_080D84BC);
    addScreenObject(o, o->child, 1);
    new_var->f34 = 1;
    o->f38 = 2;
    r = 1;
  }
  else
  {
    r = 0;
  }
  return r;
}

