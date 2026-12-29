void drawCardCellSprite(u8 *);
void drawCardPreviewSprite(u8 *);
void sub_080076DC(u8 *o) {
    switch (*(s32 *)(o + 0x30)) {
    case 0: break;
    case 1: drawCardCellSprite(o); break;
    case 2: drawCardPreviewSprite(o); break;
    }
}

void sub_0800027C(void *, s32, s32);
void sub_0802B424(void *, s32);
void sub_080076FC(void *arg0, s32 arg1) {
    void *p;
    *(u32 *)arg0 = 0x02001F40;
    p = *(void **)((u8 *)arg0 + 0x2C);
    if (p != NULL) {
        void *q;
        s16 off;
        q = *(void **)((u8 *)p + 0x30);
        off = *(s16 *)((u8 *)q + 8);
        sub_0800027C((u8 *)p + off, 3, *(s32 *)((u8 *)q + 0xC));
    }
    sub_0802B424(arg0, arg1);
}

extern s32 D_02006938;
void sub_08036DB4(void *);
void sub_0800713C(void *o, s32 flags) {
    D_02006938 = 0;
    if (flags & 1) sub_08036DB4(o);
}

s32 sub_08030164(void *);
void sub_08006FC8(void *o) {
    s32 r;
    s32 *f28;
    r = sub_08030164(*(void **)o);
    f28 = (s32 *)((u8 *)o + 0x28);
    switch (r) {
    case 1:
        if (*f28 <= 0x27FF) *f28 += 0x155;
        break;
    case 2:
        if (*f28 > (s32)0xFFFFD800) *f28 += (s32)0xFFFFFEAB;
        break;
    }
}
