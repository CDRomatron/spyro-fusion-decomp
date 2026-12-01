typedef struct { s32 x, y; } Vec2;
typedef void (*Method)(void *, u8);
typedef struct { u8 pad[0x18]; s16 adj1; u8 p1[2]; Method fn1; s16 adj2; u8 p2[2]; Method fn2; } VT;
typedef struct Node { u8 pad[8]; s32 id; s32 v0C; u8 pad2[0x18]; u8 b28; u8 b29; u8 pad3[6]; VT *vt; } Node;
typedef struct {
    u8 pad0[4];
    s32 count;      /* 04 */
    Node **nodes;   /* 08 */
    Vec2 *pairs;    /* 0C */
    u8 pad10[4];
    s32 v14;        /* 14 */
    u8 *base;       /* 18 */
    Vec2 pos;       /* 1C */
    s32 timer;      /* 24 */
    u8 pad28;
    u8 active;      /* 29 */
    u8 flag;        /* 2A */
} Chain;

s32 sub_08000260(s32, s32);
void sub_0802AF90(Node *);
void sub_0802B120(Node *, s32);
void sub_0802B1B0(Node *, s32);

#define UPDATE(NODE)                                                        \
    if (o->flag != 0 && (NODE)->id != id) {                                 \
        void *self;                                                         \
        Method fn;                                                          \
        sub_0802B120(NODE, id);                                             \
        sub_0802B1B0(NODE, v0C);                                            \
        (NODE)->vt->fn1((u8 *)(NODE) + (NODE)->vt->adj1, b28);              \
        self = (u8 *)(NODE) + (NODE)->vt->adj2;                             \
        fn = (NODE)->vt->fn2;                                               \
        fn(self, *(u8 *)&b29);                                              \
    } else {                                                                \
        sub_0802AF90(NODE);                                                 \
    }

void sub_0802B604(Chain *o) {
    Node *root;
    s32 id, v0C;
    u8 b28;
    s32 b29;
    s32 i;

    if (o->active == 0)
        return;
    root = *(Node **)(o->base + 0x1C0);
    id = root->id;
    v0C = root->v0C;
    b28 = root->b28;
    b29 = root->b29;
    if (sub_08000260(o->timer, o->v14) == 0) {
        for (i = o->count - 1; i > 0; i--) {
            o->pairs[i] = o->pairs[i - 1];
            UPDATE(o->nodes[i])
        }
        o->pairs[0] = o->pos;
        o->pos = *(Vec2 *)(o->base + 0x178);
        UPDATE(o->nodes[0])
    } else {
        for (i = o->count - 1; i >= 0; i--) {
            UPDATE(o->nodes[i])
        }
    }
    o->timer++;
}
