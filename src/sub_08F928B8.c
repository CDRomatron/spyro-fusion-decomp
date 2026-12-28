typedef struct 
{
  s32 x;
  s32 y;
} Pt;
extern void sub_08F9AC88(Pt *, s32, s32);
extern void sub_08F9AC28(void *, Pt *, s32);
extern void *sub_08F98180(s32);
extern u16 sub_08F8DED8(s32 *, s32);
extern s32 sub_08F96C98(void *, void *, s32);
extern void sub_08F935E0(void *, s32);
struct B
{
  Pt out[5];
  Pt pts[5];
  Pt c;
};
void sub_08F928B8(u8 *o)
{
  struct B b;
  s32 *t;
  s32 qw;
  s32 qh;
  Pt *q;
  Pt *pc;
  s32 *ctr = (s32 *) (o + 0x100);
  if ((--(*ctr)) <= 0)
  {
    u8 *temp;
    void *p;
    t = (s32 *) (o + 0x1C);
 { s32 a; Pt m = { (a = t[0], a + t[2] / 2), (a = t[1], a + t[3] / 2) }; *(volatile Pt *)&b.c = m; }
    qw = t[2] / 4;
    qh = t[3] / 4;
    b.pts[0] = b.c;
    q = &b.pts[1];
    sub_08F9AC88(q, 0, 8);
    q->x = b.c.x - qw; pc = &b.c; q->y = pc->y - qh;
    {
      Pt *q2 = &b.pts[2];
      sub_08F9AC88(q2, 0, 8);
      q2->x = pc->x + qw; q2->y = pc->y - qh;
    }
    {
      Pt *q3 = &b.pts[3];
      sub_08F9AC88(q3, 0, 8);
      q3->x = pc->x - qw; q3->y = pc->y + qh;
    }
    {
      Pt *q4 = &b.pts[4];
      sub_08F9AC88(q4, 0, 8);
      q4->x = pc->x + qw; q4->y = pc->y + qh;
    }
    sub_08F9AC28(b.out, b.pts, 0x28);
    temp = o + 0x64;
    p = sub_08F98180(0x54);
    sub_08F935E0(temp, sub_08F96C98(p, &b.out[(u16) sub_08F8DED8(o + 0x18, 5)], 0x02010AB8));
    *ctr = 0x258;
  }
}
