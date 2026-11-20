struct VtEntryD4 { s16 delta; s16 idx; void (*fn)(void *, s32); };
struct VObjD4 { struct VtEntryD4 *vt; };
struct ThreeWords { s32 a, b, c; };
struct D5CStruct { s32 x, y, z; struct ThreeWords w; };
extern struct D5CStruct D_02000E5C;
extern u8 D_02006C04[];
void sub_08034D60(s32);
void sub_08034DB8(s32);
s32 sub_08036DBC(s32);
void sub_0800027C(void *, s32, void *);
void sub_08017A94(void *);
void *sub_08019D24(s32, void *);

void sub_08013728(u8 *o, s32 arg1, struct ThreeWords *arg2) {
    struct VObjD4 *v;
    D_02000E5C.z = arg1;
    D_02000E5C.w = *arg2;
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
    *(void **)(o + 0xC) = sub_08019D24(sub_08036DBC(0x18), &D_02000E5C);
    *(s32 *)(o + 4) = 0x17;
    sub_08034DB8(8);
}
