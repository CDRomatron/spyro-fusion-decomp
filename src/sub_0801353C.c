struct VtEntryD4 { s16 delta; s16 idx; void (*fn)(void *, s32); };
struct VObjD4 { struct VtEntryD4 *vt; };
extern u8 D_02006C04[], D_080D87DC[];
void sub_08034D60(s32);
void sub_08034DB8(s32);
s32 sub_08036DBC(s32);
void sub_0800027C(void *, s32, void *);
void sub_08017A94(void *);
void *sub_080192B8(s32, void *);

void sub_0801353C(u8 *o) {
    struct VObjD4 *v;
    sub_08034D60(8);
    v = *(struct VObjD4 **)(o + 0x10);
    if (v != 0) {
        struct VtEntryD4 *vt = v->vt;
        sub_0800027C((u8 *)v + vt[1].delta, 3, vt[1].fn);
        *(s32 *)(o + 0x10) = 0;
    }
    v = *(struct VObjD4 **)(o + 0xC);
    if (v != 0) {
        struct VtEntryD4 *vt = v->vt;
        sub_0800027C((u8 *)v + vt[1].delta, 3, vt[1].fn);
        *(s32 *)(o + 0xC) = 0;
    }
    sub_08017A94(D_02006C04);
    *(void **)(o + 0x10) = sub_080192B8(sub_08036DBC(0x38), D_080D87DC);
    *(s32 *)(o + 4) = 0x14;
    sub_08034DB8(8);
}
