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
void sub_0800E3C4(SpyroArr *arg0)
{
  void **begin;
  void **end;
  s32 n;
  s32 depth;
  if (arg0->unkC != 0)
  {
    end = arg0->unk4 - (-arg0->unkC);
    begin = arg0->unk4;
    if (begin != end)
    {
      n = (s32) (end - begin);
      depth = 0;
      if (n != 1)
      {
        do
        {
          depth++;
          n >>= 1;
        }
        while (n != 1);
      }
      _0803C250(begin, end, 0, depth * 2, 0);
      _0803C3D8(begin, end, 0);
    }
  }
}

void sub_0800E39C(SpyroArr *arg0, void *arg1);
Vec3S *sub_0800E380(u8 *arg0, Vec3S *arg1);
