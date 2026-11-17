typedef struct 
{
  u32 *list;
  s32 aux;
} Tab30;
extern s32 sub_08000260(s32, s32);
extern void sub_08018BE4(u8 *, u16);
void sub_08018C50(u8 *o, s32 arg1)
{
  u16 *q;
  u16 *base;
  u8 *new_var;
  u16 *p;
  s32 i;
  q = (u16 *) ((u32 *) (*((Tab30 **) (o + 0x30)))->list)[sub_08000260(arg1, (*((Tab30 **) (o + 0x30)))->aux)];
  base = q;
  if (o[0x35] != 0)
  {
    i = *((s32 *) o);
    if (i <= (*((s32 *) (o + 4))))
    {
 do { sub_08018BE4(o, q[sub_08000260(i, *((s32 *) (o + 0x50)))]); i++; } while (i <= (*((s32 *) (o + 4)))); } } else {
    i = *((s32 *) o);
    if (i <= (*((s32 *) (o + 4))))
    {
      p = base - (-i);
      do
      {
        ;
        sub_08018BE4(o, *p);
        p++;
        i++;
      }
      while (i <= (*((s32 *) (o + 4))));
    }
  }
}
