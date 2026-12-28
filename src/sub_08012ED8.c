struct VtEntryW { s16 delta; s16 idx; void (*fn)(void *, s32); };
struct VObjW { struct VtEntryW *vt; };
extern u8 D_02006C04[];
extern u8 D_080D94A4[];
void sub_0800027C(void *, s32, void *);
void sub_08017A94(s32);
void sub_08034D60(s32);
void sub_08034DB8(s32);
s32 sub_08036DBC(s32);
void *sub_08025650(s32);
s32 sub_08014F20(void);
void sub_08014DF8(s32, s32);
s32 sub_08029C8C(void);
void sub_08029904(s32, s32);
void sub_080144C0(void);

void sub_08012ED8(u8 *o) {
    struct VObjW *v;
    sub_08034D60(8);
    sub_08014F20();
    sub_080144C0();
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
    sub_08014DF8(sub_08014F20(), 1);
    sub_08029904(sub_08029C8C(), *(s32 *)D_080D94A4);
    *(s32 *)(o + 0xC) = (s32)sub_08025650(sub_08036DBC(0x4C));
    *(s32 *)(o + 4) = 3;
    sub_08034DB8(8);
}
