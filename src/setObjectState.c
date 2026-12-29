/* identical to sub_0801200C (matched), with its names changed by decompdecomp */
extern s32 getObjectListByType(s32);
extern void sub_080123AC(s32, s32);
extern void sub_0800DB58(s32, s32);

void setObjectState(s32 a, s32 b) {
    sub_080123AC(getObjectListByType(b), a);
    sub_0800DB58(a, b);
}

s32 sub_08012270(u8 *arg0) {
    u8 *p8 = *(u8 **)(arg0 + 8);
    s32 v1 = *(s32 *)(p8 + 0xC);
    u8 *p4 = *(u8 **)(arg0 + 4);
    s32 v2 = *(s32 *)(p4 + 0xC);
    return v1 + v2;
}

extern s32 getObjectListItem(u8 *);
extern void sub_0801B2A4(u8 *, s32);
extern void appendToObjectList(u8 *, s32);

void sub_08012280(u8 *a, s32 b) {
    s32 v = getObjectListItem(*(u8 **)(a + 8));
    sub_0801B2A4(*(u8 **)(a + 8), b);
    appendToObjectList(*(u8 **)(a + 4), v);
}

extern s32 sub_08014BE8(u8 *, s32, s32, u8);
extern void sub_08014CA8(s32, s32);
extern s32 getGameProgress(void);

void sub_0801331C(void) {
    s32 flag = 1;
    s32 i = 0;
    s32 j;
    s32 next;
    goto outer_test;
outer:
    j = 7;
    next = i + 1;
    goto inner_test;
inner:
    j++;
inner_test:
    if (j <= 11) {
        if (sub_08014BE8(getGameProgress(), i, j, 0) <= 2) {
            flag = 0;
        } else {
            goto inner;
        }
    }
    i = next;
outer_test:
    if (i <= 3) goto outer;
    if (flag != 0) {
        sub_08014CA8(getGameProgress(), 4);
    }
}
