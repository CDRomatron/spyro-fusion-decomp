struct Chan
{
  u8 pad[0x2E];
  u8 active;
  u8 pad2;
};
struct Buf
{
  s32 a;
  s32 b;
  s32 c;
  s32 d;
};
extern struct Chan D_030010C0[];
extern s32 D_03001190;
extern s32 D_03001194;
extern s32 D_03001198;
extern s32 D_0300119C;
extern s32 D_030011A0;
extern s32 D_030011A4;
extern s32 D_030011B8;
extern s32 D_030011BC;
extern struct Buf *D_030011A8[];
void sub_08F70954(struct Chan *);
s32 sub_08F6CCE0(void);
u16 sub_08F6D402(void);
void sub_08F6C478(u16);
void sub_08F6B4E8(s32 n)
{
  struct Buf **bufs = D_030011A8;
  s32 zero = 0;
  struct Chan *ch = D_030010C0;
  s32 *pCount;
  s32 *pCount2;
  s32 *p9C;
  s32 i;
  u16 v;
  sub_08F70954(&ch[0]);
  bufs[0]->b = zero;
  bufs[0]->c = zero;
  bufs[0]->d = zero;
  sub_08F70954(&ch[1]);
  bufs[1]->b = zero;
  bufs[1]->c = zero;
  bufs[1]->d = zero;
  sub_08F70954(&ch[2]);
  bufs[2]->b = zero;
  bufs[2]->c = zero;
  bufs[2]->d = zero;
  sub_08F70954(&ch[3]);
  bufs[3]->b = zero;
  bufs[3]->c = zero;
  bufs[3]->d = zero;
  p9C = &D_0300119C;
  pCount2 = &D_03001194;
  D_030011A0 = zero;
  pCount = &D_03001190;
  D_03001198 = zero;
  *p9C = zero;
  D_030011A4 = zero;
  D_030011B8 = zero;
  D_030011BC = zero;
  *pCount = n;
  *pCount2 = n;
  for (i = 0; i < (*pCount); i++)
  {
    ch[i].active = 0;
  }

  *p9C = 0;
  v = 0;
  if (sub_08F6CCE0() == 0)
  {
 do { v = sub_08F6D402(); } while (0);
  }
  sub_08F6C478((v & 0x1FFF) | 0xA000);
}
