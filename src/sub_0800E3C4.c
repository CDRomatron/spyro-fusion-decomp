typedef struct 
{
  s32 unk0;
  void **unk4;
  s32 unk8;
  s32 unkC;
} SpyroArr;
typedef struct 
{
  u8 pad[0x10];
  u8 flag;
} Elem;
typedef struct 
{
  s32 a;
  s32 b;
  s32 c;
} Vec3;
extern u32 D_02002AC0;
void initObjectList(void *a, s32 n);
void *createObjectList(void *a, s32 n);
void quicksortByKeyRange(void *, void *, s32, s32, s32);
void sub_0803C3D8(void *, void *, s32);
void sub_0800E3C4(SpyroArr *arg0)
{
  void **begin;
  void **end;
  s32 n;
  s32 depth;
  if (arg0->unkC != 0)
  {
    end = (void **) ((((u32) arg0->unkC) * 4) + ((u32) arg0->unk4));
    begin = arg0->unk4;
    if (begin != end)
    {
      n = end - begin;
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
      quicksortByKeyRange(begin, end, 0, depth * 2, 0 & 0xFFFFu);
      sub_0803C3D8(begin, end, 0);
    }
  }
}

void appendToObjectList(void *);
void appendActiveObjects(SpyroArr *arg0, void *arg1);
void sub_0800E380(u8 *arg0, Vec3 *arg1);
