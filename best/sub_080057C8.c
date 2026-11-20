typedef struct 
{
  s32 a;
  s32 b;
  s32 c;
} Vec3i;
typedef struct 
{
  s16 delta;
  s16 pad;
  s32 fn;
} Entry;
extern void *sub_0801D318(void *);
extern void sub_0801D3C8(void *, s32, s32);
extern void sub_0801D400(void *, s32, s32);
extern void sub_0801D438(void *, s32);
extern void sub_0801D9AC(void *, s32);
extern u32 sub_08000278(void *, s32);
void sub_080057C8(u8 *o)
{
  void *p;
  void *new_var;
  *((u8 *) (o + 0x269)) = 0;
  new_var = sub_0801D318(o);
  p = new_var;
  *((Vec3i *) (o + 0x1A0)) = *((Vec3i *) p);
  sub_0801D438(o, 2);
  sub_0801D9AC(o, 2);
  sub_0801D400(o, 2, sub_08000278(o + ((Entry *) (*((void **) o)))[0xC8 / 8].delta, ((Entry *) (*((void **) o)))[0xC8 / 8].fn) >> 5);
  sub_0801D3C8(o, 2, 0);
  *((s32 *) (o + 0x1E4)) = 1;
}

