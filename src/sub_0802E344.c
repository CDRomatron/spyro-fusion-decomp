void sub_0803B2F8(void *, s32, s32);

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
    s32 i;
    s32 j;
    u16 tmp;
    a->unk14 = a->n;
    for (i = a->n - 1; i >= 0; i--)
        a->arr[--a->unk14] = i;
    for (j = 0; j < 0x1000; j++)
        a->buf[j] = 0x1000;
    tmp = 0;
    sub_0803B2F8(&tmp, a->unk18, (a->n & 0x1FFFFF) | 0x01000000);
}
