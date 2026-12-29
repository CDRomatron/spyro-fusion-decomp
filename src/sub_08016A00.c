u8 handleDefaultMessage(void *);
void sub_0801692C(void *);

u8 sub_08016A00(void *arg0, void *arg1) {
    s32 v;
    if (*(s32 *)((u8 *)arg1 + 4) == 0x27) {
        if (*(s32 *)((u8 *)arg0 + 0x20C) == 0) {
            v = *(s32 *)((u8 *)arg0 + 0x1DC) - 1;
            *(s32 *)((u8 *)arg0 + 0x1DC) = v;
            if (v <= 0) {
                sub_0801692C(arg0);
            } else {
                *(s32 *)((u8 *)arg0 + 0x20C) = 0xC;
            }
        }
        return 1;
    }
    return handleDefaultMessage(arg0);
}
