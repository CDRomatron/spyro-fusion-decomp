extern s32 gUnknown_03003128;
extern void (*gUnknown_03003130[])(void);
void sub_08F6D454(void (*)(void));
void sub_08F6D3E4(s32) __attribute__((noreturn));
void sub_08F75D9C(s32 code) {
    while (gUnknown_03003128 > 0) {
        gUnknown_03003128--;
        sub_08F6D454(gUnknown_03003130[gUnknown_03003128]);
    }
    sub_08F6D3E4(code);
}
