extern u8 D_03000CE4[];
extern u8 D_03000DDC[];
void sub_08F748B4(void *o, s32 a, u8 b, s32 c, s32 d);
u8 *sub_08F71C64(void);
void sub_08F72C54(s32);
u8 sub_08F72C78(s32, void *);
void sub_08F78DB8(void *);

void **sub_08F71AEC(void **o, s32 a, u8 b, s32 c, s32 d)
{
    sub_08F748B4(o, a, b, c, d);
    *o = D_03000CE4;
    return o;
}

struct S2C { u8 pad[0xC]; u8 sub[0x40]; u8 f4C; };

void sub_08F71D2C(struct S2C *o, s32 a)
{
    if (!(*sub_08F71C64() & 1) && sub_08F72C78(a, o->sub) && ((o->f4C << 27) >> 28) == 5) {
        sub_08F72C54(a);
        o->f4C |= 1;
    }
}

struct S6C { void *vt; s32 a4; s32 a8; s32 aC; s32 a10; };

struct S6C *sub_08F71D6C(struct S6C *o, s32 a, s32 b, s32 c, s32 d)
{
    sub_08F78DB8(o);
    o->vt = D_03000DDC;
    o->a4 = c;
    o->a8 = d;
    o->aC = b;
    o->a10 = a;
    return o;
}

struct Node { s32 key; struct Node *next; };
struct List { s32 x; struct Node head; };

struct Node *sub_08F71620(struct List *l, s32 key)
{
    struct Node *r = 0;
    struct Node *n;
    for (n = l->head.next; n != &l->head; n = n->next) {
        if (n->key == key) {
            r = n;
            break;
        }
    }
    return r;
}
