struct VtEntryA44 { s16 delta; s16 idx; void (*fn)(void *, s32); };
struct VObjA44 { struct VtEntryA44 *vt; };
extern void sub_0800027C(void *, s32, void *);
void sub_08015A44(u8 *o) {
    struct VObjA44 *v;
    v = *(struct VObjA44 **)(o + 0x38);
    if (v != 0) {
        struct VtEntryA44 *vt = v->vt;
        sub_0800027C((u8 *)v + vt[1].delta, 3, vt[1].fn);
    }
    *(s32 *)(o + 0x38) = 0;
    v = *(struct VObjA44 **)(o + 0x2C);
    if (v != 0) {
        struct VtEntryA44 *vt = v->vt;
        sub_0800027C((u8 *)v + vt[1].delta, 3, vt[1].fn);
    }
    *(s32 *)(o + 0x2C) = 0;
    v = *(struct VObjA44 **)(o + 0x30);
    if (v != 0) {
        struct VtEntryA44 *vt = v->vt;
        sub_0800027C((u8 *)v + vt[1].delta, 3, vt[1].fn);
        *(s32 *)(o + 0x30) = 0;
        v = *(struct VObjA44 **)(o + 0x34);
        if (v != 0) {
            struct VtEntryA44 *vt2 = v->vt;
            sub_0800027C((u8 *)v + vt2[1].delta, 3, vt2[1].fn);
        }
        *(s32 *)(o + 0x34) = 0;
    }
    *(u8 *)(o + 0x58) = 0;
}
