extern s32 D_080DA3EC[];
extern s32 D_080DA3F0[];
void sub_08000278(void *, s32);
void *sub_0801D318(void);
void sub_0801D438(void *, s32);
void sub_0801D400(void *, s32, s32);
void sub_0801D3C8(void *, s32, s32);
void *sub_0800E40C(s32, s32);
s32 sub_08011E44(s32);

typedef struct { s32 a; s32 b; s32 c; } Triple;

void sub_08005830(u8 *arg0) {
    u8 *p;
    u8 *f = arg0 + 0x18C;

    if (*(s32 *)f > D_080DA3EC[0]) {
        p = *(u8 **)arg0 + 0x140;
        sub_08000278(arg0 + *(s16 *)p, *(s32 *)(p + 4));
    }
}

void sub_08005884(u8 *arg0) {
    u8 *p;
    u8 *f = arg0 + 0x18C;

    if (*(s32 *)f > D_080DA3F0[0]) {
        p = *(u8 **)arg0 + 0x148;
        sub_08000278(arg0 + *(s16 *)p, *(s32 *)(p + 4));
    }
}

void sub_0800578C(u8 *arg0) {
    *(Triple *)(arg0 + 0x1A0) = *(Triple *)sub_0801D318();
    sub_0801D438(arg0, 1);
    sub_0801D400(arg0, 1, 0);
    sub_0801D3C8(arg0, 1, 0);
    *(s32 *)(arg0 + 0x1E4) = 0;
}

void *sub_08005900(u8 *arg0) {
    s32 i;
    u8 *p = NULL;

    i = 0;
    while (i <= 0xF) {
        p = sub_0800E40C(sub_08011E44(5), i);
        if (*(s32 *)(p + 0x1E0) == *(s32 *)(arg0 + 0x274)) {
            break;
        }
        p = NULL;
        i++;
    }
    return p;
}
