typedef struct { u8 b; } __attribute__((packed)) Byte1;
typedef struct { s32 a, b, c; } T;
typedef struct { u8 b; u8 pad[3]; } B4;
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
void sub_0801E6F4(void *, s32);
void sub_0802B1D4(s32, s32);
extern T D_0805E2C0, D_0805E2CC, D_0805E2D8, D_0805E2E4, D_0805E2F0;
extern s32 D_080DA408, D_020071FC;
extern u8 D_02003A18[];

void *sub_0801C5A0(void *o, s32 *a1, s32 a2, s32 a3, u32 a4, u32 a5, u32 a6) {
    B4 c4, c5;
    T t0, t1, t2, t3, t4, t5;
    u8 flag;

    c4.b = *(u8 *)&a4;
    c5.b = *(u8 *)&a5;
    flag = *(u8 *)&a6;
    sub_0801E6F4(o, a1[1]);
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
    *(s32 *)((u8 *)o + 0x1A0) = D_080DA408;
    sub_0801D3C8(o, 5, 0);
    *(s32 *)((u8 *)o + 0x1E4) = 0;
    *(s32 *)((u8 *)o + 0x1E8) = 0;
    *(s32 *)((u8 *)o + 0x1F8) = sub_0801D4A0(o);
    sub_0802B1D4(*(s32 *)((u8 *)o + 0x1C0), sub_0801D4DC(o, 1)[1]);
    if (flag) {
        T m, n;
        sub_0803BCFC(&n, 0, 0xC);
        n.a = 2;
        n.b = 3;
        n.c = (s32)o;
        sub_0803BC14(&m, &n, 0xC);
        sub_0801B5F8(&m);
    }
    *(s32 *)((u8 *)o + 0x254) = 0;
    *(s32 *)((u8 *)o + 0x1EC) = D_020071FC;
    return o;
}
