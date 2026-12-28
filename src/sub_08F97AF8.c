/* identical to sub_08F75A60 (matched), with its names changed by decompdecomp */
extern s32 D_03002E48;
extern void *D_03002E4C;
extern u8 *D_03002644;
extern u8 D_03002648[];
extern u8 D_03002A48[];

void sub_08F8F218(void *, void *, void *);
void sub_08F8F21C(void *, void *, void *);
void sub_08F8F24C(void *, void *, s32);

void sub_08F97AF8(void)
{
  u8 sp[0x800];
  s32 v = D_03002E48;
  if (v == 1) goto c1;
  if (v > 1) {
    if (v == 2) goto c2;
    if (v == 3) goto c3;
  }
  return;
c1:
  sub_08F8F218(D_03002E4C, D_03002648, D_03002A48);
  D_03002644 = D_03002A48;
  return;
c2:
  sub_08F8F24C(sp, D_03002648, 0x400);
  sub_08F8F218(D_03002E4C, D_03002648, D_03002A48);
  sub_08F8F24C(D_03002A48 + 0x200, sp + 0x200, 0x200);
  D_03002644 = D_03002A48;
  return;
c3:
  sub_08F8F21C(D_03002E4C, D_03002648, D_03002A48);
  D_03002644 = D_03002A48;
}
