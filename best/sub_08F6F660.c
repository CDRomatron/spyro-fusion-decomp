void sub_08F748B4(void *, s32, u8, void *, s32);
void sub_08F70774(void *, s32);
void sub_08F70E14(void *, s32);

void *sub_08F6F660(void *arg0, s32 arg1, u8 arg2, void *arg3, s32 arg4) {
    sub_08F748B4(arg0, arg1, arg2, arg3, arg4);
    *(u32 *)arg0 = 0x030009C4;
    sub_08F70774((u8 *)arg0 + 0x14, 1);
    return arg0;
}

typedef struct {
    u8 pad0[4];
    s32 f4;
    s32 f8;
    s32 a[4];
    s32 b[4];
} S368;

void sub_08F6F588(void *arg0, s32 arg1) {
    if (*(u8 *)((u8 *)arg0 + 0x58) != 0) {
        S368 *d = (S368 *)0x03002368;
        d->f8 = -1;
        d->f4 = 0;
        {
            s32 i;
            for (i = 0; i <= 3; i++) {
                d->a[i] = 0;
                d->b[i] = -1;
            }
        }
    }
    *(u32 *)arg0 = 0x0300095C;
    sub_08F70E14(arg0, arg1);
}

typedef struct { u8 pad[4]; u8 *ptr; } S4;

s32 sub_08F6FA24(S4 *arg0, u8 arg1, s32 arg2) {
    s32 r = 0;
    if (arg1 != 0x20 && arg2 + arg0->ptr[arg1] > 0 && arg2 <= 0xEF)
        r = 1;
    return r;
}

s32 sub_08F6FA48(void *arg0) { return *(s32 *)((u8 *)arg0 + 8); }
