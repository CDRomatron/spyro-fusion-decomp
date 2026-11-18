void sub_08035C4C(u16);
void sub_080181E0(s32 arg0) {
    s32 m = -0x4000;
    sub_08035C4C(arg0 | m);
}

typedef struct { u8 b; } __attribute__((packed)) Byte1;
void sub_08021300(void *, s32, s32, s32, Byte1, Byte1, s32);
extern u8 D_020033E8[];
void **sub_080185D8(void **o, s32 a, s32 b, s32 c) {
    Byte1 z;
    z.b = 0;
    sub_08021300(o, a, b, c, z, z, 0);
    *o = D_020033E8;
    return o;
}

void sub_080070E4(void);
void sub_08007130(s32);
s32 sub_0800E40C(s32, s32);
s32 sub_08011E44(s32);
void sub_0801FA50(s32);
void sub_080289B4(void);
void sub_08018600(void) {
    s32 t;
    sub_080289B4();
    t = sub_0800E40C(sub_08011E44(0), 0);
    sub_08007130(8);
    sub_0801FA50(t);
    sub_080070E4();
}

extern u8 D_020034B8[];
void sub_08028E1C(void *);
void **sub_08018628(void **o) {
    sub_08028E1C(o);
    *o = D_020034B8;
    return o;
}
