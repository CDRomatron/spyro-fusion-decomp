void sub_08F6B4CC(void *, s32);
void sub_08F71840(void *);
void sub_08F6D458(void *, void *);
s32 sub_08F71620(void *);
void sub_08F71640(void *, s32);

void *sub_08F7181C(u8 *o, s32 a)
{
    sub_08F6B4CC(o + 0x104, 0x10);
    *(s32 *)(o + 0x110) = a;
    sub_08F71840(o);
    return o;
}

struct VtEnt { s16 delta; s16 idx; void *fn; };
struct Obj { struct VtEnt *vt; };
struct Node { struct Obj *obj; struct Node *next; };
struct List { s32 pad; struct Node head; };

void sub_08F716B8(struct List *l)
{
    struct Node *n = l->head.next;
    struct Node *end = &l->head;
    while (n != end) {
        struct Obj *o = n->obj;
        struct VtEnt *vt = o->vt;
        sub_08F6D458((u8 *)o + vt[2].delta, vt[2].fn);
        n = n->next;
    }
}

struct Tbl { u8 pad[0x154]; s32 a[16]; };

s32 sub_08F71998(struct Tbl *t, s32 x)
{
    s32 r = 0;
    s32 i = 0;
    if (t->a[0] != x) {
    loop:
        i++;
        if (i > 15)
            goto done;
        if (t->a[i] != x)
            goto loop;
        r = i;
    }
done:
    return r;
}

void sub_08F7167C(void *o)
{
    s32 r = sub_08F71620(o);
    if (r != 0)
        sub_08F71640(o, r);
}
