typedef struct { s32 key; s32 val; } Pair;
struct Obj24964 { u8 pad[0x268]; Pair list[8]; s32 count; };
void sub_0801B634(void *);

void sub_08024964(struct Obj24964 *o, s32 key) {
    s32 i;
    s32 n;
    s32 off;
    s32 base;
    s32 addr;
    Pair *dst;
    Pair *p;
    Pair *last;
    s32 v;
    s32 k;

    i = 0;
    if (i >= o->count) goto done;
    dst = o->list;
loop:
    off = i << 3;
    base = (s32)o + 0x9A * 4;
    addr = base + off;
    p = (Pair *)addr;
    if (p->key != key) goto next;
    o->count = o->count - 1;
    n = o->count;
    off = n << 3;
    addr = off + (s32)o + 0x9A * 4;
    last = (Pair *)addr;
    v = last->val;
    k = last->key;
    dst->key = k;
    dst->val = v;
    if (o->count == 0) sub_0801B634(o);
    goto done;
next:
    dst += 1;
    i++;
    if (i < o->count) goto loop;
done:
    return;
}
