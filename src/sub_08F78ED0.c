extern u8 D_03000744[];
void sub_08F76140(void *);
void sub_08F78ED0(void **o, s32 f) {
    o[0] = D_03000744;
    if (f & 1)
        sub_08F76140(o);
}
void sub_08F78FB8(void *, s32);
void sub_08F78F6C(void *, s32);
void sub_08F78EA0(void *o, s32 f) { sub_08F78FB8(o, f); }
void sub_08F78EA8(void *o, s32 f) { sub_08F78F6C(o, f); }
void sub_08F78EB0(void *o, s32 f) { sub_08F78FB8(o, f); }
