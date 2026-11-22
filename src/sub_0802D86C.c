extern void sub_08005C14(void);
extern void sub_08005D40(void *);
void sub_0802D86C(void *o) {
    sub_08005C14();
    switch (*(s32 *)((u8 *)o + 0x68)) {
    case 3:
    case 4:
        sub_08005D40(o);
        break;
    }
}
