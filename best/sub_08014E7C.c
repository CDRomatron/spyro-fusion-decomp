extern u8 D_080DBFCC[];
extern s32 sub_08014BE8(void *, s32, s32, u8);
extern s32 pad_08014E24(void *);

s32 sub_08014E7C(void *arg0) {
    s32 sum = 0;
    s32 j, i;
    s32 row;
    u8 *p;
    s32 t, v;
    i = 0;
    goto test_outer;
loop_outer:
    j = 0;
    row = (i * 8 - i) * 4 - i;
    goto test_inner;
loop_inner:
    p = ((j * 3) << 4) + (D_080DBFCC + (row << 5));
    t = sub_08014BE8(arg0, i, j, 0);
    v = 0;
    if (t < 2) goto skip1;
    v = *(s32 *)p;
skip1:
    sum += v;
    t = sub_08014BE8(arg0, i, j, 0);
    v = 0;
    if (t < 3) goto skip2;
    v = *(s32 *)(p + 4);
skip2:
    sum += v;
    t = sub_08014BE8(arg0, i, j, 0);
    v = 0;
    if (t < 4) goto skip3;
    v = *(s32 *)(p + 8);
skip3:
    sum += v;
    j++;
test_inner:
    if (j <= 0x11) goto loop_inner;
    i++;
test_outer:
    if (i <= 4) goto loop_outer;
    return sum + pad_08014E24(arg0);
}
