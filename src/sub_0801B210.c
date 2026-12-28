struct VtEntryB { s16 delta; s16 idx; void (*fn)(); };
struct VObjB { struct VtEntryB *vt; };
struct ListB { void *vt; void **data; s32 cap; s32 count; };
void sub_0800027C(void *, s32, void *);
void sub_0801B210(s32 *);
void sub_0800B124(s32, s32);
void sub_0800C54C(void *, s32);

void sub_0801B1F0(struct ListB *l, s32 i, s32 j) {
    if (i != j) {
        void *t = l->data[i];
        l->data[i] = l->data[j];
        l->data[j] = t;
    }
}

void sub_0801B210(s32 *arg0) {
    s32 *r1;
    s32 *r2;
    s32 *new_var;
    s32 *list;
    s32 n;
    if (arg0[3] != 0) {
        do {
            new_var = (s32 *)arg0[1];
            r2 = new_var;
            r2 = (s32 *)r2[0];
            if (r2 != 0) {
                r1 = (s32 *)r2[0];
                sub_0800027C(((u8 *)r2) + (*((s16 *)(((u8 *)r1) + 8))), 3, (void *)r1[3]);
            }
            n = arg0[3] - 1;
            arg0[3] = n;
            list = (s32 *)arg0[1];
            list[0] = list[n];
        } while (n != 0);
    }
}

struct VtEntryC { s16 delta; s16 idx; void (*fn)(); };
struct VObjC { struct VtEntryC *vt; };
struct PtrListC { s32 f0; void **data; s32 cap; s32 count; };

void sub_0801B1AC(u8 *o, s32 arg) {
    struct VObjC *v;
    struct VtEntryC *vt;
    s32 x;
    *(s32 *)o = 0x02003720;
    sub_0801B210(*(s32 **)(o + 0x50));
    v = *(struct VObjC **)(o + 0x50);
    if (v != 0) {
        vt = v->vt;
        sub_0800027C((u8 *)v + vt[1].delta, 3, vt[1].fn);
    }
    x = *(s32 *)(o + 0x4C);
    if (x != 0) sub_0800B124(x, 3);
    sub_0800C54C(o, arg);
}

void sub_0801B250(struct PtrListC *l, void *p) {
    s32 i;
    s32 ret = -1;
    s32 n;
    for (i = 0; i < l->count; i++) {
        if (l->data[i] == p) {
            ret = i;
            break;
        }
    }
    if (ret != -1) {
        n = l->count - 1;
        l->count = n;
        l->data[ret] = l->data[n];
    }
}
