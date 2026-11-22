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

static inline void FixL(long *p, s32 d) {
    if (p)
        *p += d;
}

void func_08F8F2E4(RelHdr *h) {
    s32 d;
    s32 i;
    if (h->self == (s32)h)
        return;
    d = (s32)h - h->self;
    h->self = (s32)h;
    for (i = 0; i < h->n1; i++) {
        FixL(&h->ents[i].b, d);
        FixL(&h->ents[i].a, d);
        FixL(&h->ents[i].c, d);
    }
    Fix((u8 **)&h->list, d);
    for (i = 0; i < h->n2; i++) {
        Fix(&h->list[i].f, d);
        Fix(&h->list[i].b, d);
        Fix(&h->list[i].a, d);
    }
}
