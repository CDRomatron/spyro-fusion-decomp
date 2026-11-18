void sub_08F77710(void);
extern u8 D_030006E4;
extern s32 D_02010218;
void sub_08F73C98(u8 *o) {
    s32 v = 0;
    if (*(s32 *)o == 0) v = 1;
    if (v == 0) {
        *(s32 *)o = v;
        sub_08F77710();
        D_030006E4 = v;
        *(s32 *)(o + 4) = D_02010218;
    }
}

extern s32 D_030006E8;
s32 sub_08F73B40(void) {
    return D_030006E8;
}

u32 sub_08F73B30(void) {
    s32 t = D_030006E8;
    return ((0 - t) | t) >> 0x1F;
}

s32 sub_08F73B40(void);
void sub_08F73BA0(s32, s32);
void sub_08F73B1C(void) {
    s32 t = sub_08F73B40();
    if (t != 0) sub_08F73BA0(t, 3);
}
