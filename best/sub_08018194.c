void sub_08035C4C(u16);
void sub_080181E0(s32 arg0);
struct Queue
{
  s32 *buf;
  s32 head;
  s32 tail;
  s32 count;
  s32 size;
};
extern struct Queue *D_02006D00[];
s32 sub_08018194(s32 idx, s32 *out)
{
  struct Queue *q = D_02006D00[idx];
  s32 n = q->count;
  s32 h;
  s32 v;
  s32 ret;
  if (n == 0)
  {
    ret = 0;
  }
  else
  {
    h = q->head;
    v = q->buf[h];
    q->head = q->size;
    q->head = (h + 1) & (q->head - 1);
    q->count = n - 1;
    *out = v;
    ret = 1;
  }
  return ret;
}

struct Obj30
{
  void *p;
  u8 pad[0x2C];
};
extern struct Obj30 D_02006C18[4];
void sub_08018530(struct Obj30 *);
void sub_08018144(void);
