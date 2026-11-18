struct VtEntryC { s16 delta; s16 idx; void (*fn)(); };
struct VObjC { struct VtEntryC *vt; };
void sub_0800027C(void *, s32, void *);
void sub_0801B210(s32 *);
void sub_0800B124(s32, s32);
void sub_0800C54C(void *, s32);

void sub_08026DA4(u8 *o, s32 arg) {
    struct VObjC *v;
    struct VtEntryC *vt;
    s32 x;
    *(s32 *)o = 0x02004C38;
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
