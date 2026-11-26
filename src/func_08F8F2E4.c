/* identical to sub_08F6D5B4 (matched), with its names changed by decompdecomp */
typedef struct {
    long a;
    long b;
    long c;
    u8 pad[0xC];
} RelEntry1;

typedef struct {
    u8 *a;
    u8 *b;
    u8 pad[0xC];
    u8 *f;
} RelEntry2;

typedef struct {
    s32 self;
    RelEntry2 *list;
    int n1;
    long n2;
    u8 pad[4];
    RelEntry1 ents[1];
} RelHdr;

static inline void Fix(u8 **p, s32 d) {
    if (p)
        *p += d;
}

#define FIX(x) if (&(x)) (x) += d

void func_08F8F2E4(RelHdr *h) {
    s32 d;
    s32 i;
    s32 j;
    RelEntry1 *e;
    if (h->self == (s32)h)
        return;
    e = h->ents;
    d = (s32)h - h->self;
    h->self = (s32)h;
    for (i = 0; i < h->n1; i++) {
        FIX(e[i].b);
        FIX(e[i].a);
        FIX(e[i].c);
    }
    Fix((u8 **)&h->list, d);
    for (j = 0; j < h->n2; j++) {
        RelEntry2 *l = &h->list[j];
        Fix(&l->f, d);
        l = &h->list[j];
        Fix(&l->b, d);
        l = &h->list[j];
        Fix(&l->a, d);
    }
}
