struct Node319 { u8 pad[8]; struct Node319 *next; };
extern u8 *D_03000DE0, *D_03000DE4;
void sub_08F8D034(s32 arg0) {
    struct Node319 *head, *n;
    if (arg0 & 2) {
        head = (struct Node319 *)D_03000DE0;
        n = head->next;
        while (n->next != head) n = n->next;
    }
    if (arg0 & 1) {
        head = (struct Node319 *)D_03000DE4;
        n = head->next;
        while (n->next != head) n = n->next;
    }
}
