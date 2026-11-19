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

void sub_0803BC14(s32, s32, s32);
struct A { s32 f0; s32 *ptr; s32 items[4]; s32 count; };
s32 sub_0801863C(struct A *a, s32 arg1) {
    s32 r;
    if (arg1 >= a->count) r = 0;
    else {
        sub_0803BC14((s32)a->ptr, a->items[arg1], 0x101C);
        r = 1;
    }
    return r;
}

s32 sub_080001C4(s32, s32, s32);
s32 sub_080186C4(u8 *arg0, s32 arg1, s32 arg2) {
    s32 r;
    if (sub_080001C4(*(s32 *)(arg0 + 4), arg2, arg1) == arg1) r = 1; else r = 0;
    return r;
}

extern u32 D_020034F0;
u8 *sub_08031A60(s32);
void *sub_08018784(u8 *arg0, u32 *arg1) {
    u8 *obj;
    u32 v;
    *(u32 *)arg0 = (u32)&D_020034F0;
    obj = sub_08031A60(0x101C);
    *(u8 **)(arg0 + 4) = obj;
    v = *arg1++;
    v >>= 8;
    *(u32 *)(obj + 0) = (u32)arg1;
    *(u32 *)(obj + 4) = v;
    *(u32 *)(obj + 8) = v;
    *(u32 *)(obj + 0xC) = 0;
    *(s32 *)(obj + 0x10) = -1;
    *(u32 *)(obj + 0x14) = 0;
    *(u8 *)(obj + 0x18) = 0;
    *(u8 *)(obj + 0x19) = 0;
    *(u32 *)(arg0 + 0x18) = 0;
    return arg0;
}
