void sub_08F8F280(s32);

void sub_08F9A7C4(void) {
    s32 **p = (s32 **)0x03000700;
    if (**p != 0) {
        s32 **q = p;
        do {
            s32 *v = *q;
            *q = v + 1;
            sub_08F8F280(*v);
        } while (**q != 0);
    }
}
