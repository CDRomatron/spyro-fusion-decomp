typedef struct { s32 l, t, r, b; } Rect;
typedef struct { s32 pad[4]; s32 owner; s32 pad14; } Item;
typedef struct Node { Rect rc; s32 count; Item *items; struct Node *child[4]; } Node;
typedef struct { Item *item; s32 v; } Hit;
extern s32 D_020070D8;
extern u8 sub_0802EF90(Rect *, Item *);

static inline s32 Overlap(Rect *a, Rect *b)
{
  s32 r = 0;
  if (a->l <= b->r && b->l <= a->r && a->t <= b->b && b->t <= a->b)
    r = 1;
  return r;
}

void sub_0802F128(s32 owner, Rect *rc, Node *node, Hit *out)
{
  Item *it;
  s32 n;
  s32 i;
  s32 zero;
  if (!Overlap(rc, &node->rc)) return;
  it = node->items;
  zero = 0;
  for (n = node->count; n != 0; it++, n--) {
    if (it->owner == owner && sub_0802EF90(rc, it)) {
      Hit *h = &out[D_020070D8++];
      h->item = it;
      h->v = zero;
    }
  }
  for (i = 0; i < 4; i++) {
    if (node->child[i]) sub_0802F128(owner, rc, node->child[i], out);
  }
}
