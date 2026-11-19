extern void sub_08027750(void *);
extern void sub_080279B0(void *);
extern void sub_0802B0DC(void *, s32, s32);

void sub_08027A20(u8 *arg0) {
    s32 *p = (s32 *)(arg0 + 0x250);
    s32 v = *p;
    if (v != 0) *p = v - 1;
    sub_08027750(arg0);
    sub_080279B0(arg0);
}

void sub_08027970(u8 *arg0) {
    s32 v1 = *(s32 *)(arg0 + 0x308);
    s32 v2 = *(s32 *)(arg0 + 0x2E4);
    s32 *q = (s32 *)(arg0 + 0x1EC);
    s32 *q2 = (s32 *)(arg0 + 0x258);
    if (q[2] != v1) sub_0802B0DC(q, v1, 0);
    if (q2[2] != v2) sub_0802B0DC(q2, v2, 0);
}

u32 sub_08027930(u8 *arg0) {
    s32 v1 = *(s32 *)(arg0 + 0x308);
    s32 v2 = *(s32 *)(arg0 + 0x2E4);
    u32 r = 0;
    s32 *q = (s32 *)(arg0 + 0x1EC);
    s32 *q2 = (s32 *)(arg0 + 0x258);
    if (q[2] == v1 && *(u8 *)q != 0 && q2[2] == v2) {
        r = (u32)(0 - (s32)*(u8 *)q2) >> 31;
    }
    return r;
}

void sub_080278E0(u8 *arg0) {
    s32 *p = (s32 *)(arg0 + 0x240);
    s32 a = p[0];
    s32 b = p[2];
    s32 rb = (s32)(b + ((u32)b >> 31));
    s32 x = a + (rb >> 1);
    s32 c = p[1];
    s32 d = p[3];
    s32 rd = (s32)(d + ((u32)d >> 31));
    s32 y = c + (rd >> 1);
    s32 *q = (s32 *)(arg0 + 0x1E4);
    s32 t = x - *q;
    if (t < 0) t += 0x3F;
    *q = *q + (t >> 6);
    q = (s32 *)(arg0 + 0x1E8);
    t = y - *q;
    if (t < 0) t += 0x3F;
    *q = *q + (t >> 6);
}
