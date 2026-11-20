struct VtEntry97 { s16 delta; s16 idx; void (*fn)(void *, s32); };
struct VObj97 { struct VtEntry97 *vt; };
extern u8 D_02004F78[];
void sub_0800027C(void *, s32, void *);
void sub_08014848(u8 *, s32) __attribute__((noreturn));
s32 sub_08014F20(void);

void sub_0802971C(u8 *o, s32 arg1) {
    struct VObj97 *v;
    *(void **)o = D_02004F78;
    v = *(struct VObj97 **)(o + 0x38);
    if (v != 0) {
        struct VtEntry97 *vt = v->vt;
        sub_0800027C((u8 *)v + vt[1].delta, 3, vt[1].fn);
    }
    v = *(struct VObj97 **)(o + 0x3C);
    if (v != 0) {
        struct VtEntry97 *vt = v->vt;
        sub_0800027C((u8 *)v + vt[1].delta, 3, vt[1].fn);
    }
    v = *(struct VObj97 **)(o + 0x40);
    if (v != 0) {
        struct VtEntry97 *vt = v->vt;
        sub_0800027C((u8 *)v + vt[1].delta, 3, vt[1].fn);
    }
    v = *(struct VObj97 **)(o + 0x44);
    if (v != 0) {
        struct VtEntry97 *vt = v->vt;
        sub_0800027C((u8 *)v + vt[1].delta, 3, vt[1].fn);
    }
    sub_08014F20();
    sub_08014848(o, arg1);
}
