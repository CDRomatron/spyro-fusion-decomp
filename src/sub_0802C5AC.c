extern u32 sub_08000278(void *, s32);
extern void applyObjectStateById(void *, s32, s32);
extern s32 sub_0802C3CC(void *);
extern s32 sub_0802C3B4(void);
typedef struct 
{
  u8 *ptr;
} Obj;
inline static u32 Call(Obj *a)
{
  u8 *p = a->ptr + 0xC8;
  return sub_08000278(((u8 *) a) + (*((s16 *) p)), *((s32 *) (p + 4)));
}

void sub_0802C4B4(Obj *arg0);
typedef struct 
{
  s32 x;
  s32 y;
} Pair;
typedef struct 
{
  s16 delta;
  s16 idx;
  void (*fn)();
} Vt5AC;
extern void *sub_0802C0A0(void);
extern s32 sub_0802C268(u8 *);
extern s32 sub_0800D8EC(u8 *);
extern void sub_080070E4(s32);
extern void sub_0801C77C(u8 *);
void sub_0802C5AC(u8 *o)
{
  *((Pair *) (o + (0x97 << 2))) = *((Pair *) sub_0802C0A0());
  if (((((sub_0802C268(o) << 24) != 0) && ((*((u32 *) (o + (0xF2 << 1)))) != 9)) && ((*((u32 *) (o + (0xF2 << 1)))) != 6)) && ((sub_0800D8EC(o) << 24) != 0))
  {
    Vt5AC *vt;
    vt = (Vt5AC *) ((*((u8 **) o)) + (0xB8 << 1));
    sub_08000278(o + vt->delta, (s32) vt->fn);
    sub_080070E4(0);
  }
  sub_0801C77C(o);
}

extern void drawLevelObject(void);
typedef struct 
{
  u8 pad[0x18];
  s16 delta;
  u16 pad2;
  s32 fn;
} Vt60C;
void sub_0802C60C(u8 *o);
