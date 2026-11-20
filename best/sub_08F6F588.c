void sub_08F70E14(void *, s32);

typedef struct {
    u8 pad0[4];
    s32 f4;
    s32 f8;
    s32 a[4];
    s32 b[4];
} S368;

void sub_08F6F588(void *arg0, s32 arg1) {
    S368 *d;
    s32 i;
    s32 *p, *q;
    s32 off;
    *(u32 *)arg0 = 0x0300095C;
    if (*(u8 *)((u8 *)arg0 + 0x58) != 0) {
        d = (S368 *)0x03002368;
        d->f8 = -1;
        d->f4 = 0;
        i = 0;
        loop:
            off = i * 4;
            p = (s32 *)((u8 *)d + 0xC + off);
            *p = 0;
            q = (s32 *)((u8 *)d + 0x1C + off);
            *q = -1;
            i++;
            if (i <= 3) goto loop;
    }
    sub_08F70E14(arg0, arg1);
}
