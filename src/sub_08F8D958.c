extern void sub_08F981CC(void);
void sub_08F8EEC0(void) {
    u8 *b0, *b;
    u32 head, tail;
    sub_08F981CC();
    b0 = (u8 *)0x03001400;
    if (b0[0xC] != 0) {
        head = *(u32 *)b0;
        tail = *(u32 *)(b0 + 4);
        b = b0;
        if (head < tail) {
            u8 *p = b;
            u32 lim = tail;
            u32 v = head;
            do { v = *(volatile u32 *)p; } while (v < lim);
        }
        *(u32 *)(b + 4) = *(u32 *)(b + 4) + *(u32 *)(b + 8);
    }
}

typedef struct { s32 a0, a4, a8, aC, a10, a14; u8 pad[0x600]; s32 a618; } O6C;
void sub_08F981A4(s32 *, s32, s32);
void sub_08F8F0EC(O6C *o, s32 v) {
    s32 z;
    o->aC = v >> o->a4;
    o->a618 = 0;
    o->a10 = o->a8;
    z = 0;
    sub_08F981A4(&z, o->a14 + o->a8 * 4, ((o->aC - o->a8) & 0x1FFFFF) | 0x05000000);
}

struct Queue { s32 *buf; s32 head; s32 tail; s32 count; s32 size; };
extern struct Queue *D_03000ED0[];
s32 sub_08F8D958(s32 idx, s32 *out) {
    struct Queue *q = D_03000ED0[idx];
    s32 n = q->count;
    s32 ret;
    if (n == 0) ret = 0;
    else {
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

void sub_0800DB0C(s32 *, s32 *);
s32 findCollisionLines(s32, s32 *, void *, s32);
void sub_0800CFB4(void *, void *);
void sub_0802CC84(u8 *arg0, s32 *arg1) {
    s32 v[8];
    u8 *p;
    s32 a = arg1[0], b = arg1[1], c = arg1[2], d = arg1[3];
    v[4] = a; v[5] = b; v[6] = c; v[7] = d;
    sub_0800DB0C(v, &v[4]);
    p = arg0 + 0x14;
    *(s32 *)(arg0 + 0xA4) = findCollisionLines(5, v, p, 0);
    sub_0800CFB4(arg0, p);
}
