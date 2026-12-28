/* ---- sub_0801C3A0 ---- */
typedef struct { u8 pad[0x1C0]; s32 h; } A0Inner;
typedef struct { u8 pad[0x264]; A0Inner *c; } A0Outer;
extern u8 D_082DC694[];
void sub_0802B0DC(s32, s32, s32);
void sub_0801D8F8(void *);
void sub_0801C3A0(A0Outer *o) {
    sub_0802B0DC(o->c->h, (s32)&D_082DC694, 0);
    sub_0801D8F8(o);
}

/* ---- sub_0801C3C8 ---- */
extern u8 D_080E88E8[];
u8 sub_0801C1AC(void);
void sub_0801C32C(void *);
u32 sub_08029C8C(void);
void sub_08029B0C(u32, u32, u32);
void sub_0801C3C8(void *arg0) {
    if (sub_0801C1AC()) {
        sub_0801C32C(arg0);
        sub_08029B0C(sub_08029C8C(), (u32)&D_080E88E8, 0x100);
    }
}

/* ---- sub_0801A5E4 ---- */
void sub_080181E0(s32);
void sub_0801A5E4(void) {
    sub_080181E0(2);
}

/* ---- sub_0801A5C4 ---- */
s32 sub_08018194(s32, s32 *);
s32 sub_0801A5C4(void) {
    s32 a, b;
    sub_08018194(0, &a);
    sub_08018194(1, &b);
    return a | b;
}
