extern s32 getObjectListItem(void *);
extern void sub_0801B2A4(void *, s32);
extern void appendToObjectList(void *, s32);

void sub_08012280(u8 *a, s32 b) {
    s32 v = getObjectListItem(*(void **)(a + 8));
    sub_0801B2A4(*(void **)(a + 8), b);
    appendToObjectList(*(void **)(a + 4), v);
}
