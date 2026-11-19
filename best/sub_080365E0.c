
typedef struct { void *ptr; s32 f4, f8, fC, f10; } Node;
void *sub_08036DAC(s32);
void *sub_08036DBC(s32);
void sub_0803BDF4(u32, u32);
extern u8 D_0200A0EC, D_0200A0ED;
extern void *D_0200A0F0[4];
extern u8 D_0200A120[];

void sub_080365E0(s32 arg0) {
    Node *o;
    s32 z1, z2, ten;
    u8 *p120;
    void **p0f0;
    sub_0803BDF4(0x0200A118, arg0);
    D_0200A0EC = 0;
    D_0200A0ED = 0;
    z1 = 0;
    ten = 0x10;
    z2 = 0;
    p120 = D_0200A120;
    p0f0 = D_0200A0F0;
    o = sub_08036DBC(0x14);
    o->f4 = z1; o->f8 = z1; o->fC = z1; o->f10 = ten;
    o->ptr = sub_08036DAC(0x20);
    p0f0[0] = o;
    *(u32 *)(p120 + 0x20) = z1;
    o = sub_08036DBC(0x14);
    o->f4 = z2; o->f8 = z2; o->fC = z2; o->f10 = ten;
    o->ptr = sub_08036DAC(0x20);
    p0f0[1] = o;
    *(u32 *)(p120 + 0x44) = z2;
    o = sub_08036DBC(0x14);
    o->f4 = z2; o->f8 = z2; o->fC = z2; o->f10 = ten;
    o->ptr = sub_08036DAC(0x20);
    p0f0[2] = o;
    *(u32 *)(p120 + 0x68) = z2;
    o = sub_08036DBC(0x14);
    o->f4 = z2; o->f8 = z2; o->fC = z2; o->f10 = ten;
    o->ptr = sub_08036DAC(0x20);
    p0f0[3] = o;
    *(u32 *)(p120 + 0x8C) = z2;
    *(vu16 *)0x04000134 = 0;
    *(vu16 *)0x04000128 = 0x1000;
}
