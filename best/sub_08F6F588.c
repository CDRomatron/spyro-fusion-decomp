void sub_08F70E14(void *, s32);

typedef struct {
    u8 pad0[4];
    s32 f4;
    s32 f8;
    s32 a[4];
    s32 b[4];
} S368;

void sub_08F6F588(void *arg0, s32 arg1) {
    s32 i;
    *(u32 *)arg0 = 0x0300095C;
    if (*(u8 *)((u8 *)arg0 + 0x58) != 0) {
        S368 *d = (S368 *)0x03002368;
        d->f8 = -1;
        d->f4 = 0;
        for (i = 0; i <= 3; i++) {
            d->a[i] = 0;
            d->b[i] = -1;
        }
    }
    sub_08F70E14(arg0, arg1);
}
