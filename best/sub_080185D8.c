struct Unk6C18 { u8 pad[0x14]; u8 f14[0x1C]; };

u8 *sub_0801840C(s32 i) {
    return ((struct Unk6C18 *)0x02006C18)[i].f14;
}

struct Obj18508 {
    s32 f0;
    s32 f4;
    s32 f8;
    s32 fC;
    s32 f10;
    u8 f14[0x14];
    s16 f28;
    s16 f2A;
    s16 f2C;
    u8 f2E;
};
s32 sub_08036DAC(s32);
void sub_08017B08(void *);
void sub_08018508(struct Obj18508 *o);

struct Obj18508 *sub_08018530(struct Obj18508 *o) {
    o->f4 = 0;
    o->f8 = 0;
    o->fC = 0;
    o->f10 = 0x10;
    o->f0 = sub_08036DAC(0x20);
    sub_08017B08(o->f14);
    sub_08018508(o);
    return o;
}

void sub_08021300(void *);
extern u8 D_020033E8[];

void **sub_080185D8(void **o) {
    volatile u8 a;
    volatile u8 b;
    volatile s32 c;
    a = 0;
    b = 0;
    c = 0;
    sub_08021300(o);
    *o = D_020033E8;
    return o;
}
