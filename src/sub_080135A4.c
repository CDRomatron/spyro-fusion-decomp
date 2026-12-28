struct VtEntryZ { s16 delta; s16 idx; void (*fn)(void *, s32); };
struct VObjZ { struct VtEntryZ *vt; };
extern u8 D_02006C04[];
void sub_0800027C(void *, s32, void *);
void sub_08017A94(s32);
void sub_08034D60(s32);
void sub_08034DB8(s32);
void *sub_08036DBC(s32);
s32 sub_08014F20(void);
s32 sub_08014BC0(s32);
void *sub_0802ECB4(void *, s32, s32);

void sub_080135A4(u8 *o) {
    struct VObjZ *v;
    void *r4;

    sub_08034D60(8);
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
    r4 = sub_08036DBC(0x44);
    *(void **)(o + 0x10) = sub_0802ECB4(r4, sub_08014BC0(sub_08014F20()), (s32)0x0805DD0C);
    *(s32 *)(o + 4) = 0x13;
    sub_08034DB8(8);
}
