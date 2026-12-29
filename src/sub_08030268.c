struct VObj2;
struct PtrList2 { s32 f0; struct VObj2 **data; s32 cap; s32 count; };
void appendToMpObjectList(struct PtrList2 *l, struct VObj2 *p) {
    s32 n = l->count;
    if (n < l->cap) {
        l->data[n] = p;
        l->count = n + 1;
    }
}

void sub_08000314(s32, s32);
void sub_08030268(u8 *a, u8 *b) {
    sub_08000314(*(s32 *)(a + 0x1BC), *(s32 *)(b + 4));
}
