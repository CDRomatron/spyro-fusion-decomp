struct Node319 { u8 pad[8]; struct Node319 *next; };
extern u8 *D_02007204, *D_02007208;
void sub_080319B0(s32 arg0) {
    struct Node319 *head, *n;
    if (arg0 & 2) {
        head = (struct Node319 *)D_02007204;
        n = head->next;
        while (n->next != head) n = n->next;
    }
    if (arg0 & 1) {
        head = (struct Node319 *)D_02007208;
        n = head->next;
        while (n->next != head) n = n->next;
    }
}
