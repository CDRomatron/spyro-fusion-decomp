typedef struct { s32 x, y; } Vec2;
typedef struct { u8 b; } __attribute__((packed)) Byte1;
typedef void (*Method)(void *, u8);
typedef void (*MethodB)(void *, Byte1);
typedef struct { u8 pad[0x18]; s16 adj1; u8 p1[2]; Method fn1; s16 adj2; u8 p2[2]; MethodB fn2; } VT;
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
void setSpriteFrame(Node *, s32);

#define UPDATE(NODE)                                                        \
    if (o->flag != 0 && (NODE)->id != rootId) {                                 \
        sub_0802B120(NODE, rootId);                                             \
        setSpriteFrame(NODE, rootValue);                                            \
        (NODE)->vt->fn1((u8 *)(NODE) + (NODE)->vt->adj1, rootFlag28);              \
        (NODE)->vt->fn2((u8 *)(NODE) + (NODE)->vt->adj2, rootFlag29.b);            \
    } else {                                                                \
        sub_0802AF90(NODE);                                                 \
    }

/**
 * Advances a follower chain by shifting recorded positions along its nodes on a timer interval,
 * or updates nodes in place when not advancing.
 */
void updateFollowerChain(Chain *o) {
    Node *rootNode;
    s32 rootId, rootValue;
    u8 rootFlag28;
    union { s32 w; Byte1 b; } rootFlag29;
    s32 nodeIndex;

    if (o->active == 0)
        return;
    rootNode = *(Node **)(o->base + 0x1C0);
    rootId = rootNode->id;
    rootValue = rootNode->v0C;
    rootFlag28 = rootNode->b28;
    rootFlag29.w = rootNode->b29;
    if (sub_08000260(o->timer, o->v14) == 0) {
        for (nodeIndex = o->count - 1; nodeIndex > 0; nodeIndex--) {
            o->pairs[nodeIndex] = o->pairs[nodeIndex - 1];
            UPDATE(o->nodes[nodeIndex])
        }
        o->pairs[0] = o->pos;
        o->pos = *(Vec2 *)(o->base + 0x178);
        UPDATE(o->nodes[0])
    } else {
        for (nodeIndex = o->count - 1; nodeIndex >= 0; nodeIndex--) {
            UPDATE(o->nodes[nodeIndex])
        }
    }
    o->timer++;
}
