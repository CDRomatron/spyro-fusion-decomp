typedef struct Pair
{
  s32 a;
  s32 b;
} Pair;
typedef struct VEntry
{
  s16 delta;
  s16 idx;
  void (*fn)();
} VEntry;
extern Pair D_0805E5B8;
extern Pair D_0805E5C0;
void sub_08024A38(void *, s32);
void sub_08024964(void *, s32);
void sub_0801B668(void *);
void sub_08014F20(void);
s32 sub_080147FC(void);
void sub_0800C010(void *, s32, void *);
void sub_0801B470(void *);
void sub_0802FC68(void *);
void sub_08024A84(u8 *arg0, Pair *arg1)
{
  s32 *new_var3;
  s32 n;
  s32 new_var2;
  s32 new_var;
  sub_08024A38(arg0, arg1->a);
  new_var3 = (s32 *) (arg0 + 0x260);
  n = *new_var3;
  if (n <= 15)
  {
    Pair *d = (Pair *) ((arg0 + (n * 8)) + 0x1E0);
    new_var2 = arg1->a;
    new_var = arg1->b;
    d->a = new_var2;
    d->b = new_var;
 do { *((s32 *) (arg0 + 0x260)) = n + 1; } while (0);
  }
}

void sub_08024AB4(u8 *arg0);
void sub_080249C8(u8 *arg0, Pair *arg1);
void sub_08025DC0(u8 *arg0);
