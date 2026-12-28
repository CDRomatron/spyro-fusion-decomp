
void sub_08F8F284(void *, void *);
struct VtEnt { s16 delta; s16 idx; void *fn; };
struct Obj { struct VtEnt *vt; };
struct Node { struct Obj *obj; struct Node *next; };
struct List { s32 pad; struct Node head; };
void sub_08F937CC(struct List *l) {
    struct Node *n = l->head.next;
    struct Node *end = &l->head;
    while (n != end) {
        struct Obj *o = n->obj;
        struct VtEnt *vt = o->vt;
        sub_08F8F284((u8 *)o + vt[2].delta, vt[2].fn);
        n = n->next;
    }
}

extern u8 D_02006924[];
extern u8 D_0805E048[];
s32 sub_08005F04(s32);
void sub_08016C1C(void *, s32);
void sub_0802FB48(void *);
extern void sub_080302B4(u8 *, s32 *, u8);
typedef struct { s32 a, b, c; } S3;
typedef struct { u8 pad[0x1DC]; s32 f; } O16D7C;
void sub_08016D7C(O16D7C *o) {
    if (sub_08005F04((s32)&D_02006924) != o->f)
        sub_08016C1C(o, sub_08005F04((s32)&D_02006924));
    if (o->f == 2) {
        S3 tmp = *(S3 *)D_0805E048;
        sub_080302B4(o, &tmp, 0);
    }
    sub_0802FB48(o);
}

extern u8 D_082A1F20[];
void sub_08016CCC(void);
s32 sub_0800DC50(void);
void sub_0802B1B0(void *, s32);
void sub_0802B0DC(void *, s32, s32);
void sub_0802B00C(void *, s32);
typedef struct { u8 pad[4]; s32 v; } A16D38;
typedef struct { u8 pad[0x1C0]; void *p; } O16D38;
static inline void d1(void **p) { sub_0802B1B0(*p, 0); }
static inline void d2(void **p) { sub_0802B0DC(*p, (s32)&D_082A1F20, 0); }
static inline void d3(void **p) { sub_0802B00C(*p, 0); }
u8 sub_08016D38(O16D38 *o, A16D38 *a) {
    s32 v = a->v;
    s32 r;
    if (v == 0x26) goto c26;
    if (v == 0x3E) goto c3E;
    r = (u8)sub_0800DC50();
    goto end;
c26:
    sub_08016CCC();
    goto ones;
c3E:
    {
        void **p = &o->p;
        d1(p);
        d2(p);
        d3(p);
    }
ones:
    r = 1;
end:
    return r;
}

s32 sub_08016A6C(s32 arg0) {
    s32 idx = arg0;
    s32 sh;
    s32 *base;
    if (arg0 < 0) idx += 31;
    idx >>= 5;
    sh = arg0 - (idx << 5);
    base = *(s32 **)0x02006C00;
    return ((u32)*(s32 *)((u8 *)base + idx * 4) >> sh) & 1;
}
