struct VtEntry04 { s16 delta; s16 idx; void (*fn)(void *, s32); };
struct VObj04 { struct VtEntry04 *vt; };
extern u8 D_02006C04[];
extern u8 D_080D841C[];
extern u8 D_080D8660[];
extern s32 D_080D94A4;
extern void sub_0800027C(void *, s32, void *);
extern void sub_08017A94(s32);
extern void sub_08034D08(s32);
extern void sub_08034DB8(s32);
extern s32 sub_08036DBC(s32);
extern s32 sub_08014F20(void);
extern void sub_08014848(void);
extern s32 sub_080191F4(void);
extern void sub_080226D4(s32, s32);
extern void sub_08018F98(void);
extern s32 sub_08014BC0(void);
extern s32 sub_08007794(s32, s32, s32, s32);
extern s32 sub_08029C8C(void);
extern void sub_08029904(s32, s32);

void sub_08013104(u8 *o, u8 arg1) {
    struct VObj04 *v;
    s32 a, b;
    sub_08034D08(8);
    v = *(struct VObj04 **)(o + 0x10);
    if (v != 0) {
        struct VtEntry04 *vt = v->vt;
        sub_0800027C((u8 *)v + vt[1].delta, 3, vt[1].fn);
        *(s32 *)(o + 0x10) = 0;
    }
    sub_08017A94((s32)&D_02006C04);
    if (arg1 != 0) {
        a = sub_08036DBC(0x108);
        b = (s32)&D_080D8660;
    } else {
        sub_08014F20();
        sub_08014848();
        {
            s32 t = sub_080191F4();
            sub_080226D4(t, sub_08014F20());
        }
        sub_08018F98();
        a = sub_08036DBC(0x108);
        b = (s32)&D_080D841C;
    }
    sub_08014F20();
    *(s32 *)(o + 0x10) = sub_08007794(a, b, sub_08014BC0(), 0);
    *(s32 *)(o + 4) = 0x18;
    sub_08029904(sub_08029C8C(), D_080D94A4);
    sub_08034DB8(8);
}
