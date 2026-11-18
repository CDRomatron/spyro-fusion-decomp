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

void sub_0802E344(struct Arg344 *a) {
    s32 n;
    s32 i, v;
    s16 *arr;
    s16 sp0;

    n = a->n;
    a->unk14 = n;
    v = n - 1;
    if (v < 0) goto after;
    arr = a->arr;
    i = n;
    switch ((~v) & 3) {
    case 1:
        i = v;
        arr[i] = i;
        v = n - 2;
    case 2:
        arr[--i] = v;
        v--;
    case 3:
        arr[--i] = v;
        v--;
        if (v < 0) goto store_i;
    default:
        goto test;
    body:
        arr[--i] = v--;
        arr[--i] = v--;
        arr[--i] = v--;
        arr[--i] = v--;
        v -= 4;
    test:
        if (v >= 0) goto body;
    }
store_i:
    a->unk14 = i;
after:
    {
        s32 val;
        s16 *p;
        s32 cnt;
        val = 0x1000;
        p = a->buf;
        cnt = val;
        do {
            p[0] = val; p[1] = val; p[2] = val; p[3] = val;
            p += 4;
            cnt -= 4;
        } while (cnt != 0);
        sp0 = cnt;
        sub_0803B2F8((s32 *)&sp0, a->unk18, (a->n & 0x1FFFFF) | 0x01000000);
    }
}
