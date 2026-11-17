void sub_08000278(void *, s32);
u8 *sub_0801E6C8(void *);
void sub_08020824(void *);
s32 sub_0801D3AC(void *);

void sub_08020884(void *arg0) {
    u8 *p1;
    p1 = *(u8 **)arg0;
    p1 += 0x188;
    sub_08000278((u8 *)arg0 + *(s16 *)p1, *(s32 *)(p1 + 4));
    if (sub_0801E6C8(arg0)[8] & 1) {
        sub_08020824(arg0);
    }
    if ((sub_0801E6C8(arg0)[8] >> 1) & 1) {
        p1 = *(u8 **)arg0;
        p1 += 0x160;
        sub_08000278((u8 *)arg0 + *(s16 *)p1, *(s32 *)(p1 + 4));
    }
}

void sub_08020934(void *arg0) {
    s32 v;
    u8 *p;
    p = (u8 *)arg0;
    p += 0x1E8;
    v = *(s32 *)p;
    if (v < *(s32 *)0x020071FC && v != 0) {
        if (sub_0801D3AC(arg0) <= 0) {
            p = *(u8 **)arg0;
            p += 0x170;
            sub_08000278((u8 *)arg0 + *(s16 *)p, *(s32 *)(p + 4));
            return;
        }
        p = *(u8 **)arg0;
        p += 0x128;
        sub_08000278((u8 *)arg0 + *(s16 *)p, *(s32 *)(p + 4));
    }
}
