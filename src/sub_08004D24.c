u8 handleDefaultMessage(void *, void *);
u8 sub_08004D24(void *a, s32 *b) {
    switch (b[1]) {
    case 0x28:
    case 0x29:
        return 1;
    }
    return handleDefaultMessage(a, b);
}
