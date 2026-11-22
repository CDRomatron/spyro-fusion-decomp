extern u8 D_020094B0[], D_02009644[];
void sub_08017A3C(void *, s32);
static inline void F(u8 *b) { sub_08017A3C(b + 0x104, 2); }
void sub_08034B5C(void) {
    F(D_020094B0);
    F(D_02009644);
}
