extern u32 D_02002348;
extern void *getBlendRegisters(void);
extern void applyBlendRegisters(void);
extern void sub_0802891C(void *, s32);

struct A6A8 {
    u32 *p0;
    u8 pad[0x50];
    s32 a54;
    s32 a58;
};

void sub_0800A6A8(struct A6A8 *o, s32 arg1) {
    s32 *p;
    s32 a, b;
    o->p0 = &D_02002348;
    p = getBlendRegisters();
    a = o->a54;
    b = o->a58;
    p[0] = a;
    p[1] = b;
    applyBlendRegisters();
    sub_0802891C(o, arg1);
}
