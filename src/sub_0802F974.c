/* identical to sub_080169DC (matched), with its names changed by decompdecomp */
s32 sub_0800D92C(void);
s32 sub_0800D94C(s32);
void sub_0802F948(s32);

void sub_0802F974(s32 arg0) {
    if (((sub_0800D92C() << 0x18) != 0) || ((sub_0800D94C(arg0) << 0x18) != 0)) {
        sub_0802F948(arg0);
    }
}
