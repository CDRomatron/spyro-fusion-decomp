typedef struct { s32 l, t, r, b; } Rect;
typedef struct { s32 pad[4]; s32 owner; s32 pad14; } Item;
typedef struct Node { Rect rc; s32 count; Item *items; struct Node *child[4]; } Node;
typedef struct { Item *item; s32 v; } Hit;
extern u8 sub_0802EF90(Rect *, Item *);
extern s32 D_020070D8;

void sub_0802F128(s32 owner, Rect *rc, Node *node, Hit *out)
{
  Item *it;
  s32 n;
  s32 *pD;
  s32 overlap = 0;
  char two;
  struct Node **ch;
  s32 rem;
  if (rc->l <= node->rc.r && node->rc.l <= rc->r && rc->t <= node->rc.b && node->rc.t <= rc->b)
    overlap = 1;
  if (overlap == 0) return;
  it = node->items;
  n = node->count;
  two = 2;
  ch = node->child;
  if (n == 0) goto done;
  pD = &D_020070D8;
  rem = -n & 3;
  if (rem == 0) goto loop4;
  if (rem >= two + 1) goto h3;
  if (rem >= two) goto h2;
  if (it->owner == owner && sub_0802EF90(rc, it)) { s32 t = *pD; Hit *h = &out[t]; *pD = t + 1; h->item = it; h->v = 0; }
  it++; n--;
h2:
  if (it->owner == owner && sub_0802EF90(rc, it)) { s32 t = *pD; Hit *h = &out[t]; *pD = t + 1; h->item = it; h->v = 0; }
  it++; n--;
h3:
  if (it->owner == owner && sub_0802EF90(rc, it)) { s32 t = *pD; Hit *h = &out[t]; *pD = t + 1; h->item = it; h->v = 0; }
  it++; n--;
  if (n == 0) goto done;
loop4:
  {
    Item *q;
    if (it->owner == owner && sub_0802EF90(rc, it)) { s32 t = *pD; Hit *h = &out[t]; *pD = t + 1; h->item = it; h->v = 0; }
    q = it + 1;
    if (q->owner == owner && sub_0802EF90(rc, q)) { s32 t = *pD; Hit *h = &out[t]; *pD = t + 1; h->item = q; h->v = 0; }
    q = it + 2;
    if (q->owner == owner && sub_0802EF90(rc, q)) { s32 t = *pD; Hit *h = &out[t]; *pD = t + 1; h->item = q; h->v = 0; }
    q = it + 3;
    if (q->owner == owner && sub_0802EF90(rc, q)) { s32 t = *pD; Hit *h = &out[t]; *pD = t + 1; h->item = q; h->v = 0; }
    it += 4;
    n -= 4;
  }
  if (n != 0) goto loop4;
done:
  if (ch[0]) sub_0802F128(owner, rc, ch[0], out);
  if (ch[1]) sub_0802F128(owner, rc, ch[1], out);
  if (ch[2]) sub_0802F128(owner, rc, ch[2], out);
  if (ch[3]) sub_0802F128(owner, rc, ch[3], out);
}
