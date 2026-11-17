struct VtEntry { s16 delta; s16 idx; void (*fn)(void *, s32); };
struct VObj { struct VtEntry *vt; };

struct PtrList {
    s32 f0;
    struct VObj **data;
    s32 cap;
    s32 count;
};

void sub_0801B2A4(struct PtrList *l, s32 i) {
    l->data[i] = l->data[--l->count];
}

s32 sub_0801B2BC(struct PtrList *l, struct VObj *p) {
    s32 ret = -1;
    s32 i;
    for (i = 0; i < l->count; i++) {
        if (l->data[i] == p) {
            ret = i;
            break;
        }
    }
    return ret;
}

void sub_0801B2F4(struct PtrList *l, struct VObj *p) {
    s32 n = l->count;
    if (n < l->cap) {
        l->data[n] = p;
        l->count = n + 1;
    }
}

void sub_0801B310(struct PtrList *l, s32 arg) {
    s32 i;
    for (i = 0; i < l->count; i++) {
        struct VObj *o = l->data[i];
        o->vt[5].fn((u8 *)o + o->vt[5].delta, arg);
    }
}
