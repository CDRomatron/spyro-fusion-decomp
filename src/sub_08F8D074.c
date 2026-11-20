struct Blk319 { u32 size; u32 flags; struct Blk319 *next; struct Blk319 *prev; };
extern u8 *D_03000DE0, *D_03000DE4;
s32 sub_08F8D074(s32 arg0, u8 arg1) {
    s32 total = 0, sum;
    struct Blk319 *head, *b;
    if (arg0 & 2) {
        head = (struct Blk319 *)D_03000DE0;
        sum = 0;
        b = head->next;
        while (b != head) {
            if (b->flags == 0) {
                sum += b->size;
                if (arg1 == 0) sum -= 0x10;
            }
            b = b->next;
        }
        total += sum;
    }
    if (arg0 & 1) {
        head = (struct Blk319 *)D_03000DE4;
        sum = 0;
        b = head->next;
        while (b != head) {
            if (b->flags == 0) {
                sum += b->size;
                if (arg1 == 0) sum -= 0x10;
            }
            b = b->next;
        }
        total += sum;
    }
    return total;
}
