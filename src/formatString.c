void formatStringWithArgs(void *, s32, s32 *);

void formatString(void *arg0, s32 arg1, ...) {
    formatStringWithArgs(arg0, arg1, (s32 *)&arg1 + 1);
}
