extern u8 D_03000744[];
void sub_08F76140(void *);
void sub_08F78E54(void *, s32);
void sub_08F78F74(u8 *o, s32 f) {
    sub_08F78E54(o + 0xBC, 2);
    sub_08F78E54(o + 0x84, 2);
    sub_08F78E54(o + 0x4C, 2);
    sub_08F78E54(o + 0x14, 2);
    *(void **)o = D_03000744;
    if (f & 1)
        sub_08F76140(o);
}
