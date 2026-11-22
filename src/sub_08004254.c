void sub_080041B8(void *);
void sub_08000278(void *, s32);
void sub_08004254(void *arg0) {
    s32 n = *(s32 *)((u8 *)arg0 + 0x208) - 1;
    *(s32 *)((u8 *)arg0 + 0x208) = n;
    if (n == 0) {
        u8 *e;
        *(s32 *)((u8 *)arg0 + 0x204) = *(s32 *)((u8 *)arg0 + 0x204) + 1;
        sub_080041B8(arg0);
        e = *(u8 **)arg0 + 0xC8;
        sub_08000278((u8 *)arg0 + *(s16 *)e, *(s32 *)(e + 4));
    }
}
