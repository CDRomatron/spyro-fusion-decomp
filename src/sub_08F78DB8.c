extern u8 D_03000744[];
void sub_08F76140(void *);
void sub_08F78DD4(void **o, s32 flags);

void sub_08F78DB8(void **o) {
    o[0] = D_03000744;
}

void sub_08F78DCC(void **o, s32 flags) { sub_08F78DD4(o, flags); }

void sub_08F78DD4(void **o, s32 flags) {
    o[0] = D_03000744;
    if (flags & 1)
        sub_08F76140(o);
}

void sub_08F78DF0(void **o, s32 flags) {
    o[0] = D_03000744;
    if (flags & 1)
        sub_08F76140(o);
}
