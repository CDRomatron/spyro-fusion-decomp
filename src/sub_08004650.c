void sub_0800027C(void *, s32, s32);
void sub_0801B634(void *);
void sub_080304D0(void *, s32);
void sub_08004650(void *arg0, s32 arg1) {
    void *p;
    *(u32 *)arg0 = 0x02001628;
    sub_0801B634(arg0);
    p = *(void **)((u8 *)arg0 + 0x1EC);
    if (p != NULL) {
        void *q;
        s16 off;
        q = *(void **)p;
        off = *(s16 *)((u8 *)q + 8);
        sub_0800027C((u8 *)p + off, 3, *(s32 *)((u8 *)q + 0xC));
    }
    sub_080304D0(arg0, arg1);
}
