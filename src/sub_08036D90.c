void sub_08036B90(void *, s32, s32 *);

void sub_08036D90(void *arg0, s32 arg1, ...) {
    sub_08036B90(arg0, arg1, (s32 *)&arg1 + 1);
}
