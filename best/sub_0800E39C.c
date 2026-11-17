typedef struct SpyroArr
{
  s32 unk0;
  void **unk4;
  s32 unk8;
  s32 unkC;
} SpyroArr;
typedef struct Elem
{
  u8 pad[0x10];
  u8 flag;
} Elem;
typedef struct Vec3S
{
  s32 a;
  s32 b;
  s32 c;
} Vec3S;
void sub_0801B2F4(void *);
void _0803C250(void *, void *, s32, s32, s32);
void _0803C3D8(void *, void *, s32);
void *sub_0800E40C(SpyroArr *arg0, s32 arg1);
void sub_0800E3C4(SpyroArr *arg0);
void sub_0800E39C(SpyroArr *arg0, void *arg1)
{
  s32 i;
  s32 new_var;
  for (i = 0; i < arg0->unkC; i++)
  {
    new_var = i;
    i = ((Elem *) arg0->unk4[new_var])->flag;
    if (i != 0)
    {
      sub_0801B2F4(arg1);
    }
  }

}

Vec3S *sub_0800E380(u8 *arg0, Vec3S *arg1);
