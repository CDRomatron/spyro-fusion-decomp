void sub_08035C4C(u16);
void sub_080181E0(u16 arg0) {
    sub_08035C4C(arg0 | 0xC000);
}

struct Queue { s32 *buf; s32 head; s32 tail; s32 count; s32 size; };
extern struct Queue *D_02006D00[];
s32 sub_08018194(s32 idx, s32 *out) {
    struct Queue *q = D_02006D00[idx];
    s32 n = q->count;
    s32 h, v;
    if (n == 0) {
        return 0;
    }
    h = q->head;
    v = q->buf[h];
    q->head = (h + 1) & (q->size - 1);
    q->count = n - 1;
    *out = v;
    return 1;
}

struct Obj30 { void *p; u8 pad[0x2C]; };
extern struct Obj30 D_02006C18[4];
void sub_08036DA4(void *);
void sub_0801816C(void) {
    struct Obj30 *p;
    if (D_02006C18 != 0) {
        p = D_02006C18 + 4;
        while (p != D_02006C18) {
            p--;
            if (p->p != 0) {
                sub_08036DA4(p->p);
            }
        }
    }
}

void sub_08018530(struct Obj30 *);
void sub_08018144(void) {
    sub_08018530(&D_02006C18[0]);
    sub_08018530(&D_02006C18[1]);
    sub_08018530(&D_02006C18[2]);
    sub_08018530(&D_02006C18[3]);
}
