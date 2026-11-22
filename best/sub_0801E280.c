typedef struct 
{
  u8 pad[0x268];
  u32 *e[3];
} S;
void sub_0801E280(u8 *arg0)
{
  S *o = (S *) arg0;
  u32 *zero = 0;
  u32 **p = o->e;
  u32 **q;
  u32 *e;
  q = p;
  e = *p;
  if (e && (((*((u8 *) (((u8 *) e) + 0x15C))) << 0x1F) != 0))
  {
    *p = zero;
  }
  if (p[1] && (((*((u8 *) (((u8 *) p[1]) + 0x15C))) << 0x1F) != 0))
  {
    q[1] = zero;
  }
  if (q[2] && (((*((u8 *) (((u8 *) q[2]) + 0x15C))) << 0x1F) != 0))
  {
    q[2] = zero;
  }
}

