extern s32 D_030006E8;
u32 sub_08F73B30(void) {
    s32 t = D_030006E8;
    return ((u32)((0 - t) | t)) >> 0x1F;
}

s32 sub_08F73B40(void);
void sub_08F73BA0(s32, s32);
void sub_08F73B1C(void) {
    s32 t = sub_08F73B40();
    if (t != 0) sub_08F73BA0(t, 3);
}

void sub_08F77710(void);
extern u8 D_030006E4;
extern s32 D_02010218;
void sub_08F73C98(s32 *o) {
    s32 v = 0;
    if (o[0] == 0) v = 1;
    if (v == 0) {
        o[0] = v;
        sub_08F77710();
        D_030006E4 = v;
        o[1] = D_02010218;
    }
}
