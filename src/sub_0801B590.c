extern u32 D_02003788;
extern u32 gBaseObjectVtable;
typedef struct Node { u8 pad[8]; struct Node *next; } Node;
extern void sub_0801B534(void *, Node *);
extern void sub_08036DB4(void *);

void sub_0801B590(u8 *o, s32 flags)
{
    Node *n;
    *(u32 *)o = (u32)&D_02003788;
    n = *(Node **)(o + 0xC);
    while (n != (Node *)(o + 4)) {
        Node *next = n->next;
        sub_0801B534(o, n);
        n = next;
    }
    *(u32 *)o = (u32)&gBaseObjectVtable;
    if (flags & 1) sub_08036DB4(o);
}
