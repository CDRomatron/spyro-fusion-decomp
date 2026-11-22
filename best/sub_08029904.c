extern void sub_08029A7C(void *, s32);
extern void sub_08036EB8(void *);
extern void sub_080370DC(void *);
extern s32 sub_080375BC(void *);
extern void sub_08038588(s32, s32);
extern void sub_08038BE8();
extern u8 D_02000EC8[];
extern s32 D_02006FD8[];
extern u8 D_080D94A0[];
extern u8 D_0820A4A4[];

typedef struct {
    s32 f00;
    s32 f04;
    s32 f08;
    u8 p0C[4];
    s32 f10;
    u8 p14[0x4C];
    s32 f60;
    u8 p64[4];
    s16 f68;
    u8 p6A[6];
    s16 f70;
    s16 f72;
    u8 p74[0x1C];
    s32 f90;
    s32 f94;
    u8 p98[4];
    u8 f9C;
} Obj;

void sub_08029904(Obj *arg0, s32 arg1) {
    s32 v;
    s32 w;
    s32 v1;
    u8 *p;

    v = 0;
    v1 = arg0->f00;
    if (v1 == 1)
        v = 1;
    if ((v == 0) || (arg1 != arg0->f04)) {
        w = 0;
        if (v1 == 0)
            w = 1;
        if (w == 0) {
            arg0->f00 = w;
            sub_08038BE8();
            D_02000EC8[0] = w;
            arg0->f04 = *(s32 *)D_080D94A0;
        }
        p = (u8 *)arg0 + 0x60;
        sub_080370DC(p);
        arg0->f9C = 0;
        arg0->f60 = D_02006FD8[0];
        arg0->f94 = arg1;
        arg0->f68 = 0x3D99;
        arg0->f90 = (s32)D_0820A4A4;
        arg0->f08 = 0;
        arg0->f72 = 0;
        arg0->f70 = 2;
        sub_08036EB8(p);
        if ((sub_080375BC(p) << 0x18) != 0) {
            arg0->f04 = arg1;
            sub_08029A7C(arg0, 0x100);
            sub_08038588(-1, arg0->f10);
            D_02000EC8[0] = 1;
            arg0->f00 = 1;
        }
    }
}
