extern s32 D_03003100;
extern void *D_03003104;
extern u8 *D_030028FC;
extern u8 D_03002900[];
extern u8 D_03002D00[];

void sub_08F6D3EC(void *, void *, void *);
void sub_08F6D3F0(void *, void *, void *);
void sub_08F6D420(void *, void *, s32);

void sub_08F75A60(void)
{
  u8 sp[0x800];
  s32 v = D_03003100;
  if (v == 1) goto c1;
  if (v > 1) {
    if (v == 2) goto c2;
    if (v == 3) goto c3;
  }
  return;
c1:
  sub_08F6D3EC(D_03003104, D_03002900, D_03002D00);
  D_030028FC = D_03002D00;
  return;
c2:
  sub_08F6D420(sp, D_03002900, 0x400);
  sub_08F6D3EC(D_03003104, D_03002900, D_03002D00);
  sub_08F6D420(D_03002D00 + 0x200, sp + 0x200, 0x200);
  D_030028FC = D_03002D00;
  return;
c3:
  sub_08F6D3F0(D_03003104, D_03002900, D_03002D00);
  D_030028FC = D_03002D00;
}
