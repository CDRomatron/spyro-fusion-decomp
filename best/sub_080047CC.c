s32 sub_0800D8EC(void *);
s32 sub_0800D90C(void *);
s32 sub_0800D92C(void *);
s32 sub_0800D94C(void *);
void sub_0800DBAC(void *);
void sub_08000278(void *, s32);

void sub_080047CC(u8 *arg0) {
    u8 *r2 = *(u8 **)(arg0 + 0x1C0);
    s32 a = *(s32 *)(r2 + 8);
    if (a == *(s32 *)(*(u8 **)(arg0 + 0x1DC) + 4)) {
        if (*r2 != 0) {
            sub_0800DBAC(arg0);
        }
    } else if (((arg0[0x15C] << 0x1B) < 0) || (sub_0800D94C(arg0) << 0x18) != 0 || (sub_0800D92C(arg0) << 0x18) != 0 || (sub_0800D90C(arg0) << 0x18) != 0 || (sub_0800D8EC(arg0) << 0x18) != 0) {
        u8 *p = *(u8 **)arg0 + 0xC8;
        sub_08000278(arg0 + *(s16 *)p, *(s32 *)(p + 4));
    }
}
