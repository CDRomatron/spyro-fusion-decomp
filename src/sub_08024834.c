s32 sub_08000278(void *, s32);
s32 sub_0800E42C(s32, void *, void *);
void resolveObjectPosition(void *, void *);
s32 sub_08012058(s32, s32);

void sub_08024834(u8 *o, u8 *arg1) {
    u8 *h;
    u8 *p;
    u8 *q;
    s32 r4;
    s32 sp0[2];
    s32 res;
    h = *(u8 **)o;
    p = (u8 *)(h + 0xD0);
    if ((sub_08000278(o + *(s16 *)p, *(s32 *)(p + 4)) << 24) != 0) {
        q = arg1;
        r4 = *(s32 *)q;
        q += 4;
        resolveObjectPosition(sp0, o);
        res = sub_0800E42C(r4, sp0, q);
        if (res != 0) sub_08012058(res, *(s32 *)arg1);
    }
}
