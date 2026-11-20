struct B90D30;
struct A90D30 {
    u8 pad[0xC]; u32 fC; u32 f10;
    u8 pad2[0xC8-0x14]; u8 fC8;
    u8 pad3[0xD0-0xC9]; struct B90D30 *fD0;
    u8 pad4[0xE0-0xD4]; s32 fE0; s32 fE4;
};
struct B90D30 {
    u8 pad[0xC]; u32 fC; u32 f10;
    u8 pad2[0xC4-0x14]; u32 fC4;
    u8 pad3[4]; u32 fCC;
};
struct S0 { u32 a, b, c; };
extern u32 D_0200E6E0[2];
extern struct S0 D_0200E934;
extern void sub_08F90E14(void);
extern u32 *sub_08F903B8(struct A90D30 *);
extern void sub_08F903BC(struct B90D30 *);
extern void sub_08F90B80(struct A90D30 *);
extern void sub_08F90BAC(struct B90D30 *, void *, u32);
extern s32 sub_08F90C48(void *);
extern void sub_08F93920(s32);
extern s32 sub_08F9550C(u32);
extern u32 sub_08F95DA0(void);
extern void sub_08F95FFC(u32, u32, u32);

void sub_08F90D30(struct A90D30 *a, struct B90D30 *b) {
    sub_08F90E14();
    if (*sub_08F903B8(a) & 0x1FFFE) {
        u32 bc, bd, v10;
        s32 m = 2;
        sub_08F95FFC(sub_08F95DA0(), 0x0200F4D8, 0x100);
        b->fCC = (b->fCC & 0xFFFE0001) | 0x5A;
        bc = a->fC;
        bd = a->f10;
        b->fC = bc;
        b->f10 = bd;
        v10 = D_0200E6E0[1];
        a->fC = D_0200E6E0[0];
        a->f10 = v10;
        if ((a->fC8 & 1) && sub_08F90C48(b)) {
            u8 v = a->fC8;
            s32 mask = -m;
            a->fC8 = v & mask;
            sub_08F903BC(b);
        }
        if (sub_08F90C48(a) == 5) {
            struct S0 s;
            a->fE4 = 0;
            a->fE0 = -1;
            s = D_0200E934;
            s.c = b->fC4;
            sub_08F93920((s32)(u32)&s);
        }
        if (sub_08F9550C(0x03002158) == 5) {
            struct B90D30 *p = a->fD0;
            if (p) {
                u32 v = *(u32 *)((u8 *)p + 0x18);
                sub_08F90B80(a);
                sub_08F90BAC(b, p, v);
            }
        }
    }
}
