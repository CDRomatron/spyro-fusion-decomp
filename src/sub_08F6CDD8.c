extern void sub_08F76180(void);
void sub_08F6D094(void) {
    u8 *b0;
    u8 *b;
    u32 head;
    u32 tail;
    sub_08F76180();
    b0 = (u8 *)0x030016D8;
    if (b0[0xC] != 0) {
        head = *(u32 *)b0;
        tail = *(u32 *)(b0 + 4);
        b = b0;
        if (head < tail) {
            u8 *p = b;
            u32 lim = tail;
            u32 v = head;
            do {
                v = *(volatile u32 *)p;
            } while (v < lim);
        }
        *(u32 *)(b + 4) = *(u32 *)(b + 4) + *(u32 *)(b + 8);
    }
}

typedef struct { s32 a0, a4, a8, aC, a10, a14; u8 pad[0x600]; s32 a618; } O6C;
void sub_08F76158(s32 *, s32, s32);
void sub_08F6D2C0(O6C *o, s32 v) {
    s32 z;
    o->aC = v >> o->a4;
    o->a618 = 0;
    o->a10 = o->a8;
    z = 0;
    sub_08F76158(&z, o->a14 + o->a8 * 4, ((o->aC - o->a8) & 0x1FFFFF) | 0x05000000);
}

extern s32 *gMultibootLinkReceiveQueues[4];
extern void sub_08F6CD78(void);
extern void sub_08F76150(void);
extern void sub_08F76140(s32 *);
void sub_08F6CDD8(void) {
    s32 i;
    sub_08F6CD78();
    for (i = 0; i < 4; i++) {
        s32 *p = gMultibootLinkReceiveQueues[i];
        if (p != NULL) {
            if (*p != 0) sub_08F76150();
            sub_08F76140(p);
        }
        gMultibootLinkReceiveQueues[i] = NULL;
    }
}

struct Queue
{
  s32 *buf;
  s32 head;
  s32 tail;
  s32 count;
  s32 size;
};
extern struct Queue *D_030011A8[];
s32 sub_08F6BB2C(s32 idx, s32 *out)
{
  struct Queue *q = D_030011A8[idx];
  s32 n = q->count;
  s32 ret;
  if (n == 0)
  {
    ret = 0;
  }
  else
  {
    s32 h = q->head;
    s32 v = q->buf[h];
    s32 size = q->size;
    q->head = (h + 1) & (size - 1);
    q->count = n - 1;
    *out = v;
    ret = 1;
  }
  return ret;
}
