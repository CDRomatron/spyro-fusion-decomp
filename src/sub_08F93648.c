void sub_08F93AF8(void *, s32);
void sub_08F93BD0(void *arg0) {
    s32 i;
    i = 0;
    do {
        if (*(s32 *)((u8 *)arg0 + 0x154 + i * 4) == 0) {
            sub_08F93AF8(arg0, i);
        }
        i++;
    } while (i <= 0xF);
    *(s32 *)((u8 *)arg0 + 0x100) = 0;
}

void sub_08F93684(void *arg0) {
    *(s32 *)((u8 *)arg0 + 0xC) = 0;
}

s32 sub_08F935FC(void);
void mpListRemoveSwap(s32, s32);
void sub_08F93648(void *arg0, void *arg1) {
    s32 r = sub_08F935FC();
    if (r != -1) {
        mpListRemoveSwap(arg0, r);
    }
}

struct VtEntry2 { s16 delta; s16 idx; void (*fn)(void *, s32); };
struct VObj2 { struct VtEntry2 *vt; };
struct PtrList2 { s32 f0; struct VObj2 **data; s32 cap; s32 count; };
void mpAppendToObjectList(struct PtrList2 *l, struct VObj2 *p) {
    s32 n = l->count;
    if (n < l->cap) {
        l->data[n] = p;
        l->count = n + 1;
    }
}
