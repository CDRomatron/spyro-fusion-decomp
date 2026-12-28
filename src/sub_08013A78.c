struct VtEntryW { s16 delta; s16 idx; void (*fn)(void *, s32); };
struct VObjW { struct VtEntryW *vt; };
extern u8 D_02006C04[], D_080D83A4[];
void sub_0800027C(void *, s32, void *);
void sub_08017A94(s32);
void sub_08034D08(s32);
void sub_08034DB8(s32);
s32 sub_08036DBC(s32);
void *sub_080192B8(s32, s32);

void sub_08013A78(u8 *o) {
    struct VObjW *v;
    sub_08034D08(8);
    v = *(struct VObjW **)(o + 0x10);
    if (v != 0) {
        struct VtEntryW *vt = v->vt;
        sub_0800027C((u8 *)v + vt[1].delta, 3, vt[1].fn);
        *(s32 *)(o + 0x10) = 0;
    }
    v = *(struct VObjW **)(o + 0xC);
    if (v != 0) {
        struct VtEntryW *vt = v->vt;
        sub_0800027C((u8 *)v + vt[1].delta, 3, vt[1].fn);
        *(s32 *)(o + 0xC) = 0;
    }
    sub_08017A94((s32)&D_02006C04);
    *(s32 *)(o + 0x10) = (s32)sub_080192B8(sub_08036DBC(0x38), (s32)&D_080D83A4);
    *(s32 *)(o + 4) = 1;
    sub_08034DB8(8);
}
