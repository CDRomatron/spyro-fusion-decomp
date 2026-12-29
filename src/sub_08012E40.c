void sub_08034D60(s32);
void sub_08034DB8(s32);
void *allocateObject(s32);
void updateInput(void *);
void *sub_0802E58C(void *, void *);
s32 getSoundPlayer(void);
void sub_08029904(s32, s32);
void sub_0800027C(void *, s32, void *);
s32 sub_08007418(void);
void getGameProgress(void);
void getCardCollection(void);

void sub_08012E40(u8 *arg0) {
    u8 *o;
    void *x;
    void *y;

    sub_08034D60(8);
    o = *(u8 **)(arg0 + 0x10);
    if (o != NULL) {
        sub_0800027C(o + *(s16 *)(*(u8 **)o + 8), 3, *(void **)(*(u8 **)o + 0xC));
        *(void **)(arg0 + 0x10) = NULL;
    }
    o = *(u8 **)(arg0 + 0xC);
    if (o != NULL) {
        sub_0800027C(o + *(s16 *)(*(u8 **)o + 8), 3, *(void **)(*(u8 **)o + 0xC));
        *(void **)(arg0 + 0xC) = NULL;
    }
    updateInput((void *)0x02006C04);
    getGameProgress();
    getCardCollection();
    if ((sub_08007418() << 0x18) != 0) {
        x = allocateObject(0x3C);
        y = (void *)0x080D7B0C;
    } else {
        x = allocateObject(0x3C);
        y = (void *)0x080D7A6C;
    }
    *(void **)(arg0 + 0x10) = sub_0802E58C(x, y);
    *(s32 *)(arg0 + 4) = 1;
    sub_08029904(getSoundPlayer(), *(s32 *)0x080D94A4);
    sub_08034DB8(8);
}
