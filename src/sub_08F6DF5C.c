struct Blk319
{
  u32 size;
  u32 flags;
  struct Blk319 *next;
  struct Blk319 *prev;
};
struct Heap319
{
  u8 pad[0x10];
  struct Blk319 *first;
};
extern u8 *D_030010BC;
void *sub_08F6B314(s32 size);
extern u8 gMpMatchState[];
s32 sub_08F6EBC0(s32);
s32 sub_08F6DF5C(void *arg0)
{
  short new_var;
  s32 v = sub_08F6EBC0((s32) gMpMatchState);
  new_var = 4;
  if (v > 9)
  {
    return new_var;
  }
  if (v > 4)
  {
    return 3;
  }
  if (v > 0)
  {
    return 2;
  }
  return 1;
}

extern u8 D_0300083C[];
void sub_08F6DD30(void *, s32, s32, s32, s32, s32);
void **sub_08F6DF84(void **o, s32 a1, s32 a2, s32 a3, s32 a4);
extern u8 D_0300089C[];
void sub_08F717FC(s32);
void sub_08F71578(void *);
void sub_08F74E7C(void);
void sub_08F74E58(void);
void sub_08F78E54(void *, s32);
void sub_08F7144C(void *, s32);
void sub_08F715E4(void *, s32);
void sub_08F6E198(s32 *arg0, s32 arg1);
