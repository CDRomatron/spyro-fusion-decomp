extern u8 handleDefaultMessage(void *);

u8 sub_080099C0(void *arg0, s32 *arg1) {
    u8 r;
    if (arg1[1] == 0x27) r = 1;
    else r = handleDefaultMessage(arg0);
    return r;
}
