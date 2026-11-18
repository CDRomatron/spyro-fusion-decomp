extern u8 D_080D84BC[];
s32 sub_0803658C(void);
void sub_080182B4(void);
void sub_0801B4DC(void *, void *);
void *sub_08036DBC(s32);
void *sub_080192B8(void *, void *);
void sub_0801B4B8(void *, void *, s32);
typedef struct 
{
  u8 pad[0x30];
  void *child;
  s32 f34;
  s32 f38;
} O2EB;
s32 sub_0802EB10(O2EB *o)
{
  O2EB *new_var;
  s32 r;
  new_var = o;
  if (sub_0803658C() != 2)
  {
    sub_080182B4();
    if (o->child != NULL)
    {
      sub_0801B4DC(o, o->child);
      o->child = NULL;
    }
    o->child = sub_080192B8(sub_08036DBC(0x38), D_080D84BC);
    sub_0801B4B8(o, o->child, 1);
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

