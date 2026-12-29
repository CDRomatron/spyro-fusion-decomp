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
    o->p0 = &D_02002348;
    p = getBlendRegisters();
    p[0] = o->a54;
    p[1] = o->a58;
    applyBlendRegisters();
    sub_0802891C(o, arg1);
}

s32 sub_0800A524(s32 unused, s32 x) {
    switch (x) {
    case 1: return 0x30;
    case 2: return 0x54;
    case 3: return 0x78;
    case 4: return 0x9C;
    case 5: return 0xC0;
    }
    return x;
}

extern void sub_080289B4(void);
extern void sub_08007130(s32);
extern void sub_080070E4(s32);

void sub_0800A830(void) {
    sub_080289B4();
    sub_08007130(8);
    sub_080070E4(0xD9);
}

extern u8 D_020024A8[];
extern void sub_08028E1C(void *);

void **sub_0800A844(void **o) {
    sub_08028E1C(o);
    *o = D_020024A8;
    return o;
}
