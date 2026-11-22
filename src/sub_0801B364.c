struct VtEntry1 { s16 delta; s16 idx; void (*fn)(void *); };
struct VObj1 { struct VtEntry1 *vt; };
struct PtrArr1 { s32 f0; struct VObj1 **items; s32 cap; s32 count; };

void sub_0801B364(struct PtrArr1 *a) {
    s32 i;
    for (i = 0; i < a->count; i++) {
        struct VObj1 *o = a->items[i];
        o->vt[2].fn((u8 *)o + o->vt[2].delta);
    }
}
