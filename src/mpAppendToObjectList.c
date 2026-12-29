struct PtrList2 { s32 f0; void **data; s32 cap; s32 count; };

void mpAppendToObjectList(struct PtrList2 *l, void *p) {
    s32 n = l->count;
    if (n < l->cap) {
        l->data[n] = p;
        l->count = n + 1;
    }
}

void sub_08F9641C(u8 *o) {
    *o = 0;
}

void sub_08F96424(u8 *o) {
    *o = 1;
}

u8 sub_08F96614(u8 *o) {
    return o[0x24];
}
