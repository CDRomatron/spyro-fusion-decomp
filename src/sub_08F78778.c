void sub_08F6D454(s32);
void sub_08F78778(void) {
    s32 **p = (s32 **)0x030006F8;
    if (**p != 0) {
        s32 **q = p;
        do {
            s32 *v = *q;
            *q = v + 1;
            sub_08F6D454(*v);
        } while (**q != 0);
    }
}
