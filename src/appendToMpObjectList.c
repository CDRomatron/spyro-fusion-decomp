/* identical to appendToObjectList (matched), with its names changed by decompdecomp */
struct VtEntry2 { s16 delta; s16 idx; void (*fn)(void *, s32); };
struct VObj2 { struct VtEntry2 *vt; };
struct PtrList2 { s32 f0; struct VObj2 **data; s32 cap; s32 count; };

void appendToMpObjectList(struct PtrList2 *l, struct VObj2 *p) {
    s32 n = l->count;
    if (n < l->cap) {
        l->data[n] = p;
        l->count = n + 1;
    }
}

void sub_0801B310(struct PtrList2 *l, s32 arg) {
    s32 i;
    for (i = 0; i < l->count; i++) {
        struct VObj2 *o = l->data[i];
        o->vt[5].fn((u8 *)o + o->vt[5].delta, arg);
    }
}

s32 sub_0801B2BC(struct PtrList2 *l, struct VObj2 *p) {
    s32 i;
    s32 ret = -1;
    for (i = 0; i < l->count; i++) {
        if (l->data[i] == p) {
            ret = i;
            break;
        }
    }
    return ret;
}

struct VtEntry1 { s16 delta; s16 idx; void (*fn)(void *); };
struct VObj1 { struct VtEntry1 *vt; };
struct PtrArr1 { s32 f0; struct VObj1 **items; s32 cap; s32 count; };

void sub_0801B33C(struct PtrArr1 *a) {
    s32 i;
    for (i = 0; i < a->count; i++) {
        struct VObj1 *o = a->items[i];
        o->vt[3].fn((u8 *)o + o->vt[3].delta);
    }
}
