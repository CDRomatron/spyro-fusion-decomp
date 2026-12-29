typedef struct 
{
  s32 f0;
  void **data;
  s32 cap;
  s32 count;
} PtrList;
typedef struct 
{
  u8 pad[0x18];
  s32 unk18;
} Item;
extern void *D_08F98180(s32);
extern void D_08F95020(void *, void *);
extern void *sub_08F96C98(void *, void *, s32);
extern void mpAppendToObjectList(PtrList *, void *);
extern s32 D_030006A4[];
void sub_08F950B0(u8 *arg0, s32 *arg1, s32 arg2)
{
  PtrList *l;
  s32 i;
 do { i = 0; l = (PtrList *) (arg0 + 0x74); goto check; loop: { Item *it = ((Item **) l->data)[i]; if (it->unk18 == arg2) { return; } } } while (0);
  i++;
  check:
  if (i < l->count)
  {
    goto loop;
  }

  if ((--(*arg1)) <= 0)
  {
    void *obj = D_08F98180(0x54);
    u8 sp[8];
    void *n;
    D_08F95020(sp, arg0);
    n = sub_08F96C98(obj, sp, D_030006A4[arg2]);
    *((s32 *) (((u8 *) n) + 0x18)) = arg2;
    mpAppendToObjectList((PtrList *) (arg0 + 0x74), n);
    *arg1 = 0x708;
  }
}
