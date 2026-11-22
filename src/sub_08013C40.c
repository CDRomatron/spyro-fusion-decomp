struct VtEntryZ { s16 delta; s16 idx; void (*fn)(void *, s32); };
struct VObjZ { struct VtEntryZ *vt; };
extern u8 D_02006C04[];
void sub_0800027C(void *, s32, void *);
void sub_08017A94(s32);
void sub_08034D08(s32);
void sub_08034DB8(s32);
void *sub_08036DBC(s32);
void *sub_0802884C(void);
void sub_08013C40(u8 *o) {
    struct VObjZ *v;
    sub_08034D08(8);
    v = *(struct VObjZ **)(o + 0x10);
    if (v != 0) {
        struct VtEntryZ *vt = v->vt;
        sub_0800027C((u8 *)v + vt[1].delta, 3, vt[1].fn);
        *(s32 *)(o + 0x10) = 0;
    }
    v = *(struct VObjZ **)(o + 0xC);
    if (v != 0) {
        struct VtEntryZ *vt = v->vt;
        sub_0800027C((u8 *)v + vt[1].delta, 3, vt[1].fn);
        *(s32 *)(o + 0xC) = 0;
    }
    sub_08017A94((s32)&D_02006C04);
    sub_08036DBC(0x44);
    *(s32 *)(o + 0xC) = (s32)sub_0802884C();
    *(s32 *)(o + 4) = 6;
    sub_08034DB8(8);
}
