struct VEntry { s16 delta; s16 idx; void *fn; };
struct VObj { struct VEntry *vt; };
struct List { u8 pad[0xC]; s32 count; };
struct Owner { void *vt; struct List *a; struct List *b; };
void *getObjectListItem(struct List *, s32);
void sub_080290E4(struct VObj *);
void sub_08012280(struct Owner *, s32);
void appendToObjectList(s32, u8 *);
void sub_0801B210(struct List *);
static inline s32 ListCount(struct List *l) { return l->count; }

void sub_080122C0(struct Owner *o) {
    sub_0801B210(o->a);
    sub_0801B210(o->b);
}

void sub_080122D4(struct Owner *o, s32 a) {
    s32 i;
    for (i = 0; i < ListCount(o->a); i++) {
        u8 *e = getObjectListItem(o->a, i);
        if (e[0x10])
            appendToObjectList(a, e);
    }
}

void sub_08012300(struct Owner *o, s32 x) {
    struct VEntry *v;
    struct VObj *p;
    p = (struct VObj *)o->a;
    v = p->vt;
    ((void (*)(void *, s32))v[5].fn)((u8 *)p + v[5].delta, x);
    p = (struct VObj *)o->b;
    v = p->vt;
    ((void (*)(void *, s32))v[5].fn)((u8 *)p + v[5].delta, x);
}

void sub_0801232C(struct Owner *o) {
    s32 i;
    for (i = 0; i < ListCount(o->b); i++) {
        struct VObj *e = getObjectListItem(o->b, i);
        struct VEntry *v = e->vt;
        if (((u8 (*)(void *))v[6].fn)((u8 *)e + v[6].delta)) {
            sub_080290E4(e);
            sub_08012280(o, i);
            i--;
        }
    }
}
