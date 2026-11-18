extern u8 D_03000744[];
void sub_08F76140(void *);
void sub_08F78D88(void) {}
void sub_08F78D8C(void) {}
void sub_08F78D90(void) {}
void sub_08F78D94(void **o, s32 flags) {
    o[0] = D_03000744;
    if (flags & 1)
        sub_08F76140(o);
}
