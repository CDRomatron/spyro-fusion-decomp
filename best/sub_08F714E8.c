struct VtEntry2 { s16 delta; s16 idx; void (*fn)(void *, s32); };
struct VObj2 { struct VtEntry2 *vt; };
struct PtrList2 { s32 f0; struct VObj2 **data; s32 cap; s32 count; };
void sub_08F714CC(struct PtrList2 *l, struct VObj2 *p) {
    s32 n = l->count;
    if (n < l->cap) {
        l->data[n] = p;
        l->count = n + 1;
    }
}

void *sub_08F78DB8();
s32 sub_08F76148(s32);
extern u8 D_03000C84[];
void *sub_08F71424(void *arg0, s32 arg1) {
    sub_08F78DB8();
    *(s32 *)arg0 = (s32)&D_03000C84;
    *(s32 *)((u8 *)arg0 + 8) = arg1;
    *(s32 *)((u8 *)arg0 + 0xC) = 0;
    *(s32 *)((u8 *)arg0 + 4) = sub_08F76148(arg1 * 4);
    return arg0;
}

typedef struct { u8 pad[0x18]; s16 delta; s16 pad2; void (*fn)(void *); } Vt18;
typedef struct { Vt18 *vt; } ObjA4;
typedef struct { s32 f0; ObjA4 **data; s32 cap; s32 count; } ListA4;
void sub_08F714A4(ListA4 *l) {
    s32 i;
    for (i = 0; i < l->count; i++) {
        ObjA4 *o = l->data[i];
        Vt18 *v = o->vt;
        v->fn((u8 *)o + v->delta);
    }
}

s32 sub_08F714E8(struct PtrList2 *l, struct VObj2 *p) {
    s32 ret = -1;
    s32 i = 0;
    s32 n = l->count;
    if (n > 0) {
        struct VObj2 **data = l->data;
        if (data[0] == p) ret = 0;
        else {
            while (1) {
                i++;
                if (i >= n) break;
                if (data[i] == p) { ret = i; break; }
            }
        }
    }
    return ret;
}
