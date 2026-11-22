extern void sub_0800027C(void *, s32, s32);
extern void sub_0801695C(void *);
void sub_080169B0(void *arg0) {
    u8 *p = *(u8 **)((u8 *)arg0 + 0x1C0);
    u8 *q = p + 0x28;
    s32 flag = 1 ^ *q;
    void *vt = *(void **)(p + 0x30);
    sub_0800027C(p + *(s16 *)((u8 *)vt + 0x18), flag, *(s32 *)((u8 *)vt + 0x1C));
    sub_0801695C(arg0);
}
