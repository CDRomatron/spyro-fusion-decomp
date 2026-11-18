extern u8 D_020050B8[];
void sub_08036DB4(void *);
void sub_080304D0(void);
void sub_0803C448(u8 *o, s32 flags) {
    *(void **)(o + 0x30) = D_020050B8;
    if (flags & 1) {
        sub_08036DB4(o);
    }
}
void sub_0803C474(void) { sub_080304D0(); }
void sub_0803C47C(void) { sub_080304D0(); }
void sub_0803C484(void) { sub_080304D0(); }
