struct VtE2 { s16 delta; s16 idx; void (*fn)(void *, s32); };
struct ObjE2 { struct VtE2 *vt; };
struct ListE2 { s32 f0; struct ObjE2 **data; s32 cap; s32 count; };
s32 sub_08F714E8(struct ListE2 *l, struct ObjE2 *p) {
    s32 ret = -1;
    s32 i = 0;
    s32 n = l->count;
    if (i >= n) goto done;
    {
        struct ObjE2 **data = l->data;
        if (data[0] == p) { ret = 0; goto done; }
    loop:
        i++;
        if (i >= n) goto done;
        if (data[i] != p) goto loop;
        ret = i;
    }
done:
    return ret;
}

typedef struct { s32 a, b, c; } S3;
void sub_080140B8(u8 *o, S3 *src) {
    if (src->a == 0) *(S3 *)(o + 0x14) = *src;
}

struct VEntry1 { s16 delta; s16 idx; void (*fn)(void *, s32); };
void sub_08014098(u8 *o) {
    u8 *p = *(u8 **)(o + 0xC);
    if (p != NULL) {
        struct VEntry1 *v = *(struct VEntry1 **)p;
        v[1].fn(p + v[1].delta, 3);
        *(s32 *)(o + 0xC) = 0;
    }
}
void sub_08014078(u8 *o) {
    u8 *p = *(u8 **)(o + 0x10);
    if (p != NULL) {
        struct VEntry1 *v = *(struct VEntry1 **)p;
        v[1].fn(p + v[1].delta, 3);
        *(s32 *)(o + 0x10) = 0;
    }
}
