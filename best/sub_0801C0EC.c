typedef struct { u8 pad[0x1C0]; u8 *p; } Inner;
typedef struct { u8 pad[0x264]; Inner *p; } Outer;
void sub_0802B0DC(void *, s32, s32);
s32 sub_0801D3AC(void *);

void sub_0801C0EC(void *arg0) {
    u8 *q;
    s32 n;
    u8 *p;
    q = ((Outer *)arg0)->p->p;
    if (*q != 0) {
        sub_0802B0DC(q, 0x082C9B0C, 0);
    }
    n = *(s32 *)((u8 *)arg0 + 0x268) - 1;
    *(s32 *)((u8 *)arg0 + 0x268) = n;
    if (n == 0) {
        if (sub_0801D3AC(arg0) <= 0) {
            p = *(u8 **)arg0;
            p += 0x170;
            ((void (*)(void *))*(void **)(p + 4))((u8 *)arg0 + *(s16 *)p);
            return;
        }
        p = *(u8 **)arg0;
        p += 0x130;
        ((void (*)(void *))*(void **)(p + 4))((u8 *)arg0 + *(s16 *)p);
    }
}
