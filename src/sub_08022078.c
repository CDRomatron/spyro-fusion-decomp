extern void sub_08036DA4(s32);
void sub_08022078(s32 *arg0) {
    s32 i;
    if (arg0[0] != 0) {
        for (i = 0; i < arg0[1]; i++) {
            if (((s32 *)arg0[0])[i] != 0) {
                sub_08036DA4(((s32 *)arg0[0])[i]);
            }
        }
        if (arg0[0] != 0) {
            sub_08036DA4(arg0[0]);
        }
        arg0[0] = 0;
    }
}
