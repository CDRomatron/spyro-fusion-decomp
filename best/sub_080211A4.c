u8 sub_08020D34(void *, s32 *, void *);
void sub_08000284(void *, s32, s32, void *, s32);
s32 sub_080211A4(u8 *o, s32 start, s32 end) {
    s32 i, a;
    void *p;
    i = start;
    if (i == end) goto ret;
    goto test1;
inc1:
    i++;
test1:
    if (i == end) goto capture;
    if (sub_08020D34(o, &i, o + 4) != 0) goto inc1;
capture:
    a = i;
    goto test2;
inc2:
    i++;
test2:
    if (i == end) goto done2;
    if (sub_08020D34(o, &i, o + 4) == 0) goto inc2;
done2:
    if (a != i) {
        void **v;
        v = *(void ***)(o + 0x1C);
        p = *(void **)((u8 *)v + 0x2C);
        sub_08000284((u8 *)v + *(s16 *)((u8 *)p + 0x10), a, i, o + 4, 0);
    }
    if (i != end) goto test1;
ret:
    return i;
}
