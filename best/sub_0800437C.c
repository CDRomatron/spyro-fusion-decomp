typedef struct { s32 a, b, c; } Info;
void sub_0802B0DC(void *, void *, s32);
void sub_0800032C(void *, Info *);
extern u8 D_0829AACC[];

void sub_0800437C(u8 *p)
{
    s32 *timer = (s32 *)(p + 0x208);
    if (*timer == 0) {
        sub_0802B0DC(*(void **)(p + 0x1C0), D_0829AACC, 0);
        {
            Info in = { *(s32 *)(*(u8 **)(p + 0x1BC) + 0xC), 0x40 };
            sub_0800032C(*(void **)(p + 0x1BC), &in);
        }
        *timer = 10;
        *(s32 *)(p + 0x20C) = 2;
    }
}
