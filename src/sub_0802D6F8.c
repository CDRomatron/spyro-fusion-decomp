extern void sub_08036DA4(void *);
extern void sub_08036DB4(void *);
typedef struct Node2 { struct Node2 *next; u8 pad[4]; void *data; } Node2;
void sub_0802D6F8(void *o) {
    Node2 *n = *(Node2 **)((u8 *)o + 4);
    while (n != NULL) {
        Node2 *next = n->next;
        if (n->data != NULL) sub_08036DA4(n->data);
        sub_08036DB4(n);
        n = next;
    }
    *(Node2 **)((u8 *)o + 4) = NULL;
}
