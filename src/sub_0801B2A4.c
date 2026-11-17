struct VtEntry { s16 delta; s16 idx; void (*fn)(void *, s32); };
struct VObj { struct VtEntry *vt; };

struct PtrList {
    s32 f0;
    struct VObj **data;
    s32 cap;
    s32 count;
};

void sub_0801B2A4(struct PtrList *l, s32 i) {
    l->count--;
    l->data[i] = l->data[l->count];
}
