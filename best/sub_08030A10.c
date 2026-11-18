u8 sub_0800DC50(s32);
void sub_080305C4(s32);
u8 sub_08030604(s32 arg0, u8 *arg1) {
    u8 r;
    if (*(s32 *)(arg1 + 4) == 0x27) {
        sub_080305C4(arg0);
        r = 1;
    } else {
        r = sub_0800DC50(arg0);
    }
    return r;
}

s32 sub_0800DC88(void *);
void sub_0800DBAC(void *);
struct S168 { u8 pad[0x168]; s32 field; };
s32 sub_080309E4(void *arg0, u8 *arg1) {
    s32 r = 0;
    if (((struct S168 *)arg1)->field == 0 && (sub_0800DC88(arg0) << 0x18) != 0) {
        sub_0800DBAC(arg0);
        r = 1;
    }
    return r;
}

void sub_0802F9DC(void *, void *, s32 *, s32);
struct Params { s8 a; s32 b, c; };
struct Bits { u8 b0:1; u8 b1:1; u8 b2:1; u8 rest:5; };
void *sub_08030A10(void *arg0, void *arg1, s32 arg2, s32 arg3, s32 arg4) {
    struct Params p;
    p.a = 0;
    p.b = arg2;
    p.c = arg3;
    sub_0802F9DC(arg0, arg1, &p.b, 0);
    *(void **)arg0 = (void *)0x020060C8;
    *(s32 *)((u8 *)arg0 + 0x1A4) = arg4;
    ((struct Bits *)((u8 *)arg0 + 0x15C))->b1 = 0;
    ((struct Bits *)((u8 *)arg0 + 0x15C))->b2 = 0;
    return arg0;
}

struct AA { u8 a, b; };
void sub_08009A14(void *, void *, s32, u8);
void sub_0802B00C(s32, s32);
void *sub_08030624(void *arg0, void *arg1, s32 arg2, s32 arg3, struct AA arg5) {
    u8 sp0;
    sp0 = arg5.b;
    sub_08009A14(arg0, arg1, arg3, arg5.a);
    *(void **)arg0 = (void *)0x02005FC0;
    *(s32 *)((u8 *)arg0 + 0x1E0) = arg2;
    sub_0802B00C(*(s32 *)((u8 *)arg0 + 0x1C0), 2);
    return arg0;
}
