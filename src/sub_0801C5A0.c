typedef struct { u8 b; } __attribute__((packed)) Byte1;
typedef struct { s32 a, b, c; } T;
void sub_0803BC14(void *, void *, s32);
void sub_0803BCFC(void *, s32, s32);
void sub_0801B5F8(T *);
void sub_0801D330(void *, T *);
void sub_0801D340(void *, T *);
void sub_0801D360(void *, T *);
void sub_0801D370(void *, T *);
void sub_0801D380(void *, T *);
void sub_0801D390(void *, T *);
void sub_0801D3C8(void *, s32, s32);
s32 sub_0801D4A0(void *);
s32 *sub_0801D4DC(void *, s32);
void sub_0801E6F4(void *, s32, s32, s32, Byte1, Byte1);
void sub_0802B1D4(s32, s32);
extern T D_0805E2C0, D_0805E2CC, D_0805E2D8, D_0805E2E4, D_0805E2F0;
extern s32 D_080DA408, D_020071FC;
extern u8 D_02003A18[];

static inline void Base(void *o, s32 x, s32 a2, s32 a3, u8 b4, u8 b5) {
    sub_0801E6F4(o, x, a2, a3, (Byte1){b4}, (Byte1){b5});
}

void *sub_0801C5A0(void *o, s32 *a1, s32 a2, s32 a3, Byte1 a4, Byte1 a5, Byte1 a6) {
    T t0, t1, t2, t3, t4, t5, m, n;
    u8 flag;
    s32 g, z;
    u8 b4 = a4.b;
    u8 b5 = a5.b;
    flag = a6.b;
    Base(o, a1[1], a2, a3, b4, b5);
    *(void **)o = D_02003A18;
    *(s32 **)((u8 *)o + 0x1F0) = a1;
    sub_0803BCFC(&t0, 0, 0xC);
    t1 = D_0805E2C0;
    t2 = D_0805E2CC;
    t3 = D_0805E2D8;
    t4 = D_0805E2E4;
    t5 = D_0805E2F0;
    sub_0801D390(o, &t0);
    sub_0801D380(o, &t1);
    sub_0801D370(o, &t2);
    sub_0801D360(o, &t3);
    sub_0801D340(o, &t4);
    sub_0801D330(o, &t5);
    g = D_080DA408;
    *(s32 *)((u8 *)o + 0x1A0) = g;
    sub_0801D3C8(o, 5, 0);
    *(s32 *)((u8 *)o + 0x1E4) = z = 0;
    *(s32 *)((u8 *)o + 0x1E8) = z;
    *(s32 *)((u8 *)o + 0x1F8) = sub_0801D4A0(o);
    sub_0802B1D4(*(s32 *)((u8 *)o + 0x1C0), sub_0801D4DC(o, 1)[1]);
    if (flag) {
        T *pm = &m;
        sub_0803BCFC(&n, 0, 0xC);
        n.a = 2;
        *(s32 *)((u8 *)&n + 4) = 3;
        *(s32 *)((u8 *)&n + 8) = (s32)o;
        sub_0803BC14(pm, &n, 0xC);
        sub_0801B5F8(pm);
    }
    *(s32 *)((u8 *)o + 0x254) = z;
    *(s32 *)((u8 *)o + 0x1EC) = D_020071FC;
    return o;
}
