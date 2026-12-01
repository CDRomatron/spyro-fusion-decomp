void sub_0803B2F8(s32 *, s32, s32);

struct Arg344 {
    s32 f00;
    s32 n;
    s32 f08;
    s32 f0C;
    s32 f10;
    s32 unk14;
    s32 unk18;
    s16 *arr;
    s16 buf[0x1000];
};

static inline void Core(struct Arg344 *a, s32 hi3, s32 hi2, u16 zero) {
    s32 n = a->n;
    s32 v = n - 1;
    s32 i = n;
    s32 sw;
    s16 *arr;
    u16 tmp;

    a->unk14 = n;
    if (v < 0) goto after_arr;
    arr = a->arr;
    sw = (~v) & 3;
    if (i < 1) goto case3;
    if (sw == 0) goto test;
    if (sw >= hi3) goto case3;
    if (sw >= hi2) goto case2;
    i = v;
    arr[i] = i;
    v = n - 2;
case2:
    i--;
    arr[i] = v;
    v--;
case3:
    i--;
    arr[i] = v;
    v--;
    if (v < 0) goto store_i;
test:
body:
    i--; arr[i] = v;
    { s32 t = v - 1; i--; arr[i] = t; }
    { s32 t = v - 2; i--; arr[i] = t; }
    { s32 t = v - 3; i--; arr[i] = t; }
    v -= 4;
    if (v >= 0) goto body;
store_i:
    a->unk14 = i;
after_arr:
    for (i = 0; i < 0x1000; i++) a->buf[i] = 0x1000;
    tmp = zero;
    sub_0803B2F8((s32 *)&tmp, a->unk18, (a->n & 0x1FFFFF) | 0x01000000);
}

void sub_0802E344(struct Arg344 *a) {
    Core(a, 3, 2, 0);
}
