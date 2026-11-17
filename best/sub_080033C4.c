typedef struct { s32 a, b, c; } Vec3i;
extern u8 D_0803C814[];
extern u8 D_0803C820[];
void sub_08036DBC();
void sub_0800032C();
void sub_08002D8C();
void sub_080098D0();
void sub_0800DBA0();
s32 sub_08019D04();

void *sub_080033C4(u8 *o) {
    Vec3i a;
    Vec3i b;
    s32 *q;
    u8 *v;
    sub_080098D0();
    *(s32 *)o = 0x02001448;
    q = (s32 *)(o + 0x2A0);
    *q = 0;
    *(s32 *)(o + 0x2A4) = 0x12C;
    *(s32 *)(o + 0x2A8) = 4;
    *(s32 *)(o + 0x2AC) = 5;
    sub_08036DBC(0x30);
    sub_0800DBA0(o, sub_08019D04());
    v = o + 0x1BC;
    a = *(Vec3i *)D_0803C814;
    b = *(Vec3i *)D_0803C820;
    sub_0800032C(*(s32 *)v, &a);
    sub_0800032C(*(s32 *)v + 0x18, &b);
    sub_08002D8C(o, *q);
    return o;
}
