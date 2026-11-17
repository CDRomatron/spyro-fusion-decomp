void sub_08000278(void *, s32);
void sub_0802FC68(void *);

void sub_08005B64(u8 *arg0) {
    u8 **p;
    u8 *v;
    if (arg0[0x268]) {
        p = *(u8 ***)(arg0 + 0x260);
        v = *p;
        sub_08000278((u8 *)p + *(s16 *)(v + 0x18), *(s32 *)(v + 0x1C));
    }
    if (arg0[0x269]) {
        p = *(u8 ***)(arg0 + 0x264);
        v = *p;
        sub_08000278((u8 *)p + *(s16 *)(v + 0x18), *(s32 *)(v + 0x1C));
    }
    sub_0802FC68(arg0);
}
