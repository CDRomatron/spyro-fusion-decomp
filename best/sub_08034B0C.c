struct VObj2 { void *vt; u8 pad[0xC]; u8 active; };
struct S3510 { u8 pad[0x258]; struct VObj2 *a; struct VObj2 *b; };
extern u8 D_0829E658[];
void sub_0801DCFC(void *);
void sub_0802B0DC(void *, void *, s32);
void sub_080351B0(struct S3510 *o) {
    sub_0801DCFC(o);
    sub_0802B0DC(*(void **)((u8 *)o->b + 0x1C0), D_0829E658, 0);
}

extern u8 D_020094B0[], D_02009644[], D_020097DC[];
void sub_08017A3C(void *, s32);
void sub_08034B5C(void) {
    sub_08017A3C(D_020094B0 + 0x104, 2);
    sub_08017A3C(D_02009644 + 0x104, 2);
}

void sub_0801BC90(void *, void *);
void sub_08034B34(void) {
    sub_0801BC90(D_02009644, D_020097DC);
    sub_0801BC90(D_020094B0, D_020097DC + 0x200);
}

extern u8 D_020090B0[];
extern s32 D_02000F0C, D_020090AC;
void sub_08000244(void *, s32, s32);
void sub_08034B0C(void) {
    sub_08000244(D_020090B0, 0x200, 0x400);
    D_02000F0C = 0;
    D_020090AC = 0;
}
