void sub_08035C4C(u16);
void sub_080181E0(s32 arg0) {
    s32 m = 0xFFFFC000;
    sub_08035C4C((u16)(arg0 | m));
}

extern struct Queue { s32 *buf; s32 head; s32 tail; s32 count; s32 size; } *D_02006D00[];
s32 sub_08018194(s32 idx, s32 *out) {
    struct Queue *q = D_02006D00[idx];
    s32 n = q->count;
    s32 h, v, sz, ret;
    if (n == 0) {
        ret = 0;
    } else {
        h = q->head;
        v = q->buf[h];
        sz = q->size;
        q->head = (h + 1) & (sz - 1);
        q->count = n - 1;
        *out = v;
        ret = 1;
    }
    return ret;
}

struct Obj30 { void *p; u8 pad[0x2C]; };
extern struct Obj30 D_02006C18[];
void sub_08036DA4(void *);
void sub_08018530(struct Obj30 *);
void sub_0801816C(void) {
    struct Obj30 *p;
    if (D_02006C18 != 0) {
        p = D_02006C18 + 4;
        if (p == D_02006C18)
            return;
        do {
            p--;
            if (p->p != 0)
                sub_08036DA4(p->p);
        } while (p != D_02006C18);
    }
}
void sub_08018144(void) {
    u8 *p = (u8 *)D_02006C18;
    sub_08018530((struct Obj30 *)p);
    p += 0x30;
    sub_08018530((struct Obj30 *)p);
    sub_08018530((struct Obj30 *)(p + 0x30));
    p += 0x60;
    sub_08018530((struct Obj30 *)p);
}
