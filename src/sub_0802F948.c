extern void sub_0800027C(void *, s32, s32);
extern void sub_0802F8F4(void *);
void sub_0802F948(void *arg0) {
    u8 *p = *(u8 **)((u8 *)arg0 + 0x1C0);
    u8 *q = p + 0x29;
    s32 flag = 1 ^ *q;
    void *vt = *(void **)(p + 0x30);
    sub_0800027C(p + *(s16 *)((u8 *)vt + 0x20), flag, *(s32 *)((u8 *)vt + 0x24));
    sub_0802F8F4(arg0);
}
