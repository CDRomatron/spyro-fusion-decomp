struct Node319 { u8 pad[8]; struct Node319 *next; };
extern u8 *D_030010B8, *D_030010BC;
void sub_08F6B208(s32 arg0) {
    struct Node319 *head, *n;
    if (arg0 & 2) {
        head = (struct Node319 *)D_030010B8;
        n = head->next;
        while (n->next != head) n = n->next;
    }
    if (arg0 & 1) {
        head = (struct Node319 *)D_030010BC;
        n = head->next;
        while (n->next != head) n = n->next;
    }
}
