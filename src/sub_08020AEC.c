extern void sub_0802B0DC(void *, void *, s32);
extern void *sub_0801D318(void *);
extern void sub_0801D3C8(void *, s32, u8);
extern void sub_0801D400(void *, s32, s32);
extern void sub_0801D438(void *, s32);
typedef struct 
{
  s32 a;
  s32 b;
  s32 c;
} Copy3;
void sub_08020AEC(void *arg0)
{
  void *r;
  Copy3 *dst;
  Copy3 *src;
  if ((*((u8 *) (((u8 *) arg0) + 0x290))) != 0)
  {
    sub_0802B0DC(*((void **) ((*((void **) (0x258 + ((u8 *) arg0)))) + 0x1C0)), (void *) 0x082F0008, 0);
  }
  else
  {
    sub_0802B0DC(*((void **) ((*((void **) (((u8 *) arg0) + 0x258))) + 0x1C0)), (void *) 0x082EFF78, 0);
  }
  r = sub_0801D318(arg0);
  dst = (Copy3 *) (((u8 *) arg0) + 0x1A0);
  src = (Copy3 *) r;
  *dst = *src;
  sub_0801D438(arg0, 1);
  sub_0801D400(arg0, 1, 0);
  sub_0801D3C8(arg0, 1, *((u8 *) (((u8 *) arg0) + 0x290)));
  *((s32 *) (((u8 *) arg0) + 0x1E4)) = 0;
}

