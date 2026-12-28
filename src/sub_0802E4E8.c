void sub_0802E4E8(s32 *arg0) {
    *arg0 = 0x02005D58;
    *(s32 **)0x020070B8 = arg0;
}

typedef struct { u8 pad[4]; } A4;
typedef struct { u8 pad[8]; u8 *p8; } A8;
typedef struct { u8 pad[0x38]; s16 h38; s32 w3C; } Base;
void sub_080192B8(void);
s32 sub_08014F20(void);
void sub_08014DF8(s32, s32);
void sub_08014BC0(void);
s32 sub_08007440(void);
void *sub_08019804(void *);
void sub_0800027C(void *, s32, s32);

void *sub_0802E58C(void *arg0) {
    sub_080192B8();
    *(s32 *)arg0 = 0x02005D88;
    *(u8 *)((u8 *)arg0 + 0x38) = 0;
    sub_08014DF8(sub_08014F20(), 0);
    sub_08014F20();
    sub_08014BC0();
    if ((sub_08007440() << 24) == 0) {
        A4 *a = sub_08019804(arg0);
        A8 *b = *(A8 **)((u8 *)a + 4);
        u8 *p = b->p8;
        Base *base = *(Base **)p;
        sub_0800027C(p + base->h38, 0, base->w3C);
    }
    return arg0;
}

void sub_0802E3F8(s32 *o, s32 v) {
    o[4] = v;
    o[3] = (o[0] << 14) + 0x06000000;
}

void sub_080070F0(void);
void sub_08007130(s32);
s32 sub_0800E40C(s32, s32);
s32 sub_08011E44(s32);
void sub_0801FA44(s32);
void sub_080289B4(void);
void sub_0802E5E0(void) {
    s32 t;
    sub_080289B4();
    t = sub_0800E40C(sub_08011E44(0), 0);
    sub_08007130(9);
    sub_0801FA44(t);
    sub_080070F0();
}
