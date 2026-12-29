extern s32 getObjectListItem(void *);
extern void sub_0801B2A4(void *, s32);
extern void appendToObjectList(void *, s32);

void sub_080122A0(u8 *a, s32 b) {
    s32 v = getObjectListItem(*(void **)(a + 4));
    sub_0801B2A4(*(void **)(a + 4), b);
    appendToObjectList(*(void **)(a + 8), v);
}
